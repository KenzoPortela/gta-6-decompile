#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14361a9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

float sub_14361a9b0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    float v2;

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 >= a2) {
        return 1.0f;
    }
    v2 = (float)(int64_t)(uint64_t)a1;
    return f32_min_x86(f32_max_x86(((float)(int64_t)(uint64_t)v1 - v2) / ((float)(int64_t)(uint64_t)a2 - v2), 0.0f), 1.0f);
}
