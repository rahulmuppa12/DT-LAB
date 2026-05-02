#include "BluetoothSerial.h"
BluetoothSerial SerialBT;


#define ENA 2
#define ENB 4
#define IN1 26
#define IN2 27
#define IN3 22
#define IN4 23



void setup() {
  Serial.begin(115200);
  SerialBT.begin("MURA HERE"); 

  pinMode(ENA, OUTPUT);
  pinMode(ENB, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  digitalWrite(ENA, HIGH);
  digitalWrite(ENB, HIGH);


}

void forward() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);

  SerialBT.println("Moving Forward");
}

void backward() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);

  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);

  SerialBT.println("Moving Backward");
}

void left() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);

  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);

  SerialBT.println("Turning Left");
}

void right() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);

  SerialBT.println("Turning Right");
}

void stop() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);

  SerialBT.println("Stopped");
}

void mode1(){

  forward();
  delay (6000);

  left();
  delay (3000);

  stop();
  delay (10000);

  forward();
  delay (6000);

  stop();


}

void mode2(){

  forward();
  delay (6000);

  right();
  delay (1500);

  stop();
  delay (10000);

  forward();
  delay (6000);

  stop();
  
}

void mode3(){

 

  forward();
  delay (6000);

  right();
  delay (1500);

  stop();
  delay (10000);

  forward();
  delay (6000);
  
  right();
  delay (1500);

   stop();
  delay (10000);

  forward();
  delay (6000);
  
  right();
  delay (1500);

  stop();
  delay (10000);

  stop();
  

}

void loop() {
  if (SerialBT.available()) {
    char cmd = SerialBT.read();

    if (cmd == 'F') forward();
    else if (cmd == 'B') backward();
    else if (cmd == 'L') left();
    else if (cmd == 'R') right();
    else if (cmd == 'S') stop();
    else if (cmd == 'b') backward();
    else if (cmd == 'l') left();
    else if (cmd == 'r') right();
    else if (cmd == 's') stop();
    else if (cmd == 'f') forward();
    else if (cmd == '1') mode1();
    else if (cmd == '2') mode2();
    else if (cmd == '3') mode3();
  
}}