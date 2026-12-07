#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_1403c9e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144834b30.h"
#include "americas/src/sub_story/game/audio/audio_144dd4320.h"
#include "americas/src/sub_story/game/system/system_144de5900.h"
#include "americas/src/sub_story/game/system/system_144dee390.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1400461f0(struct s_1400461f0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v2, v3, v4, v10, v14, v16;
    uint32_t v5, v7, v12;
    uint64_t v6, v8, v11, v15, v17;
    uint8_t v9, v18;
    struct s_1400461f0_38 *v13;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    local_b8 = *(uint128_t *)a3;
    local_c8 = *(uint128_t *)a2;
    v1 = sub_144dee390(a1, &local_c8, &local_b8);
    v2 = v_shuffle32x4(v1, v1, -1, -1, 4, -1);
    v3 = v_fsub32x4(*(uint128_t *)a2, v2);
    if (as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)) > a1->f0x14_f32) {
        return 0;
    }
    v4 = v_fadd32x4(v2, *(uint128_u *)a3);
    if (a1->f0x10_f32 > as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2))) {
        return 0;
    }
    local_e8 = v4;
    local_d8 = v3;
    v5 = (uint32_t)sub_144de5900(&local_d8, &local_e8, (void *)a1 + 32, (void *)a1 + 96);
    if (v5 == 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v7 = *(uint32_u *)v6;
    if (((uint8_t)v7 & 6) != 0) {
        v8 = 92;
        v9 = v7;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v9 = *(uint32_u *)v6;
        } else {
            v9 = v7;
        }
        if ((v9 & 0x20) != 0) {
            v8 = 92;
        } else {
            v8 = 88;
        }
    }
    v10 = *(uint32_u *)(g_1492d7940 + ((int64_t)*(int32_u *)(g_14a210cb8 + v8) << 3));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = *(uint32_u *)v6;
    }
    if ((v9 & 6) != 0) {
        v11 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v9 = *(uint32_u *)v6;
        }
        if ((v9 & 0x20) != 0) {
            v11 = 92;
        } else {
            v11 = 88;
        }
    }
    v12 = *(uint32_u *)(g_14928e5c0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v11) << 4));
    v13 = *(ptr_u *)&g_14928e5e0;
    v14 = v13->f0x1d30_32;
    local_148 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    local_158 = *(uint128_t *)((void *)v13 + 7456);
    local_168 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = *(uint32_u *)v6;
    }
    if ((v9 & 6) != 0) {
        v15 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v9 = *(uint32_u *)v6;
        }
        if ((v9 & 0x20) == 0) {
            v15 = 88;
        } else {
            v15 = 92;
        }
    }
    v16 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v15) * 1840);
    v17 = sub_144dd4320(0);
    local_a8 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    local_118 = v4;
    local_108 = v3;
    local_f8 = v16;
    sub_144835f10(&local_98, 0, &g_1492d7950, &local_a8, v12, v17, &local_f8, &local_108, &local_118, &local_168, &local_158, &local_148);
    v18 = movemask32x4(v_fcmp_uge32x4(0, local_98));
    if (v5 == 2 || (uint8_t)a4 == 0 || v18 != 0) {
        if (v18 != 0) {
            return 0;
        }
    } else {
        local_138 = v4;
        local_128 = v3;
        if ((uint8_t)sub_1403c9e80((void *)a1 + 392, &local_128, &local_138) == 0) {
            return 0;
        }
    }
    return v5;
}
