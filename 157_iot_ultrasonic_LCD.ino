#include <LiquidCrystal.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#define pintrig 8
#define pinecho 7
float distance;
long duration;
LiquidCrystal_I2C lcd(0x27, 16, 2);


void setup() {


  pinMode(pintrig, OUTPUT);
  pinMode(pinecho, INPUT);
  Serial.begin(9600);
  Serial.println("Serial Monitor Is Ready!!");
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
  // lcd.print("alok");
  delay(1500);

}

void loop() {

  digitalWrite(pintrig, LOW);
  delayMicroseconds(2);
  digitalWrite(pintrig, HIGH);
  delayMicroseconds(10);
  digitalWrite(pintrig, LOW);

  duration = pulseIn(pinecho, HIGH);
  distance = (0.034 * duration) / 2;
  if(distance < 30){
    Serial.print("distance = ");
    Serial.print(distance);
    Serial.println(" cm"); 
    lcd.print("Jarak : ");
    lcd.print(distance);
    lcd.print(" cm"); 
    lcd.setCursor(0, 1);
    lcd.print("dekat");
  }else if(distance < 55 && distance > 29){
    Serial.print("distance = ");
    Serial.print(distance);
    Serial.println(" cm"); 
    lcd.print("Jarak : ");
    lcd.print(distance);
    lcd.print(" cm"); 
    lcd.setCursor(0, 1);
    lcd.print("sedang");
  }else{
    lcd.print("Halo! :)");
    lcd.setCursor(0, 1);
    lcd.print("Jauh");
  }


  delay(500);
  lcd.clear();
}
