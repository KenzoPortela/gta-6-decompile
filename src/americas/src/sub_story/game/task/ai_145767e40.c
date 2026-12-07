#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145767e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_141527e80.h"

void sub_145767e40(struct s_145767e40_0 *a1)
{
    bool v1;
    uint32_t v2, v3, v4, v5, v6, v7, v9;
    uint64_t v8, v11;
    int32_t v10;
    uint8_t local_34[4];
    uint8_t local_30[16];
    uint128_t local_20;

    a1->f0x150_32 = 0;
    *(uint64_u *)local_30 = 0x3f00000000000000;
    *(uint64_u *)&local_30[8] = 0;
    if ((uint8_t)sub_141528aa0(a1, local_30, local_34, a1->f0x78_32) != 0) {
        v1 = a1->f0x78_32 != 2;
        local_20 = *(uint128_u *)local_30;
        sub_141528d10(a1, &local_20, v1);
    }
    v2 = a1->f0x78_32;
    if ((uint8_t)sub_141528940(v2, a1->f0x148_32) != 0) {
        v3 = (uint32_t)sub_141528c30(1, 0);
        a1->f0x150_32 = v3 == 0 ? v3 : *(uint32_u *)&g_14abbef40 + v3;
        v4 = a1->f0x78_32;
    } else {
        v4 = v2;
    }
    if (v4 == 2) {
        v5 = f32_to_i64_trunc(*(float_u *)&g_1487673c8);
        a1->f0x154_32 = 0;
        v6 = *(uint32_u *)&g_14abbef40;
        v7 = v5 * 1000;
        a1->f0x158_32 = v6 - v7;
        v8 = *(uint64_u *)&g_146df5b88;
        v9 = *(uint32_u *)&g_1487673b8;
        v10 = *(uint32_u *)&g_1487673bc - v9;
        v11 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_146df5b88 = v11;
        a1->f0x15c_32 = v6 + v9 + v7 + f32_to_i32_trunc((float)v10 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v11 & 0x7fff));
        if (a1->f0x90_32 != 0) {
            a1->f0x90_32 = 0;
        }
    }
    return;
}
