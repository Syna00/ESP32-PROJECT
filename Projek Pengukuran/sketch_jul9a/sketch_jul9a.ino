#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define triggerPin 13
#define echoPin 12

long duration;
float jarak;

LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup()
{
  Serial.begin(115200);
  pinMode(triggerPin, OUTPUT);
  pinMode(echoPin, INPUT);

  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
  lcd.print("Jarak Sensor:");
}

void loop()
{
  digitalWrite(triggerPin, LOW);
  delayMicroseconds(2);

  digitalWrite(triggerPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(triggerPin, LOW);

  duration = pulseIn(echoPin, HIGH);
  jarak = duration * 0.034 / 2;

  Serial.print("jarak : ");
  Serial.print(jarak);
  Serial.println(" cm");

  lcd.setCursor(0, 1);
  lcd.print("                ");
  lcd.setCursor(0, 1);
  lcd.print(jarak);
  lcd.print(" cm");

  delay(200);
}