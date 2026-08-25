/**
 * @file arduino-smart-parking-system.ino
 * @brief Automated Smart Parking Slot Manager for Arduino Uno
 * @author Muhammad Fikri (Laksanasoft)
 * @license MIT
 */

#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <Servo.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);
Servo gateEntry;

const int PIN_IR_ENTRY = 2;
const int PIN_IR_EXIT  = 3;
const int PIN_SERVO_ENTRY = 9;

const int TOTAL_SLOTS = 4;
int availableSlots = TOTAL_SLOTS;

void setup() {
  Serial.begin(9600);
  lcd.init();
  lcd.backlight();

  pinMode(PIN_IR_ENTRY, INPUT);
  pinMode(PIN_IR_EXIT, INPUT);

  gateEntry.attach(PIN_SERVO_ENTRY);
  gateEntry.write(0); // Gate Closed

  lcd.setCursor(0, 0);
  lcd.print("LAKSANASOFT PARK");
  lcd.setCursor(0, 1);
  lcd.print("Slots Avail: ");
  lcd.print(availableSlots);
}

void loop() {
  int entryVal = digitalRead(PIN_IR_ENTRY);
  int exitVal  = digitalRead(PIN_IR_EXIT);

  // Vehicle Entry
  if (entryVal == LOW) {
    if (availableSlots > 0) {
      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("Welcome! Enter");
      gateEntry.write(90); // Open
      delay(2500);
      gateEntry.write(0);  // Close
      availableSlots--;
      updateDisplay();
    } else {
      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("PARKING FULL!");
      delay(2000);
      updateDisplay();
    }
  }

  // Vehicle Exit
  if (exitVal == LOW) {
    if (availableSlots < TOTAL_SLOTS) {
      availableSlots++;
      updateDisplay();
      delay(1500);
    }
  }
}

void updateDisplay() {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("LAKSANASOFT PARK");
  lcd.setCursor(0, 1);
  lcd.print("Slots Avail: ");
  lcd.print(availableSlots);
}
