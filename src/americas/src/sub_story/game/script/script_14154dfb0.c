#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14154dfb0.h"

void *sub_14154dfb0(void *a1)
{
    sub_14154dfd0(a1);
    return a1;
}

void sub_14154dfd0(void *a1)
{
    uint128_t v1, v2;
    uint64_t v3;

    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)a1 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    *(v256_u *)(a1 + 16) = v256(0, 0, 0, 0);
    return;
}
