# ESP32 LDR Light Sensor

Measure light intensity using LDR (Light Dependent Resistor) with ESP32 analog input.

---

## 🚀 Features

- Analog light intensity reading
- Simple light level classification
- Non-blocking sensor reading
- Serial monitoring output

---

## 🔌 Wiring

| LDR Module | ESP32 |
|-----------|------|
| VCC | 3.3V |
| GND | GND |
| AO (Analog Out) | GPIO 34 |

⚠️ Note:
- Use ADC pin (GPIO 32–39 recommended)
- GPIO 34 is input-only (perfect for sensor)

---

## ▶️ How to Use

1. Connect LDR module to ESP32  
2. Open `main.ino`  
3. Upload code  
4. Open Serial Monitor (115200 baud)

---

## 📊 Example Output
Light Intensity (raw): 1200
Status: Medium Light


---

## 📄 License

MIT License

---

## 🔗 Credits

This project uses standard ESP32 Arduino ADC functionality.

- ESP32 Arduino Core  
https://github.com/espressif/arduino-esp32