#include "LiquidCrystal_I2C.h"

#include <SoftwareSerial.h>

// Set the LCD ADDRESS TO 0x27 for a 16 chars and 2 line display
LiquidCrystal_I2C lcd(0x27, 16, 2);

SoftwareSerial mySerial(7, 8);

int led = 2;
int sensor = A0;
int threshold = 300; // threshold value

void setup() {
  pinMode(led, OUTPUT);
  pinMode(sensor, INPUT);
  mySerial.begin(9600);
  Serial.begin(9600);
  delay(10000);
  lcd.begin();
}

void loop() {

  float MQ2SensorValues = analogRead(sensor);

  lcd.setCursor(0, 0);
  lcd.print("Your Home is Safe !");
  lcd.setCursor(0, 1);
  lcd.print("Sensor Value :");
  lcd.setCursor(13, 1);
  lcd.print(MQ2SensorValues);
  Serial.println(MQ2SensorValues);

  if (MQ2SensorValues > threshold) // Checks if MQ2 sensor Values greater than threshold value
  {
    lcd.setCursor(0, 0);
    lcd.print("Gas leakage....!");
    digitalWrite(led, HIGH);
    sendSMS();
  }

  digitalWrite(led, LOW);
  delay(500);
  lcd.clear();
}

void sendSMS()
{
  mySerial.println("AT+CMGF=1");    //Sets the GSM Module in Text Mode
  delay(1000);  // Delay of 1 second
  mySerial.println("AT+CMGS=\"+919390883129\"\r"); // Replace x with mobile number
  delay(1000);
  mySerial.println("Gas is leaked Please Open The Doors");// The SMS text you want to send
  delay(100);
  mySerial.println((char)26);// ASCII code of CTRL+Z for saying the end of sms to  the module 
  delay(1000);
}