// Blink the built-in LED: ON 2 seconds, OFF 2 seconds, continuously

void setup() {
  pinMode(LED_BUILTIN, OUTPUT);      // Initialize built-in LED pin as output [web:1]
}

void loop() {
  digitalWrite(LED_BUILTIN, HIGH);   // Turn the LED on [web:1]
  delay(200);                       // Wait for 2000 ms (2 seconds) [web:2]

  digitalWrite(LED_BUILTIN, LOW);    // Turn the LED off [web:1]
  delay(2500);                       // Wait for 2000 ms (2 seconds) [web:2]
}
