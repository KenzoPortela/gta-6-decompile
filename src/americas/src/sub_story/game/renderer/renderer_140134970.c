#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140134970.h"

void sub_140134970(void *a1, struct s_140134970_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    void *v19, *v20, *v21;

    v1 = *(uint128_t *)a2;
    v2 = a2->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)&a2->f0x10_32;
    v5 = v_fadd32x4(v1, v1);
    v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v7, v5, v_fmul32x4(v8, v3));
    v11 = v_fmuladd32x4(v_fneg32x4(v3), v9, v_fmul32x4(v6, v5));
    v12 = a2->f0x10_32;
    v13 = a2->f0x14_32;
    v14 = v_fmuladd32x4(v_fneg32x4(v9), v7, v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v15 = v_shuffle32x4(v14, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    v16 = v_shuffle32x4(v11, v_shuffle32x4(v14, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    v17 = v_shuffle32x4(v10, v_shuffle32x4(v11, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    v18 = a2->f0x18_32;
    *(uint128_t *)a1 = v16;
    v19 = a1 + 16;
    *(uint128_t *)v19 = v17;
    v20 = a1 + 32;
    *(uint128_t *)v20 = v15;
    v21 = a1 + 48;
    *(uint128_t *)v21 = v4;
    v22 = a2->f0x24_32;
    v23 = a2->f0x28_32;
    v24 = a2->f0x20_32;
    v25 = v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v16);
    v26 = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v15);
    v27 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v17);
    *(uint128_t *)a1 = v25;
    *(uint128_t *)v19 = v27;
    *(uint128_t *)v20 = v26;
    v28 = *(uint128_t *)(a3 + 48);
    v29 = *(uint128_t *)a3;
    v30 = *(uint128_t *)(a3 + 16);
    v31 = *(uint128_t *)(a3 + 32);
    v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v33 = (uint32_t)v25;
    v34 = (uint32_t)v27;
    *(uint128_t *)a1 = v_fmuladd32x4(v31, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v29)));
    v35 = (uint32_t)v26;
    *(uint128_t *)v19 = v_fmuladd32x4(v31, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v29)));
    *(uint128_t *)v20 = v_fmuladd32x4(v31, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v29)));
    *(uint128_t *)v21 = v_fmuladd32x4(v31, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v28))));
    return;
}
