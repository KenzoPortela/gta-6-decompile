#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f5b770.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

void *sub_144f5b770(uint32_t a1, struct s_144f5b770_1 *a2, struct s_144f5b770_2 *a3, struct s_144f5b770_3 *a4, uint64_t a5)
{
    uint32_t v1, v3, v4, v5, v6;
    void *v2;
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint8_t local_48[12];
    uint8_t local_38[12];

    v1 = a4->f0x8_32;
    v2 = (void *)a5;
    *(uint64_u *)local_38 = a4->f0x0_64;
    *(uint32_u *)&local_38[8] = v1;
    v3 = a2->f0x8_32;
    *(uint64_u *)local_48 = a2->f0x0_64;
    *(uint32_u *)&local_48[8] = v3;
    sub_144f5b820(a1, local_48, local_38, v2);
    v4 = a4->f0x8_32;
    *(uint64_u *)local_58 = a4->f0x0_64;
    *(uint32_u *)&local_58[8] = v4;
    v5 = a3->f0x8_32;
    *(uint64_u *)local_68 = a3->f0x0_64;
    *(uint32_u *)&local_68[8] = v5;
    v6 = a2->f0x8_32;
    *(uint64_u *)local_78 = a2->f0x0_64;
    *(uint32_u *)&local_78[8] = v6;
    return (void *)sub_144f5b8c0(a1, local_78, local_68, local_58, v2);
}

void sub_144f5b820(int32_t a1, void *a2, void *a3, void *a4)
{
    void *v1;
    uint128_t v2, v6, v7, v9, v10, v11;
    uint64_t v3, v4;
    float v5, v8;

    *(uint32_u *)a4 = 0;
    v1 = a4 + 80;
    *(uint128_t *)v1 = 0;
    if (a1 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        v4 = 48;
        v5 = 0.0f;
        do {
            v6 = *(uint32_u *)(*(uint64_u *)a2 + (v3 << 2));
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v3 = v3 + 1;
            v2 = v_fmuladd32x4(v7, *(uint128_u *)(*(uint64_u *)a3 + v4), v2);
            v8 = v5 + as_f32((uint32_t)v7);
            *(float_u *)a4 = v8;
            *(uint128_t *)v1 = v2;
            v4 = v4 + 64;
            v5 = v8;
        } while ((uint32_t)a1 != v3);
    }
    v9 = *(uint32_u *)a4;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = rcpps(v10);
    *(uint128_t *)v1 = v_fcmp_une32x4(v10, v10 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v2);
    return;
}

void *sub_144f5b8c0(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    uint64_t v7, v8, v9, v11, v28;

    v1 = (void *)a5;
    v2 = v1 + 16;
    *(uint128_t *)v2 = 0;
    if (a1 >= 1) {
        v3 = *(uint128_t *)(v1 + 32);
        v4 = *(uint128_t *)(v1 + 48);
        v5 = *(uint128_t *)(v1 + 64);
        v6 = *(uint128_t *)(v1 + 80);
        v7 = (uint64_t)(uint32_t)a1 << 2;
        v8 = 48;
        v9 = 0;
        v10 = 0;
        do {
            v11 = *(uint64_u *)a4 + v8;
            v12 = v_fsub32x4(*(uint128_t *)v11, v6);
            v13 = v_shuffle32x4(v_fmul32x4(v3, v12), 0, 0, 1, 2, 7);
            v14 = v_shuffle32x4(v_fmul32x4(v4, v12), 0, 0, 1, 2, 7);
            v15 = v_shuffle32x4(v_fmul32x4(v12, v5), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v13, v14, 0, 2, 4, 6), v_shuffle32x4(v13, v14, 1, 3, 5, 7));
            v18 = *(uint128_t *)(v11 - 48);
            v19 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
            v20 = v_fmul32x4(v19, v19);
            v21 = *(uint32_u *)(*(uint64_u *)a2 + v9);
            v22 = v_shuffle32x4(v_fmul32x4(v18, v3), 0, 0, 1, 2, 7);
            v23 = v_shuffle32x4(v_fmul32x4(v18, v4), 0, 0, 1, 2, 7);
            v24 = v_shuffle32x4(v_fmul32x4(v18, v5), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
            v27 = *(uint128_t *)(v11 - 32);
            v28 = *(uint64_u *)a3 + (v9 << 2);
            v29 = *(uint32_u *)v28;
            v30 = v_shuffle32x4(v_fmul32x4(v27, v3), 0, 0, 1, 2, 7);
            v31 = v_shuffle32x4(v_fmul32x4(v27, v4), 0, 0, 1, 2, 7);
            v32 = v_shuffle32x4(v_fmul32x4(v27, v5), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v30, v31, 0, 2, 4, 6), v_shuffle32x4(v30, v31, 1, 3, 5, 7));
            v35 = *(uint128_t *)(v11 - 16);
            v36 = *(uint32_u *)(v28 + 4);
            v37 = v_shuffle32x4(v_fmul32x4(v3, v35), 0, 0, 1, 2, 7);
            v38 = v_shuffle32x4(v_fmul32x4(v4, v35), 0, 0, 1, 2, 7);
            v39 = v_shuffle32x4(v_fmul32x4(v5, v35), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v38, 0, 2, 4, 6), v_shuffle32x4(v39, v38, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v37, v38, 0, 2, 4, 6), v_shuffle32x4(v37, v38, 1, 3, 5, 7));
            v42 = *(uint32_u *)(v28 + 8);
            v9 = v9 + 4;
            v10 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v41, v40, 0, 2, 4, 6), v_shuffle32x4(v41, v40, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_shuffle32x4(v20, v20, 2, 0, 5, 7)), v10))));
            *(uint128_t *)v2 = v10;
            v8 = v8 + 64;
        } while (v7 != v9);
    }
    return v1;
}
