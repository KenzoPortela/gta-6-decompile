#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f944e0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14011d0a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c3b0.h"

void sub_141f944e0(struct class_146205ec0 *a1, void *a2, struct s_141f944e0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v15;
    uint8_t local_88;
    uint8_t local_78[64];

    v1 = *(uint128_t *)a3;
    v2 = a3->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)a2;
    local_88 = 0;
    v5 = v_fadd32x4(v1, v1);
    v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v7, v5, v_fmul32x4(v8, v3));
    v11 = v_fmuladd32x4(v_fneg32x4(v3), v9, v_fmul32x4(v6, v5));
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v7, v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_78 = v_shuffle32x4(v11, v_shuffle32x4(v12, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v4));
    v15 = v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    *(uint128_t *)&local_78[48] = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v15 << 64) | v15, 0, 1, 2, 4);
    *(uint128_t *)&local_78[16] = v_shuffle32x4(v_shuffle32x4(v11, v12, 0, 5, 2, 3), v10, 0, 1, 6, -1);
    *(uint128_t *)&local_78[32] = v_shuffle32x4(v_shuffle32x4(v10, v11, 0, 5, 2, 3), v12, 0, 1, 6, -1);
    sub_14011d0a0(a1, local_78, 1, 0);
    return;
}
