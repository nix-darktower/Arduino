// Morse "CQ" at ~12 WPM on LED_BUILTIN

const int ledPin = LED_BUILTIN;

// Words per minute (PARIS standard)
const float WPM = 5.0;
// Dit duration in ms
const unsigned int dit = 500 / WPM;  // 100 ms at 12 WPM

// Derived timings
const unsigned int dah = 3 * dit;     // dash
const unsigned int intraGap = dit;    // between elements in a letter
const unsigned int charGap  = 3 * dit; // between letters
const unsigned int wordGap  = 7 * dit; // between words (not really used for "CQ")

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // C: -.-.
  dash();
  elementGap();
  dot();
  elementGap();
  dash();
  elementGap();
  dot();
  letterGap();

  // Q: --.-
  dash();
  elementGap();
  dash();
  elementGap();
  dot();
  elementGap();
  dash();
  // End of word "CQ"
  delay(wordGap);

  // Repeat after a little extra pause if desired
  delay(3 * dit);
}

// Morse primitives
void dot() {
  digitalWrite(ledPin, HIGH);
  delay(dit);
  digitalWrite(ledPin, LOW);
}

void dash() {
  digitalWrite(ledPin, HIGH);
  delay(dah);
  digitalWrite(ledPin, LOW);
}

void elementGap() {
  // gap between dot/dash elements in a single character
  delay(intraGap);
}

void letterGap() {
  // already had one intra-gap after last element; add 2 more to total 3 units
  delay(2 * dit);
}

