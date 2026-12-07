#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/system/system_144ffa510.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa820.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"

int8_t sub_14013d760(struct s_14013d760_0 *a1)
{
    if (a1->f0x18_64 == 0 && a1->f0xae_8 == 0) {
        sub_14013d790(a1);
        if (a1->f0xa9_8 != 1) {
            return 1;
        }
    }
    return 0;
}

void sub_14013d790(struct s_14013d790_0 *a1)
{
    uint32_t v1;
    struct s_145224ba0_1 *v2;
    struct s_14013d890_0 *v3;
    uint64_t v4;
    uint128_t local_d8;
    uint8_t local_c8[112];
    uint8_t local_58[64];

    v1 = a1->f0xc0_32;
    if (((uint8_t)v1 & 8) != 0) {
        return;
    }
    a1->f0xc0_32 = v1 | 8;
    v2 = (struct s_145224ba0_1 *)a1->f0x68_64;
    if (v2 == NULL) {
        local_d8 = *(uint128_t *)((void *)a1 + 112);
        sub_14060d1c0(local_58, &local_d8);
        sub_1410975e0(local_c8, local_58);
        v3 = (struct s_14013d890_0 *)a1->f0x0_64;
        v4 = (uint64_t)local_c8;
    } else {
        sub_14013d820(local_c8, v2, a1->f0x0_64);
        v3 = (struct s_14013d890_0 *)a1->f0x0_64;
        v4 = (uint64_t)local_c8;
    }
    a1->f0xa9_8 = (uint8_t)sub_14013d890(v3, v4);
    return;
}

struct s_14013d820_0 *sub_14013d820(struct s_14013d820_0 *a1, struct s_145224ba0_1 *a2, void *a3)
{
    struct s_14013d820_32 *v1;
    uint32_t v2;

    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0x1ffff;
    if (a3 != NULL) {
        v1 = *(ptr_u *)&g_14abb6918;
        v2 = (uint32_t)(((uint64_t)a3 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        a1->f0x10_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    }
    sub_145224aa0((void *)a1 + 32, a2);
    a1->f0x60_8 = 0;
    return a1;
}

int8_t sub_14013d890(struct s_14013d890_0 *a1, struct s_14013d890_1 *a2)
{
    uint64_t v1;
    struct s_14013d890_32 *v2;
    uint128_t v3, v4, v5, v6, v8, v9;
    float v7;
    uint128_t local_38;

    if ((uint8_t)sub_144ffa510(a1, a2) != 0) {
        return 1;
    }
    v1 = sub_14526f770(a1->f0x9c_32);
    if (v1 == 0) {
        return sub_145430e70(a1->f0x9c_32, 26);
    }
    v2 = (struct s_14013d890_32 *)sub_145451d80(v1);
    if (v2 != NULL) {
        if ((v2->f0x30_8 & 8) != 0) {
            return 1;
        }
        if ((uint8_t)sub_144ffa820(a2->f0x10_32, a2->f0x48_32) != 0) {
            v3 = *(uint128_t *)((void *)a1 + 112);
            v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            sub_144ff9ee0(a2, &local_38, 0);
            v5 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)), local_38);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = *(float_u *)&g_149e4476c;
            v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v9 = (uint128_t)as_u32(v7 * v7);
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 1;
            }
        }
    }
    return sub_145430e70(a1->f0x9c_32, 26);
}
