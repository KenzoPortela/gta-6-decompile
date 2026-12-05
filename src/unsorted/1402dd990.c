#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402dd990.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140008a30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019db0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040120.h"
#include "unsorted/1400461f0.h"
#include "unsorted/140058310.h"
#include "unsorted/140070be0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1400ea7d0.h"
#include "unsorted/140465670.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e3bfd0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144ed1440.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/144fd2940.h"
#include "unsorted/1451a0360.h"
#include "unsorted/1451a0bc0.h"
#include "unsorted/1451a0c50.h"
#include "unsorted/1451a0cb0.h"
#include "unsorted/1455db8cc.h"

void sub_1402dd990(void)
{
    uint64_t v1, v2, v6, v8, v13, v14, v17, v18, v19, v20, v23, v26, v28, v30, v32;
    void *v3;
    float v4, v12;
    int32_t v5, v11;
    uint32_t v7, v34;
    uint8_t v9;
    uint128_t v10, v15, v16;
    struct s_1402dd990_36 *v21;
    struct s_1402dd990_39 *v22;
    bool v24;
    struct s_1402dd990_40 *v25;
    struct s_1402dd990_41 *v27;
    struct s_1402dd990_42 *v29;
    struct s_1402dd990_43 *v31;
    struct s_1402dd990_38 *v33;
    uint8_t local_b9[9];
    uint8_t local_b0[24];
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[12];

    if (*(uint64_u *)&g_147c84630 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147c86158;
    v2 = (v1 << 11) + (v1 << 2);
    *(uint32_u *)&g_147c8514c = 0;
    v3 = (void *)g_147c85950 + v2;
    *(uint32_u *)v3 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144f7b6a0() != 0), 1)) {
        return;
    }
    v4 = *(float_u *)&g_14a91d744;
    if (v4 != 0.0f) {
        return;
    }
    sub_1451a0360();
    v5 = *(uint32_u *)&g_147c8514c;
    if (v5 > 0) {
        *(ptr_u *)local_78 = (void *)&g_147c8464c;
        *(uint32_u *)&local_78[8] = v5;
        sub_1402ded00(local_78);
    }
    if (*(int32_u *)v3 <= 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v7 = *(uint32_u *)v6;
    if (((uint8_t)v7 & 6) != 0) {
        v8 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v9 = *(uint32_u *)v6;
        } else {
            v9 = v7;
        }
        if ((v9 & 0x20) == 0) {
            v8 = 88;
        } else {
            v8 = 92;
        }
    }
    v10 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v8) * 1840);
    v11 = *(uint32_u *)v3;
    if (v11 < 1) {
        v12 = 0.0f;
    } else {
        v13 = 0;
        v12 = 0.0f;
        do {
            v14 = v13 + 16;
            v15 = v_fsub32x4(v10, (uint128_t)*(uint64_u *)((void *)&g_147c85150 + v2 + v13));
            v16 = v_fmul32x4(v15, v15);
            v12 = f32_max_x86(v12, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))));
            v13 = v14;
        } while ((uint64_t)((int64_t)v11 << 4) != v13);
    }
    if (__builtin_expect(!!(*(uint16_u *)&g_14a91d390 == 0), 1)) {
        return;
    }
    v17 = 0;
    v18 = 0;
    v19 = 0;
    do {
        v20 = *(uint32_u *)(*(uint64_u *)&g_14a91d388 + v17);
        *(uint64_u *)local_b0 = 0x1ffff;
        *(ptr_u *)&local_b0[8] = (void *)&g_14a91d310;
        *(uint64_u *)&local_b0[16] = v18;
        v21 = (struct s_1402dd990_36 *)sub_140058310(local_b0, v20, local_b9, 0, 0, 0);
        if (__builtin_expect(!!(v21 != NULL && *(uint16_u *)(v21->f0x0_64 + 64) != 0), 0)) {
            local_98 = v10;
            sub_1402dde10(v21, local_88, &local_98);
            v21->f0x3f8_f32 = f32_sqrt(v12);
            if (__builtin_expect(!!(*(uint8_t *)local_b9 == 1), 0)) {
                sub_140b6c9d0(v21);
                v21->f0x3bc_32 = v21->f0x3bc_32 | 0x5000080;
                v22 = *(ptr_u *)(v21->f0x0_64 + 72);
                *(ptr_u *)&local_b9[1] = v22;
                if (v22 == NULL) {
                    v23 = 0xffffffff;
                } else {
                    v23 = sub_144e90430(v22->f0x0_64, v22->f0x8_16, 0x50032cdc);
                }
                v24 = v18 > 3;
                if (v24) {
                    __trap("bp");
                }
                v25 = *(ptr_u *)&local_b9[1];
                *(uint32_u *)*(uint64_u *)(g_14638df08 + v19) = v23;
                *(ptr_u *)&local_b9[1] = v25;
                if (v25 == NULL) {
                    v26 = 0xffffffff;
                } else {
                    v26 = sub_144e90430(v25->f0x0_64, v25->f0x8_16, 0x847b0052);
                }
                if (v24) {
                    __trap("bp");
                }
                v27 = *(ptr_u *)&local_b9[1];
                *(uint32_u *)*(uint64_u *)(g_14638df28 + v19) = v26;
                *(ptr_u *)&local_b9[1] = v27;
                if (v27 == NULL) {
                    v28 = 0xffffffff;
                } else {
                    v28 = sub_144e90430(v27->f0x0_64, v27->f0x8_16, 0x5d0d7ad0);
                }
                if (v24) {
                    __trap("bp");
                }
                v29 = *(ptr_u *)&local_b9[1];
                *(uint32_u *)*(uint64_u *)(g_14638df48 + v19) = v28;
                *(ptr_u *)&local_b9[1] = v29;
                if (v29 == NULL) {
                    v30 = 0xffffffff;
                } else {
                    v30 = sub_144e90430(v29->f0x0_64, v29->f0x8_16, 0x2c8e37f9);
                }
                if (v24) {
                    __trap("bp");
                }
                v31 = *(ptr_u *)&local_b9[1];
                *(uint32_u *)*(uint64_u *)(g_14638df68 + v19) = v30;
                if (v31 == NULL) {
                    v32 = 0xffffffff;
                } else {
                    v32 = sub_144e90430(v31->f0x0_64, v31->f0x8_16, 0x7ec731e0);
                }
                if (v24) {
                    __trap("bp");
                }
                *(uint32_u *)*(uint64_u *)(g_14638df88 + v19) = v32;
            }
            v33 = (struct s_1402dd990_38 *)sub_144ed1510(v21->f0x8_32);
            if (v33 != NULL && v33->f0x380_32 == 1) {
                v34 = v33->f0x60a8_32;
                if (v34 != 0xffff) {
                    if (v18 > 3) {
                        __trap("bp");
                    }
                    *(uint32_u *)*(uint64_u *)(g_14638dfa8 + v19) = v34;
                    goto continue_b27;
                }
            }
        }
        *(uint32_u *)v3 = 0;
    continue_b27:
        v18 = v18 + 1;
        v17 = v17 + 36;
        v19 = v19 + 8;
    } while (v18 < *(uint16_u *)&g_14a91d390);
    return;
}

uint128_t sub_1402dde10(void *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t v2;

    v1 = a1 + 448;
    *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)v1);
    *(uint64_u *)(a1 + 400) = 0x3f800000;
    *(uint64_u *)(a1 + 408) = 0;
    *(uint64_u *)(a1 + 416) = 0x3f80000000000000;
    *(uint64_u *)(a1 + 424) = 0;
    *(uint64_u *)(a1 + 432) = 0;
    *(uint64_u *)(a1 + 440) = 0x3f800000;
    *(uint128_t *)v1 = 0;
    v2 = *(uint128_t *)a3;
    *(uint128_t *)v1 = v2;
    return v2;
}

void sub_1402dde70(struct s_1402dde70_0 *a1, struct s_1402dde70_1 *a2, struct s_1402dde70_2 *a3, uint8_t a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v10, v11, v12, v14, v15, v17, v19, v21, v32, v34, v35, v36,
        v37, v40, v41, v42, v44, v52, v53, v57;
    float v8, v9, v13, v18, v27, v28, v29, v30, v38, v43, v45, v46, v47, v48, v60, v61;
    uint32_t v16, v25, v26, v55, v59;
    uint8_t v20;
    uint64_t v22, v23, v33, v50, v51, v54, v58, v62, v63, v64;
    void *v24, *v31;
    int32_t v39, v49, v56;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_10c[20];
    uint128_t local_f8;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a5;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_fmuladd32x4(v4, v_fsub32x4((uint128_t)a3->f0x8_64, v2), v2);
    v6 = v_fmuladd32x4(v4, v_fsub32x4((uint128_t)a3->f0x0_64, v1), v1);
    v7 = v_fmul32x4(v5, v5);
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = (uint128_t)as_u32(v9 * -0.5f * f32_fma(v9, v8 * v9, -3.0f));
    v11 = v8 > 0.0f;
    v12 = v_ashr32x4(v_shl32x4(v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v5);
    v13 = a2->f0x10_f32;
    v14 = sub_1402de3b0(f32_fma(as_f32((uint32_t)v4), a3->f0x10_f32 - v13, v13), a4);
    a1->f0x20_32 = v14;
    v15 = sub_1402de360(v14);
    a1->f0x0_f32 = a1->f0x0_f32 - as_f32((uint32_t)v15);
    v16 = 1;
    do {
        sub_1402de410(v16, a1, &local_118, local_10c, &local_110, &local_11c, &local_114);
        v17 = a1->f0x1c_32;
        v18 = 0.3f + as_f32(local_110);
        v19 = *(uint32_u *)local_10c;
        v20 = a6;
        v21 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v6);
        *(uint128_t *)&local_10c[4] = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        if (__builtin_expect(!!(v20 != 0), 1)) {
            v22 = *(uint32_u *)&g_147c86158;
            v23 = (v22 << 11) + (v22 << 2);
            v24 = (void *)g_147c85950 + v23;
            v25 = *(uint32_u *)v24;
            if (__builtin_expect(!!(v25 != 128), 1)) {
                v26 = local_114;
                v27 = as_f32(local_118);
                v28 = as_f32(local_11c);
                v29 = *(float_u *)&g_14a91d39c;
                v30 = *(float_u *)(*(uint64_u *)&g_14a91d320 + (uint64_t)v26 * 48 + 24);
                v31 = (void *)sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0);
                v32 = v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 1, 6, 4), insert128(0x3e99999a, as_u32(v18), 0, 32), 0, 1, 4, 3);
                local_f8 = v_shuffle32x4(v32, 0x41200000, 0, 1, 2, 4);
                v33 = sub_144e3bfd0(v31, &local_f8);
                if (__builtin_expect(!!(v30 >= v27 && v28 >= v29 && (uint32_t)v33 != 0), 0)) {
                    v34 = *(uint128_t *)(v31 + 240);
                    v35 = v_fsub32x4(v34, v32);
                    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                    v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
                    if (__builtin_expect(!!(!(v38 > 2500.0f)), 0)) {
                        if (__builtin_expect(!!(!(v38 > 100.0f)), 0)) {
                            v39 = 2;
                        } else {
                            v40 = v_fsub32x4(v21, v34);
                            v41 = v_fmul32x4(v40, v40);
                            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                            v43 = as_f32(rsqrtss((uint32_t)v42));
                            v44 = v_fmul32x4(v12, v40);
                            v45 = v43 * -0.5f * f32_fma(v43, as_f32((uint32_t)v42) * v43, -3.0f);
                            v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
                            v47 = f32_max_x86(f32_fma(-v46, v45, -0.0f), v46 * v45);
                            v48 = v47 + v47;
                            v39 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v48 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v48);
                        }
                    } else {
                        v39 = 0;
                    }
                    v49 = ~(v39 >> 31) & v39;
                    v50 = (uint32_t)-v49;
                    v51 = v25;
                    for (;;) {
                        *(uint32_u *)v24 = v51 + 1;
                        v52 = (uint128_t)as_u32((float)(int32_t)v50 * 0.5f);
                        v53 = v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v12, v12, 1, 0, 6, 7));
                        v54 = v23 + (uint64_t)&g_147c85150 + ((int64_t)(int32_t)v51 << 4);
                        *(uint64_u *)v54 = v_shuffle32x4(v_fsub32x4(v21, v53), v_fadd32x4(v21, v53), 0, 5, 2, 7);
                        *(uint32_u *)(v54 + 8) = v16;
                        *(uint32_u *)(v54 + 12) = v26;
                        v55 = *(uint32_u *)v24;
                        if (v55 == 128) break;
                        if ((int32_t)v50 >= v49) break;
                        v50 = (uint32_t)(v50 + 1);
                        v51 = v55;
                    }
                }
            }
        }
        if (a7 == 0) goto continue_b7;
        v56 = *(uint32_u *)&g_147c8514c;
        if (v56 == 64) goto continue_b7;
        if (!(as_f32(local_11c) > 0.0f)) goto continue_b7;
        v57 = *(uint128_t *)&local_10c[4];
        *(uint32_u *)&g_147c8514c = v56 + 1;
        v58 = (int64_t)v56 * 44;
        *(uint64_u *)(g_147c8464c + v58) = v21;
        *(float_u *)(g_147c84654 + v58) = v18;
        *(uint64_u *)(g_147c84658 + v58) = v_fmul32x4(v12, v57);
        v59 = local_118;
        *(float_u *)(g_147c84660 + v58) = as_f32((uint32_t)v57) * 0.0f;
        *(uint32_u *)(g_147c8466c + v58) = v59;
        v60 = a3->f0x4_f32 - a2->f0x4_f32;
        v61 = a2->f0x0_f32 - a3->f0x0_f32;
        v62 = v58 + (uint64_t)g_147c84664;
        *(float_u *)v62 = v60;
        v63 = v58 + (uint64_t)g_147c84668;
        *(float_u *)v63 = v61;
        if (__builtin_expect(!!(0.0f >= f32_fma(v61, a2->f0xc_f32, v60 * a2->f0x8_f32)), 1)) {
            *(uint32_u *)v62 = as_u32(v60) ^ 0x80000000;
            *(uint32_u *)v63 = as_u32(v61) ^ 0x80000000;
        }
        v64 = *(uint64_u *)&g_14a91d320 + (uint64_t)local_114 * 48;
        *(uint32_u *)(g_147c84670 + v58) = *(uint32_u *)(v64 + 16);
        *(uint32_u *)(g_147c84674 + v58) = *(uint32_u *)(v64 + 24);
    continue_b7:
        v16 = v16 + 1;
    } while (v16 != 4);
    return;
}

float sub_1402de360(uint128_t a1)
{
    float v1, v2;

    v1 = as_f32((uint32_t)sub_1451a0bc0(insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.01f), 0, 32)));
    v2 = f32_fma(as_f32((uint32_t)sub_1451a0bc0(insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.896f), 0, 32))), 0.05f, v1 + v1);
    return v2;
}

uint128_t sub_1402de3b0(uint128_t a1, uint8_t a2)
{
    float v1, v2;
    uint128_t v3;

    if (a2 == 0) {
        v1 = f32_fma(as_f32((uint32_t)a1), 0.5f, 0.5f);
        v2 = f32_round_trunc(v1);
        v3 = insert128(0x40000000, as_u32(f32_fma(v1 - v2 + as_f32((uint32_t)-(int32_t)(v1 < v2) & 0x3f800000), 2.0f, -1.0f)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        a1 = insert128(v3, as_u32(as_f32((uint32_t)v3) * 512.0f), 0, 32);
    }
    return a1;
}

float sub_1402de410(int32_t a1, struct s_1402de410_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    float v1, v2, v3, v12, v13, v14;
    uint32_t v4, v5;
    void *v6, *v7, *v11;
    int32_t v8, v9, v10;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_5c[12];
    uint8_t local_50[16];

    v1 = a2->f0x0_f32;
    v2 = f32_round_trunc(v1);
    v3 = as_f32((uint32_t)-(int32_t)(v1 < v2) & 0x3f800000);
    local_60 = as_u32((float)a1 + v2 - (v1 + v3));
    v4 = (uint32_t)f32_to_i64_trunc(v2 - v3) + a1;
    sub_1402de6a0(local_50, a2, v4);
    sub_1402de7e0(&local_6c, a2, local_50, v4, &local_60, &local_64);
    v5 = local_6c;
    v6 = (void *)a7;
    v7 = (void *)a6;
    *(uint32_u *)a3 = v5;
    v8 = *(uint32_u *)&local_50[12];
    v9 = (uint32_t)*(uint16_u *)&g_14a91d328 - 1;
    v10 = v8 < v9 ? v8 : v9;
    *(uint32_u *)v6 = v10;
    v11 = (void *)a5;
    sub_1402de950((uint32_t)v10, v5, local_60, local_64, a2, a4, v11, v7);
    v12 = (float)*(int32_u *)v6;
    *(uint32_u *)local_5c = *(uint32_u *)a3;
    *(uint32_u *)&local_5c[4] = 0;
    *(float_u *)&local_5c[8] = v12;
    sub_1402de590(a2, local_50, local_5c, &local_6c, &local_70);
    v13 = as_f32(local_6c);
    *(float_u *)v11 = v13 * *(float_u *)v11;
    *(float_u *)a4 = v13 * *(float_u *)a4;
    *(float_u *)v7 = *(float_u *)v7 * as_f32(local_70);
    *(float_u *)a4 = *(float_u *)a4 / a2->f0x4_f32;
    v14 = *(float_u *)v11 / a2->f0x4_f32;
    *(float_u *)v11 = v14;
    return v14;
}

void sub_1402de590(struct s_1402de5c0_0 *a1, struct s_1402de5c0_1 *a2, struct s_1402de590_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_10[12];

    v1 = a5;
    *(uint32_u *)&local_10[8] = a3->f0x8_32;
    *(uint64_u *)local_10 = a3->f0x0_64;
    sub_1402de5c0(a1, a2, local_10, a4, v1);
    return;
}

void sub_1402de5c0(struct s_1402de5c0_0 *a1, struct s_1402de5c0_1 *a2, struct s_1402de5c0_2 *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = (void *)a5;
    v2 = f32_to_i32_trunc(a3->f0x8_f32);
    v3 = a3->f0x0_f32;
    if (__builtin_expect(!!(v2 > 3), 1)) {
        __trap("bp");
    }
    v4 = a2->f0x4_f32;
    v5 = f32_fma(f32_max_x86(f32_min_x86((v3 - *(float_u *)*(uint64_u *)(g_14674bd90 + ((uint64_t)v2 << 3))) * 33.333336f, 1.0f), 0.0f), 1.0f - v4, v4);
    *(float_u *)a4 = v5;
    v6 = v5 * a1->f0x24_f32;
    *(float_u *)a4 = v6;
    v7 = a3->f0x0_f32;
    v8 = f32_max_x86(f32_min_x86(v7, 1.0f), 0.0f);
    if (f32_lessgreater(v7, v8)) {
        *(uint32_u *)a4 = 0;
        v9 = a3->f0x0_f32;
        v6 = 0.0f;
    } else if (f32_unordered(v7, v8)) {
        *(uint32_u *)a4 = 0;
        v9 = a3->f0x0_f32;
        v6 = 0.0f;
    } else {
        v10 = a3->f0x4_f32;
        v11 = f32_max_x86(f32_min_x86(v10, 1.0f), 0.0f);
        if (f32_lessgreater(v10, v11)) {
            *(uint32_u *)a4 = 0;
            v9 = a3->f0x0_f32;
            v6 = 0.0f;
        } else if (f32_unordered(v10, v11)) {
            *(uint32_u *)a4 = 0;
            v9 = a3->f0x0_f32;
            v6 = 0.0f;
        } else {
            v9 = v7;
        }
    }
    v12 = f32_max_x86(f32_min_x86(v9 * 8.329955f, 1.0f), 0.0f) * v6;
    *(float_u *)a4 = v12;
    *(float_u *)v1 = v12;
    return;
}

void sub_1402de5e0(void)
{
    sub_1402de5e7(); return;
}

float sub_1402de6a0(struct s_1402de6a0_0 *a1, struct s_1402de6a0_1 *a2, uint32_t a3)
{
    uint128_t xmm0;
    uint128_t v1, v3;
    uint32_t v2, v4, v7;
    float v5, v6, v8;
    uint8_t local_38[16];

    v1 = insert128(xmm0, as_u32((float)(int32_t)(a3 & 0x7ff)), 0, 32);
    v2 = (uint32_t)sub_1402de7a0(a2->f0x2c_32, v1);
    a1->f0xc_32 = v2;
    v3 = sub_1451a0c50(v1);
    v4 = a2->f0x28_32;
    if ((a2->f0x38_8 & 1) != 0) {
        v5 = 2.0f;
    } else {
        v5 = 4.0f;
    }
    if (v4 == 3) {
        v5 = 0.0f;
    }
    if (v2 == 2) {
        v5 = 6.0f;
    }
    sub_1402deaf0(local_38, f32_fma(a2->f0x20_f32, 0.00390625f, as_f32((uint32_t)v3)), insert128(0xbe000000, as_u32(f32_fma(v5 + as_f32((uint32_t)-(int32_t)(0.5f < as_f32((uint32_t)v3)) & 0x3f800000), -0.125f, 0.9375f)), 0, 32));
    v6 = as_f32((uint32_t)sub_1451a0bc0(a2->f0x20_32)) * 0.05f;
    v7 = *(uint32_u *)&local_38[12];
    v8 = v6 + *(float_u *)&local_38[4];
    a1->f0x0_f32 = v6 + *(float_u *)local_38;
    a1->f0x4_32 = v7;
    a1->f0x8_f32 = v8;
    return v8;
}

int32_t sub_1402de7a0(uint32_t a1, uint128_t a2)
{
    return sub_1402de7d0(a1, f32_to_i64_trunc(as_f32((uint32_t)sub_1451a0c50(a2)) * 4.0f));
}

int32_t sub_1402de7d0(uint32_t a1, uint32_t a2)
{
    return (a1 >> (a2 & 0x1f)) & 1 ? a2 : ctz32(a1);
}

int32_t sub_1402de7e0(struct s_1402de7e0_0 *a1, struct s_1402de7e0_1 *a2, struct s_1402de7e0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = *(float_u *)v2;
    v4 = f32_fma(f32_max_x86(f32_min_x86(v3, 1.0f), 0.0f), 0.5f, 0.5f) * a3->f0x0_f32;
    v5 = v4 + v3;
    v6 = f32_max_x86(v5, 0.0f);
    *(uint32_u *)v1 = (uint32_t)sub_1451a0cb0(insert128(0x3f800000, as_u32(1.0f + v6), 0, 32));
    v7 = as_f32((uint32_t)sub_1451a0cb0(insert128(0x3f000000, as_u32(v6), 0, 32)));
    *(float_u *)v2 = v7;
    if (a2->f0x38_8 == 1) {
        v8 = 1.0f - a3->f0x4_f32;
        v7 = f32_fma(v8 * v8 * 0.3f, 1.0f - f32_max_x86(f32_min_x86(v7, 1.0f), 0.0f), v7);
        *(float_u *)v2 = v7;
    }
    v9 = f32_max_x86(f32_min_x86(as_f32(as_u32(v5) ^ 0x80000000), 1.0f), 0.0f) / (1.0f - v4);
    v10 = f32_fma(-a2->f0x1c_f32, 0.1f, v7) / (v7 - *(float_u *)v1);
    a1->f0x0_f32 = (f32_fma(v4, f32_fma(v9, v9, -1.0f), 3.164977f - (float)(int64_t)(uint64_t)a4) + a2->f0x0_f32) * 0.24009736f;
    a1->f0x4_f32 = v10;
    return a4;
}

float sub_1402de950(uint32_t a1, uint128_t a2, float a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v5, *v7, *v15, *v17, *v18;
    struct s_1402de950_32 *v4;
    uint128_t v6;
    uint32_t v8, v12, v13, v14;
    float v9, v10, v16, v19, v20, v21, v22, v23;
    int64_t v11;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a8;
    v4 = (struct s_1402de950_32 *)a5;
    v5 = *(ptr_u *)&g_14a91d320;
    v6 = sub_1402dead0(a2);
    v7 = v5 + (uint64_t)a1 * 48;
    v8 = *(uint16_u *)(v7 + 40);
    v9 = as_f32((uint32_t)(~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v6))), 0, 32)));
    v10 = v9 * ((float)(int32_t)v8 + -1.0f);
    v11 = f32_to_i64_trunc(v10);
    if (v8 <= (uint32_t)v11) {
        v12 = as_u32(v10);
    } else {
        v13 = v11 + 1;
        v14 = v8 - 1;
        v15 = *(ptr_u *)(v7 + 32);
        v16 = v10 - f32_round_trunc(v10);
        v17 = v15 + ((uint64_t)(v13 < v14 ? v13 : v14) << 4);
        v18 = v15 + ((uint64_t)(uint32_t)v11 << 4);
        v19 = *(float_u *)v18;
        v20 = f32_fma(f32_fma(v16, *(float_u *)v17 - v19, v19), a3 - a4, a4) * 10.0f / v4->f0x4_f32;
        v4->f0x1c_f32 = v20;
        if (__builtin_expect(!!(v4->f0x38_8 == 0), 0)) {
            v4->f0x1c_f32 = v20 - *(float_u *)&g_147c84490;
        }
        v21 = *(float_u *)(v18 + 12);
        *(float_u *)v1 = f32_fma(v16, *(float_u *)(v17 + 12) - v21, v21) / (v4->f0x8_f32 * 0.001f);
        v22 = *(float_u *)(v18 + 4);
        *(float_u *)v2 = f32_fma(v16, *(float_u *)(v17 + 4) - v22, v22);
        v23 = *(float_u *)(v18 + 8);
        *(float_u *)v3 = f32_fma(v16, *(float_u *)(v17 + 8) - v23, v23);
        v12 = as_u32(v16);
    }
    return as_f32(v12);
}

float sub_1402dead0(float a1)
{
    return f32_max_x86(a1 * 0.2f, f32_fma(a1, 1.2f, -0.2f));
}

void sub_1402deaf0(void *a1, float a2, float a3)
{
    float v1, v2, v4, v5;
    int32_t v3, v6;
    uint128_t v7, v10, v11, v12, v13, v14, v15;
    uint32_t v8, v9;
    uint128_t local_98;

    sub_1402dec90();
    if (__builtin_expect(!!(*(uint64_u *)&g_147ed0430 == 0), 0)) {
        *(uint128_u *)a1 = 0;
    } else {
        v1 = f32_fma((float)*(int32_u *)&g_147ed0438, a2, -0.5f);
        v2 = f32_round_floor(v1);
        v3 = f32_to_i32_trunc(v2);
        v4 = f32_fma((float)*(int32_u *)&g_147ed043c, a3, -0.5f);
        v5 = f32_round_floor(v4);
        v6 = f32_to_i32_trunc(v5);
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147ed0428 + 8))(&g_147ed0428, &local_98, ((uint64_t)(uint32_t)v6 << 32) + (uint32_t)v3, 1);
        v7 = local_98;
        v8 = v6 + 1;
        v9 = v3 + 1;
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147ed0428 + 8))(&g_147ed0428, &local_98, ((uint64_t)(uint32_t)v6 << 32) | v9, 1);
        v10 = local_98;
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147ed0428 + 8))(&g_147ed0428, &local_98, (uint32_t)v3 + ((uint64_t)v8 << 32), 1);
        v11 = local_98;
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147ed0428 + 8))(&g_147ed0428, &local_98, ((uint64_t)v8 << 32) | v9, 1);
        v12 = (uint128_t)as_u32(v1 - v2);
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = v_fmuladd32x4(v13, v_fsub32x4(v10, v7), v7);
        v15 = (uint128_t)as_u32(v4 - v5);
        *(uint128_u *)a1 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v13, v_fsub32x4(local_98, v11), v11), v14), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v14);
    }
    return;
}

void sub_1402dec90(void)
{
    struct s_1402dec90_32 *v1;

    if (*(uint64_u *)&g_147ed0430 == 0) {
        v1 = *(ptr_u *)&g_147c84480;
        if (v1 != NULL) {
            *(uint64_u *)&g_147ed0440 = *(uint64_u *)(g_147ec88e8 + ((uint32_t)((uint64_t)(v1->f0x40_8 == 9) * 5) << 4));
            *(uint64_u *)&g_147ed0438 = ((uint64_t)v1->f0x3a_16 << 32) | v1->f0x38_16;
            *(uint64_u *)&g_147ed0430 = sub_144fd2940(v1->f0x18_64, v1->f0x20_64);
        }
    }
    return;
}

void sub_1402ded00(void *a1)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149e8de78;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_149e8de78;
            v3 = v1 == v2;
            *(uint32_u *)&g_149e8de78 = v3 ? v1 | 0x1000000 : v2;
            if (v1 == v2) {
                *(uint128_u *)&g_149e8e198 = *(uint128_u *)a1;
                sub_140465670(&g_149e8de78); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = *(uint32_u *)&g_149e8de78;
            v6 = v1 == v5;
            *(uint32_u *)&g_149e8de78 = v6 ? v1 + 0x10000 : v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)*(uint64_u *)&g_149e8de88 >> 7) & 0xffffff;
            v8 = *(uint64_u *)&g_149e8de88;
            v9 = v7;
            while (v9 != 0) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = *(uint64_u *)&g_149e8de88;
                } else {
                    v10 = *(uint64_u *)&g_149e8de88;
                    v11 = v8 == v10;
                    *(uint64_u *)&g_149e8de88 = v11 ? v8 + -4294967296 : v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b16;
                    v8 = v12;
                }
                v9 = v9 - 1;
            }
            v13 = *(uint64_u *)&g_149e8de88;
            do {
                local_38 = v13;
                for (; v13 <= 4294967295; v13 = local_38) {
                    if ((uint8_t)sub_140006180(&g_149e8de88, 1, &local_38) != 0) goto L_b16;
                }
                v14 = *(uint64_u *)&g_149e8de88;
                v15 = v13 == v14;
                *(uint64_u *)&g_149e8de88 = v15 ? v13 + -4294967296 : v14;
                v13 = v15 ? v13 : v14;
            } while (local_38 != (uint64_t)v13);
        L_b16:
            v1 = v4;
        }
    }
}
