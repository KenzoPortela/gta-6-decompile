#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c77950.h"

void sub_142c77950(void *a1)
{
    void *v1, *v3, *v29;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;
    uint64_t v28;

    v1 = a1 + 32;
    v2 = *(uint128_t *)v1;
    v3 = a1 + 48;
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)a1;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v4);
    v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v5);
    v13 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    *(uint128_t *)a1 = v12;
    v15 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v2, v2, 2, 0, 1, 3), v_fmul32x4(v13, v_shuffle32x4(v2, v2, 1, 2, 0, 3)));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
    v21 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v14, v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v27 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26), v7));
    v28 = v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
    *(uint128_t *)v3 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v28 << 64) | v28, 0, 1, 2, 4);
    v29 = a1 + 16;
    *(uint128_t *)v29 = v_shuffle32x4(v20, *(uint128_u *)v29, 0, 1, 2, 7);
    *(uint128_t *)v1 = v_shuffle32x4(v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25)), v2, 0, 1, 2, 7);
    return;
}
