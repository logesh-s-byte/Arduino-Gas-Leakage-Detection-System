

const int gasSensorA = A0;
const int gasSensorB = A1;

const int redLedA = 2;
const int greenLedA = 3;
const int redLedB = 4;
const int greenLedB = 5;
const int buzzer = 6;

const int threshold = 250;

void setup() {
  Serial.begin(9600);

  pinMode(redLedA, OUTPUT);
  pinMode(greenLedA, OUTPUT);
  pinMode(redLedB, OUTPUT);
  pinMode(greenLedB, OUTPUT);
  pinMode(buzzer, OUTPUT);

  Serial.println("Gas Detection System Started");
}

void loop() {
  int zoneA = analogRead(gasSensorA);
  int zoneB = analogRead(gasSensorB);

  Serial.print("Zone A: ");
  Serial.print(zoneA);

  Serial.print(" | Zone B: ");
  Serial.println(zoneB);

  if (zoneA >= threshold) {
    digitalWrite(redLedA, HIGH);
    digitalWrite(greenLedA, LOW);
  } else {
    digitalWrite(redLedA, LOW);
    digitalWrite(greenLedA, HIGH);
  }

  if (zoneB >= threshold) {
    digitalWrite(redLedB, HIGH);
    digitalWrite(greenLedB, LOW);
  } else {
    digitalWrite(redLedB, LOW);
    digitalWrite(greenLedB, HIGH);
  }

  if (zoneA >= threshold || zoneB >= threshold) {
    digitalWrite(buzzer, HIGH);
    Serial.println("WARNING: GAS DETECTED!");
  } else {
    digitalWrite(buzzer, LOW);
    Serial.println("System Normal");
  }

  delay(500);
}
