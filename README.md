# 🚨 Women Safety Alert System (ESP32 + GSM + GPS)

## 📌 Overview

The **Women Safety Alert System** is an embedded solution designed to provide quick and reliable assistance during emergency situations. Using an **ESP32 microcontroller**, **SIM800 GSM module**, and **u-blox NEO-6M GPS module**, the system sends an alert message along with real-time location to predefined contacts at the press of a panic button.

---

## 🎯 Objective

To develop a portable and efficient safety device that enables users to instantly notify trusted contacts and share their location during emergencies.

---

## ⚙️ Features

* 📩 Sends emergency SMS alerts
* 📞 Automatically makes a call to emergency contacts
* 📍 Shares live GPS location via Google Maps link
* 🔘 One-press panic button activation
* 🔊 Buzzer alert for nearby attention
* 🔋 Battery-powered and portable

---

## 🧰 Components Used

* ESP32 Microcontroller
* SIM800 V2 GSM/GPRS Module
* u-blox NEO-6M GPS Module
* Li-ion Battery (3.7V)
* TP4056 Battery Charging Module
* Push Button (Panic Switch)
* Buzzer / LED (optional)

---

## 🔌 Circuit Connections

### 📡 GSM (SIM800)

* TX → GPIO16 (ESP32 RX2)
* RX → GPIO17 (ESP32 TX2) *(use voltage divider)*
* VCC → 3.7V Battery
* GND → Common GND

### 🛰️ GPS (NEO-6M)

* TX → GPIO26
* RX → GPIO27
* VCC → 3.3V
* GND → Common GND

### 🔘 Button

* One side → GPIO4
* Other side → GND

### 🔊 Buzzer

* Positive → GPIO5
* Negative → GND

---

## 🧠 Working Principle

1. The GPS module continuously updates location data.
2. When the panic button is pressed:

   * ESP32 reads the signal
   * GSM module sends an SMS with a Google Maps link
   * A call is made to the emergency contact
   * Buzzer is activated for nearby alert
3. The system ensures fast communication in critical situations.

---

## 💻 Technologies Used

* Arduino IDE (C/C++)
* TinyGPS++ Library
* AT Commands for GSM communication
* Embedded Systems (ESP32)

---

## 🚀 Getting Started

### 🔧 Requirements

* Arduino IDE
* ESP32 Board Package installed
* TinyGPS++ library

### ▶️ Steps

1. Connect all components as per the circuit diagram
2. Insert SIM card with active balance
3. Upload the code to ESP32
4. Power the system using Li-ion battery
5. Press the panic button to test

---

## 📍 Example Alert Message

```
EMERGENCY! I need help.
Location:
https://maps.google.com/?q=12.9716,77.5946
```

---

## ⚠️ Important Notes

* GSM module requires stable 3.7–4.2V supply (high current)
* Ensure GPS has clear sky view for accurate location
* All modules must share a common ground
* Use a valid SIM card with SMS/call support

---

## 🚀 Future Enhancements

* Mobile app integration
* Live tracking via IoT/cloud
* Wearable compact design
* Voice-activated emergency trigger
* Fall detection sensors

---

## 📌 Applications

* Women safety devices
* Child and elderly monitoring
* Emergency alert systems
* Smart wearable gadgets

---

## 🤝 Contribution

Feel free to fork this repository, improve the design, and submit pull requests.

---

## 📄 License

This project is open-source and available under the MIT License.

---
# 🚨 Women Safety Alert System (ESP32 + GSM + GPS)

## 📌 Overview

The **Women Safety Alert System** is an embedded solution designed to provide quick and reliable assistance during emergency situations. Using an **ESP32 microcontroller**, **SIM800 GSM module**, and **u-blox NEO-6M GPS module**, the system sends an alert message along with real-time location to predefined contacts at the press of a panic button.

---

## 🎯 Objective

To develop a portable and efficient safety device that enables users to instantly notify trusted contacts and share their location during emergencies.

---

## ⚙️ Features

* 📩 Sends emergency SMS alerts
* 📞 Automatically makes a call to emergency contacts
* 📍 Shares live GPS location via Google Maps link
* 🔘 One-press panic button activation
* 🔊 Buzzer alert for nearby attention
* 🔋 Battery-powered and portable

---

## 🧰 Components Used

* ESP32 Microcontroller
* SIM800 V2 GSM/GPRS Module
* u-blox NEO-6M GPS Module
* Li-ion Battery (3.7V)
* TP4056 Battery Charging Module
* Push Button (Panic Switch)
* Buzzer / LED (optional)

---

## 🔌 Circuit Connections

### 📡 GSM (SIM800)

* TX → GPIO16 (ESP32 RX2)
* RX → GPIO17 (ESP32 TX2) *(use voltage divider)*
* VCC → 3.7V Battery
* GND → Common GND

### 🛰️ GPS (NEO-6M)

* TX → GPIO26
* RX → GPIO27
* VCC → 3.3V
* GND → Common GND

### 🔘 Button

* One side → GPIO4
* Other side → GND

### 🔊 Buzzer

* Positive → GPIO5
* Negative → GND

---

## 🧠 Working Principle

1. The GPS module continuously updates location data.
2. When the panic button is pressed:

   * ESP32 reads the signal
   * GSM module sends an SMS with a Google Maps link
   * A call is made to the emergency contact
   * Buzzer is activated for nearby alert
3. The system ensures fast communication in critical situations.

---

## 💻 Technologies Used

* Arduino IDE (C/C++)
* TinyGPS++ Library
* AT Commands for GSM communication
* Embedded Systems (ESP32)

---

## 🚀 Getting Started

### 🔧 Requirements

* Arduino IDE
* ESP32 Board Package installed
* TinyGPS++ library

### ▶️ Steps

1. Connect all components as per the circuit diagram
2. Insert SIM card with active balance
3. Upload the code to ESP32
4. Power the system using Li-ion battery
5. Press the panic button to test

---

## 📍 Example Alert Message

```
EMERGENCY! I need help.
Location:
https://maps.google.com/?q=12.9716,77.5946
```

---

## ⚠️ Important Notes

* GSM module requires stable 3.7–4.2V supply (high current)
* Ensure GPS has clear sky view for accurate location
* All modules must share a common ground
* Use a valid SIM card with SMS/call support

---

## 🚀 Future Enhancements

* Mobile app integration
* Live tracking via IoT/cloud
* Wearable compact design
* Voice-activated emergency trigger
* Fall detection sensors

---

## 📌 Applications

* Women safety devices
* Child and elderly monitoring
* Emergency alert systems
* Smart wearable gadgets

---

## 🤝 Contribution

Feel free to fork this repository, improve the design, and submit pull requests.

---

## 📄 License

This project is open-source and available under the MIT License.

---
