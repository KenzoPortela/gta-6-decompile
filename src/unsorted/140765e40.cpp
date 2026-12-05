#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140765e40.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140007980.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057650.h"
#include "unsorted/14005c700.h"
#include "unsorted/14006d200.h"
#include "unsorted/140073030.h"
#include "unsorted/14017eb10.h"
#include "unsorted/140269d30.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140396330.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14049e200.h"
#include "unsorted/1405ec360.h"
#include "unsorted/14067f180.h"
#include "unsorted/140767660.h"
#include "unsorted/1409f0620.h"
#include "unsorted/140c2e150.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/142c13f10.h"
#include "unsorted/143d2e540.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1490.h"
#include "unsorted/144e68690.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14506f090.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/1453b9ce0.h"
#include "unsorted/1453ba3e0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_140765e40(void *a1, uint64_t a2, uint32_t a3, struct class_146544600 *a4)
{
    struct s_140765e40_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct s_140765e40_33 *v8;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 18) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 288) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aadb8));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                a4 = ((struct class_146544600 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146544600 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
L_b10:
    v8 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aadb8));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 18) << 1)) = ((uint64_t)a4 - v8->f0x0_64) / v8->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_140765f70(struct s_140765f70_0 *a1, uint64_t a2, struct s_140765f70_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    a3->f0x8_64 = a2;
    ((struct class_146544600 *)((struct class_146544600 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void sub_140765fc0(struct s_140765fc0_0 *a1, uint64_t a2)
{
    struct s_140765fc0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140765fc0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 195) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1552)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aadb8));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146544600 *class_146544600::ctor()
{
    uint64_t v1, v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_146544600_vtbl *)((void *)&g_146544600));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        this->f0x10_32 = 0;
    }
    this->f0x18_64 = 0;
    this->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x38_64 = (uint64_t)&g_14637af58;
    this->f0x50_64 = (uint64_t)&g_1492e1c30;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x58_32 = 0;
    }
    this->f0x5c_16 = 255;
    this->f0x60_64 = 0;
    this->f0x65_64 = 0;
    this->f0x70_64 = 0x3f80000000000000;
    this->f0x78_32 = 0;
    this->f0x7c_16 = 0;
    this->f0x80_8 = 0;
    this->f0x84_64 = 0;
    this->f0x8c_8 = 0;
    this->f0x90_64 = 0x3f800000bf800000;
    this->f0x98_64 = 0;
    this->f0xa0_8 = 1;
    this->f0xc4_32 = 0;
    this->f0xa4_64 = 0;
    this->f0xac_16 = 0;
    this->f0xb7_32 = 0;
    this->f0xb0_64 = 0;
    this->f0xc8_64 = (uint64_t)this + 208;
    this->f0xc0_32 = 1;
    this->f0xf0_64 = (uint64_t)this + 248;
    this->f0xe8_64 = 1;
    return this;
}

void class_146544600::vf1()
{
    uint64_t v1, v12, v13;
    struct s_1407661a0_32 *v2;
    uint8_t v3, v7, v9, v11;
    uint32_t v4, v5, v6, v8, v10;
    uint8_t local_20[8];

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    v2 = (struct s_1407661a0_32 *)sub_1409f0a30(*(uint32_u *)(v1 + 156));
    v3 = v2->f0x0_8;
    v4 = this->f0x10_32;
    if (__builtin_expect(!!((uint8_t)((v4 >> 12) & 1) != v3), 0)) {
        v5 = (v4 & 0xffffefff) | ((uint32_t)v3 << 12);
        this->f0x10_32 = v5;
        if ((this->f0x28_64 | this->f0x18_64) == 0) {
            v6 = v5;
        } else {
            ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 12);
            v6 = this->f0x10_32;
        }
    } else {
        v6 = v4;
    }
    v7 = v2->f0x1_8;
    if ((uint8_t)((v6 >> 13) & 1) != v7) {
        v8 = (v6 & 0xffffdfff) | ((uint32_t)v7 << 13);
        this->f0x10_32 = v8;
        if (__builtin_expect(!!((this->f0x28_64 | this->f0x18_64) != 0), 0)) {
            ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 13);
            v6 = this->f0x10_32;
        } else {
            v6 = v8;
        }
    }
    v9 = v2->f0x4_8;
    if (__builtin_expect(!!((uint8_t)((v6 >> 11) & 1) != v9), 0)) {
        v10 = (v6 & 0xfffff7ff) | ((uint32_t)v9 << 11);
        this->f0x10_32 = v10;
        if ((this->f0x28_64 | this->f0x18_64) == 0) {
            v6 = v10;
        } else {
            ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 11);
            v6 = this->f0x10_32;
        }
    }
    v11 = v2->f0x6_8;
    if (__builtin_expect(!!((uint8_t)((v6 >> 19) & 1) != v11), 0)) {
        this->f0x10_32 = (v6 & 0xfff7ffff) | ((uint32_t)v11 << 19);
        if ((this->f0x28_64 | this->f0x18_64) != 0) {
            ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 19);
        }
    }
    this->sub_1407663b0(v2->f0xc_32, v2->f0x5_8);
    sub_140766a30(((struct s_140766a30_0 *)(this)));
    if ((uint8_t)(*(uint8_t *)(v1 + 250) - 12) < 3 || v2->f0x2_8 == 1) {
        *(uint16_u *)&local_20[1] = 1;
        *(uint32_u *)&local_20[4] = 0xbf800000;
        *(uint8_t *)local_20 = v2->f0x3_8;
        *(uint8_t *)&local_20[3] = 1;
        sub_140767660(((struct s_140049600_0 *)(this)), ((struct s_140767660_1 *)(local_20)));
        if (v2->f0x3_8 == 1) {
            v12 = *(uint64_u *)&g_146df5b88;
            v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
            *(uint64_u *)&g_146df5b88 = v13;
            this->sub_140766770((float)(int32_t)((uint32_t)v13 & 0x7fff) * 3.051851e-5f);
            this->sub_140766380();
        }
    }
    return;
}

int32_t class_146544600::sub_140766380()
{
    uint64_t v1;
    uint8_t v2;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint8_t *)(v1 + 250) - 5;
    if (v2 < 2) {
        return sub_140767e60(((struct s_140049600_0 *)(this)), 1.0f);
    }
    return (v1 & 0xffffffffffffff00) | v2;
}

uint128_t class_146544600::sub_1407663b0(uint128_t a2, uint8_t a3)
{
    uint128_t xmm0;
    struct s_1407663b0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v19, v20, v35;
    void *v7, *v11, *v24;
    uint128_t v8, v12, v30;
    struct s_1407663b0_33 *v17;
    float v18, v31, v32;
    uint64_t v21, v22, v23, v25, v26, v28, v29, v33;
    uint8_t v27;
    struct s_140766720_0 *v34;

    v1 = (struct s_1407663b0_32 *)sub_144fe37f0(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return xmm0;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_146c3e830 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)v1->f0x38_64;
    v8 = (uint8_t)v6 & 0x7f;
    xmm0 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & (v2 - 1);
        v11 = ((char *)(v7)) + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, xmm0));
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) != v3) goto continue_14076646b;
                v16 = (v10 << 4) | v15;
                if (__builtin_expect(!!(v16 == -1), 1)) {
                    return xmm0;
                }
                v17 = ((struct s_1407663b0_33 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v7)) + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3))));
                if (v17 == NULL) {
                    return xmm0;
                }
                v18 = v17->f0x8_f32;
                if (!(v18 > 0.0f)) {
                    xmm0 = 0;
                    return xmm0;
                }
                if (this->f0xc4_32 == 0) {
                    if (this->f0xc0_32 == 0) {
                        sub_143d2e7c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 192)));
                        v19 = this->f0xc4_32;
                        if (v19 == 1) goto L_b17;
                        v20 = v19;
                    } else {
                        v20 = 0;
                    }
                    v21 = this->f0xc8_64;
                    v22 = v20;
                    v23 = (v22 << 2) + (v22 << 4);
                    do {
                        v24 = (void *)(v21 + v23);
                        if (v24 != NULL) {
                            sub_140766700(((struct s_14005d3e0_42 *)(v24)));
                        }
                        v23 = v23 + 20;
                    } while (v23 != 20);
                }
            L_b17:
                this->f0xc4_32 = 1;
                sub_1407666f0(((void *)(this->f0xc8_64)), v18);
                if (!(as_f32((uint32_t)a2) >= 0.0f)) {
                    if (a3 == 0) {
                        return sub_140767620(((struct s_140049ac0_35 *)(this->f0xc8_64)));
                    }
                    v25 = this->f0x8_64;
                    if ((uint8_t)sub_14017eb10(v25, this->f0xa0_8) == 0) {
                        return sub_140767620(((struct s_140049ac0_35 *)(this->f0xc8_64)));
                    }
                    v26 = v25 & 0xfffffffffffffff0;
                    v27 = *(uint8_t *)(v26 + 250) - 1;
                    if (v27 > 10 || !(((uint32_t)1841 >> ((uint32_t)v27 & 0x1f)) & 1)) {
                        v28 = sub_1451bb770(*(uint32_u *)(*(uint64_u *)(v26 + 32) + 92));
                        v29 = *(uint64_u *)&g_146df5b88;
                        if (__builtin_expect(!!((uint8_t)v28 != 0), 0)) {
                            v30 = 0x3f800000;
                            v31 = 0.2f;
                        } else {
                            v29 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
                            v32 = (float)(int32_t)((uint32_t)v29 & 0x7fff) * 3.051851e-5f;
                            if (0.1f >= v32) {
                                v30 = 0x3e800000;
                                v31 = 0.05f;
                            } else if (0.4f >= v32) {
                                v30 = 0x3f733333;
                                v31 = 0.75f;
                            } else {
                                v30 = 0x3f19999a;
                                v31 = 0.4f;
                            }
                        }
                    } else {
                        v29 = *(uint64_u *)&g_146df5b88;
                        v30 = 0x3f800000;
                        v31 = 0.75f;
                    }
                    v33 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
                    *(uint64_u *)&g_146df5b88 = v33;
                    v34 = (struct s_140766720_0 *)this->f0xc8_64;
                    a2 = insert128(v30, as_u32(f32_fma((float)(int32_t)((uint32_t)v33 & 0x7fff), (as_f32((uint32_t)v30) - v31) * 3.051851e-5f, v31)), 0, 32);
                    return sub_140766720(v34, a2);
                }
                v34 = (struct s_140766720_0 *)this->f0xc8_64;
                return sub_140766720(v34, a2);
            continue_14076646b:
                v35 = (v14 - 1) & v14;
                v14 = v35;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return xmm0;
}

float sub_1407666f0(void *a1, float a2)
{
    float v1;

    v1 = f32_max_x86(a2, 1.0f);
    *(float_u *)a1 = v1;
    return v1;
}

struct s_140766700_0 *sub_140766700(struct s_140766700_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_16 = 1;
    return a1;
}

uint128_t sub_140766720(struct s_140766720_0 *a1, float a2)
{
    float v1;

    v1 = a1->f0x0_f32;
    return sub_14004a980(a1, (v1 - as_f32((uint32_t)sub_144e68690(v1))) * a2);
}

void class_146544600::sub_140766770(float a2)
{
    uint128_t v1, v3, v9;
    int32_t v2;
    int64_t v4, v6, v11, v15, v16, v18, v20, v21;
    float v5;
    v256_t v7, v8, v10, v13, v14, v17, v19, v22, v23;
    void *v12;
    uint128_t local_98;
    uint8_t local_88[16];

    local_98 = *(uint128_t *)((this->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_98, local_88);
    ((void (*)(FD_ANYARGS))sub_14506f480)(local_88, 1,   &v1);
    v2 = this->f0xec_32;
    if (v2 == 0) {
        return;
    }
    v3 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    v4 = (uint64_t)v2 * 288 - 288;
    v5 = f32_fma(120.0f - as_f32((uint32_t)v1), a2, as_f32((uint32_t)v1));
    v6 = (v4 / 288 + 8) & 0xfffffffffffffff8;
    v7 = zext256_64(mulhi_u64(v4, 0xe38e38e38e38e38f));
    v8 = v_lshr64x4(v_shuffle64x4(v7, v7, 0, 0, 0, 0), 8);
    v9 = trunc128_256(v8) | u128(0x8000000000000000, 0x8000000000000000);
    v10 = or256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = (void *)(this->f0xf0_64 + 2120);
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v16 = v_truncsats32to16x4((((uint128_t)v15 << 64) | v15) ^ v3);
        if (((uint8_t)v16 & 1) != 0) {
            *(float_u *)(((char *)(v12)) - 2016) = v5;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(float_u *)(((char *)(v12)) - 1728) = v5;
        }
        v17 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v18 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), 128) ^ v3);
        if (((uint8_t)v18 & 1) != 0) {
            *(float_u *)(((char *)(v12)) - 1440) = v5;
        }
        if (((uint8_t)(v18 >> 16) & 1) != 0) {
            *(float_u *)(((char *)(v12)) - 1152) = v5;
        }
        v19 = or256(v13, v256(0x7, 0x6, 0x5, 0x4));
        v20 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v3);
        if (((uint8_t)(v21 >> 32) & 1) != 0) {
            *(float_u *)(((char *)(v12)) - 864) = v5;
        }
        if (((uint8_t)(v21 >> 48) & 1) != 0) {
            *(float_u *)(((char *)(v12)) - 576) = v5;
        }
        v22 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v23 = concat256_128(v_truncsats32to16x8(v22), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
            *(float_u *)(((char *)(v12)) - 288) = v5;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v22, v22, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
            *(float_u *)v12 = v5;
        }
        v11 = v11 + 8;
        v12 = ((char *)(v12)) + 2304;
    } while (v6 != v11);
    return;
}

void sub_140766a30(struct s_140766a30_0 *a1)
{
    uint128_t xmm5;
    void *v1, *v10, *v14, *v21, *v27, *v39, *v53, *v58, *v64, *v68, *v79, *v85, *v86;
    struct s_140766a30_32 *v2;
    bool v3;
    struct s_140766a30_34 *v4;
    uint32_t v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v20, v22, v31, v34, v42, v46, v47, v51,
        v54, v55, v56, v59, v60, v61, v62, v63, v66, v67, v70, v71, v72, v73, v74, v76, v88, v90;
    uint128_t v11, v15, v41, v65, v69, v81, v92, v97, v99, v101, v102, v103, v107;
    struct s_140c2e150_0 *v23, *v29, *v33, *v35, *v45, *v52, *v57, *v91;
    uint64_t v24, v25, v30, v36, v38, v43, v44, v49, v50, v75, v78, v80, v89, v93, v100, v104, v105, v109,
        v110, v111;
    float v26, v28, v82, v83, v94;
    uint16_t v32, v84;
    struct s_140766a30_37 *v37;
    struct s_140766a30_38 *v40;
    struct s_140766a30_36 *v48;
    int32_t v77;
    struct s_144dd1490_1 *v87;
    v256_t v95, v96, v98, v106, v108, v112, v113, v114, v115, v116;
    uint32_t local_ec;
    uint8_t local_e8[64];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_140766a30_32 *)sub_144fe37f0(*(uint32_u *)(((char *)(v1)) + 156));
    v3 = v2 == NULL;
    if (v3) {
        v4 = NULL;
    } else {
        v5 = v2->f0x30_32;
        if (v5 == 0) {
            v4 = NULL;
        } else {
            v6 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
            v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (void *)v2->f0x38_64;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & (v5 - 1);
                v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v6) goto continue_140766b20;
                        v19 = (v13 << 4) | v18;
                        if (v19 == -1) {
                            v4 = NULL;
                            goto break_b11;
                        }
                        v4 = ((struct s_140766a30_34 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3))));
                        goto break_b11;
                    continue_140766b20:
                        v20 = (v17 - 1) & v17;
                        v17 = v20;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                    v4 = NULL;
                    break;
                }
                v12 = v13 + 1;
            }
        }
    }
break_b11:
    v21 = (void *)sub_144dd1490(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(v1)) + 32))), ((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(v1)) + 56))));
    if (v21 != NULL) {
        VCALL(v21, 6)(v21);
        xmm5 = __clobbered_xmm5;
    }
    v22 = a1->f0xec_32;
    v23 = (struct s_140c2e150_0 *)a1->f0xf0_64;
    if (__builtin_expect(!!(v22 != 0), 0)) {
        v24 = ((uint64_t)v22 << 5) + ((uint64_t)v22 << 8);
        v25 = 0;
        v26 = 0.0f;
        do {
            v27 = ((char *)((void *)v23)) + v25;
            v26 = as_f32((uint32_t)sub_14519bf00(*(uint32_u *)(((char *)(v27)) + 52), *(uint32_u *)(((char *)(v27)) + 112))) + v26;
            v25 = v25 + 288;
        } while (v24 != v25);
        do {
            sub_140c2e150(v23);
            v23 = ((struct s_140c2e150_0 *)(((char *)((void *)v23)) + 288));
            v24 = v24 - 288;
        } while (v24 != 0);
        v23 = (struct s_140c2e150_0 *)a1->f0xf0_64;
        v28 = v26 / (float)(int64_t)(uint64_t)v22;
        xmm5 = __clobbered_xmm5;
    } else {
        v28 = 0.0f;
    }
    v29 = ((struct s_140c2e150_0 *)(((char *)((void *)a1)) + 248));
    a1->f0xec_32 = 0;
    if (__builtin_expect(!!(v29 != v23 && v23 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v23)));
        xmm5 = __clobbered_xmm5;
    }
    a1->f0xf0_64 = (uint64_t)v29;
    a1->f0xe8_32 = 1;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v30 = a1->f0xc8_64;
        v31 = a1->f0xc4_32;
        local_ec = 0;
        *(uint64_u *)local_e8 = v30;
        *(uint32_u *)&local_e8[8] = v31;
    } else {
        v32 = v4->f0xd0_16;
        local_ec = v32;
        if (__builtin_expect(!!(v32 > 1), 0)) {
            v33 = (struct s_140c2e150_0 *)sub_144d9c140(8, (uint64_t)(local_ec << 5) * 9);
            v34 = a1->f0xec_32;
            if (__builtin_expect(!!(v34 != 0), 0)) {
                v35 = (struct s_140c2e150_0 *)a1->f0xf0_64;
                *(ptr_u *)&local_e8[56] = v33;
                v36 = ((uint64_t)v34 << 5) + ((uint64_t)v34 << 8);
                *(uint64_u *)&local_e8[48] = v36;
                *(uint64_u *)&local_e8[40] = -v36;
                v37 = ((struct s_140766a30_37 *)(((char *)((void *)v33)) + 80));
                v38 = 80;
                for (;;) {
                    if ((uint64_t)v37 == 80) goto continue_b103;
                    v39 = ((char *)((void *)v35)) + v38;
                    *(v256_u *)(((char *)((void *)v37)) - 80) = *(v256_u *)(((char *)(v39)) - 80);
                    v40 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v39)) - 40)));
                    *(uint128_u *)(((char *)((void *)v37)) - 48) = *(uint128_u *)(((char *)(v39)) - 48);
                    if (v40 != NULL) {
                        v40->f0x8_32 = v40->f0x8_32 + 1;
                    }
                    v41 = *(uint128_u *)(((char *)(v39)) - 32);
                    *(uint128_u *)(((char *)((void *)v37)) - 20) = *(uint128_u *)(((char *)(v39)) - 20);
                    *(uint128_u *)(((char *)((void *)v37)) - 32) = v41;
                    v37->f0x8_64 = (uint64_t)v37 + 16;
                    v37->f0x0_64 = 1;
                    v42 = *(uint32_u *)(((char *)(v39)) + 4);
                    if (__builtin_expect(!!(v42 != 0), 1)) {
                        v43 = *(uint64_u *)(((char *)(v39)) + 8);
                        *(uint64_u *)&local_e8[24] = v42;
                        *(uint64_u *)&local_e8[32] = (uint64_t)v42 << 3;
                        *(uint64_u *)&local_e8[16] = v43;
                        sub_142c13f10(v37, v42);
                        memcpy(((void *)(v37->f0x8_64)), ((void *)(*(uint64_u *)&local_e8[16])), *(uint64_u *)&local_e8[32]);
                        v37->f0x4_32 = *(uint64_u *)&local_e8[24];
                    }
                    memcpy(((char *)((void *)v37)) + 24, ((char *)(v39)) + 24, 184);
                continue_b103:
                    if (__builtin_expect(!!(*(uint64_u *)&local_e8[40] + v38 != -208), 0)) {
                        v37 = ((struct s_140766a30_37 *)(((char *)((void *)v37)) + 288));
                        v38 = v38 + 288;
                    } else {
                        break;
                    }
                }
                do {
                    sub_140c2e150(v35);
                    v44 = *(uint64_u *)&local_e8[48];
                    *(uint64_u *)&local_e8[48] = v44 - 288;
                    v33 = ((struct s_140c2e150_0 *)(*(ptr_u *)&local_e8[56]));
                    v35 = ((struct s_140c2e150_0 *)(((char *)((void *)v35)) + 288));
                } while (v44 != 288);
            }
            v45 = (struct s_140c2e150_0 *)a1->f0xf0_64;
            if (((v45 == NULL) | (v29 == v45)) == 0) {
                sub_144d9c130(((uint64_t)(v45)));
            }
            v46 = local_ec;
            a1->f0xf0_64 = (uint64_t)v33;
            local_ec = 1;
            a1->f0xe8_32 = v46;
            xmm5 = __clobbered_xmm5;
        }
        v47 = a1->f0xc4_32;
        *(uint64_u *)local_e8 = a1->f0xc8_64;
        *(uint32_u *)&local_e8[8] = v47;
        if (__builtin_expect(!!(v3), 0)) {
            v48 = NULL;
            goto L_b37;
        }
        if (v4->f0xd0_16 != 0) {
            v49 = 0;
            v50 = 0;
            do {
                v51 = a1->f0xec_32;
                v52 = (struct s_140c2e150_0 *)a1->f0xf0_64;
                a1->f0xec_32 = v51 + 1;
                v53 = ((char *)((void *)v52)) + (uint64_t)v51 * 288;
                if (v52 != NULL) {
                    sub_140767380(((struct s_140767380_0 *)(v53)));
                }
                sub_1453b9ce0(((struct s_1402c25d0_32 *)(v53)), v1, ((struct s_1400f3720_47 *)(((char *)((void *)v2)) + 16)), ((struct s_14001b020_1 *)(local_e8)), v4->f0xc8_64 + v49);
                v50 = v50 + 1;
                v49 = v49 + 8;
            } while (v50 < v4->f0xd0_16);
            xmm5 = __clobbered_xmm5;
        }
        v54 = v4->f0x58_32;
        a1->f0xa8_32 = v54;
        a1->f0xa4_32 = v54;
        v55 = v4->f0x78_32;
        a1->f0xb4_32 = v55;
        a1->f0xb0_32 = v55;
    }
    if (__builtin_expect(!!(v3 || local_ec != 0), 0)) {
        if (v3) {
            v48 = NULL;
            goto L_b37;
        }
    } else {
        v56 = a1->f0xec_32;
        v57 = (struct s_140c2e150_0 *)a1->f0xf0_64;
        a1->f0xec_32 = v56 + 1;
        v58 = ((char *)((void *)v57)) + (uint64_t)v56 * 288;
        if (__builtin_expect(!!(v57 != NULL), 0)) {
            sub_140767380(((struct s_140767380_0 *)(v58)));
        }
        sub_1453b9ce0(((struct s_1402c25d0_32 *)(v58)), v1, ((struct s_1400f3720_47 *)(((char *)((void *)v2)) + 16)), ((struct s_14001b020_1 *)(local_e8)), 0);
        xmm5 = __clobbered_xmm5;
    }
    v59 = v2->f0x30_32;
    if (v59 == 0) {
        v48 = NULL;
    } else {
        v60 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
        v61 = ((v60 >> 16) ^ v60) * 0x85ebca6b;
        v62 = ((v61 >> 13) ^ v61) * 0xc2b2ae35;
        v63 = (v62 >> 16) ^ v62;
        v64 = (void *)v2->f0x38_64;
        v65 = (uint8_t)v63 & 0x7f;
        v66 = v63 >> 7;
        for (;;) {
            v67 = v66 & (v59 - 1);
            v68 = ((char *)(v64)) + (uint64_t)v67 * 144;
            v69 = *(uint128_t *)v68;
            v70 = movemask8x16(v_eq8x16(v69, v_shuffle8x16(v65, v65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v70 != 0) {
                v71 = (uint16_t)v70;
                do {
                    v72 = ctz32(v71);
                    if (*(uint32_u *)(((char *)(v68)) + ((uint64_t)v72 << 3) + 16) != v60) goto continue_140766d46;
                    v73 = (v67 << 4) | v72;
                    if (v73 != -1) {
                        v48 = ((struct s_140073030_34 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v64)) + (uint64_t)(v73 >> 4) * 144 + ((uint64_t)(v72 & 0xf) << 3) + 20) << 3))));
                        goto L_b37;
                    }
                    v48 = NULL;
                    goto L_b37;
                continue_140766d46:
                    v74 = (v71 - 1) & v71;
                    v71 = v74;
                } while (v71 != 0);
            }
            if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) {
                v48 = NULL;
                break;
            }
            v66 = v67 + 1;
        }
    }
L_b37:
    if (__builtin_expect(!!(a1->f0xec_32 == 0), 1)) {
        return;
    }
    v75 = 0;
    v76 = *(uint32_u *)&g_14ab46358;
    v77 = 0;
    do {
        v78 = v75 * 288;
        v79 = (void *)(a1->f0xf0_64 + v78);
        *(uint32_u *)(((char *)(v79)) + 104) = v76;
        if ((a1->f0x10_8 & 4) != 0) {
            sub_140767cf0(((struct s_140049ac0_35 *)(v79)), 1);
            v76 = *(uint32_u *)&g_14ab46358;
            if (v28 != 0.0f) {
                v80 = a1->f0xf0_64 + v78;
                if (*(uint8_t *)(v80 + 236) == 0) {
                    v81 = 0;
                } else {
                    v81 = *(uint32_u *)(v80 + 116);
                }
                v82 = *(float_u *)(v80 + 112);
                v83 = v82 * v28;
                *(uint32_u *)(v80 + 52) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v83 < as_f32((uint32_t)v81)), v81, (uint128_t)as_u32(f32_min_x86(v82, v83)));
            }
        }
        if (v48 == NULL) goto continue_b41;
        v84 = v48->f0x18_16;
        if (v84 == 0) goto continue_b41;
        v85 = (void *)v48->f0x10_64;
        v86 = *(ptr_u *)(a1->f0xf0_64 + v78 + 24);
        if (__builtin_expect(!!(v86 == NULL), 1)) {
            v87 = NULL;
            while (*(uint32_u *)(((char *)(v85)) + ((uint64_t)v87 << 2)) != 0) {
                v87 = ((struct s_14002cd70_0 *)(((char *)((void *)v87)) + 1));
                if (v84 == (uint64_t)v87) goto continue_b41;
            }
            v77 = v77 + 1;
        } else {
            v88 = *(uint32_u *)v86;
            v89 = 0;
            while (*(uint32_u *)(((char *)(v85)) + (v89 << 2)) != v88) {
                v89 = v89 + 1;
                if (v84 == v89) goto continue_b41;
            }
            v77 = v77 + 1;
        }
    continue_b41:
        v90 = a1->f0xec_32;
        v75 = v75 + 1;
    } while (v75 < v90);
    if (__builtin_expect(!!(v77 <= 0 || v90 == 0), 0)) {
        return;
    }
    v91 = (struct s_140c2e150_0 *)a1->f0xf0_64;
    v92 = v_eq32x4(xmm5, xmm5);
    v93 = ((uint64_t)v90 + 7) >> 3;
    v94 = 1.0f / (float)v77;
    v95 = zext256_64((uint64_t)v90 - 1);
    v96 = v_shuffle64x4(v95, v95, 0, 0, 0, 0);
    v97 = trunc128_256(v96) ^ u128(0x8000000000000000, 0x8000000000000000);
    v98 = xor256(v96, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v99 = u128(0x1, 0x0);
    v100 = 0;
    v101 = u128(0x3, 0x2);
    v102 = u128(0x5, 0x4);
    v103 = u128(0x7, 0x6);
    do {
        v104 = v_truncsats32to16x4(v_sgt64x2(v99 ^ u128(0x8000000000000000, 0x8000000000000000), v97));
        v105 = v_truncsats32to16x4((((uint128_t)v104 << 64) | v104) ^ v92);
        if (((uint8_t)v105 & 1) != 0) {
            *(float_u *)(((char *)((void *)v91)) + v100 + 240) = v94;
        }
        if (((uint8_t)(v105 >> 16) & 1) != 0) {
            *(float_u *)(((char *)((void *)v91)) + v100 + 528) = v94;
        }
        v106 = concat256_128(v101, v99);
        v107 = v_truncsats32to16x8(zext256_128(insert128(0x3f800000, as_u32(v94), 0, 32)));
        v108 = concat256_128(v107, v_truncsats32to16x8(v_sgt64x4(xor256(v106, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v98)));
        v109 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v108, v108, 0, 2, 1, 3), 128) ^ v92);
        if (((uint8_t)v109 & 1) != 0) {
            *(float_u *)(((char *)((void *)v91)) + v100 + 816) = v94;
        }
        if (((uint8_t)(v109 >> 16) & 1) != 0) {
            *(float_u *)(((char *)((void *)v91)) + v100 + 1104) = v94;
        }
        v110 = v_truncsats32to16x4(v_sgt64x2(v102 ^ u128(0x8000000000000000, 0x8000000000000000), v97));
        v111 = v_truncsats32to16x4((((uint128_t)v110 << 64) | v110) ^ v92);
        if (((uint8_t)(v111 >> 32) & 1) != 0) {
            *(float_u *)(((char *)((void *)v91)) + v100 + 1392) = v94;
        }
        if (((uint8_t)(v111 >> 48) & 1) != 0) {
            *(float_u *)(((char *)((void *)v91)) + v100 + 1680) = v94;
        }
        v112 = concat256_128(v103, v102);
        v113 = v_sgt64x4(xor256(v112, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v98);
        v114 = concat256_128(v_truncsats32to16x8(v113), v107);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v114, v114, 0, 2, 1, 3), 128) ^ v92) >> 32) & 1) != 0) {
            *(float_u *)(((char *)((void *)v91)) + v100 + 1968) = v94;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v113, v113, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v92) >> 48) & 1) != 0) {
            *(float_u *)(((char *)((void *)v91)) + v100 + 2256) = v94;
        }
        v115 = v_add64x4(v106, v256(0x8, 0x8, 0x8, 0x8));
        v116 = v_add64x4(v112, v256(0x8, 0x8, 0x8, 0x8));
        v100 = v100 + 2304;
        v99 = trunc128_256(v115);
        v101 = extract128_256(v115, 128);
        v102 = trunc128_256(v116);
        v103 = extract128_256(v116, 128);
    } while ((v93 << 8) + (v93 << 11) != v100);
    return;
}

struct s_140767380_0 *sub_140767380(struct s_140767380_0 *a1)
{
    uint128_t xmm0;
    v256_t v1;

    v1 = *(v256_t *)&g_14615d580;
    *(uint128_u *)a1 = v_eq32x4(xmm0, xmm0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 41) = v256(0, 0, 0, 0);
    a1->f0x58_64 = (uint64_t)a1 + 96;
    a1->f0x50_64 = 1;
    a1->f0x108_32 = 0xffffffff;
    a1->f0x10c_16 = 0;
    a1->f0x110_32 = 0x3f800000;
    a1->f0x94_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 104) = 0;
    a1->f0x78_32 = 0;
    a1->f0x114_64 = 0;
    a1->f0x11c_8 = 0;
    a1->f0x8c_8 = 0;
    a1->f0x84_64 = 0;
    a1->f0x90_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 152) = v1;
    a1->f0xb8_32 = 0x41c80000;
    a1->f0xcc_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 188) = 0;
    a1->f0xd0_64 = 0x3f800000;
    a1->f0xe0_32 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xeb_32 = 0;
    a1->f0xf0_32 = 0x3f800000;
    a1->f0xf4_8 = 0;
    a1->f0xf8_32 = 0;
    a1->f0x100_32 = 0;
    a1->f0x104_8 = 0;
    a1->f0xfc_8 = 0;
    return a1;
}

int32_t sub_140767470(struct s_140767470_0 *a1)
{
    return a1->f0x14_32;
}

void sub_140767480(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_140767480_32 *v2;

    v1 = (void *)a5;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v1 = 0;
    if (a1 > a3) {
        v2 = ((struct s_140005030_32 *)(*(ptr_u *)(((char *)(a2)) + (uint64_t)a3 * 96 + 8)));
        *(uint32_u *)a4 = v2->f0x0_32;
        *(uint32_u *)v1 = v2->f0x4_32;
    }
    return;
}

uint64_t sub_1407674c0(struct s_1407674c0_0 *a1, struct s_1407674c0_1 *a2)
{
    struct class_14633d7c0 *v1;
    uint64_t v2;

    v1 = (struct class_14633d7c0 *)sub_1407675a0(a2);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 0)) {
        *(uint128_u *)a1 = 0;
        return (uint64_t)v1;
    }
    if (a2->f0x10_64 == 0) {
        *(uint128_u *)a1 = 0;
        return (uint64_t)v1;
    }
    v2 = VCALL(a2, 1)(a2);
    a1->f0x0_64 = v2;
    if (v2 != 0) {
        v1 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v1 != NULL) {
            v1->f0x8_64 = 0x100000001;
            v1->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v1->f0x10_64 = v2;
            a1->f0x8_64 = (uint64_t)v1;
            return (uint64_t)v1;
        }
    }
    v1 = NULL;
    a1->f0x8_64 = (uint64_t)v1;
    return (uint64_t)v1;
}

void class_146694670::vf1()
{
    struct class_1465104b0 *v1;

    v1 = (struct class_1465104b0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1465104b0 *)(v1))->ctor(((uint64_t)(this)), __noarg, __noarg);
    }
    return;
}

struct class_1465104b0 *class_1465104b0::ctor(uint64_t a2, uint64_t a3, uint128_t a4)
{
    this->f0x8_64 = a2;
    this->vt = ((struct class_1465104b0_vtbl *)((void *)&g_1465104b0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    sub_1453ba3e0(this, __noarg, __noarg, a4);
    return this;
}

int8_t sub_1407675a0(void *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    v1 = *(uint32_u *)(VCALL(a1, 2)(a1)   + 104);
    if (__builtin_expect(!!(v1 != *(uint32_u *)(*(uint64_u *)&g_146d9eb48 + 104)), 0)) {
        v2 = *(uint32_u *)(VCALL(a1, 2)(a1)   + 104);
        if (v2 == *(uint32_u *)(*(uint64_u *)&g_146bc9dd0 + 104)) {
            v3 = 64;
        } else {
            v4 = *(uint32_u *)(VCALL(a1, 2)(a1)   + 104);
            if (v4 != *(uint32_u *)(*(uint64_u *)&g_146bc9ef8 + 104)) {
                return 0;
            }
            v3 = 64;
        }
    } else {
        v3 = 40;
    }
    return *(uint16_u *)(((char *)(a1)) + v3) != 0;
}

struct class_14659e650 *class_146694670__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d9eb48));
}

uint128_t sub_140767620(struct s_140767620_0 *a1)
{
    float v1;

    v1 = a1->f0x0_f32;
    return sub_14004a980(a1, (v1 - as_f32((uint32_t)sub_144e68690(v1))) * 0.75f);
}
