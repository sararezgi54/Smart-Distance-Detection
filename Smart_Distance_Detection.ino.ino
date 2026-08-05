#include <Servo.h>

Servo myServo;

const int trigPin = 9;
const int echoPin = 10;
const int servoPin = 8;
const int ledPin = 7;

int originalAngle = 0;
int targetAngle   = 90;
int distanceThreshold = 10;

long duration;
int distanceCm;

void setup() {
  Serial.begin(9600);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(ledPin, OUTPUT);

  myServo.attach(servoPin);
  myServo.write(originalAngle);
}

void loop() {
  distanceCm = getDistance();

  Serial.print("Distance: ");
  Serial.print(distanceCm);
  Serial.println(" cm");

  if (distanceCm > 0 && distanceCm <= distanceThreshold) {
    myServo.write(targetAngle);
    digitalWrite(ledPin, HIGH);
  } else {
    myServo.write(originalAngle);
    digitalWrite(ledPin, LOW);
  }

  delay(200);
}

int getDistance() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH, 30000);
  int d = duration * 0.034 / 2;

  if (duration == 0) return -1;
  return d;
}