#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14001b2e0.h"

uint128_t sub_14001b2e0(void *a1, float a2, void *a3)
{
    uint128_t v1, v2, v3, v4;

    v1 = (uint128_t)as_u32(a2);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = rcpps(v2);
    v4 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v2, v2 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v3, v3)), *(uint128_u *)a3);
    *(uint128_t *)a1 = v4;
    return v4;
}
