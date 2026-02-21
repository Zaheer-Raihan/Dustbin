#include <Servo.h>

const int trigPin = 9;
const int echoPin = 6;

const int SERVO_PIN = 3;

int duration = 0;
int distance = 0;
int LedR = 13;
int LedG = 12;
Servo servo;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(LedR, OUTPUT);
  pinMode(LedG, OUTPUT);
  Serial.begin(9600);

  servo.attach(SERVO_PIN);
}

void loop() {

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  duration = pulseIn(echoPin, HIGH);
  distance = (duration / 58.2);
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");
  delay(400);
  if (distance <= 45) {
     digitalWrite(LedG, HIGH);
     digitalWrite(LedR, LOW);
    servo.write(50);
  } else {
    servo.write(180);
     digitalWrite(LedG, LOW);
     digitalWrite(LedR, HIGH);
  }
  delay(1200);
}
