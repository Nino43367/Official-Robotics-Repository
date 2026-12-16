
#include "AFMotor_R4.h"

//VARIABLES
AF_DCMotor left_front(1);
AF_DCMotor right_front(2);
AF_DCMotor right_back(3);
AF_DCMotor left_back(4);


int motorspeed = 200;
int slow_motorspeed = 50;
int OFF = 0;

//MISC
int buzzer = 13;
int green_led = 12;
int red_led = 11;

//SET UP 
void setup(){
    left_front.setSpeed(motorspeed);
    right_front.setSpeed(motorspeed);
    left_back.setSpeed(motorspeed);
    right_back.setSpeed(motorspeed);

    left_front.run(RELEASE);
    right_front.run(RELEASE);
    left_back.run(RELEASE);
    right_back.run(RELEASE);

    pinMode(red_led,OUTPUT);
    pinMode(green_led,OUTPUT);
    pinMode(buzzer,OUTPUT);
}

//CENTER LOOP
void loop() {
    fd();

    delay(1000);
    bd();
    delay(1000);
    lfd();
    delay(5000);
    rtd();
    delay(5000);
}

//FORWARDS
void fd(){
    left_front.setSpeed(motorspeed);
    right_front.setSpeed(motorspeed);
    left_back.setSpeed(motorspeed);
    right_back.setSpeed(motorspeed);

    left_front.run(BACKWARD); //inverted
    left_back.run(BACKWARD); //inverted
    right_front.run(FORWARD);
    right_back.run(FORWARD); 

    digitalWrite(green_led,HIGH);
    digitalWrite(red_led,LOW);
    digitalWrite(buzzer,LOW);
}

//BACKWARDS
void bd(){
    left_front.setSpeed(motorspeed);
    right_front.setSpeed(motorspeed);
    left_back.setSpeed(motorspeed);
    right_back.setSpeed(motorspeed);

    left_front.run(FORWARD); //inverted
    left_back.run(FORWARD); //inverted
    right_front.run(BACKWARD);
    right_back.run(BACKWARD); 

    digitalWrite(green_led,LOW);
    digitalWrite(red_led,HIGH);
    digitalWrite(buzzer,HIGH);
    delay(500);
    digitalWrite(buzzer,LOW);
    delay(500);
    digitalWrite(buzzer,HIGH);
    delay(500);
    digitalWrite(buzzer,LOW);
    delay(500);

}

//LEFT TURN
void lfd(){
    left_front.setSpeed(motorspeed);
    right_front.setSpeed(motorspeed);
    left_back.setSpeed(motorspeed);
    right_back.setSpeed(motorspeed);

    left_front.run(BACKWARD); //inverted(on)
    left_back.run(BACKWARD); //inverted(on)
    right_front.run(BACKWARD);  //OFF
    right_back.run(BACKWARD); //OFF
}

//RIGHT TURN
void rtd(){
    left_front.setSpeed(motorspeed);
    right_front.setSpeed(motorspeed);
    left_back.setSpeed(motorspeed);
    right_back.setSpeed(motorspeed);

    left_front.run(FORWARD); //inverted(OFF)
    left_back.run(FORWARD); //inverted(OFF)
    right_front.run(FORWARD);  //ON
    right_back.run(FORWARD); //ON
}