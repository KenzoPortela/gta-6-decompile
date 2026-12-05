#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140629aa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c10.h"
#include "unsorted/140003c30.h"
#include "unsorted/140003c80.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14000dce0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400771a0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14013ff40.h"
#include "unsorted/140188170.h"
#include "unsorted/1401881b0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140465670.h"
#include "unsorted/140466240.h"
#include "unsorted/140486630.h"
#include "unsorted/140607770.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/140b9d1d0.h"
#include "unsorted/140c3c430.h"
#include "unsorted/140c41c60.h"
#include "unsorted/140c41c80.h"
#include "unsorted/140ce9900.h"
#include "unsorted/141191450.h"
#include "unsorted/1411b9ff0.h"
#include "unsorted/141276650.h"
#include "unsorted/141307ff0.h"
#include "unsorted/142966e50.h"
#include "unsorted/142d98d90.h"
#include "unsorted/142dbe160.h"
#include "unsorted/143166650.h"
#include "unsorted/1431b82a0.h"
#include "unsorted/1431b82c0.h"
#include "unsorted/143c403c0.h"
#include "unsorted/1448877a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144eae470.h"
#include "unsorted/144f20ff0.h"
#include "unsorted/144fefc30.h"
#include "unsorted/14501e9e0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/1451e8820.h"
#include "unsorted/145227760.h"
#include "unsorted/14534b5a0.h"
#include "unsorted/14534b5c0.h"
#include "unsorted/145376d50.h"
#include "unsorted/1455060a0.h"
#include "unsorted/1455c2b30.h"
#include "unsorted/1458235d0.h"
#include "unsorted/1458f7f40.h"

void class_146705a30::vf16()
{
    void *v1, *v3, *v5;
    struct s_1402424b0_0 *v2;
    struct s_140629c60_0 *v4;
    struct s_140629aa0_33 *v6;
    struct s_140629aa0_34 *v7;
    struct s_142966f10_0 *v8;
    uint64_t local_20;

    if (__builtin_expect(!!(*(uint64_u *)(this->f0x8_64 + 208) != 0), 0)) {
        sub_140629be0(this);
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
        v2 = (struct s_1402424b0_0 *)local_20;
        if (v2 != NULL) {
            sub_1402424b0(v2, 0);
        }
    }
    v3 = (void *)this->f0x190_64;
    if (v3 != NULL) {
        sub_140629bd0(v3);
    }
    v4 = (struct s_140629c60_0 *)this->f0x168_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_140629c60(v4);
    }
    v5 = (void *)this->f0x158_64;
    if (v5 != NULL) {
        sub_140b9dc30(v5);
    }
    if ((uint32_t)this->vt->vf6(this)   == 1) {
        sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_20);
        v6 = (struct s_140629aa0_33 *)local_20;
        if (v6 != NULL) {
            if (__builtin_expect(!!((uint32_t)VCALL(v6, 6)(v6)   == 4), 0)) {
                sub_14062a3f0(this, ((struct s_14062a410_0 *)(v6)));
            }
        }
    }
    if (__builtin_expect(!!((int8_t)this->f0x152_8 >= 0), 1)) {
        ((struct class_146712b10 *)((struct class_146712b10 *)this))->vf16(); return;
    }
    v7 = (struct s_140629aa0_34 *)sub_14503fa30(((struct s_1403805c0_0 *)(v1)));
    if (v7 != NULL) {
        v8 = (struct s_142966f10_0 *)sub_144f20ff0(v7->f0x9c_32);
        if (v8 != NULL) {
            sub_142966f10(v8);
        }
    }
    this->f0x152_8 = this->f0x152_8 & 0x7f;
    ((struct class_146712b10 *)((struct class_146712b10 *)this))->vf16(); return;
}

void sub_140629bd0(void *a1)
{
    sub_14062a1b0(((struct s_140249010_0 *)(((char *)(a1)) + 32))); return;
}

void sub_140629be0(struct class_146705a30 *a1)
{
    sub_140246300(a1, 0); return;
}

void class_146712b10::vf16()
{
    uint32_t v1;
    uint64_t local_18;

    sub_144dd6d80(((struct s_140014c60_0 *)(((char *)((void *)this)) + 320)));
    sub_140629c60(((struct s_140188290_0 *)(((char *)((void *)this)) + 152)));
    v1 = this->f0x150_32;
    if (__builtin_expect(!!((v1 >> 19) & 1), 0)) {
        this->f0x150_32 = v1 & 0xfff7ffff;
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
        sub_141191450(((struct s_141191450_0 *)(local_18)), this); return;
    }
    return;
}

void sub_140629c60(struct s_140629c60_0 *a1)
{
    struct s_1431b82c0_0 *v1;
    struct s_140629c60_32 *v2;

    if (__builtin_expect(!!(a1->f0x50_64 == 0), 1)) {
        sub_145376d50(((struct s_140241810_32 *)(((char *)((void *)a1)) + 88)));
        sub_140629cf0(((struct class_146536e00 *)(a1))); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492d7b08)));
    sub_143c40540(((struct s_140241810_32 *)(a1->f0x50_64)));
    v1 = (struct s_1431b82c0_0 *)a1->f0x50_64;
    if (v1 != NULL) {
        sub_1431b82a0(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d7ae0));
        sub_1455060a0(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    a1->f0x50_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492d7b08)));
    sub_145376d50(((struct s_140241810_32 *)(((char *)((void *)a1)) + 88)));
    sub_140629cf0(((struct class_146536e00 *)(a1))); return;
}

void sub_140629cf0(struct s_140629cf0_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x48_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 0)) {
        v2 = v1 | 2;
    } else {
        v2 = v1;
    }
    a1->f0x48_32 = v2 & 0xfffffffb;
    sub_14534b5a0(((struct class_146712db0 *)(((char *)((void *)a1)) + 32))); return;
}

void sub_140629d10(struct s_140629d10_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v6;
    uint64_t v3, v5;

    v1 = a1->f0x2d4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x2d8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = v2;
    v5 = v3;
    do {
        v6 = ((char *)(v4)) + 8;
        if (*(uint64_u *)v4 == (uint64_t)a2) {
            memmove(v4, v6, ((uint64_t)(((char *)(v2)) + v3 - (uint64_t)v6)));
            a1->f0x2d4_32 = a1->f0x2d4_32 - 1;
            return;
        }
        v4 = v6;
        v5 = v5 - 8;
    } while (v5 != 0);
    return;
}

void class_146685a80::vf49()
{
    uint32_t v1;

    ((struct class_146685d60 *)((struct class_146685d60 *)this))->vf49();
    this->vt->vf86(this);
    this->f0x420_8 = this->f0x420_8 & 0xfd;
    sub_140629dd0(this);
    v1 = this->f0x420_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 8) != 0), 0)) {
        this->f0x420_32 = v1 & 0xfffffff7;
        this->f0x118_64 = 0;
    }
    sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)this)) + 1104)));
    this->f0x420_8 = this->f0x420_8 & 0x7f;
    this->sub_140629e60(); return;
}

void sub_140629dd0(struct s_140629dd0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x424_32 != 0), 0)) {
        sub_140c3c670(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 1060)));
        sub_1451e8820(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 1060))); return;
    }
    return;
}

void class_146685a80::vf86()
{
    uint32_t v1;
    struct s_140629e00_32 *v2, *v4;
    void *v3;

    v1 = this->f0x414_32;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        sub_141276940(v1);
        this->f0x414_32 = 0xffffffff;
    }
    v2 = (struct s_140629e00_32 *)this->f0x120_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (void *)v2->f0x8_64;
        if ((uint32_t)VCALL(v3, 5)(v3)   == 4) {
            v4 = (struct s_140629e00_32 *)this->f0x120_64;
            if (v4->f0x30_32 != -1) {
                sub_143166650(v4); return;
            }
        }
    }
    return;
}

void class_146685a80::sub_140629e60()
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)this->f0x448_64;
    v2 = this->f0x444_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        do {
            sub_144fefc30(v1);
            v1 = ((char *)(v1)) + 4;
            v3 = v3 - 4;
        } while (v3 != 0);
        v1 = (void *)this->f0x448_64;
    }
    this->f0x444_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x448_64 = 0;
    this->f0x440_32 = 0;
    return;
}

void class_1466854c0::vf49()
{
    uint32_t v1, v3;
    struct s_140629ed0_32 *v2;
    struct s_1458f7f40_0 *v4;
    void *v5;

    ((struct class_146685d60 *)((struct class_146685d60 *)this))->vf49();
    if (__builtin_expect(!!(this->f0x450_8 == 1), 0)) {
        sub_1448877a0(((struct s_140004550_1 *)(((char *)((void *)this)) + 1096)));
    }
    v1 = this->f0x438_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x40) != 0), 0)) {
        v2 = (struct s_140629ed0_32 *)sub_144eae890(this->f0x110_32);
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            v3 = v1;
        } else {
            v4 = (struct s_1458f7f40_0 *)sub_1451cada0(v2->f0x9c_32);
            if (v4 != NULL) {
                sub_1458f7f40(v4);
                v3 = this->f0x438_32;
            } else {
                v3 = v1;
            }
        }
        this->f0x438_32 = v3 & 0xffffffbf;
    }
    sub_140629f90(((struct s_140629f90_0 *)(((char *)((void *)this)) + 1392)));
    this->vt->vf86(this);
    sub_140c41c80(((struct s_140a16ed0_0 *)(((char *)((void *)this)) + 1224)));
    v5 = (void *)this->f0x4e0_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        VCALL(v5, 2)(v5);
        this->f0x4e0_64 = 0;
    }
    this->sub_1407d05b0(); return;
}

void sub_140629f90(struct s_140629f90_0 *a1)
{
    sub_140c41c60(a1);
    a1->f0x0_32 = 0;
    return;
}

void class_1466854c0::vf86()
{
    uint32_t v1;

    v1 = this->f0x440_32;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        sub_1400771a0(v1);
        this->f0x440_32 = 0xffffffff;
    }
    return;
}

void class_146685d60::vf49()
{
    struct s_140629fe0_32 *v1, *v2;
    void *v3, *v4;

    if ((uint8_t)this->vt->vf63(this)   != 0) {
        this->vt->vf65(this);
    } else if (*(uint32_u *)(this->f0x48_64 + 1084) == 10) {
        this->vt->vf65(this);
    }
    v1 = (struct s_140629fe0_32 *)this->f0x120_64;
    if (v1 != NULL) {
        VCALL(v1, 14)(v1);
        v2 = (struct s_140629fe0_32 *)this->f0x120_64;
        if (v2 != NULL) {
            v2->f0x20_8 = v2->f0x20_8 & 0xfe;
        }
    }
    this->f0x144_32 = 0;
    v3 = ((char *)((void *)this)) + 336;
    v4 = (void *)this->f0x148_64;
    if (__builtin_expect(!!(((v4 == NULL) | (v3 == v4)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x148_64 = (uint64_t)v3;
    this->f0x140_32 = 4;
    return;
}

void class_1466851e0::vf65()
{
    sub_14062a0e0(((struct s_14023dde0_0 *)(this))); return;
}

int8_t class_1466851e0::vf63()
{
    uint64_t v1;
    uint8_t v2;

    v1 = ((struct class_146685d60 *)((struct class_146685d60 *)this))->vf63();
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 1;
    } else if (this->f0x310_8 == 1) {
        v2 = this->f0x108_32 != 5;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t class_146685d60::vf63()
{
    return this->f0x108_32 == 1;
}

void sub_14062a0e0(struct s_14062a0e0_0 *a1)
{
    struct s_14062a0e0_32 *v1;
    struct s_14062a0e0_33 *v2;

    if (sub_144dd0bd0(a1->f0x110_32) == 0) {
        return;
    }
    v1 = (struct s_14062a0e0_32 *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_14062a0e0_33 *)v1->f0x8_64;
        if (v2 != NULL && (v2->f0x158_8 & 1) != 0) {
            VCALL(a1, 78)(a1, -1.0f, 0);
        }
    }
    sub_140ce9e40(a1, 0, 0, 0, 0);
    return;
}

void sub_14062a150(void *a1)
{
    if ((uint8_t)VCALL(a1, 12)(a1)   == 0) {
        return;
    }
    VCALL(a1, 18)(a1); return;
}

void class_1463cdd50::vf18()
{
    uint64_t v1;

    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_14062a550(((struct s_14062a550_0 *)(*(uint64_u *)&g_149fd6650)), v1);
        this->f0x28_64 = 0;
    }
    return;
}

void sub_14062a1b0(struct s_14062a1b0_0 *a1)
{
    uint64_t v1, v2, v3;

    a1->f0x0_64 = 0;
    if (__builtin_expect(!!(a1->f0xbc_32 != 0), 0)) {
        v1 = 0;
        for (;;) {
            v2 = *(uint64_u *)(a1->f0xc0_64 + (v1 << 3));
            sub_145823680(v2);
            v1 = v1 + 1;
            if (v1 >= a1->f0xbc_32) break;
        }
    }
    a1->f0xbc_32 = 0;
    v3 = a1->f0xc0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0xc0_64 = 0;
    a1->f0xb8_32 = 0;
    sub_14534b5a0(((struct class_146712db0 *)(((char *)((void *)a1)) + 8)));
    sub_14062a270(((struct class_146712db0 *)(((char *)((void *)a1)) + 56)));
    sub_14062a290(((struct class_146712db0 *)(((char *)((void *)a1)) + 96)));
    sub_14534b5a0(((struct class_146712db0 *)(((char *)((void *)a1)) + 136))); return;
}

void sub_14062a270(struct s_14534b5c0_0 *a1)
{
    sub_140003c80(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 24)));
    sub_14534b5c0(a1); return;
}

void sub_14062a290(struct s_14534b5c0_0 *a1)
{
    sub_14062a2b0(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 24)));
    sub_14534b5c0(a1); return;
}

void sub_14062a2b0(struct s_14062a2b0_0 *a1)
{
    struct s_14013ff40_0 *v1;
    struct s_14062a2b0_32 *v2;
    int8_t v3;
    uint32_t local_24;

    v1 = (struct s_14013ff40_0 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((struct s_140003c80_32 *)(*(ptr_u *)&g_14ab7f638));
        v3 = a1->f0x9_8;
        sub_14013ff40(v1, &local_24);
        sub_14062a9e0(((void *)(v2->f0x50_64)), v2->f0x58_32, local_24, (uint32_t)v3);
        a1->f0x0_64 = 0;
        a1->f0x8_32 = a1->f0x8_32 | 0xffff;
    }
    return;
}

void class_146703e10::vf16()
{
    uint64_t v1;
    int32_t v2, v3;
    void *v4;
    struct s_14062a410_0 *v5;
    uint64_t local_20;

    ((struct class_146705a30 *)((struct class_146705a30 *)this))->vf16();
    if (this->f0x204_32 != 0) {
        v1 = 0;
        do {
            sub_140629cf0(((struct class_146536e00 *)(*(uint64_u *)(this->f0x208_64 + (v1 << 3)))));
            v1 = v1 + 1;
        } while (v1 < this->f0x204_32);
    }
    if ((int32_t)this->f0x278_32 >= 1) {
        v2 = 0;
        do {
            v3 = v2 + 1;
            sub_140188170(((struct s_140188170_0 *)(((char *)((void *)this)) + 576 + (int64_t)((int32_t)(this->f0x274_32 + v3) % 2) * 24)));
            v2 = v3;
        } while (v2 < (int32_t)this->f0x278_32);
    }
    this->f0x278_32 = 0;
    this->f0x270_64 = 0;
    this->sub_14062a4c0(0);
    v4 = ((char *)((void *)this)) + 80;
    this->f0x1d4_32 = 0;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v4)), 2) == 0) {
        v5 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v4)), &local_20);
        v5 = (struct s_14062a410_0 *)local_20;
    }
    sub_14062a3f0(this, v5); return;
}

struct s_14062a410_0 *sub_14062a3f0(void *a1, struct s_14062a410_0 *a2)
{
    if (a2 == NULL) {
        return a2;
    }
    return ((struct s_14062a410_0 *)(sub_14062a410(a2, ((uint64_t)(a1)))));
}

uint64_t sub_14062a410(struct s_14062a410_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v9;
    uint32_t v2;
    uint64_t v4, v5, v6, v7, v8;

    v1 = (void *)a1->f0x148_64;
    v2 = a1->f0x144_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        for (;;) {
            v3 = ((char *)(v1)) + v5;
            if (*(uint64_u *)v3 == a2) break;
            v5 = v5 + 8;
            if (__builtin_expect(!!(v4 == v5), 1)) {
                return (uint64_t)v1;
            }
        }
        if (v4 - 8 != v5) {
            v6 = v5 + 8;
            for (;;) {
                v7 = *(uint64_u *)(((char *)(v1)) + v6);
                if (v7 != a2) {
                    *(uint64_u *)v3 = v7;
                    v3 = ((char *)(v3)) + 8;
                }
                v6 = v6 + 8;
                if (v4 == v6) break;
            }
        }
    }
    v8 = (uint64_t)v2 << 3;
    v9 = ((char *)(v1)) + v8;
    if (__builtin_expect(!!(v3 == v9), 1)) {
        return (uint64_t)v1;
    }
    v1 = (void *)memmove(v3, v9, v8 + a1->f0x148_64 - (uint64_t)v9);
    a1->f0x144_32 = a1->f0x144_32 - (uint32_t)(((uint64_t)v9 - (uint64_t)v3) >> 3);
    return (uint64_t)v1;
}

void class_146703e10::sub_14062a4c0(uint64_t a2)
{
    uint32_t v1, v2;
    struct s_14062a4c0_32 *v3;
    struct s_14062a4c0_33 *v4;

    if (__builtin_expect(!!(this->f0x2b0_32 != 0x1ffff), 0)) {
        sub_141307ff0(((char *)((void *)this)) + 688);
        a2 = (uint32_t)a2;
    }
    v1 = this->f0x1d4_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x20) == 0), 1)) {
        return;
    }
    if (((uint8_t)v1 & 0x40) == 0) {
        v2 = v1;
        this->f0x1d4_32 = v2 & 0xffffff5f;
        return;
    }
    if ((uint8_t)a2 == 0) {
        v3 = (struct s_14062a4c0_32 *)sub_14503fa20(this);
        if (v3 != NULL) {
            v4 = (struct s_14062a4c0_33 *)sub_1455c2b30(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_142dbe160(((struct s_1400668b0_32 *)(v4)));
                v4->f0x14_8 = v4->f0x14_8 | 0x20;
            }
        }
    }
    v2 = this->f0x1d4_32 & 0xffffffbf;
    this->f0x1d4_32 = v2 & 0xffffff5f;
    return;
}

void sub_14062a550(struct s_14062a550_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v10, v12, v13, v16, v17, v18, v19, v20, v21, v22, v30, v31, v32, v33,
        v34, v35, v40, v41, v45, v46, v53, v54, v59, v61, v63;
    bool v3, v60, v65, v69;
    uint64_t v7, v9, v23, v29, v36, v42, v43, v44, v47, v48, v50, v55, v58;
    void *v8, *v14, *v24, *v25, *v26, *v28, *v37, *v38, *v51, *v56, *v57;
    uint128_t v11, v15, v39, v52;
    uint8_t v27;
    struct s_14062a550_32 *v49;
    int64_t v62, v64, v66, v67, v68;
    uint8_t local_90[8];
    uint32_t local_84;
    uint8_t local_80[32];
    uint8_t local_60[32];

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x3210_32;
    for (;;) {
    continue_b2:
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x3210_32;
            v3 = v1 == v2;
            a1->f0x3210_32 = v3 ? v1 | 0x1000000 : v2;
            if (__builtin_expect(!!(v1 != v2), 0)) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x0_32;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                v5 = v4 << 4;
                v6 = v5;
            } else {
                v7 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
                v8 = ((char *)((void *)a1)) + 16;
                v9 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
                v10 = (v9 >> 33) ^ v9;
                v11 = (uint8_t)v10 & 0x7f;
                v12 = v10 >> 7;
                for (;;) {
                    v13 = v12 & (v4 - 1);
                    v14 = ((char *)(v8)) + (uint64_t)v13 * 400;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint64_u *)(((char *)(v14)) + 16 + (uint64_t)v18 * 24) != a2) goto continue_14062a6db;
                            v19 = v18 | (v13 << 4);
                            if (v19 == -1) {
                                v5 = v4 << 4;
                                v6 = v5;
                                goto L_b33;
                            }
                            v20 = v4 << 4;
                            if (__builtin_expect(!!(v19 == v20), 0)) {
                                v6 = v19;
                                v5 = v19;
                                goto L_b33;
                            }
                            v6 = v19;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf)))) {
                                    v5 = v20;
                                    goto L_b33;
                                }
                                v21 = v6 + 1;
                                if (v20 == v21) {
                                    v5 = v20;
                                    v6 = v5;
                                    goto L_b33;
                                }
                                v6 = v21;
                            }
                        continue_14062a6db:
                            v22 = (v17 - 1) & v17;
                            v17 = v22;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
                v5 = v4 << 4;
                v6 = v5;
            }
        L_b33:
            v23 = (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf) * 24;
            if (__builtin_expect(!!(v23 == (uint64_t)(v4 & 0xfffffff) * 400), 0)) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x3210)));
                return;
            }
            v24 = ((char *)((void *)a1)) + 16;
            v25 = ((char *)(v24)) + (v23 + 16);
            v26 = ((char *)(v25)) + 16;
            v27 = *(uint8_t *)v26;
            *(uint8_t *)v26 = v27 - 1;
            if (v27 != 1) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x3210)));
                return;
            }
            v28 = ((char *)(v25)) + 8;
            v29 = *(uint64_u *)v28;
            *(ptr_u *)local_60 = local_80;
            *(ptr_u *)&local_60[8] = (void *)sub_142d98df0;
            *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            *(uint64_u *)local_80 = v29;
            sub_140242550(local_60);
            *(uint64_u *)v28 = 0;
            while (v5 != v6) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf)))) {
                    v5 = v6;
                    goto L_b41;
                }
                v30 = v6 + 1;
                v6 = v30;
            }
        L_b41:
            v31 = a1->f0x0_32;
            v32 = v5 >> 4;
            v33 = v32;
            v34 = v5 & 0xf;
            v35 = v31 - 1;
            for (;;) {
                v36 = v32;
                v37 = ((char *)(v24)) + v36 * 400;
                v38 = ((char *)(v37)) + 16;
                v39 = *(uint128_t *)v37;
                v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                v41 = v40 == 0 ? 16 : ctz32(v40);
                if (__builtin_expect(!!(v32 != v33), 0)) {
                    local_84 = v35;
                    if (v41 == 0) break;
                    *(ptr_u *)&local_80[8] = v38;
                    *(uint64_u *)&local_80[24] = v41;
                    v42 = 0;
                    for (;;) {
                        v43 = *(uint64_u *)*(uint64_u *)&local_80[8];
                        v44 = ((v43 >> 33) ^ v43) * 0xff51afd7ed558ccd;
                        *(uint64_u *)local_90 = v44;
                        *(uint64_u *)local_90 = *(uint64_u *)local_90 >> 33;
                        *(uint64_u *)local_90 = *(uint64_u *)local_90 ^ v44;
                        *(uint64_u *)local_90 = *(uint64_u *)local_90 * 0xc4ceb9fe1a85ec53;
                        v45 = (((uint32_t)(*(uint64_u *)local_90 >> 33) ^ *(uint32_u *)local_90) >> 7) & local_84;
                        *(uint64_u *)local_90 = v45;
                        *(uint32_u *)&local_80[20] = v33 - v45 + (v33 < v45 ? v31 : 0);
                        v46 = *(uint32_u *)local_90;
                        if (*(uint32_u *)&local_80[20] <= (v32 < v46 ? v31 : 0) + (v32 - v46)) break;
                        *(uint64_u *)&local_80[8] = *(uint64_u *)&local_80[8] + 24;
                        v42 = v42 + 1;
                        if (*(uint64_u *)&local_80[24] == v42) {
                            v47 = v41;
                            v35 = local_84;
                            goto L_b47;
                        }
                    }
                    v48 = v34;
                    v49 = ((struct s_140001830_35 *)(*(ptr_u *)&local_80[8]));
                    v35 = local_84;
                    v50 = (uint64_t)v33 * 400 + (uint64_t)v24;
                    *(uint8_t *)(v48 + v50) = *(uint8_t *)(((char *)(v37)) + v42);
                    v51 = (void *)(v50 + v48 * 24);
                    *(uint64_u *)(((char *)(v51)) + 32) = v49->f0x10_64;
                    *(uint128_u *)(((char *)(v51)) + 16) = *(uint128_u *)v49;
                    v52 = *(uint128_t *)v37;
                    v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                    v47 = v53 == 0 ? 16 : ctz32(v53);
                } else {
                    v47 = v41;
                    v42 = v34;
                }
                v54 = v47 - 1;
                if (v54 != (uint32_t)v42) {
                    v55 = (uint32_t)v42;
                    *(uint8_t *)(((char *)(v37)) + v55) = *(uint8_t *)(((char *)(v37)) + v54);
                    v56 = ((char *)(v38)) + (uint64_t)v54 * 24;
                    v57 = ((char *)(v38)) + v55 * 24;
                    *(uint64_u *)(((char *)(v57)) + 16) = *(uint64_u *)(((char *)(v56)) + 16);
                    *(uint128_u *)v57 = *(uint128_u *)v56;
                    v33 = v36;
                    v34 = v54;
                } else {
                    v33 = v36;
                    v34 = v42;
                }
            L_b47:
                if ((uint32_t)v47 != 16) break;
                v32 = (v32 + 1) & v35;
            }
            *(uint8_t *)(((char *)(v24)) + (uint64_t)v33 * 400 + v34) = 128;
            a1->f0x4_32 = a1->f0x4_32 - 1;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x3210)));
            return;
        }
        v58 = v1;
        v59 = a1->f0x3210_32;
        v60 = v1 == v59;
        a1->f0x3210_32 = v60 ? v1 + 0x10000 : v59;
        if (v1 != v59) {
            v1 = v60 ? v58 : (uint64_t)v59;
            continue;
        }
        v61 = ((uint32_t)a1->f0x3220_64 >> 7) & 0xffffff;
        v62 = a1->f0x3220_64;
        v63 = v61;
        while (v63 != 0) {
            if (v62 < 4294967296) {
                pause();
                v62 = a1->f0x3220_64;
            } else {
                v64 = a1->f0x3220_64;
                v65 = v62 == v64;
                a1->f0x3220_64 = v65 ? v62 + -4294967296 : v64;
                v66 = v65 ? v62 : v64;
                if (v62 == v66) {
                    v1 = v58;
                    goto continue_b2;
                }
                v62 = v66;
            }
            v63 = v63 - 1;
        }
        v67 = a1->f0x3220_64;
        do {
            *(uint64_u *)local_80 = v67;
            for (; v67 <= 4294967295; v67 = *(uint64_u *)local_80) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x3220, 1, local_80) != 0) {
                    v1 = v58;
                    goto continue_b2;
                }
            }
            v68 = a1->f0x3220_64;
            v69 = v67 == v68;
            a1->f0x3220_64 = v69 ? v67 + -4294967296 : v68;
            v67 = v69 ? v67 : v68;
        } while (*(uint64_u *)local_80 != (uint64_t)v67);
        v1 = v58;
    }
}

void sub_14062a9e0(void *a1, uint32_t a2, uint32_t a3, int32_t a4)
{
    uint64_t v1;
    struct s_14062a9e0_32 *v2;
    struct s_14062a9e0_33 *v3;
    void *v4;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)a3 | 0x200000000;
    v2 = ((struct s_14062a9e0_32 *)(*(ptr_u *)(((char *)(a1)) + ((v1 % a2) << 3))));
    for (;;) {
        if (v2 == NULL) break;
        if (v1 != v2->f0x0_64) goto continue_14062aa0a;
        v3 = (struct s_14062a9e0_33 *)v2->f0x8_64;
        if (v3 == NULL) break;
        v3->f0x10_8 = v3->f0x10_8 | 0x20;
        v4 = ((char *)((void *)v3)) + ((int64_t)a4 << 1);
        *(uint16_u *)v4 = *(uint16_u *)v4 - 1;
        break;
    continue_14062aa0a:
        v2 = (struct s_14062a9e0_32 *)v2->f0x10_64;
    }
    return;
}
