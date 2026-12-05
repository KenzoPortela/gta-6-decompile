#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a585f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140008a30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140064f50.h"
#include "unsorted/1400fcfb0.h"
#include "unsorted/140a45890.h"
#include "unsorted/140a58480.h"
#include "unsorted/1412ec740.h"
#include "unsorted/141623b10.h"
#include "unsorted/141680ec0.h"
#include "unsorted/145452560.h"
#include "unsorted/1455db8cc.h"

void sub_140a585f0(struct s_140a585f0_0 *a1, void *a2, struct s_140a585f0_2 *a3, struct s_140a58920_2 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v10;
    struct s_140a58ab0_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v11, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27;
    uint64_t v9, v15;
    struct s_140a585f0_32 *v12;
    uint8_t local_d9[9];
    uint64_t local_d0;
    uint8_t local_c8[28];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = a7;
    *(uint128_t *)a2 = 0;
    if (v1 != 0) {
        v2 = (struct s_140a58ab0_0 *)a5;
        *(ptr_u *)&local_d9[1] = a2;
        sub_141623d30(local_c8);
        v3 = a3->f0x18_32;
        v4 = a3->f0x0_64;
        v5 = a3->f0x10_64;
        v6 = *(uint32_u *)(a1->f0x0_64 + 76);
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = rcpps(v7);
        v9 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 1, 4, 4), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000)), v8, v_fneg32x4(v8)), v_shuffle32x4(v3, v3, 0, 0, 0, 0)), v_shuffle32x4(v4, v4, 0, 1, 4, 4));
        v10 = v1;
        v11 = 0;
        do {
            local_d0 = v9;
            sub_140a58920(a1, &local_d0, a4, v2, &a6, local_d9);
            sub_140a58840(a1, local_88, a3, v2, a4);
            v12 = (struct s_140a585f0_32 *)a1->f0x0_64;
            v13 = v12->f0x48_32;
            local_98 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            sub_140a593b0(local_c8, a3, &local_98, local_88);
            v14 = *(uint128_t *)local_c8;
            *(uint128_u *)a3 = v14;
            v15 = *(uint64_u *)&local_c8[16];
            a3->f0x10_64 = v15;
            v16 = *(uint32_u *)&local_c8[24];
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            a3->f0x18_32 = v17;
            v18 = v12->f0x4c_32;
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            v20 = rcpps(v19);
            v21 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v15, (uint128_t)v15, 0, 1, 4, 4), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)), v17), v_shuffle32x4(v14, v14, 0, 1, 4, 4));
            sub_140a587f0(a1, &local_a8, a6);
            v22 = v_fsub32x4(v21, local_a8);
            v23 = v_fmul32x4(v22, v22);
            v24 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v11 = v_fadd32x4(v11, v_shuffle32x4(v24, v24, 0, 0, 0, 0));
            v9 = v21;
            v10 = v10 - 1;
        } while (v10 != 0);
        v25 = (uint128_t)as_u32((float)(int64_t)(uint64_t)a7);
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = rcpps(v26);
        *(uint128_t *)*(uint64_u *)&local_d9[1] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v11);
    }
    return;
}

void sub_140a587f0(struct s_140a587f0_0 *a1, void *a2, uint32_t a3)
{
    uint128_t xmm0;

    sub_140a58810(a1, a2, insert128(xmm0, as_u32((float)(int64_t)(uint64_t)a3 * *(float_u *)(a1->f0x0_64 + 72)), 0, 32)); return;
}

void sub_140a58810(struct s_140a58ba0_0 *a1, void *a2, uint128_t a3)
{
    uint128_t v1;
    uint64_t local_18;

    sub_140a58ba0(a1, a3, &local_18);
    v1 = local_18;
    *(uint128_t *)a2 = v_shuffle32x4(v1, v1, 0, 1, 4, 4);
    return;
}

void sub_140a58840(void *a1, void *a2, struct s_140a58840_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t v2;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = a5;
    sub_140a58900(a3, local_48);
    sub_140a59600(a1, a3->f0x18_32, local_48, &local_90, v1, a4);
    v2 = local_90;
    local_68 = 0;
    local_58 = v_shuffle32x4(v2, v2, 0, 1, 4, 4);
    local_78 = u128(0x447a0000447a0000, 0x447a0000447a0000);
    local_88 = 0;
    sub_140a59550(a2, &local_58, &local_68, &local_78, &local_88);
    return;
}

double sub_140a58900(struct s_140a58900_0 *a1, struct s_140a58900_1 *a2)
{
    uint64_t v1;

    a2->f0x0_64 = a1->f0x0_64;
    a2->f0x8_64 = a1->f0x8_64;
    v1 = a1->f0x10_64;
    a2->f0x10_64 = v1;
    return as_f64(v1);
}

int8_t sub_140a58920(struct s_140a58920_0 *a1, struct s_140a58ad0_1 *a2, struct s_140a58920_2 *a3, struct s_140a58ab0_0 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm0;
    struct s_140a58920_32 *v1, *v7;
    void *v2, *v4;
    uint32_t v3, v6, v18;
    struct s_140a58920_33 *v5;
    float v8, v9, v13, v14;
    uint128_t v10, v11;
    struct s_140a58920_34 *v12;
    uint8_t v15, v16;
    uint64_t v17;
    uint8_t local_60[8];

    v1 = (struct s_140a58920_32 *)a1->f0x0_64;
    v2 = (void *)a5;
    if (__builtin_expect(!!((int16_t)v1->f0x50_16 < 1), 0)) {
        sub_140a58ba0(a1, insert128(xmm0, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)v2 * v1->f0x48_f32), 0, 32), local_60);
        sub_140a58a80(a4, local_60, a2);
    } else {
        if (a3->f0xc_32 != 0) {
            sub_140a58a80(a4, ((uint64_t)(a3->f0x8_32 % a3->f0x10_32) << 3) + a3->f0x0_64, a2);
            a3->f0x8_32 = (a3->f0x8_32 + 1) % a3->f0x10_32;
            a3->f0xc_32 = a3->f0xc_32 - 1;
        }
        sub_140a58af0(a1, *(uint32_u *)v2, a3);
    }
    v3 = a1->f0x1c_32;
    v4 = (void *)a6;
    v5 = (struct s_140a58920_33 *)sub_1412eed20(a1, v3 - 1);
    v6 = *(uint32_u *)v2;
    v7 = (struct s_140a58920_32 *)a1->f0x0_64;
    v8 = (float)(int64_t)(uint64_t)v6;
    if ((v5->f0x14c_8 & 4) == 0) {
        v9 = v7->f0x48_f32;
        v10 = (uint128_t)as_u32(v9 * v8);
        v11 = (uint128_t)as_u32(v9);
    } else {
        v12 = (struct s_140a58920_34 *)sub_1412eed20(a1, v3 - 2);
        v13 = v7->f0x48_f32;
        v14 = v13 * v8;
        if (v14 + v13 > v12->f0x160_f32 + v12->f0x140_f32) {
            v15 = 0;
            v16 = 1;
            *(uint8_t *)v4 = v15;
            return v16;
        }
        v10 = (uint128_t)as_u32(v14);
        v11 = (uint128_t)as_u32(v13);
    }
    v17 = sub_140a59320(a1, v10);
    v18 = v6 + 1;
    *(uint32_u *)v2 = v18;
    v15 = (uint32_t)v17 != (uint32_t)sub_140a59320(a1, insert128(v11, as_u32(as_f32((uint32_t)v11) * (float)(int64_t)(uint64_t)v18), 0, 32));
    v16 = 0;
    *(uint8_t *)v4 = v15;
    return v16;
}

float sub_140a58a80(struct s_140a58ab0_0 *a1, struct s_140a58ab0_1 *a2, struct s_140a58ad0_1 *a3)
{
    sub_140a58ab0(a1, a2);
    return sub_140a58ad0(a1, a3);
}

float sub_140a58ab0(struct s_140a58ab0_0 *a1, struct s_140a58ab0_1 *a2)
{
    float v1, v2;

    v1 = a1->f0x4_f32;
    a1->f0x0_f32 = a1->f0x0_f32 + a2->f0x0_f32;
    v2 = v1 + a2->f0x4_f32;
    a1->f0x4_f32 = v2;
    return v2;
}

float sub_140a58ad0(struct s_140a58ad0_0 *a1, struct s_140a58ad0_1 *a2)
{
    float v1, v2;

    v1 = a1->f0x4_f32;
    a1->f0x0_f32 = a1->f0x0_f32 - a2->f0x0_f32;
    v2 = v1 - a2->f0x4_f32;
    a1->f0x4_f32 = v2;
    return v2;
}

void sub_140a58af0(struct s_140a58af0_0 *a1, uint32_t a2, struct s_140a58af0_2 *a3)
{
    uint128_t xmm2;
    struct s_140a58af0_32 *v1;
    uint32_t v2, v4, v5, v7, v10;
    uint64_t v3, v6, v9;
    void *v8;

    v1 = (struct s_140a58af0_32 *)a1->f0x0_64;
    v2 = a3->f0xc_32 + 1;
    if (v2 > (uint32_t)(int16_t)v1->f0x50_16) {
        return;
    }
    v3 = v2;
    do {
        v4 = a3->f0xc_32;
        v5 = a3->f0x10_32;
        if (v4 == v5) {
            v6 = v4;
            v7 = v4;
        } else {
            v8 = (void *)a3->f0x0_64;
            v9 = (a3->f0x8_32 + v4) % v5;
            a3->f0xc_32 = v4 + 1;
            *(uint64_u *)(v8 + (v9 << 3)) = 0;
            v6 = a3->f0xc_32;
            v7 = a3->f0x10_32;
            v1 = (struct s_140a58af0_32 *)a1->f0x0_64;
        }
        sub_140a58ba0(a1, insert128(xmm2, as_u32((float)(int64_t)(uint64_t)(uint32_t)(a2 + v3) * v1->f0x48_f32), 0, 32), ((uint64_t)((uint32_t)(v6 + a3->f0x8_32 - 1) % v7) << 3) + a3->f0x0_64);
        v1 = (struct s_140a58af0_32 *)a1->f0x0_64;
        v10 = (uint32_t)v3 + 1;
        v3 = v10;
        xmm2 = __clobbered_xmm2;
    } while (v10 <= (uint32_t)(int16_t)v1->f0x50_16);
    return;
}

void sub_140a58ba0(struct s_140a58ba0_0 *a1, uint128_t a2, void *a3)
{
    uint32_t v1, v60, v63;
    uint64_t v2, v77;
    struct s_140a58ba0_38 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v49, v50, v51,
        v52, v54, v56, v57, v58, v59, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v76,
        v78, v79;
    void *v13;
    float v14, v15, v31, v47, v48, v53;
    struct s_140a58ba0_34 *v16;
    v256_t v17, v18, v19;
    struct s_140a58ba0_36 *v55;
    struct s_140a58ba0_37 *v61;
    struct s_140a58ba0_33 *v75;
    uint128_t local_360;
    uint128_t local_348;
    uint128_t local_338;
    uint8_t local_328[216];
    uint8_t local_248[25];
    uint8_t local_228[336];

    v1 = (uint32_t)sub_140a59320(a1, a2);
    if (v1 == -1) {
        v2 = 0;
    } else if (a1->f0x1c_32 < 2) {
        v3 = (struct s_140a58ba0_38 *)sub_1412eed10(a1, 0);
        v4 = v3->f0x100_32;
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = v3->f0x104_32;
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = v_shuffle32x4(v7, v5 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
        v9 = (uint128_t)as_u32(a1->f0x6c_f32 * v3->f0xac_f32);
        v10 = -(v3->f0x14c_32 & 1);
        v11 = v3->f0xf8_64;
        v12 = (uint128_t)as_u32((v3->f0xb0_f32 + -0.5f) * a1->f0x68_f32);
        v2 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v5, v7, 0, 5, 2, 3), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_select32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v8 ^ u128(0x8000000080000000, 0x8000000080000000), v8), v_shuffle32x4(v11, v11, 0, 1, 4, 4)));
    } else {
        v13 = (void *)(a1->f0x10_64 + (uint64_t)((a1->f0x18_32 + v1) % a1->f0x20_32) * 368);
        v14 = *(float_u *)(v13 + 164);
        v15 = f32_min_x86(f32_max_x86((as_f32((uint32_t)a2) - *(float_u *)(v13 + 352)) / *(float_u *)(v13 + 320), 0.0f), 1.0f);
        if (__builtin_expect(!!(*(uint32_u *)(v13 + 328) == 0 && v14 > v15), 0)) {
            if ((*(uint8_t *)(v13 + 332) & 2) != 0) {
                v2 = *(uint64_u *)(v13 + 336);
                *(uint64_u *)a3 = v2;
                return;
            }
            *(uint128_t *)local_328 = *(uint128_t *)(v13 + 16);
            v16 = *(ptr_u *)(v13 + 32);
            *(ptr_u *)&local_328[16] = v16;
            if (v16 != NULL) {
                v16->f0x10_32 = v16->f0x10_32 + 1;
            }
            *(v256_u *)&local_328[24] = *(v256_u *)(v13 + 40);
            *(uint64_u *)&local_328[56] = *(uint64_u *)(v13 + 72);
            *(uint64_u *)&local_328[64] = *(uint64_u *)(v13 + 80);
            *(uint64_u *)&local_328[72] = *(uint64_u *)(v13 + 88);
            *(uint64_u *)&local_328[80] = *(uint64_u *)(v13 + 96);
            v17 = *(v256_u *)(v13 + 104);
            v18 = *(v256_u *)(v13 + 136);
            v19 = *(v256_u *)(v13 + 196);
            *(v256_u *)&local_328[152] = *(v256_u *)(v13 + 168);
            *(v256_u *)&local_328[88] = v17;
            *(v256_u *)&local_328[120] = v18;
            *(v256_u *)&local_328[180] = v19;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)&local_328[212] = *(uint32_u *)(v13 + 228);
            sub_141623cc0(local_228);
            *(uint128_t *)local_248 = 0;
            *(uint64_u *)&local_248[16] = 0xffffffff;
            *(uint8_t *)&local_248[24] = 0;
            local_360 = 0;
            sub_1416849b0(local_228, v13, 0, local_328, (void *)a1 + 100, 0, local_248, __unset(stack_40), __unset(stack_48));
            v20 = *(uint64_u *)&local_228[240];
            v21 = *(uint64_u *)(v13 + 240);
            v22 = v_shuffle32x4(v20, v20, 0, 1, 4, 4);
            v23 = *(uint128_u *)&local_228[248];
            v24 = v_shuffle32x4(v21, v21, 0, 1, 4, 4);
            v25 = v_fsub32x4(v24, v22);
            v26 = v_fadd32x4(v25, v24);
            v27 = *(uint32_u *)&local_228[260];
            local_338 = v23;
            v28 = v_fadd32x4(v26, v_fsub32x4(v23, v22));
            v29 = *(uint32_u *)&local_228[256];
            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            *(uint128_t *)&local_228[240] = insert128(v26, (uint64_t)v28, 64, 64);
            v31 = *(float_u *)&local_228[108];
            v32 = *(uint32_u *)&local_228[108];
            local_348 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
            v33 = (uint128_t)as_u32(v31 * 0.63661975f);
            v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
            v35 = (v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v36 = v_ftosi_rtz32x4(v_fadd32x4(v34, v35));
            v37 = v_sitof32x4(v36);
            v38 = v_fmuladd32x4(v37, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v37, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v32, v32, 0, 0, 0, 0)));
            v39 = v_fmul32x4(v38, v38);
            v40 = v_fmuladd32x4(v_fmul32x4(v39, v38), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v38);
            v41 = v36 & u128(0x100000001, 0x100000001);
            v42 = v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v43 = v_select32x4(v_eq32x4(v41, 0), v40, v42);
            v44 = v_select32x4(v_sub32x4(0, v41), v40, v42);
            v45 = (uint64_t)v25;
            v46 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v36, v_eq32x4(v35, v35)) & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v36 & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
            v47 = as_f32((uint32_t)*(uint128_u *)&a1->f0x6c_32);
            v48 = a1->f0x68_f32;
            v49 = v_fmul32x4(v_shuffle32x4(v46, v46, 0, 2, 5, 7), v_shuffle64x2(v45, v45, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000));
            v50 = v_shuffle32x4(v30, local_338, 0, 1, 6, 7);
            v51 = v_shuffle32x4(local_348, v30 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
            v52 = -(*(uint32_u *)&local_228[332] & 1);
            if (__builtin_expect(!!(v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) == 0), 0)) {
                v53 = v47 * *(float_u *)&local_228[172];
            } else {
                v53 = v47 * *(float_u *)&local_228[168];
            }
            v54 = v_shuffle32x4((uint128_t)as_u32(v53), (uint128_t)as_u32(v53), 0, 0, 0, 0);
            v55 = *(ptr_u *)&local_228[32];
            v56 = (uint128_t)as_u32((*(float_u *)&local_228[176] + -0.5f) * v48);
            v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
            v58 = *(uint64_u *)(v13 + 336);
            v59 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 3, 6, 6), v54, v_fmuladd32x4(v57, v_select32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v51 ^ u128(0x8000000080000000, 0x8000000080000000), v51), v_shuffle32x4(v28, v28, 0, 1, 4, 4)));
            if (__builtin_expect(!!(v55 != NULL), 0)) {
                v60 = v55->f0x10_32;
                v55->f0x10_32 = v60 - 1;
                if (v60 == 1) {
                    VCALL(v55, 0)(v55, 1, v54, v57);
                }
            }
            v61 = *(ptr_u *)&local_328[16];
            v62 = (uint128_t)as_u32(v15 / v14);
            if (v61 != NULL) {
                v63 = v61->f0x10_32;
                v61->f0x10_32 = v63 - 1;
                if (v63 == 1) {
                    VCALL(v61, 0)(v61, 1);
                }
            }
            v2 = v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v58, v58, 0, 1, 4, 4), v59), v_shuffle32x4(v62, v62, 0, 0, 0, 0), v59);
            *(uint64_u *)a3 = v2;
            return;
        }
        if (!(v14 > v15)) {
            v64 = *(uint64_u *)(v13 + 344);
            v65 = v_shuffle32x4(v64, v64, 0, 1, 4, 4);
            v66 = (uint128_t)as_u32((v15 - v14) / (1.0f - v14));
            v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
            v68 = *(uint64_u *)(v13 + 336);
            v69 = v_shuffle32x4(v68, v68, 0, 1, 4, 4);
            if (*(uint8_t *)(v13 + 356) == 1) {
                v70 = v_fmin_x86_32x4(v_fmax_x86_32x4(v67, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v71 = v_fround_rdn32x4(v_fadd32x4(v70, v70));
                v72 = v_fmuladd32x4(v_fadd32x4(v71, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(v70, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
                v73 = v_fmul32x4(v72, v72);
                v74 = v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v2 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v71) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v72), v74, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v74, v72)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fsub32x4(v65, v69), v69);
                *(uint64_u *)a3 = v2;
                return;
            }
            v2 = v_fmuladd32x4(v_fsub32x4(v65, v69), v67, v69);
            *(uint64_u *)a3 = v2;
            return;
        }
        if (v1 != 0) {
            v75 = (struct s_140a58ba0_33 *)sub_1412eed20(a1, v1 - 1);
            v76 = *(uint64_u *)(v13 + 336);
            v77 = (uint64_t)v75 + ((uint64_t)((uint32_t)v75->f0x164_8 ^ 1) << 3) + 336;
            v78 = (uint128_t)as_u32(v15 / v14);
            v79 = v_shuffle32x4((uint128_t)*(uint64_u *)v77, (uint128_t)*(uint32_u *)v77, 0, 1, 4, 4);
            v2 = v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fsub32x4(v_shuffle32x4(v76, v76, 0, 1, 4, 4), v79), v79);
            *(uint64_u *)a3 = v2;
            return;
        }
        v2 = *(uint64_u *)(v13 + 336);
    }
    *(uint64_u *)a3 = v2;
    return;
}

int32_t sub_140a59320(struct s_140a59320_0 *a1, float a2)
{
    uint32_t v1, v3, v5, v7;
    uint64_t v2;
    void *v4, *v6;

    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0xffffffff;
    } else {
        v3 = a1->f0x18_32;
        v4 = (void *)a1->f0x10_64;
        v5 = a1->f0x20_32;
        if (*(float_u *)(v4 + (uint64_t)(v3 % v5) * 368 + 352) > a2 + *(float_u *)(a1->f0x0_64 + 72)) {
            return 0;
        }
        v2 = 0;
        do {
            v6 = v4 + (uint64_t)((uint32_t)(v3 + v2) % v5) * 368;
            if (*(float_u *)(v6 + 352) + *(float_u *)(v6 + 320) > a2) {
                return v2;
            }
            v7 = (uint32_t)v2 + 1;
            v2 = v7;
        } while (v1 != v7);
        v2 = v1 - 1;
    }
    return v2;
}

void sub_140a593b0(struct s_140a593b0_0 *a1, struct s_140a593b0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint64_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a3;
    v2 = v_fmul32x4(v_fmul32x4(v1, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v3 = a2->f0x10_64;
    v4 = v_fmuladd32x4(v1, *(uint128_u *)a4, v_shuffle32x4(v3, v3, 0, 1, 4, 4));
    local_78 = 0;
    local_68 = v4;
    local_88 = u128(0x42c8000042c80000, 0x42c8000042c80000);
    local_98 = 0;
    sub_140a59550(&local_e8, &local_68, &local_78, &local_88, &local_98);
    a1->f0x10_64 = local_e8;
    v5 = a2->f0x8_64;
    v6 = a2->f0x10_64;
    v7 = v_fmuladd32x4(v2, *(uint128_u *)a4, v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 1, 4, 4), *(uint128_u *)a3, v_shuffle32x4(v5, v5, 0, 1, 4, 4)));
    local_b8 = 0;
    local_a8 = v7;
    local_c8 = u128(0x4120000041200000, 0x4120000041200000);
    local_d8 = 0;
    sub_140a59550(&local_e8, &local_a8, &local_b8, &local_c8, &local_d8);
    a1->f0x8_64 = local_e8;
    v8 = a2->f0x0_64;
    v9 = a2->f0x8_64;
    v10 = a2->f0x10_64;
    a1->f0x0_64 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v1, u128(0x3eaaaaab3eaaaaab, 0x3eaaaaab3eaaaaab)), v2), *(uint128_u *)a4, v_fmuladd32x4(v2, v_shuffle32x4(v10, v10, 0, 1, 4, 4), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 1, 4, 4), *(uint128_u *)a3, v_shuffle32x4(v8, v8, 0, 1, 4, 4))));
    a1->f0x18_32 = a2->f0x18_32;
    return;
}

void *sub_140a59550(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a2;
    v3 = v_fmul32x4(v2, v2);
    v4 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = rsqrtps(v5);
    v7 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5);
    v8 = rcpps(v7);
    *(uint128_t *)a1 = v_select32x4(v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v7, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717))), *(uint128_u *)v1, v_fmul32x4(v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v7, *(uint128_u *)a3), *(uint128_u *)a4), v2), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8)));
    return v1;
}

void sub_140a59600(void *a1, float a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_140a59600_32 *v1, *v16;
    uint64_t v2, v3, v6, v8, v12;
    uint16_t v4;
    uint32_t v5, v10;
    void *v7, *v9, *v13, *v17, *v19;
    uint32_t v11;
    float v14, v15;
    uint128_t v18;
    uint64_t local_50;

    v1 = *(ptr_u *)a1;
    v2 = a6;
    v3 = a5;
    v4 = v1->f0x40_16;
    v5 = (uint64_t)v4 - 1;
    v6 = (uint32_t)(~(v5 >> 31) & v5);
    v7 = (void *)v1->f0x38_64;
    v8 = 0xffffffffffffffff;
    v9 = v7 + 168;
    while (v8 - v6 != -1) {
        v8 = v8 + 1;
        if (*(float_u *)v9 > a2) {
            v6 = (uint32_t)v8;
            break;
        }
        v9 = v9 + 88;
    }
    v10 = (int32_t)v6 < v5 ? (uint32_t)v6 : (uint32_t)v5;
    v11 = v10 + 1;
    if (v11 != v4) {
        v12 = (uint64_t)v11 * 88;
        v13 = v7 + (uint64_t)(uint32_t)v10 * 88;
        v14 = *(float_u *)(v13 + 80);
        v15 = (a2 - v14) / (*(float_u *)(v7 + v12 + 80) - v14);
        if (v15 > 0.0f && !(0.001f > v15)) {
            sub_145452560(v13, v13 + 48, *(uint64_u *)(v13 + 64), v1->f0x50_16, a3, v2, v3, a4);
            v16 = *(ptr_u *)a1;
            v17 = (void *)(v16->f0x38_64 + v12);
            sub_145452560(v17, v17 + 48, *(uint64_u *)(v17 + 64), v16->f0x50_16, a3, v2, v3, &local_50);
            v18 = *(uint64_u *)a4;
            *(uint64_u *)a4 = v_fmuladd32x4(v_fsub32x4((uint128_t)local_50, v18), v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v18);
            return;
        }
    }
    v19 = v7 + (uint64_t)(uint32_t)v10 * 88;
    sub_145452560(v19, v19 + 48, *(uint64_u *)(v19 + 64), v1->f0x50_16, a3, v2, v3, a4);
    return;
}
