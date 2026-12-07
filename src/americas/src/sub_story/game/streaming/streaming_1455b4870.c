#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4870.h"

float sub_1455b4870(float a1, float a2, float a3)
{
    float v1;

    if (!(a2 > 1e-6f)) {
        v1 = 1e-6f;
    } else {
        v1 = a2;
    }
    return a1 * 0.5f * a3 / v1;
}
