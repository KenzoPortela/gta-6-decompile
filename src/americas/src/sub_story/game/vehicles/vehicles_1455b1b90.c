#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455b1b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void sub_1455b1b90(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1455b1b90_32 *v1;
    void *v2, *v7;
    uint128_t v3, v4, v5, v6, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    uint64_t v8, v9, v11, v28;

    v1 = (struct s_1455b1b90_32 *)a5;
    v2 = (void *)v1 + 16;
    *(uint128_t *)v2 = 0;
    if (a1 < 1) {
        return;
    }
    v3 = *(uint128_t *)((void *)v1 + 32);
    v4 = *(uint128_t *)((void *)v1 + 48);
    v5 = *(uint128_t *)((void *)v1 + 64);
    v6 = *(uint128_t *)((void *)v1 + 80);
    v7 = (void *)v1->f0x60_64;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    do {
        if (__builtin_expect(!!((*(uint32_u *)(v7 + ((uint64_t)((uint32_t)v8 >> 5) << 2)) >> ((uint32_t)v8 & 0x1f)) & 1), 0)) {
            v11 = *(uint64_u *)a4 + (v9 << 2);
            v12 = v_fsub32x4(*(uint128_t *)(v11 + 48), v6);
            v13 = v_shuffle32x4(v_fmul32x4(v3, v12), 0, 0, 1, 2, 7);
            v14 = v_shuffle32x4(v_fmul32x4(v4, v12), 0, 0, 1, 2, 7);
            v15 = v_shuffle32x4(v_fmul32x4(v12, v5), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v13, v14, 0, 2, 4, 6), v_shuffle32x4(v13, v14, 1, 3, 5, 7));
            v18 = *(uint128_t *)v11;
            v19 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
            v20 = v_fmul32x4(v19, v19);
            v21 = *(uint32_u *)(*(uint64_u *)a2 + (v8 << 2));
            v22 = v_shuffle32x4(v_fmul32x4(v18, v3), 0, 0, 1, 2, 7);
            v23 = v_shuffle32x4(v_fmul32x4(v18, v4), 0, 0, 1, 2, 7);
            v24 = v_shuffle32x4(v_fmul32x4(v18, v5), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
            v27 = *(uint128_t *)(v11 + 16);
            v28 = *(uint64_u *)a3 + v9;
            v29 = *(uint32_u *)v28;
            v30 = v_shuffle32x4(v_fmul32x4(v27, v3), 0, 0, 1, 2, 7);
            v31 = v_shuffle32x4(v_fmul32x4(v27, v4), 0, 0, 1, 2, 7);
            v32 = v_shuffle32x4(v_fmul32x4(v27, v5), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v30, v31, 0, 2, 4, 6), v_shuffle32x4(v30, v31, 1, 3, 5, 7));
            v35 = *(uint128_t *)(v11 + 32);
            v36 = *(uint32_u *)(v28 + 4);
            v37 = v_shuffle32x4(v_fmul32x4(v35, v3), 0, 0, 1, 2, 7);
            v38 = v_shuffle32x4(v_fmul32x4(v35, v4), 0, 0, 1, 2, 7);
            v39 = v_shuffle32x4(v_fmul32x4(v35, v5), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v38, 0, 2, 4, 6), v_shuffle32x4(v39, v38, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v37, v38, 0, 2, 4, 6), v_shuffle32x4(v37, v38, 1, 3, 5, 7));
            v42 = *(uint32_u *)(v28 + 8);
            v10 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v41, v40, 0, 2, 4, 6), v_shuffle32x4(v41, v40, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_shuffle32x4(v20, v20, 2, 0, 5, 7)), v10))));
            *(uint128_t *)v2 = v10;
        }
        v8 = v8 + 1;
        v9 = v9 + 16;
    } while ((uint32_t)a1 != v8);
    return;
}
