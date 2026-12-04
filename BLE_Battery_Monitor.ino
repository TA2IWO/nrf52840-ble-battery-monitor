/*
  BLE Battery Monitor - nice!nano v2 / nRF52840

  Advertises a Nordic UART Service (NUS) compatible BLE UART.
  Reports the raw VDDH/5 ADC reading over BLE every 2 seconds.

  IMPORTANT:
  The ADC reading is intentionally reported as raw data. Do not treat it
  as battery voltage until the exact board power-sense circuit and ADC
  reference/attenuation have been verified and calibrated against a
  multimeter. The previous voltage conversion produced an incorrect result.
*/

#include <bluefruit.h>

#define DEVICE_NAME "BLE_Battery_Monitor"

BLEUart bleuart;

void setup() {
  analogReadResolution(10);

  Bluefruit.begin();
  Bluefruit.setName(DEVICE_NAME);

  bleuart.begin();

  Bluefruit.Advertising.addFlags(
    BLE_GAP_ADV_FLAGS_LE_ONLY_GENERAL_DISC_MODE
  );
  Bluefruit.Advertising.addTxPower();
  Bluefruit.Advertising.addService(bleuart);
  Bluefruit.ScanResponse.addName();

  Bluefruit.Advertising.restartOnDisconnect(true);
  Bluefruit.Advertising.setInterval(32, 244);
  Bluefruit.Advertising.start(0);
}

void loop() {
  if (Bluefruit.connected()) {
    const uint16_t raw = analogReadVDDHDIV5();

    bleuart.print("ADC raw: ");
    bleuart.println(raw);
    bleuart.println("----------------");
  }

  delay(2000);
}
