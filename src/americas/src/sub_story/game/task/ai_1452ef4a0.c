#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452ef4a0.h"

void sub_1452ef4a0(struct s_1452ef4c0_0 *a1, uint8_t a2)
{
    if (((a1 != NULL) & a2) == 1) {
        sub_1452ef4c0(a1); return;
    }
    return;
}

void sub_1452ef4c0(struct s_1452ef4c0_0 *a1)
{
    void *v1, *v3, *v8;
    uint128_t v2, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint64_t v4, v7;

    v1 = (void *)a1 + 1728;
    *(uint128_t *)v1 = *(uint128_t *)a1;
    v2 = a1->f0xdb4_32;
    *(uint128_t *)((void *)a1 + 1744) = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 16));
    if (a1->f0xdb0_32 >= 2) {
        v3 = (void *)a1 + 1776;
        v4 = 1;
        do {
            v5 = *(uint128_t *)(v3 - 1728);
            v6 = *(uint128_t *)(v3 - 1744);
            v7 = v4 + 1;
            v8 = v1 + ((int64_t)*(int8_t *)(a1->f0xda8_64 + v4) << 5);
            v9 = *(uint128_t *)v8;
            v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
            v11 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7));
            v12 = v_fmuladd32x4(v11, v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v10, v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
            v13 = v_fadd32x4(v12, v12);
            v14 = *(uint32_u *)(v8 + 4);
            v15 = *(uint32_u *)(v8 + 12);
            v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
            v17 = *(uint32_u *)(v8 + 8);
            v18 = *(uint32_u *)v8;
            v19 = v_fadd32x4(v_fmuladd32x4(v16, v13, v_fadd32x4(v5, *(uint128_u *)(v8 + 16))), v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v10)));
            v20 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
            v21 = v_shuffle32x4(v20, v6, 0, 5, 2, 7);
            v22 = v_shuffle32x4(v20, v6, 4, 1, 2, 7);
            *(uint128_t *)(v3 - 16) = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle64x2(v6, v20, 1, 2), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v21, v21, 3, 2, 5, 4), v_fmul32x4(v6, v16))));
            *(uint128_t *)v3 = v19;
            v3 = v3 + 32;
            v4 = v7;
        } while (v4 < a1->f0xdb0_32);
    }
    return;
}
