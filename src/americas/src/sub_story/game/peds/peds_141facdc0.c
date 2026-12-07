#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141facdc0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/stats/stats_14026b140.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"

int8_t sub_141facdc0(struct s_141facdc0_0 *a1, struct s_141facdc0_1 *a2, void *a3)
{
    uint64_t rax;
    uint32_t v1;
    uint8_t v2, v3, v9;
    uint128_t v4, v5, v7;
    float v6, v8;

    v1 = a1->f0x28_32;
    if (v1 != 0) {
        rax = sub_144e3f230(*(uint32_u *)&g_14a943768, v1);
        if ((uint8_t)rax != 0) {
            a1->f0x94_8 = a1->f0x94_8 | 2;
        }
    }
    v2 = a1->f0x94_8;
    v3 = v2;
    if ((v2 & 2) == 0) {
        v4 = v_fsub32x4(*(uint128_t *)((void *)a1 + 16), *(uint128_u *)a3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = a2->f0x30_f32;
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > v6 * v6) {
            v8 = a1->f0x8c_f32 + *(float_u *)&g_14a943774;
            a1->f0x8c_f32 = v8;
            if (v8 > a2->f0x2c_f32) {
                v9 = v2 | 2;
                a1->f0x94_8 = v9;
                v3 = v9;
            }
        }
    }
    return v3;
}
