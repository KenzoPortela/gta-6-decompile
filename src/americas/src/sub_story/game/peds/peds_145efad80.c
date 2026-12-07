#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145efad80.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"

void sub_145efad80(void *a1, struct s_145efad80_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29;

    v1 = *(uint128_t *)(a3 + 112);
    v2 = *(uint128_t *)(a3 + 80);
    v3 = *(uint128_t *)(a3 + 64);
    v4 = *(uint128_t *)(a3 + 96);
    v5 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v6 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v1);
    v11 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v13 = v_fmuladd32x4(v_fneg32x4(v6), v12, v_fmul32x4(v5, v11));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v8, v_fmul32x4(v7, v12));
    v15 = v_fmuladd32x4(v_fneg32x4(v7), v5, v_fmul32x4(v8, v6));
    v16 = v_shuffle32x4(v_fmul32x4(v13, v4), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rcpps(v18);
    v20 = v_shuffle32x4(v15, v13, 0, 4, 1, 5);
    v21 = a2->f0x8_32;
    v22 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19);
    v23 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
    v24 = (uint32_t)v10;
    v25 = v_fmul32x4(v22, v_shuffle32x4(v20, v23, 0, 4, 1, 5));
    v26 = v_fmul32x4(v22, v_shuffle32x4(v20, v23, 2, 6, 3, 7));
    v27 = v_fmul32x4(v22, v_shuffle32x4(v_shuffle32x4(v15, v13, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v28 = a2->f0x0_32;
    v29 = a2->f0x4_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v27, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v25)))))));
    return;
}
