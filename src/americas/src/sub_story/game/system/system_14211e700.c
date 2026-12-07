#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14211e700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140f31ae0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14211e700(struct s_14211e700_0 *a1)
{
    int32_t v1;
    uint8_t v2;
    float v3, v4, v6, v7, v9, v10;
    bool v5, v8, v11;

    v1 = *(uint32_u *)&g_149e582fc;
    if (v1 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e582fc);
        if (*(uint32_u *)&g_149e582fc != -1) {
        } else {
            *(uint8_t *)&g_149e582ec = 1;
            *(uint32_u *)&g_149e582f0 = 0x3f800000;
            *(uint32_u *)&g_149e582f4 = 0x3f800000;
            *(uint32_u *)&g_149e582f8 = 0x3f800000;
            sub_1455db934(&g_149e582fc);
        }
    }
    v2 = 1;
    if (a1->f0x4_16 != 0 || a1->f0x6_16 != (uint16_t)(*(uint8_t *)&g_149e582ec == 0 ? (uint32_t)0 : 0x5d5c) || a1->f0x8_16 != 0 || a1->f0xa_16 != 0) {
        return v2;
    }
    v3 = a1->f0xc_f32;
    v4 = *(float_u *)&g_149e582f0;
    v5 = f32_unordered(v3, v4);
    if (f32_lessgreater(v3, v4) || v5) {
        return v2;
    }
    v6 = a1->f0x10_f32;
    v7 = *(float_u *)&g_149e582f4;
    v8 = f32_unordered(v6, v7);
    if (!f32_lessgreater(v6, v7) && !v8 && a1->f0x14_16 == 0 && a1->f0x16_16 == 0) {
        v9 = a1->f0x18_f32;
        v10 = *(float_u *)&g_149e582f8;
        v11 = f32_unordered(v9, v10);
        if (!f32_lessgreater(v9, v10) && !v11) {
            v2 = 0;
        }
    }
    return v2;
}
