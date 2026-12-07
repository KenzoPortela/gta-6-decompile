#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143981d60.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"

void sub_143981d60(struct s_143981d60_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    v256_t v2;
    void *v3, *v14;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15;

    v1 = a5;
    v2 = *(v256_u *)a2;
    v3 = a2 + 32;
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)v3;
    *(v256_u *)a1 = v2;
    v4 = a1->f0x80_32;
    v5 = *(uint128_t *)(a2 + 48);
    v6 = a1->f0x84_32;
    v7 = a1->f0x88_32;
    v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0)), *(uint128_u *)v3, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(a2 + 16), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)a2, v_fneg32x4(v5)))));
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v10 = v_shuffle32x4(v8, v5, 0, 1, 2, 7);
    v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v10));
    v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
    v13 = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0);
    *(uint128_t *)((void *)a1 + 48) = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v5), 0, 1, 2, 7);
    v14 = (void *)a1 + 64;
    v15 = rcpps(v13);
    *(uint128_t *)((void *)a1 + 80) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v15, v13, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v_fsub32x4(*(uint128_t *)v14, *(uint128_u *)a3));
    *(uint128_t *)v14 = *(uint128_t *)a3;
    *(uint128_t *)((void *)a1 + 96) = *(uint128_t *)a4;
    return;
}
