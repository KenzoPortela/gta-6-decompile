#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d04d10.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/140007de0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140057970.h"
#include "unsorted/1400699b0.h"
#include "unsorted/1400c3d00.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140283d30.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/1402bc2a0.h"
#include "unsorted/1402bfcf0.h"
#include "unsorted/14041fc70.h"
#include "unsorted/14044e720.h"
#include "unsorted/14044e7b0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/1405949b0.h"
#include "unsorted/1408fec60.h"
#include "unsorted/1409cfe30.h"
#include "unsorted/140a869e0.h"
#include "unsorted/140aa02d0.h"
#include "unsorted/140bd38a0.h"
#include "unsorted/140d04670.h"
#include "unsorted/140d047b0.h"
#include "unsorted/140d04a30.h"
#include "unsorted/140d04c30.h"
#include "unsorted/140d04cd0.h"
#include "unsorted/140d04ce0.h"
#include "unsorted/140d07300.h"
#include "unsorted/140d075d0.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140d5fa90.h"
#include "unsorted/140d64990.h"
#include "unsorted/140ea7550.h"
#include "unsorted/140fea050.h"
#include "unsorted/141125d10.h"
#include "unsorted/1411a4610.h"
#include "unsorted/1411db8b0.h"
#include "unsorted/141213b10.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/141d642f0.h"
#include "unsorted/1445e0dd0.h"
#include "unsorted/1445e9750.h"
#include "unsorted/144d410a0.h"
#include "unsorted/1451889f0.h"
#include "unsorted/14518ab10.h"
#include "unsorted/14518ab40.h"
#include "unsorted/145282af0.h"
#include "unsorted/145490090.h"
#include "unsorted/145490100.h"
#include "unsorted/1454b8da0.h"
#include "unsorted/1454b8e30.h"
#include "unsorted/1454b8ec0.h"
#include "unsorted/14570f2f0.h"
#include "unsorted/14570f470.h"
#include "unsorted/14571e570.h"
#include "unsorted/145f3bcb0.h"

struct class_14673d360 *class_14673d360::ctor(struct class_14663e220 *a2)
{
    struct s_140d04d10_35 *v1;

    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    this->vt = ((struct class_14673d360_vtbl *)((void *)&g_14673d360));
    v1 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 16) + 536)));
    this->f0x40_64 = (uint64_t)v1 + 72;
    v1->f0x60_32 = v1->f0x60_32 + 1;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_32 = 2;
    this->f0x5c_8 = this->f0x5c_8 & 0xc0;
    return this;
}

struct class_14663e320 *class_14663e320::ctor(struct class_14663e220 *a2)
{
    this->ctor_2(a2);
    this->vt = ((struct class_14663e320_vtbl *)((void *)&g_14663e320));
    return this;
}

struct class_14663e320 *class_14663e320::ctor_2(struct class_14663e220 *a2)
{
    ((struct class_14663e700 *)((struct class_14663e700 *)this))->ctor(a2);
    this->vt = ((struct class_14663e320_vtbl *)((void *)&g_14663e320));
    sub_1454b8da0(a2, ((struct class_14663e700 *)(this)));
    return this;
}

struct class_14663e700 *class_14663e700::ctor(struct class_14663e220 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a2->f0x98_64 + 48);
    this->f0x8_32 = 1;
    this->f0x20_64 = v1;
    this->vt = ((struct class_14663e700_vtbl *)((void *)&g_14663e700));
    this->f0x28_64 = (uint64_t)a2;
    a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
    this->f0x30_64 = (uint64_t)&g_149e312b0;
    this->f0x38_64 = 0;
    return this;
}

void sub_140d04e10(uint32_t a1, int32_t a2, struct class_14663e700 *a3)
{
    void *v1;
    uint32_t v2;

    v1 = ((char *)((void *)a3)) + a2;
    v2 = (int32_t)(a1 << 21) >> 27;
    if (v2 != 3 && v2 != 9) {
        if (__builtin_expect(!!(v2 != 2), 0)) {
            return;
        }
        *(uint32_u *)v1 = 0;
        v1 = ((char *)(v1)) + 8;
    }
    *(uint64_u *)v1 = 0;
    return;
}

void class_14673d360::vf11(uint32_t a2, struct s_140aa0d40_1 *a3)
{
    struct s_140d04e40_33 *v1;
    struct s_140d04e40_35 *v2;
    uint32_t v3;
    uint8_t v4, v6;
    uint64_t v5;
    uint8_t local_28[16];

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_28)), 1063, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445daf30(v1, local_28);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_28[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        if (__builtin_expect(!!(a2 == 1), 0)) {
            sub_141126550(a3, local_28, ((char *)((void *)this)) + 64);
            return;
        }
        if (__builtin_expect(!!(a2 == 2), 0)) {
            v4 = this->f0x5c_8;
        } else {
            v5 = sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 64)));
            v6 = (this->f0x5c_8 & 0xfd) | ((uint8_t)v5 << 1);
            this->f0x5c_8 = v6;
            v4 = v6;
        }
        this->f0x5c_8 = (v4 & 0xfe) | (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 32)));
        sub_141126550(a3, local_28, ((char *)((void *)this)) + 64);
    }
    return;
}

int8_t sub_140d04ef0(struct s_140d04ef0_0 *a1)
{
    uint32_t v1, v2;
    bool v3;
    struct s_140d04ef0_32 *v4;
    int64_t v5, v6;
    uint8_t v7;

    v1 = a1->f0x0_32 & 0x1f;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        v2 = v1 - 2;
        if (v2 > 12) {
            return 0;
        }
        switch ((uint64_t)v2) {
        case 0: case 1:
            v3 = a1->f0x10_32 == 0;
            v4 = NULL;
            return !v3;
        case 2:
            v5 = a1->f0x10_64;
            if ((((~v5 & 0x7ff0000000000000) == 0) & (v5 << 12 != 0)) == 0) {
                if ((uint8_t)sub_140d3fe90(v5) == 0) {
                    v6 = sub_140d3fe80(v5);
                    return (uint8_t)v6 ^ 1;
                }
            }
            break;
        case 3: case 5: case 11: case 12:
            return 1;
        case 4: case 6: case 7: case 9:
            return 0;
        case 8:
            v4 = (struct s_140d04ef0_32 *)a1->f0x10_64;
            if (__builtin_expect(!!(v4 != NULL && v4->f0x8_64 + 128 != (uint64_t)v4), 1)) {
                v3 = v4->f0x20_32 == 0;
                return !v3;
            }
            break;
        case 10:
            v3 = a1->f0x10_64 == 0;
            v4 = NULL;
            return !v3;
        default:
            __unreachable();
        }
        v7 = 0;
    } else {
        v7 = a1->f0x10_8;
    }
    return v7;
}

void *sub_140d04fb0(struct s_140d04fb0_0 *a1)
{
    struct s_141126d90_0 *v1;
    uint64_t v2, v4, v6;
    uint8_t v3;
    struct s_140d04fb0_32 *v5;
    uint8_t local_78[52];
    uint8_t local_44[20];
    uint8_t local_30[16];

    if (__builtin_expect(!!(a1->f0x338_64 != 0), 1)) {
        return ((char *)((void *)a1)) + 824;
    }
    v1 = (struct s_141126d90_0 *)a1->f0x1c8_64;
    *(uint64_u *)&local_78[32] = 0x604e164f59465049;
    *(uint64_u *)&local_78[40] = 0x5767351d61615a50;
    *(uint32_u *)&local_78[47] = 0xf5686157;
    *(uint8_t *)&local_78[51] = 1;
    v2 = 0;
    v3 = 29;
    do {
        v4 = (uint64_t)local_78 + v2;
        *(uint8_t *)(v4 + 52) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 19);
    *(ptr_u *)local_30 = local_44;
    *(uint64_u *)&local_30[8] = strlen(local_44);
    v5 = (struct s_140d04fb0_32 *)sub_1411db8b0(a1, ((struct s_140045f20_0 *)(local_30)), v1);
    if (a1->f0x338_64 != (uint64_t)v5) {
        if (v5 != NULL) {
            v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_141213e30(((char *)((void *)a1)) + 824);
        a1->f0x338_64 = (uint64_t)v5;
    }
    if (*(uint8_t *)&local_78[51] == 1) {
        v6 = 0xffffffffffffffed;
        do {
            *(uint8_t *)(local_78 + v6 + 71) = 0;
            v6 = v6 + 1;
        } while (v6 != 0);
    }
    return ((char *)((void *)a1)) + 824;
}

void class_14673b820::vf13(uint8_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        this->vf27();
        sub_140d05be0(((struct class_14663d2d0 *)(this->f0x88_64)));
    }
    if ((uint8_t)this->vt->vf30(this)   != 0) {
        v1 = this->f0x88_64 + 106;
        *(uint16_u *)v1 = *(uint16_u *)v1 | 0x800;
    }
    return;
}

int8_t class_14663e450::vf4()
{
    void *v1;
    struct s_140d050e0_33 *v2, *v3;
    uint8_t v4;

    if (this->f0x88_64 != 0) {
        return 1;
    }
    v1 = *(ptr_u *)(this->f0x10_64 + 72);
    v2 = (struct s_140d050e0_33 *)VCALL(v1, 10)(v1, 1024, 0);
    if (v2 == NULL) {
    } else {
        ((struct class_14663e438 *)((struct class_14663e438 *)v2))->ctor(this, ((char *)((void *)this)) + 40, ((char *)((void *)this)) + 416, *(uint64_u *)(this->f0x80_64 + 32));
    }
    v3 = (struct s_140d050e0_33 *)this->f0x88_64;
    if (v3 == v2) {
        v4 = v2 != NULL;
        this->f0x90_8 = v4;
        return v4;
    }
    if (v3 != NULL) {
        if (this->f0x90_8 == 1) {
            this->f0x90_8 = 0;
            VCALL(v3, 0)(v3, 1);
        }
    }
    this->f0x88_64 = (uint64_t)v2;
    v4 = v2 != NULL;
    this->f0x90_8 = v4;
    return v4;
}

void class_14672a950::vf11(uint32_t a2, struct s_140d05190_2 *a3)
{
    struct s_140d05190_32 *v1, *v5;
    struct s_140d05190_33 *v2;
    struct s_140d64990_1 *v3;
    struct s_140d64990_0 *v4;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    if ((a3->f0x0_32 & 0x1f) != 12) {
        return;
    }
    v1 = (struct s_140d05190_32 *)a3->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140d05190_33 *)v1->f0x28_64;
    if ((v2->f0x88_8 & 0x20) != 0) {
        return;
    }
    v3 = ((struct class_14663e220 *)(*(ptr_u *)(((char *)(sub_140d64af0(((struct class_14663e220 *)(v2))))) + 40)));
    v4 = (struct s_140d64990_0 *)sub_144d410a0(this);
    if ((uint8_t)sub_140d64990(v4, v3) == 0) {
        return;
    }
    v5 = (struct s_140d05190_32 *)a3->f0x10_64;
    if (this->f0x58_64 != (uint64_t)v5) {
        if (v5 != NULL) {
            v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d04a30(((char *)((void *)this)) + 88);
        this->f0x58_64 = (uint64_t)v5;
    }
    return;
}

uint64_t sub_140d05220(struct s_140d05220_0 *a1)
{
    struct s_140d05220_32 *v1;
    void *v2, *v4;
    uint64_t v3, v5;
    struct s_140d05220_33 *v6;

    v1 = (struct s_140d05220_32 *)a1->f0x18_64;
    if (__builtin_expect(!!((int8_t)v1->f0x6a_8 <= -1), 0)) {
        v2 = ((char *)((void *)v1)) + ((uint64_t)v1->f0x6d_8 << 2);
        v3 = VCALL(v2, 1)(v2);
        v4 = (void *)(v3 == 0 ? v3 : v3 - 56);
        v5 = VCALL(v4, 22)(v4);
        if ((uint8_t)v5 != 0) {
            return (v5 & 0xffffffffffffff00) | 1;
        }
        v1 = (struct s_140d05220_32 *)a1->f0x18_64;
    }
    v6 = (struct s_140d05220_33 *)sub_140d052c0(((struct class_14663d2d0 *)(v1->f0x38_64)));
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return 0;
    }
    for (;;) {
        if (sub_140d052c0(((struct class_14663d2d0 *)(*(uint64_u *)(v6->f0x18_64 + 56)))) == 0) break;
        v6 = (struct s_140d05220_33 *)sub_140d052c0(((struct class_14663d2d0 *)(*(uint64_u *)(v6->f0x18_64 + 56))));
        if (v6 == NULL) {
            return 0;
        }
    }
    return VCALL(v6, 22)(v6);
}

void *sub_140d052c0(struct s_140d052c0_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = ((char *)((void *)a1)) + ((uint64_t)a1->f0x6d_8 << 2);
        v3 = VCALL(v2, 1)(v2);
        v1 = (void *)(v3 == 0 ? v3 : v3 - 56);
    }
    return v1;
}

void *sub_140d052f0(void *a1)
{
    return ((char *)(a1)) + 56;
}

uint64_t class_146728ed0::vf14(uint64_t a2, struct s_140001830_35 *a3)
{
    this->vt->vf9(this, a2, a3->f0x10_64);
    return a2;
}

void class_146748f90__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_140d05320_2 *a3)
{
    struct class_14663e320 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_38;

    v1 = (struct class_14663e320 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_38;
        v1 = NULL;
    } else {
        ((struct class_14663e320 *)(v1))->ctor_3(a3);
        v2 = (uint64_t)&local_38;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_38)));
    v3 = local_38;
    if ((v3 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v3 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_38)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_38)));
        }
    }
    return;
}

struct class_14663e320 *class_14663e320::ctor_3(struct class_14663e220 *a2)
{
    this->ctor(a2);
    this->vt = ((struct class_14663e320_vtbl *)((void *)&g_14663e320));
    this->f0x40_64 = 0;
    return this;
}

void class_14663d150::sub_140d053f0(void *a2, uint8_t a3)
{
    struct s_140d053f0_32 *v1;
    int64_t v2;
    struct s_140d053f0_33 *v3;
    uint16_t v4;
    void *v5;
    uint32_t v6;

    ((struct class_14663cd20 *)((struct class_14663cd20 *)this))->vf18(a2);
    if (a3 == 0) {
        return;
    }
    v1 = (struct s_140d053f0_32 *)this->f0x18_64;
    if (v1->f0xe0_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct class_14663d2d0 *)(*(ptr_u *)(v1->f0xd8_64 + ((uint64_t)(uint32_t)v2 << 4))));
        if (v3 == NULL) goto continue_b7;
        v3->f0x8_32 = v3->f0x8_32 + 1;
        if ((v3->f0x6b_8 & 1) != 0) {
            v4 = v1->f0x100_16;
            v5 = ((char *)((void *)v3)) + ((uint64_t)v3->f0x6d_8 << 2);
            VCALL(v5, 18)(v5, a2, 1);
            if (__builtin_expect(!!(v1->f0x100_16 != v4), 0)) {
                v2 = sub_1411a4610(((void *)(v1->f0xd8_64)), v1->f0xe0_64, v3);
                sub_145189ef0(v3);
                if (v2 > -1) goto continue_b7;
                break;
            }
        }
        sub_145189ef0(v3);
    continue_b7:
        v6 = (uint32_t)v2 + 1;
        v2 = v6;
    } while (v6 < v1->f0xe0_32);
    return;
}

void class_14663cd20::vf18(void *a2)
{
    struct s_140d054b0_32 *v1, *v2;
    struct s_140d054b0_33 *v3;
    uint64_t local_20;

    VCALL(a2, 27)(a2, &local_20);
    v1 = (struct s_140d054b0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v1 = (struct s_140d054b0_32 *)this->f0x8_64;
    }
    v2 = (struct s_140d054b0_32 *)(((uint8_t)(uint64_t)v1 & 1) == 0 ? (uint64_t)v1 : (uint64_t)v1 - 1);
    if (v2 != NULL) {
        v3 = (struct s_140d054b0_33 *)local_20;
        if (v3->f0x50_64 != (uint64_t)v2) {
            v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
            sub_140d05770(((char *)((void *)v3)) + 80);
            v3->f0x50_64 = (uint64_t)v2;
            v3 = (struct s_140d054b0_33 *)local_20;
        }
        sub_140d05540(v2, v3, ((struct class_14663d2d0 *)(this->f0x18_64)));
    }
    sub_140d055a0(&local_20);
    return;
}

int8_t sub_140d05540(struct s_140d05540_0 *a1, struct s_140d05540_1 *a2, struct s_1454b8ec0_2 *a3)
{
    if (__builtin_expect(!!(a2->f0x50_64 != (uint64_t)a1), 0)) {
        a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
        sub_140d05770(((char *)((void *)a2)) + 80);
        a2->f0x50_64 = (uint64_t)a1;
    }
    sub_1454b8ec0(a1, a2, a3);
    return (a2->f0x5c_8 & 4) == 0;
}

void sub_140d055a0(void *a1)
{
    struct s_140d055a0_32 *v1;
    uint32_t v2, v5;
    int32_t v3;
    void *v4;

    v1 = ((struct class_14663e700 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        *(ptr_u *)a1 = ((char *)((void *)v1)) - 1;
    } else {
        v2 = v1->f0x8_32;
        if ((v2 & 0x3fffff) == 0) {
            return;
        }
        v3 = v2 - 1;
        v1->f0x8_32 = v3;
        v4 = (void *)(v1->f0x20_64 & 0xfffffffffffffffc);
        if (__builtin_expect(!!(((uint32_t)v3 & 0x3fffff) != 0), 0)) {
            if (((uint32_t)v3 & 0x70000000) == 0x30000000) {
                return;
            }
            if (((uint32_t)v3 & 0x81000000) == 0) {
                sub_14044e720(((struct s_14044e720_0 *)(v4)), v1, 0); return;
            }
            v5 = ((uint32_t)v3 & 0x8fffffff) | 0x30000000;
        } else {
            if (__builtin_expect(!!(!(((uint32_t)v3 >> 24) & 1)), 1)) {
                v1->f0x8_32 = (uint32_t)v3 & 0x8ec00000;
                if (v3 <= -1) {
                    sub_140d05660(v4, v1);
                }
                VCALL(v1, 2)(v1, 1); return;
            }
            v5 = (uint32_t)v3 | 0x800000;
        }
        v1->f0x8_32 = v5;
    }
    return;
}

uint64_t sub_140d05660(void *a1, struct s_140d05660_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v5;
    struct s_140d05660_32 *v4;

    v1 = a2->f0x8_32 & 0x81000000;
    if (!sub_overflow_s32(0, v1)) {
        return -v1;
    }
    v2 = ((char *)(a1)) + ((a2->f0x20_32 & 3) << 4);
    v3 = (void *)a2->f0x18_64;
    v4 = (struct s_140d05660_32 *)a2->f0x10_64;
    *(ptr_u *)(v3 == NULL ? (uint64_t)v2 + 16 : (uint64_t)v3 + 16) = v4;
    if (v4 != NULL) {
        v4->f0x18_64 = (uint64_t)v3;
    }
    *(uint128_u *)&a2->f0x10_64 = 0;
    a2->f0xb_8 = a2->f0xb_8 & 0x7f;
    v5 = ((char *)(v2)) + 24;
    *(uint32_u *)v5 = *(uint32_u *)v5 - 1;
    return (uint64_t)&a2->f0x10_64;
}

struct class_14673d360 *class_14673d360::vf2(uint32_t a2)
{
    void *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_14673d360::ctor_2()
{
    struct s_140d056f0_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_14673d360_vtbl *)((void *)&g_14673d360));
    sub_140d05770(((char *)((void *)this)) + 80);
    sub_140d05770(((char *)((void *)this)) + 72);
    v1 = (struct s_140d056f0_32 *)this->f0x40_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        sub_140d0a190(v1, __noarg);
    }
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4(); return;
}

void class_14663e320::ctor_4()
{
    this->vt = ((struct class_14663e320_vtbl *)((void *)&g_14663e320));
    sub_1454b8e30(((struct s_1445e3d00_0 *)(this->f0x28_64 & 0xfffffffffffffffe)), ((struct class_14663e700 *)(this)));
    ((struct class_14663e700 *)((struct class_14663e700 *)this))->ctor_2(); return;
}

void sub_140d05770(void *a1)
{
    struct s_140d05770_32 *v1;
    uint32_t v2, v5;
    int32_t v3;
    void *v4;

    v1 = ((struct class_14663e700 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        *(ptr_u *)a1 = ((char *)((void *)v1)) - 1;
    } else {
        v2 = v1->f0x8_32;
        if ((v2 & 0x3fffff) == 0) {
            return;
        }
        v3 = v2 - 1;
        v1->f0x8_32 = v3;
        v4 = (void *)(v1->f0x20_64 & 0xfffffffffffffffc);
        if (((uint32_t)v3 & 0x3fffff) == 0) {
            if (__builtin_expect(!!(!(((uint32_t)v3 >> 24) & 1)), 1)) {
                v1->f0x8_32 = (uint32_t)v3 & 0x8ec00000;
                if (v3 <= -1) {
                    sub_140d05660(v4, v1);
                }
                VCALL(v1, 2)(v1, 1); return;
            }
            v5 = (uint32_t)v3 | 0x800000;
        } else {
            if (((uint32_t)v3 & 0x70000000) == 0x30000000) {
                return;
            }
            if (__builtin_expect(!!(((uint32_t)v3 & 0x81000000) == 0), 0)) {
                sub_14044e720(((struct s_14044e720_0 *)(v4)), v1, 0); return;
            }
            v5 = ((uint32_t)v3 & 0x8fffffff) | 0x30000000;
        }
        v1->f0x8_32 = v5;
    }
    return;
}

void class_14663e700::ctor_2()
{
    struct s_1445e9750_0 *v1;
    uint64_t v2, v7, v8, v9, v10, v11, v12, v13, v14, v18;
    void *v3, *v20, *v24;
    struct s_140d05820_32 *v4, *v6;
    int32_t v5, v19, v22, v25;
    uint128_t v15, v16, v17;
    struct s_140d05820_33 *v21;
    uint32_t v23;
    uint8_t local_50[16];

    this->vt = ((struct class_14663e700_vtbl *)((void *)&g_14663e700));
    v1 = (struct s_1445e9750_0 *)this->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1445e9750(v1, this);
        v2 = this->f0x38_64;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_14abcc310;
            VCALL(v3, 12)(v3, v2);
        }
    }
    v4 = (struct s_140d05820_32 *)this->f0x30_64;
    if (__builtin_expect(!!((void *)v4 != &g_149e312b0), 0)) {
        v5 = v4->f0x8_32;
        if (v5 == 0) {
            v6 = v4;
        } else {
            v7 = v4->f0x10_64;
            *(ptr_u *)local_50 = ((char *)((void *)v4)) + 64;
            v8 = (v7 - (uint64_t)&v4->f0x40_64) << 3;
            v9 = v8 + 63;
            *(uint64_u *)&local_50[8] = v8;
            if (__builtin_expect(!!(v9 < 64), 0)) {
                v6 = v4;
            } else {
                v10 = v4->f0x40_64;
                if (__builtin_expect(!!(v10 == 0), 0)) {
                    v11 = v9 >> 6;
                    v12 = 0;
                    do {
                        if (v11 - 1 == v12) {
                            v6 = v4;
                            goto L_b22;
                        }
                        v10 = *(uint64_u *)(((char *)((void *)v4)) + (v12 << 3) + 72);
                        v12 = v12 + 1;
                    } while (v10 == 0);
                    if (__builtin_expect(!!(v12 >= v11), 0)) {
                        v6 = v4;
                        goto L_b22;
                    }
                    v13 = v12 << 6;
                } else {
                    v13 = 0;
                }
                v14 = -v10 & v10;
                v15 = v_shuffle64x2((uint128_t)v14, (uint128_t)v14, 0, 0);
                v16 = v_shuffle64x2((uint128_t)(uint32_t)(((uint32_t)((v14 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v14 >> 32 != 0) << 3)), (uint128_t)v13, 0, 2) | (~v_eq64x2(v15 & u128(0xcccccccccccccccc, 0xff00ff00ff00ff00), 0) & u128(0x2, 0x2));
                v17 = v_sub64x2(v_add64x2(v16, v_eq64x2(v15 & u128(0xaaaaaaaaaaaaaaaa, 0xf0f0f0f0f0f0f0f0), 0)), v_eq32x4(v16, v16));
                v18 = (uint64_t)(v17 >> 64) + ((uint64_t)v17 << 2);
                v19 = 0;
                do {
                    if ((*(uint64_u *)(((char *)((void *)v4)) + 64 + (v18 >> 6 << 3)) >> (v18 & 0x3f)) & 1) {
                        sub_140d06fa0(((struct s_140d06fa0_0 *)(v4)), v18, local_50);
                        v19 = v19 + 1;
                    }
                    v18 = v18 + 1;
                } while (v19 < v5);
                v6 = (struct s_140d05820_32 *)this->f0x30_64;
            }
        }
    L_b22:
        v4->f0x8_32 = 0;
        v20 = *(ptr_u *)&g_14abcc310;
        VCALL(v20, 12)(v20, v6);
        this->f0x30_64 = (uint64_t)&g_149e312b0;
    }
    v21 = (struct s_140d05820_33 *)this->f0x28_64;
    if (v21 == NULL) {
        ((struct class_14663e180 *)((struct class_14663e180 *)this))->ctor();
        return;
    }
    if (((uint8_t)(uint64_t)v21 & 1) != 0) {
        this->f0x28_64 = (uint64_t)v21 - 1;
    } else {
        v22 = v21->f0x8_32;
        if ((v22 & 0x3fffff) == 0) {
            ((struct class_14663e180 *)((struct class_14663e180 *)this))->ctor();
            return;
        }
        v23 = v22 - 1;
        v21->f0x8_32 = v23;
        v24 = (void *)(v21->f0x20_64 & 0xfffffffffffffffc);
        if (__builtin_expect(!!(((uint32_t)v23 & 0x3fffff) == 0), 0)) {
            if (!(((uint32_t)v23 >> 24) & 1)) {
                v21->f0x8_32 = (uint32_t)v23 & 0x8ec00000;
                if (v23 < 0) {
                    sub_140d05660(v24, v21);
                }
                VCALL(v21, 2)(v21, 1);
                ((struct class_14663e180 *)((struct class_14663e180 *)this))->ctor();
                return;
            }
            v25 = (uint32_t)v23 | 0x800000;
        } else {
            if (__builtin_expect(!!(((uint32_t)v23 & 0x70000000) == 0x30000000), 1)) {
                ((struct class_14663e180 *)((struct class_14663e180 *)this))->ctor();
                return;
            }
            if (((uint32_t)v23 & 0x81000000) == 0) {
                sub_14044e720(((struct s_14044e720_0 *)(v24)), v21, 0);
                ((struct class_14663e180 *)((struct class_14663e180 *)this))->ctor();
                return;
            }
            v25 = ((uint32_t)v23 & 0x8fffffff) | 0x30000000;
        }
        v21->f0x8_32 = v25;
    }
    ((struct class_14663e180 *)((struct class_14663e180 *)this))->ctor();
    return;
}

void class_14663e180::ctor()
{
    uint64_t v1, v2;
    struct s_14570f2f0_0 *v3;
    int64_t v4;
    struct s_140d05b00_32 *v5;
    uint32_t v6;
    void *v7;
    uint64_t local_20;

    this->vt = ((struct class_14663e180_vtbl *)((void *)&g_14663e180));
    if (__builtin_expect(!!((this->f0xb_8 & 4) == 0), 1)) {
        return;
    }
    v1 = this->f0x20_64;
    local_20 = (uint64_t)this;
    v2 = (v1 & 0xfffffffffffffffc) + 136;
    v3 = ((struct s_140007b80_0 *)(*(ptr_u *)v2));
    v4 = sub_14570f2f0(v3, ((struct s_1445e2850_1 *)(&local_20)));
    if (v4 < 0) {
        return;
    }
    v5 = ((struct s_140057970_32 *)(*(ptr_u *)(((char *)((void *)v3)) + (v4 << 5) + 40)));
    if (v5 != NULL) {
        v5->f0x8_64 = 0;
        v6 = v5->f0x0_32;
        v5->f0x0_32 = v6 - 1;
        if (v6 == 1) {
            v7 = *(ptr_u *)&g_14abcc310;
            VCALL(v7, 12)(v7, v5);
        }
        local_20 = (uint64_t)this;
        sub_14570f470(((struct s_140007b80_0 *)(*(uint64_u *)v2)), ((struct s_1445e2850_1 *)(&local_20)));
    }
    return;
}

void sub_140d05b90(uint32_t a1, uint64_t a2, struct class_14663e700 *a3)
{
    void *v1;
    uint32_t v2, v4, v5;
    struct s_140d05b90_32 *v3;

    v1 = ((char *)((void *)a3)) + (int32_t)a2;
    v2 = (int32_t)(a1 << 21) >> 27;
    if (__builtin_expect(!!(v2 == 3), 0)) {
        sub_140fea0e0(v1); return;
    }
    if (__builtin_expect(!!(v2 == 9), 0)) {
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)v1));
        if (v3 != NULL) {
            v4 = v3->f0x18_32;
            v3->f0x18_32 = v4 - 1;
            if (v4 == 1) {
                sub_140d0a190(v3, a2); return;
            }
        }
    } else {
        if (__builtin_expect(!!(v2 != 2), 1)) {
            return;
        }
        v5 = *(uint32_u *)v1;
        if ((v5 & 0x1e) >= 10) {
            if ((v5 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(v1))); return;
            }
            sub_145282af0(((struct s_14041fc70_0 *)(v1))); return;
        }
    }
    return;
}

void sub_140d05be0(struct s_140d05be0_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x38_64 != 0), 0)) {
        return;
    }
    sub_140d05c40(a1);
    v1 = (uint32_t)VCALL(a1, 105)(a1, (a1->f0xb8_32 & 0x600000) == 0x200000);
    if (v1 == 1) {
        sub_14518ab40(a1); return;
    }
    if (v1 == -1) {
        a1->f0xba_8 = a1->f0xba_8 | 0x40;
    }
    return;
}

void sub_140d05c40(struct s_140d05c40_0 *a1)
{
    uint16_t v1;
    uint64_t v2;
    struct s_140d05c40_0 *v3;

    v1 = a1->f0x6a_16;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x10) == 0 && !((v1 >> 12) & 1) && (int32_t)a1->f0x2c_32 >= -1), 1)) {
        v2 = *(uint64_u *)(a1->f0x20_64 + 16) + 0x52b8;
        v3 = ((struct class_14663d2d0 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            v3->f0x90_64 = (uint64_t)a1;
            a1->f0x98_64 = (uint64_t)v3;
        }
        *(ptr_u *)v2 = a1;
    }
    return;
}

int32_t sub_140d05c80(struct s_140d05c80_0 *a1, struct s_140d05c80_1 *a2)
{
    uint64_t rdi;
    uint64_t v1;
    bool v2;
    uint64_t v3;
    void *v4;

    a1->f0x58_32 = 1;
    v1 = a2->f0x8_64;
    for (;;) {
        v2 = v1 < 1;
        rdi = (rdi & 0xffffffffffffff00) | (uint8_t)v2;
        if (v2) break;
        v3 = v1 << 3;
        if ((uint8_t)sub_140d05cf0(((struct class_14663e700 *)(*(uint64_u *)(a2->f0x118_64 + v3 - 8))), a1, 1)   == 0) {
            v4 = *(ptr_u *)(a2->f0x118_64 + v3 - 8);
            VCALL(v4, 26)(v4);
            rdi = 0;
            break;
        }
        if ((a1->f0x5c_8 & 0x18) != 0) break;
        v1 = v1 - 1;
    }
    return rdi;
}

int32_t sub_140d05cf0(struct s_140d05cf0_0 *a1, struct s_140d05cf0_1 *a2, uint8_t a3)
{
    uint64_t rsi;
    void *v1, *v10, *v11, *v13, *v15, *v20, *v26, *v27, *v46, *v57;
    uint64_t v2, v9, v17, v19, v21, v22, v23, v24, v25, v29, v30, v32, v34, v43, v44, v49;
    uint32_t v3, v5, v7, v8, v28, v31, v33, v35, v36, v38, v39, v41, v42, v45, v48, v50, v51, v53, v54,
        v55;
    struct s_140d05cf0_32 *v4;
    struct s_140d05cf0_33 *v6;
    struct s_140d05cf0_34 *v12;
    uint64_t v14;
    struct s_140d05cf0_39 *v16;
    struct s_140d05cf0_35 *v18;
    struct s_140d05cf0_43 *v37;
    uint8_t v40;
    struct s_140d05cf0_36 *v47;
    struct s_140d05cf0_38 *v52;
    uint32_t v56;
    uint64_t local_268;
    uint32_t local_25c;
    uint8_t local_258[32];
    uint8_t local_238[16];
    uint8_t local_218[16];
    uint8_t local_1f8[32];
    uint8_t local_1d8[16];

    v1 = (void *)a1->f0x48_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (a1->f0x8_32 + 1) & 0x8fffffff;
    a1->f0x8_32 = v3;
    v4 = ((struct s_140007210_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)(a3 ^ 1) << 3))));
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v6 = (struct s_140d05cf0_33 *)a2->f0x40_64;
        v7 = v4->f0x8_64;
        v8 = v6->f0x1c_32 & v7;
        v9 = (uint64_t)v8 * 24;
        v10 = ((char *)((void *)v4)) + v9;
        v11 = ((char *)(v10)) + 16;
        if (*(uint64_u *)v11 == -2) {
            v5 = v3;
        } else {
            v12 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v10)) + 24)));
            if ((v12->f0x1c_32 & v7) != v8) {
                v5 = v3;
            } else {
                v13 = ((char *)((void *)v4)) + 16;
                if (__builtin_expect(!!((void *)v12 != v6), 0)) {
                    for (;;) {
                        v14 = *(uint64_u *)v11;
                        if (__builtin_expect(!!(v14 == -1), 0)) {
                            v5 = v3;
                            goto L_b21;
                        }
                        v11 = ((char *)(v13)) + v14 * 24;
                        v15 = ((char *)(v11)) + 8;
                        v16 = ((struct s_140057c80_38 *)(*(ptr_u *)v15));
                        if ((void *)v16 == v6 && (v16->f0x1c_32 & v7) == v8) {
                            if (v14 < 0) {
                                v5 = v3;
                                goto L_b21;
                            }
                            v17 = (v14 > -1 ? (uint64_t)v15 : 0) + 8;
                            break;
                        }
                    }
                } else {
                    v17 = (uint64_t)v13 + v9 + 16;
                }
                if (a2->f0x48_64 != (uint64_t)a1) {
                    a1->f0x8_32 = (v3 + 1) & 0x8fffffff;
                    sub_140d05770(((char *)((void *)a2)) + 72);
                    a2->f0x48_64 = (uint64_t)a1;
                    v2 = (uint64_t)&a2->f0x48_64;
                }
                v18 = ((struct s_140d05cf0_35 *)(*(ptr_u *)v17));
                v2 = (v2 & 0xffffffffffffff00) | 1;
                v19 = v18->f0x8_64;
                if (v19 != 1) {
                    if (__builtin_expect(!!(v19 != 0), 0)) {
                        local_268 = (uint64_t)a1;
                        if (v19 > 10) {
                            v20 = *(ptr_u *)&g_14abcc310;
                            v21 = VCALL(v20, 14)(v20, local_268, (v19 << 3) + (v19 << 5), 0);
                            v19 = v18->f0x8_64;
                            if (v19 == 0) goto L_b112;
                        } else {
                            v21 = (uint64_t)local_1d8;
                        }
                        v22 = 24;
                        v23 = v19;
                        do {
                            if (v21 == 0) goto continue_b46;
                            v24 = v18->f0x0_64 + v22;
                            v25 = v21 + v22;
                            *(uint32_u *)(v25 - 24) = *(uint32_u *)(v24 - 24);
                            v26 = (void *)(v24 - 16);
                            *(uint32_u *)(v25 - 16) = *(uint32_u *)v26;
                            v27 = (void *)(v24 - 8);
                            *(uint64_u *)(v25 - 8) = *(uint64_u *)v27;
                            *(uint128_u *)v25 = *(uint128_u *)v24;
                            v28 = *(uint32_u *)v26;
                            if ((v28 & 0x1e) < 10) goto continue_b46;
                            if ((v28 >> 9) & 1) {
                                sub_140d069b0(((void *)(*(uint64_u *)v27)));
                            } else {
                                sub_145490100(((struct s_14041fc70_0 *)(v26)));
                            }
                        continue_b46:
                            v22 = v22 + 40;
                            v23 = v23 - 1;
                        } while (v23 != 0);
                        v29 = v21 + 8;
                        v2 = (v22 & 0xffffffffffffff00) | 1;
                        v30 = 0;
                        for (;;) {
                            v31 = *(uint32_u *)v29;
                            if ((v31 >> 9) & 1 && *(uint64_u *)(*(uint64_u *)(v29 + 8) + 8) == 0) {
                                if ((v31 & 0x1e) >= 10) {
                                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v29)));
                                }
                            } else {
                                *(uint32_u *)local_218 = 0;
                                *(uint32_u *)local_238 = 0;
                                *(uint64_u *)&local_218[8] = 0;
                                *(uint64_u *)&local_238[8] = 0;
                                sub_1405960e0(((struct s_14041fc70_0 *)(local_258)), ((struct class_14663e700 *)(a2)));
                                v32 = *(uint64_u *)(local_268 + 64);
                                v33 = *(uint32_u *)v29;
                                if ((v33 >> 9) & 1) {
                                    sub_140d06950(((struct s_14041fc70_0 *)(local_1f8)), ((struct s_14041fc70_0 *)(v29)));
                                } else {
                                    *(uint32_u *)local_1f8 = v33;
                                    v34 = v29 + 8;
                                    *(uint64_u *)&local_1f8[8] = *(uint64_u *)v34;
                                    *(uint128_u *)&local_1f8[16] = *(uint128_u *)(v29 + 16);
                                    v35 = *(uint32_u *)v29;
                                    if ((v35 & 0x1e) >= 10) {
                                        if ((v35 >> 9) & 1) {
                                            sub_140d069b0(((void *)(*(uint64_u *)v34)));
                                        } else {
                                            sub_145490100(((struct s_14041fc70_0 *)(v29)));
                                        }
                                    }
                                }
                                local_25c = 1;
                                sub_1411feaf0(((struct s_1402bc1e0_32 *)(v32)), ((struct s_1411feaf0_1 *)(local_1f8)), ((uint64_t)(local_218)), ((struct s_140596330_34 *)(local_238)), ((uint64_t)(&local_25c)), ((uint64_t)(local_258)), 0, 1);
                                v36 = *(uint32_u *)local_1f8;
                                if (__builtin_expect(!!((v36 & 0x1e) >= 10), 1)) {
                                    if ((v36 >> 9) & 1) {
                                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1f8)));
                                    } else {
                                        sub_145282af0(((struct s_14041fc70_0 *)(local_1f8)));
                                    }
                                }
                                v37 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(local_268 + 64)));
                                if (__builtin_expect(!!(v37->f0xb8_8 == 1), 0)) {
                                    sub_14571e570(v37);
                                    v2 = 0;
                                }
                                v38 = *(uint32_u *)v29;
                                if ((v38 & 0x1e) >= 10) {
                                    if ((v38 >> 9) & 1) {
                                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v29)));
                                    } else {
                                        sub_145282af0(((struct s_14041fc70_0 *)(v29)));
                                    }
                                }
                                v39 = *(uint32_u *)local_258;
                                v40 = a2->f0x5c_8;
                                if ((v39 & 0x1e) >= 10) {
                                    if ((v39 >> 9) & 1) {
                                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_258)));
                                    } else {
                                        sub_145282af0(((struct s_14041fc70_0 *)(local_258)));
                                    }
                                }
                                v41 = *(uint32_u *)local_238;
                                if ((v41 & 0x1e) >= 10) {
                                    if ((v41 >> 9) & 1) {
                                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_238)));
                                    } else {
                                        sub_145282af0(((struct s_14041fc70_0 *)(local_238)));
                                    }
                                }
                                v42 = *(uint32_u *)local_218;
                                if ((v42 & 0x1e) >= 10) {
                                    if ((v42 >> 9) & 1) {
                                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_218)));
                                    } else {
                                        sub_145282af0(((struct s_14041fc70_0 *)(local_218)));
                                    }
                                }
                                if ((v40 & 0x10) != 0 || ((uint8_t)v2 & 1) == 0) break;
                            }
                            v30 = v30 + 1;
                            if (__builtin_expect(!!(v19 == v30), 0)) {
                                v30 = v19;
                                break;
                            }
                            v29 = v29 + 40;
                        }
                        if (v30 + 1 < v19) {
                            v43 = v21 + v30 * 40 + 48;
                            v44 = ~v30 + v19;
                            do {
                                v45 = *(uint32_u *)v43;
                                if ((v45 & 0x1e) < 10) goto continue_b111;
                                if ((v45 >> 9) & 1) {
                                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v43)));
                                } else {
                                    sub_145282af0(((struct s_14041fc70_0 *)(v43)));
                                }
                            continue_b111:
                                v43 = v43 + 40;
                                v44 = v44 - 1;
                            } while (v44 != 0);
                        }
                    L_b112:
                        if (v21 != (uint64_t)local_1d8) {
                            v46 = *(ptr_u *)&g_14abcc310;
                            VCALL(v46, 12)(v46, v21);
                        }
                        a1 = (struct s_140d05cf0_0 *)local_268;
                    }
                } else {
                    v47 = (struct s_140d05cf0_36 *)v18->f0x0_64;
                    if (__builtin_expect(!!((v47->f0x9_8 & 2) == 0 || *(uint64_u *)(v47->f0x10_64 + 8) != 0), 0)) {
                        *(uint32_u *)local_1d8 = 0;
                        *(uint64_u *)&local_1d8[8] = 0;
                        sub_1405960e0(((struct s_14041fc70_0 *)(local_218)), ((struct class_14663e700 *)(a2)));
                        *(uint32_u *)local_238 = 0;
                        *(uint64_u *)&local_238[8] = 0;
                        v48 = v47->f0x8_32;
                        v49 = a1->f0x40_64;
                        if (__builtin_expect(!!((v48 >> 9) & 1), 1)) {
                            sub_140d06950(((struct s_14041fc70_0 *)(local_258)), ((struct s_14041fc70_0 *)(((char *)((void *)v47)) + 8)));
                        } else {
                            *(uint32_u *)local_258 = v48;
                            *(uint64_u *)&local_258[8] = v47->f0x10_64;
                            *(uint128_u *)&local_258[16] = *(uint128_u *)(((char *)((void *)v47)) + 24);
                            v50 = v47->f0x8_32;
                            if ((v50 & 0x1e) >= 10) {
                                if ((v50 >> 9) & 1) {
                                    sub_140d069b0(((void *)(v47->f0x10_64)));
                                } else {
                                    sub_145490100(((struct s_14041fc70_0 *)(((char *)((void *)v47)) + 8)));
                                }
                            }
                        }
                        *(uint32_u *)local_1f8 = 1;
                        sub_1411feaf0(((struct s_1402bc1e0_32 *)(v49)), ((struct s_1411feaf0_1 *)(local_258)), ((uint64_t)(local_1d8)), ((struct s_140596330_34 *)(local_238)), ((uint64_t)(local_1f8)), ((uint64_t)(local_218)), 0, 1);
                        v51 = *(uint32_u *)local_258;
                        if ((v51 & 0x1e) >= 10) {
                            if (__builtin_expect(!!((v51 >> 9) & 1), 0)) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_258)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(local_258)));
                            }
                        }
                        v52 = (struct s_140d05cf0_38 *)a1->f0x40_64;
                        if (__builtin_expect(!!(v52->f0xb8_8 == 1), 0)) {
                            sub_14571e570(v52);
                            v2 = 0;
                        } else {
                            v2 = (v49 & 0xffffffffffffff00) | 1;
                        }
                        v53 = *(uint32_u *)local_238;
                        if ((v53 & 0x1e) > 9) {
                            if ((v53 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_238)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(local_238)));
                            }
                        }
                        v54 = *(uint32_u *)local_218;
                        if ((v54 & 0x1e) > 9) {
                            if ((v54 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_218)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(local_218)));
                            }
                        }
                        v55 = *(uint32_u *)local_1d8;
                        if ((v55 & 0x1e) > 9) {
                            if ((v55 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1d8)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(local_1d8)));
                            }
                        }
                    }
                }
                v5 = a1->f0x8_32;
            }
        }
    }
L_b21:
    if ((v5 & 0x3fffff) == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v56 = v5 - 1;
    a1->f0x8_32 = v56;
    v57 = (void *)(a1->f0x20_64 & 0xfffffffffffffffc);
    if (__builtin_expect(!!(((uint32_t)v56 & 0x3fffff) == 0), 0)) {
        if (((uint32_t)v56 >> 24) & 1) {
            a1->f0x8_32 = (uint32_t)v56 | 0x800000;
        } else {
            a1->f0x8_32 = (uint32_t)v56 & 0x8ec00000;
            if (v56 <= -1) {
                sub_140d05660(v57, a1);
            }
            VCALL(a1, 2)(a1, 1);
        }
    } else if (((uint32_t)v56 & 0x70000000) != 0x30000000) {
        if (((uint32_t)v56 & 0x81000000) == 0) {
            sub_14044e720(((struct s_14044e720_0 *)(v57)), a1, 0);
        } else {
            a1->f0x8_32 = ((uint32_t)v56 & 0x8fffffff) | 0x30000000;
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void class_14672a950__vf25(uint64_t a1, struct s_140d06430_1 *a2, struct s_140d06560_0 *a3)
{
    struct s_140d06430_32 *v1;
    void *v2, *v10;
    uint64_t v3, v4;
    struct s_140d06430_33 *v5, *v6;
    struct s_140d06430_34 *v7;
    uint32_t v8;
    int32_t v9;
    uint64_t local_28;

    v1 = (struct s_140d06430_32 *)a2->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = ((char *)((void *)v1)) + ((uint64_t)v1->f0x6d_8 << 2);
        v3 = VCALL(v2, 1)(v2);
        v4 = v3 == 0 ? v3 : v3 - 56;
        v5 = ((struct s_140014c20_0 *)(*(ptr_u *)(v4 + 16)));
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v5 = ((struct s_140014c20_0 *)(*(ptr_u *)(v4 + 8)));
        }
        v6 = (struct s_140d06430_33 *)(((uint8_t)(uint64_t)v5 & 1) == 0 ? (uint64_t)v5 : (uint64_t)v5 - 1);
        if (v6 == NULL) goto continue_b6;
        local_28 = (uint64_t)v6;
        v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
        sub_140d06560(a3, &local_28);
        v7 = (struct s_140d06430_34 *)local_28;
        if ((((uint8_t)(uint64_t)v7 | (v7 == NULL)) & 1) != 0) goto continue_b6;
        v8 = v7->f0x8_32;
        if ((v8 & 0x3fffff) == 0) goto continue_b6;
        v9 = v8 - 1;
        v7->f0x8_32 = v9;
        v10 = (void *)(v7->f0x20_64 & 0xfffffffffffffffc);
        if (__builtin_expect(!!(((uint32_t)v9 & 0x3fffff) == 0), 0)) {
            if (((uint32_t)v9 >> 24) & 1) {
                v7->f0x8_32 = (uint32_t)v9 | 0x800000;
            } else {
                v7->f0x8_32 = (uint32_t)v9 & 0x8ec00000;
                if (v9 <= -1) {
                    sub_140d05660(v10, v7);
                }
                VCALL(v7, 2)(v7, 1);
            }
        } else {
            if (((uint32_t)v9 & 0x70000000) == 0x30000000) goto continue_b6;
            if (((uint32_t)v9 & 0x81000000) == 0) {
                sub_14044e720(((struct s_14044e720_0 *)(v10)), v7, 0);
            } else {
                v7->f0x8_32 = ((uint32_t)v9 & 0x8fffffff) | 0x30000000;
            }
        }
    continue_b6:
        v1 = (struct s_140d06430_32 *)v1->f0x38_64;
    } while (v1 != NULL);
    return;
}

void sub_140d06560(struct s_140d06560_0 *a1, void *a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v10, v11, v12, v14, v17, v18, v21, v22, v23, v26, v28, v32;
    void *v3, *v15, *v16, *v25, *v27, *v29, *v31, *v38;
    v256_t v8, v9, v13, v19, v20, v24;
    struct s_140d06560_34 *v30;
    struct s_140d06560_32 *v33, *v34;
    struct s_140d06560_33 *v35;
    uint32_t v36;
    int32_t v37;
    uint64_t local_60;

    v1 = a1->f0x8_64;
    if (v1 > 31) {
        v2 = a1->f0x10_64;
        if (v1 != 32) {
            if (v1 >= v2) {
                a1->f0x10_64 = v2 << 1;
                v3 = *(ptr_u *)&g_14abcc310;
                v4 = VCALL(v3, 11)(v3, a1->f0x118_64, v2 << 4);
                a1->f0x118_64 = v4;
                local_60 = 0;
                v5 = a1->f0x8_64;
                v6 = a1->f0x10_64;
                v7 = v6 - v5;
                if (v6 != v5) {
                    v8 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v9 = zext256_64(v7 - 1);
                    v10 = v4 + (v5 << 3);
                    v11 = 0;
                    do {
                        v12 = v11 + 4;
                        v13 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v9, v9, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v10 + 16), (uint128_t)(v10 + 24), 0, 2), v_shuffle64x2((uint128_t)v10, (uint128_t)(v10 + 8), 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v8, v8));
                        __unknown("unlifted vpmaskmovq mem=rw",   v10,   0.0,   trunc128_256(v13),   0,   extract128_256(v13, 128));
                        v10 = v10 + 32;
                        v11 = v12;
                    } while (((v7 + 3) & 0xfffffffffffffffc) != v11);
                }
                sub_145f3bcb0(&local_60);
                v1 = a1->f0x8_64;
            }
        } else {
            v14 = v2 << 4;
            a1->f0x10_64 = v2 << 1;
            v15 = (void *)a1->f0x0_64;
            if (v15 == NULL) {
                v16 = *(ptr_u *)&g_14abcc310;
                v17 = VCALL(v16, 14)(v16, a1, v14, 0);
            } else {
                v17 = VCALL(v15, 10)(v15, v14, 0);
            }
            a1->f0x118_64 = v17;
            local_60 = 0;
            v18 = a1->f0x10_64;
            if (v18 != 0) {
                v19 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
                v20 = zext256_64(v18 - 1);
                v21 = 0;
                v22 = 0;
                do {
                    v23 = v17 + v21;
                    v24 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v20, v20, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v23 + 16), (uint128_t)(v23 + 24), 0, 2), v_shuffle64x2((uint128_t)v23, (uint128_t)(v23 + 8), 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v19, v19));
                    __unknown("unlifted vpmaskmovq mem=rw",   v17,   v22,   0,   trunc128_256(v24),   0,   extract128_256(v24, 128));
                    v22 = v22 + 4;
                    v21 = v21 + 32;
                } while (((v18 + 3) & 0xfffffffffffffffc) != v22);
            }
            sub_145f3bcb0(&local_60);
            v1 = a1->f0x8_64;
            if (__builtin_expect(!!(v1 != 0), 1)) {
                v25 = ((char *)((void *)a1)) + 24;
                v26 = 0;
                do {
                    v27 = (void *)a1->f0x118_64;
                    if (v25 == v27) goto continue_b27;
                    v28 = v26 << 3;
                    v29 = ((char *)(v25)) + v28;
                    v30 = ((struct s_140014c20_0 *)(*(ptr_u *)v29));
                    if (v30 != NULL) {
                        v30->f0x8_32 = (v30->f0x8_32 + 1) & 0x8fffffff;
                    }
                    v31 = ((char *)(v27)) + v28;
                    sub_145f3bcb0(v31);
                    *(uint64_u *)v31 = *(uint64_u *)v29;
                    v1 = a1->f0x8_64;
                continue_b27:
                    v26 = v26 + 1;
                } while (v26 < v1);
            }
        }
        a1->f0x8_64 = v1 + 1;
        v32 = (v1 << 3) + a1->f0x118_64;
        if (v32 == (uint64_t)a2) {
            return;
        }
        v33 = ((struct s_140014c20_0 *)(*(ptr_u *)a2));
        if (v33 != NULL) {
            v33->f0x8_32 = (v33->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_145f3bcb0(((void *)(v32)));
    } else {
        v32 = (uint64_t)a1 + (v1 << 3) + 24;
        a1->f0x8_64 = v1 + 1;
        if (v32 == (uint64_t)a2) {
            return;
        }
        v34 = ((struct s_140014c20_0 *)(*(ptr_u *)a2));
        if (v34 != NULL) {
            v34->f0x8_32 = (v34->f0x8_32 + 1) & 0x8fffffff;
        }
        v35 = ((struct class_14663e700 *)(*(ptr_u *)v32));
        if (v35 == NULL) {
            *(uint64_u *)v32 = *(uint64_u *)a2;
            return;
        }
        if (((uint8_t)(uint64_t)v35 & 1) != 0) {
            *(ptr_u *)v32 = ((char *)((void *)v35)) - 1;
            *(uint64_u *)v32 = *(uint64_u *)a2;
            return;
        }
        v36 = v35->f0x8_32;
        if (__builtin_expect(!!((v36 & 0x3fffff) == 0), 0)) {
            *(uint64_u *)v32 = *(uint64_u *)a2;
            return;
        }
        v37 = v36 - 1;
        v35->f0x8_32 = v37;
        v38 = (void *)(v35->f0x20_64 & 0xfffffffffffffffc);
        if (((uint32_t)v37 & 0x3fffff) == 0) {
            if (((uint32_t)v37 >> 24) & 1) {
                v35->f0x8_32 = (uint32_t)v37 | 0x800000;
            } else {
                v35->f0x8_32 = (uint32_t)v37 & 0x8ec00000;
                if (v37 <= -1) {
                    sub_140d05660(v38, v35);
                }
                VCALL(v35, 2)(v35, 1);
            }
        } else {
            if (((uint32_t)v37 & 0x70000000) == 0x30000000) {
                *(uint64_u *)v32 = *(uint64_u *)a2;
                return;
            }
            if (((uint32_t)v37 & 0x81000000) != 0) {
                v35->f0x8_32 = ((uint32_t)v37 & 0x8fffffff) | 0x30000000;
                *(uint64_u *)v32 = *(uint64_u *)a2;
                return;
            }
            sub_14044e720(((struct s_14044e720_0 *)(v38)), v35, 0);
        }
    }
    *(uint64_u *)v32 = *(uint64_u *)a2;
    return;
}

struct s_140d06950_0 *sub_140d06950(struct s_140d06950_0 *a1, struct s_140d06950_1 *a2)
{
    uint32_t v1;

    a1->f0x8_64 = 0;
    *(v256_u *)a1 = *(v256_u *)a2;
    v1 = a2->f0x0_32;
    if ((v1 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v1 >> 9) & 1), 0)) {
            sub_140d069b0(((void *)(a2->f0x8_64)));
        } else {
            sub_145490100(a2);
        }
    }
    if ((a1->f0x1_8 & 2) != 0) {
        sub_140d06a40(a1);
    }
    return a1;
}

void sub_140d069b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)a1 + 1;
    return;
}

void sub_140d069c0(struct s_140d069c0_0 *a1, struct s_140d069c0_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    a1->f0x58_32 = 3;
    v1 = a2->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = v2 << 3;
        if ((uint8_t)sub_140d05cf0(((struct class_14663e700 *)(*(uint64_u *)(a2->f0x118_64 + v3))), a1, 0)   == 0) break;
        if (((v1 - 1 == v2) | ((a1->f0x5c_8 & 0x18) != 0)) == 1) {
            return;
        }
        v2 = v2 + 1;
    }
    v4 = *(ptr_u *)(a2->f0x118_64 + v3);
    VCALL(v4, 26)(v4); return;
}

void sub_140d06a40(struct s_140d06a40_0 *a1)
{
    uint32_t v1, v2, v4;
    struct s_140d06a40_32 *v3;
    void *v5;

    v1 = a1->f0x0_32;
    if (!((v1 >> 9) & 1)) {
        return;
    }
    if (__builtin_expect(!!(*(uint64_u *)(a1->f0x8_64 + 8) == 0), 0)) {
        *(uint128_u *)&a1->f0x8_64 = 0;
        a1->f0x18_64 = 0;
        v2 = v1 & 0xffffffe0;
    } else {
        sub_145490100(a1);
        v3 = (struct s_140d06a40_32 *)a1->f0x8_64;
        v4 = v3->f0x0_32;
        v3->f0x0_32 = v4 - 1;
        if (__builtin_expect(!!(v4 == 1), 0)) {
            v5 = *(ptr_u *)&g_14abcc310;
            VCALL(v5, 12)(v5, v3);
        }
        a1->f0x8_64 = 0;
        v2 = a1->f0x0_32;
    }
    a1->f0x0_32 = v2 & 0xfffffdff;
    return;
}

void class_146747420__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_140d06ab0_2 *a3)
{
    struct class_1467471d0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_38;

    v1 = (struct class_1467471d0 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_38;
        v1 = NULL;
    } else {
        ((struct class_1467471d0 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_38;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_38)));
    v3 = local_38;
    if ((v3 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v3 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_38)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_38)));
        }
    }
    return;
}

struct class_1467471d0 *class_1467471d0::ctor(struct class_14663e220 *a2)
{
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    this->vt = ((struct class_1467471d0_vtbl *)((void *)&g_1467471d0));
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0x0, 0x3ff0000000000000, 0x0, 0x3ff0000000000000);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0x0, 0x3ff0000000000000, 0x0, 0x3ff0000000000000);
    return this;
}

void class_146728ed0::vf13(struct s_140d5fa90_0 *a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint8_t local_21[1];

    sub_1445e0dd0(((struct s_1402bc1e0_32 *)(this->f0x98_64)), local_21, a2, ((void *)(*(uint64_u *)(*(uint64_u *)(this->f0xe0_64 + 40) + 248))), this->f0xf0_32, 0, *(uint64_u *)(this->f0xc8_64 + 16), ((uint64_t)(((char *)((void *)this)) + 192)), ((uint64_t)(this)), ((uint64_t)(a2)), ((uint64_t)(a3)), *(uint32_u *)a3, a4, a5, 1);
    return;
}

void sub_140d06c40(struct s_140d06c40_0 *a1)
{
    struct s_140d06c40_32 *v1, *v2, *v3, *v4, *v6, *v7, *v8, *v12, *v13, *v15;
    uint64_t v5, v10;
    void *v9, *v11;
    struct s_140d06c40_34 *v14;

    v1 = (struct s_140d06c40_32 *)a1->f0x18_64;
    v2 = (struct s_140d06c40_32 *)v1->f0x98_64;
    v3 = (struct s_140d06c40_32 *)v1->f0x90_64;
    for (;;) {
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            if (v2 == NULL) {
                v4 = v1;
                break;
            }
            v5 = *(uint64_u *)(v1->f0x20_64 + 16) + 0x52b8;
            v4 = ((struct s_140d06c40_32 *)(*(ptr_u *)v5));
            *(ptr_u *)v5 = v2;
            v3 = NULL;
        } else {
            if (v3 == v1) goto continue_b6;
            v6 = v3;
            do {
                v6 = (struct s_140d06c40_32 *)v6->f0x38_64;
            } while (((v6 != NULL) & (v6 != v1)) != 0);
            if (v6 != NULL) goto continue_b6;
            v4 = (struct s_140d06c40_32 *)v3->f0x98_64;
            v3->f0x98_64 = (uint64_t)v2;
            if (v2 == NULL) break;
        }
        v2->f0x90_64 = (uint64_t)v3;
        break;
    continue_b6:
        v3 = (struct s_140d06c40_32 *)v3->f0x90_64;
    }
    v1->f0x98_64 = 0;
    v4->f0x90_64 = 0;
    v7 = (struct s_140d06c40_32 *)v1->f0x38_64;
    if (v7 == NULL) {
        v8 = v1;
    } else {
        v9 = ((char *)((void *)v7)) + ((uint64_t)v7->f0x6d_8 << 2);
        v10 = VCALL(v9, 1)(v9);
        v11 = (void *)(v10 == 0 ? v10 : v10 - 56);
        v12 = (struct s_140d06c40_32 *)VCALL(v11, 25)(v11, v1);
        if (v12 != NULL) {
            v13 = (struct s_140d06c40_32 *)v12->f0x98_64;
            v1->f0x98_64 = (uint64_t)v13;
            if (v13 != NULL) {
                v13->f0x90_64 = (uint64_t)v1;
            }
            v12->f0x98_64 = (uint64_t)v4;
            v4->f0x90_64 = (uint64_t)v12;
            v14 = ((struct s_140d06c40_34 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x18_64 + 32) + 16)));
            v14->f0x52d2_8 = v14->f0x52d2_8 | 8;
            return;
        }
        v8 = (struct s_140d06c40_32 *)a1->f0x18_64;
    }
    v14 = ((struct s_140d06c40_34 *)(*(ptr_u *)(v8->f0x20_64 + 16)));
    v15 = (struct s_140d06c40_32 *)v14->f0x52b8_64;
    if (v15 != NULL) {
        v1->f0x98_64 = (uint64_t)v15;
        v15->f0x90_64 = (uint64_t)v1;
    }
    v14->f0x52b8_64 = (uint64_t)v4;
    v14->f0x52d2_8 = v14->f0x52d2_8 | 8;
    return;
}

uint64_t class_14663d150::sub_140d06da0(void *a2)
{
    struct s_140d06da0_32 *v1;
    uint16_t v2;
    uint32_t v3, v9, v11;
    void *v4, *v5, *v10, *v13;
    struct s_140d06da0_33 *v6, *v8, *v14;
    uint64_t v7;
    struct s_140d06da0_34 *v12;
    uint64_t local_48;

    v1 = (struct s_140d06da0_32 *)this->f0x18_64;
    v2 = v1->f0x6a_16;
    if (__builtin_expect(!!(((uint8_t)v2 & 0x10) != 0 || (v2 >> 12) & 1), 0)) {
        return 0;
    }
    if ((int32_t)v1->f0x2c_32 < -1) {
        return 0;
    }
    v3 = v1->f0xe0_64;
    if (v3 == 0) {
        return v1->f0x90_64;
    }
    v4 = (void *)v1->f0xd8_64;
    v5 = v4;
    v6 = NULL;
    v7 = 0;
    for (;;) {
        v8 = ((struct class_14663d2d0 *)(*(ptr_u *)v5));
        if (v8 == a2) break;
        if ((int8_t)v8->f0x6a_8 <= -1) {
            v6 = (uint8_t)sub_14518ab10(v8) != 0 ? v8 : v6;
        }
        v7 = v7 + 1;
        if (v3 == v7) {
            v7 = v3;
            break;
        }
        v5 = ((char *)(v5)) + 16;
    }
    if (v6 == NULL) {
        return v1->f0x90_64;
    }
    v9 = v7 + 1;
    if (__builtin_expect(!!(v9 < v3), 0)) {
        v10 = ((char *)(v4)) + ((uint64_t)v9 << 4);
        local_48 = (uint64_t)v10;
        v11 = ~(uint32_t)v7 + v3;
        for (;;) {
            v12 = ((struct class_14663d2d0 *)(*(ptr_u *)v10));
            if ((int8_t)v12->f0x6a_8 <= -1) {
                if ((uint8_t)sub_14518ab10(v12) != 0) {
                    return (uint64_t)v12;
                }
            }
            v10 = ((char *)(v10)) + 16;
            local_48 = (uint64_t)v10;
            if (v11 == 1) break;
            v11 = v11 - 1;
        }
    }
    v13 = (void *)v1->f0x38_64;
    do {
        v14 = v6;
        while ((void *)v14 != v1) {
            if (v14 != v13) goto continue_140d06e48;
            return (uint64_t)v6;
        continue_140d06e48:
            v14 = (struct s_140d06da0_33 *)v14->f0x38_64;
            if (v14 == NULL) {
                return (uint64_t)v6;
            }
        }
        v6 = (struct s_140d06da0_33 *)v6->f0x90_64;
    } while (v6 != NULL);
    return 0;
}

void *class_146728ed0::vf9(void *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;
    uint64_t local_50;
    uint8_t local_48[20];

    v1 = (void *)this->f0xa8_64;
    if (v1 != NULL) {
        VCALL(v1, 9)(v1, local_48);
        if (__builtin_expect(!!(*(uint8_t *)local_48 == 0), 0)) {
            *(uint8_t *)a2 = 0;
            return a2;
        }
    }
    v2 = *(uint64_u *)(*(uint64_u *)(this->f0xe0_64 + 40) + 248);
    local_50 = this->f0xe8_64;
    *(uint32_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0;
    *(uint32_u *)&local_48[16] = 0xffffffff;
    sub_140bd4f50(&local_50);
    sub_140bd4d80(&local_50, ((struct s_140003340_34 *)(local_48)));
    sub_140d082d0(((struct s_140d082d0_0 *)(this)), a2, ((void *)(v2)), *(uint32_u *)local_48, *(uint64_u *)&local_48[8], a3);
    return a2;
}

void sub_140d06fa0(struct s_140d06fa0_0 *a1, uint64_t a2, void *a3)
{
    struct s_140d06fa0_32 *v1;
    uint32_t v2, v4;
    void *v3;
    uint64_t v5;

    v1 = ((struct s_1402bd670_32 *)(*(ptr_u *)(a1->f0x20_64 + (a2 << 4) + 8)));
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        sub_140d0a190(v1, a2);
    }
    v3 = (void *)(a1->f0x28_64 + (a2 << 5));
    v4 = *(uint32_u *)v3;
    if ((v4 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v4 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v5 = *(uint64_u *)a3 + (a2 >> 6 << 3);
    *(uint64_u *)v5 = *(uint64_u *)v5 & rol64(0xfffffffffffffffe, (uint8_t)a2 & 0x3f);
    if (a1->f0xc_32 > a2) {
        a1->f0xc_32 = a2;
    }
    return;
}

uint64_t class_14673b820::vf27()
{
    struct s_140d07030_32 *v1, *v5;
    struct s_140d07030_33 *v2;
    struct s_140d075d0_0 *v3;
    uint128_t v4;
    uint64_t v6, v7;
    void *v8;
    struct s_140d07030_34 *v9, *v11, *v13;
    bool v10;
    struct s_140d07030_35 *v12;
    uint8_t local_58[24];
    uint32_t local_3c;
    uint8_t local_38[24];

    if (this->f0x88_64 != 0) {
        return this->f0x88_64;
    }
    v1 = (struct s_140d07030_32 *)this->f0x40_64;
    v2 = (struct s_140d07030_33 *)v1->f0x300_64;
    v3 = (struct s_140d075d0_0 *)sub_140d07240(v1, ((struct class_14663e220 *)(this->f0x28_64)));
    if (v3 == NULL) {
        return this->f0x88_64;
    }
    *(uint128_t *)local_58 = 0;
    *(uint64_u *)&local_58[16] = 0;
    sub_140d07300(((struct class_14663e220 *)(this->f0x28_64)), ((struct s_1402bc1e0_32 *)(this->f0x40_64)), ((struct s_140d07300_2 *)(local_58)), v3, 1);
    if (*(uint64_u *)local_58 == 0) {
        if ((uint8_t)sub_140d07290(v2, ((struct class_14672a790 *)(this)), ((struct s_140d07300_2 *)(local_58))) == 0) {
            sub_140d075d0(v3, ((struct s_140d075d0_1 *)(local_38)), 0x10001);
            v4 = *(uint128_u *)local_38;
            *(uint64_u *)&local_58[16] = *(uint64_u *)&local_38[16];
            *(uint128_t *)local_58 = v4;
            v5 = (struct s_140d07030_32 *)this->f0x40_64;
            v6 = v5->f0x108_64;
            if (__builtin_expect(!!(v6 != 0), 0)) {
                v7 = v6 - 1;
                v3 = ((struct s_140d075d0_0 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v5->f0x120_64 + (v7 >> 6 << 3)) + ((uint32_t)v7 & 0x3f) * 160 + 24) + 160) + 376)));
            }
            *(ptr_u *)&local_58[8] = v3;
        }
    }
    v8 = (void *)v2->f0x18_64;
    local_3c = 0x40000;
    v9 = (struct s_140d07030_34 *)VCALL(v8, 4)(v8, v2->f0x10_64, local_58, 0, &local_3c, 3);
    v10 = v9 == NULL;
    if (!v10) {
        v9->f0x8_32 = v9->f0x8_32 + 1;
    }
    v11 = (struct s_140d07030_34 *)this->f0x88_64;
    if (v11 != NULL) {
        sub_145189ef0(v11);
    }
    this->f0x88_64 = (uint64_t)v9;
    if (v10) {
        v12 = NULL;
    } else {
        sub_145189ef0(v9);
        v13 = (struct s_140d07030_34 *)this->f0x88_64;
        if (v13 == NULL) {
            v12 = NULL;
        } else {
            v12 = ((struct s_14002eb40_36 *)(((char *)((void *)v13)) + ((uint64_t)v13->f0x6d_8 << 2)));
        }
    }
    sub_140d071e0(((struct s_140d071e0_0 *)(v12)), ((struct class_14672a790 *)(this)));
    v12->f0x28_64 = ((uint64_t)(sub_140d07210(((struct class_14663e220 *)(this->f0x28_64)))));
    return this->f0x88_64;
}

void sub_140d071e0(struct s_140d071e0_0 *a1, struct class_14672a790 *a2)
{
    a1->f0x10_64 = (uint64_t)a2;
    if (__builtin_expect(!!(a1->f0x8_64 != 0), 0)) {
        sub_140ea94a0(((char *)((void *)a1)) + 8);
        a1->f0x8_64 = 0;
    }
    return;
}

void *sub_140d07210(struct s_140d07210_0 *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 8)(a1);
    return *(ptr_u *)(v1 != 0 ? v1 + 48 : a1->f0x98_64 + 456);
}

void *sub_140d07240(struct s_140d07240_0 *a1, struct s_140d64af0_0 *a2)
{
    void *v1;
    uint64_t v2;
    bool v3;

    v1 = *(ptr_u *)(((char *)(sub_140d64af0(a2))) + 40);
    v2 = VCALL(v1, 8)(v1);
    v3 = v2 == 0;
    return *(ptr_u *)(*(uint64_u *)(v3 ? a1->f0x300_64 + 16 : v2 + 160) + (v3 ? (uint64_t)80 : 376));
}

int32_t sub_140d07290(struct s_140d07290_0 *a1, struct class_14672a790 *a2, struct s_140d07300_2 *a3)
{
    struct s_140d07290_32 *v1;
    struct s_140d07290_33 *v2;
    uint64_t v3;

    v1 = (struct s_140d07290_32 *)a1->f0x10_64;
    v2 = (struct s_140d07290_33 *)v1->f0x80_64;
    if ((uint64_t)v1 + 112 != (uint64_t)v2) {
        for (;;) {
            v3 = sub_140d07300(((struct class_14663e220 *)(a2->f0x28_64)), ((struct s_1402bc1e0_32 *)(a2->f0x40_64)), a3, ((struct s_140d075d0_0 *)(v2->f0x20_64)), 0);
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            v2 = (struct s_140d07290_33 *)v2->f0x10_64;
            if (a1->f0x10_64 + 112 == (uint64_t)v2) {
                return v3;
            }
        }
    }
    return 0;
}
