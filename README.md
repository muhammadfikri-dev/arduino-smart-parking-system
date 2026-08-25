# 🚗 Arduino Smart Parking & Automated Barrier System

[![License: MIT](https://img.shields.io/badge/License-MIT-yellow.svg)](https://opensource.org/licenses/MIT)
[![Platform: Arduino Uno](https://img.shields.io/badge/Platform-Arduino%20Uno-blue.svg)](https://www.arduino.cc/)
[![Display: 16x2 I2C LCD](https://img.shields.io/badge/Display-16x2%20I2C%20LCD-blue.svg)](#)
[![Portfolio: Laksanasoft](https://img.shields.io/badge/Portfolio-Laksanasoft-green.svg)](#)

An automated parking management and vehicle entrance barrier system built with the **Arduino Uno**. Automatically tracks available parking slots in real time, manages boom barrier servo gates upon entry/exit, and displays slot availability on an alphanumeric I2C LCD screen.

---

## 📌 Features

- **Real-Time Slot Counting:** Tracks available vs occupied parking spaces (e.g. 4 individual bays).
- **Automated Entrance & Exit Gates:** Dual servo motors open gates automatically when infrared beam breaks are detected.
- **Full Parking Alert:** Prevents gate opening and displays `"PARKING FULL"` when total capacity is reached.
- **I2C Reduced Cabling:** Clean 2-wire communication for display.

---

## 🔌 Arduino Uno Wiring

```
+------------------+---------------------+-------------------+
| Arduino Uno Pin  | Component           | Description       |
+------------------+---------------------+-------------------+
| Digital 2        | Entry IR Sensor     | Vehicle Entry     |
| Digital 3        | Exit IR Sensor      | Vehicle Exit      |
| Digital 4,5,6,7  | Bay IR Sensors 1-4  | Slot Occupancy    |
| Digital 9        | Entry Servo Motor   | Barrier Gate      |
| Digital 10       | Exit Servo Motor    | Barrier Gate      |
| A4 (SDA), A5(SCL)| 16x2 LCD I2C        | Display           |
+------------------+---------------------+-------------------+
```

---

## 📄 License
MIT License. Developed for **Laksanasoft Portfolio**.
