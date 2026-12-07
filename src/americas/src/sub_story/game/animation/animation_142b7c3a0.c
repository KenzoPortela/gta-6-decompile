#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7c3a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/network/network_1454baea0.h"

void sub_142b7c3a0(struct s_14053fbe0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;
    uint8_t local_c8[28];
    uint8_t local_a8[64];

    sub_14053fbe0(a1, local_a8);
    sub_1454baea0(a1, local_c8);
    v1 = *(uint32_u *)local_c8;
    v2 = *(uint128_t *)local_a8;
    v3 = *(uint128_t *)&local_a8[48];
    v4 = *(uint32_u *)&local_c8[4];
    v5 = *(uint128_t *)&local_a8[16];
    v6 = *(uint32_u *)&local_c8[8];
    v7 = *(uint128_t *)&local_a8[32];
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v1, v1, 0, 0, 0, 0), v3)));
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v10 = v_shuffle32x4(v8, v3, 0, 1, 2, 7);
    v11 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9);
    v12 = v_fround_rtz32x4(v_fmul32x4(v11, v10));
    v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
    v14 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v3), 0, 1, 2, 7);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v15, v15, 1, 3), v14);
    v16 = *(uint32_u *)&local_c8[16];
    v17 = *(uint32_u *)&local_c8[20];
    v18 = *(uint32_u *)&local_c8[24];
    v19 = v_fmuladd32x4(v7, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v3)));
    v20 = v_shuffle32x4(v19, v3, 0, 1, 2, 7);
    v21 = v_fround_rtz32x4(v_fmul32x4(v20, v11));
    v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
    v23 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v3), 0, 1, 2, 7);
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a3 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v24, v24, 1, 3), v23);
    return;
}
