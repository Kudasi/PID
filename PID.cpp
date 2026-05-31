#include "PID.h"

PID::PID(float kP, float kI, float kD) {
  PID::kP = kP;
  PID::kI = kI;
  PID::kD = kD;
  for(int i = 0; i < ACCUMULATOR; i++) PID::acc[i] = 0.0;
}

float PID::update(float value) {
  PID::d = value - PID::p;
  PID::p = value;
  PID::i = 0.0;
  for(int i = 0; i < ACCUMULATOR - 1; i++) {
    PID::acc[i] = PID::acc[i + 1];
    PID::i += PID::acc[i];
  }
  acc[ACCUMULATOR - 1] = value;
  PID::i += value;
  PID::i /= ACCUMULATOR;
  return PID::p * PID::kP + PID::i * PID::kI + PID::d * PID::kD;
}
