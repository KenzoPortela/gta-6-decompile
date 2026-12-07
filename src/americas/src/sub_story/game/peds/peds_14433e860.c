#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14433e860.h"
#include "americas/src/sub_story/game/peds/peds_1442f3250.h"

float sub_14433e860(void *a1, void *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t v3;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = *(uint64_u *)atan2f;
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fmul32x4(v6, v1);
    v10 = rsqrtps(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v11 = v_fmul32x4(v10, v2);
    v12 = ((fn_t)v3)(v_fmuladd32x4(v_fneg32x4(v10), v2, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v11, v11, 1, 1, 3, 3), v10);
    return sub_1442f3250(((fn_t)v3)(v_fmuladd32x4(v_fneg32x4(v6), v1, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v9, v9, 1, 1, 3, 3)), v12);
}
