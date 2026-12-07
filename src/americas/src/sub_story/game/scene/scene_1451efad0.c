#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451efad0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"

void sub_1451efad0(void *a1, struct s_1451efad0_1 *a2, struct s_1451efad0_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27;

    v1 = a3->f0x0_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a3->f0x4_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint128_t *)a2;
    v6 = a3->f0x8_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = *(uint128_t *)a1;
    v9 = *(uint32_u *)a1;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = *(uint128_t *)a3;
    v12 = a2->f0x0_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = v_shuffle32x4(v4, v7, 4, 1, 2, 3);
    v15 = v_shuffle32x4(v2, v10, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v5, v2, 0, 4, 1, 5);
    v17 = v_shuffle32x4(v5, v4, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v17, v17, 3, 0, 5, 6);
    v19 = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v_shuffle32x4(v4, v2, 0, 4, 1, 5), v7, 0, 4, 1, 5), v_fmul32x4(v14, v_shuffle64x2(v16, v13, 1, 2)));
    v20 = a2->f0x4_32;
    v21 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
    v22 = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v_shuffle32x4(v5, v8, 0, 4, 1, 5), v2, 0, 4, 1, 5), v_fmul32x4(v15, v_shuffle32x4(v18, v14, 0, 4, 1, 5)));
    v23 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v11, v5, 0, 4, 1, 5), v10, 0, 4, 1, 5)), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v13, 0, 4, 1, 5), v4, 0, 4, 1, 5), v_fmul32x4(v_shuffle32x4(v21, v13, 2, 6, 3, 7), v16));
    v24 = (uint32_t)v_fmuladd32x4(v23, v11, v_fmuladd32x4(v22, v5, v_fmul32x4(v19, v8)));
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = rcpps(v25);
    v27 = v_fcmp_une32x4(v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26);
    *(uint128_t *)a4 = v_fmul32x4(v27, v19);
    *(uint128_t *)(a4 + 16) = v_fmul32x4(v27, v22);
    *(uint128_t *)(a4 + 32) = v_fmul32x4(v27, v23);
    return;
}
