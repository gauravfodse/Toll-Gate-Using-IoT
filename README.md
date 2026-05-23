# 🚧 Toll Gate Using IoT

An Arduino-based IoT automation project that simulates an automatic toll gate system using an ultrasonic sensor and servo motor.

## 📌 Project Overview

This project demonstrates an automated toll gate system where a vehicle is detected using an **HC-SR04 Ultrasonic Sensor**, and the toll barrier opens automatically using a **Servo Motor**.

The system helps reduce manual operation and demonstrates the concept of smart transportation automation using Arduino.

---

## ✨ Features

✅ Automatic vehicle detection  
✅ Automatic toll gate opening and closing  
✅ Contactless operation  
✅ Real-time distance detection  
✅ Simple Arduino-based implementation  
✅ Beginner-friendly IoT project  

---

## 🛠 Components Used

- Arduino UNO
- HC-SR04 Ultrasonic Sensor
- SG90 Servo Motor
- Breadboard
- Jumper Wires
- USB Cable
- Arduino IDE

---

## 🔌 Circuit Connections

### Ultrasonic Sensor (HC-SR04)

| Sensor Pin | Arduino UNO |
|----------|-------------|
| VCC | 5V |
| GND | GND |
| TRIG | D12 |
| ECHO | D11 |

### Servo Motor

| Servo Wire | Arduino UNO |
|-----------|-------------|
| Signal | D13 |
| VCC | 5V |
| GND | GND |

---

## 📷 Project Images

### Circuit Diagram
![Circuit Diagram](ScreenShort/Diagram.png)

### Working in Day Mode
![Working at Day](ScreenShort/Working%20at%20Day.png)

### Working in Night Mode
![Working at Night](ScreenShort/Working%20at%20Night.png)

---

## 💻 Arduino Code

Code Location:

```bash
Arduino_Code/Toll_Gate.ino
```

---

## ⚙️ Working Principle

1. Ultrasonic sensor continuously detects nearby vehicles.
2. Distance is measured in real time.
3. If a vehicle comes within **25 cm**, the servo motor lifts the toll barrier.
4. After a delay, the barrier closes automatically.
5. If no vehicle is detected, the gate remains closed.

---

## 📂 Project Structure

```bash
Toll-Gate-Using-IoT/
│
├── Arduino_Code/
│   └── Toll_Gate.ino
│
├── ScreenShort/
│   ├── Diagram.png
│   └── Project.png
│
└── README.md
```

---

## 🚀 Applications

- Smart Toll Collection Systems
- Parking Gate Automation
- Vehicle Access Control
- Smart Transportation Projects
- IoT Learning Projects

---

## 📈 Advantages

- Reduces manual toll operation
- Fast vehicle detection
- Low-cost automation project
- Easy to implement
- Scalable for smart systems

---

## 🔮 Future Improvements

- Add RFID for automatic payment
- Add LCD display
- Add buzzer notification
- Add IoT cloud monitoring
- Add number plate recognition

---

## 👨‍💻 Author

**Gaurav Baban Fodse**

Electronics & Telecommunication Engineering  
Arduino | IoT | Embedded Systems

---

## 📜 License

This project is open-source for educational purposes.
