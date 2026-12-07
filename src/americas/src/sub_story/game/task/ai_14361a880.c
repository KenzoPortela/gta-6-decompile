#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14361a880.h"

float sub_14361a880(float a1)
{
    float v1, v2;

    v1 = a1 + a1;
    if (!(0.5f > a1)) {
        v2 = 2.0f - v1;
        return f32_fma(f32_sqrt(f32_fma(-v2, v2, 1.0f)), 0.5f, 0.5f);
    }
    return f32_fma(-f32_sqrt(f32_fma(-v1, v1, 1.0f)), 0.5f, 0.5f);
}
