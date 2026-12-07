#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434f5400.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"

void sub_1434f5400(struct s_1434f5400_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v7, v8, v9, v10;
    void *v4, *v5;
    uint32_t v6;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_32;
    v4 = a3 + 16;
    v5 = a3 + 32;
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)v5, v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)v4, v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)(a3 + 48))));
    v6 = *(uint32_u *)a2;
    v7 = cosf(v6);
    v8 = (uint32_t)as_u128(sinf(v6));
    v9 = (uint32_t)v7;
    v10 = v_fmuladd32x4(0, *(uint128_u *)v5, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0)), *(uint128_u *)v4, v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)a3))));
    *(uint32_u *)a2 = (uint32_t)as_u128(atan2f(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v10, v10, 1, 1, 3, 3)));
    return;
}
