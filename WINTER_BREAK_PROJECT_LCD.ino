#include <LiquidCrystal.h>
#include <CompileTime.h> 

using namespace CompileTime; 

const int rs = 8, en = 11, d4 = 9, d5 = 10, d6 = 12, d7 = 13;
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);
const float baselineTemp = 20.0;

void setup() {
  // put your setup code here, to run once:


  lcd.begin(16, 2);
  //Serial.begin(9600);
  CompileTime::setCompileTime(4); // pass the number of seconds it takes to upload
  //Serial.begin(115200);
  Serial.println("Started!");
  lcd.print("Started.");
  lcd.cursor();
  
}


//Temperature pin
const int sensorPin = A5;


void loop() {
  lcd.begin(16, 2);
  Serial.begin(9600);
  // put your main code here, to run repeatedly:
  int sensorVal = analogRead(sensorPin);
  float voltage = (sensorVal / 1024.0) * 5.0;

  float temperature = (voltage - 0.5) * 100;
  float fahrenheit = (temperature * 9 / 5) + 32;
  Serial.println(fahrenheit);
  lcd.print("Temp: ");
  lcd.print(fahrenheit);
  lcd.print(" F");
  lcd.setCursor(0,1);

  //current time
  if (Serial.available()) {
    String timeStr = Serial.readStringUntil('\n');
    Serial.println(timeStr); // confirm received    //GOES WITH PYTHON! COM5 PORT, ONLY RUN VISUAL STUDIO CODE, EXIT ARDUINO
    lcd.print(timeStr);
  }
    
    delay(1500);
    
//    int cursorSize = 8;
//    String scrollTxt = "Hello World! Made by Anthony.";
//    for(int i = 0; i < sizeof(scrollTxt); i++){
//        
//        if(cursorSize >= 15){
//          lcd.setCursor(8,1);
//          lcd.print(" ");
//          lcd.setCursor(9,1);
//          lcd.print(" ");
//          lcd.setCursor(10,1);
//          lcd.print(" ");
//          lcd.setCursor(11,1);
//          lcd.print(" ");
//          lcd.setCursor(12,1);
//          lcd.print(" ");
//          lcd.setCursor(13,1);
//          lcd.print(" ");
//          lcd.setCursor(14,1);
//          lcd.print(" ");
//          lcd.setCursor(15,1);
//          lcd.print(" ");
//          cursorSize = 10;
//          Serial.println("returned");
//        }
//        else{
//          lcd.setCursor(cursorSize,1);
//          cursorSize++;
//           Serial.println("new letter");
//        }
//        
//        lcd.print(scrollTxt[i]);
//        delay(500);
//    }

    

}  //end
