#include <Arduino.h>
#include <SoftwareSerial.h>
#include <SabertoothSimplified.h>

#define SABER1_TX 8
#define SABER1_RX 7




SoftwareSerial SerialBoard1(SABER1_RX, SABER1_TX); 

SabertoothSimplified ST1(SerialBoard1); 



void driveAll(int frontLeft, int frontRight, int backLeft, int backRight);
void stopAll();

void setup() {
  SerialBoard1.begin(9600);

  
  delay(2000); 
  stopAll();
}

void loop() {
  
  driveAll(127, 127, 127, 127);
  delay(3000);

  
  stopAll();
  delay(2000); 

  
  driveAll(-127, -127, -127, -127);
  delay(3000);

  
  stopAll();
  delay(2000); 
}

void driveAll(int frontLeft, int frontRight, int backLeft, int backRight) {
  SerialBoard1.listen(); 
  ST1.motor(1, frontLeft);
  ST1.motor(2, frontRight);
  
  
  

}

void stopAll() {
  SerialBoard1.listen();
  ST1.motor(1, 0);
  ST1.motor(2, 0);
  
  
  

}
