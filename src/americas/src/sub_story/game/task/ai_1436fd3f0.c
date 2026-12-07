#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436fd3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_142950c50.h"

float sub_1436fd3f0(struct s_1436fd3f0_0 *a1, float a2)
{
    float v1;

    v1 = a2 * 1000.0f;
    a1->f0x980_32 = (uint32_t)f32_to_i64_trunc(v1) + *(uint32_u *)&g_14abbef40;
    return v1;
}
