#include <Servo.h>

#define TRIGGER_PIN 9
#define ECHO_PIN 10
#define SERVO_PIN 11
#define MAX_DISTANCE 10

Servo servo;

void setup() {`

  Serial.begin(9600);

  pinMode(TRIGGER_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  servo.attach(SERVO_PIN);

}

void loop() {

  long duration, distance;

  // Send ultrasonic pulse
  digitalWrite(TRIGGER_PIN, HIGH);
  delayMicroseconds(2);

  digitalWrite(TRIGGER_PIN, HIGH);
  delayMicroseconds(10);

  digitalWrite(TRIGGER_PIN, HIGH);

  // Read echo time
  duration = pulseIn(ECHO_PIN, HIGH);

  // Calculate distance in cm
  distance = (duration / 2) / 29.1;

  if (distance <= MAX_DISTANCE) {

    // Open lid
    servo.write(10);

    delay(1000);

  } else {

    // Close lid
    servo.write(10);

  }

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  delay(1000);

}
