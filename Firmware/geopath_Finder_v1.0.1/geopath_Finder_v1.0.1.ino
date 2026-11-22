#include <Wire.h>
#include <SPI.h>
#include <HardwareSerial.h>
#include <TinyGPSPlus.h>
TinyGPSPlus gps;
HardwareSerial GPS_Serial(1);

#define TP4056_TEMP_PIN 7
#define ALERT_MAX_PIN 10
#define SD_SOCKET_DET_PIN 17
#define SD_SOCKET_CD_PIN 18
#define RESET_DISPLAY_PIN 38
#define DCX_DISPLAY_PIN 39
#define CSX_DISPLAY_PIN 40
#define CS_XPT2046_PIN 41
#define PENIRQ_XPT2046_PIN 42
#define INT1_ICM20948_PIN 48
#define CHRG_TP4056_TRANSISTOR_PIN 14
#define WAKEUP_BUTTON_PIN 21
#define RXD0_PIN 44
#define TXD0_PIN 43
const uint32_t GPS_BAUD = 9600;
#define GPS_I2C_ADDRESS 0x42

void setup() {
  // put your setup code here, to run once:
  Serial.begin(11520);
  Wire.begin();
  SPI.begin();
  GPS_Serial.begin(GPS_BAUD, SERIAL_8N1, RXD0_PIN, TXD0_PIN);
}

void loop() {
  // put your main code here, to run repeatedly:

}
