#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e2b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"

void sub_1453e2b40(struct s_1453e2b40_0 *a1, struct s_1453e2b40_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25;
    uint64_t v26, v27;

    v1 = *(uint128_t *)a2;
    v2 = a2->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fadd32x4(v1, v1);
    v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v9 = *(uint128_t *)((void *)a1 + 64);
    v10 = v_fmuladd32x4(v6, v4, v_fmul32x4(v7, v3));
    v11 = v_fmuladd32x4(v_fneg32x4(v3), v8, v_fmul32x4(v5, v4));
    v12 = v_fmuladd32x4(v_fneg32x4(v8), v6, v_fneg32x4(v_fmuladd32x4(v5, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v13 = a2->f0x20_32;
    v14 = v_fmul32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v10, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v13, v13, 0, 0, 0, 0));
    v15 = a2->f0x24_32;
    v16 = v_fmul32x4(v_shuffle32x4(v10, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v15, v15, 0, 0, 0, 0));
    v17 = a2->f0x28_32;
    v18 = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v17, v17, 0, 0, 0, 0));
    v19 = *(uint128_t *)((void *)a1 + 48);
    v20 = v_fmul32x4(v_fadd32x4(v9, v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v21 = v_fmul32x4(v_fsub32x4(v9, v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v22 = (uint32_t)v20;
    v23 = v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmuladd32x4(v14, v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 16))));
    v24 = (uint32_t)v21;
    v25 = v_fmuladd32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
    *(uint128_t *)((void *)a1 + 16) = v_fsub32x4(v23, v25);
    *(uint128_t *)((void *)a1 + 32) = v_fadd32x4(v25, v23);
    if (a1->f0x4_32 != 0) {
        v26 = 0;
        v27 = 0;
        do {
            sub_1453e2cc0(a1->f0x8_64 + v26, a2);
            v27 = v27 + 1;
            v26 = v26 + 176;
        } while (v27 < a1->f0x4_32);
    }
    return;
}

void sub_1453e2cc0(void *a1, struct s_1453e2cc0_1 *a2)
{
    void *v1, *v14;
    v256_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44;

    v1 = a1 + 64;
    *(v256_u *)v1 = *(v256_u *)a1;
    v2 = *(v256_u *)v1;
    *(v256_u *)a1 = v2;
    v3 = *(uint128_t *)a2;
    v4 = a2->f0x0_32;
    v5 = a2->f0x4_32;
    v6 = a2->f0x8_32;
    v7 = v_fmul32x4(*(uint128_t *)&a2->f0x20_32, *(uint128_u *)(a1 + 48));
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v10 = v_fmuladd32x4(v9, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v8, v_shuffle32x4(v7, v7, 2, 0, 5, 7)));
    v11 = v_fadd32x4(v10, v10);
    v12 = a2->f0xc_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = (void *)a2 + 16;
    v15 = *(uint128_t *)(a1 + 32);
    v16 = *(uint128_t *)(a1 + 144);
    v17 = v_fadd32x4(v_fmuladd32x4(v13, v11, v_fadd32x4(v7, *(uint128_u *)v14)), v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v8)));
    v18 = *(uint128_t *)(a1 + 128);
    v19 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v20 = v_shuffle32x4(v19, v15, 0, 5, 2, 7);
    v21 = v_shuffle32x4(v19, v15, 4, 1, 2, 7);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v21, v21, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle64x2(v15, v19, 1, 2), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 3, 2, 5, 4), v_fmul32x4(v15, v13))));
    *(uint128_t *)(a1 + 16) = v17;
    v22 = *(uint128_t *)a2;
    v23 = a2->f0xc_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_fadd32x4(v22, v22);
    v26 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v27 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    v28 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v29 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v30 = v_fmuladd32x4(v27, v25, v_fmul32x4(v28, v24));
    v31 = v_fmuladd32x4(v_fneg32x4(v24), v29, v_fmul32x4(v26, v25));
    v32 = v_fmuladd32x4(v_fneg32x4(v29), v27, v_fneg32x4(v_fmuladd32x4(v26, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v33 = a2->f0x20_32;
    v34 = v_fmul32x4(v_shuffle32x4(v31, v_shuffle32x4(v32, v30, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v33, v33, 0, 0, 0, 0));
    v35 = a2->f0x24_32;
    v36 = v_fmul32x4(v_shuffle32x4(v30, v_shuffle32x4(v31, v32, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v35, v35, 0, 0, 0, 0));
    v37 = a2->f0x28_32;
    v38 = v_fmul32x4(v_shuffle32x4(v32, v_shuffle32x4(v30, v31, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v37, v37, 0, 0, 0, 0));
    v39 = v_fmul32x4(v_fadd32x4(v16, v18), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v40 = v_fmul32x4(v_fsub32x4(v16, v18), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v41 = (uint32_t)v39;
    v42 = v_fmuladd32x4(v38, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmuladd32x4(v34, v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)v14)));
    v43 = (uint32_t)v40;
    v44 = v_fmuladd32x4(v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
    *(uint128_t *)(a1 + 96) = v_fsub32x4(v42, v44);
    *(uint128_t *)(a1 + 112) = v_fadd32x4(v44, v42);
    return;
}
