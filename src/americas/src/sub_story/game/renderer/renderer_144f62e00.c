#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f62e00.h"

struct s_144f62e00_0 *sub_144f62e00(struct s_144f62e00_0 *a1)
{
    uint128_t v1, v2;
    uint64_t v3;

    a1->f0x0_64 = 3;
    a1->f0x38_64 = 3;
    a1->f0x50_64 = 3;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)((void *)a1 + 240) = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    *(uint64_u *)((void *)a1 + 256) = 0;
    *(uint64_u *)((void *)a1 + 264) = 0x3f800000;
    a1->f0x110_8 = 0;
    return a1;
}
