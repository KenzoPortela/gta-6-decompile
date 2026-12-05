#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ef8970.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140073030.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1402264d0.h"
#include "unsorted/1404adea0.h"
#include "unsorted/1405e0460.h"
#include "unsorted/140613120.h"
#include "unsorted/140a03670.h"
#include "unsorted/141923e80.h"
#include "unsorted/142307410.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450af310.h"
#include "unsorted/1454d2530.h"
#include "unsorted/1454d2580.h"
#include "unsorted/1454d27a0.h"
#include "unsorted/145538d80.h"
#include "unsorted/145647140.h"

void sub_140ef8970(struct s_140ef8970_0 *a1)
{
    uint16_t v1, v6, v10, v13, v19;
    struct s_140ef8f90_0 *v2;
    void *v3, *v7, *v11, *v15, *v16, *v18, *v22, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33,
        *v34, *v35, *v36, *v37, *v38, *v39, *v40;
    uint64_t v4, v5, v8, v9, v12, v14, v17, v20, v24, v41;
    struct s_1405e0460_1 *v21;
    uint32_t v23;
    uint8_t local_60[32];

    v1 = a1->f0x18_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (void *)a1 + 8;
    } else {
        v3 = (void *)a1->f0x10_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v2 = (void *)a1 + 8;
        } else {
            v4 = 0;
            v5 = 1;
            v6 = v1;
            for (;;) {
                if (v3 != NULL) {
                    v7 = v3 + v4;
                    *(uint32_u *)(v7 + 48) = *(uint32_u *)v7;
                    sub_140ef8e80(v7 + 8);
                    v6 = a1->f0x18_16;
                }
                if (v5 >= v6) break;
                v3 = (void *)a1->f0x10_64;
                v4 = v4 + 296;
                v5 = v5 + 1;
            }
            v2 = (void *)a1 + 8;
            if (v6 == 0) goto L_b10;
        }
        v8 = 8;
        v9 = 0;
        do {
            sub_140ef8c70(a1->f0x10_64 + v8);
            v9 = v9 + 1;
            v8 = v8 + 296;
        } while (v9 < a1->f0x18_16);
    }
L_b10:
    v10 = a1->f0x30_16;
    if (v10 != 0) {
        v11 = (void *)a1->f0x28_64;
        if (v11 != NULL) {
            v12 = 8;
            v13 = v10;
            v14 = 1;
            for (;;) {
                if (v11 != NULL) {
                    v15 = v11 + v12;
                    *(uint32_u *)v15 = *(uint32_u *)(v15 - 8);
                    v13 = a1->f0x30_16;
                }
                if (v14 >= v13) break;
                v11 = (void *)a1->f0x28_64;
                v12 = v12 + 160;
                v14 = v14 + 1;
            }
        }
    }
    *(uint64_u *)local_60 = 0;
    *(uint32_u *)&local_60[8] = 0;
    *(uint128_u *)&local_60[16] = 0;
    sub_145538d80(local_60, 1);
    if (a1->f0x48_16 != 0) {
        v16 = (void *)a1->f0x40_64;
        if (v16 != NULL) {
            v17 = 0;
            for (;;) {
                if (v16 != NULL) {
                    v18 = v16 + v17 * 56;
                    *(uint32_u *)(v18 + 16) = *(uint32_u *)v18;
                    v19 = *(uint16_u *)(v18 + 40);
                    if (v19 != 0) {
                        v20 = 0;
                        do {
                            v21 = *(ptr_u *)(*(uint64_u *)(v18 + 32) + v20);
                            if (v21 != NULL) {
                                sub_1405e0460(local_60, v21);
                            }
                            v20 = v20 + 24;
                        } while ((uint64_t)((uint32_t)v19 << 3) * 3 != v20);
                    }
                }
                v17 = v17 + 1;
                if (v17 >= a1->f0x48_16) break;
                v16 = (void *)a1->f0x40_64;
            }
        }
    }
    sub_141923e80(local_60);
    sub_140ef8f90(v2);
    v22 = *(ptr_u *)&local_60[24];
    v23 = *(uint32_u *)&local_60[16];
    if (__builtin_expect(!!(v23 != 0), 0)) {
        v24 = 0;
        do {
            v25 = v22 + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v25 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v25 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v25 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v25 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v25 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v25 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v25 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v25 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v25 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v25 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v25 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v25 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v25 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v25 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v25 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 272;
        } while ((uint64_t)v23 * 272 != v24);
        v22 = *(ptr_u *)&local_60[24];
    }
    *(uint32_u *)&local_60[20] = 0;
    if (v22 != NULL) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&local_60[16] = 0;
    *(uint64_u *)&local_60[24] = 0;
    if (__builtin_expect(!!(*(uint16_u *)&local_60[10] != 0), 0)) {
        v41 = *(uint64_u *)local_60;
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
    }
    return;
}

void sub_140ef8c70(struct s_140ef8c70_0 *a1)
{
    struct s_140ef8c70_32 *v1;
    uint64_t v2;
    struct s_140ef8c70_33 *v3;
    struct s_140ef8c70_34 *v4;
    int32_t v5;
    void *v6, *v9;
    int64_t v7, v11, v12;
    struct s_140ef8c70_35 *v8;
    uint32_t v10;
    uint32_t local_34;

    if (a1->f0x118_8 != 0) {
        return;
    }
    a1->f0x118_8 = 1;
    v1 = *(ptr_u *)&g_1492c7410;
    v2 = sub_140ef8e20(v1->f0x10_64, v1->f0x18_16, a1->f0x2c_32);
    a1->f0x0_64 = v2;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    sub_140ef8c70(v2);
    v3 = (struct s_140ef8c70_33 *)sub_1450af430(v2);
    a1->f0x60_32 = a1->f0x60_32 | v3->f0x0_32;
    a1->f0x64_32 = a1->f0x64_32 | v3->f0x4_32;
    a1->f0x68_32 = a1->f0x68_32 | v3->f0x8_32;
    a1->f0x6c_32 = a1->f0x6c_32 | v3->f0xc_32;
    a1->f0x70_32 = a1->f0x70_32 | v3->f0x10_32;
    a1->f0x74_32 = a1->f0x74_32 | v3->f0x14_32;
    a1->f0x78_32 = a1->f0x78_32 | v3->f0x18_32;
    a1->f0x7c_32 = a1->f0x7c_32 | v3->f0x1c_32;
    a1->f0x80_32 = a1->f0x80_32 | v3->f0x20_32;
    a1->f0x84_32 = a1->f0x84_32 | v3->f0x24_32;
    a1->f0x88_32 = a1->f0x88_32 | v3->f0x28_32;
    a1->f0x8c_32 = a1->f0x8c_32 | v3->f0x2c_32;
    a1->f0x90_32 = a1->f0x90_32 | v3->f0x30_32;
    a1->f0x94_32 = a1->f0x94_32 | v3->f0x34_32;
    a1->f0x98_32 = a1->f0x98_32 | v3->f0x38_32;
    a1->f0x9c_32 = a1->f0x9c_32 | v3->f0x3c_32;
    a1->f0xa0_32 = a1->f0xa0_32 | v3->f0x40_32;
    a1->f0xa4_32 = a1->f0xa4_32 | v3->f0x44_32;
    a1->f0xa8_32 = a1->f0xa8_32 | v3->f0x48_32;
    a1->f0xac_32 = a1->f0xac_32 | v3->f0x4c_32;
    a1->f0xb0_32 = a1->f0xb0_32 | v3->f0x50_32;
    a1->f0xb4_32 = a1->f0xb4_32 | v3->f0x54_32;
    v4 = (struct s_140ef8c70_34 *)a1->f0x0_64;
    v5 = v4->f0xc0_32;
    if (v5 < 1) {
        return;
    }
    v6 = (void *)v4->f0xb8_64;
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)(v6 + (v7 << 3));
        if (v8 != NULL) break;
        v7 = v7 + 1;
        if (v5 == v7) {
            return;
        }
    }
    v9 = (void *)a1 + 184;
    for (;;) {
        local_34 = v8->f0x0_32;
        v10 = v8->f0x4_32;
        if (__builtin_expect(!!(v10 < *(uint32_u *)sub_1454d2610(v9, &local_34)), 0)) {
            *(uint32_u *)sub_1454d2610(v9, &local_34) = v10;
        }
        v8 = (struct s_140ef8c70_35 *)v8->f0x8_64;
        if (v8 != NULL) continue;
        v11 = (int32_t)v4->f0xc0_32;
        v12 = (int32_t)v7;
        for (;;) {
            v7 = v12 + 1;
            if (v7 >= v11) {
                return;
            }
            v8 = *(ptr_u *)(v4->f0xb8_64 + (v12 << 3) + 8);
            if (v8 != NULL) break;
            v12 = v7;
        }
    }
}

void *sub_140ef8e20(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v5;
    void *v3;
    int64_t v4;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = v1;
    v3 = a1;
    v4 = v1;
    do {
        v2 = v2 >> 1;
        v5 = v2 * 296;
        if (*(uint32_u *)(v3 + v5) < a3) {
            v2 = ~v2 + v4;
            v3 = v3 + 296 + v5;
        }
        v4 = v2;
    } while (v4 > 0);
    if (__builtin_expect(!!((uint64_t)v3 != (uint64_t)a1 + v1 * 296 && *(uint32_u *)v3 == a3), 0)) {
        return v3 + 8;
    }
    return NULL;
}

void sub_140ef8e80(struct s_140ef8e80_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1;
    uint64_t v2, v5, v9, v10, v11;
    uint32_t v3, v4, v7;
    struct s_140ef8e80_32 *v6;
    struct s_140ef8e80_33 *v8;
    uint8_t local_58[8];
    uint8_t local_50[12];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0x58_16;
    __chkstk();
    v2 = (uint64_t)local_58 - ((uint32_t)v1 << 4);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = 0;
        v3 = 0;
        v4 = 0;
        do {
            v6 = *(ptr_u *)&g_1492c7410;
            v7 = *(uint32_u *)(a1->f0x50_64 + (v5 << 2));
            v8 = (struct s_140ef8e80_33 *)sub_1454d2530(v6->f0x40_64, v6->f0x48_16, v7);
            if (v8 == NULL) goto continue_b5;
            v9 = VCALL(v8, 2)(v8, __noarg, v7);
            if ((int32_t)v9 <= 700) {
                v10 = v2 + ((uint64_t)v3 << 4);
                *(uint32_u *)v10 = v9;
                *(uint16_u *)(v10 + 4) = v5;
                *(ptr_u *)(v10 + 8) = v8;
                v11 = (uint64_t)a1 + ((uint64_t)((uint32_t)v9 >> 5) << 2) + 96;
                *(uint32_u *)v11 = *(uint32_u *)v11 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
                sub_1454d2580(a1, v8);
                v3 = v3 + 1;
                v4 = v4 + 1;
            }
        continue_b5:
            v5 = v5 + 1;
        } while (v1 != v5);
    }
    *(uint64_u *)local_50 = v2;
    *(uint32_u *)&local_50[8] = v3;
    sub_1454d27a0(a1, local_50, v4);
    return;
}

void sub_140ef8f90(struct s_140ef8f90_0 *a1)
{
    uint128_t xmm7;
    uint128_t v1, v21, v26, v33, v37, v41, v46, v53, v57;
    uint64_t v2, v3, v6, v7, v8, v10, v15, v18, v22, v23, v28, v34, v35, v42, v43, v48, v54, v55;
    struct s_140ef8f90_32 *v4;
    uint32_t v5, v16;
    bool v9;
    void *v11, *v12, *v14, *v17, *v19, *v20, *v24, *v25, *v29, *v30, *v31, *v32, *v39, *v40, *v44, *v45,
        *v49, *v50, *v51, *v52, *v59;
    uint16_t v13, v60;
    v256_t v27, v36, v38, v47, v56, v58;
    struct s_140a03670_0 *v61;

    if (a1->f0x10_16 != 0) {
        v1 = v_eq32x4(xmm7, xmm7);
        v2 = 0;
        do {
            v3 = a1->f0x8_64 + v2 * 296;
            v4 = *(ptr_u *)&g_1477b15c0;
            v5 = *(uint32_u *)(v3 + 48);
            v6 = v4->f0x20_64;
            for (;;) {
                if ((uint32_t)v6 != 0xfffffe) goto continue_140ef8ff5;
                __trap("bp");
            continue_140ef8ff5:
                v7 = (uint64_t)(uint32_t)v6 << 2;
                v8 = v4->f0x20_64;
                v9 = v6 == v8;
                v4->f0x20_64 = v9 ? (*(uint32_u *)(v4->f0x28_64 + v7) & 0xffffff) | (v6 & 0xffffffff00000000) : v8;
                if (v6 != v8) {
                    v6 = v9 ? v6 : v8;
                } else {
                    break;
                }
            }
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v10 = v4->f0x28_64 + v7;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v4->f0x30_32;
            v11 = (void *)v4->f0x0_64;
            if (v11 == NULL) {
                __trap("bp");
            }
            v12 = v11 + v4->f0x8_32 * (uint32_t)v6;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v12);
            }
            sub_142307410(v12, v5, v3 + 8);
            v13 = *(uint16_u *)&g_1477b15d8;
            v14 = *(ptr_u *)&g_1477b15d0;
            *(uint8_t *)&g_1477b15c8 = 0;
            if (v13 != *(uint16_u *)&g_1477b15e0) {
                v15 = v13;
                goto continue_b45;
            }
            v16 = (uint32_t)v13 + 16;
            v17 = (void *)sub_144d9c140(8, v16 << 4);
            v18 = (uint32_t)v13 << 4;
            memcpy(v17, v14, v18);
            v19 = v17 + v18;
            v20 = v19 + 16;
            v21 = v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)(uint64_t)v20, 0, 2);
            v22 = v_truncsats32to16x4(v_eq64x2(v21, 0));
            v23 = v_truncsats32to16x4((((uint128_t)v22 << 64) | v22) ^ v1);
            if (((uint8_t)v23 & 1) != 0) {
                *(uint32_u *)v19 = 0;
            }
            v24 = v19 + 32;
            v25 = v19 + 48;
            if (((uint8_t)(v23 >> 16) & 1) != 0) {
                *(uint32_u *)v20 = 0;
            }
            v26 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v24, (uint128_t)(uint64_t)v25, 0, 2), v21), *(v256_u *)&g_145f437e0));
            v27 = concat256_128(v26, v26);
            v28 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v28 & 1) != 0) {
                *(uint32_u *)v24 = 0;
            }
            if (((uint8_t)(v28 >> 16) & 1) != 0) {
                *(uint32_u *)v25 = 0;
            }
            v29 = v19 + 96;
            v30 = v19 + 112;
            v31 = v19 + 64;
            v32 = v19 + 80;
            v33 = v_shuffle64x2((uint128_t)(uint64_t)v31, (uint128_t)(uint64_t)v32, 0, 2);
            v34 = v_truncsats32to16x4(v_eq64x2(v33, 0));
            v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v1);
            if (((uint8_t)(v35 >> 32) & 1) != 0) {
                *(uint32_u *)v31 = 0;
            }
            if (((uint8_t)(v35 >> 48) & 1) != 0) {
                *(uint32_u *)v32 = 0;
            }
            v36 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v29, (uint128_t)(uint64_t)v30, 0, 2), v33), *(v256_u *)&g_145f437e0);
            v37 = v_truncsats32to16x8(v36);
            v38 = concat256_128(v37, v37);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)v29 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)v30 = 0;
            }
            v39 = v19 + 128;
            v40 = v19 + 144;
            v41 = v_shuffle64x2((uint128_t)(uint64_t)v39, (uint128_t)(uint64_t)v40, 0, 2);
            v42 = v_truncsats32to16x4(v_eq64x2(v41, 0));
            v43 = v_truncsats32to16x4((((uint128_t)v42 << 64) | v42) ^ v1);
            if (((uint8_t)v43 & 1) != 0) {
                *(uint32_u *)v39 = 0;
            }
            v44 = v19 + 160;
            v45 = v19 + 176;
            if (((uint8_t)(v43 >> 16) & 1) != 0) {
                *(uint32_u *)v40 = 0;
            }
            v46 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v44, (uint128_t)(uint64_t)v45, 0, 2), v41), *(v256_u *)&g_145f437e0));
            v47 = concat256_128(v46, v46);
            v48 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v48 & 1) != 0) {
                *(uint32_u *)v44 = 0;
            }
            if (((uint8_t)(v48 >> 16) & 1) != 0) {
                *(uint32_u *)v45 = 0;
            }
            v49 = v19 + 192;
            v50 = v19 + 224;
            v51 = v19 + 208;
            v52 = v19 + 240;
            v53 = v_shuffle64x2((uint128_t)(uint64_t)v49, (uint128_t)(uint64_t)v51, 0, 2);
            v54 = v_truncsats32to16x4(v_eq64x2(v53, 0));
            v55 = v_truncsats32to16x4((((uint128_t)v54 << 64) | v54) ^ v1);
            if (((uint8_t)(v55 >> 32) & 1) != 0) {
                *(uint32_u *)v49 = 0;
            }
            if (((uint8_t)(v55 >> 48) & 1) != 0) {
                *(uint32_u *)v51 = 0;
            }
            v56 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v50, (uint128_t)(uint64_t)v52, 0, 2), v53), *(v256_u *)&g_145f437e0);
            v57 = v_truncsats32to16x8(v56);
            v58 = concat256_128(v57, v57);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)v50 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v56, v56, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)v52 = 0;
            }
            if (v14 != NULL) {
                sub_144d9c130(v14);
            }
            v15 = *(uint16_u *)&g_1477b15d8;
            *(ptr_u *)&g_1477b15d0 = v17;
            *(uint16_u *)&g_1477b15e0 = v16;
            v14 = v17;
        continue_b45:
            v2 = v2 + 1;
            *(uint16_u *)&g_1477b15d8 = v15 + 1;
            v59 = v14 + ((uint32_t)(uint16_t)v15 << 4);
            *(uint32_u *)v59 = v5;
            *(ptr_u *)(v59 + 8) = v12;
        } while (v2 < a1->f0x10_16);
    }
    if (*(uint8_t *)&g_1477b15c8 == 0) {
        v60 = *(uint16_u *)&g_1477b15d8;
        if (v60 != 0) {
            v61 = *(ptr_u *)&g_1477b15d0;
            sub_140a03670(v61, (void *)v61 + ((uint32_t)v60 << 4), v60);
        }
        *(uint8_t *)&g_1477b15c8 = 1;
    }
    return;
}
