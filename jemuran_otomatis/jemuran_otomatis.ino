#include <Servo.h>

Servo myServo;
int rainSensorPin = A0;
int servoPin = 8;
int threshold = 700;

void setup() {
  myServo.attach(servoPin);
  pinMode(rainSensorPin, INPUT);
  myServo.write(0);
  Serial.begin(9600);
}

void loop() {
  int sensorValue = analogRead(rainSensorPin);
  Serial.println(sensorValue);

  int currentPos = myServo.read();

  if (sensorValue < threshold) {
    for (int pos = currentPos; pos <= 90; pos++) {
      myServo.write(pos);
      delay(15);
    }
  } else {
    for (int pos = currentPos; pos >= 0; pos--) {
      myServo.write(pos);
      delay(15);
    }
  }

  delay(1000);
}
