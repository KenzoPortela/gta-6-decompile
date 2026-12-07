#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14001b840.h"

void sub_14001b840(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a2;
    v2 = v_fadd32x4(v1, v1);
    v3 = rcpps(v2);
    v4 = v_select32x4(v_fcmp_oeq32x4(v2, v_fmuladd32x4(v_fneg32x4(v1), u128(0x4000000040000000, 0x4000000040000000), u128(0x8000000080000000, 0x8000000080000000))), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v3, v3));
    *(uint128_t *)a1 = v_fmul32x4(v_fadd32x4(v4, v4), *(uint128_u *)a3);
    return;
}
