#include <Arduino.h>

const int LDR_PIN = 4; //ADC pin
const int NUM_SAMPLES = 10;

void setup() {
    Serial.begin(115200);
    analogReadResolution(12);
}

int readLDR() {
    long sum = 0;
    for (int i = 0; i < NUM_SAMPLES; i++) {
        sum += analogRead(LDR_PIN);
        delay(5);
    }
    return sum / NUM_SAMPLES;
}

void loop() {
    int ldrValue = readLDR();
    Serial.print("LDR ADC Value: ");
    Serial.println(ldrValue);

    int threshold = 2000; //Adjust based on ambient light
    if (ldrValue > threshold) {
        Serial.println("Dark");
    } else {
        Serial.println("Light");
    }

    delay(500);
}

