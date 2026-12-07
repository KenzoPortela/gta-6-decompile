#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14421e4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

struct s_14421e4c0_0 *sub_14421e4c0(struct s_14421e4c0_0 *a1, void *a2, struct s_14421e4c0_2 *a3)
{
    uint128_t v1, v2, v6, v7, v8, v9, v10;
    uint64_t v3;
    void *v4, *v5;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    v4 = (void *)a1 + 16;
    *(uint128_t *)v4 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    v5 = (void *)a1 + 32;
    *(uint64_u *)v5 = 0x3f80000000000000;
    *(uint64_u *)(v5 + 8) = 0;
    a1->f0x30_32 = 0x42480000;
    a1->f0x34_8 = 0;
    a1->f0x34_8 = (uint8_t)sub_144da28f0(a3->f0x9c_32);
    *(uint128_t *)v4 = *(uint128_t *)((void *)a3 + 112);
    v6 = *(uint128_t *)((void *)a3 + 80);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    *(uint128_t *)v5 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    return a1;
}
