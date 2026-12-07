#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e957b0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/script/script_142226040.h"

void sub_143e957b0(float a1)
{
    float v1, v2, v3, v4, v5, v6, v7;

    if (*(uint8_t *)&g_1498f8278 != 0) {
        return;
    }
    *(float_u *)&g_146dd88f4 = a1;
    v1 = *(float_u *)&g_146dd88f0;
    v2 = *(float_u *)&g_146dd88f8;
    v3 = *(float_u *)&g_146dd88fc;
    v4 = *(float_u *)&g_146dd8900;
    v5 = *(float_u *)&g_146dd8904;
    v6 = *(float_u *)&g_146dd8908;
    if (*(uint32_u *)&g_14ab778b0 == 0) {
        v7 = f32_min_x86(v6, f32_min_x86(v5, f32_min_x86(v4, f32_min_x86(v3, f32_min_x86(v2, f32_min_x86(a1, v1))))));
    } else {
        v7 = f32_max_x86(v6, f32_max_x86(v5, f32_max_x86(v4, f32_max_x86(v3, f32_max_x86(v2, f32_max_x86(a1, v1))))));
    }
    *(float_u *)&g_146df5b80 = v7;
    return;
}
