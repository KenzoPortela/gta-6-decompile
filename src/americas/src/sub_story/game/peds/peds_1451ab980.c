#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451ab980.h"
#include "americas/src/sub_story/game/peds/peds_1402eac80.h"

uint64_t sub_1451ab980(struct s_1451ab980_0 *a1, void *a2, struct s_1451ab980_2 *a3, float a4)
{
    void *v1, *v3, *v43, *v45, *v46;
    uint32_t v2, v25;
    float v4, v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v23, v24, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62;
    uint64_t v20, v22;
    v256_t v44;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    a1->f0x8_32 = a3->f0x18_32;
    v1 = (void *)a3->f0x0_64;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0xc_32 = 0;
    a1->f0x10_32 = as_u32(a4);
    v2 = a3->f0x24_32;
    if (v2 < 2) {
        return (uint64_t)v1;
    }
    if (0.0f >= a3->f0x18_f32) {
        return (uint64_t)v1;
    }
    a1->f0xc_32 = v2;
    v3 = (void *)a3->f0x28_64;
    v4 = as_f32((uint32_t)*(uint128_t *)&a3->f0x10_32);
    v5 = as_f32((uint32_t)*(uint128_u *)((void *)a3 + 20));
    v6 = *(uint128_t *)v3;
    v7 = *(uint128_t *)(v3 + 32);
    v8 = v_fsub32x4(v7, v6);
    v9 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v10, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v9, u128(0x3f800000, 0x0)));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v14, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v11 = v_fmuladd32x4(v10, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v9, 0x3f80000000000000));
        v15 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    }
    v17 = rsqrtps(v14);
    v18 = a3->f0x10_32;
    v19 = (uint128_t)as_u32(v5 - v4);
    v20 = 0;
    v21 = v_fsub32x4(v6, v8);
    v22 = 0;
    v23 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v11), 0x3f800000);
    do {
        v24 = v_fsub32x4(v7, v6);
        v25 = v20 + 2;
        if (__builtin_expect(!!(v25 >= a3->f0x24_32), 0)) {
            v26 = v_fadd32x4(v24, v7);
        } else {
            v26 = *(uint128_t *)(a3->f0x28_64 + ((uint64_t)v25 << 5));
        }
        if (a3->f0x1c_8 != 1) {
            v27 = v26;
        } else {
            v28 = v_fsub32x4(v21, v6);
            v29 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31);
            v34 = v_fsub32x4(v26, v7);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v39 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = rsqrtps(v41);
            v21 = v_fmuladd32x4(v33, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v28), v6);
            v27 = v_fmuladd32x4(v33, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34), v7);
        }
        local_138 = v6;
        local_128 = v21;
        local_148 = v7;
        v43 = a2 + (v22 << 1);
        local_158 = v27;
        local_168 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        sub_1451abe10(local_118, &local_118[16], &local_118[32], &local_128, &local_138, &local_148, &local_158, &local_168);
        v44 = *(v256_u *)local_118;
        v45 = v43 + 16;
        *(v256_u *)v45 = *(v256_u *)&local_118[16];
        *(v256_u *)v43 = v44;
        v1 = (void *)a3->f0x28_64;
        v46 = v1 + v22;
        v47 = *(uint128_t *)(v46 + 16);
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v47, 0)) & 7) == 0), 0)) {
            v47 = v23;
        }
        v48 = v_fmul32x4(0x3f80000000000000, *(uint128_u *)(v43 + 32));
        v49 = v_fmul32x4(0x3f80000000000000, *(uint128_u *)v45);
        v50 = v_fmul32x4(0x3f80000000000000, *(uint128_u *)v43);
        v20 = v20 + 1;
        v51 = v_fadd32x4(v_shuffle32x4(v48, v49, 0, 2, 4, 6), v_shuffle32x4(v48, v49, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v50, v49, 0, 2, 4, 6), v_shuffle32x4(v50, v49, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v52, v51, 0, 2, 4, 6), v_shuffle32x4(v52, v51, 1, 3, 5, 7));
        v54 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
        v55 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
        v56 = v_fmuladd32x4(v_fneg32x4(v55), v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v54));
        v57 = v_fmuladd32x4(v_fneg32x4(v54), v_shuffle32x4(v56, v56, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 1, 2, 4, 7), v55));
        v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = rsqrtps(v60);
        v23 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v60), v_fmul32x4(v57, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61)), v23);
        v62 = *(uint32_u *)(v46 + 12);
        *(uint128_t *)(v43 + 48) = v_shuffle32x4(v23, v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 0, 0, 0, 0)), 0, 1, 2, 7);
        v21 = v6;
        v22 = v22 + 32;
        v6 = v7;
        v7 = v26;
    } while (v2 != v20);
    return (uint64_t)v1;
}

void sub_1451abe10(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a8;
    v3 = *(uint128_t *)a5;
    v4 = *(uint128_t *)a7;
    v5 = *(uint128_t *)a6;
    v6 = v_fadd32x4(v2, v2);
    v7 = v_fmul32x4(v_fsub32x4(v5, v1), v2);
    v8 = v_fmuladd32x4(v5, v_fsub32x4(u128(0x4040000040400000, 0x4040000040400000), v6), v_fneg32x4(v_fmuladd32x4(v2, v4, v_fneg32x4(v_fmuladd32x4(v6, v1, v_fmul32x4(v_fadd32x4(u128(0xc0400000c0400000, 0xc0400000c0400000), v2), v3))))));
    v9 = v_fmuladd32x4(v2, v_fsub32x4(v4, v1), v_fmuladd32x4(v5, v_fadd32x4(v2, u128(0xc0000000c0000000, 0xc0000000c0000000)), v_fmul32x4(v_fsub32x4(u128(0x4000000040000000, 0x4000000040000000), v2), v3)));
    v10 = v_shuffle32x4(v3, v8, 0, 4, 1, 5);
    v11 = v_shuffle32x4(v7, v9, 0, 4, 1, 5);
    *(uint128_t *)a1 = v_shuffle32x4(v10, v11, 0, 4, 1, 5);
    *(uint128_t *)a2 = v_shuffle32x4(v10, v11, 2, 6, 3, 7);
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v3, v8, 2, 6, 3, 7), v_shuffle32x4(v7, v9, 2, 6, 3, 7), 0, 4, 1, 5);
    return;
}
