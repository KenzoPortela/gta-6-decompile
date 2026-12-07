#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b1200.h"

void sub_1455b1200(int32_t a1, void *a2, void *a3, void *a4)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    uint64_t v6, v7, v9, v19;

    v1 = a4 + 16;
    *(uint128_t *)v1 = 0;
    if (a1 >= 1) {
        v2 = *(uint128_t *)(a4 + 32);
        v3 = *(uint128_t *)(a4 + 48);
        v4 = *(uint128_t *)(a4 + 64);
        v5 = *(uint128_t *)(a4 + 80);
        v6 = (uint64_t)(uint32_t)a1 << 4;
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(uint64_u *)a3 + (v7 << 2);
            v10 = v_fsub32x4(*(uint128_t *)(v9 + 48), v5);
            v11 = v_shuffle32x4(v_fmul32x4(v2, v10), 0, 0, 1, 2, 7);
            v12 = v_shuffle32x4(v_fmul32x4(v3, v10), 0, 0, 1, 2, 7);
            v13 = v_shuffle32x4(v_fmul32x4(v10, v4), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v11, v12, 0, 2, 4, 6), v_shuffle32x4(v11, v12, 1, 3, 5, 7));
            v16 = *(uint128_t *)v9;
            v17 = v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7));
            v18 = v_fmul32x4(v17, v17);
            v19 = *(uint64_u *)a2 + v7;
            v20 = *(uint32_u *)(v19 + 12);
            v21 = v_shuffle32x4(v_fmul32x4(v16, v2), 0, 0, 1, 2, 7);
            v22 = v_shuffle32x4(v_fmul32x4(v16, v3), 0, 0, 1, 2, 7);
            v23 = v_shuffle32x4(v_fmul32x4(v16, v4), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v21, v22, 0, 2, 4, 6), v_shuffle32x4(v21, v22, 1, 3, 5, 7));
            v26 = *(uint128_t *)(v9 + 16);
            v27 = *(uint32_u *)v19;
            v28 = v_shuffle32x4(v_fmul32x4(v26, v2), 0, 0, 1, 2, 7);
            v29 = v_shuffle32x4(v_fmul32x4(v26, v3), 0, 0, 1, 2, 7);
            v30 = v_shuffle32x4(v_fmul32x4(v26, v4), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v28, v29, 0, 2, 4, 6), v_shuffle32x4(v28, v29, 1, 3, 5, 7));
            v33 = *(uint128_t *)(v9 + 32);
            v34 = *(uint32_u *)(v19 + 4);
            v35 = v_shuffle32x4(v_fmul32x4(v2, v33), 0, 0, 1, 2, 7);
            v36 = v_shuffle32x4(v_fmul32x4(v3, v33), 0, 0, 1, 2, 7);
            v37 = v_shuffle32x4(v_fmul32x4(v4, v33), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v35, v36, 0, 2, 4, 6), v_shuffle32x4(v35, v36, 1, 3, 5, 7));
            v40 = *(uint32_u *)(v19 + 8);
            v7 = v7 + 16;
            v8 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v39, v38, 0, 2, 4, 6), v_shuffle32x4(v39, v38, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_shuffle32x4(v18, v18, 2, 0, 5, 7)), v8))));
            *(uint128_t *)v1 = v8;
        } while (v6 != v7);
    }
    return;
}
