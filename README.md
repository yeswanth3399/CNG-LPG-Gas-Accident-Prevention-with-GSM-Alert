# CNG/LPG Gas Accident Prevention with GSM Alert

## Overview

CNG/LPG Gas Accident Prevention with GSM Alert is an Arduino-based embedded safety system developed to detect hazardous gas leakage in residential, commercial, and industrial environments. The system continuously monitors the surrounding atmosphere using an MQ gas sensor and immediately alerts users when dangerous gas concentration levels are detected.

The project is designed to reduce the risk of accidents such as gas explosions, fire hazards, and health issues caused by LPG or CNG leakage. By integrating a GSM communication module, the system can instantly send SMS alerts to authorized users, enabling quick response and preventive action.

---

# Features

- Real-time LPG/CNG gas leakage detection
- GSM-based SMS notification system
- I2C LCD status monitoring
- Buzzer-based emergency alert
- Continuous gas concentration monitoring
- Compact and low-cost embedded design
- Fast response during gas leakage conditions
- Easy hardware interfacing and deployment

---

# System Workflow

1. The MQ gas sensor continuously senses the surrounding gas concentration levels.
2. Arduino reads the analog sensor values periodically.
3. Sensor readings are compared with a predefined threshold value.
4. When gas concentration exceeds the safe limit:
   - The buzzer is activated
   - LCD displays gas leakage warning
   - GSM module sends SMS alert to a registered mobile number
5. When gas concentration returns to normal:
   - System displays safe status on LCD
   - Alarm is deactivated

This workflow enables early leakage detection and immediate alert generation for enhanced safety.

---

# Hardware Components

| Component | Description |
|---|---|
| Arduino UNO | Main microcontroller unit |
| MQ Gas Sensor | Detects LPG/CNG gas leakage |
| GSM Module | Sends SMS alerts |
| 16x2 I2C LCD | Displays system status |
| Buzzer | Provides audible warning |
| LED Indicator | Visual indication |
| Breadboard | Circuit prototyping |
| Jumper Wires | Hardware connections |

---

# Software Requirements

- Arduino IDE
- Embedded C/C++
- I2C LCD Driver
- GSM AT Commands

---

# Project Structure

```text
CNG_LPG_GAS_ACCIDENT_PREVENTION_WITH_GSM_ALERT/
│
├── cng_lpg_gas_accident_prevention_with_gsm_alert.ino
├── LiquidCrystal_I2C.cpp
├── LiquidCrystal_I2C.h
├── README.md
```

---

# Applications

- Domestic kitchen safety systems
- LPG gas monitoring units
- Industrial gas leakage detection
- Hotels and restaurants
- Gas-powered vehicles
- Chemical industries

---

# Future Enhancements

- IoT cloud monitoring
- Mobile application integration
- Automatic exhaust fan control
- Smart gas valve shutdown system
- GPS emergency tracking
- Wireless monitoring dashboard

---

# Advantages

- Improves public safety
- Reduces fire and explosion risks
- Provides immediate leakage alerts
- Low-cost implementation
- Easy maintenance and operation
- Portable and scalable design

---

# Conclusion

This project provides a reliable and efficient embedded solution for detecting LPG/CNG gas leakage and generating instant alerts using GSM technology. The system enhances safety by enabling early detection, fast warning generation, and quick preventive action during gas leakage situations.
