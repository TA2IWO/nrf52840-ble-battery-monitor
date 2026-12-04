# nRF52840 BLE Battery Monitor

A simple Bluetooth Low Energy (BLE) UART battery-monitoring experiment for the **nice!nano v2 (nRF52840)**.

## Features

- BLE UART communication using the Nordic UART Service (NUS)
- Advertises as `BLE_Battery_Monitor`
- Sends an ADC reading every 2 seconds while a BLE central is connected
- Uses the nRF52840's internal ADC; no external ADC module is used

## Hardware

- nice!nano v2 — nRF52840

## Arduino requirements

- Adafruit nRF52 Boards core
- Adafruit Bluefruit nRF52 library (`bluefruit.h`)

Select **nice!nano v2** as the target board in the Arduino IDE.

## Files

- `BLE_Battery_Monitor.ino` — Arduino sketch (repository root)

## How to use

1. Open `BLE_Battery_Monitor.ino` in Arduino IDE.
2. Select the **nice!nano v2** board.
3. Compile and upload the sketch.
4. Scan for `BLE_Battery_Monitor` using a BLE UART/NUS-compatible app.
5. Connect and read the periodic ADC output.

## Battery voltage measurement status

This version reports the **raw ADC value only**.

Voltage conversion is intentionally not included yet: an earlier calculation did not match a multimeter measurement. The exact nice!nano v2 battery-sense path, ADC configuration, and calibration must be confirmed before reporting volts or battery percentage.

Do not interpret the raw ADC number as volts or state of charge.

## License

MIT
