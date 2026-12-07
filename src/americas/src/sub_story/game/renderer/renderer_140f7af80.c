#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7af80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_1457268b0.h"

void sub_140f7af80(void)
{
    sub_140f7af90(); return;
}

void sub_140f7af90(void)
{
    int32_t v1;
    uint64_t v2, v4, v10, v17;
    struct s_140f7af90_33 *v3;
    uint128_t v5, v6, v7, v9, v11;
    uint32_t v8, v12;
    struct s_140f7af90_35 *v13;
    struct s_140f7af90_36 *v14;
    struct s_140f7af90_37 *v15, *v16, *v19;
    struct s_140f7af90_40 *v18;
    uint8_t local_18f8[6144];
    uint8_t local_f8[60];
    uint8_t local_b8[32];

    if (*(uint8_t *)&g_14766b580 != 1) {
        return;
    }
    __chkstk();
    memset(local_18f8, 0, 6144);
    v1 = *(uint32_u *)&g_14766c3a0;
    if (v1 >= 1) {
        v2 = ((int64_t)v1 << 4) + ((int64_t)v1 << 5);
        v3 = (struct s_140f7af90_33 *)&g_14766b5a0;
        v4 = 0;
        do {
            sub_1457268b0(local_b8, v3);
            v5 = *(uint128_t *)local_b8;
            v6 = *(uint32_u *)&local_b8[4];
            v7 = *(uint32_u *)&local_b8[8];
            v8 = v3->f0x18_32;
            v9 = rcpps(v5);
            v10 = (uint64_t)local_18f8 + v4;
            *(uint64_u *)(v10 + 16) = v5;
            *(uint32_u *)(v10 + 24) = (uint32_t)(v5 >> 64);
            *(uint32_u *)(v10 + 32) = v8;
            v11 = *(uint32_u *)local_b8;
            v12 = v3->f0x14_32;
            *(uint128_t *)v10 = v_shuffle32x4(v_select32x4(v_fcmp_oeq32x4(v5, v5 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9)), v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v6, v6, 0, 0, 0, 0)), v_shuffle32x4(v7, v7, 0, 0, 0, 0)), 0, 1, 2, 4);
            *(uint64_u *)(v10 + 40) = v_fmul32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), (uint128_t)v3->f0xc_64);
            *(uint32_u *)(v10 + 36) = v12;
            v4 = v4 + 48;
            v3 = (void *)v3 + 28;
        } while (v2 != v4);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(ptr_u *)&g_14766b540;
    v14 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v13 != NULL) {
        if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v15 = (struct s_140f7af90_37 *)v14->f0x12a8_64;
            v15->f0x121a4_8 = 1;
            *(uint32_u *)local_b8 = 0xffffffff;
            *(uint16_u *)&local_b8[4] = 0xffff;
            sub_144dbce00(v15, 0, v13, local_b8, 281);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = (struct s_140f7af90_37 *)v14->f0x12a8_64;
    v17 = *(uint64_u *)&g_14766b540;
    v16->f0x121a4_8 = 1;
    *(uint32_u *)local_b8 = 1;
    *(ptr_u *)&local_b8[8] = local_18f8;
    *(uint64_u *)&local_b8[16] = 6144;
    *(uint32_u *)local_f8 = 0;
    *(uint64_u *)&local_f8[8] = v17;
    *(uint64_u *)&local_f8[16] = 0;
    *(uint128_u *)&local_f8[32] = 0;
    *(uint128_u *)&local_f8[44] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_f8[24] = 0xffffffffffffffff;
    sub_1452dd400(v16, local_f8, local_b8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(ptr_u *)&g_14766b540;
    if (v18 != NULL) {
        if ((uint16_t)((uint32_t)v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v19 = (struct s_140f7af90_37 *)v14->f0x12a8_64;
            v19->f0x121a4_8 = 1;
            *(uint32_u *)local_b8 = 0xffffffff;
            *(uint16_u *)&local_b8[4] = 0xffff;
            sub_144dbce00(v19, 0, v18, local_b8, 257);
        }
    }
    *(uint8_t *)&g_14766b580 = 0;
    return;
}
