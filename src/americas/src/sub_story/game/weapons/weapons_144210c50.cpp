#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144210c50.h"

void *class_1465b8a00::vf3()
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7;

    v1 = (void *)this->f0x20_64;
    v2 = *(uint128_t *)(((char *)(v1)) + 16);
    v3 = *(uint32_u *)(this->f0x30_64 + 8);
    v4 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0)), *(uint128_u *)(this->f0x28_64 + 16), v2), v2, 0, 1, 2, 7);
    v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v6 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), v4));
    v7 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
    *(uint128_t *)(((char *)((void *)this)) + 16) = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    return v1;
}
