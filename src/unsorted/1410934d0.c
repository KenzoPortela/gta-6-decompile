#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410934d0.h"
#include "unsorted/14006feb0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14020a340.h"
#include "unsorted/140974f90.h"

void sub_1410934d0(struct s_1410934d0_0 *a1)
{
    struct s_1410934d0_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v8;
    struct s_1410935f0_3 *v6;
    uint64_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1410934d0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_40 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_1410934d0_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = local_40;
        }
    }
    v6 = (struct s_1410935f0_3 *)v1->f0x18_64;
    local_48 = (uint64_t)v6;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v6) & (v2 <= (uint64_t)v6)) == 1), 0)) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_48 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_48 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v1 = (struct s_1410934d0_32 *)a1->f0x0_64;
            v6 = (struct s_1410935f0_3 *)local_48;
        }
    }
    local_28 = *(uint128_u *)((void *)v1 + 8);
    sub_1410935f0(v3 + 8, &local_38, &local_28, v6);
    *(uint128_u *)a1->f0x8_64 = local_38;
    return;
}

void sub_1410935f0(struct s_1410935f0_0 *a1, void *a2, void *a3, struct s_1410935f0_3 *a4)
{
    struct s_1410935f0_32 *v1;
    uint32_t v2, v3, v24;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    void *v5;
    uint32_t local_ec;
    uint8_t local_e8[48];
    uint8_t local_b8[48];

    v1 = (struct s_1410935f0_32 *)a4->f0x8_64;
    v2 = v1->f0x8_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = (void *)v1 + v1->f0x10_32 * v3;
            if (__builtin_expect(!!((uint8_t)sub_14006feb0(a1->f0x28_64, *(uint32_u *)(v5 + 40), &local_ec) != 0), 0)) {
                sub_1410937e0((void *)a1 + 32, local_b8, local_e8, local_ec);
                v6 = *(uint128_t *)local_e8;
                v7 = *(uint128_t *)&local_e8[32];
                v8 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)&local_e8[16]);
                v9 = v_shuffle32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6, 0, 1, 2, 7);
                v10 = rcpps(v7);
                v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
                v12 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7));
                v13 = v_fmuladd32x4(v12, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v11));
                v14 = v_fadd32x4(v13, v13);
                v15 = *(uint32_u *)&local_e8[12];
                v16 = v_fmul32x4(v_fmul32x4(v_fcmp_une32x4(v7, v7 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), *(uint128_u *)&local_b8[32]), v_fadd32x4(v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v8), v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v11))));
                v17 = *(uint128_t *)local_b8;
                v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
                v19 = v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7));
                v20 = v_fmuladd32x4(v19, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v18));
                v21 = v_fadd32x4(v20, v20);
                v22 = *(uint32_u *)&local_b8[12];
                v23 = *(uint32_u *)(v5 + 44);
                v4 = v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fadd32x4(v16, *(uint128_u *)&local_b8[16])), v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v18))), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v4);
            }
            v24 = v3 + 1;
            if (__builtin_expect(!!(v2 == v24), 1)) {
                *(uint128_t *)a2 = v4;
                return;
            }
            v3 = v24;
        }
    }
    v4 = 0;
    *(uint128_t *)a2 = v4;
    return;
}

void sub_1410937e0(struct s_1410937e0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v10, v11;
    uint128_t v2, v3, v4, v5, v6, v7, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45;
    void *v8, *v9;
    uint32_t v33;

    v1 = a1->f0x0_64;
    if (__builtin_expect(!!((uint32_t)a4 == 0xffff), 1)) {
        v2 = u128(0x3f80000000000000, 0x0);
        v3 = 0;
        v4 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v5 = u128(0x3f80000000000000, 0x0);
        v6 = 0;
        v7 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v8 = (void *)a1->f0x8_64;
        v9 = (void *)a1->f0x18_64;
        v6 = 0;
        v7 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v5 = u128(0x3f80000000000000, 0x0);
        v3 = 0;
        v4 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v2 = u128(0x3f80000000000000, 0x0);
        do {
            v10 = (v1 == 0 ? v1 : v1 + 32) + (int64_t)(int32_t)a4 * 12;
            v11 = *(uint64_u *)(*(uint64_u *)(v8 + ((uint64_t)((uint32_t)*(uint16_u *)(v10 + 8) & 0x3f) << 3) + 24) + 40) + ((uint32_t)*(uint16_u *)(v10 + 10) & 0x7ff) * 80;
            v12 = *(uint128_t *)(v11 + 32);
            v13 = *(uint128_t *)v11;
            v14 = *(uint128_t *)(v11 + 16);
            v15 = v_fmul32x4(v6, v12);
            v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
            v7 = v_fmul32x4(v12, v7);
            v17 = v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7));
            v18 = v_fmuladd32x4(v17, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v16));
            v19 = v_fadd32x4(v18, v18);
            v20 = *(uint32_u *)v11;
            v21 = *(uint32_u *)(v11 + 12);
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v23 = *(uint32_u *)(v11 + 4);
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
            v26 = v_shuffle32x4(v25, v5, 0, 5, 2, 7);
            v27 = *(uint32_u *)(v11 + 8);
            v28 = v_shuffle32x4(v25, v5, 4, 1, 2, 7);
            v6 = v_fadd32x4(v_fmuladd32x4(v22, v19, v_fadd32x4(v15, v14)), v_fmuladd32x4(v17, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v16)));
            v29 = *(uint128_t *)(v9 + ((uint64_t)((uint32_t)*(uint16_u *)(v10 + 2) & 0x7fff) << 2));
            v30 = v_eq32x4(v24, v24);
            v5 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v28, v28, 1, 0, 7, 6), v_fmuladd32x4(v24, v_shuffle64x2(v5, v25, 1, 2), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v26, v26, 3, 2, 5, 4), v_fmul32x4(v22, v5))));
            v31 = *(uint128_t *)(v9 + ((uint64_t)((uint32_t)*(uint16_u *)v10 & 0x7fff) << 2));
            v32 = v_select32x4(v_eq32x4(v30, v29), v13, v29);
            v33 = (uint32_t)*(uint16_u *)(v10 + 6) & 0x7ff;
            v34 = *(uint128_t *)(v9 + ((uint64_t)((uint32_t)*(uint16_u *)(v10 + 4) & 0x7fff) << 2));
            v35 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
            v36 = v_select32x4(v_eq32x4(v34, v30), v12, v34);
            v37 = v_fmul32x4(v36, v3);
            v4 = v_fmul32x4(v36, v4);
            v38 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
            v39 = v_fneg32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7));
            v40 = v_fmuladd32x4(v39, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v35));
            v41 = v_fadd32x4(v40, v40);
            v42 = v_shuffle32x4(v32, v32, 3, 3, 7, 7);
            v43 = v_shuffle32x4(v38, v2, 0, 5, 2, 7);
            v44 = (uint32_t)v32;
            v45 = v_shuffle32x4(v38, v2, 4, 1, 2, 7);
            v2 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_shuffle32x4(v45, v45, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_shuffle64x2(v2, v38, 1, 2), v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_shuffle32x4(v43, v43, 3, 2, 5, 4), v_fmul32x4(v42, v2))));
            v3 = v_fadd32x4(v_fmuladd32x4(v39, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v35)), v_fmuladd32x4(v42, v41, v_fadd32x4(v37, v_select32x4(v_eq32x4(v31, v30), v14, v31))));
            a4 = v33 == 2047 ? 0xffff : v33;
        } while (v33 != 2047);
    }
    *(uint128_t *)a2 = v2;
    *(uint128_t *)(a2 + 16) = v3;
    *(uint128_t *)(a2 + 32) = v4;
    *(uint128_t *)a3 = v5;
    *(uint128_t *)(a3 + 16) = v6;
    *(uint128_t *)(a3 + 32) = v7;
    return;
}
