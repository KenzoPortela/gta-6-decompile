#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14013edf0.h"
#include "unsorted/144e46cc0.h"

uint32_t sub_14013edf0(struct s_14013edf0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3;
    uint32_t v4, v5, v6;
    uint128_t local_38;

    sub_144e46d90(*(uint64_u *)*(uint64_u *)&g_14765ed18, &local_38);
    v1 = *(uint128_t *)((void *)a1 + 16);
    v2 = rcpps(v1);
    v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v2, v1, u128(0xbf800000bf800000, 0xbf800000bf800000)), v2, v_fneg32x4(v2)), v_fsub32x4(local_38, *(uint128_u *)a2));
    *(uint32_u *)a3 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v3)) % a1->f0x50_16;
    v4 = f32_to_i64_trunc(as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)));
    v5 = a1->f0x52_16;
    v6 = v4 / v5;
    *(uint32_u *)a4 = v4 % v5;
    return v6;
}
