#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f05db0.h"

struct s_145f05db0_0 *sub_145f05db0(struct s_145f05db0_0 *a1)
{
    uint128_t v1, v2, v4;
    uint64_t v3;

    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint64_u *)a1 = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 8) = 0;
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    v4 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    *(uint128_t *)((void *)a1 + 16) = v4;
    *(uint64_u *)((void *)a1 + 32) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 40) = 0;
    *(uint128_t *)((void *)a1 + 48) = v4;
    *(uint64_u *)((void *)a1 + 64) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 72) = 0;
    a1->f0x71_8 = 0;
    *(uint128_u *)((void *)a1 + 88) = 0;
    a1->f0x67_64 = 0;
    return a1;
}
