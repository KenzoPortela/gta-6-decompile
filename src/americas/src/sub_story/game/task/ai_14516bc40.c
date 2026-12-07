#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14516bc40.h"

void sub_14516bc40(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a4);
    local_18 = v1;
    local_28 = *(uint128_t *)a3;
    sub_14516bc70(a1, &local_18, &local_28);
    return;
}

void sub_14516bc70(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = rcpps(v6);
    *(uint128_t *)a1 = v_fcmp_une32x4(v6, v6 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v6, v7, u128(0xbf800000bf800000, 0xbf800000bf800000)), v7, v_fneg32x4(v7)), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    return;
}
