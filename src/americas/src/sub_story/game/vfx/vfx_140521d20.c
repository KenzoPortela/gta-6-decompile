#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140521d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/task/ai_1452ec110.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456ecf50.h"

uint64_t sub_140521d20(struct s_140521d20_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v8;
    uint32_t v2, v3, v5, v10;
    struct s_140521d20_34 *v4;
    int32_t v6, v9;
    float v7;

    if (a2 == 0) {
        return 0;
    }
    if (*(int32_u *)&g_147bc80e4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc80e4);
        a3 = (uint32_t)a3;
        if (*(uint32_u *)&g_147bc80e4 == -1) {
            *(uint8_t *)&g_147bc80e0 = (uint8_t)sub_1409d3e70(0x3635c4e, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_1455db934(&g_147bc80e4);
        }
    }
    if (*(uint8_t *)&g_147bc80e0 == 1 && (a1->f0x19c_32 == 7 || (a1->f0x218_8 & 8) == 0)) {
        return 0;
    }
    v1 = sub_1452ec110(a1->f0x38_64, a1->f0x40_16, a2);
    v2 = a1->f0x1e4_32;
    if ((((int32_t)v2 > -1) & (v1 != 0)) != 1) {
        return 0;
    }
    v3 = a1->f0x30_16;
    if (v2 >= v3) {
        return 0;
    }
    v4 = (struct s_140521d20_34 *)((uint64_t)v2 * 224 + a1->f0x28_64);
    v5 = v2;
    while (v4->f0xa8_64 != v1) {
        v6 = v5 + 1;
        if (v6 >= (int32_t)v3) {
            return 0;
        }
        v4 = (void *)v4 + 224;
        v5 = v6;
    }
    v7 = a1->f0x1e0_f32;
    if (!(v7 > 0.0f)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v8 = sub_1456ecf80(v4, a1->f0x1bc_32);
    v9 = f32_to_i32_trunc(v7);
    v10 = (uint32_t)v8 - v9;
    return ((uint64_t)v10 & 0xffffffffffffff00) | ((v10 < (uint32_t)a3) & ((int32_t)v8 > v9));
}
