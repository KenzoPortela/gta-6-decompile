#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b1160.h"

void sub_1455b1160(int32_t a1, void *a2, void *a3, void *a4)
{
    void *v1;
    uint128_t v2, v6, v7, v9, v10, v11;
    uint64_t v3, v4;
    float v5, v8;

    *(uint32_u *)a4 = 0;
    v1 = a4 + 80;
    *(uint128_t *)v1 = 0;
    if (a1 < 1) {
        v2 = 0;
    } else {
        v3 = (uint64_t)(uint32_t)a1 << 4;
        v4 = 0;
        v2 = 0;
        v5 = 0.0f;
        do {
            v6 = *(uint32_u *)(*(uint64_u *)a2 + v4 + 12);
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v2 = v_fmuladd32x4(v7, *(uint128_u *)(*(uint64_u *)a3 + (v4 << 2) + 48), v2);
            v4 = v4 + 16;
            v8 = v5 + as_f32((uint32_t)v7);
            *(float_u *)a4 = v8;
            *(uint128_t *)v1 = v2;
            v5 = v8;
        } while (v3 != v4);
    }
    v9 = *(uint32_u *)a4;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = rcpps(v10);
    *(uint128_t *)v1 = v_fcmp_une32x4(v10, v10 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v2);
    return;
}
