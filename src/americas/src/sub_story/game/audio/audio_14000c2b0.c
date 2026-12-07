#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc9800.h"
#include "americas/src/sub_story/game/task/ai_144dc99d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

void sub_14000c2b0(void *a1, uint32_t a2, struct s_14000c980_2 *a3)
{
    uint8_t local_58[64];

    sub_14000c2f0(local_58, a1, a2);
    sub_14000c980(local_58, a1, a3);
    return;
}

void sub_14000c2f0(uint64_t a1, void *a2, int32_t a3)
{
    bool v1;
    uint64_t v2, v7, v13;
    struct s_14000c2f0_32 *v3;
    v256_t v4;
    uint32_t v5, v8, v10, v11, v12, v15;
    struct s_14000c2f0_33 *v6;
    float v9;
    struct s_14000c2f0_35 *v14;
    uint8_t local_178[88];
    uint32_t local_11c;
    uint8_t local_118[40];
    uint8_t local_f0[24];
    uint8_t local_d0[8];
    uint8_t local_c8[48];
    uint64_t local_98;
    uint64_t local_80;

    *(uint64_u *)&local_178[72] = a1;
    *(uint32_u *)local_d0 = 48;
    v1 = a3 < 1;
    if (v1) {
        v2 = 0;
    } else {
        v2 = (uint32_t)a3;
        memset(local_c8, 0, v2);
    }
    v3 = *(ptr_u *)&local_178[72];
    *(uint32_u *)&local_d0[4] = v2;
    sub_144dc99d0(v3, (uint32_t)(a3 - 1), a2, (uint32_t)a3);
    v4 = *(v256_u *)v3;
    *(ptr_u *)&local_178[80] = (void *)v3 + 40;
    *(uint8_t *)(local_178 + v3->f0x28_32 + 176) = 1;
    v5 = v3->f0x24_32;
    *(v256_u *)local_118 = v4;
    *(uint64_u *)&local_118[32] = 4;
    *(uint64_u *)&local_178[64] = v5;
    if (v5 != 0) {
        if (v5 > 4) {
            *(uint32_u *)&local_118[32] = v5;
        } else if (v5 == 4) {
            *(uint128_u *)local_f0 = *(uint128_u *)*(uint64_u *)&local_178[80];
            goto L_b6;
        }
        memcpy(local_f0, *(uint64_u *)&local_178[80], *(uint64_u *)&local_178[64] << 2);
    L_b6:
        *(uint32_u *)&local_118[36] = *(uint64_u *)&local_178[64];
    }
    v6 = *(ptr_u *)&local_178[72];
    v7 = v6->f0x38_64;
    v8 = v6->f0x20_32;
    *(uint64_u *)&local_f0[16] = v7;
    *(uint32_u *)&local_178[60] = v8;
    if (!v1) {
        v9 = as_f32((uint32_t)(v7 >> 32));
        v10 = a3;
        for (;;) {
            local_80 = 4;
            if ((uint8_t)sub_14000c710(a2, (uint32_t)a3, local_118, &local_80, &local_11c) == 0) break;
            v11 = local_11c;
            local_98 = 4;
            sub_14000c580(&local_80, v11, &local_98);
            if ((uint8_t)sub_144dc9800(&local_80, v11, &local_98, a2, a3, local_d0, local_118) == 0) break;
            if (v9 > *(float_u *)&local_f0[20]) {
                *(v256_u *)*(uint64_u *)&local_178[72] = *(v256_u *)local_118;
                v12 = *(uint32_u *)&local_118[36];
                *(uint64_u *)&local_178[64] = v12;
                if (v12 != 0) {
                    if (*(uint32_u *)&local_178[60] < v12) {
                        *(uint32_u *)&local_178[60] = v12;
                    }
                    if (v12 != 4) {
                        memcpy(*(uint64_u *)&local_178[80], local_f0, *(uint64_u *)&local_178[64] << 2);
                    } else {
                        *(uint128_u *)*(uint64_u *)&local_178[80] = *(uint128_u *)local_f0;
                    }
                }
                v13 = *(uint64_u *)&local_f0[16];
                *(uint64_u *)(*(uint64_u *)&local_178[72] + 56) = v13;
                v9 = as_f32((uint32_t)(v13 >> 32));
            }
            if (v10 == 1) break;
            v10 = v10 - 1;
        }
    }
    v14 = *(ptr_u *)&local_178[72];
    v15 = *(uint32_u *)&local_178[60];
    v14->f0x24_32 = *(uint64_u *)&local_178[64];
    v14->f0x20_32 = v15;
    return;
}

void sub_14000c580(void *a1, int32_t a2, struct s_14000c580_2 *a3)
{
    uint32_t v1, v2, v3, v6, v8, v9, v11, v12, v13, v14, v17, v18;
    float v4, v5, v10, v15, v16, v20, v21, v22;
    uint64_t v7, v19;

    v1 = a3->f0x4_32;
    *(uint32_u *)((void *)a3 + ((uint64_t)v1 << 2) + 8) = 0;
    *(uint32_u *)((void *)a3 + ((uint64_t)(v1 + 1) << 2) + 8) = 1;
    *(uint32_u *)((void *)a3 + ((uint64_t)(v1 + 2) << 2) + 8) = 2;
    *(uint32_u *)((void *)a3 + ((uint64_t)(v1 + 3) << 2) + 8) = 3;
    a3->f0x4_32 = v1 + 4;
    if (__builtin_expect(!!(a2 < 2), 0)) {
        return;
    }
    v2 = a3->f0x8_32;
    v3 = a3->f0xc_32;
    v4 = *(float_u *)(a1 + ((uint64_t)v2 << 3) + 8);
    v5 = *(float_u *)(a1 + ((uint64_t)v3 << 3) + 8);
    if (__builtin_expect(!!(a2 == 3), 0)) {
        if (__builtin_expect(!!(v4 > v5), 0)) {
            a3->f0x8_32 = v3;
            a3->f0xc_32 = v2;
            v4 = v5;
            v6 = v3;
            v7 = v3;
            v8 = v2;
        } else {
            v6 = v2;
            v7 = v2;
            v8 = v3;
        }
        v9 = a3->f0x10_32;
        v10 = *(float_u *)(a1 + ((uint64_t)v9 << 3) + 8);
        if (__builtin_expect(!!(v4 > v10), 0)) {
            a3->f0x8_32 = v9;
            a3->f0x10_32 = v6;
            v10 = *(float_u *)(a1 + (v7 << 3) + 8);
        } else {
            v6 = v9;
        }
        if (*(float_u *)(a1 + ((uint64_t)v8 << 3) + 8) > v10) {
            a3->f0xc_32 = v6;
            a3->f0x10_32 = v8;
            return;
        }
    } else if (a2 == 2) {
        if (v4 > v5) {
            a3->f0x8_32 = v3;
            a3->f0xc_32 = v2;
            return;
        }
    } else {
        if (v4 > v5) {
            a3->f0x8_32 = v3;
            a3->f0xc_32 = v2;
            v11 = v3;
            v12 = v2;
        } else {
            v11 = v2;
            v12 = v3;
        }
        v13 = a3->f0x10_32;
        v14 = a3->f0x14_32;
        v15 = *(float_u *)(a1 + ((uint64_t)v13 << 3) + 8);
        v16 = *(float_u *)(a1 + ((uint64_t)v14 << 3) + 8);
        if (v15 > v16) {
            a3->f0x10_32 = v14;
            a3->f0x14_32 = v13;
            v15 = v16;
            v17 = v14;
            v18 = v13;
        } else {
            v17 = v13;
            v18 = v14;
        }
        if (!(*(float_u *)(a1 + ((uint64_t)v11 << 3) + 8) > v15)) {
            v11 = v17;
        } else {
            a3->f0x8_32 = v17;
            a3->f0x10_32 = v11;
        }
        v19 = v12;
        v20 = *(float_u *)(a1 + (v19 << 3) + 8);
        v21 = *(float_u *)(a1 + ((uint64_t)v18 << 3) + 8);
        if (!(v20 > v21)) {
            v22 = v20;
            v18 = v19;
        } else {
            a3->f0xc_32 = v18;
            a3->f0x14_32 = v12;
            v22 = v21;
        }
        if (v22 > *(float_u *)(a1 + ((uint64_t)v11 << 3) + 8)) {
            a3->f0xc_32 = v11;
            a3->f0x10_32 = v18;
        }
    }
    return;
}

int8_t sub_14000c710(void *a1, uint32_t a2, struct s_14000c710_2 *a3, struct s_14000c710_3 *a4, uint64_t a5)
{
    void *v1, *v15, *v26, *v37, *v49;
    int32_t v2, v4, v5, v17, v28, v40;
    uint64_t v3;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v18, v19, v21, v22, v23, v24, v29, v30, v32, v33, v34, v35,
        v39, v41, v43, v44, v45, v46, v47;
    uint32_t v7, v16, v20, v27, v31, v38, v42, v50;
    float v14, v25, v36, v48;

    v1 = (void *)a5;
    *(uint32_u *)v1 = 0;
    v2 = a3->f0x34_32;
    if ((uint32_t)v2 == a3->f0x28_32) {
        v3 = (uint32_t)v2;
        v4 = 0;
    } else {
        v5 = v2 + 1;
        v6 = *(uint128_t *)((void *)a3 + 16);
        v7 = a4->f0x4_32;
        v8 = v_fsub32x4(*(uint128_t *)(a1 + ((int64_t)((uint32_t)v5 != a2 ? v5 : 0) << 4)), *(uint128_u *)(a1 + ((int64_t)v2 << 4)));
        v9 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
        a4->f0x4_32 = v7 + 1;
        v10 = (uint64_t)v_shuffle32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v6, 0, 4, 1, 5);
        v11 = (uint64_t)v8;
        v12 = v_fmul32x4(v_shuffle64x2(v11, v11, 0, 0), v_shuffle64x2(v10, v10, 0, 0));
        v13 = v_fmul32x4(v8, v8);
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v15 = (void *)a4 + ((uint64_t)v7 << 3);
        *(float_u *)(v15 + 8) = v14 * v14 / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        *(uint32_u *)(v15 + 12) = 3;
        v16 = *(uint32_u *)v1 + 1;
        *(uint32_u *)v1 = v16;
        v3 = a3->f0x28_32;
        v4 = v16;
    }
    if ((uint32_t)v3 != a3->f0x2c_32) {
        v17 = v3 + 1;
        v18 = a3->f0x4_32;
        v19 = v_fsub32x4(*(uint128_t *)(a1 + ((int64_t)((uint32_t)v17 != a2 ? v17 : 0) << 4)), *(uint128_u *)(a1 + ((int64_t)(int32_t)v3 << 4)));
        v20 = a4->f0x4_32;
        v21 = (uint64_t)v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)a3 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
        a4->f0x4_32 = v20 + 1;
        v22 = (uint64_t)v19;
        v23 = v_fmul32x4(v19, v19);
        v24 = v_fmul32x4(v_shuffle64x2(v22, v22, 0, 0), v_shuffle64x2(v21, v21, 0, 0));
        v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
        v26 = (void *)a4 + ((uint64_t)v20 << 3);
        *(float_u *)(v26 + 8) = v25 * v25 / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        *(uint32_u *)(v26 + 12) = 0;
        v27 = *(uint32_u *)v1 + 1;
        *(uint32_u *)v1 = v27;
        v3 = a3->f0x2c_32;
        v4 = v27;
    }
    if ((uint32_t)v3 != a3->f0x30_32) {
        v28 = v3 + 1;
        v29 = a3->f0x14_32;
        v30 = v_fsub32x4(*(uint128_t *)(a1 + ((int64_t)((uint32_t)v28 != a2 ? v28 : 0) << 4)), *(uint128_u *)(a1 + ((int64_t)(int32_t)v3 << 4)));
        v31 = a4->f0x4_32;
        v32 = (uint64_t)v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 16) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
        a4->f0x4_32 = v31 + 1;
        v33 = (uint64_t)v30;
        v34 = v_fmul32x4(v30, v30);
        v35 = v_fmul32x4(v_shuffle64x2(v33, v33, 0, 0), v_shuffle64x2(v32, v32, 0, 0));
        v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
        v37 = (void *)a4 + ((uint64_t)v31 << 3);
        *(float_u *)(v37 + 8) = v36 * v36 / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
        *(uint32_u *)(v37 + 12) = 1;
        v38 = *(uint32_u *)v1 + 1;
        *(uint32_u *)v1 = v38;
        v3 = a3->f0x30_32;
        v4 = v38;
    }
    if ((uint32_t)v3 != a3->f0x34_32) {
        v39 = *(uint128_t *)a3;
        v40 = v3 + 1;
        v41 = v_fsub32x4(*(uint128_t *)(a1 + ((int64_t)((uint32_t)v40 != a2 ? v40 : 0) << 4)), *(uint128_u *)(a1 + ((int64_t)(int32_t)v3 << 4)));
        v42 = a4->f0x4_32;
        v43 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
        v44 = (uint64_t)v_shuffle32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v39, 0, 4, 1, 5);
        a4->f0x4_32 = v42 + 1;
        v45 = (uint64_t)v41;
        v46 = v_fmul32x4(v_shuffle64x2(v45, v45, 0, 0), v_shuffle64x2(v44, v44, 0, 0));
        v47 = v_fmul32x4(v41, v41);
        v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
        v49 = (void *)a4 + ((uint64_t)v42 << 3);
        *(float_u *)(v49 + 8) = v48 * v48 / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
        *(uint32_u *)(v49 + 12) = 2;
        v50 = *(uint32_u *)v1 + 1;
        *(uint32_u *)v1 = v50;
        v4 = v50;
    }
    return v4 > 0;
}

void sub_14000c980(struct s_14000c980_0 *a1, void *a2, struct s_14000c980_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v22, v23, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54;
    void *v6, *v39, *v55;
    float v17, v18, v20, v21, v24;

    v1 = *(uint128_t *)(a2 + ((int64_t)(int32_t)a1->f0x34_32 << 4));
    v2 = *(uint128_t *)(a2 + ((int64_t)(int32_t)a1->f0x2c_32 << 4));
    v3 = *(uint128_t *)(a2 + ((int64_t)(int32_t)a1->f0x28_32 << 4));
    v4 = *(uint128_t *)(a2 + ((int64_t)(int32_t)a1->f0x30_32 << 4));
    v5 = *(uint128_t *)a1;
    v6 = (void *)a1 + 16;
    v7 = *(uint128_t *)v6;
    v8 = v_fmul32x4(v5, v_fadd32x4(v2, v1));
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v5, 0, 2, 4, 6), v_shuffle32x4(v8, v5, 1, 3, 5, 7));
    v10 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v5);
    v11 = v_fmul32x4(v7, v_fadd32x4(v4, v3));
    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
    v13 = a1->f0x38_32;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = rcpps(v14);
    *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v7, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v10), v_fmul32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmuladd32x4(v_fmuladd32x4(v15, v14, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15))));
    v16 = v_fmul32x4(v_fsub32x4(v2, v1), *(uint128_u *)a1);
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) * 0.5f;
    v18 = f32_sqrt(v17 * v17 / a1->f0x38_f32);
    a3->f0x30_f32 = v18;
    v19 = v_fmul32x4(v_fsub32x4(v4, v3), *(uint128_u *)v6);
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) * 0.5f;
    v21 = f32_sqrt(v20 * v20 / a1->f0x38_f32);
    a3->f0x34_f32 = v21;
    v22 = *(uint128_t *)a1;
    v23 = v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v24 = f32_max_x86(as_f32((uint32_t)v23), as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 7, 7)));
    if (__builtin_expect(!!(!(v21 > v18)), 1)) {
        v25 = (uint128_t)as_u32(-1.0f / v24);
        v26 = v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v22);
        v27 = v_fmul32x4(v26, v26);
        v28 = (uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = rsqrtps(v29);
        *(uint128_t *)((void *)a3 + 16) = v_fcmp_olt32x4(0, v29) & v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
        v31 = *(uint128_t *)v6;
        v32 = v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v33 = (uint128_t)as_u32(1.0f / f32_max_x86(as_f32((uint32_t)v32), as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 7, 7))));
        v34 = v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v31);
        v35 = v_fmul32x4(v34, v34);
        v36 = (uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = rsqrtps(v37);
        *(uint128_t *)((void *)a3 + 32) = v_fcmp_olt32x4(0, v37) & v_fmul32x4(v34, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38));
    } else {
        v39 = (void *)a3 + 16;
        v40 = (uint128_t)as_u32(1.0f / v24);
        v41 = v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v22);
        v42 = v_fmul32x4(v41, v41);
        v43 = (uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = rsqrtps(v44);
        v46 = v_fcmp_olt32x4(0, v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41);
        v47 = *(uint128_t *)v6;
        *(uint128_t *)v39 = v46;
        v48 = v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v49 = (uint128_t)as_u32(1.0f / f32_max_x86(as_f32((uint32_t)v48), as_f32((uint32_t)v_shuffle32x4(v48, v48, 1, 1, 7, 7))));
        v50 = v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v47);
        v51 = v_fmul32x4(v50, v50);
        v52 = (uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
        v54 = rsqrtps(v53);
        v55 = (void *)a3 + 32;
        *(uint128_t *)v55 = v_fcmp_olt32x4(0, v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v50);
        a3->f0x30_f32 = v21;
        a3->f0x34_f32 = v18;
        *(uint128_t *)v55 = v46;
        *(uint128_t *)v39 = *(uint128_t *)v55;
    }
    sub_144f1c310(a3, (void *)a3 + 64); return;
}
