#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f7a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1424f7a70(void *a1, void *a2, void *a3)
{
    v256_t v1, v3;
    void *v2, *v8, *v10;
    uint128_t v4, v5, v6, v7, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    uint64_t v9;

    v1 = *(v256_u *)a2;
    v2 = a2 + 32;
    *(v256_u *)(a1 + 48) = *(v256_u *)v2;
    *(v256_u *)(a1 + 16) = v1;
    v3 = *(v256_u *)a3;
    *(v256_u *)(a1 + 112) = *(v256_u *)(a3 + 32);
    *(v256_u *)(a1 + 80) = v3;
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)(a2 + 16);
    v6 = *(uint128_t *)v2;
    v7 = *(uint128_t *)(a2 + 48);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = (void *)*(uint64_t __seg_gs *)0x58;
        v9 = *(uint64_u *)v8 + 4792;
        v10 = *(ptr_u *)v9;
        v11 = *(uint128_t *)(v10 + 128);
        v12 = *(uint128_t *)(v10 + 144);
        v13 = *(uint128_t *)(v10 + 160);
        v14 = *(uint128_t *)(v10 + 176);
        if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = *(ptr_u *)v9;
        }
    } else {
        v10 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
        v12 = *(uint128_t *)(v10 + 144);
        v14 = *(uint128_t *)(v10 + 176);
        v11 = *(uint128_t *)(v10 + 128);
        v13 = *(uint128_t *)(v10 + 160);
    }
    v15 = *(uint128_t *)(v10 + 64);
    v16 = *(uint128_t *)(v10 + 96);
    v17 = (uint32_t)v4;
    v18 = *(uint128_t *)(v10 + 80);
    v19 = *(uint128_t *)(v10 + 112);
    v20 = (uint32_t)v5;
    v21 = v_fmuladd32x4(v19, v_shuffle32x4(v4, v4, 3, 3, 7, 7), v_fmuladd32x4(v18, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmul32x4(v15, v_shuffle32x4(v17, v17, 0, 0, 0, 0)))));
    v22 = (uint32_t)v6;
    v23 = v_fmuladd32x4(v19, v_shuffle32x4(v5, v5, 3, 3, 7, 7), v_fmuladd32x4(v18, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmul32x4(v15, v_shuffle32x4(v20, v20, 0, 0, 0, 0)))));
    v24 = v_fmuladd32x4(v19, v_shuffle32x4(v6, v6, 3, 3, 7, 7), v_fmuladd32x4(v18, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmul32x4(v15, v_shuffle32x4(v22, v22, 0, 0, 0, 0)))));
    v25 = (uint32_t)v7;
    v26 = v_fmuladd32x4(v19, v_shuffle32x4(v7, v7, 3, 3, 7, 7), v_fmuladd32x4(v18, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v15))));
    v27 = (uint32_t)v21;
    v28 = (uint32_t)v23;
    *(uint128_t *)(a1 + 144) = v_fmuladd32x4(v13, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_fmul32x4(v12, v_shuffle32x4(v21, v21, 1, 1, 5, 5)))));
    v29 = (uint32_t)v24;
    *(uint128_t *)(a1 + 160) = v_fmuladd32x4(v13, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v23, v23, 3, 3, 7, 7), v_fmul32x4(v12, v_shuffle32x4(v23, v23, 1, 1, 5, 5)))));
    v30 = (uint32_t)v26;
    *(uint128_t *)(a1 + 176) = v_fmuladd32x4(v13, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v24, v24, 3, 3, 7, 7), v_fmul32x4(v12, v_shuffle32x4(v24, v24, 1, 1, 5, 5)))));
    *(uint128_t *)(a1 + 192) = v_fmuladd32x4(v13, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v26, v26, 3, 3, 7, 7), v_fmul32x4(v12, v_shuffle32x4(v26, v26, 1, 1, 5, 5)))));
    return v10;
}
