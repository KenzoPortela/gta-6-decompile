#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14097a5a0.h"
#include "unsorted/140229980.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/1451fccf0.h"

int8_t sub_14097a5a0(void)
{
    sub_14097a5b0();
    return 1;
}

uint128_t sub_14097a5b0(void)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6;
    uint128_t local_38;
    uint128_t local_28;

    sub_144f2b0e0(&local_28);
    sub_1451fccf0(&local_38);
    v1 = *(float_u *)&g_146ba7cd4;
    v2 = rcpps(u128(0x4420000044200000, 0x4420000044200000));
    v3 = (uint128_t)as_u32(v1 + v1);
    v4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4420000044200000, 0x4420000044200000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), v_shuffle32x4(v3, v3, 0, 0, 0, 0));
    v5 = rcpps(v4);
    v6 = v_fmul32x4(v4, v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5), v_fmuladd32x4(v_fneg32x4(local_38), u128(0xc0400000c0400000, 0xc0400000c0400000), local_28))));
    *(uint128_t *)&g_148d422f0 = v6;
    return v6;
}
