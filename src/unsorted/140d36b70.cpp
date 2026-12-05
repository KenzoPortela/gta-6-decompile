#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d36b70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14006e940.h"
#include "unsorted/14013b300.h"
#include "unsorted/1404c0030.h"
#include "unsorted/14053f9c0.h"
#include "unsorted/140638420.h"
#include "unsorted/142b7d080.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f7c510.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450468d0.h"
#include "unsorted/145104ea0.h"
#include "unsorted/1452c83e0.h"
#include "unsorted/1452c8460.h"
#include "unsorted/1452c8550.h"
#include "unsorted/1452f6e80.h"
#include "unsorted/1454baea0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_140d36b70(struct s_140d36b70_0 *a1)
{
    uint64_t v1, v5, v14, v15, v16, v21;
    struct s_1450468d0_0 *v2;
    uint32_t v3, v6, v9, v11, v12, v13, v19, v24, v25;
    void *v4, *v10, *v17, *v18, *v20;
    struct s_140d36b70_32 *v7;
    struct s_140d36b70_33 *v8;
    int32_t v22, v23;

    v1 = a1->f0x8_64;
    v2 = (struct s_1450468d0_0 *)sub_144f7c720(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = a1->f0x238_32;
    a1->f0x238_32 = 1;
    if (v3 == 1) {
        return v3;
    }
    v4 = (void *)(v1 & 0xfffffffffffffff0);
    v5 = sub_144e258f0(((struct s_1400016d0_33 *)(v4)));
    if (v5 == 0) {
        v6 = a1->f0x238_32;
        a1->f0x238_32 = 2;
        return v6;
    }
    v7 = (struct s_140d36b70_32 *)a1->f0x240_64;
    if (v7 == NULL) {
        v7 = (struct s_140d36b70_32 *)sub_144f97130(96);
        if (v7 != NULL) {
            v7->f0x50_32 = 0;
            *(uint128_u *)v7 = 0;
        }
        a1->f0x240_64 = (uint64_t)v7;
    }
    v8 = (struct s_140d36b70_33 *)sub_1450468d0(v2, ((struct s_1400016d0_33 *)(v4)));
    sub_140d37500(((struct s_140d37020_0 *)(((char *)((void *)v7)) + 16)), ((struct class_1462e6510 *)(v4)));
    sub_140d374e0(((struct s_140003fc0_0 *)(v7)), v8->f0x20_32);
    v9 = v8->f0x8_32;
    v10 = (void *)v8->f0x10_64;
    v11 = v9 << 4;
    if (v11 == 0) {
        v12 = 0;
    } else {
        v12 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v12 >> 4) * 1680 + (v12 & 0xf)))) break;
            v13 = v12 + 1;
            if (__builtin_expect(!!(v11 == v13), 0)) {
                v12 = v11;
                break;
            }
            v12 = v13;
        }
    }
    v14 = (uint64_t)(v9 & 0xfffffff) * 1680;
    v15 = (uint64_t)(v12 >> 4) * 1680 + (v12 & 0xf) * 104;
    if (v15 == v14) {
        v6 = a1->f0x238_32;
        a1->f0x238_32 = 2;
        return v6;
    }
    v16 = v15 + 16;
    do {
        v17 = ((char *)(v10)) + v16;
        v18 = ((char *)(v17)) + 24;
        v19 = *(uint32_u *)(*(uint64_u *)v18 + 28);
        if (v19 != 0) {
            v20 = ((char *)(v17)) + 32;
            if ((*(uint8_t *)v20 & 1) != 0) {
                v21 = 0;
                do {
                    sub_140d36db0(v7, v5, ((struct s_140d36db0_2 *)(sub_1452c83e0(((struct s_14061c510_32 *)(((char *)(v17)) + 8)), (uint32_t)v21))));
                    v22 = (uint32_t)v21 + 1;
                    v23 = *(uint32_u *)(*(uint64_u *)v18 + 28);
                    if (v22 >= v23) {
                        v21 = (uint32_t)v22;
                        continue;
                    }
                    v21 = (uint32_t)v22;
                    while ((int32_t)(v21 - 1) > 30 || !((*(uint32_u *)(((char *)(v20)) + ((uint64_t)((uint32_t)v21 >> 5) << 2)) >> ((uint32_t)v21 & 0x1f)) & 1)) {
                        v24 = (uint32_t)v21 + 1;
                        if ((uint32_t)v23 == v24) {
                            v21 = (uint32_t)v23;
                            break;
                        }
                        v21 = v24;
                    }
                } while ((uint32_t)v21 != v19);
            }
        }
        if (v12 == v11) {
            v25 = v11;
            goto continue_b26;
        }
        v25 = v12 + 1;
        for (;;) {
            if (v25 >= v11) {
                if (v25 == v11) {
                    v25 = v11;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v25 >> 4) * 1680 + (v25 & 0xf)))) break;
            v25 = v25 + 1;
        }
    continue_b26:
        v16 = (uint64_t)(v25 >> 4) * 1680 + (v25 & 0xf) * 104 + 16;
        v12 = v25;
    } while (v16 != v14 + 16);
    v6 = a1->f0x238_32;
    a1->f0x238_32 = 2;
    return v6;
}

float sub_140d36db0(struct s_140d36db0_0 *a1, uint64_t a2, struct s_140d36db0_2 *a3)
{
    struct s_140d36db0_32 *v1;
    void *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    float v15;
    uint8_t local_ea[2];
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    ((struct class_146334660 *)((struct class_146334660 *)local_e8))->ctor_2(((void *)(a2)), a3, 0);
    v1 = (struct s_140d36db0_32 *)sub_140d37250(((struct s_140003fc0_0 *)(a1)), a3->f0x0_32);
    v1->f0xf8_32 = (uint32_t)sub_1452c8460(((struct s_1404184a0_37 *)(local_e8)));
    sub_14053fe80(((struct s_1404184a0_37 *)(local_e8)), local_a8);
    *(uint128_t *)(((char *)((void *)v1)) + 224) = *(uint128_t *)local_a8;
    sub_1452c8550(((struct s_1404184a0_37 *)(local_e8)), ((char *)((void *)v1)) + 64, local_ea, 0);
    v1->f0xf0_64 = sub_1404c0e60(((struct s_1404c0030_35 *)(*(uint64_u *)&local_e8[8])), ((struct s_1404c0030_36 *)(*(uint64_u *)&local_e8[24])));
    ((struct class_146334660 *)((struct class_146334660 *)local_a8))->ctor_2(((void *)(a2)), a3, v1);
    sub_145105fd0(((struct class_146334660 *)(local_e8)), ((struct s_1404184a0_37 *)(local_a8)));
    v1->f0xfc_8 = 0;
    if (a3->f0x58_64 != 0) {
        sub_1404c0ed0(((struct s_1404184a0_37 *)(local_e8)), ((struct s_14003d350_38 *)(v1)));
        v1->f0xfc_8 = 1;
    }
    v2 = ((char *)((void *)v1)) + 192;
    *(uint64_u *)v2 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x7f7fffff7f7fffff;
    v3 = ((char *)((void *)v1)) + 208;
    *(uint64_u *)v3 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v3)) + 8) = 0xff7fffffff7fffff;
    sub_1454baea0(((struct s_1404184a0_37 *)(local_e8)), local_a8);
    *(uint128_t *)v2 = *(uint128_t *)local_a8;
    *(uint128_t *)v3 = *(uint128_t *)&local_a8[16];
    sub_1452f6e80(((struct s_1404184a0_37 *)(local_e8)), ((struct s_140118050_0 *)(local_a8)));
    v4 = *(uint128_t *)v2;
    v5 = *(uint128_t *)v3;
    v6 = *(uint128_t *)local_a8;
    v7 = *(uint128_t *)&local_a8[16];
    v8 = *(uint128_t *)&local_a8[32];
    v9 = v_fmul32x4(v_fadd32x4(v5, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v10 = v_fmul32x4(v_fsub32x4(v5, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v11 = (uint32_t)v9;
    v12 = v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmuladd32x4(v6, v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)&local_a8[48])));
    v13 = (uint32_t)v10;
    v14 = v_fmuladd32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
    local_c8 = v_fadd32x4(v14, v12);
    local_b8 = v_fsub32x4(v12, v14);
    sub_140d37020(((struct s_140d37020_0 *)(((char *)((void *)a1)) + 16)), &local_b8, &local_c8, ((char *)((void *)v1)) + 256);
    v15 = f32_max_x86(a1->f0x50_f32, a3->f0x98_f32);
    a1->f0x50_f32 = v15;
    return v15;
}

struct class_146334660 *class_146334660::ctor_2(void *a2, void *a3, void *a4)
{
    this->vt = ((struct class_146334660_vtbl *)((void *)&g_146334660));
    this->f0x8_64 = (uint64_t)a3;
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_64 = (uint64_t)a4;
    return this;
}

int32_t sub_140d37020(struct s_140d37020_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v4, v7, v11, v14, v15, v16, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28;
    uint32_t v2, v5, v8, v12, v31, v33, v35, v36;
    uint8_t v3, v6, v9, v13;
    uint64_t v10, v32, v34;
    float v17, v22;
    int32_t v29, v30;
    void *v37;

    v1 = *(uint128_t *)a2;
    v2 = movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v3 = ~(uint8_t)v2;
    if ((v3 & 7) != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    }
    v4 = *(uint128_t *)a3;
    v5 = movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v6 = ~(uint8_t)v5;
    if ((v6 & 7) != 0) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | v6;
    }
    v7 = v_fcmp_olt32x4(v4, (uint128_t)a1->f0x0_64);
    v8 = movemask64x2(v_shuffle32x4(v7, v7, 0, 0, 5, 5));
    if (((uint8_t)v8 & 1) != 0) {
        return (uint64_t)v8;
    }
    v9 = (uint8_t)v8 >> 1;
    v10 = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
    if (v9 != 0 || a1->f0x8_f32 > as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2))) {
        return v10;
    }
    v11 = v_fcmp_olt32x4((uint128_t)a1->f0x10_64, v1);
    v12 = movemask64x2(v_shuffle32x4(v11, v11, 0, 0, 5, 5));
    if (((uint8_t)v12 & 1) != 0) {
        return (uint64_t)v12;
    }
    v13 = (uint8_t)v12 >> 1;
    v10 = ((uint64_t)v12 & 0xffffffffffffff00) | v13;
    if (v13 != 0 || as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2)) > a1->f0x18_f32) {
        return v10;
    }
    v14 = *(uint128_t *)a1;
    v15 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v16 = v_fmul32x4(v_fsub32x4(v1, v14), v15);
    v17 = a1->f0x20_f32;
    v18 = v_fmul32x4(v_fsub32x4(v4, v14), v15);
    v19 = v_fround_rdn32x4(v_shuffle32x4(v16, v18, 0, 4, -1, -1));
    v20 = (uint128_t)as_u32(v17 + -1.0f);
    v21 = v_ftosi_rtz32x4(v_fcmp_uge32x4(v19, 0) & v_fmin_x86_32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v19));
    v10 = (uint32_t)(v21 >> 32);
    if ((int32_t)v21 > (int32_t)(uint32_t)(v21 >> 32)) {
        return v10;
    }
    v22 = a1->f0x24_f32;
    v23 = v_fround_rdn32x4(v_shuffle32x4(v18, v16, 5, 1, -1, -1));
    v24 = (uint128_t)as_u32(v22 + -1.0f);
    v25 = v_ftosi_rtz32x4(v_fcmp_uge32x4(v23, 0) & v_fmin_x86_32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v23));
    if ((int32_t)v25 > (int32_t)(uint32_t)(v25 >> 32)) {
        return v10;
    }
    v26 = v_fround_rdn32x4(v_shuffle32x4(v_shuffle64x2(v16, v16, 1, 2), v18, 0, 6, -1, -1));
    v27 = (uint128_t)as_u32(-1.0f + a1->f0x28_f32);
    v28 = v_ftosi_rtz32x4(v_fcmp_uge32x4(v26, 0) & v_fmin_x86_32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v26));
    if ((int32_t)v28 > (int32_t)(uint32_t)(v28 >> 32)) {
        return v10;
    }
    v29 = f32_to_i32_trunc(v22);
    v30 = f32_to_i32_trunc(v17);
    v31 = ((uint32_t)v28 * v29 + (uint32_t)v25) * v30 + (uint32_t)v21;
    v32 = (uint32_t)v21;
    for (;;) {
        v33 = v31;
        v34 = (uint32_t)v25;
        for (;;) {
            v35 = v33;
            v36 = (uint32_t)(v28 >> 32) - (uint32_t)v28 + 1;
            do {
                v10 = v35 >> 5;
                v37 = ((char *)(a4)) + (v10 << 2);
                *(uint32_u *)v37 = *(uint32_u *)v37 | ((uint32_t)1 << ((uint8_t)v35 & 0x1f));
                v35 = v35 + v29 * v30;
                v36 = v36 - 1;
            } while (v36 != 0);
            if ((uint32_t)v34 != (uint32_t)(v25 >> 32)) {
                v33 = v33 + v30;
                v34 = (uint32_t)(v34 + 1);
            } else {
                break;
            }
        }
        if ((uint32_t)v32 != (uint32_t)(v21 >> 32)) {
            v31 = v31 + 1;
            v32 = (uint32_t)(v32 + 1);
        } else {
            break;
        }
    }
    return v10;
}

void *sub_140d37250(struct s_140d37250_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26;
    void *v3, *v6;
    uint128_t v7;
    uint64_t v14, v27, v28, v29, v30;

    v1 = (uint8_t)a2 & 0x7f;
    for (;;) {
        v2 = a1->f0x0_32;
        if (__builtin_expect(!!(v2 != 0), 1)) {
            v3 = (void *)a1->f0x8_64;
            v4 = v2 - 1;
            v5 = (a2 >> 7) & v4;
            for (;;) {
                v6 = ((char *)(v3)) + (uint64_t)v5 * 4624;
                v7 = *(uint128_t *)v6;
                v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v8 != 0) {
                    v9 = (uint16_t)v8;
                    do {
                        v10 = ctz32(v9);
                        if (*(uint32_u *)(((char *)(v6)) + 16 + v10 * 288) != a2) goto continue_140d372d2;
                        v11 = v2 << 4;
                        v12 = v10 | (v5 << 4);
                        if (v12 == v11) {
                            v13 = v11;
                            v14 = v13 >> 4;
                            return ((char *)(v3)) + v14 * 4624 + ((uint32_t)((uint64_t)(v13 & 0xf) * 9) << 5) + 32;
                        }
                        v15 = v12;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v15 >> 4) * 4624 + (v15 & 0xf)))), 1)) {
                                v13 = v15;
                                v14 = v13 >> 4;
                                return ((char *)(v3)) + v14 * 4624 + ((uint32_t)((uint64_t)(v13 & 0xf) * 9) << 5) + 32;
                            }
                            v16 = v15 + 1;
                            v15 = v16;
                        } while (v11 != v15);
                        v13 = v11;
                        v14 = v13 >> 4;
                        return ((char *)(v3)) + v14 * 4624 + ((uint32_t)((uint64_t)(v13 & 0xf) * 9) << 5) + 32;
                    continue_140d372d2:
                        v17 = (v9 - 1) & v9;
                        v9 = v17;
                    } while (v9 != 0);
                }
                v18 = movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0));
                if (v18 != 0) break;
                v5 = (v5 + 1) & v4;
            }
            v19 = a1->f0x4_32;
            if (__builtin_expect(!!(v19 == v2 * 1392 / 100), 0)) {
                v20 = v19;
                goto continue_b12;
            }
            v21 = ctz32(v18);
            *(uint8_t *)(((char *)(v6)) + v21) = v1;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v22 = (v5 << 4) | v21;
            v3 = (void *)a1->f0x8_64;
            v23 = a1->f0x0_32 << 4;
            if (v22 == v23) {
                v24 = v22;
            } else {
                v24 = v22;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v24 >> 4) * 4624 + (v24 & 0xf)))) break;
                    v25 = v24 + 1;
                    if (v23 == v25) {
                        v24 = v23;
                        break;
                    }
                    v24 = v25;
                }
            }
            v26 = v24 & 0xf;
            v14 = v24 >> 4;
            v27 = v26 * 288 + (v14 * 4624 + (uint64_t)v3);
            *(uint32_u *)(v27 + 16) = a2;
            sub_1404c0e20(((struct s_14003d350_38 *)(v27 + 32)));
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v29 = *(uint64_u *)v28;
            if (v29 == 0) {
                *(v256_u *)(v27 + 192) = v256(0, 0, 0, 0);
                *(v256_u *)(v27 + 160) = v256(0, 0, 0, 0);
                *(v256_u *)(v27 + 128) = v256(0, 0, 0, 0);
                *(v256_u *)(v27 + 96) = v256(0, 0, 0, 0);
            }
            *(uint64_u *)(v27 + 224) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 224))) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v27 + 240) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 240))) + 8) = 0xff7fffffff7fffff;
            *(uint32_u *)(v27 + 280) = 0xffffffff;
            *(uint8_t *)(v27 + 284) = 0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v29 = *(uint64_u *)v28;
            }
            if (v29 != 0) {
                v30 = v26;
                break;
            }
            *(uint32_u *)(v27 + 288) = 0;
            v30 = v26;
            break;
        }
        v20 = 0;
    continue_b12:
        sub_142b7d080(a1, v20 << 1);
    }
    return ((char *)(v3)) + v14 * 4624 + ((uint32_t)(v30 * 9) << 5) + 32;
}

void sub_140d374e0(struct s_140d374e0_0 *a1, uint32_t a2)
{
    if (a1->f0x0_32 * 1392 / 100 < a2) {
        sub_142b7d080(a1, a2); return;
    }
    return;
}

void sub_140d37500(struct s_140d37500_0 *a1, struct class_1462e6510 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint8_t local_38[32];

    class_1462e6510__vf70(a2, local_38);
    v1 = *(uint128_t *)local_38;
    *(uint128_t *)a1 = v1;
    v2 = *(uint128_t *)&local_38[16];
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v2;
    a1->f0x20_64 = 0x40a0000040400000;
    a1->f0x28_32 = 0x40000000;
    v3 = v_fsub32x4(v2, v1);
    v4 = *(uint128_t *)&a1->f0x20_64;
    v5 = rcpps(v4);
    v6 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5);
    v7 = v_fmul32x4(v6, v3);
    v8 = rcpps(v7);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v_select32x4(v_fcmp_oeq32x4(v7, v_fmuladd32x4(v_fneg32x4(v3), v6, u128(0x8000000080000000, 0x8000000080000000))), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8));
    return;
}
