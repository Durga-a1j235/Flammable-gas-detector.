#define LED_PIN 2   
#define LED_PIN1 5     
#define BUZZER_PIN 3     
#define MQ2_DO 4         
#define Delay 500        

void setup() {
  pinMode(LED_PIN, OUTPUT);
  pinMode(LED_PIN1, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(MQ2_DO, INPUT);
  Serial.begin(9600);
}

void loop() {
  int gasState = digitalRead(MQ2_DO);

  if (gasState == LOW) {
    Serial.println("Alcohol detected! ");
    digitalWrite(LED_PIN1, HIGH);
    digitalWrite(LED_PIN, LOW);
    tone(BUZZER_PIN, 1000);  
    delay(Delay);

    digitalWrite(LED_PIN1, LOW);
    noTone(BUZZER_PIN);
    delay(Delay);
  } else {
    Serial.println("Air is clean.");
    digitalWrite(LED_PIN, HIGH);
    digitalWrite(LED_PIN1, LOW);
    noTone(BUZZER_PIN);
    delay(Delay);

    digitalWrite(LED_PIN1, LOW);
    noTone(BUZZER_PIN);
    delay(Delay);
  }
}
