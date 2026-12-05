#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c12e30.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140058f30.h"
#include "unsorted/140073030.h"
#include "unsorted/1400feec0.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140643e70.h"
#include "unsorted/140989c90.h"
#include "unsorted/140a98f90.h"
#include "unsorted/140c181f0.h"
#include "unsorted/140cb09f0.h"
#include "unsorted/140d6b460.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/141fb8720.h"
#include "unsorted/14290e690.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/145071840.h"
#include "unsorted/14525fbb0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_140c12e30(void *a1, uint64_t a2, uint32_t a3, struct class_1463036d0 *a4)
{
    struct s_140c12e30_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct s_140c12e30_33 *v8;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 39) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 624) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab158));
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
                a4 = ((struct class_1463036d0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_1463036d0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
L_b10:
    v8 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab158));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 39) << 1)) = ((uint64_t)a4 - v8->f0x0_64) / v8->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_140c12f60(struct s_140c12f60_0 *a1, uint64_t a2, struct s_140c12f60_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    a3->f0x8_64 = a2;
    ((struct class_1463036d0 *)((struct class_1463036d0 *)a3))->vf1();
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

void class_1463036d0::vf1()
{
    this->sub_140c13010(); return;
}

void sub_140c12fc0(struct s_140c12fc0_0 *a1, uint64_t a2)
{
    struct s_140c12fc0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140c12fc0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 139) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1104)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab158));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

float class_1463036d0::sub_140c13010()
{
    uint64_t v1, v5, v6, v8;
    void *v2;
    struct s_140d6b990_0 *v3;
    struct s_140c135a0_1 *v4;
    uint32_t v7;
    float v9;

    v1 = this->f0x8_64;
    this->f0x140_64 = (uint64_t)&g_147bb9ff8;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    sub_140d6bcd0(this, ((struct s_140d6bcd0_1 *)(&g_147bb9ff8)));
    v3 = (struct s_140d6b990_0 *)sub_140cb0fd0(((struct s_1400016d0_33 *)(v2)));
    this->f0x130_64 = (uint64_t)v3;
    if (v3 != NULL) {
        sub_140d6baf0(this, v3, 0);
        v4 = (struct s_140c135a0_1 *)sub_140d6b990(((struct s_140d6b990_0 *)(this->f0x130_64)), v2);
        this->f0x138_64 = (uint64_t)v4;
        sub_140c135a0(this, v4);
    }
    v5 = sub_140c181f0(((struct s_1400016d0_33 *)(v2)), 0);
    v6 = *(uint64_u *)&g_146df5b88;
    if ((uint8_t)v5 == 0) {
        v7 = 0;
    } else {
        v6 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        v7 = (uint32_t)f32_to_i64_trunc((float)(int32_t)((uint32_t)v6 & 0x7fff) * 0.07629627f) + *(uint32_u *)&g_14abbef40;
    }
    this->f0x198_32 = v7;
    this->f0x19c_8 = this->f0x19c_8 | 1;
    v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_146df5b88 = v8;
    v9 = (float)(int32_t)((uint32_t)v8 & 0x7fff) * 3.051851e-5f;
    this->f0x1c0_32 = (uint32_t)!(0.6f > v9) + 1;
    return v9;
}

struct class_1463036d0 *class_1463036d0::ctor()
{
    struct class_1463036d0 *self = this;
    uint64_t v1, v2, v6;
    void *v3;
    uint128_t v4, v5;
    uint8_t local_48[32];

    self->f0x8_64 = 0;
    self->vt = ((struct class_1463036d0_vtbl *)((void *)&g_1463036d0));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0x10_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x14_32 = 0;
    }
    *(uint128_u *)(((char *)((void *)self)) + 36) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 24) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 56) = 0;
    self->f0x48_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 80) = 0;
    self->f0x60_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 104) = 0;
    self->f0x78_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 168) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 184) = v256(0, 0, 0, 0);
    self->f0x80_64 = (uint64_t)&g_146305960;
    *(uint128_u *)(((char *)((void *)self)) + 216) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 248) = 0;
    self->f0xe8_64 = 0xffffffffffffffff;
    self->f0xf0_32 = 0;
    *(v256_u *)&self->f0x170_32 = v256(0, 0, 0, 0);
    v3 = ((char *)((void *)self)) + 336;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    self->f0x118_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 264) = 0;
    *(v256_u *)(((char *)((void *)self)) + 300) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 288) = v256(0, 0, 0, 0);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_140644000;
    *(uint128_u *)v3 = *(uint128_u *)local_48;
    self->f0x160_64 = *(uint64_u *)&local_48[16];
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    self->f0x168_64 = *(uint64_u *)&local_48[24];
    self->f0x170_32 = 0x1ffff;
    self->f0x178_64 = 0;
    self->f0x180_8 = 0;
    self->f0x188_32 = 0;
    self->f0x190_64 = 0;
    self->f0x198_32 = 0;
    self->f0x19c_8 = self->f0x19c_8 | 1;
    self->f0x19d_8 = 0;
    v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), 0));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    *(uint128_t *)(((char *)((void *)self)) + 416) = v_shuffle32x4(v_fmul32x4(v5, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v6 << 64) | v6, 0, 1, -1, 4);
    *(uint64_u *)(((char *)((void *)self)) + 432) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)self)) + 440) = 0x4880000046a8c000;
    self->f0x1c0_32 = 0xffffffff;
    class_1461f5dd0__ctor((struct class_1461f5dd0 *)((uint64_t)self + 464));
    class_1461f5dd0__ctor((struct class_1461f5dd0 *)((uint64_t)self + 832));
    sub_14525fbb0(((char *)((void *)self)) + 1200);
    self->f0x4b8_32 = 0;
    self->f0x4c8_64 = 127;
    self->f0x4c0_64 = 0xffffffff00000000;
    self->f0x4d0_32 = 0;
    self->f0x4dc_32 = 1000;
    return self;
}

struct class_1461f5dd0 *class_1461f5dd0__ctor(struct class_1461f5dd0 *self)
{
    ((struct class_1465f6400 *)((struct class_1465f6400 *)self))->ctor();
    self->vt = ((struct class_1461f5dd0_vtbl *)((void *)&g_1461f5dd0));
    *(uint128_t *)(((char *)((void *)self)) + 32) = 0;
    self->f0x30_64 = 0xffffffffffffffff;
    self->f0x38_32 = 0;
    self->f0x3c_16 = 0;
    self->f0x3e_8 = 0;
    sub_140c13470(((struct s_140c13470_0 *)(((char *)((void *)self)) + 64)));
    self->f0x140_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 324) = 0;
    self->f0x152_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 352) = 0;
    return self;
}

struct class_1465f6400 *class_1465f6400::ctor()
{
    this->vt = ((struct class_1465f6400_vtbl *)((void *)&g_1465f6400));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0x800000000;
    return this;
}

struct s_140c13470_0 *sub_140c13470(struct s_140c13470_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0x1ffff;
    a1->f0xc_16 = 0;
    a1->f0x10_64 = 0x1ffff00000000;
    a1->f0x18_32 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 44) = 0;
    a1->f0x3c_32 = 0xffffffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x40_64 = 0;
    }
    a1->f0x48_16 = 0;
    a1->f0x4c_32 = 0;
    a1->f0x50_16 = 257;
    *(uint128_u *)(((char *)((void *)a1)) + 82) = 0;
    a1->f0x62_16 = 256;
    *(uint64_u *)(((char *)((void *)a1)) + 100) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 108) = 0xbf800000bf800000;
    a1->f0x74_32 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0xffffffff00000000;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 144)));
    a1->f0xd0_32 = 0;
    a1->f0xe4_64 = 0xffffffff00000001;
    a1->f0xec_16 = 0;
    a1->f0xee_8 = 0;
    a1->f0xf0_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 212) = 0;
    return a1;
}

void sub_140c135a0(struct s_140c135a0_0 *a1, struct s_140c135a0_1 *a2)
{
    void *v1, *v4, *v5, *v10, *v16, *v17, *v20, *v21, *v24, *v25, *v28, *v30, *v32, *v34;
    uint32_t v2, v9, v22, v29, v31, v33;
    uint64_t v3, v6, v8, v11, v14, v15, v18, v23, v35, v36, v38;
    uint16_t v7, v19, v27;
    struct s_14290fdd0_0 *v12;
    struct s_14290fdd0_1 *v13;
    struct s_140c135a0_32 *v26;
    struct s_140c135a0_33 *v37;
    uint64_t local_60;

    v1 = (void *)a1->f0xe0_64;
    v2 = a1->f0xdc_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            *(uint32_u *)(((char *)(v4)) + 12) = 0;
            v5 = ((char *)(v4)) + 16;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(((char *)(v4)) + 8) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 24;
        } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) != v3);
        v1 = (void *)a1->f0xe0_64;
    }
    a1->f0xdc_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xe0_64 = 0;
    a1->f0xd8_32 = 0;
    v7 = a2->f0x18_16;
    if (v7 == 0) {
        return;
    }
    v8 = sub_144d9c140(8, ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4));
    v9 = a1->f0xdc_32;
    v10 = (void *)a1->f0xe0_64;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        local_60 = v8;
        v11 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
        v12 = (struct s_14290fdd0_0 *)(v8 + 8);
        v13 = ((struct s_140058f30_0 *)(((char *)(v10)) + 8));
        v14 = v11;
        do {
            if ((uint64_t)v12 != 8) {
                *(uint64_u *)(((char *)((void *)v12)) - 8) = *(uint64_u *)(((char *)((void *)v13)) - 8);
                *(uint128_u *)v12 = 0;
                sub_14290fdd0(v12, v13);
            }
            v12 = ((struct s_140058f30_0 *)(((char *)((void *)v12)) + 24));
            v13 = ((struct s_140058f30_0 *)(((char *)((void *)v13)) + 24));
            v14 = v14 - 24;
        } while (v14 != 0);
        v15 = 0;
        do {
            v16 = ((char *)(v10)) + v15;
            *(uint32_u *)(((char *)(v16)) + 12) = 0;
            v17 = ((char *)(v16)) + 16;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)(((char *)(v16)) + 8) = 0;
            *(uint64_u *)v17 = 0;
            v15 = v15 + 24;
        } while (v11 != v15);
        v10 = (void *)a1->f0xe0_64;
    }
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    a1->f0xe0_64 = v8;
    a1->f0xd8_32 = v7;
    v19 = a2->f0x18_16;
    if (v19 == 0) {
        return;
    }
    v20 = (void *)a2->f0x10_64;
    v21 = v20;
    do {
        v22 = a1->f0xdc_32;
        if (v22 == a1->f0xd8_32) {
            sub_141fb8720(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 216)), (v22 < 2 ? 1 : v22 >> 1) + v22);
            v23 = a1->f0xdc_32;
        } else {
            v23 = v22;
        }
        v24 = (void *)a1->f0xe0_64;
        a1->f0xdc_32 = v23 + 1;
        v25 = ((char *)(v24)) + (uint64_t)(uint32_t)v23 * 24;
        if (v24 != NULL) {
            *(uint8_t *)v25 = 0;
            *(uint128_u *)(((char *)(v25)) + 4) = 0;
            *(uint32_u *)(((char *)(v25)) + 20) = 0;
        }
        v26 = (struct s_140c135a0_32 *)sub_140c138c0(*(uint32_u *)v21);
        if (v26 == NULL) goto continue_b22;
        v27 = v26->f0x18_16;
        v28 = ((char *)(v25)) + 12;
        v29 = *(uint32_u *)v28;
        if (v29 < v27) {
            v30 = ((char *)(v25)) + 8;
            if (*(uint32_u *)v30 >= v27) {
                v31 = v29;
                v32 = *(ptr_u *)(((char *)(v25)) + 16);
            } else {
                v32 = (void *)sub_144d9c140(4, (uint64_t)v27 << 3);
                v33 = *(uint32_u *)v28;
                if (v33 != 0) {
                    memcpy(v32, ((void *)(*(uint64_u *)(((char *)(v25)) + 16))), (uint64_t)v33 << 3);
                }
                v34 = ((char *)(v25)) + 16;
                v35 = *(uint64_u *)v34;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                *(ptr_u *)v34 = v32;
                *(uint32_u *)v30 = v27;
                v31 = *(uint32_u *)v28;
            }
            if (v31 != v27) {
                v36 = (uint64_t)v31 << 3;
                v37 = ((struct s_1400feec0_32 *)(((char *)(v32)) + v36));
                v38 = ((uint64_t)v27 << 3) - v36;
                do {
                    if (v37 != NULL) {
                        v37->f0x0_8 = 0;
                        v37->f0x4_32 = 0;
                    }
                    v37 = ((struct s_1400feec0_32 *)(((char *)((void *)v37)) + 8));
                    v38 = v38 - 8;
                } while (v38 != 0);
            }
        }
        *(uint32_u *)v28 = v27;
    continue_b22:
        v21 = ((char *)(v21)) + 4;
    } while ((uint64_t)v21 != (uint64_t)v20 + ((uint64_t)v19 << 2));
    return;
}

void *sub_140c138c0(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_147bb9ff0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_147bb9fe8;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 184;
        if (*(uint32_u *)(((char *)(v4)) + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = ((char *)(v4)) + 184 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 184 && *(uint32_u *)v4 == a1), 0)) {
        return ((char *)(v4)) + 8;
    }
    return NULL;
}
