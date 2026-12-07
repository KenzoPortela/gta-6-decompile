#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b1630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/task/ai_1402fe8f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"

void sub_1456b1630(struct class_1466cd260 *a1, void *a2, struct s_144eb6c10_0 *a3, int32_t a4)
{
    uint64_t v1, v3, v4, v6;
    struct s_1456b1630_32 *v2;
    uint128_t v5, v7, v8, v9, v10;

    v1 = sub_144eb7050(a3, (uint32_t)a4);
    if (v1 == 0) {
        v2 = (struct s_1456b1630_32 *)a1->f0x8_64;
        v3 = sub_144fe3840(v2, 0);
        VCALL(v2, 142)(v2, a2, (uint32_t)v3); return;
    }
    if (a4 < 1) {
        if ((int32_t)((uint32_t)sub_144eb6c10(a3) - 1) <= a4) {
            v2 = (struct s_1456b1630_32 *)a1->f0x8_64;
            v3 = sub_144fe3840(v2, 0);
            VCALL(v2, 142)(v2, a2, (uint32_t)v3); return;
        }
        v4 = sub_144eb7050(a3, (uint32_t)(a4 + 1));
        if (v4 == 0) {
            v2 = (struct s_1456b1630_32 *)a1->f0x8_64;
            v3 = sub_144fe3840(v2, 0);
            VCALL(v2, 142)(v2, a2, (uint32_t)v3); return;
        }
        v5 = v_fsub32x4(*(uint128_u *)v4, *(uint128_u *)v1);
    } else {
        v6 = sub_144eb7050(a3, (uint32_t)(a4 - 1));
        if (v6 == 0) {
            v2 = (struct s_1456b1630_32 *)a1->f0x8_64;
            v3 = sub_144fe3840(v2, 0);
            VCALL(v2, 142)(v2, a2, (uint32_t)v3); return;
        }
        v5 = v_fsub32x4(*(uint128_u *)v1, *(uint128_u *)v6);
    }
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    *(uint128_t *)a2 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v5);
    return;
}
