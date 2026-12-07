#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfc9c0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"

uint64_t sub_143bfc9c0(void *a1, void *a2, void *a3, struct s_143bfc9c0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_143bfc9c0_35 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31;
    void *v16, *v17, *v18;
    struct s_143bfc9c0_33 *v19;

    v1 = (struct s_143bfc9c0_35 *)a6;
    v2 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)a5), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))), 0)) {
        v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v5 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v7 = *(uint128_t *)a2;
    v8 = v_fmuladd32x4(v6, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v5, 0x3f800000));
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    v14 = v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), v6));
    if (v1 != NULL) {
        v15 = v1->f0x1c0_32;
        v7 = v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v7);
    }
    *(uint128_t *)a1 = v13;
    v16 = a1 + 16;
    *(uint128_t *)v16 = v2;
    v17 = a1 + 32;
    *(uint128_t *)v17 = v14;
    v18 = a1 + 48;
    *(uint128_t *)v18 = v7;
    v19 = *(ptr_u *)(a4->f0x8_64 + 32);
    if (v19->f0x10_8 == 6) {
        v19 = (struct s_143bfc9c0_33 *)v19->f0x78_64;
        v20 = *(uint32_u *)v19;
        v21 = *(uint32_u *)((void *)v19 + 4);
        v22 = *(uint32_u *)((void *)v19 + 8);
        v23 = *(uint32_u *)((void *)v19 + 24);
        v24 = *(uint32_u *)((void *)v19 + 40);
        v25 = *(uint32_u *)((void *)v19 + 56);
        v26 = *(uint32_u *)&v19->f0x10_8;
        v27 = *(uint32_u *)((void *)v19 + 20);
        v28 = *(uint32_u *)((void *)v19 + 32);
        v29 = *(uint32_u *)((void *)v19 + 36);
        v30 = *(uint32_u *)((void *)v19 + 48);
        v31 = *(uint32_u *)((void *)v19 + 52);
        *(uint128_t *)a1 = v_fmuladd32x4(v14, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v13)));
        *(uint128_t *)v16 = v_fmuladd32x4(v14, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v13)));
        *(uint128_t *)v17 = v_fmuladd32x4(v14, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v13)));
        *(uint128_t *)v18 = v_fmuladd32x4(v14, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v7)));
    }
    return (uint64_t)v19;
}
