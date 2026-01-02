#include <LiquidCrystal_I2C.h>
#define BLYNK_TEMPLATE_ID "TMPL67-PZWVuC"
#define BLYNK_TEMPLATE_NAME "security home laser"
#define BLYNK_AUTH_TOKEN "tNIMpz-elDFBdL92X5DvQSy0abr594KJ"

char auth[] = BLYNK_AUTH_TOKEN;
const int col = 16;
const int row = 2;
LiquidCrystal_I2C lcd(0x27, col, row);
int int_cahaya = A2;
int buzzer = 11;
void setup() {
    pinMode(int_cahaya,INPUT);
    pinMode(buzzer,OUTPUT);
    Serial.begin(9600);
    

}

void loop() {
  int cahaya=analogRead(int_cahaya);
  Serial.println(cahaya);
  if(cahaya>50)//tidak ada cahaya
  {
    lcd.init();
    lcd.backlight();
    lcd.setCursor(0, 0);
    lcd.print("MALING");
    digitalWrite(buzzer,HIGH);
    delay(1000);
    digitalWrite(buzzer,LOW);
    delay(10);
  }
  else
  {
    lcd.init();
    lcd.backlight();
    lcd.setCursor(0, 0);
    lcd.print("AMAN");
    digitalWrite(buzzer,LOW);
  }
  
  

 }
