#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140aa6cd0.h"
#include "unsorted/140005a50.h"
#include "unsorted/140072ed0.h"
#include "unsorted/140103c40.h"

void sub_140aa6cd0(struct s_140aa6cd0_0 *a1, void *a2, struct s_140aa6cd0_2 *a3, struct s_140aa6cd0_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;
    v256_t v18;
    uint8_t local_138[48];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[44];
    uint8_t local_b8[48];

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)&a1->f0x20_32;
    v3 = *(uint128_t *)&a1->f0x10_32;
    v4 = a1->f0x10_32;
    v5 = a1->f0x20_32;
    v6 = a1->f0x14_32;
    v7 = a1->f0x24_32;
    v8 = a1->f0x18_32;
    v9 = a1->f0x28_32;
    v10 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v11 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v12 = a1->f0x4_32;
    v13 = v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v14 = v_shuffle32x4(v10, v11, 0, 4, 1, 5);
    v15 = v_shuffle32x4(v10, v11, 2, 6, 3, 7);
    v16 = a1->f0x0_32;
    v17 = a1->f0x8_32;
    *(uint128_t *)local_b8 = v_fmuladd32x4(v13, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
    *(uint128_t *)&local_b8[16] = v_fmuladd32x4(v13, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v4, v4, 0, 0, 0, 0))));
    *(uint128_t *)&local_b8[32] = v_fmuladd32x4(v13, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v14)));
    sub_140aa70c0(&local_f8, local_b8);
    local_108 = local_f8;
    sub_140aa7600(local_138, &local_108);
    v18 = *(v256_u *)local_138;
    *(v256_u *)&a4->f0x10_32 = *(v256_u *)&local_138[16];
    *(v256_u *)a4 = v18;
    v19 = *(uint128_t *)a1;
    v20 = a4->f0x0_32;
    v21 = *(uint128_t *)&a1->f0x10_32;
    v22 = a4->f0x4_32;
    v23 = *(uint128_t *)&a1->f0x20_32;
    v24 = a4->f0x8_32;
    v25 = a4->f0x18_32;
    v26 = a4->f0x28_32;
    v27 = a4->f0x10_32;
    v28 = a4->f0x14_32;
    v29 = a4->f0x20_32;
    v30 = a4->f0x24_32;
    *(uint128_t *)local_138 = v_fmuladd32x4(v23, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
    *(uint128_t *)&local_138[16] = v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
    *(uint128_t *)&local_138[32] = v_fmuladd32x4(v23, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
    sub_140aa6f30(local_138, &local_138[16], &local_138[32], a4, (void *)a4 + 16, (void *)a4 + 32);
    sub_140aa7770(local_138, a2, local_e8);
    a3->f0x0_32 = *(uint32_u *)local_e8;
    a3->f0x4_32 = *(uint32_u *)&local_e8[20];
    a3->f0x8_32 = *(uint32_u *)&local_e8[40];
    return;
}

uint128_t sub_140aa6f30(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v3, v4, v6, v7, v8, v10, v12, v13;
    void *v2, *v16;
    float v5, v9, v14;
    bool v11, v15, v17;
    uint8_t local_6c[12];
    uint32_t local_60;
    uint32_t local_5c;

    v1 = *(uint128_t *)a1;
    *(uint64_u *)&local_6c[4] = a6;
    v2 = (void *)a5;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    local_5c = as_u32(v5);
    v6 = *(uint128_t *)a2;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    *(float_u *)local_6c = v9;
    v10 = *(uint128_t *)a3;
    v11 = v9 > v5;
    v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    local_60 = as_u32(v14);
    sub_140aa7080(v11, a1, a2);
    sub_140aa7080(v11, a4, v2);
    sub_140aa70a0(v11, &local_5c, local_6c);
    v15 = v14 > as_f32(local_5c);
    sub_140aa7080(v15, a1, a3);
    v16 = *(ptr_u *)&local_6c[4];
    sub_140aa7080(v15, a4, v16);
    sub_140aa70a0(v15, &local_5c, &local_60);
    v17 = as_f32(local_60) > *(float_u *)local_6c;
    sub_140aa7080(v17, a2, a3);
    return sub_140aa7080(v17, v2, v16);
}

uint128_t sub_140aa7080(uint8_t a1, void *a2, void *a3)
{
    uint128_t xmm0;
    uint128_t v1;

    if (a1 != 0) {
        xmm0 = *(uint128_t *)a3;
        v1 = *(uint128_u *)a2 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)a2 = xmm0;
        *(uint128_t *)a3 = v1;
    }
    return xmm0;
}

uint128_t sub_140aa70a0(uint8_t a1, void *a2, void *a3)
{
    uint128_t xmm0;
    uint32_t v1;

    if (a1 != 0) {
        v1 = *(uint32_u *)a2;
        *(uint32_u *)a2 = *(uint32_u *)a3;
        *(uint32_u *)a3 = v1;
        xmm0 = v1;
    }
    return xmm0;
}

int8_t sub_140aa70c0(void *a1, struct s_140aa7210_3 *a2)
{
    struct s_140aa7210_3 *v1;
    uint128_t v2, v5, v7, v8, v12, v15;
    uint32_t v3, v9, v13, v16;
    void *v4, *v6;
    uint8_t v10, v11, v14, v17;

    *(uint64_u *)a1 = 0;
    *(uint64_u *)(a1 + 8) = 0x3f80000000000000;
    v1 = a2;
    v2 = *(uint128_t *)a2;
    v3 = 10;
    do {
        v4 = (void *)a2 + 16;
        v5 = *(uint128_t *)v4;
        v6 = (void *)a2 + 32;
        v7 = *(uint128_t *)v6;
        sub_140aa7210(0, ((uint64_t)v1 & 0xffffffffffff0000) | 1, 2, a2, a1);
        sub_140aa7210((__clobbered_rcx & 0xffffffffffff0000) | 1, (__clobbered_rdx & 0xffffffffffff0000) | 2, 0, a2, a1);
        sub_140aa7210((__clobbered_rcx & 0xffffffffffff0000) | 2, 0, 1, a2, a1);
        v8 = *(uint128_t *)a2;
        v9 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v8) & v_fcmp_ole32x4(v8, v_fadd32x4(v2, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717))));
        v10 = ~(uint8_t)v9;
        if ((v10 & 7) != 0) {
            v11 = v10;
            goto continue_b4;
        }
        v12 = *(uint128_t *)v4;
        v13 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v12) & v_fcmp_ole32x4(v12, v_fadd32x4(v5, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717))));
        v14 = ~(uint8_t)v13;
        if ((v14 & 7) != 0) {
            v11 = v14;
        } else {
            v15 = *(uint128_t *)v6;
            v16 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v15) & v_fcmp_ole32x4(v15, v_fadd32x4(v7, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717))));
            v17 = ~(uint8_t)v16;
            v11 = v17;
            if ((v17 & 7) == 0) break;
        }
    continue_b4:
        v1 = (struct s_140aa7210_3 *)__clobbered_rdx;
        v2 = v8;
        v3 = v3 - 1;
    } while (v3 != 0);
    return v11;
}

void sub_140aa7210(uint64_t a1, uint64_t a2, uint64_t a3, struct s_140aa7210_3 *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    struct s_140aa7210_32 *v7;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a4->f0x10_32;
    v2 = *(uint128_t *)&a4->f0x10_32;
    v3 = a4->f0x14_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a4->f0x18_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (struct s_140aa7210_32 *)a5;
    local_d8 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v8 = a4->f0x0_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = *(uint128_t *)a4;
    v11 = a4->f0x4_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = a4->f0x8_32;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    local_f8 = v4;
    local_e8 = v9;
    sub_140aa7560(&local_e8, &local_d8, &local_f8, &local_b8, &local_c8);
    v15 = local_c8;
    v16 = local_b8;
    v17 = v_fmul32x4(v15, v15);
    v18 = v_fmuladd32x4(v16, v16, v17);
    v19 = rcpps(v18);
    v20 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19);
    v21 = v_fmul32x4(v_fmul32x4(v16, v_fadd32x4(v15, v15)), v20);
    v22 = v_fmul32x4(v20, v_fmuladd32x4(v16, v16, v_fneg32x4(v17)));
    *(uint128_t *)a4 = v_shuffle32x4(v10, v_fmuladd32x4(v22, v_fmuladd32x4(v22, v9, v_fmul32x4(v12, v21)), v_fmul32x4(v_fmuladd32x4(v22, v12, v_fmul32x4(v4, v21)), v21)), 4, 1, 2, 3);
    v23 = v_fneg32x4(v21);
    v24 = v_fmuladd32x4(v23, v12, v_fmul32x4(v4, v22));
    v25 = v_fmuladd32x4(v23, v9, v_fmul32x4(v12, v22));
    *(uint128_t *)&a4->f0x10_32 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v22, v25, v_fmul32x4(v24, v21)), 4, 5, 2, 3), v_fmuladd32x4(v23, v25, v_fmul32x4(v24, v22)), 0, 5, 2, 3);
    *(uint128_t *)&a4->f0x20_32 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v22, v14, v_fmul32x4(v21, v6)), *(uint128_u *)&a4->f0x20_32, 0, 1, 6, 7), v_fmuladd32x4(v23, v14, v_fmul32x4(v22, v6)), 0, 5, 2, 3);
    v26 = v7->f0x8_32;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = v7->f0x4_32;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = v7->f0x0_32;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = *(uint128_t *)v7;
    v33 = v_fmul32x4(v27, v15);
    v34 = v_fmul32x4(v29, v15);
    v35 = v_fmul32x4(v31, v15);
    if (((uint16_t)((uint32_t)a3 ^ 2) | (uint16_t)(((uint32_t)a2 ^ 1) | (uint32_t)a1)) == 0) {
        v36 = v_shuffle32x4(v32, v32, 3, 3, 7, 7);
        v37 = (uint32_t)v33;
        v38 = (uint32_t)v34;
        v39 = (uint32_t)v35;
        v40 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v16, v27, v_fmul32x4(v36, v15)), v_fmuladd32x4(v16, v36, v_fneg32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0))), 0, 1, 2, 7), v_fmuladd32x4(v16, v31, v_shuffle32x4(v38, v38, 0, 0, 0, 0)), 4, 5, 2, 3), v_fmuladd32x4(v16, v29, v_fneg32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0))), 0, 5, 2, 3);
    } else {
        v41 = v_shuffle32x4(v32, v32, 3, 3, 7, 7);
        v42 = v_fmul32x4(v41, v15);
        if (__builtin_expect(!!(((uint16_t)(((uint32_t)a2 ^ 2) | ((uint32_t)a1 ^ 1)) | (uint16_t)a3) != 0), 0)) {
            v43 = (uint32_t)v34;
            v44 = (uint32_t)v35;
            v45 = (uint32_t)v33;
            v40 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v16, v41, v_fneg32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0))), v_fmuladd32x4(v16, v29, v42), 4, 5, 2, 3), v_fmuladd32x4(v16, v27, v_shuffle32x4(v44, v44, 0, 0, 0, 0)), 0, 1, 6, 3), v_fmuladd32x4(v16, v31, v_fneg32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0))), 4, 1, 2, 3);
        } else {
            v46 = (uint32_t)v35;
            v47 = (uint32_t)v33;
            v48 = (uint32_t)v34;
            v40 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v16, v41, v_fneg32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0))), v_fmuladd32x4(v16, v31, v42), 4, 5, 2, 3), v_fmuladd32x4(v16, v29, v_shuffle32x4(v47, v47, 0, 0, 0, 0)), 0, 5, 2, 3), v_fmuladd32x4(v16, v27, v_fneg32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0))), 0, 1, 6, 3);
        }
    }
    *(uint128_t *)v7 = v40;
    v49 = a4->f0x14_32;
    v50 = *(uint128_t *)&a4->f0x20_32;
    v51 = a4->f0x10_32;
    v52 = *(uint128_t *)&a4->f0x10_32;
    v53 = a4->f0x24_32;
    v54 = a4->f0x0_32;
    v55 = a4->f0x28_32;
    *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)a4, 0, 1, 6, 7), v50, 0, 5, 2, 3), v_shuffle32x4(v51, v51, 0, 0, 0, 0), 0, 1, 6, 3);
    v56 = a4->f0x20_32;
    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    *(uint128_t *)&a4->f0x10_32 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v52, v_shuffle32x4(v53, v53, 0, 0, 0, 0), 4, 5, 2, 3), v_shuffle32x4(v55, v55, 0, 0, 0, 0), 0, 5, 2, 3), v57, 0, 1, 6, 3);
    *(uint128_t *)&a4->f0x20_32 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v50, v52, 4, 5, 2, 3), v57, 0, 5, 2, 3), v_shuffle32x4(v54, v54, 0, 0, 0, 0), 0, 1, 6, 3);
    return;
}

void sub_140aa7560(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = (void *)a5;
    v2 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3);
    *(uint128_t *)a4 = v_fadd32x4(v2, v2);
    *(uint128_t *)v1 = *(uint128_t *)a2;
    v3 = *(uint128_t *)v1;
    v4 = v_fmul32x4(v3, v3);
    v5 = *(uint128_t *)a4;
    if (__builtin_expect(!!((v_fcmp_olt32x4(v_fmul32x4(v4, u128(0x40ba827a40ba827a, 0x40ba827a40ba827a)), v_fmul32x4(v5, v5)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        *(uint64_u *)a4 = 0x3f6c835e3f6c835e;
        *(uint64_u *)(a4 + 8) = 0x3f6c835e3f6c835e;
        v6 = u128(0x3ec3ef153ec3ef15, 0x3ec3ef153ec3ef15);
    } else {
        v7 = v_fmuladd32x4(v5, v5, v4);
        v8 = rsqrtps(v7);
        v9 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
        *(uint128_t *)a4 = v_fmul32x4(v9, v5);
        v6 = v_fmul32x4(v9, *(uint128_u *)v1);
    }
    *(uint128_t *)v1 = v6;
    return;
}

uint128_t sub_140aa7600(void *a1, struct s_140aa7600_1 *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24;
    float v3;

    v1 = a2->f0x4_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a2->f0xc_f32;
    v4 = a2->f0x8_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = a2->f0x0_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = *(uint128_t *)a2;
    v9 = v_fmul32x4(v8, v8);
    v10 = (uint128_t)as_u32(v3 * as_f32((uint32_t)v2));
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = (uint128_t)as_u32(v3 * as_f32((uint32_t)v5));
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = (uint128_t)as_u32(v3 * as_f32((uint32_t)v7));
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = v_fmuladd32x4(v7, v5, v_fneg32x4(v11));
    v17 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6));
    v18 = v_fmuladd32x4(v7, v2, v13);
    v19 = v_fneg32x4(v7);
    v20 = v_fmuladd32x4(v7, v2, v_fneg32x4(v13));
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(0x40000000, v_fmuladd32x4(v_fneg32x4(v2), v2, v17), 0x3f800000), v_fadd32x4(v16, v16), 0, 4, 1, 5), v_fadd32x4(v18, v18), 0, 4, 1, 5);
    v21 = v_fmuladd32x4(v2, v5, v15);
    v22 = v_fmuladd32x4(v5, v2, v_fneg32x4(v15));
    v23 = v_fmuladd32x4(v7, v5, v11);
    v24 = v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v23, v23), v_fmuladd32x4(0x40000000, v_fmuladd32x4(v19, v7, v_fneg32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5))), 0x3f800000), 0, 4, 1, 5), v_fadd32x4(v22, v22), 0, 4, 1, 5);
    *(uint128_t *)(a1 + 16) = v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v20, v20), v_fadd32x4(v21, v21), 0, 4, 1, 5), v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v19, v7, v17), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0, 4, 1, 5);
    *(uint128_t *)(a1 + 32) = v24;
    return v24;
}

uint64_t sub_140aa7770(struct s_140aa7770_0 *a1, void *a2, struct s_140aa7770_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v99, v101;
    void *v98, *v100;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    local_108 = u128(0x358637bd358637bd, 0x358637bd358637bd);
    v1 = a1->f0x4_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a1->f0x0_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    local_118 = v4;
    local_1a8 = v2;
    sub_140aa7da0(&local_118, &local_1a8, &local_1d8, &local_f8, &local_108);
    v5 = local_1d8;
    v6 = local_f8;
    v7 = *(uint128_t *)&a3->f0x10_32;
    v8 = *(uint128_t *)&a3->f0x20_32;
    v9 = v_fmul32x4(v6, v_fadd32x4(v5, v5));
    v10 = v_fmuladd32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), v_fmul32x4(v6, v6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v_fmuladd32x4(v10, v4, v_fmul32x4(v2, v9));
    v12 = v_shuffle32x4(v11, *(uint128_u *)a3, 0, 5, 6, 7);
    *(uint128_t *)a3 = v12;
    v13 = a1->f0x14_32;
    v14 = a1->f0x10_32;
    v15 = v_shuffle32x4(v7, v_fmuladd32x4(v10, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v9)), 4, 1, 2, 3);
    *(uint128_t *)&a3->f0x10_32 = v15;
    v16 = a1->f0x24_32;
    v17 = a1->f0x20_32;
    v18 = v_shuffle32x4(v8, v_fmuladd32x4(v10, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v9)), 4, 1, 2, 3);
    *(uint128_t *)&a3->f0x20_32 = v18;
    v19 = a1->f0x4_32;
    v20 = a1->f0x0_32;
    v21 = v_fneg32x4(v9);
    v22 = v_shuffle32x4(v12, v_fmuladd32x4(v21, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v10)), 0, 5, 2, 3);
    *(uint128_t *)a3 = v22;
    v23 = a1->f0x14_32;
    v24 = a1->f0x10_32;
    v25 = v_shuffle32x4(v15, v_fmuladd32x4(v21, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v10)), 0, 5, 2, 3);
    *(uint128_t *)&a3->f0x10_32 = v25;
    v26 = a1->f0x24_32;
    v27 = a1->f0x20_32;
    v28 = (uint32_t)v11;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = v_shuffle32x4(v18, v_fmuladd32x4(v21, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v10)), 0, 5, 2, 3);
    *(uint128_t *)&a3->f0x20_32 = v30;
    v31 = a1->f0x8_32;
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    *(uint128_t *)a3 = v_shuffle32x4(v22, *(uint128_u *)a1, 0, 1, 6, 3);
    *(uint128_t *)&a3->f0x10_32 = v_shuffle32x4(v25, *(uint128_u *)&a1->f0x10_32, 0, 1, 6, 3);
    *(uint128_t *)&a3->f0x20_32 = v_shuffle32x4(v30, *(uint128_u *)&a1->f0x20_32, 0, 1, 6, 3);
    local_148 = u128(0x358637bd358637bd, 0x358637bd358637bd);
    local_158 = v29;
    local_1b8 = v32;
    sub_140aa7da0(&local_158, &local_1b8, &local_128, &local_138, &local_148);
    v33 = local_128;
    v34 = local_138;
    v35 = *(uint128_t *)&a1->f0x20_32;
    v36 = v_fmul32x4(v34, v_fadd32x4(v33, v33));
    v37 = v_fmuladd32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), v_fmul32x4(v34, v34), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v38 = *(uint128_t *)&a1->f0x10_32;
    v39 = v_fmuladd32x4(v37, v29, v_fmul32x4(v32, v36));
    v40 = v_shuffle32x4(v39, *(uint128_u *)a1, 0, 5, 6, 7);
    *(uint128_t *)a1 = v40;
    v41 = a3->f0x18_32;
    v42 = a3->f0x10_32;
    v43 = v_shuffle32x4(v38, v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v36)), 4, 1, 2, 3);
    *(uint128_t *)&a1->f0x10_32 = v43;
    v44 = a3->f0x28_32;
    v45 = a3->f0x20_32;
    v46 = v_shuffle32x4(v35, v_fmuladd32x4(v37, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v36)), 4, 1, 2, 3);
    *(uint128_t *)&a1->f0x20_32 = v46;
    v47 = v_shuffle32x4(v40, *(uint128_u *)a3, 0, 5, 2, 3);
    *(uint128_t *)a1 = v47;
    v48 = v_shuffle32x4(v43, *(uint128_u *)&a3->f0x10_32, 0, 5, 2, 3);
    v49 = a3->f0x14_32;
    *(uint128_t *)&a1->f0x10_32 = v48;
    v50 = v_shuffle32x4(v46, *(uint128_u *)&a3->f0x20_32, 0, 5, 2, 3);
    *(uint128_t *)&a1->f0x20_32 = v50;
    v51 = a3->f0x8_32;
    v52 = a3->f0x0_32;
    v53 = v_fneg32x4(v36);
    *(uint128_t *)a1 = v_shuffle32x4(v47, v_fmuladd32x4(v53, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v37)), 0, 1, 6, 3);
    v54 = a3->f0x18_32;
    v55 = a3->f0x10_32;
    v56 = v_fmuladd32x4(v53, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v37));
    *(uint128_t *)&a1->f0x10_32 = v_shuffle32x4(v48, v56, 0, 1, 6, 3);
    v57 = a3->f0x28_32;
    v58 = a3->f0x20_32;
    *(uint128_t *)&a1->f0x20_32 = v_shuffle32x4(v50, v_fmuladd32x4(v53, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v37)), 0, 1, 6, 3);
    local_188 = u128(0x358637bd358637bd, 0x358637bd358637bd);
    local_198 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    local_1c8 = v_shuffle32x4(v56, v56, 2, 2, 6, 6);
    sub_140aa7da0(&local_198, &local_1c8, &local_168, &local_178, &local_188);
    v59 = local_178;
    v60 = local_168;
    v61 = *(uint128_t *)&a3->f0x10_32;
    v62 = *(uint128_t *)&a3->f0x20_32;
    v63 = v_fmul32x4(v60, v59);
    v64 = v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v60);
    v65 = v_fmuladd32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), v_fmul32x4(v59, v59), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v66 = v_shuffle32x4(v39, *(uint128_u *)a3, 0, 5, 6, 7);
    v67 = v_fadd32x4(v63, v63);
    local_1e8 = v63;
    *(uint128_t *)a3 = v66;
    v68 = v_shuffle32x4(v61, *(uint128_u *)&a1->f0x10_32, 4, 1, 2, 3);
    *(uint128_t *)&a3->f0x10_32 = v68;
    v69 = v_shuffle32x4(v62, *(uint128_u *)&a1->f0x20_32, 4, 1, 2, 3);
    *(uint128_t *)&a3->f0x20_32 = v69;
    v70 = a1->f0x8_32;
    v71 = a1->f0x4_32;
    v72 = v_shuffle32x4(v66, v_fmuladd32x4(v65, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v67)), 0, 5, 2, 3);
    *(uint128_t *)a3 = v72;
    v73 = a1->f0x18_32;
    v74 = a1->f0x14_32;
    v75 = v_shuffle32x4(v68, v_fmuladd32x4(v65, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v67)), 0, 5, 2, 3);
    *(uint128_t *)&a3->f0x10_32 = v75;
    v76 = a1->f0x28_32;
    v77 = a1->f0x24_32;
    v78 = v_shuffle32x4(v69, v_fmuladd32x4(v65, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v67)), 0, 5, 2, 3);
    *(uint128_t *)&a3->f0x20_32 = v78;
    v79 = a1->f0x8_32;
    v80 = a1->f0x4_32;
    v81 = v_fneg32x4(v67);
    *(uint128_t *)a3 = v_shuffle32x4(v72, v_fmuladd32x4(v81, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v65)), 0, 1, 6, 3);
    v82 = a1->f0x18_32;
    v83 = a1->f0x14_32;
    *(uint128_t *)&a3->f0x10_32 = v_shuffle32x4(v75, v_fmuladd32x4(v81, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v65)), 0, 1, 6, 3);
    v84 = a1->f0x28_32;
    v85 = a1->f0x24_32;
    *(uint128_t *)&a3->f0x20_32 = v_shuffle32x4(v78, v_fmuladd32x4(v81, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v65)), 0, 1, 6, 3);
    v86 = local_f8;
    v87 = local_138;
    v88 = local_1d8;
    v89 = local_128;
    v90 = v_fmul32x4(v86, v59);
    v91 = v_fmuladd32x4(v86, v86, u128(0xbf000000bf000000, 0xbf000000bf000000));
    v92 = v_fmuladd32x4(v87, v87, u128(0xbf000000bf000000, 0xbf000000bf000000));
    v93 = v_fmuladd32x4(v59, v59, u128(0xbf000000bf000000, 0xbf000000bf000000));
    v94 = v_fadd32x4(v91, v91);
    v95 = v_fadd32x4(v93, v93);
    v96 = v_fmul32x4(v89, v87);
    v97 = v_fadd32x4(v92, v92);
    v98 = a2 + 16;
    v99 = v_shuffle32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v87, v59), v94), v_fmul32x4(v64, v89), v_fmul32x4(v_fmul32x4(v88, v_fadd32x4(v86, v86)), v95)), *(uint128_u *)v98, 0, 1, 6, 7);
    v100 = a2 + 32;
    v101 = v_shuffle32x4(v_fmuladd32x4(v90, v_fmul32x4(v64, v88), v_fmul32x4(v_fmul32x4(v_fmul32x4(v96, u128(0xc0000000c0000000, 0xc0000000c0000000)), v95), v94)), *(uint128_u *)v100, 0, 1, 6, 7);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v97, v94), *(uint128_u *)a2, 0, 1, 6, 7), v_fmul32x4(v_fmul32x4(v_fmul32x4(v88, v86), u128(0xc0000000c0000000, 0xc0000000c0000000)), v97), 0, 5, 2, 3), v_fadd32x4(v96, v96), 0, 1, 6, 3);
    *(uint128_t *)v98 = v_shuffle32x4(v_shuffle32x4(v99, v_fmuladd32x4(v_fmul32x4(v87, v90), v_fmul32x4(v_fmul32x4(v89, v60), v_fmul32x4(u128(0xc1000000c1000000, 0xc1000000c1000000), v88)), v_fmul32x4(v94, v95)), 0, 5, 2, 3), v_fmul32x4(v_fmul32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), local_1e8), v97), 0, 1, 6, 3);
    *(uint128_t *)v100 = v_shuffle32x4(v_shuffle32x4(v101, v_fmuladd32x4(v59, v_fmul32x4(v60, u128(0xc0000000c0000000, 0xc0000000c0000000)), v_fmul32x4(v_fmuladd32x4(v59, v_fmul32x4(v86, v60), v_fmul32x4(v_fmul32x4(v96, v88), v95)), v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v86))), 0, 5, 2, 3), v_fmul32x4(v97, v95), 0, 1, 6, 3);
    return (uint64_t)&local_1d8;
}

void sub_140aa7da0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a1;
    v4 = rcpps(rsqrtps(v_fmuladd32x4(v3, v3, v_fmul32x4(v2, v2))));
    if ((v_fcmp_olt32x4(*(uint128_t *)v1, v4) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v2 = 0;
    }
    *(uint128_t *)a4 = v2;
    *(uint128_t *)a3 = v_fadd32x4(v_fmax_x86_32x4(v4, *(uint128_u *)v1), *(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    sub_140aa7e70((v_fcmp_olt32x4(*(uint128_t *)a1, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0, a4, a3);
    v5 = *(uint128_t *)a4;
    v6 = *(uint128_t *)a3;
    v7 = v_fmuladd32x4(v6, v6, v_fmul32x4(v5, v5));
    v8 = rsqrtps(v7);
    v9 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
    *(uint128_t *)a3 = v_fmul32x4(v9, v6);
    *(uint128_t *)a4 = v_fmul32x4(v9, *(uint128_u *)a4);
    return;
}

uint128_t sub_140aa7e70(uint8_t a1, void *a2, void *a3)
{
    uint128_t xmm0;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        xmm0 = *(uint128_t *)a2;
        *(uint128_t *)a2 = *(uint128_t *)a3;
        *(uint128_t *)a3 = xmm0;
    }
    return xmm0;
}
