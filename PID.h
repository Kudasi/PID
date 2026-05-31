#ifndef PID_H
#define PID_H

#ifndef ACCUMULATOR
#define ACCUMULATOR 25
#endif

class PID {

  float kP, kI, kD;
  float p = 0.0, i = 0.0, d = 0.0;
  float acc[ACCUMULATOR];

  public:

    PID(float kP, float kI, float kD);

    float update(float value);

};

#endif