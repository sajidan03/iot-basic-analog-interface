#include <Arduino.h>
#define POT_PIN 26
#define LED_PIN 12

#define PWM_CHANNEL 0
#define PWM_FREQ 5000
#define PWM_RESOLUTION 8

void setup() {
  Serial.begin(115200);

  pinMode(POT_PIN, INPUT);

  ledcSetup(PWM_CHANNEL, PWM_FREQ, PWM_RESOLUTION);
  ledcAttachPin(LED_PIN, PWM_CHANNEL);
  Serial.println("Potensio siap");
}

void loop() {
  int potValue = analogRead(POT_PIN);
  int pwmValue = map(potValue, 0, 4095, 0, 255);

  ledcWrite(PWM_CHANNEL, pwmValue);
  if (pwmValue >= 100 && pwmValue <= 255)
  {
    Serial.println("Lampu meyala terang");}
  else if (pwmValue == 0)
  {
    Serial.println("Lampu mati");
  }else {
    Serial.println("Lampu menyala redup");
  }
  
  Serial.print("Potensiometer: ");
  Serial.print(potValue);
  Serial.print(" | PWM LED: ");
  Serial.println(pwmValue);
  delay(200);
}
