#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407558c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400065c0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018d40.h"
#include "unsorted/140039840.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14036b6c0.h"
#include "unsorted/1403adf90.h"
#include "unsorted/1404184a0.h"
#include "unsorted/14044f2b0.h"
#include "unsorted/1405ca2f0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/1407fb6a0.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140c81290.h"
#include "unsorted/14106ab00.h"
#include "unsorted/141124140.h"
#include "unsorted/1419e4b80.h"
#include "unsorted/142780d00.h"
#include "unsorted/1442255e0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ed0ab0.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f874e0.h"
#include "unsorted/144f96b80.h"
#include "unsorted/144faf080.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450a0aa0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/14515d910.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/14520b510.h"
#include "unsorted/145220e30.h"
#include "unsorted/14522be80.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145310bd0.h"
#include "unsorted/1453b61d0.h"
#include "unsorted/145454950.h"
#include "unsorted/1454b5fa0.h"
#include "unsorted/1456d5690.h"

void class_1465b7e10::vf5()
{
    struct s_1407558c0_32 *v1, *v16;
    struct s_1407558c0_35 *v2;
    void *v3, *v4, *v13;
    uint8_t v5, v6, v7, v9, v10, v12;
    struct s_1407558c0_33 *v8;
    uint32_t v11;
    uint64_t v14;
    struct s_1407558c0_34 *v15;

    v1 = (struct s_1407558c0_32 *)this->f0x60_64;
    if (__builtin_expect(!!(v1->f0x34_8 == 1), 0)) {
        v2 = (struct s_1407558c0_35 *)sub_144f96b80();
        if (v2 != NULL && (v2->f0xed_8 & 0x10) != 0) {
            ((struct class_1465bdae0 *)((struct class_1465bdae0 *)v1))->vf1();
            this->f0x34_32 = 0;
            this->f0x44_32 = 0;
            this->f0xd4_64 = 0;
            *(uint64_u *)(((char *)((void *)this)) + 16) = 0x4880000048800000;
            *(uint64_u *)(((char *)((void *)this)) + 24) = 0x4880000046a8c000;
        }
    }
    v3 = (void *)this->f0x50_64;
    VCALL(v3, 3)(v3);
    ((struct class_1465bda20 *)((struct class_1465bda20 *)this->f0x58_64))->vf3();
    v4 = (void *)this->f0x70_64;
    VCALL(v4, 3)(v4);
    ((struct class_1465bdb60 *)((struct class_1465bdb60 *)this->f0x78_64))->vf3();
    ((struct class_1465bdba0 *)((struct class_1465bdba0 *)this->f0x80_64))->vf3();
    ((struct class_1465bdbe0 *)((struct class_1465bdbe0 *)this->f0x88_64))->vf3();
    ((struct class_1465bdbe0 *)((struct class_1465bdbe0 *)this->f0x90_64))->vf3();
    ((struct class_1465bdbe0 *)((struct class_1465bdbe0 *)this->f0x98_64))->vf3();
    ((struct class_1465bdbe0 *)((struct class_1465bdbe0 *)this->f0xa0_64))->vf3();
    ((struct class_1465bdbe0 *)((struct class_1465bdbe0 *)this->f0xa8_64))->vf3();
    ((struct class_1465bdbe0 *)((struct class_1465bdbe0 *)this->f0xb0_64))->vf3();
    ((struct class_1465bdbe0 *)((struct class_1465bdbe0 *)this->f0xb8_64))->vf3();
    ((struct class_1465bdaa0 *)((struct class_1465bdaa0 *)this->f0x68_64))->vf3();
    v5 = this->f0xe8_8;
    v6 = v5 >> 1;
    v7 = (v5 & 0xfb) | (v6 & 4);
    this->f0xe8_8 = v7;
    v8 = (struct s_1407558c0_33 *)this->f0x68_64;
    v9 = (v6 & 0x10) | (v7 & 0xe7) | (v8->f0x40_8 << 3);
    this->f0xe8_8 = v9;
    v10 = (v9 & 0xde) | (v8->f0x41_8 << 5);
    this->f0xe8_8 = v10;
    v11 = this->f0x24_32;
    if (v11 == 0) {
        v12 = v10;
    } else {
        v13 = (void *)this->f0x28_64;
        v14 = 0;
        for (;;) {
            v15 = ((struct class_1465bda60 *)(*(ptr_u *)(((char *)(v13)) + v14)));
            ((struct class_1465bda60 *)((struct class_1465bda60 *)v15))->vf3();
            if (v15->f0x34_8 == 1) break;
            v14 = v14 + 8;
            if ((uint64_t)v11 << 3 == v14) {
                v12 = this->f0xe8_8;
                goto L_b6;
            }
        }
        this->f0xdc_32 = v15->f0x48_32;
        v12 = this->f0xe8_8 | 1;
    }
L_b6:
    this->f0xe8_8 = v12 & 0xfd;
    ((struct class_1465bdae0 *)((struct class_1465bdae0 *)this->f0x60_64))->vf3();
    v16 = (struct s_1407558c0_32 *)this->f0x60_64;
    if (v16->f0x34_8 == 1) {
        this->f0xe0_32 = v16->f0xc0_32;
        this->f0xe8_8 = this->f0xe8_8 | 2;
    }
    this->sub_140756560();
    this->sub_140756370();
    this->sub_140756dd0(); return;
}

void class_1465bdbe0::vf3()
{
    this->vt->vf2(this);
    if (__builtin_expect(!!(this->f0x34_8 == 1), 0)) {
        if (this->f0x36_8 == 1) {
            this->f0x30_32 = 0;
            this->f0x36_8 = 0;
            this->sub_140756240(); return;
        }
    }
    return;
}

void class_1465bdbe0::vf2()
{
    uint8_t v1, v8;
    void *v2, *v3;
    uint64_t v4;
    float v5, v14, v15, v16;
    uint128_t v6, v7, v9, v10, v11, v12, v13;

    this->f0x35_8 = this->f0x34_8;
    if (__builtin_expect(!!(this->f0x37_8 != 0), 0)) {
        v1 = 0;
    } else {
        v1 = 1;
        if (this->f0x10_64 != 0) {
            v2 = (void *)this->f0x18_64;
            if (v2 != NULL) {
                v1 = *(uint8_t *)v2;
            }
        }
    }
    this->f0x34_8 = v1;
    v3 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
    if (v3 != NULL) {
        v4 = VCALL(v3, 4)(v3);
        if (__builtin_expect(!!(v4 != 0 && this->f0x34_8 != 0), 0)) {
            v5 = *(float_u *)(this->f0x8_64 + 16);
            if (!(v5 > 1e-6f)) {
                this->f0x36_8 = 1;
                this->f0x37_8 = 0;
                return;
            }
            v6 = *(uint128_t *)(v4 + 112);
            if (__builtin_expect(!!(this->f0x35_8 == 0), 0)) {
                v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v8 = 1;
                v9 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
            } else {
                v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v9 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v6);
                v11 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 32), v9);
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
                v15 = as_f32(rsqrtss(as_u32(v14)));
                v16 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14)) + this->f0x30_f32;
                this->f0x30_f32 = v16;
                v8 = v16 > v5;
            }
            this->f0x36_8 = v8;
            *(uint128_t *)(((char *)((void *)this)) + 32) = v9;
            this->f0x37_8 = 0;
            return;
        }
    }
    this->vt->vf1(this);
    this->f0x37_8 = 0;
    return;
}

void class_1465bdbe0::vf1()
{
    this->f0x30_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    sub_140755c60(((struct s_140755c60_0 *)(this))); return;
}

void sub_140755c60(struct s_140755c60_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;
    struct s_1452e2b10_0 *v6;

    sub_1453b61d0(((struct class_1465b8340 *)(a1)));
    v1 = a1->f0x54_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x54_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x58_64;
    v3 = 0;
    for (;;) {
        v4 = ((char *)(v2)) + v3;
        v5 = ((char *)(v4)) + 8;
        v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
        if (v6 != NULL) {
            sub_1452e2b10(v6, *(uint16_u *)v4);
        }
        *(uint64_u *)v5 = 0;
        v3 = v3 + 16;
        if ((uint64_t)v1 << 4 == v3) break;
    }
    a1->f0x54_32 = 0;
    return;
}

void class_1465bda60::vf3()
{
    this->vt->vf2(this);
    if (__builtin_expect(!!(this->f0x34_8 == 1), 0)) {
        if (this->f0x36_8 == 1) {
            this->f0x30_32 = 0;
            this->f0x36_8 = 0;
            this->sub_140757970(); return;
        }
    }
    return;
}

void class_1465bdb20::vf3()
{
    this->vt->vf2(this);
    if (__builtin_expect(!!(this->f0x34_8 == 1), 0)) {
        if (this->f0x36_8 == 1) {
            this->f0x30_32 = 0;
            this->f0x36_8 = 0;
            this->sub_140757c40(); return;
        }
    }
    return;
}

void class_1465bdaa0::vf3()
{
    this->vt->vf2(this);
    if (__builtin_expect(!!(this->f0x34_8 == 1), 0)) {
        if (this->f0x36_8 == 1) {
            this->f0x30_32 = 0;
            this->f0x36_8 = 0;
            this->sub_140757750(); return;
        }
    }
    return;
}

void class_1465bdae0::vf3()
{
    this->vt->vf2(this);
    if (__builtin_expect(!!(this->f0x34_8 == 1), 0)) {
        if (this->f0x36_8 == 1) {
            this->f0x30_32 = 0;
            this->f0x36_8 = 0;
            this->sub_140757470(); return;
        }
    }
    return;
}

void class_1465bd9e0::vf3()
{
    this->vt->vf2(this);
    if (__builtin_expect(!!(this->f0x34_8 == 1), 0)) {
        if (this->f0x36_8 == 1) {
            this->f0x30_32 = 0;
            this->f0x36_8 = 0;
            this->sub_1407571f0(); return;
        }
    }
    return;
}

__regs_t class_1465bdba0::vf3()
{
    uint128_t v1;
    uint64_t v2;

    this->vt->vf2(this,   &v1,   &v2);
    if (this->f0x34_8 == 1) {
        if (this->f0x36_8 == 1) {
            this->f0x30_32 = 0;
            this->f0x36_8 = 0;
            return __tailcall(this->sub_140755e40());
        }
    }
    return __regs(  v2,   v1);
}

void class_1465bdba0::sub_140755e40()
{
    this->f0x68_8 = 0;
    if (this->f0x60_32 == 4) {
        this->f0x68_8 = this->f0x5e_16 != 0;
    }
    return;
}

void class_1465bdb60::vf3()
{
    this->vt->vf2(this);
    if (this->f0x34_8 == 1) {
        if (this->f0x36_8 == 1) {
            this->f0x30_32 = 0;
            this->f0x36_8 = 0;
            this->sub_140756c10(); return;
        }
    }
    return;
}

void class_1465bda20::vf3()
{
    this->vt->vf2(this);
    if (this->f0x34_8 == 1) {
        if (this->f0x36_8 == 1) {
            this->f0x30_32 = 0;
            this->f0x36_8 = 0;
            this->sub_140756640(); return;
        }
    }
    return;
}

void sub_140755ee0(struct s_140755ee0_0 *a1)
{
    uint8_t v1, v8;
    void *v2, *v3;
    uint64_t v4;
    float v5, v14, v15, v16;
    uint128_t v6, v7, v9, v10, v11, v12, v13;

    a1->f0x35_8 = a1->f0x34_8;
    if (__builtin_expect(!!(a1->f0x37_8 != 0), 0)) {
        v1 = 0;
    } else {
        v1 = 1;
        if (a1->f0x10_64 != 0) {
            v2 = (void *)a1->f0x18_64;
            if (v2 != NULL) {
                v1 = *(uint8_t *)v2;
            }
        }
    }
    a1->f0x34_8 = v1;
    v3 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = VCALL(v3, 4)(v3);
        if (v4 != 0 && a1->f0x34_8 != 0) {
            v5 = *(float_u *)(a1->f0x8_64 + 16);
            if (__builtin_expect(!!(!(v5 > 1e-6f)), 0)) {
                a1->f0x36_8 = 1;
                a1->f0x37_8 = 0;
                return;
            }
            v6 = *(uint128_t *)(v4 + 112);
            if (a1->f0x35_8 == 0) {
                v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v8 = 1;
                v9 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
            } else {
                v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v9 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v6);
                v11 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 32), v9);
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
                v15 = as_f32(rsqrtss(as_u32(v14)));
                v16 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14)) + a1->f0x30_f32;
                a1->f0x30_f32 = v16;
                v8 = v16 > v5;
            }
            a1->f0x36_8 = v8;
            *(uint128_t *)(((char *)((void *)a1)) + 32) = v9;
            a1->f0x37_8 = 0;
            return;
        }
    }
    VCALL(a1, 1)(a1);
    a1->f0x37_8 = 0;
    return;
}

void class_1465bda60::vf1()
{
    this->f0x30_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->sub_140756050(); return;
}

void class_1465bda60::sub_140756050()
{
    this->f0x40_64 = 0x46a8c00046a8c000;
    this->f0x48_32 = 0;
    return;
}

uint64_t class_1465bdb20::vf1()
{
    this->f0x30_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    return (__tailcall_value(uint64_t, (this->sub_140756090())));
}

void class_1465bdb20::sub_140756090()
{
    this->f0x48_8 = 0;
    return;
}

uint64_t class_1465bdaa0::vf1()
{
    this->f0x30_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    return (__tailcall_value(uint64_t, (this->sub_1407560c0())));
}

void class_1465bdaa0::sub_1407560c0()
{
    this->f0x40_16 = 0;
    return;
}

void sub_1407560d0(struct s_1407560d0_0 *a1)
{
    uint8_t v1, v8;
    void *v2, *v3;
    uint64_t v4;
    float v5, v14, v15, v16;
    uint128_t v6, v7, v9, v10, v11, v12, v13;

    a1->f0x35_8 = a1->f0x34_8;
    if (__builtin_expect(!!(a1->f0x37_8 != 0), 0)) {
        v1 = 0;
    } else {
        v1 = 1;
        if (a1->f0x10_64 != 0) {
            v2 = (void *)a1->f0x18_64;
            if (v2 != NULL) {
                v1 = *(uint8_t *)v2;
            }
        }
    }
    a1->f0x34_8 = v1;
    v3 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
    if (v3 != NULL) {
        v4 = VCALL(v3, 4)(v3);
        if (__builtin_expect(!!(v4 != 0 && a1->f0x34_8 != 0), 0)) {
            v5 = *(float_u *)(a1->f0x8_64 + 16);
            if (!(v5 > 1e-6f)) {
                a1->f0x36_8 = 1;
                a1->f0x37_8 = 0;
                return;
            }
            v6 = *(uint128_t *)(v4 + 112);
            if (a1->f0x35_8 == 0) {
                v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v8 = 1;
                v9 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
            } else {
                v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v9 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v6);
                v11 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 32), v9);
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
                v15 = as_f32(rsqrtss(as_u32(v14)));
                v16 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14)) + a1->f0x30_f32;
                a1->f0x30_f32 = v16;
                v8 = v16 > v5;
            }
            a1->f0x36_8 = v8;
            *(uint128_t *)(((char *)((void *)a1)) + 32) = v9;
            a1->f0x37_8 = 0;
            return;
        }
    }
    VCALL(a1, 1)(a1);
    a1->f0x37_8 = 0;
    return;
}

uint64_t class_1465bdba0::vf1()
{
    this->f0x30_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    return (__tailcall_value(uint64_t, (this->sub_140756230())));
}

void class_1465bdba0::sub_140756230()
{
    this->f0x68_8 = 0;
    return;
}

void class_1465bdbe0::sub_140756240()
{
    void *v1;
    uint128_t v2, v3, v7, v8;
    float v4, v5, v6, v9, v10;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)sub_1450a0aa0();
    this->f0x64_32 = 0;
    if ((uint8_t)sub_1450a0ab0(v1, 0, &local_28, &local_38) != 0) {
        v2 = v_fsub32x4(local_28, local_38);
        v3 = v_fmul32x4(v2, v2);
        v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
        v5 = as_f32(rsqrtss(as_u32(v4)));
        v6 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4));
        this->f0x64_32 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v6), 0, 32) & insert128(0x3f800000, as_u32(1.0f / v6), 0, 32);
    }
    this->f0x6c_32 = 0;
    if (__builtin_expect(!!(sub_144f96b80() != 0), 0)) {
        if ((uint8_t)sub_1450a0ab0(v1, 1, &local_28, &local_38) != 0) {
            v7 = v_fsub32x4(local_28, local_38);
            v8 = v_fmul32x4(v7, v7);
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            this->f0x6c_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32);
        }
    }
    return;
}

void class_1465b7e10::sub_140756370()
{
    struct class_146645ee0 *v1;
    uint32_t local_24;

    v1 = (struct class_146645ee0 *)this->f0x8_64;
    if (__builtin_expect(!!(this->f0xd8_f32 > v1->f0x2e4_f32), 0)) {
        local_24 = 0;
        sub_140756440(this->f0xdc_32, this->f0xe8_8, &local_24);
        sub_140757080(v1->f0x2e0_32, ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), local_24);
        local_24 = 0;
        sub_1407fcf90(this->f0xe0_32, this->f0xe8_8, &local_24);
        sub_140757080(*(uint32_u *)(this->f0x8_64 + 736), ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)), local_24);
        this->f0xd8_32 = 0;
    }
    this->f0xd0_32 = (uint32_t)sub_140756450(this->f0x34_32, this->f0x38_64);
    this->f0xd4_32 = (uint32_t)sub_140756450(this->f0x44_32, this->f0x48_64);
    return;
}

uint128_t sub_140756440(uint128_t a1, uint8_t a2, void *a3)
{
    if ((a2 & 1) == 0) {
        a1 = 0;
    }
    *(uint32_u *)a3 = a1;
    return a1;
}

float sub_140756450(uint32_t a1, uint64_t a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1;
    int64_t v2;
    v256_t v3, v4, v5, v9, v10, v11, v12, v14, v17, v18, v19;
    uint64_t v6;
    uint128_t v7, v8, v13, v15, v16, v20, v21, v22;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a1;
        v3 = concat256_128(ymm5h, xmm5);
        v4 = zext256_64((uint64_t)(v2 - 1));
        v5 = xor256(v_shuffle64x4(v4, v4, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v6 = 0;
        v7 = 0;
        v8 = 0;
        do {
            v9 = v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0);
            v10 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)));
            v11 = v_shuffle64x4(v10, v10, 0, 2, 1, 3);
            v12 = xor256(v11, v_eq32x8(v3, v3));
            v13 = ((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12));
            v14 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v13, v13, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   a2,   v6,   trunc128_256(v14),   extract128_256(v14, 128),   &v15,   &v16);
            v6 = v6 + 8;
            v17 = concat256_128(v8, v7);
            v18 = v_fadd32x8(concat256_128(v15, v16), v17);
            v7 = trunc128_256(v18);
            v8 = extract128_256(v18, 128);
        } while (((uint64_t)(v2 + 7) & 0xfffffffffffffff8) != v6);
        v19 = v_select32x8(v_shuffle64x4(v11, v11, 0, 2, 1, 3), v17, v18);
        v20 = v_fadd32x4(v_shuffle32x4(extract128_256(v19, 128), trunc128_256(v19), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v19, 128), trunc128_256(v19), 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v1 = as_u32(as_f32((uint32_t)v22) / (float)v2);
    }
    return as_f32(v1);
}

void class_1465b7e10::sub_140756560()
{
    void *v1, *v5;
    uint128_t v2, v3, v4, v6, v7, v8, v9;
    float v10, v11;

    v1 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
    if (v1 == NULL) {
        return;
    }
    if (VCALL(v1, 4)(v1)   != 0) {
        v2 = *(uint128_t *)(VCALL(v1, 4)(v1)   + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        v5 = ((char *)((void *)this)) + 16;
        v6 = *(uint128_t *)v5;
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, u128(0x4880000046a8c000, 0x4880000048800000))) & 7) == 0) {
            v7 = v_fsub32x4(v4, v6);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            v11 = as_f32(rsqrtss(as_u32(v10)));
            this->f0xd8_f32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10)) + this->f0xd8_f32;
        }
        *(uint128_t *)v5 = v4;
    }
    return;
}

uint128_t class_1465bda20::sub_140756640()
{
    struct s_140756640_32 *v1;
    struct s_140756640_33 *v2;
    struct s_140756640_34 *v3;
    struct s_140756640_35 *v4;
    uint128_t v5, v6, v7, v9;
    uint32_t v8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[80];

    this->f0x50_8 = 0;
    v1 = (struct s_140756640_32 *)sub_14520d610();
    if (v1 == NULL) {
        return this->vf1();
    }
    v2 = (struct s_140756640_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return this->vf1();
    }
    v3 = (struct s_140756640_34 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v2->f0x660_64)), 14);
    if (v3 == NULL) {
        return this->vf1();
    }
    v4 = (struct s_140756640_35 *)v3->f0x5f8_64;
    if (v4 == NULL || (v4->f0x1120_8 & 0x20) == 0 || (int32_t)v4->f0x1124_32 < 1) {
        return this->vf1();
    }
    if (v4->f0x11f3_8 == 1) {
        *(v256_u *)&local_78[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
        v5 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_88 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        if ((uint8_t)sub_1427812a0(v4, &local_88, ((struct s_1427812a0_2 *)(local_78))) != 0 && *(float_u *)&local_78[76] > 1e-6f) {
            v7 = *(uint128_t *)&local_78[32];
            v8 = *(uint32_u *)(this->f0x8_64 + 24);
            local_a8 = *(uint128_t *)&local_78[48];
            local_98 = v7;
            v9 = sub_144225bd0(v8, &local_98, &local_a8, ((char *)((void *)this)) + 64);
            this->f0x50_8 = 1;
            return v9;
        }
    }
    return this->vf1();
}

double class_1465bda20::vf1()
{
    this->f0x30_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    return this->sub_140756780();
}

double class_1465bda20::sub_140756780()
{
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x50_8 = 0;
    return 0.0078125;
}

void class_1465bdae0::vf2()
{
    uint8_t v1, v8;
    void *v2, *v3;
    uint64_t v4;
    float v5, v14, v15, v16;
    uint128_t v6, v7, v9, v10, v11, v12, v13;

    this->f0x35_8 = this->f0x34_8;
    if (__builtin_expect(!!(this->f0x37_8 != 0), 0)) {
        v1 = 0;
    } else {
        v1 = 1;
        if (this->f0x10_64 != 0) {
            v2 = (void *)this->f0x18_64;
            if (v2 != NULL) {
                v1 = *(uint8_t *)v2;
            }
        }
    }
    this->f0x34_8 = v1;
    v3 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
    if (v3 != NULL) {
        v4 = VCALL(v3, 4)(v3);
        if (__builtin_expect(!!(v4 != 0 && this->f0x34_8 != 0), 0)) {
            v5 = *(float_u *)(this->f0x8_64 + 16);
            if (__builtin_expect(!!(!(v5 > 1e-6f)), 1)) {
                this->f0x36_8 = 1;
                this->f0x37_8 = 0;
                return;
            }
            v6 = *(uint128_t *)(v4 + 112);
            if (this->f0x35_8 == 0) {
                v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v8 = 1;
                v9 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
            } else {
                v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v9 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v6);
                v11 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 32), v9);
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
                v15 = as_f32(rsqrtss(as_u32(v14)));
                v16 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14)) + this->f0x30_f32;
                this->f0x30_f32 = v16;
                v8 = v16 > v5;
            }
            this->f0x36_8 = v8;
            *(uint128_t *)(((char *)((void *)this)) + 32) = v9;
            this->f0x37_8 = 0;
            return;
        }
    }
    this->vt->vf1(this);
    this->f0x37_8 = 0;
    return;
}

void class_1465bdae0::vf1()
{
    this->f0x30_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->sub_140756900(); return;
}

int32_t class_1465bdae0::sub_140756900()
{
    this->f0x70_16 = 0;
    this->f0x74_64 = 0xffffffffffffffff;
    this->f0x7c_64 = 0;
    this->f0x60_8 = 0;
    this->f0x64_64 = 0x2300000000;
    this->f0x6c_32 = 0;
    this->f0x61_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    this->f0xc4_8 = this->f0xc4_8 & 0xfe;
    this->f0xc0_32 = 0;
    return 0;
}

void class_1465bda20::vf2()
{
    uint8_t v1, v15;
    void *v2, *v3;
    uint64_t v4;
    float v5, v12, v13, v14;
    uint128_t v6, v7, v8, v9, v10, v11, v16;

    this->f0x35_8 = this->f0x34_8;
    if (__builtin_expect(!!(this->f0x37_8 != 0), 0)) {
        v1 = 0;
    } else {
        v2 = (void *)this->f0x18_64;
        if (__builtin_expect(!!(((v2 != NULL) & (this->f0x10_64 != 0)) == 1), 0)) {
            v1 = *(uint8_t *)v2;
        } else {
            v1 = 1;
        }
    }
    this->f0x34_8 = v1;
    v3 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
    if (v3 != NULL) {
        v4 = VCALL(v3, 4)(v3);
        if (__builtin_expect(!!(v4 != 0 && this->f0x34_8 != 0), 0)) {
            v5 = *(float_u *)(this->f0x8_64 + 16);
            if (__builtin_expect(!!(!(v5 > 1e-6f)), 1)) {
                this->f0x36_8 = 1;
                this->f0x37_8 = 0;
                return;
            }
            v6 = *(uint128_t *)(v4 + 112);
            if (this->f0x35_8 != 0) {
                v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
                v9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 32), v8);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                v13 = as_f32(rsqrtss(as_u32(v12)));
                v14 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12)) + this->f0x30_f32;
                this->f0x30_f32 = v14;
                v15 = v14 > v5;
            } else {
                v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v15 = 1;
                v8 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v6);
            }
            this->f0x36_8 = v15;
            *(uint128_t *)(((char *)((void *)this)) + 32) = v8;
            this->f0x37_8 = 0;
            return;
        }
    }
    this->vt->vf1(this);
    this->f0x37_8 = 0;
    return;
}

void class_1465bd9e0::vf2()
{
    uint8_t v1, v8;
    void *v2, *v3;
    uint64_t v4;
    float v5, v14, v15, v16;
    uint128_t v6, v7, v9, v10, v11, v12, v13;

    this->f0x35_8 = this->f0x34_8;
    if (__builtin_expect(!!(this->f0x37_8 != 0), 0)) {
        v1 = 0;
    } else {
        v2 = (void *)this->f0x18_64;
        if (__builtin_expect(!!(((v2 != NULL) & (this->f0x10_64 != 0)) == 1), 0)) {
            v1 = *(uint8_t *)v2;
        } else {
            v1 = 1;
        }
    }
    this->f0x34_8 = v1;
    v3 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
    if (v3 != NULL) {
        v4 = VCALL(v3, 4)(v3);
        if (v4 != 0 && this->f0x34_8 != 0) {
            v5 = *(float_u *)(this->f0x8_64 + 16);
            if (__builtin_expect(!!(!(v5 > 1e-6f)), 0)) {
                this->f0x36_8 = 1;
                this->f0x37_8 = 0;
                return;
            }
            v6 = *(uint128_t *)(v4 + 112);
            if (this->f0x35_8 == 0) {
                v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v8 = 1;
                v9 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
            } else {
                v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v9 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v6);
                v11 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 32), v9);
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
                v15 = as_f32(rsqrtss(as_u32(v14)));
                v16 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14)) + this->f0x30_f32;
                this->f0x30_f32 = v16;
                v8 = v16 > v5;
            }
            this->f0x36_8 = v8;
            *(uint128_t *)(((char *)((void *)this)) + 32) = v9;
            this->f0x37_8 = 0;
            return;
        }
    }
    this->vt->vf1(this);
    this->f0x37_8 = 0;
    return;
}

uint64_t class_1465bdb60::sub_140756c10()
{
    struct s_140756c10_32 *v1;
    uint8_t v2, v3, v5, v8, v10, v12, v17, v18;
    void *v4;
    struct s_140756c10_33 *v6;
    struct s_140756c10_34 *v7;
    uint64_t v9, v11, v14;
    uint32_t v13, v15, v16, v20;
    float v19;

    v1 = (struct s_140756c10_32 *)sub_14520d610();
    v2 = this->f0x60_8;
    if (this->f0x40_64 == 0) {
        v3 = v2 & 0xf7;
    } else {
        v4 = (void *)this->f0x48_64;
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            v3 = v2 & 0xf7;
        } else if (*(uint8_t *)v4 == 1) {
            v5 = v2 | 8;
            if ((v2 & 8) != 0) {
                v3 = v5;
            } else {
                v3 = (v5 & 0xef) | ((v2 << 2) & 0x10);
            }
        } else {
            v3 = v2 & 0xf7;
        }
    }
    this->f0x60_8 = v3;
    v6 = (struct s_140756c10_33 *)sub_144f96b80();
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = (struct s_140756c10_34 *)sub_144dd1230(v6->f0x9c_32);
        v8 = v3 & 0xdb;
        this->f0x60_8 = v8;
        this->f0x58_64 = 0;
        v6 = (struct s_140756c10_33 *)v7;
        v3 = v8;
    } else {
        if (v1 == NULL) goto L_b17;
        v7 = (struct s_140756c10_34 *)sub_144dd1230(v1->f0x9c_32);
        v9 = sub_144ead8e0(v1, 0);
        v10 = (this->f0x60_8 & 0xdf) | ((uint8_t)v9 << 5);
        this->f0x60_8 = v10;
        v11 = sub_144f874e0(v1->f0x9c_32);
        v12 = (v10 & 0xfb) | (uint8_t)((uint32_t)v11 << 2);
        this->f0x60_8 = v12;
        if (__builtin_expect(!!((uint8_t)v11 != 0), 0)) {
            v13 = this->f0x58_32;
            ((void (*)(FD_ANYARGS))sub_1419e4b80)(1,   &v14);
            v6 = (struct s_140756c10_33 *)(uint64_t)((uint32_t)v14 + v13);
            v3 = this->f0x60_8;
        } else {
            v6 = NULL;
            v3 = v12;
        }
        this->f0x58_32 = (uint32_t)(uint64_t)v6;
        if (__builtin_expect(!!((v3 & 0x20) != 0), 0)) {
            v15 = this->f0x5c_32;
            ((void (*)(FD_ANYARGS))sub_1419e4b80)(1,   &v6);
            v16 = (uint32_t)(uint64_t)v6 + v15;
            v3 = this->f0x60_8;
        } else {
            v16 = 0;
        }
        this->f0x5c_32 = v16;
    }
    if (v7 != NULL) {
        v17 = v7->f0x10_8 & 1;
        v6 = (struct s_140756c10_33 *)(((uint64_t)v6 & 0xffffffffffffff00) | v17);
        v18 = (v3 & 0xfe) | v17;
        this->f0x60_8 = v18;
        v19 = v7->f0x44_f32;
        this->f0x60_8 = (v18 & 0xfd) | ((!f32_lessgreater(v19, 1.0f) & !f32_unordered(v19, 1.0f)) << 1);
        if (v17 == 0) {
            return (uint64_t)v6;
        }
        v20 = *(uint32_u *)&g_14a958358;
        this->f0x50_32 = v20;
        if (v1 == NULL) {
            return (uint64_t)v6;
        }
        v6 = (struct s_140756c10_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v6 == NULL || (*(uint8_t *)(((char *)((void *)v6)) + 1389) & 1) != 0) {
            return (uint64_t)v6;
        }
        this->f0x54_32 = v20;
        return (uint64_t)v6;
    }
L_b17:
    this->f0x58_64 = 0;
    this->f0x60_8 = v3 & 0xd8;
    return (uint64_t)v6;
}

void class_1465b7e10::sub_140756dd0()
{
    struct s_1450caf90_0 *v1;
    int8_t v2;
    uint64_t v3, v9, v16, v17, v18, v19;
    struct s_140756dd0_32 *v4;
    uint32_t v5;
    void *v6, *v7;
    struct s_140756dd0_33 *v8;
    uint8_t v10, v20;
    struct s_144f412b0_0 *v11;
    float v12;
    uint128_t v13, v14, v15;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[32];

    v1 = (struct s_1450caf90_0 *)sub_144f96b80();
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140757140(((struct class_1465b8340 *)(this->f0xb0_64)), v1);
    }
    v2 = this->f0xe8_8;
    this->f0xe8_8 = v2 & 0x7f;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v3);
    v4 = (struct s_140756dd0_32 *)sub_14036b6c0(((void *)(this->f0xb0_64)));
    v5 = v4->f0x4_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (void *)v4->f0x8_64;
        v7 = v6;
        do {
            v8 = ((struct s_140756dd0_33 *)(*(ptr_u *)v7));
            if (v8->f0x3e_16 == 0) goto continue_b4;
            local_b0 = 32;
            local_b8 = 0;
            for (;;) {
                v9 = sub_140aaaec0(*(uint32_u *)(v8->f0x20_64 + local_b0));
                local_c0 = v9;
                if (v9 == 0 || *(uint8_t *)(local_c0 + 48) != 2) goto continue_b16;
                v10 = *(uint8_t *)(local_c0 + 250);
                if (__builtin_expect(!!((uint8_t)(v10 - 12) >= 3), 0)) {
                    if (v10 <= 8 && ((uint32_t)388 >> ((uint32_t)v10 & 0x1f)) & 1) break;
                    v11 = (struct s_144f412b0_0 *)local_c0;
                    *(uint64_u *)local_a8 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_a8[8] = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_a8[16] = 0xff7fffffff7fffff;
                    *(uint64_u *)&local_a8[24] = 0xff7fffffff7fffff;
                    sub_144f412b0(v11, local_a8);
                    v12 = *(float_u *)(this->f0x8_64 + 744);
                    v13 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(*(uint128_t *)&local_a8[16], *(uint128_u *)local_a8));
                    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > v12 * v12)) goto continue_b16;
                }
                this->f0xe8_8 = this->f0xe8_8 | 0x80;
                sub_14073da00(((struct s_140351ea0_33 *)(((char *)((void *)this)) + 192)), ((struct s_140032130_34 *)(local_c0)));
                break;
            continue_b16:
                v16 = local_b8;
                v17 = v8->f0x3e_16;
                local_b0 = local_b0 + 64;
                v18 = v16 + 1;
                local_b8 = v18;
                if (v18 >= v17) break;
            }
        continue_b4:
            v7 = ((char *)(v7)) + 8;
        } while ((uint64_t)v7 != (uint64_t)v6 + ((uint64_t)v5 << 3));
    }
    if (__builtin_expect(!!((int8_t)this->f0xe8_8 < 0), 1)) {
        this->f0xe4_32 = v3;
    } else if (v2 < 0 && this->f0xc8_64 != 0 && this->f0xb0_64 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v19);
        v20 = this->f0xe8_8;
        if ((uint32_t)v19 - this->f0xe4_32 > *(uint32_u *)(this->f0x8_64 + 748)) {
            this->f0xe8_8 = v20 & 0x7f;
            sub_14073da00(((struct s_140351ea0_33 *)(((char *)((void *)this)) + 192)), 0); return;
        }
        this->f0xe8_8 = v20 | 0x80;
    }
    return;
}

void sub_140757080(int32_t a1, struct s_140757080_1 *a2, float a3)
{
    uint32_t v1, v3, v5, v6, v7;
    uint64_t v2, v8, v9, v11;
    void *v4, *v10;

    v1 = a2->f0x4_32;
    if (v1 != (uint64_t)a1) {
        v2 = v1;
    } else {
        v3 = v1 - 1;
        a2->f0x4_32 = v3;
        v2 = v3;
    }
    v4 = (void *)a2->f0x8_64;
    v5 = a2->f0x0_32;
    if (__builtin_expect(!!((uint32_t)v2 == 0), 0)) {
        if ((uint32_t)v2 == v5) {
            sub_1454b5fa0(a2, 1);
            v6 = a2->f0x4_32;
            v7 = v6 + 1;
            v4 = (void *)a2->f0x8_64;
            v2 = v6;
        } else {
            v7 = 1;
        }
        a2->f0x4_32 = v7;
        v4 = ((char *)(v4)) + (v2 << 2);
    } else {
        if (__builtin_expect(!!((uint32_t)v2 == v5), 0)) {
            sub_1454b5fa0(a2, ((uint32_t)v2 == 1 ? (uint32_t)v2 : (uint32_t)v2 >> 1) + (uint32_t)v2);
            v8 = a2->f0x4_32;
            v4 = (void *)a2->f0x8_64;
            v2 = v8;
        } else {
            v8 = (uint32_t)v2;
        }
        v9 = v2 << 2;
        v10 = ((char *)(v4)) + v9;
        v11 = v9 - 4;
        *(uint32_u *)v10 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v8 - 1) << 2));
        memmove(((char *)(v10)) - v11, v4, v11);
        a2->f0x4_32 = a2->f0x4_32 + 1;
    }
    *(float_u *)v4 = a3;
    return;
}

void sub_140757140(struct s_140757140_0 *a1, struct s_1450caf90_0 *a2)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x58_64;
    v2 = a1->f0x54_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)(v1)) + v3 + 8) == (uint64_t)a2) {
                return;
            }
            v3 = v3 + 16;
            if ((uint64_t)v2 << 4 == v3) break;
        }
    }
    if (__builtin_expect(!!(v2 == a1->f0x50_32), 0)) {
        sub_1456d5690(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 80)), (v2 > 1 ? v2 >> 1 : 1) + v2);
        v4 = a1->f0x54_32;
        v1 = (void *)a1->f0x58_64;
    } else {
        v4 = v2;
    }
    a1->f0x54_32 = v4 + 1;
    if (v1 == NULL) {
        return;
    }
    v5 = ((char *)(v1)) + ((uint64_t)(uint32_t)v4 << 4);
    v6 = ((char *)(v5)) + 8;
    *(ptr_u *)v6 = a2;
    *(uint16_u *)v5 = (uint16_t)sub_1450caf90(a2, v6);
    return;
}

void class_1465bd9e0::sub_1407571f0()
{
    struct s_1411242c0_0 *v1;
    uint32_t v2, v7;
    uint64_t v3, v6, v10;
    struct s_1407571f0_32 *v4;
    uint128_t v5, v8, v9, v13, v15, v16;
    void *v11;
    struct s_145310bd0_0 *v12;
    struct s_14106cd20_1 *v14;
    struct s_1452dfd90_0 *v17;
    uint128_t local_f8;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    this->f0x49_8 = 0;
    v1 = (struct s_1411242c0_0 *)sub_14520d610();
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(uint32_u *)&g_14a951b7c;
        if (v2 != 0) {
            v3 = 0;
            for (;;) {
                v4 = (struct s_1407571f0_32 *)sub_140c81e50(*(uint64_u *)(*(uint64_u *)&g_14a951b80 + v3 + 32));
                if (v4 != NULL) {
                    ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)v4,   &v5);
                    if (__builtin_expect(!!(*(float_u *)(this->f0x8_64 + 28) > as_f32((uint32_t)v5)), 1)) {
                        local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        sub_144dc3790(&local_c8, local_e8);
                        local_78 = *(uint128_t *)local_e8;
                        if (__builtin_expect(!!((uint8_t)sub_140757840(v4, &local_78, 0) != 0), 0)) {
                            v6 = sub_145220e30();
                            v7 = v4->f0x9c_32;
                            v8 = *(uint32_u *)(this->f0x8_64 + 24);
                            v9 = v_fmuladd32x4(*(uint128_t *)(v6 + 112), v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)local_e8);
                            v10 = ((uint64_t)(sub_144fbbe70(v7)));
                            *(uint64_u *)&local_e8[24] = v10;
                            if (v10 != 0) {
                                v11 = (void *)(((char *)(sub_14106b3a0(v7))) + 16);
                                *(ptr_u *)&local_e8[16] = v11;
                                if ((uint8_t)sub_1411242c0(v1, v11) != 0) {
                                    v12 = ((struct class_146528800 *)(*(ptr_u *)&local_e8[24]));
                                    local_98 = *(uint128_t *)local_e8;
                                    sub_140757bb0(v12, &local_88, &local_98);
                                    local_a8 = v9;
                                    sub_140757bb0(v12, &local_f8, &local_a8);
                                    v13 = local_88;
                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, local_f8)) & 7) != 0) {
                                        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e8[16]));
                                        this->f0x48_8 = this->f0x40_64 != (uint64_t)v14;
                                        sub_14106cd20(((char *)((void *)this)) + 64, v14);
                                        return;
                                    }
                                    v15 = *(uint128_t *)&g_14a02cf70;
                                    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    local_b8 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
                                    sub_140757bb0(v12, &local_f8, &local_b8);
                                    this->f0x49_8 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, local_f8)) & 7) != 0;
                                }
                            }
                        }
                    }
                }
                v3 = v3 + 128;
                if ((v2 < 8 ? v2 : 8) << 7 == v3) break;
            }
        }
    }
    if (__builtin_expect(!!(this->f0x40_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v17 = (struct s_1452dfd90_0 *)this->f0x40_64;
        if (v17 != NULL) {
            sub_1452dfd90(v17, ((char *)((void *)this)) + 64);
        }
        this->f0x40_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x48_8 = 0;
    return;
}

void class_1465bdae0::sub_140757470()
{
    uint8_t v1, v2, v26;
    struct class_146645e60 *v3;
    float v4, v5, v37, v38, v39;
    struct s_140757470_32 *v6;
    struct s_140757470_33 *v7;
    uint128_t v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36;
    void *v10, *v23, *v24;
    uint64_t v25;
    uint128_t local_88;

    v1 = this->f0xc4_8 & 0xfe;
    v2 = v1;
    this->f0xc4_8 = v1;
    v3 = (struct class_146645e60 *)this->f0x8_64;
    v4 = v3->f0x18_f32;
    if (f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) > 1e-6f) {
        v5 = v3->f0x1c_f32;
        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5) > 1e-6f) {
            v6 = (struct s_140757470_32 *)sub_144f96b80();
            if (v6 != NULL) {
                v7 = (struct s_140757470_33 *)sub_14522be80(v6->f0x9c_32);
                if (v7 != NULL && (int32_t)v7->f0x15f0_32 >= 1) {
                    v8 = *(uint128_t *)(((char *)((void *)v6)) + 80);
                    v9 = *(uint128_t *)(((char *)((void *)v6)) + 112);
                    v10 = ((char *)((void *)this)) + 176;
                    v11 = *(uint128_t *)v10;
                    v12 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = rsqrtps(v14);
                    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v8);
                    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    sub_144faf080(((struct s_1400016d0_33 *)(v6)), &local_88, 0);
                    v18 = local_88;
                    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v21) > 0.01f) {
                        v22 = rsqrtps(v21);
                        v11 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18), v16);
                        *(uint128_t *)v10 = v11;
                    }
                    v23 = ((char *)((void *)this)) + 64;
                    *(uint128_t *)v23 = v_fmuladd32x4(v16, v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v9));
                    v24 = ((char *)((void *)this)) + 80;
                    *(uint128_t *)v24 = v11;
                    this->f0x6c_32 = *(uint32_u *)(this->f0x8_64 + 28);
                    v25 = sub_1451bb950(v7, ((struct s_14000bae0_2 *)(v23)));
                    v26 = (this->f0xc4_8 & 0xfe) | (uint8_t)v25;
                    v2 = v26;
                    this->f0xc4_8 = v26;
                    v27 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 144), *(uint128_u *)(((char *)((void *)this)) + 160));
                    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v30) > 1e-12f) {
                        v31 = rsqrtps(v30);
                        v32 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v30), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27), v16);
                        v33 = v_shuffle32x4(v_fmul32x4(v32, *(uint128_u *)v24), 0, 0, 1, 2, 7);
                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                        v36 = ~insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v35))), 0, 32);
                        v37 = *(float_u *)(this->f0x8_64 + 32);
                        if (__builtin_expect(!!(!(v37 >= 1e-6f)), 0)) {
                            v38 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(v37 <= as_f32((uint32_t)v36)) & 0x3f800000));
                        } else {
                            v39 = as_f32((uint32_t)v36) / v37;
                            v38 = as_f32((uint32_t)(~insert128(v36, (uint32_t)-(int32_t)(v39 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v39)), 0, 32)));
                        }
                        this->f0xc0_f32 = v38 * as_f32((uint32_t)v_shuffle64x2(v32, v32, 1, 2));
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((v2 & 1) == 0), 0)) {
        this->vf1();
    }
    return;
}

__regs_t class_1465bdaa0::sub_140757750()
{
    uint128_t xmm0;
    struct s_140757750_32 *v1;
    struct s_140757750_33 *v2;
    int32_t v3;
    void *v4;
    uint64_t v5;
    struct s_140757750_34 *v6;
    struct s_140757750_35 *v7;
    uint32_t v8, v9;

    this->f0x40_8 = 0;
    v1 = (struct s_140757750_32 *)sub_144f96b80();
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        this->f0x41_8 = 0;
    } else {
        v2 = (struct s_140757750_33 *)sub_14515d910(v1->f0x9c_32);
        if (v2 != NULL) {
            this->f0x40_8 = 1;
            v3 = v2->f0x94_32;
            if (v3 >= 1) {
                v4 = (void *)v2->f0x98_64;
                v5 = 0;
                do {
                    v6 = ((struct s_140757750_34 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
                    if (v6 != NULL && v6->f0x160_32 != 0 && v6->f0x13c_8 == 0) {
                        this->f0x40_8 = 0;
                        break;
                    }
                    v5 = v5 + 1;
                } while ((uint32_t)v3 != v5);
            }
        }
        this->f0x41_8 = 0;
        v7 = (struct s_140757750_35 *)sub_144eb3750(v1->f0x9c_32);
        if (v7 != NULL) {
            v7 = (struct s_140757750_35 *)sub_144da6540(v7->f0x9c_32);
            if (v7 != NULL) {
                v7 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v7)) + 4256)));
                if (v7 != NULL) {
                    v8 = *(uint32_u *)(((char *)((void *)v7)) + 0x3b58);
                    v9 = (v8 >> 14) & 1 ? (uint32_t)((uint8_t)(v8 >> 9) & 1) : 0;
                    this->f0x41_8 = v9;
                    return __regs(  v9,   xmm0);
                }
            }
        }
        if (v2 != NULL) {
            return __regs(  (uint64_t)v7,   xmm0);
        }
    }
    return __tailcall(this->vf1());
}

uint64_t sub_140757840(struct s_140757840_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1;
    struct s_140757840_32 *v2;
    struct s_140757840_33 *v3;
    uint128_t v4, v5, v9;
    float v6, v7;
    uint64_t v8, v10, v11;
    uint128_t local_98;
    uint8_t local_88[64];

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140757840_32 *)sub_144fbbe70(v1);
    v3 = (struct s_140757840_33 *)sub_14106b3a0(v1);
    if (v2 == NULL || v3 == NULL) {
        return 0;
    }
    sub_145310bd0(v2, local_88);
    v4 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)&local_88[48]);
    v5 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
    v6 = f32_fma(as_f32((uint32_t)v5), *(float_u *)&local_88[4], as_f32((uint32_t)v4) * *(float_u *)local_88);
    v7 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2)), *(float_u *)&local_88[8], v6);
    v8 = VCALL(&v3->f0x10_64, 10)(((char *)((void *)v3)) + 16, v5, insert128(v4, as_u32(v6), 0, 32),   &v9);
    if ((v2->f0x96_8 & 0x40) != 0) {
        if (!(v7 > as_f32((uint32_t)(v9 ^ u128(0x8000000080000000, 0x8000000080000000))))) goto L_b9;
        v9 = 0;
    } else if (!(v7 > 0.0f)) goto L_b9;
    if (__builtin_expect(!!(as_f32((uint32_t)v9) > v7), 0)) {
        return (v8 & 0xffffffffffffff00) | 1;
    }
L_b9:
    v10 = *(uint64_u *)(v2->f0x40_64 + 24);
    if (((v10 == 0) | a3) == 0) {
        local_98 = *(uint128_t *)a2;
        v11 = sub_140757840(((struct class_1462e68f0 *)(sub_140c82270(v10))), &local_98, 1);
        return v11;
    }
    return 0;
}

void class_1465bda60::sub_140757970()
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    float v9;
    uint32_t v10;
    uint8_t local_89;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
    if (v1 == NULL) {
        this->vf1(); return;
    }
    if (VCALL(v1, 4)(v1)   != 0) {
        v2 = VCALL(v1, 4)(v1);
        v3 = *(uint128_t *)(v2 + 112);
        v4 = *(uint128_t *)(v2 + 80);
        v5 = *(uint32_u *)(this->f0x8_64 + 28);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(v2 + 96), v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v3));
        local_89 = 0;
        local_78 = v7;
        v8 = sub_140039840(&local_78, &local_89, 0, 0.0, 4);
        this->f0x44_32 = v8;
        v9 = *(float_u *)(this->f0x8_64 + 24);
        if (!(f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9) > 1e-6f)) {
            v10 = 0;
        } else {
            v11 = *(uint128_t *)(sub_145220e30() + 112);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            v16 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11), v4);
            v17 = v_fmuladd32x4(v16, v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v7);
            local_88 = v17;
            v8 = sub_140039840(&local_88, &local_89, 0, 0.0, 4);
            v18 = v_fsub32x4(v_shuffle32x4(v17, v8, 0, 1, 4, 3), v_shuffle32x4(v7, (uint128_t)this->f0x44_32, 0, 1, 4, 3));
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            v23 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18), v16);
            v10 = v_shuffle64x2(v23, v23, 1, 2);
        }
        this->f0x40_32 = v8;
        this->f0x48_32 = v10;
        return;
    }
    this->vf1(); return;
}

void sub_140757bb0(struct s_145310bd0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint8_t local_58[64];

    sub_145310bd0(a1, local_58);
    v1 = *(uint128_t *)&local_58[16];
    v2 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)&local_58[48]);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v5) & v_fmul32x4(rsqrtps(v5), v2), v1), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 0.0f)), 0)) {
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)a2 = v1;
    return;
}

uint64_t class_1465bdb20::sub_140757c40()
{
    struct s_140757c40_32 *v1;
    struct s_145454950_0 *v2;
    uint64_t v3, v6, v8, v14, v30, v40;
    void *v4, *v5, *v12, *v34, *v39, *v43;
    uint32_t v7, v10, v11, v15, v26, v28, v29, v32, v33;
    struct s_140757c40_33 *v9;
    uint128_t v13, v21, v23, v24;
    struct class_146645e40 *v16;
    struct s_140757c40_34 *v17;
    struct s_140757c40_35 *v18;
    float v19, v22, v25;
    int32_t v20;
    struct s_140757c40_36 *v27;
    struct s_140757c40_37 *v31;
    struct class_1465bdb20 *v35;
    uint8_t v36;
    struct class_146645e40 *v37;
    uint16_t v38;
    uint64_t v41, v42;
    uint32_t local_d4;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_90[24];
    uint128_t local_78;

    v1 = (struct s_140757c40_32 *)sub_14520d610();
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_145454950_0 *)sub_144f20050(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = ((uint64_t)(sub_145454950(v2, ((struct s_140cac2c0_32 *)(local_90)))));
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_78, &local_a8);
    v4 = *(ptr_u *)&local_90[8];
    v5 = *(ptr_u *)&local_90[16];
    local_d0 = (uint64_t)this;
    if (v4 == v5) {
        v6 = 0;
    } else {
        for (;;) {
            v7 = *(uint32_u *)v4;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) goto continue_140757ecb;
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) goto continue_140757ecb;
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_140757ecb;
            v11 = v9->f0x30_32;
            if ((v10 & v11) != v11) goto continue_140757ecb;
            v12 = (void *)v9->f0x0_64;
            if (v12 == NULL) goto continue_140757ecb;
            *(ptr_u *)local_90 = v4;
            v13 = local_a8;
            v14 = (uint32_t)v8 * v9->f0x8_32;
            v15 = this->f0x44_32;
            v16 = (struct class_146645e40 *)this->f0x8_64;
            local_d4 = v15;
            v17 = ((struct s_140757c40_34 *)(((char *)(v12)) + v14));
            v6 = 0;
            v3 = v15;
            for (;;) {
                if (__builtin_expect(!!(v17->f0x30_8 == 3), 1)) {
                    v18 = (struct s_140757c40_35 *)v17->f0x20_64;
                    if (__builtin_expect(!!(v18 != NULL), 0)) {
                        v3 = sub_144ead9f0(v18->f0x264_32);
                        if ((uint8_t)v3 != 0) goto L_b15;
                    }
                    local_c8 = *(uint128_t *)(((char *)((void *)v17)) + 112);
                    sub_144dc3790(&local_c8, &local_b8);
                    v19 = v16->f0x18_f32;
                    v20 = v6 + 1;
                    v21 = v_fsub32x4(local_b8, v13);
                    v22 = v19 * v19;
                    v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                    v6 = v22 > v25 ? (uint32_t)v20 : (uint32_t)v6;
                    if (v22 > v25 && v20 >= (int32_t)local_d4) {
                        v3 = (uint32_t)v20;
                        goto break_b31;
                    }
                    v3 = (uint32_t)v20;
                }
            L_b15:
                v4 = ((char *)(v4)) + 4;
                for (;;) {
                    if (v4 == v5) goto break_b31;
                    v26 = *(uint32_u *)v4;
                    v3 = (uint64_t)v26 & 0x1ffff;
                    if (v3 != 0x1ffff) {
                        v27 = ((struct s_140757c40_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
                        if (v27 != NULL) {
                            v28 = *(uint32_u *)(v27->f0x28_64 + (v3 << 2));
                            if (((v28 >> 17) & 0x3ff) == v26 >> 22) {
                                v29 = v27->f0x30_32;
                                if ((v28 & v29) != v29) {
                                    v30 = 0;
                                    goto continue_b22;
                                }
                                v30 = v27->f0x8_32 * (uint32_t)v3 + v27->f0x0_64;
                                goto continue_b22;
                            }
                        }
                    }
                    v30 = 0;
                continue_b22:
                    if (v30 != 0) {
                        if ((uint32_t)v3 == 0x1ffff) goto break_b31;
                        v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
                        if (v31 == NULL) goto break_b31;
                        v32 = *(uint32_u *)(v31->f0x28_64 + (v3 << 2));
                        if (((v32 >> 17) & 0x3ff) != v26 >> 22 || (v33 = v31->f0x30_32, (v32 & v33) != v33)) goto break_b31;
                        break;
                    }
                    v4 = ((char *)(v4)) + 4;
                }
                v34 = (void *)v31->f0x0_64;
                if (v34 == NULL) goto break_b31;
                v17 = ((struct s_140757c40_34 *)(((char *)(v34)) + v31->f0x8_32 * (uint32_t)v3));
            }
        continue_140757ecb:
            v4 = ((char *)(v4)) + 4;
            if (__builtin_expect(!!(v4 == v5), 0)) {
                v3 = 0x1ffff;
                v6 = 0;
                break;
            }
        }
    }
break_b31:
    v35 = (struct class_1465bdb20 *)local_d0;
    v36 = v35->f0x48_8;
    v35->f0x48_8 = 0;
    v37 = (struct class_146645e40 *)v35->f0x8_64;
    v38 = v37->f0x28_16;
    if (__builtin_expect(!!(v38 == 0), 0)) {
        return (v3 & 0xffffffffffffff00) | v36;
    }
    v39 = (void *)v37->f0x20_64;
    if (v36 == 0) {
        v40 = v38;
        for (;;) {
            v41 = (uint32_t)(v40 - 1);
            if ((int32_t)v6 >= *(int32_u *)(((char *)(v39)) + 4 + v41 * 12)) break;
            if ((int32_t)v40 <= 1) {
                return v41;
            }
            v40 = (uint32_t)v40 - 1;
        }
    } else {
        v42 = v35->f0x40_32;
        v41 = (uint32_t)v38 - 1;
        v43 = ((char *)(v39)) + v41 * 12 + 8;
        for (;;) {
            if (v42 == v41) {
                if ((int32_t)v6 > *(int32_u *)v43) {
                    v41 = v42;
                    break;
                }
            } else if ((int32_t)v6 >= *(int32_u *)(((char *)(v43)) - 4)) break;
            v1 = (struct s_140757c40_32 *)(uint64_t)(v41 - 1);
            if (v41 <= 0) {
                return (uint64_t)v1;
            }
            v41 = (uint64_t)v1;
            v43 = ((char *)(v43)) - 12;
        }
    }
    v35->f0x48_8 = 1;
    v35->f0x40_32 = v41;
    return v41;
}
