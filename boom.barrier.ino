#include <Servo.h>

Servo myservo;

int pos = 0;
int cm = 0;
bool barrierOpen = false;   // Tracks barrier state

long readUltrasonicDistance(int triggerPin, int echoPin) {
  pinMode(triggerPin, OUTPUT);
  digitalWrite(triggerPin, LOW);
  delayMicroseconds(2);
  digitalWrite(triggerPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(triggerPin, LOW);

  pinMode(echoPin, INPUT);
  return pulseIn(echoPin, HIGH);
}

void setup() {
  myservo.attach(9);        // Servo connected to pin 9
  Serial.begin(9600);
}

void loop() {

  cm = 0.01723 * readUltrasonicDistance(6, 7);

  Serial.print("Distance: ");
  Serial.print(cm);
  Serial.println(" cm");

  // Open barrier if car detected
  if (cm < 30 && !barrierOpen) {
    for (pos = 0; pos <= 90; pos++) {
      myservo.write(pos);
      delay(10);   // smooth movement
    }
    barrierOpen = true;
  }

  // Close barrier if no car
  if (cm >= 30 && barrierOpen) {
    for (pos = 90; pos >= 0; pos--) {
      myservo.write(pos);
      delay(10);
    }
    barrierOpen = false;
  }

  delay(50);   // small delay for stable reading
}
