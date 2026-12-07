#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14361a760.h"

float sub_14361a760(float a1)
{
    float v1, v2;

    if (__builtin_expect(!!(0.5f > a1), 0)) {
        v1 = a1 * a1;
        return v1 + v1;
    }
    v2 = f32_fma(-a1, 2.0f, 2.0f);
    return f32_fma(v2 * v2, -0.5f, 1.0f);
}
