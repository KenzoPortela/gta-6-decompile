#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523ae40.h"

float sub_14523ae40(void *a1, void *a2)
{
    float v1, v2;

    v1 = *(float_u *)a1;
    *(float_u *)a1 = f32_min_x86(v1, *(float_u *)a2);
    v2 = f32_max_x86(v1, *(float_u *)a2);
    *(float_u *)a2 = v2;
    return v2;
}
