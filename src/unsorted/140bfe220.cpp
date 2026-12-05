#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bfe220.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004380.h"
#include "unsorted/140006170.h"
#include "unsorted/140007980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140058f30.h"
#include "unsorted/14005c700.h"
#include "unsorted/140064f50.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400fb0d0.h"
#include "unsorted/1400fb180.h"
#include "unsorted/1400fb230.h"
#include "unsorted/1400fb340.h"
#include "unsorted/140100770.h"
#include "unsorted/140103590.h"
#include "unsorted/14010a360.h"
#include "unsorted/140116260.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140129260.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401ea7d0.h"
#include "unsorted/1403504e0.h"
#include "unsorted/1404dd080.h"
#include "unsorted/1404dd290.h"
#include "unsorted/1404e2f40.h"
#include "unsorted/140531240.h"
#include "unsorted/14053f9c0.h"
#include "unsorted/1408f7020.h"
#include "unsorted/1408f70c0.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/1409ef2b0.h"
#include "unsorted/1409ef5e0.h"
#include "unsorted/140a1b8d0.h"
#include "unsorted/140a28500.h"
#include "unsorted/140a45890.h"
#include "unsorted/140b609f0.h"
#include "unsorted/140b79aa0.h"
#include "unsorted/140bfd4b0.h"
#include "unsorted/140c00c50.h"
#include "unsorted/140df9f30.h"
#include "unsorted/140fd0d10.h"
#include "unsorted/140fd0e60.h"
#include "unsorted/1410929b0.h"
#include "unsorted/1410c2720.h"
#include "unsorted/1413f4540.h"
#include "unsorted/141fe5d70.h"
#include "unsorted/141fe5e70.h"
#include "unsorted/141fe6050.h"
#include "unsorted/142564320.h"
#include "unsorted/142eb5c70.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd1900.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e4ba80.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144f97140.h"
#include "unsorted/144f97310.h"
#include "unsorted/144fa9440.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/1455db8cc.h"

void class_146396d00::vf19()
{
    struct s_140bfe350_1 *v1;
    uint8_t v2, v3, v4;
    struct s_140bfe220_32 *v5;
    uint16_t v6;
    void *v7;
    uint64_t v8;
    struct s_140bfe220_33 *v9;

    v1 = (struct s_140bfe350_1 *)this->vt->vf20(this);
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x2be_8;
    if (__builtin_expect(!!((v2 & 4) != 0), 0)) {
        v3 = v2 & 0xfb;
        v4 = v3;
        this->f0x2be_8 = v3;
        v5 = ((struct s_1400682f0_33 *)(*(ptr_u *)(this->f0x8_64 + ((uint64_t)*(uint8_t *)&g_148efed94 << 3) + 112)));
        if (v5 != NULL) {
            v6 = v5->f0x10_16;
            if (v6 != 0) {
                v7 = (void *)v5->f0x8_64;
                v8 = 0;
                do {
                    v9 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v7)) + v8)));
                    if (v9 == NULL) goto continue_b17;
                    if ((uint8_t)VCALL(v9, 0)(v9, 0x4dd307d3)   != 0) {
                        sub_140532480(((struct class_146396a60 *)(v9)));
                    }
                continue_b17:
                    v8 = v8 + 8;
                } while ((uint32_t)v6 << 3 != v8);
                v4 = this->f0x2be_8;
            }
        }
    } else {
        v4 = v2;
    }
    if ((v4 & 0x10) != 0) {
        sub_140bfe350(this, v1);
        v4 = this->f0x2be_8;
    }
    if ((v4 & 8) != 0) {
        sub_140bfee80(this);
        v4 = this->f0x2be_8;
    }
    if ((v4 & 0x20) != 0) {
        sub_140bff4e0(this, this->vt->vf20(this), (v4 & 0x40) >> 6);
    }
    if (this->f0x2c8_32 != this->f0x2c4_32) {
        sub_140c00b10(this); return;
    }
    return;
}

void sub_140bfe350(struct class_146396d00 *a1, struct s_140bfe350_1 *a2)
{
    uint128_t v1;
    struct s_140bfe350_32 *v2;

    if ((a1->f0x340_8 & 2) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_140bfe350_32 *)sub_144e23c00(a2->f0x9c_32);
        if (v2 == NULL) {
            ((void (*)(FD_ANYARGS))sub_1410929b0)(a1, a2,   &v1);
        } else if ((uint8_t)sub_144e23d10(v2->f0x48_32) == 0) {
            ((void (*)(FD_ANYARGS))sub_1410929b0)(a1, a2,   &v1);
        } else {
            v1 = sub_141093050();
        }
    }
    a1->f0x28c_32 = v1;
    a1->f0x2be_8 = a1->f0x2be_8 & 0xef;
    return;
}

struct class_146393c80 *class_146393c80::vf3(uint32_t a2)
{
    struct s_140bfe3b0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15a0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146397030::vf19()
{
    uint32_t v1;

    if (this->f0xc40_32 == 0) {
        return;
    }
    if ((uint8_t)sub_140006170(this->f0xc38_32) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_14010a360(1) != 0), 0)) {
            v1 = this->f0xc40_32;
            if (v1 < (uint32_t)sub_144e4ba80()) {
                sub_140c00c50(this); return;
            }
        }
    }
    return;
}

struct class_146394710 *class_146394710::vf3(uint32_t a2)
{
    struct s_140bfe4e0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed1608));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146394710::ctor()
{
    this->vt = ((struct class_146394710_vtbl *)((void *)&g_146394710));
    ((struct class_1463950b0 *)((struct class_1463950b0 *)((uint64_t)this + 336)))->dtor();
    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor(); return;
}

void class_1463950b0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1463950b0_vtbl *)((void *)&g_1463950b0));
    this->sub_140bfe640();
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return;
}

void class_1463950b0::sub_140bfe640()
{
    uint32_t v1;
    void *v2, *v4, *v6, *v7;
    uint64_t v3;
    struct s_140bfe640_32 *v5;

    v1 = this->f0x1c_32;
    if (v1 == 0) {
        this->f0x1c_32 = 0;
        return;
    }
    v2 = (void *)this->f0x20_64;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        v5 = ((struct class_146393bb0 *)(*(ptr_u *)v4));
        v6 = (void *)v5->f0x50_64;
        sub_140bfdaf0(v5, (uint32_t)VCALL(v6, 1)(v6));
        v7 = *(ptr_u *)v4;
        if (v7 != NULL) {
            VCALL(v7, 3)(v7, 1);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    this->f0x1c_32 = 0;
    return;
}

struct class_146393d50 *class_146393d50::vf3(uint32_t a2)
{
    void *v1;
    uint32_t v2, v5, v6, v7;
    uint64_t v3, v8, v9, v10;
    struct s_140bfe6b0_32 *v4;
    bool v11;

    v1 = (void *)this->f0x340_64;
    v2 = this->f0x33c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 488;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 488;
            v3 = v3 - 488;
        } while (v3 != 0);
        v1 = (void *)this->f0x340_64;
    }
    this->f0x33c_32 = 0;
    if (__builtin_expect(!!((uint64_t)this + 840 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x338_32 = 4;
    this->f0x340_64 = 0;
    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)((uint64_t)this + 336)))->dtor();
    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15a8));
    v5 = ((uint64_t)this - v4->f0x0_64) / v4->f0x8_32;
    v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
    v8 = v4->f0x20_64;
    v4->f0x10_32 = v4->f0x10_32 - 1;
    v9 = v7 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v8 & 0x1ffff) | (v7 & 0xfffe0000);
        v10 = v4->f0x20_64;
        v11 = v8 == v10;
        v4->f0x20_64 = v11 ? ((v8 & 0xffffffff00000000) | v9) + 0x100000000 : v10;
        if (v8 != v10) {
            v8 = v11 ? v8 : v10;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v4->f0x18_64 != 0), 0)) {
        sub_140189080(v4, this);
    }
    return this;
}

struct class_14671a1e0 *class_14671a1e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146393bb0::ctor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_146393bb0_vtbl *)((void *)&g_146393bb0));
    v1 = (void *)this->f0x100_64;
    v2 = this->f0xfc_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)(v1)) + v3 + 256);
            if (v4 != 0) {
                ((fn_t)v4)(((uint64_t)v1 + 15 + v3) & 0xfffffffffffffff0);
            }
            v3 = v3 + 264;
        } while (((uint64_t)v2 << 8) + ((uint64_t)v2 << 3) != v3);
        v1 = (void *)this->f0x100_64;
    }
    this->f0xfc_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    sub_144fa9760(((struct s_140609c80_0 *)(((char *)((void *)this)) + 104)));
    sub_144fa9760(((struct s_140609c80_0 *)(((char *)((void *)this)) + 8))); return;
}

void class_14671a1e0::dtor()
{
    void *v1, *v4, *v5, *v8, *v9, *v13, *v14, *v17, *v20;
    uint32_t v2, v6, v10, v15, v18, v21;
    uint64_t v3, v7, v12, v16, v19, v23;
    struct s_140bfec60_0 *v11;
    struct s_140bfec60_0 *v22;

    this->vt = ((struct class_14671a1e0_vtbl *)((void *)&g_14671a1e0));
    this->f0x8_32 = 0;
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    this->f0x58_32 = 0;
    v1 = (void *)this->f0x68_64;
    v2 = this->f0x64_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 56;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 56;
            v3 = v3 - 56;
        } while (v3 != 0);
        v1 = (void *)this->f0x68_64;
    }
    v4 = ((char *)((void *)this)) + 112;
    this->f0x64_32 = 0;
    if (__builtin_expect(!!(v4 != v1 && v1 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x68_64 = (uint64_t)v4;
    this->f0x60_32 = 4;
    v5 = (void *)this->f0x158_64;
    v6 = this->f0x154_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
        do {
            VCALL(v5, 0)(v5, 0);
            v5 = ((char *)(v5)) + 24;
            v7 = v7 - 24;
        } while (v7 != 0);
        v5 = (void *)this->f0x158_64;
    }
    v8 = ((char *)((void *)this)) + 352;
    this->f0x154_32 = 0;
    if (__builtin_expect(!!(v8 != v5 && v5 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x158_64 = (uint64_t)v8;
    this->f0x150_32 = 4;
    this->f0x18_64 = 0;
    v9 = (void *)this->f0x50_64;
    v10 = this->f0x4c_32;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v11 = ((struct s_140058f30_0 *)(((char *)(v9)) + 72));
        v12 = (uint64_t)v10 * 88;
        do {
            sub_140bfec60(v11);
            ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)v11 - 48)))->dtor();
            v11 = ((struct s_140058f30_0 *)(((char *)((void *)v11)) + 88));
            v12 = v12 - 88;
        } while (v12 != 0);
        v9 = (void *)this->f0x50_64;
    }
    this->f0x4c_32 = 0;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    v13 = ((char *)((void *)this)) + 448;
    this->f0x50_64 = 0;
    this->f0x48_32 = 0;
    sub_140bfec50(((struct class_14655d110 *)(v13)));
    ((struct class_14655d110 *)((struct class_14655d110 *)v13))->dtor();
    v14 = (void *)this->f0x158_64;
    v15 = this->f0x154_32;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v16 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 4);
        do {
            VCALL(v14, 0)(v14, 0);
            v14 = ((char *)(v14)) + 24;
            v16 = v16 - 24;
        } while (v16 != 0);
        v14 = (void *)this->f0x158_64;
    }
    this->f0x154_32 = 0;
    if (__builtin_expect(!!(v8 != v14 && v14 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    this->f0x150_32 = 4;
    this->f0x158_64 = 0;
    v17 = (void *)this->f0x68_64;
    v18 = this->f0x64_32;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v19 = (uint64_t)v18 * 56;
        do {
            VCALL(v17, 0)(v17, 0);
            v17 = ((char *)(v17)) + 56;
            v19 = v19 - 56;
        } while (v19 != 0);
        v17 = (void *)this->f0x68_64;
    }
    this->f0x64_32 = 0;
    if (__builtin_expect(!!(v4 != v17 && v17 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    this->f0x60_32 = 4;
    this->f0x68_64 = 0;
    this->f0x38_64 = (uint64_t)&g_14671a1f8;
    v20 = (void *)this->f0x50_64;
    v21 = this->f0x4c_32;
    if (v21 != 0) {
        v22 = ((struct s_140058f30_0 *)(((char *)(v20)) + 72));
        v23 = (uint64_t)v21 * 88;
        do {
            sub_140bfec60(v22);
            ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)v22 - 48)))->dtor();
            v22 = ((struct s_140058f30_0 *)(((char *)((void *)v22)) + 88));
            v23 = v23 - 88;
        } while (v23 != 0);
        v20 = (void *)this->f0x50_64;
    }
    this->f0x4c_32 = 0;
    if (__builtin_expect(!!(v20 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    this->f0x50_64 = 0;
    this->f0x48_32 = 0;
    sub_140bfec60(((struct s_140058f30_0 *)(((char *)((void *)this)) + 72))); return;
}

void class_14655d110::dtor()
{
    this->vt = ((struct class_14655d110_vtbl *)((void *)&g_14655d110));
    sub_140bfec20(this); return;
}

void sub_140bfec20(struct s_140bfec20_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x18_64 = 0;
    }
    return;
}

void sub_140bfec50(struct s_140bfec50_0 *a1)
{
    a1->f0x8_32 = 0;
    a1->f0x10_8 = 0;
    sub_140bfec20(a1); return;
}

void sub_140bfec60(struct s_140bfec60_0 *a1)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((char *)(v1)) + 72;
        v4 = (uint64_t)v2 * 88;
        do {
            sub_140bfec60(((struct s_140058f30_0 *)(v3)));
            ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)v3 - 48)))->dtor();
            v3 = ((char *)(v3)) + 88;
            v4 = v4 - 88;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_14671a208 *class_14671a208__deleting_dtor(struct class_14671a208 *self, uint64_t a2)
{
    void *v1;

    self->vt = ((struct class_14671a208_vtbl *)((void *)&g_14671a208));
    self->f0x14_32 = 0;
    v1 = (void *)self->f0x18_64;
    if (__builtin_expect(!!((uint64_t)self + 32 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    self->f0x10_32 = 1;
    self->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        sub_144d9c130(((uint64_t)(self)));
    }
    return self;
}

struct class_1463943d0 *class_1463943d0::vf3(uint32_t a2)
{
    struct class_1463943d0 *self = this;
    struct s_140bfed40_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    self->f0x150_64 = (uint64_t)&g_14655d1a0;
    class_14655d1a0__vf1((struct class_14655d1a0 *)&self->f0x150_64);
    ((struct class_146393bb0 *)((struct class_146393bb0 *)self))->ctor();
    if (a2 == 0) {
        return self;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15e8));
    v2 = ((uint64_t)self - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, self);
    }
    return self;
}

uint64_t class_14655d1a0__vf1(struct class_14655d1a0 *self)
{
    uint64_t v1;
    void *v2;

    self->f0x8_32 = 0;
    self->f0x10_32 = 0;
    self->f0x14_8 = 0;
    v1 = sub_144fa99a0(((struct s_1408f7fa0_0 *)(((char *)((void *)self)) + 24)));
    self->f0x10_32 = 0;
    self->f0x34_8 = 0;
    self->f0x30_32 = 0;
    v2 = (void *)self->f0x28_64;
    if (v2 != NULL) {
        v1 = VCALL(v2, 0)(v2, 1);
        self->f0x28_64 = 0;
    }
    return v1;
}

void sub_140bfee80(struct s_140bfee80_0 *a1)
{
    struct s_140bfee80_33 *v1;
    uint64_t v2, v5, v23, v24, v35, v44, v45, v46, v47;
    uint32_t v3, v27, v29, v30, v33, v36, v37, v38, v41;
    void *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v31;
    struct s_140bfee80_45 *v22;
    struct s_140bfee80_35 *v25;
    struct s_140bfee80_37 *v26;
    struct s_140bfee80_42 *v28;
    struct s_140bfee80_43 *v32;
    struct s_140bfee80_44 *v34;
    struct s_140bfee80_38 *v39;
    struct s_140bfee80_39 *v40;
    struct s_140bfee80_40 *v42;
    struct s_140bfee80_41 *v43;
    uint8_t local_230[16];
    uint8_t local_220[31];
    uint8_t local_201[89];
    uint8_t local_180[31];
    uint8_t local_161[89];
    uint8_t local_e0[31];
    uint8_t local_c1[89];

    v1 = (struct s_140bfee80_33 *)VCALL(a1, 20)(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x160_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x170_64;
        v5 = 0;
        do {
            v6 = ((char *)(v4)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 144;
        } while (((uint64_t)v3 << 4) + ((uint64_t)v3 << 7) != v5);
    }
    a1->f0x164_32 = 0;
    *(uint32_u *)local_230 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v22 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_230[4] = 0xffffffff;
        if (v22->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_230[4] = 0xffffffff;
    }
    *(uint64_u *)&local_230[8] = 0xffffffff;
    sub_144f97310(((struct s_1400fb0d0_1 *)(local_220)), a1->f0x8_64, ((struct s_141322e40_0 *)(local_230)), 0);
    sub_1400fb230(((struct s_1400fb230_0 *)(local_220)), ((struct s_1400fb230_1 *)(local_180)));
    sub_1400fb340(((struct s_1400fb340_0 *)(local_180)), ((struct s_1400fb230_1 *)(local_e0)));
    v23 = *(uint64_u *)&local_161[81];
    if (v23 != 0) {
        ((fn_t)v23)((uint64_t)local_161 & 0xfffffffffffffff0);
    }
    v24 = *(uint64_u *)&local_201[81];
    if (v24 != 0) {
        ((fn_t)v24)((uint64_t)local_201 & 0xfffffffffffffff0);
    }
    sub_1400fb180(((struct s_1400fb180_0 *)(local_e0)), ((struct s_1400fb0d0_1 *)(local_180)));
    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_e0)), ((struct s_1400fb0d0_1 *)(local_220)));
    if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_180)), ((struct s_144f971b0_0 *)(local_220))) != 0) {
        do {
            v25 = (struct s_140bfee80_35 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_180)));
            v26 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(sub_140a1bb10(((struct s_1405322e0_0 *)(v2 + 88)), v25->f0x20_64, v25->f0x28_64, 0))) + 8)));
            if (__builtin_expect(!!(v26 != NULL), 0)) {
                v27 = v26->f0x18_32;
                if (v27 != 0x1ffff) {
                    v28 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v29 = v27 & 0x1ffff;
                    v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
                    if ((~v30 & v28->f0x30_32) == 0 && (v30 & 0x7fe0000) == (v27 & 0xfffe0000)) {
                        v31 = (void *)v28->f0x0_64;
                        if (v31 != NULL) {
                            v32 = (struct s_140bfee80_43 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v31)) + v29 * v28->f0x8_32 + 156));
                            if (v32 != NULL) {
                                if (v32->f0x330_16 == 0) goto continue_b36;
                                v33 = 0;
                                for (;;) {
                                    v34 = (struct s_140bfee80_44 *)sub_1450ab140(v32, v33, 0);
                                    if (v34 != NULL) {
                                        if (__builtin_expect(!!((v32->f0x11cb_8 & 2) == 0), 1)) {
                                            v35 = 0;
                                        } else {
                                            v36 = v32->f0x330_16;
                                            v37 = v33 < v36 ? v33 : v32->f0x338_32;
                                            v35 = *(uint32_u *)((v37 >= v36 ? 0 : (uint64_t)v37 * 20 + v32->f0x328_64) + 12);
                                        }
                                        sub_140dfa4a0(a1, v34->f0x20_32, v35);
                                    }
                                    v38 = v33 + 1;
                                    if (v38 >= v32->f0x330_16) goto continue_b36;
                                    v33 = v38;
                                }
                            }
                        }
                    }
                }
            }
            v39 = (struct s_140bfee80_38 *)v25->f0x78_64;
            if (v39 == NULL) goto continue_b36;
            v40 = (struct s_140bfee80_39 *)v39->f0x28_64;
            if (v40 == NULL) goto continue_b36;
            v41 = (uint32_t)sub_140bff390(v25->f0x54_32, v39);
            if (v41 == -1 || v41 >= v40->f0x118_16) goto continue_b36;
            v42 = ((struct s_140bfee80_40 *)(*(ptr_u *)(v40->f0x110_64 + ((uint64_t)v41 << 3))));
            if (v42 == NULL) goto continue_b36;
            v43 = (struct s_140bfee80_41 *)v42->f0x28_64;
            if (__builtin_expect(!!(v43 != NULL), 0)) {
                v44 = sub_140bff3c0(((struct s_140064f50_34 *)(v25)));
                sub_140dfa4a0(a1, v43->f0x20_32, (uint32_t)v44);
            }
        continue_b36:
            sub_144f97160(((struct s_1400fb0d0_1 *)(local_180)));
        } while ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_180)), ((struct s_144f971b0_0 *)(local_220))) != 0);
    }
    v45 = *(uint64_u *)&local_201[81];
    if (v45 != 0) {
        ((fn_t)v45)((uint64_t)local_201 & 0xfffffffffffffff0);
    }
    v46 = *(uint64_u *)&local_161[81];
    if (v46 != 0) {
        ((fn_t)v46)((uint64_t)local_161 & 0xfffffffffffffff0);
    }
    v47 = *(uint64_u *)&local_c1[81];
    if (v47 != 0) {
        ((fn_t)v47)((uint64_t)local_c1 & 0xfffffffffffffff0);
    }
    a1->f0x2be_8 = a1->f0x2be_8 & 0xf7;
    return;
}

int32_t sub_140bff390(uint32_t a1, struct s_140bff390_1 *a2)
{
    struct s_140bff390_32 *v1;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        if (a2 != NULL) {
            v1 = (struct s_140bff390_32 *)a2->f0x28_64;
            if (v1 != NULL) {
                return sub_140540ca0(((void *)(v1->f0x110_64)), v1->f0x118_16, a1);
            }
        }
    }
    return 0;
}

int32_t sub_140bff3c0(struct s_140bff3c0_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x6c_32;
    if (v1 < 0) {
        return sub_140bff3d0(a1);
    }
    return v1;
}

int32_t sub_140bff3d0(void *a1)
{
    uint64_t v1, v2, v3;
    uint8_t local_1e8[424];

    sub_140b7a090(((struct s_140b7a090_0 *)(local_1e8)), a1, 0);
    v1 = sub_140bff460(((struct s_1403504e0_0 *)(local_1e8)));
    *(uint32_u *)&local_1e8[412] = 0;
    v2 = *(uint64_u *)&local_1e8[416];
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        v1 = (uint32_t)v1;
    }
    *(uint32_u *)&local_1e8[408] = 0;
    *(uint64_u *)&local_1e8[416] = 0;
    *(uint32_u *)&local_1e8[380] = 0;
    v3 = *(uint64_u *)&local_1e8[384];
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int32_t sub_140bff460(struct s_1403504e0_0 *a1)
{
    void *v1;
    uint8_t local_38[36];

    v1 = (void *)sub_1450e13c0(a1);
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1450e1330(v1, 225) != 0), 0)) {
            return 1;
        }
    }
    *(uint64_u *)&local_38[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_38[16] = 0;
    *(ptr_u *)local_38 = (void *)&g_1463974a0;
    *(uint32_u *)&local_38[32] = 0;
    if ((uint8_t)sub_1403504e0(a1, 0xde83b1ed, ((uint64_t)(local_38))) == 0) {
        return 0;
    }
    return *(uint32_u *)&local_38[32];
}

void sub_140bff4e0(struct s_140bff4e0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v2, v14, v16, v23, v24, v28, v29, v32, v35, v37, v38, v39, v43, v45, v49, v52, v59, v61,
        v62, v66, v68, v69, v70, v72, v73, v75, v79, v80, v81, v82, v89, v90, v94, v96, v97, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v113, v114, v118, v124, v125, v127, v129, v132, v133,
        v136, v137, v138, v142, v144, v145, v149, v150, v151, v152, v153, v161, v166, v167, v168, v177,
        v190;
    void *v3, *v4, *v17, *v18, *v20, *v21, *v26, *v36, *v46, *v48, *v51, *v64, *v83, *v120, *v134, *v135,
        *v140, *v154, *v162, *v170, *v171, *v184, *v186, *v209, *v212, *v213;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v19, v22, v25, v34, v40, v41, v42, v47, v50,
        v54, v55, v56, v57, v58, v60, v65, v74, v78, v84, v85, v86, v87, v91, v92, v98, v109, v110, v111,
        v115, v116, v117, v119, v121, v122, v126, v130, v131, v141, v146, v147, v148, v155, v156, v157,
        v158, v159, v160, v163, v164, v165, v169, v172, v175, v176, v181, v182, v185, v187, v188, v189,
        v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206,
        v207, v208, v210, v211;
    uint128_t v27, v88, v93, v95, v99, v112, v123, v173;
    struct s_140bff4e0_33 *v30, *v53;
    struct s_142eb75f0_0 *v31;
    struct s_140bff4e0_34 *v33;
    struct s_140bff4e0_35 *v44;
    struct s_140bff4e0_36 *v63;
    struct s_140bff4e0_37 *v67;
    uint8_t v71;
    struct s_140bff4e0_39 *v76;
    struct s_140bff4e0_38 *v77;
    struct s_140fd0e60_0 *v128;
    struct s_140bff4e0_41 *v139;
    struct s_140bff4e0_42 *v143;
    bool v174;
    struct s_140bff4e0_43 *v178;
    struct s_140bff4e0_45 *v179;
    struct s_140bff4e0_48 *v180;
    struct s_140bff4e0_47 *v183;
    uint8_t local_d08[56];
    uint8_t local_cd0[16];
    uint8_t local_cc0[16];
    uint32_t local_cac;
    uint8_t local_ca8[16];
    uint8_t local_c98[32];
    uint8_t local_c78[64];
    uint8_t local_c38[16];
    uint8_t local_c28[32];
    uint8_t local_c08[104];
    uint8_t local_b88[40];
    uint64_t local_b60;
    uint8_t local_b58[16];
    uint8_t local_b48[16];
    uint8_t local_b29[89];
    uint8_t local_ab8[16];
    uint8_t local_aa8[16];
    uint8_t local_a98[104];
    uint8_t local_a18[24];
    uint128_t local_9f8;
    uint8_t local_8e8[16];
    uint8_t local_8d8[1920];

    *(uint64_u *)local_cd0 = a2;
    *(uint64_u *)local_cc0 = 0;
    *(uint8_t *)&local_d08[39] = a3;
    *(ptr_u *)&local_ca8[8] = local_c98;
    *(uint64_u *)local_ca8 = 1;
    *(ptr_u *)&local_c98[24] = local_c78;
    *(uint64_u *)&local_c98[16] = 1;
    *(v256_u *)&local_c78[16] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_c78[48] = 0;
    *(ptr_u *)&local_a18[16] = &local_9f8;
    *(uint64_u *)local_a18 = 1;
    local_9f8 = u128(0x8080808080808080, 0x8080808080808080);
    v1 = a1->f0x30_32;
    v2 = a1->f0x34_32;
    if ((((v1 & 0xfffffff) == 1) & (v2 != 0)) != 1) {
        *(uint32_u *)local_a18 = v1;
        *(uint32_u *)&local_a18[4] = v2;
        a1->f0x34_32 = 0;
        v3 = ((char *)((void *)a1)) + 80;
        v4 = (void *)a1->f0x40_64;
        if (v3 == v4) {
            v3 = v4;
        } else {
            *(ptr_u *)&local_a18[16] = v4;
            a1->f0x40_64 = (uint64_t)v3;
        }
        a1->f0x30_32 = 1;
        *(uint64_u *)v3 = 0x8080808080808080;
        *(uint64_u *)(((char *)(v3)) + 8) = 0x8080808080808080;
    } else {
        if (__builtin_expect(!!(v2 < 14), 0)) {
            v5 = 1;
            v6 = (uint64_t)&local_9f8;
        } else {
            v7 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v8 = (v7 >> 1) | v7;
            v9 = (v8 >> 2) | v8;
            v10 = (v9 >> 4) | v9;
            v11 = (v10 >> 8) | v10;
            v12 = (v11 >> 16) | v11;
            v13 = (v12 >> 32) | v12;
            if (__builtin_expect(!!(v13 < 31), 0)) {
                v5 = 1;
                v6 = (uint64_t)&local_9f8;
            } else {
                v14 = (uint32_t)((v13 + 1) >> 4);
                v6 = sub_144d9c140(16, (uint64_t)v14 * 272);
                if (v6 == 0) {
                    v6 = (uint64_t)&local_9f8;
                }
                *(uint64_u *)&local_a18[16] = v6;
                *(uint32_u *)local_a18 = v14;
                v5 = v14;
            }
        }
        v15 = 0;
        do {
            *(uint64_u *)(v6 + v15) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v6 + v15))) + 8) = 0x8080808080808080;
            v15 = v15 + 272;
        } while (v5 * 272 != v15);
        v16 = a1->f0x30_32;
        if (v16 != 0) {
            v17 = (void *)a1->f0x40_64;
            v18 = v17;
            do {
                v19 = 0;
                do {
                    v20 = ((char *)(v18)) + v19;
                    if (sub_overflow_s8(0, *(uint8_t *)v20)) goto continue_b18;
                    v21 = *(ptr_u *)&local_a18[16];
                    v22 = (uint64_t)v18 + 16 + (v19 << 4);
                    v23 = *(uint32_u *)v22;
                    v24 = *(uint32_u *)local_a18 - 1;
                    v25 = (v23 >> 7) & v24;
                    for (;;) {
                        v26 = ((char *)(v21)) + v25 * 272;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                        if (v28 != 0) break;
                        v25 = ((uint32_t)v25 + 1) & v24;
                    }
                    v29 = ctz32(v28);
                    *(uint8_t *)(((char *)(v26)) + v29) = (uint8_t)v23 & 0x7f;
                    *(uint128_u *)(((char *)(v26)) + (v29 << 4) + 16) = *(uint128_u *)v22;
                    *(uint8_t *)v20 = 128;
                continue_b18:
                    v19 = v19 + 1;
                } while (v19 != 16);
                v18 = ((char *)(v18)) + 272;
            } while ((uint64_t)v18 != (uint64_t)v16 * 272 + (uint64_t)v17);
        }
        *(uint32_u *)&local_a18[4] = a1->f0x34_32;
        a1->f0x34_32 = 0;
    }
    v30 = (struct s_140bff4e0_33 *)a1->f0x8_64;
    v31 = (struct s_142eb75f0_0 *)v30->f0x10_64;
    *(ptr_u *)local_8e8 = local_a18;
    *(ptr_u *)&local_8e8[8] = a1;
    *(ptr_u *)local_8d8 = local_ca8;
    *(ptr_u *)&local_8d8[8] = local_cd0;
    *(ptr_u *)&local_8d8[16] = local_cc0;
    sub_142ec62c0(v31, ((struct s_142ec62c0_1 *)(local_8e8)), v30->f0xc_32);
    v32 = *(uint32_u *)&local_a18[4];
    v33 = ((struct s_140001440_32 *)(*(ptr_u *)local_cd0));
    *(ptr_u *)&local_d08[40] = a1;
    if (v32 != 0) {
        v34 = *(uint64_u *)local_cc0;
        if (__builtin_expect(!!(((v34 != 0) | (v33 == NULL)) == 0), 1)) {
            v34 = ((uint64_t)(sub_1451cada0(v33->f0x9c_32)));
            *(uint64_u *)local_cc0 = v34;
        }
        if (v34 != 0) {
            v35 = *(uint32_u *)local_a18;
            v36 = *(ptr_u *)&local_a18[16];
            v37 = v35 << 4;
            if (v37 == 0) {
                v38 = 0;
            } else {
                v38 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v36)) + (uint64_t)(v38 >> 4) * 272 + (v38 & 0xf)))) break;
                    v39 = v38 + 1;
                    if (v37 == v39) {
                        v38 = v37;
                        break;
                    }
                    v38 = v39;
                }
            }
            v40 = (uint64_t)(v35 & 0xfffffff) * 272;
            v41 = (uint64_t)(v38 >> 4) * 272 + (uint8_t)(v38 << 4);
            if (v41 != v40) {
                v42 = v41 + 16;
                do {
                    sub_142564320(((struct s_142564320_0 *)(*(uint64_u *)local_cc0 + 5136)), *(uint32_u *)(((char *)(v36)) + v42), 0);
                    if (v38 == v37) {
                        v43 = v37;
                        goto continue_b43;
                    }
                    v43 = v38 + 1;
                    for (;;) {
                        if (v43 >= v37) {
                            if (v43 == v37) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v36)) + (uint64_t)(v43 >> 4) * 272 + (v43 & 0xf)))) goto continue_b43;
                        v43 = v43 + 1;
                    }
                    v43 = v37;
                continue_b43:
                    v42 = (uint64_t)(v43 >> 4) * 272 + (uint8_t)(v43 << 4) + 16;
                    v38 = v43;
                } while (v42 != v40 + 16);
                v33 = ((struct s_140001440_32 *)(*(ptr_u *)local_cd0));
                a1 = ((struct class_146396d00 *)(*(ptr_u *)&local_d08[40]));
            }
        }
    }
    *(uint64_u *)local_8e8 = 8;
    *(uint64_u *)local_8d8 = 0x8080808080808080;
    *(uint64_u *)&local_8d8[8] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[272] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[280] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[544] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[552] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[816] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[824] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[1088] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[1096] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[1360] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[1368] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[1632] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[1640] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[1904] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[1912] = 0x8080808080808080;
    if (v33 != NULL) {
        v44 = (struct s_140bff4e0_35 *)sub_1450e1520(v33->f0x9c_32);
        if (v44 != NULL) {
            v45 = v44->f0x17c_32;
            if (v45 != 0) {
                v46 = (void *)v44->f0x180_64;
                v47 = 0;
                do {
                    v48 = *(ptr_u *)(((char *)(v46)) + v47);
                    sub_141fe5e70(((struct s_140005030_32 *)(local_8e8)), ((struct s_1400155c0_1 *)(local_ab8)), v48);
                    if (*(uint8_t *)local_aa8 == 1) {
                        v49 = *(uint32_u *)&local_ab8[12];
                        *(uint128_u *)(((v49 & 0xf) << 4) + ((uint64_t)(v49 >> 4) * 272 + *(uint64_u *)local_ab8) + 16) = *(uint128_u *)v48;
                    }
                    v47 = v47 + 8;
                } while ((uint64_t)v45 << 3 != v47);
                a1 = ((struct class_146396d00 *)(*(ptr_u *)&local_d08[40]));
                if (*(uint64_u *)local_cd0 == 0) goto L_b56;
            }
        }
        v50 = ((uint64_t)(sub_140fd0d20(a1)));
        if (v50 != 0) {
            v51 = (void *)(v50 + 32);
            sub_141fe5e70(((struct s_140005030_32 *)(local_8e8)), ((struct s_1400155c0_1 *)(local_ab8)), v51);
            if (*(uint8_t *)local_aa8 == 1) {
                v52 = *(uint32_u *)&local_ab8[12];
                *(uint128_u *)(((v52 & 0xf) << 4) + ((uint64_t)(v52 >> 4) * 272 + *(uint64_u *)local_ab8) + 16) = *(uint128_u *)v51;
            }
        }
    }
L_b56:
    local_b60 = 0;
    v53 = (struct s_140bff4e0_33 *)a1->f0x8_64;
    v54 = *(uint64_u *)(((char *)((void *)v53)) + ((uint64_t)*(uint8_t *)&g_1498f78b4 << 3) + 112);
    v55 = *(uint64_u *)(((char *)((void *)v53)) + ((uint64_t)*(uint8_t *)&g_148efed94 << 3) + 112);
    if (((v55 == 0) | (v54 == 0)) == 0) {
        v56 = (uint64_t)&local_c28[15] & 0xfffffffffffffff0;
        if (v56 != 0) {
            *(ptr_u *)v56 = a1;
        }
        *(ptr_u *)&local_c08[48] = (void *)sub_142ec6750;
        *(ptr_u *)&local_c08[56] = (void *)sub_1401167b0;
        *(uint64_u *)local_aa8 = v54;
        *(uint64_u *)&local_aa8[8] = v55;
        *(ptr_u *)&local_c08[64] = (void *)sub_140004380;
        *(uint64_u *)local_ab8 = 0xffffffff;
        *(uint64_u *)&local_ab8[8] = 0x200000002;
        *(uint64_u *)local_a98 = *(uint64_u *)v56;
        *(ptr_u *)&local_a98[80] = (void *)sub_142ec6750;
        *(ptr_u *)&local_a98[88] = (void *)sub_1401167b0;
        *(ptr_u *)&local_a98[96] = (void *)sub_140004380;
        v57 = *(uint64_u *)&local_aa8[8];
        v58 = *(uint64_u *)local_aa8;
        *(uint64_u *)local_c28 = 0xffffffff;
        *(uint64_u *)&local_c28[8] = 2;
        *(uint64_u *)&local_c28[24] = v57;
        *(uint64_u *)&local_c28[16] = v58;
        *(uint32_u *)&local_c28[12] = 2;
        sub_1401167b0(local_c08, local_a98);
        v59 = *(uint32_u *)&local_c28[4];
        *(ptr_u *)&local_c08[80] = (void *)sub_142ec6750;
        *(ptr_u *)&local_c08[88] = (void *)sub_1401167b0;
        *(ptr_u *)&local_c08[96] = (void *)sub_140004380;
        v60 = *(uint32_u *)local_c28;
        v61 = v59;
        while (v61 < *(uint32_u *)&local_c28[12]) {
            v62 = v60 + 1;
            *(uint32_u *)local_c28 = v62;
            if ((int32_t)v60 >= -1) {
                v63 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_d08 + ((uint64_t)v61 << 3) + 240)));
                if (v63 != NULL && v62 < v63->f0x10_16) {
                    v64 = *(ptr_u *)(v63->f0x8_64 + ((uint64_t)v62 << 3));
                    if (v64 != NULL) {
                        if ((uint8_t)VCALL(v64, 0)(v64, 0x4dd307d3)   != 0) {
                            v65 = *(uint64_u *)&local_c08[80];
                            if (v65 == 0) break;
                            if ((uint8_t)((fn_t)v65)(local_c08, v64)   != 0) break;
                        }
                    }
                }
            }
            v66 = *(uint32_u *)&local_c28[4];
            v67 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_d08 + ((uint64_t)v66 << 3) + 240)));
            if (v67 != NULL) {
                v68 = *(uint32_u *)local_c28;
                if (v68 < v67->f0x10_16) {
                    v61 = v66;
                    v60 = v68;
                    continue;
                }
            }
            v69 = v66 + 1;
            *(uint32_u *)&local_c28[4] = v69;
            *(uint32_u *)local_c28 = 0xffffffff;
            v61 = v69;
            v60 = 0xffffffff;
        }
        v70 = *(uint32_u *)&local_ab8[12];
        a1 = ((struct class_146396d00 *)(*(ptr_u *)&local_d08[40]));
        v71 = *(uint8_t *)&local_d08[39];
        *(uint32_u *)local_b58 = 0xffffffff;
        *(uint64_u *)&local_b58[8] = 2;
        if (v70 != 0) {
            if (__builtin_expect(!!(v70 > 2), 0)) {
                *(uint32_u *)&local_b58[8] = v70;
                memcpy(local_b48, local_aa8, (uint64_t)v70 << 3);
                a1 = ((struct class_146396d00 *)(*(ptr_u *)&local_d08[40]));
                v71 = *(uint8_t *)&local_d08[39];
                *(uint32_u *)&local_b58[12] = v70;
            } else if (v70 != 2) {
                memcpy(local_b48, local_aa8, (uint64_t)v70 << 3);
                a1 = ((struct class_146396d00 *)(*(ptr_u *)&local_d08[40]));
                v71 = *(uint8_t *)&local_d08[39];
                *(uint32_u *)&local_b58[12] = v70;
            } else {
                *(uint128_u *)local_b48 = *(uint128_u *)local_aa8;
                *(uint32_u *)&local_b58[12] = v70;
            }
        }
        v72 = *(uint32_u *)local_c28;
        v73 = *(uint32_u *)&local_c28[4];
        *(uint64_u *)&local_b29[81] = 0;
        *(uint128_u *)&local_b29[65] = 0;
        *(uint32_u *)&local_b58[4] = v70;
        if ((~v72 | (v73 ^ v70)) != 0) {
            *(ptr_u *)&local_b88[32] = ((char *)((void *)a1)) + 16;
            v74 = v72;
            v75 = v73;
            do {
                if ((int32_t)v74 < 0) {
                    v76 = NULL;
                } else if (v75 >= *(uint32_u *)&local_c28[12]) {
                    v76 = NULL;
                } else {
                    v77 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_d08 + ((uint64_t)v75 << 3) + 240)));
                    if (v77 == NULL) {
                        v76 = NULL;
                    } else if ((uint32_t)v74 >= v77->f0x10_16) {
                        v76 = NULL;
                    } else {
                        v76 = ((struct class_146396a60 *)(*(ptr_u *)(v77->f0x8_64 + ((uint64_t)(uint32_t)v74 << 3))));
                        if (v76 != NULL) {
                            if ((uint8_t)VCALL(v76, 0)(v76, 0x4dd307d3)   == 0) {
                                v76 = NULL;
                            } else {
                                v78 = *(uint64_u *)&local_c08[80];
                                if (v78 != 0) {
                                    if (__builtin_expect(!!((uint8_t)((fn_t)v78)(local_c08, v76)   == 0), 0)) {
                                        v76 = NULL;
                                    }
                                }
                            }
                        }
                    }
                }
                v79 = *(uint32_u *)local_8e8;
                v80 = v79 << 4;
                if (v80 == 0) {
                    v81 = 0;
                } else {
                    v81 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(local_8d8 + (uint64_t)(v81 >> 4) * 272 + (v81 & 0xf)))) break;
                        v82 = v81 + 1;
                        if (v80 == v82) {
                            v81 = v80;
                            break;
                        }
                        v81 = v82;
                    }
                }
                v83 = ((char *)((void *)v76)) + 32;
                v84 = (uint64_t)(v81 >> 4) * 272 + (uint8_t)(v81 << 4);
                v85 = v84 + 16;
                v86 = (uint64_t)(v79 & 0xfffffff) * 272;
                v87 = v86 + 16;
                if (v84 != v86) {
                    v88 = *(uint128_u *)v83;
                    v89 = v81;
                    do {
                        if (v88 == *(uint128_u *)(local_d08 + v85 + 1072)) break;
                        if (v89 == v80) {
                            v90 = v80;
                            goto continue_b103;
                        }
                        v81 = v89 + 1;
                        for (;;) {
                            if (__builtin_expect(!!(v81 >= v80), 0)) {
                                if (v81 == v80) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(local_8d8 + (uint64_t)(v81 >> 4) * 272 + (v81 & 0xf)))) {
                                v90 = v81;
                                goto continue_b103;
                            }
                            v81 = v81 + 1;
                        }
                        v90 = v80;
                        v81 = v80;
                    continue_b103:
                        v85 = (uint64_t)(v90 >> 4) * 272 + (uint8_t)(v90 << 4) + 16;
                        v89 = v90;
                    } while (v85 != v87);
                    v85 = (uint64_t)(v81 >> 4) * 272 + (uint8_t)(v81 << 4) + 16;
                }
                if (v85 != v87) {
                    if (v71 == 0) {
                        v91 = v79;
                    } else {
                        sub_141fe6050(((struct s_140007b80_0 *)(v83)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_b88[32])), ((struct s_140001440_32 *)(*(uint64_u *)local_cd0)), &local_b60);
                        v91 = *(uint32_u *)local_8e8;
                    }
                    if ((uint32_t)v91 != 0) {
                        *(uint128_t *)local_b88 = *(uint128_u *)v83;
                        v92 = sub_144dd1900(local_b88, 16, 0);
                        v93 = *(uint128_u *)v83;
                        v94 = v91 - 1;
                        v95 = (uint8_t)v92 & 0x7f;
                        v96 = (uint32_t)v92 >> 7;
                        for (;;) {
                            v97 = v96 & v94;
                            v98 = (uint64_t)local_8d8 + (uint64_t)v97 * 272;
                            v99 = *(uint128_t *)v98;
                            v100 = movemask8x16(v_eq8x16(v99, v_shuffle8x16(v95, v95, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v100 != 0), 0)) {
                                v101 = (uint16_t)v100;
                                do {
                                    v102 = ctz32(v101);
                                    if (v93 != *(uint128_u *)(v98 + 16 + (v102 << 4))) goto continue_140bfff41;
                                    v103 = (v97 << 4) | v102;
                                    if (v103 == -1) goto break_b141;
                                    v104 = v103 >> 4;
                                    v105 = v104;
                                    v106 = v102 & 0xf;
                                    v107 = v91 + 0x1ffffff;
                                    v108 = v94;
                                    for (;;) {
                                        v109 = v104;
                                        v110 = (uint64_t)local_8d8 + v109 * 272;
                                        v111 = v110 + 16;
                                        v112 = *(uint128_t *)v110;
                                        v113 = movemask8x16(v_select8x16(v112, v_neg8x16(v112), v112) & v_ne8x16(v112, 0));
                                        v114 = v113 == 0 ? 16 : ctz32(v113);
                                        if (__builtin_expect(!!(v104 != v105), 0)) {
                                            *(uint64_u *)&local_b88[16] = v110;
                                            *(uint64_u *)&local_c78[56] = v111;
                                            *(uint32_u *)&local_d08[52] = v107;
                                            *(uint32_u *)&local_cd0[12] = v108;
                                            if (v114 == 0) {
                                                v71 = *(uint8_t *)&local_d08[39];
                                                break;
                                            }
                                            v115 = *(uint64_u *)&local_c78[56];
                                            *(uint64_u *)&local_b88[24] = v114;
                                            *(uint64_u *)&local_cc0[8] = v115;
                                            v116 = 0;
                                            for (;;) {
                                                *(uint128_t *)local_b88 = *(uint128_u *)*(uint64_u *)&local_cc0[8];
                                                v117 = sub_144dd1900(local_b88, 16, 0);
                                                v118 = ((uint32_t)v117 >> 7) & *(uint32_u *)&local_d08[52];
                                                if (v105 - v118 + (v105 < v118 ? (uint32_t)v91 : 0) <= (v104 < v118 ? (uint32_t)v91 : 0) + (v104 - v118)) break;
                                                *(uint64_u *)&local_cc0[8] = *(uint64_u *)&local_cc0[8] + 16;
                                                v116 = v116 + 1;
                                                if (*(uint64_u *)&local_b88[24] == v116) {
                                                    v119 = v114;
                                                    v108 = *(uint32_u *)&local_cd0[12];
                                                    v107 = *(uint32_u *)&local_d08[52];
                                                    goto L_b130;
                                                }
                                            }
                                            v110 = *(uint64_u *)&local_b88[16];
                                            v120 = *(ptr_u *)&local_cc0[8];
                                            v121 = v106;
                                            v107 = *(uint32_u *)&local_d08[52];
                                            v122 = (uint64_t)v105 * 272 + (uint64_t)local_8d8;
                                            *(uint8_t *)(v121 + v122) = *(uint8_t *)(v110 + v116);
                                            v108 = *(uint32_u *)&local_cd0[12];
                                            v111 = *(uint64_u *)&local_c78[56];
                                            *(uint128_t *)((v121 << 4) + v122 + 16) = *(uint128_t *)v120;
                                            v123 = *(uint128_t *)v110;
                                            v124 = movemask8x16(v_select8x16(v123, v_neg8x16(v123), v123) & v_ne8x16(v123, 0));
                                            v119 = v124 == 0 ? 16 : ctz32(v124);
                                        } else {
                                            v119 = v114;
                                            v116 = v106;
                                        }
                                        v125 = v119 - 1;
                                        if (v125 != (uint32_t)v116) {
                                            v126 = (uint32_t)v116;
                                            *(uint8_t *)(v110 + v126) = *(uint8_t *)(v110 + v125);
                                            *(uint128_t *)(v111 + (v126 << 4)) = *(uint128_t *)(v111 + ((uint64_t)v125 << 4));
                                            v105 = v109;
                                            v106 = v125;
                                        } else {
                                            v105 = v109;
                                            v106 = v116;
                                        }
                                    L_b130:
                                        if (__builtin_expect(!!((uint32_t)v119 != 16), 0)) {
                                            v71 = *(uint8_t *)&local_d08[39];
                                            break;
                                        }
                                        v104 = (v104 + 1) & v108;
                                    }
                                    *(uint8_t *)(local_8d8 + (uint64_t)v105 * 272 + v106) = 128;
                                    *(uint32_u *)&local_8e8[4] = *(uint32_u *)&local_8e8[4] - 1;
                                    goto break_b141;
                                continue_140bfff41:
                                    v127 = (v101 - 1) & v101;
                                    v101 = v127;
                                } while (v101 != 0);
                            }
                            if (movemask8x16(v_select8x16(v99, v_neg8x16(v99), v99) & v_ne8x16(v99, 0)) != 0) break;
                            v96 = v97 + 1;
                        }
                    }
                break_b141:
                    v128 = ((struct class_146396d00 *)(*(ptr_u *)&local_d08[40]));
                    local_cac = *(uint32_u *)&g_14ab3cd80;
                    sub_140fd0e60(v128, v76, &local_cac);
                } else {
                    v129 = *(uint32_u *)&local_ca8[4];
                    if (v129 != *(uint32_u *)local_ca8) {
                        v130 = v129;
                        v131 = *(uint64_u *)&local_ca8[8];
                    } else {
                        v132 = (v129 < 2 ? 1 : v129 >> 1) + v129;
                        if (v132 < 2) {
                            v133 = v129;
                            v131 = (uint64_t)local_c98;
                        } else {
                            v131 = sub_144d9c140(8, (uint64_t)v132 << 4);
                            v133 = *(uint32_u *)&local_ca8[4];
                        }
                        if (__builtin_expect(!!(v133 != 0), 0)) {
                            v134 = *(ptr_u *)&local_ca8[8];
                            if (v133 != 1) {
                                memcpy(((void *)(v131)), v134, (uint64_t)v133 << 4);
                            } else {
                                *(uint128_u *)v131 = *(uint128_u *)v134;
                            }
                        }
                        v135 = *(ptr_u *)&local_ca8[8];
                        if (((v135 == NULL) | ((void *)local_c98 == v135)) == 0) {
                            sub_144d9c130(((uint64_t)(v135)));
                        }
                        *(uint64_u *)&local_ca8[8] = v131;
                        *(uint32_u *)local_ca8 = v132;
                        v130 = *(uint32_u *)&local_ca8[4];
                    }
                    *(uint32_u *)&local_ca8[4] = v130 + 1;
                    *(uint128_u *)(v131 + ((uint64_t)(uint32_t)v130 << 4)) = *(uint128_u *)v83;
                    if (v71 != 0 && v76->f0x50_32 == 0) {
                        sub_142ec67a0(((void *)(*(uint64_u *)(*(uint64_u *)&local_d08[40] + 8))), v76, 0xffffffff);
                    }
                }
                v74 = *(uint32_u *)local_c28;
                v136 = *(uint32_u *)&local_c28[4];
                if (__builtin_expect(!!(v136 >= *(uint32_u *)&local_c28[12]), 0)) {
                    v75 = v136;
                    continue;
                }
                v137 = v136;
                do {
                    v138 = v74 + 1;
                    *(uint32_u *)local_c28 = v138;
                    if ((int32_t)v74 >= -1) {
                        v139 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_d08 + ((uint64_t)v137 << 3) + 240)));
                        if (v139 != NULL && v138 < v139->f0x10_16) {
                            v140 = *(ptr_u *)(v139->f0x8_64 + ((uint64_t)v138 << 3));
                            if (v140 != NULL) {
                                if ((uint8_t)VCALL(v140, 0)(v140, 0x4dd307d3)   != 0) {
                                    v141 = *(uint64_u *)&local_c08[80];
                                    if (v141 == 0) break;
                                    if ((uint8_t)((fn_t)v141)(local_c08, v140)   != 0) break;
                                }
                            }
                        }
                    }
                    v142 = *(uint32_u *)&local_c28[4];
                    v143 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_d08 + ((uint64_t)v142 << 3) + 240)));
                    if (v143 != NULL) {
                        v144 = *(uint32_u *)local_c28;
                        if (v144 < v143->f0x10_16) {
                            v137 = v142;
                            v74 = v144;
                            continue;
                        }
                    }
                    v145 = v142 + 1;
                    *(uint32_u *)&local_c28[4] = v145;
                    *(uint32_u *)local_c28 = 0xffffffff;
                    v137 = v145;
                    v74 = 0xffffffff;
                } while (v137 < *(uint32_u *)&local_c28[12]);
                v75 = *(uint32_u *)&local_c28[4];
                v74 = *(uint32_u *)local_c28;
            } while (v75 != *(uint32_u *)&local_b58[4] || (uint32_t)v74 != *(uint32_u *)local_b58);
            v146 = *(uint64_u *)&local_b29[81];
            a1 = ((struct class_146396d00 *)(*(ptr_u *)&local_d08[40]));
            if (v146 != 0) {
                ((fn_t)v146)((uint64_t)local_b29 & 0xfffffffffffffff0);
            }
        }
        v147 = *(uint64_u *)&local_c08[96];
        if (v147 != 0) {
            ((fn_t)v147)(local_c08);
        }
        v148 = *(uint64_u *)&local_a98[96];
        if (v148 != 0) {
            ((fn_t)v148)(local_a98);
        }
    }
    sub_140bfee80(a1);
    v149 = *(uint32_u *)local_8e8;
    v150 = v149 << 4;
    if (v150 == 0) {
        v151 = 0;
    } else {
        v151 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(local_8d8 + (uint64_t)(v151 >> 4) * 272 + (v151 & 0xf)))) break;
            v152 = v151 + 1;
            if (v150 == v152) {
                v151 = v150;
                break;
            }
            v151 = v152;
        }
    }
    v153 = *(uint32_u *)&local_c98[20];
    v154 = *(ptr_u *)&local_c98[24];
    v155 = ((uint64_t)v153 << 4) + (uint64_t)v154;
    if (__builtin_expect(!!(v153 != 0), 0)) {
        v156 = v149 & 0xfffffff;
        v157 = v156 * 272;
        v158 = (uint64_t)(v151 >> 4) * 272 + (uint8_t)(v151 << 4);
        if (v158 == v157) {
            v159 = v153;
        } else {
            v160 = v158 + 16;
            do {
                *(uint128_u *)v154 = *(uint128_u *)(local_8d8 + v160);
                if (v151 == v150) {
                    v161 = v150;
                } else {
                    v161 = v151 + 1;
                    for (;;) {
                        if (v161 >= v150) {
                            if (v161 == v150) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(local_8d8 + (uint64_t)(v161 >> 4) * 272 + (v161 & 0xf)))) goto L_b276;
                        v161 = v161 + 1;
                    }
                    v161 = v150;
                }
            L_b276:
                v159 = *(uint32_u *)&local_c98[20];
                v154 = ((char *)(v154)) + 16;
                v155 = (v159 << 4) + *(uint64_u *)&local_c98[24];
                if ((uint64_t)v154 != v155) goto continue_140c00a67;
                v162 = v154;
                v151 = v161;
                v155 = (uint64_t)v154;
                v154 = v162;
                goto L_b178;
            continue_140c00a67:
                v151 = v161;
                v160 = (uint64_t)(v161 >> 4) * 272 + (uint8_t)(v161 << 4) + 16;
            } while (v160 != v157 + 16);
        }
    } else {
        v156 = v149 & 0xfffffff;
        v159 = 0;
    }
L_b178:
    v163 = v156 * 272;
    *(uint32_u *)&local_c98[20] = (uint32_t)v159 - (uint32_t)((v155 - (uint64_t)v154) >> 4);
    v164 = (uint64_t)(v151 >> 4) * 272 + (uint8_t)(v151 << 4);
    if (__builtin_expect(!!(v164 != v163), 0)) {
        v165 = v164 + 16;
        for (;;) {
            v166 = *(uint32_u *)&local_c98[20];
            if (__builtin_expect(!!(v166 == *(uint32_u *)&local_c98[16]), 1)) {
                v167 = (v166 < 2 ? 1 : v166 >> 1) + v166;
                if (v167 < 2) {
                    v168 = v166;
                    v169 = (uint64_t)local_c78;
                } else {
                    v169 = sub_144d9c140(8, (uint64_t)v167 << 4);
                    v168 = *(uint32_u *)&local_c98[20];
                }
                if (v168 != 0) {
                    v170 = *(ptr_u *)&local_c98[24];
                    if (v168 != 1) {
                        memcpy(((void *)(v169)), v170, (uint64_t)v168 << 4);
                    } else {
                        *(uint128_u *)v169 = *(uint128_u *)v170;
                    }
                }
                v171 = *(ptr_u *)&local_c98[24];
                if (((v171 == NULL) | ((void *)local_c78 == v171)) == 0) {
                    sub_144d9c130(((uint64_t)(v171)));
                }
                *(uint64_u *)&local_c98[24] = v169;
                *(uint32_u *)&local_c98[16] = v167;
                v172 = *(uint32_u *)&local_c98[20];
            } else {
                v172 = v166;
                v169 = *(uint64_u *)&local_c98[24];
            }
            v173 = *(uint128_u *)(local_8d8 + v165);
            *(uint32_u *)&local_c98[20] = v172 + 1;
            *(uint128_u *)(v169 + ((uint64_t)(uint32_t)v172 << 4)) = v173;
            v174 = v151 == v150;
            for (;;) {
            continue_b261:
                if (v174) {
                    v175 = v156;
                    v176 = 0;
                    v151 = v150;
                } else {
                    for (;;) {
                        v177 = v151 + 1;
                        if (v177 >= v150) {
                            v174 = v177 == v150;
                            v151 = v177;
                            goto continue_b261;
                        }
                        v175 = v177 >> 4;
                        v176 = v177 & 0xf;
                        if (sub_overflow_s8(0, *(uint8_t *)(local_8d8 + v175 * 272 + v176))) {
                            v151 = v177;
                        } else {
                            v151 = v177;
                            break;
                        }
                    }
                }
                v165 = v175 * 272 + ((uint32_t)v176 << 4) + 16;
                if (v165 == v163 + 16) goto break_b179;
                break;
            }
        }
    }
break_b179:
    v178 = ((struct class_146396d00 *)(*(ptr_u *)&local_d08[40]));
    sub_140531240(v178, ((struct s_140001440_32 *)(*(uint64_u *)local_cd0)), &g_14ab3cd80, ((struct s_140531240_3 *)(local_ca8)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v179 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)local_c38 = 0;
        if (v179->f0x8_8 == 0) {
            sub_1455db994();
            v180 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)&local_c38[4] = 0xffffffff;
            if (__builtin_expect(!!(v180->f0x8_8 == 0), 0)) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_c38[4] = 0xffffffff;
        }
    } else {
        *(uint32_u *)local_c38 = 0;
        *(uint32_u *)&local_c38[4] = 0xffffffff;
    }
    *(uint64_u *)&local_c38[8] = 0xffffffff;
    sub_144f97310(((struct s_1400fb0d0_1 *)(local_b58)), v178->f0x8_64, ((struct s_141322e40_0 *)(local_c38)), 0);
    sub_142ec60a0(((struct s_1400fb230_1 *)(local_b58)), ((struct s_1400fb230_1 *)(local_c28)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142ec6800(((struct s_1400fb230_0 *)(local_c28)), ((struct s_1400fb230_1 *)(local_ab8)), 4);
    v181 = *(uint64_u *)&local_c08[80];
    if (v181 != 0) {
        ((fn_t)v181)((uint64_t)&local_c28[31] & 0xfffffffffffffff0);
    }
    v182 = *(uint64_u *)&local_b29[65];
    if (v182 != 0) {
        ((fn_t)v182)((uint64_t)&local_b48[15] & 0xfffffffffffffff0);
    }
    sub_1400fb180(((struct s_1400fb180_0 *)(local_ab8)), ((struct s_1400fb0d0_1 *)(local_c28)));
    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_ab8)), ((struct s_1400fb0d0_1 *)(local_b58)));
    if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_c28)), ((struct s_144f971b0_0 *)(local_b58))) != 0) {
        do {
            v183 = (struct s_140bff4e0_47 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_c28)));
            if ((uint8_t)sub_1413f4a10(v183->f0x58_32) == 0) {
                v184 = (void *)v178->f0x8_64;
                v185 = VCALL(v184, 1)(v184);
                v186 = (void *)v183->f0x38_64;
                sub_142ec1290(v178, *(uint32_u *)(v186 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v186 + 8), (uint32_t)v185);
            }
            sub_144f97160(((struct s_1400fb0d0_1 *)(local_c28)));
        } while ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_c28)), ((struct s_144f971b0_0 *)(local_b58))) != 0);
    }
    v187 = *(uint64_u *)&local_b29[65];
    if (v187 != 0) {
        ((fn_t)v187)((uint64_t)&local_b48[15] & 0xfffffffffffffff0);
    }
    v188 = *(uint64_u *)&local_c08[80];
    if (v188 != 0) {
        ((fn_t)v188)((uint64_t)&local_c28[31] & 0xfffffffffffffff0);
    }
    v189 = *(uint64_u *)&local_a98[80];
    if (v189 != 0) {
        ((fn_t)v189)((uint64_t)&local_aa8[15] & 0xfffffffffffffff0);
    }
    v178->f0x2be_8 = v178->f0x2be_8 & 0x9f;
    v190 = *(uint32_u *)local_8e8;
    if (v190 != 0) {
        v191 = 0;
        do {
            v192 = (uint64_t)local_d08 + v191;
            v193 = v192 + 1072;
            if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                *(uint8_t *)v193 = 128;
            }
            v194 = v192 + 1073;
            if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                *(uint8_t *)v194 = 128;
            }
            v195 = v192 + 1074;
            if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                *(uint8_t *)v195 = 128;
            }
            v196 = v192 + 1075;
            if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                *(uint8_t *)v196 = 128;
            }
            v197 = v192 + 1076;
            if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                *(uint8_t *)v197 = 128;
            }
            v198 = v192 + 1077;
            if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                *(uint8_t *)v198 = 128;
            }
            v199 = v192 + 1078;
            if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                *(uint8_t *)v199 = 128;
            }
            v200 = v192 + 1079;
            if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                *(uint8_t *)v200 = 128;
            }
            v201 = v192 + 1080;
            if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                *(uint8_t *)v201 = 128;
            }
            v202 = v192 + 1081;
            if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                *(uint8_t *)v202 = 128;
            }
            v203 = v192 + 1082;
            if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                *(uint8_t *)v203 = 128;
            }
            v204 = v192 + 1083;
            if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                *(uint8_t *)v204 = 128;
            }
            v205 = v192 + 1084;
            if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
                *(uint8_t *)v205 = 128;
            }
            v206 = v192 + 1085;
            if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                *(uint8_t *)v206 = 128;
            }
            v207 = v192 + 1086;
            if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                *(uint8_t *)v207 = 128;
            }
            v208 = v192 + 1087;
            if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                *(uint8_t *)v208 = 128;
            }
            v191 = v191 + 272;
        } while ((uint64_t)v190 * 272 != v191);
    }
    sub_1410c3490(((struct s_1400056a0_0 *)(local_a18)));
    v209 = *(ptr_u *)&local_a18[16];
    if (((v209 == NULL) | ((void *)&local_9f8 == v209)) == 0) {
        sub_144d9c130(((uint64_t)(v209)));
    }
    sub_1405346d0(((struct s_140003fc0_0 *)(&local_c78[32])));
    v210 = *(uint64_u *)&local_c78[40];
    if (v210 != 0) {
        sub_144d9c130(v210);
    }
    *(uint64_u *)&local_c78[40] = 0;
    *(uint32_u *)&local_c78[20] = 0;
    v211 = *(uint64_u *)&local_c78[24];
    if (v211 != 0) {
        sub_144d9c130(v211);
    }
    *(uint32_u *)&local_c78[16] = 0;
    *(uint64_u *)&local_c78[24] = 0;
    *(uint32_u *)&local_c98[20] = 0;
    v212 = *(ptr_u *)&local_c98[24];
    if (((v212 == NULL) | ((void *)local_c78 == v212)) == 0) {
        sub_144d9c130(((uint64_t)(v212)));
    }
    *(uint32_u *)&local_c98[16] = 1;
    *(uint64_u *)&local_c98[24] = 0;
    *(uint32_u *)&local_ca8[4] = 0;
    v213 = *(ptr_u *)&local_ca8[8];
    if (((v213 == NULL) | ((void *)local_c98 == v213)) == 0) {
        sub_144d9c130(((uint64_t)(v213)));
    }
    return;
}

uint64_t sub_140c00b10(struct s_140c00b10_0 *a1)
{
    int32_t v1, v2, v3, v4, v5, v6, v7, v11, v12, v15;
    bool v8;
    uint64_t v9, v10, v14;
    struct s_140c00b10_32 *v13;
    uint32_t local_3c;
    uint32_t local_38;
    uint8_t local_34[4];

    v1 = a1->f0x2c4_32;
    if (v1 == a1->f0x2c8_32) {
        return v1;
    }
    do {
        v2 = a1->f0x2c0_32;
        v3 = v2 - 1;
        for (;;) {
            v4 = a1->f0x2c4_32;
            v5 = v4 + 1;
            v6 = *(uint32_u *)(a1->f0x2d0_64 + ((uint64_t)(v4 & v3) << 2));
            if (v6 != v5) goto continue_140c00b7c;
            v7 = a1->f0x2c4_32;
            v8 = v4 == v7;
            a1->f0x2c4_32 = v8 ? v5 : v7;
            if (!v8) goto continue_140c00b7c;
            v9 = (uint32_t)(v8 ? (uint64_t)v4 : (uint64_t)v7) & v3;
            v10 = a1->f0x2d8_64 + (v9 << 3);
            v11 = *(uint32_u *)v10;
            v12 = *(uint32_u *)(v10 + 4);
            *(uint32_u *)(a1->f0x2d0_64 + (v9 << 2)) = v4 + v2;
            local_38 = v11;
            v13 = (struct s_140c00b10_32 *)sub_142ec5fb0(a1, &local_38);
            if (v13 == NULL) break;
            if (v13->f0x58_32 != v12) {
                return (uint64_t)v13;
            }
            local_3c = 0;
            v14 = sub_141fe5d70(((struct class_146393b60 *)(a1->f0x8_64)), ((char *)((void *)v13)) + 32, &local_3c);
            if ((uint8_t)v14 == 0 || local_3c == v12) {
                sub_142ec0d10(a1, local_34, v13, 0x8f86de4f);
                break;
            }
            return v14;
        continue_140c00b7c:
            if (v5 > v6) break;
        }
        v15 = a1->f0x2c4_32;
    } while (v15 != a1->f0x2c8_32);
    return v15;
}
