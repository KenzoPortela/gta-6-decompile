#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14361a910.h"

float sub_14361a910(float a1)
{
    float v1, v2;

    v1 = 1.0f - a1;
    v2 = v1 * v1;
    return f32_fma(-v1, v2 * v2, 1.0f);
}
