#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14513f9b0.h"

void sub_141134db0(struct s_14513fa50_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v6;
    uint128_t v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v15, v16;
    uint64_t v14, v17;

    v1 = (void *)a1 + 256;
    v2 = a3 + 48;
    v3 = v_shuffle32x4(0, *(uint128_u *)(a3 + 32), 4, 5, 6, 3);
    v4 = v_shuffle32x4(0, *(uint128_u *)(a3 + 16), 4, 5, 6, 3);
    v5 = v_shuffle32x4(*(uint128_t *)v2, 0x3f800000, 0, 1, 2, 4);
    *(uint128_t *)v1 = v_shuffle32x4(0, *(uint128_u *)a3, 4, 5, 6, 3);
    *(uint128_t *)((void *)a1 + 272) = v4;
    *(uint128_t *)((void *)a1 + 288) = v3;
    *(uint128_t *)((void *)a1 + 304) = v5;
    v6 = a2 + 48;
    v7 = v_shuffle32x4(0, *(uint128_u *)(a2 + 16), 4, 5, 6, 3);
    v8 = v_shuffle32x4(*(uint128_t *)v6, 0x3f800000, 0, 1, 2, 4);
    v9 = v_shuffle32x4(0, *(uint128_u *)(a2 + 32), 4, 5, 6, 3);
    *(uint128_t *)a1 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 6, 3);
    *(uint128_t *)((void *)a1 + 16) = v7;
    *(uint128_t *)((void *)a1 + 32) = v9;
    *(uint128_t *)((void *)a1 + 48) = v8;
    v10 = *(uint128_t *)v2;
    v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v12 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
    v13 = v_fround_rtz32x4(v_fmul32x4(v12, v10));
    v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
    *(uint128_t *)((void *)a1 + 1152) = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), ((uint128_t)v14 << 64) | v14, 0, 1, 2, 4);
    v15 = *(uint128_t *)v6;
    v16 = v_fround_rtz32x4(v_fmul32x4(v15, v12));
    v17 = v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
    *(uint128_t *)((void *)a1 + 1136) = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), ((uint128_t)v17 << 64) | v17, 0, 1, 2, 4);
    sub_141134ed0(a1, a1, v1); return;
}

void sub_141134ed0(struct s_14513fa50_0 *a1, void *a2, void *a3)
{
    v256_t v1, v2;
    uint128_t v3, v4, v5, v7, v8, v9, v10;
    uint64_t v6;

    v1 = *(v256_u *)a3;
    v2 = *(v256_u *)(a3 + 32);
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(v256_u *)((void *)a1 + 288) = v2;
    *(v256_u *)((void *)a1 + 256) = v1;
    v4 = *(uint128_t *)(a3 + 48);
    v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v4));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    v7 = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
    *(uint128_t *)((void *)a1 + 1152) = v7;
    *(v256_u *)((void *)a1 + 864) = v2;
    *(v256_u *)((void *)a1 + 832) = v1;
    v8 = *(uint128_t *)((void *)a1 + 1024);
    v9 = v_shuffle32x4(v_fsub32x4(v7, v8), v_sub16x8(v7, v8), 0, 1, 2, 7);
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)((void *)a1 + 880) = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9), 0x3f800000, 0, 1, 2, 4);
    sub_14513fa50(a1, a2, 1); return;
}
