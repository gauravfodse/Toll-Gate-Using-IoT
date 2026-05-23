#include <Servo.h>

Servo servo;

// Ultrasonic pins
int trigPin = 11;
int echoPin = 12;

// LDR and LED pins
int ldrPin = A0;
int ledPin = 7;

// Variables
long duration;
int distance;
int lightValue;

void setup() 
{
  servo.attach(13);
  servo.write(180);
  delay(2000);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  pinMode(ledPin, OUTPUT);

  Serial.begin(9600);
}

void loop() 
{
  // -------- Light Detection --------
  lightValue = analogRead(ldrPin);
  Serial.print("Light Value: ");
  Serial.println(lightValue);

  // Dark condition
  if (lightValue < 400)   // Adjust this value as needed
  {
    digitalWrite(ledPin, HIGH);   // LED ON
  }
  else
  {
    digitalWrite(ledPin, LOW);    // LED OFF
  }

  // -------- Ultrasonic Sensor --------
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);

  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);

  distance = duration * 0.034 / 2;

  Serial.print("Distance: ");
  Serial.println(distance);

  if (distance <= 25)
  {
    servo.write(180);
    delay(3000);
  }
  else
  {
    servo.write(90);
  }

  delay(200);
}