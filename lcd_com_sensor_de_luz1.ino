// C++ code
//
#include <LiquidCrystal.h> 
LiquidCrystal lcd(12,11,10,5,4,3,2);
const int ldr = A0;
const int led = 8;
const int backLight = 13;

void setup()
{
  Serial.begin(9600);
  pinMode(ldr,INPUT);
  pinMode(led,OUTPUT);
  pinMode(backLight, OUTPUT);
  digitalWrite(backLight, HIGH);

  lcd.begin(16,2);
  lcd.setCursor(0,0);
  

  
}

void loop()
{
  int ldrValor = analogRead(ldr);
  Serial.println(ldrValor);
  if(ldrValor >= 100){
    digitalWrite(led, LOW);
    lcd.print("LUZ DESLIGADA!");
  }else{
   digitalWrite(led, HIGH);
   lcd.print("LUZ LIGADA!");
}
  delay(500);
  lcd.clear();
}