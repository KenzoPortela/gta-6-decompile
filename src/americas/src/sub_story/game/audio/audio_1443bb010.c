#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443bb010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1415510f0.h"
#include "americas/src/sub_story/game/audio/audio_1443ba8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_1443bb010(struct s_1443bb010_0 *a1, void *a2, void *a3, struct s_145302dc0_1 *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a6;
    v2 = a5;
    VCALL(a1, 2)(a1);
    sub_145302dc0((void *)a1 + 64, a4);
    a1->f0xa6_8 = v2;
    a1->f0xa7_8 = v1;
    v3 = *(uint128_t *)a3;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3), 0x3f800000);
    *(uint128_t *)((void *)a1 + 144) = v8;
    *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)a2;
    v9 = a1->f0x88_32;
    local_48 = v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)a2);
    local_58 = *(uint128_t *)a2;
    sub_1443baae0(a1, &local_58, &local_48);
    a1->f0x84_8 = 1;
    return;
}
