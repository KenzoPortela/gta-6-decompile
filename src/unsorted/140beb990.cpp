#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140beb990.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140096250.h"
#include "unsorted/14012d480.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/14026d370.h"
#include "unsorted/140291880.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140bc0170.h"
#include "unsorted/140e8d1c0.h"
#include "unsorted/14130d6d0.h"
#include "unsorted/1413afe20.h"
#include "unsorted/14159e220.h"
#include "unsorted/1416fe050.h"
#include "unsorted/1424d46d0.h"
#include "unsorted/142d9e230.h"
#include "unsorted/142d9e250.h"
#include "unsorted/142d9e290.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e3f0.h"
#include "unsorted/144fde830.h"
#include "unsorted/144fdec40.h"
#include "unsorted/145024890.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452d56f0.h"

struct class_1461f68d0 *class_1461f68d0::vf0(uint32_t a2)
{
    struct s_140beb990_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24cc0));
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

void class_1461f68d0::ctor()
{
    uint64_t v1, v2, v8, v9;
    struct s_140beba70_33 *v3;
    struct s_1416fe050_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    uint16_t v7;

    this->vt = ((struct class_1461f68d0_vtbl *)((void *)&g_1461f68d0));
    v1 = this->f0x10_64 + 288;
    *(uint16_u *)v1 = *(uint16_u *)v1 - 1;
    if (__builtin_expect(!!(this->f0x29_8 == 1), 0)) {
        v2 = this->f0x10_64 + 290;
        *(uint16_u *)v2 = *(uint16_u *)v2 - 1;
        this->f0x29_8 = 0;
    }
    this->sub_140bebd00();
    v3 = (struct s_140beba70_33 *)sub_140bc0170(this->f0xc8_32);
    if (__builtin_expect(!!(v3 != NULL && (v3->f0xe8_32 & 0x3c0000) == 0x100000), 0)) {
        v4 = (struct s_1416fe050_0 *)sub_1408a1820(v3->f0x9c_32);
        if (v4 != NULL) {
            sub_1416fe050(v4);
        }
    }
    sub_140bebc20(((void *)(this->f0x10_64)));
    this->sub_140bebf60();
    this->f0x60_64 = (uint64_t)&g_1463cd090;
    sub_140bebbc0(((struct class_1463cd090 *)(((char *)((void *)this)) + 96)));
    sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)((void *)this)) + 192)));
    v5 = (struct s_1450cb0e0_0 *)this->f0x40_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)this)) + 64);
    }
    this->f0x40_64 = 0;
    v6 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    v7 = this->f0x22_16;
    if (v7 == 0) {
        return;
    }
    v8 = this->f0x18_64;
    v9 = 0;
    do {
        sub_140bebe20(((struct s_140130720_32 *)(v8 + v9)));
        v9 = v9 + 184;
    } while ((uint64_t)v7 * 184 != v9);
    if (v8 != 0) {
        sub_144d9c130(v8); return;
    }
    return;
}

void sub_140bebbc0(struct s_140bebbc0_0 *a1)
{
    sub_140e8d500(((struct s_14012eab0_0 *)(a1)));
    sub_140bebc60(((struct s_140bebc60_0 *)(a1)));
    a1->f0x20_8 = 0;
    sub_140bebbf0(a1); return;
}

void sub_140bebbf0(struct s_140bebbf0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x6c_32;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        sub_14310f750(v1);
        a1->f0x6c_32 = 0xffffffff;
    }
    return;
}

uint64_t sub_140bebc20(void *a1)
{
    uint32_t local_14;

    sub_144fde940(&local_14);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140bebc50)(((char *)(a1)) + 292, local_14)));
}

void sub_140bebc50(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = a2;
    return;
}

void sub_140bebc60(struct s_140bebc60_0 *a1)
{
    if ((int16_t)a1->f0x60_16 < 0) {
        return;
    }
    sub_140bebca0(a1->f0x30_32);
    sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)((void *)a1)) + 96))); return;
}

void sub_140bebca0(uint32_t a1)
{
    sub_140bebcb0(a1); return;
}

void sub_140bebcb0(uint32_t a1)
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = *(ptr_u *)&g_149290d18;
    v2 = *(uint32_u *)&g_149290d14;
    v3 = sub_145024890(v2, v1, a1);
    if (__builtin_expect(!!((uint32_t)v3 != -1), 0)) {
        v4 = v2 - 1;
        if (v4 != (uint32_t)v3) {
            *(uint64_u *)(((char *)(v1)) + ((uint64_t)(uint32_t)v3 << 3)) = *(uint64_u *)(((char *)(v1)) + ((uint64_t)v4 << 3));
            v3 = *(uint32_u *)&g_149290d14 - 1;
        }
        *(uint32_u *)&g_149290d14 = v3;
    }
    return;
}

void class_1461f68d0::sub_140bebd00()
{
    struct s_140bebd00_32 *v1;

    sub_140bebd60(this);
    v1 = (struct s_140bebd00_32 *)this->f0x40_64;
    if (__builtin_expect(!!((uint8_t)sub_140bebd90(((struct s_1401d36d0_35 *)(v1))) == 0), 1)) {
        sub_1413b2360(v1, 0); return;
    }
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_14159e220(((char *)((void *)this)) + 64, 0); return;
}

void sub_140bebd60(struct s_140bebd60_0 *a1)
{
    struct s_140bebdc0_0 *v1;

    v1 = (struct s_140bebdc0_0 *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (a1->f0x50_8 == 1) {
            sub_140bebdc0(v1);
        }
        a1->f0x48_64 = 0;
    }
    return;
}

int8_t sub_140bebd90(struct s_140bebd90_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)(sub_14012d970(a1->f0xc8_32)));
        v1 = v2 == 0;
    }
    return v1;
}

void sub_140bebdc0(struct s_140bebdc0_0 *a1)
{
    uint32_t v1, v3;
    struct s_140bebdc0_33 *v2;
    uint32_t local_14;

    sub_144fde940(&local_14);
    v1 = local_14;
    a1->f0x4_32 = v1;
    v2 = ((struct s_14012e0f0_33 *)(*(ptr_u *)(a1->f0xb0_64 + 24)));
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0x88_32 = v2->f0x88_32 - 1;
        v3 = a1->f0x4_32;
    }
    if (__builtin_expect(!!((uint8_t)sub_144d9e3f0(v3, a1->f0x0_32) != 0), 0)) {
        a1->f0x0_32 = v3;
    }
    sub_140bec0a0(((struct s_140bec0a0_0 *)(a1))); return;
}

void sub_140bebe20(struct s_140bebe20_0 *a1)
{
    struct s_14012e520_0 *v1;
    struct s_140bebe20_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7, v8;
    bool v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;

    v1 = (struct s_14012e520_0 *)a1->f0xb0_64;
    if (v1 != NULL) {
        sub_14012e520(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14763acc8));
        v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
        v6 = v2->f0x20_64;
        v2->f0x10_32 = v2->f0x10_32 - 1;
        v7 = v5 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v5 & 0xfffe0000);
            v8 = v2->f0x20_64;
            v9 = v6 == v8;
            v2->f0x20_64 = v9 ? ((v6 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
            if (v6 != v8) {
                v6 = v9 ? v6 : v8;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
            sub_140189080(v2, v1);
        }
    }
    sub_14130d930(((struct s_1401a14c0_0 *)(((char *)((void *)a1)) + 104)));
    v10 = (struct s_1450cb0e0_0 *)a1->f0x98_64;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, ((char *)((void *)a1)) + 152);
    }
    a1->f0x98_64 = 0;
    sub_14130d930(((struct s_1401a14c0_0 *)(((char *)((void *)a1)) + 32)));
    v11 = (struct s_1450cb0e0_0 *)a1->f0x50_64;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, ((char *)((void *)a1)) + 80);
    }
    a1->f0x50_64 = 0;
    return;
}

void class_1461f68d0::sub_140bebf60()
{
    struct s_140bebf60_32 *v1;
    struct s_1424d7fb0_0 *v2;
    struct s_142d9e290_0 *v3;
    uint32_t v4, v11;
    void *v5, *v12, *v14;
    uint64_t v6, v13, v15;
    int32_t v7, v8;
    struct s_140bebf60_33 *v9;
    struct s_142d9e250_0 *v10;

    v1 = (struct s_140bebf60_32 *)this->f0x10_64;
    if (__builtin_expect(!!((int32_t)v1->f0xf4_32 > 0), 0)) {
        v2 = (struct s_1424d7fb0_0 *)sub_144fdec40(((void *)(this->f0x30_64)), this->f0x38_32);
        if (v2 != NULL) {
            v3 = (struct s_142d9e290_0 *)sub_1424d7fb0(v2);
            v1 = (struct s_140bebf60_32 *)this->f0x10_64;
            v4 = v1->f0xf4_32;
            if (v4 != 0) {
                v5 = (void *)v1->f0xf8_64;
                v6 = 0;
                do {
                    sub_142d9e290(v3, *(uint32_u *)(((char *)(v5)) + v6));
                    v6 = v6 + 4;
                } while ((uint64_t)v4 << 2 != v6);
                v1 = (struct s_140bebf60_32 *)this->f0x10_64;
            }
        }
    }
    v7 = v1->f0xd4_32;
    v8 = v1->f0x114_32;
    if (v8 <= 0 && v7 <= 0) {
        return;
    }
    v9 = (struct s_140bebf60_33 *)sub_144fdec40(((void *)(this->f0x30_64)), this->f0x38_32);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_142d9e250_0 *)sub_1424d9310(v9->f0x9c_32);
    if (v10 == NULL) {
        return;
    }
    if (v7 == 0) {
        v11 = v8;
    } else {
        v12 = (void *)v1->f0xd8_64;
        v13 = 0;
        do {
            sub_142d9e250(v10, *(uint32_u *)(((char *)(v12)) + v13));
            v13 = v13 + 4;
        } while ((uint64_t)(uint32_t)v7 << 2 != v13);
        v1 = (struct s_140bebf60_32 *)this->f0x10_64;
        v11 = v1->f0x114_32;
    }
    if (v11 != 0) {
        v14 = (void *)v1->f0x118_64;
        v15 = 0;
        do {
            sub_142d9e250(v10, *(uint32_u *)(((char *)(v14)) + v15));
            v15 = v15 + 4;
        } while ((uint64_t)v11 << 2 != v15);
    }
    return;
}

void sub_140bec0a0(struct s_140bec0a0_0 *a1)
{
    struct s_140bec0a0_32 *v1;
    struct s_140bec0a0_33 *v2, *v10;
    struct s_1424d7fb0_0 *v3;
    struct s_142d9e290_0 *v4;
    uint32_t v5, v13;
    void *v6, *v14, *v16;
    uint64_t v7, v15, v17;
    int32_t v8, v9;
    struct s_140bec0a0_34 *v11;
    struct s_142d9e250_0 *v12;

    v1 = (struct s_140bec0a0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_140bec0a0_33 *)a1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((int32_t)v1->f0x74_32 > 0), 0)) {
        v3 = (struct s_1424d7fb0_0 *)sub_144fdec40(((void *)(v2->f0x30_64)), v2->f0x38_32);
        if (v3 != NULL) {
            v4 = (struct s_142d9e290_0 *)sub_1424d7fb0(v3);
            v1 = (struct s_140bec0a0_32 *)a1->f0x10_64;
            v5 = v1->f0x74_32;
            if (v5 != 0) {
                v6 = (void *)v1->f0x78_64;
                v7 = 0;
                do {
                    sub_142d9e290(v4, *(uint32_u *)(((char *)(v6)) + v7));
                    v7 = v7 + 4;
                } while ((uint64_t)v5 << 2 != v7);
                v1 = (struct s_140bec0a0_32 *)a1->f0x10_64;
            }
        }
    }
    v8 = v1->f0x54_32;
    v9 = v1->f0x94_32;
    if (__builtin_expect(!!(v9 <= 0 && v8 <= 0), 1)) {
        return;
    }
    v10 = (struct s_140bec0a0_33 *)a1->f0x18_64;
    v11 = (struct s_140bec0a0_34 *)sub_144fdec40(((void *)(v10->f0x30_64)), v10->f0x38_32);
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_142d9e250_0 *)sub_1424d9310(v11->f0x9c_32);
    if (v12 == NULL) {
        return;
    }
    if (v8 == 0) {
        v13 = v9;
    } else {
        v14 = (void *)v1->f0x58_64;
        v15 = 0;
        do {
            sub_142d9e250(v12, *(uint32_u *)(((char *)(v14)) + v15));
            v15 = v15 + 4;
        } while ((uint64_t)(uint32_t)v8 << 2 != v15);
        v1 = (struct s_140bec0a0_32 *)a1->f0x10_64;
        v13 = v1->f0x94_32;
    }
    if (v13 != 0) {
        v16 = (void *)v1->f0x98_64;
        v17 = 0;
        do {
            sub_142d9e250(v12, *(uint32_u *)(((char *)(v16)) + v17));
            v17 = v17 + 4;
        } while ((uint64_t)v13 << 2 != v17);
    }
    return;
}
