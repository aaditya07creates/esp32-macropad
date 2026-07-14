# ESP32 Bluetooth Macropad

My own customisable Bluetooth macro deck. A handful of buttons wired to an ESP32 that
pairs with any device as a keyboard and fires whatever shortcuts you map them to.

A macropad is a small board of physical buttons mapped to custom functions — handy for
productivity, navigating software, or games. This is mine, built from scratch.

## What it does

The ESP32 advertises itself over Bluetooth as a keyboard using the **BleKeyboard**
library, so the device it pairs with treats it like any other keyboard — no drivers, no
app. Each physical button sends a keystroke or combo.

## Hardware

- **ESP32** — handles the logic and the Bluetooth connection
- **6 push buttons** — the triggers
- **Breadboard** — mounts the ESP32 and the buttons
- **Power bank** — makes it portable

## Setup

1. Install the [ESP32 board support](https://github.com/espressif/arduino-esp32) in the Arduino IDE
2. Install the [ESP32-BLE-Keyboard](https://github.com/T-vK/ESP32-BLE-Keyboard) library
3. Flash `esp32_macropad.ino`
4. Pair "ESP32 Macropad" from your device's Bluetooth settings

Button pins and their key mappings are defined at the top of the sketch — remap them to
whatever you actually want.

## Write-up

Full story: [ESP32 macropad](https://aaditya07creates.github.io/2024-06-13-esp32BT-macropad/)
