#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14361a7a0.h"

float sub_14361a7a0(float a1)
{
    float v1, v2;

    v1 = a1 + a1;
    if (__builtin_expect(!!(0.5f > a1), 0)) {
        return v1 * v1 * a1;
    }
    v2 = 2.0f - v1;
    return f32_fma(v2, v2 * v2 * -0.5f, 1.0f);
}
