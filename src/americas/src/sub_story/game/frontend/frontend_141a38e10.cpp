#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a38e10.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/frontend/frontend_14580cd40.h"

int8_t class_1465eb060::vf11(struct s_141a38e10_1 *a2)
{
    uint128_t xmm13;
    struct s_141a38e10_32 *v1;
    struct s_141a38e10_33 *v2;
    uint128_t v3, v5, v6, v9, v10, v11, v13, v14, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    float v4, v17, v42;
    struct s_141a38e10_34 *v7;
    struct s_141a38e10_35 *v8;
    uint8_t v12, v16;
    uint32_t v15, v21;
    uint64_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_141a38e10_32 *)a2->f0x10_64;
    v2 = (struct s_141a38e10_33 *)sub_1412eed20(v1, v1->f0x1c_32 - 1);
    v4 = this->f0x10_f32;
    v3 = *(uint128_t *)a2;
    v5 = v2->f0x48_64;
    v6 = v1->f0x68_64;
    v7 = (struct s_141a38e10_34 *)a2->f0x20_64;
    v8 = (struct s_141a38e10_35 *)a2->f0x40_64;
    v9 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v10 = (uint128_t)as_u32(v4 * v4);
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))));
    local_108 = *(uint128_t *)(((char *)((void *)v2)) + 320);
    local_f8 = v5;
    sub_141a39180(&local_118, &local_f8, &local_108);
    v13 = v2->f0x60_64;
    v14 = v7->f0x48_64;
    v15 = movemask32x4(v_fcmp_oeq32x4(v_shuffle32x4(v13, v13, 0, 1, 4, 4), 0));
    if (__builtin_expect(!!((~(uint8_t)v15 & 3) == 0), 0)) {
        v16 = 0;
    } else {
        v16 = v7->f0x17f_8;
    }
    v18 = v2->f0x6c_32;
    v17 = v2->f0x6c_f32;
    v19 = local_118;
    v20 = v_shuffle64x2(v19, v19, 0, 0);
    v21 = v1->f0x274_32;
    v22 = v_shuffle32x4(v14, v14, 0, 1, 4, 4);
    if (((uint8_t)v21 & 8) != 0) {
        if (v12 == 0 || (v21 & 2) == 0) goto L_141a39138;
    } else if (v12 == 0) goto L_141a39138;
    v23 = (uint128_t)as_u32(v17 * 0.63661975f);
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_ftosi_rtz32x4(v_fadd32x4(v24, (v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v26 = v_sitof32x4(v25);
    v27 = v_fmuladd32x4(v26, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v26, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v18, v18, 0, 0, 0, 0)));
    v28 = v_fmul32x4(v27, v27);
    v29 = v25 & u128(0x100000001, 0x100000001);
    v30 = v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v27);
    v31 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v32 = v_select32x4(v_sub32x4(0, v29), v30, v31);
    v33 = v_select32x4(v_eq32x4(v29, 0), v30, v31);
    v34 = v_select32x4(v_eq32x4(v_sub32x4(v25, v_eq32x4(xmm13, xmm13)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
    v35 = v_select32x4(v_eq32x4(v25 & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
    v36 = v_shuffle32x4(v34, v35, 0, 0, 4, 4);
    v37 = v_shuffle32x4(v35, v34 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 4, 4);
    v38 = v_fmul32x4(v_shuffle32x4(v36, v36, 0, 2, 5, 7), v20);
    v39 = v_fmul32x4(v_shuffle32x4(v37, v37, 0, 2, 5, 7), v20);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v38, 0, 2, 4, 6), v_shuffle32x4(v39, v38, 1, 3, 5, 7));
    if (((((uint8_t)movemask32x4(v_fcmp_olt32x4(v_shuffle64x2(v6, v6, 0, 0), v_shuffle32x4(v40, v40, 0, 2, 5, 7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) & 3) == 3) & (v16 ^ 1)) == 0 && v8->f0x20_32 == 5 && ((uint8_t)movemask32x4(v_fcmp_oeq32x4(v22, 0)) & 3) == 3) {
        return 0;
    }
L_141a39138:
    v41 = v7->f0x170_32;
    v42 = v1->f0x26c_f32;
    local_d8 = v22;
    local_e8 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    sub_141a391c0(a2, &local_e8, &local_d8, 0.6f > v42);
    return 1;
}

void sub_141a39180(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint32_u *)a3;
    v2 = *(uint128_u *)a2;
    local_28 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_18 = v_shuffle32x4(v2, v2, 0, 1, 0, 0);
    sub_141a391b0(a1, &local_18, &local_28);
    return;
}

void sub_141a391b0(void *a1, void *a2, void *a3)
{
    *(uint128_t *)a1 = v_fmul32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    return;
}

void sub_141a391c0(struct s_141a391c0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    struct s_14580cd40_0 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;
    uint128_t v5, v6, v7, v8, v9;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(a1->f0x58_8 != 1), 1)) {
        return;
    }
    local_38 = *(uint128_t *)a2;
    local_28 = *(uint128_t *)a3;
    v1 = (struct s_14580cd40_0 *)a1->f0x10_64;
    v2 = (void *)a1->f0x28_64;
    v3 = sub_14580cd40(v1, v2, &local_38, &local_28);
    *(uint8_t *)a1->f0x60_64 = v3;
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v4 = 0;
    } else {
        v5 = *(uint128_t *)a1;
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        if ((v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
        v4 = 0x3d4ccccd;
    }
    *(uint32_u *)a1->f0x48_64 = v4;
    return;
}
