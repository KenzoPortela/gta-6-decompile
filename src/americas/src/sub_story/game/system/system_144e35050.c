#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e35050.h"

void sub_144e35050(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    void *v1, *v4;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    if (__builtin_expect(!!(a1 > a3), 0)) {
        v1 = a4 + 16;
        v2 = *(uint128_t *)v1;
        v3 = *(uint128_t *)a4;
        v4 = a2 + ((uint64_t)a3 << 5);
        v5 = *(uint128_t *)v4;
        v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
        v8 = v_fmuladd32x4(v7, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7), v6));
        v9 = v_fadd32x4(v8, v8);
        v10 = *(uint32_u *)(v4 + 4);
        v11 = *(uint32_u *)(v4 + 12);
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = *(uint32_u *)(v4 + 8);
        v14 = *(uint32_u *)v4;
        v15 = v_fadd32x4(v_fmuladd32x4(v12, v9, v_fadd32x4(v2, *(uint128_u *)(v4 + 16))), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
        v16 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        v17 = v_shuffle32x4(v16, v3, 0, 5, 2, 7);
        v18 = v_shuffle32x4(v16, v3, 4, 1, 2, 7);
        *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle64x2(v3, v16, 1, 2), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 3, 2, 5, 4), v_fmul32x4(v3, v12))));
        *(uint128_t *)v1 = v15;
    }
    return;
}
