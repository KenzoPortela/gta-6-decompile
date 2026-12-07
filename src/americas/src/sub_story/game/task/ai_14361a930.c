#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14361a930.h"

float sub_14361a930(float a1)
{
    float v1;

    v1 = 1.0f - a1;
    return f32_sqrt(f32_fma(-v1, v1, 1.0f));
}
