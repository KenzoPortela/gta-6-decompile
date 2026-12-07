#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1403e2be0.h"
#include "americas/src/sub_story/game/peds/peds_1439abd40.h"

int8_t sub_1403e2be0(struct s_1403e2be0_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    void *v2, *v3, *v5, *v8, *v10, *v12;
    uint128_t v4, v6, v7, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;

    v1 = sub_1439abd40(a1, (uint32_t)a2, a3);
    if ((uint8_t)v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = v2 + 80;
        v4 = *(uint128_t *)v3;
        v5 = v2 + 96;
        v6 = v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v4, *(uint128_u *)v5, 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v7 = v_fmul32x4(v6, *(uint128_u *)a3);
        v8 = a3 + 48;
        v9 = v_fmul32x4(v6, *(uint128_u *)v8);
        v10 = a3 + 32;
        v11 = v_fmul32x4(v6, *(uint128_u *)v10);
        v12 = a3 + 16;
        v13 = v_fmul32x4(v6, *(uint128_u *)v12);
        *(uint128_t *)a3 = v7;
        *(uint128_t *)v12 = v13;
        *(uint128_t *)v10 = v11;
        *(uint128_t *)v8 = v9;
        v14 = *(uint128_t *)(v2 + 112);
        v15 = *(uint128_t *)(v2 + 64);
        v16 = *(uint128_t *)v3;
        v17 = *(uint128_t *)v5;
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = (uint32_t)v7;
        v20 = (uint32_t)v13;
        *(uint128_t *)a3 = v_fmuladd32x4(v17, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
        v21 = (uint32_t)v11;
        *(uint128_t *)v12 = v_fmuladd32x4(v17, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
        v22 = (uint32_t)v9;
        *(uint128_t *)v10 = v_fmuladd32x4(v17, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
        *(uint128_t *)v8 = v_fmuladd32x4(v17, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmuladd32x4(v15, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v14))));
    }
    return v1;
}
