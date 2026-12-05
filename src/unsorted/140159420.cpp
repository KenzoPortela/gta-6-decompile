#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140159420.h"
#include "unsorted/140001000.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/1400738c0.h"
#include "unsorted/140077680.h"
#include "unsorted/140129a70.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140151590.h"
#include "unsorted/140151770.h"
#include "unsorted/140155f70.h"
#include "unsorted/140158900.h"
#include "unsorted/140158940.h"
#include "unsorted/140188d30.h"
#include "unsorted/143cb2460.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e4f7f0.h"
#include "unsorted/144e70940.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/144f21090.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/14558bf40.h"

void class_14650f590::vf2()
{
    uint32_t v1;

    sub_140159450(this);
    v1 = this->f0x10_32;
    if (v1 != -1) {
        sub_140159490((uint16_t)v1);
        this->f0x10_32 = 0xffffffff;
    }
    return;
}

int32_t sub_140159450(struct s_140159450_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    sub_1451f2f80(((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    v1 = a1->f0x54_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return v1;
    }
    v2 = 0;
    for (;;) {
        v3 = (uint64_t)a1 + (v2 << 1) + 20;
        if (*(uint16_u *)v3 == 0xfffe) {
            *(uint16_u *)v3 = 0xffff;
        }
        v2 = v2 + 1;
        if ((uint32_t)v1 == v2) break;
    }
    return v1;
}

void sub_140159490(uint16_t a1)
{
    sub_144e70cc0();
    sub_144ee7210();
    if ((int32_t)sub_144ee71a0(a1) < 0) {
        return;
    }
    sub_14015a0c0(a1); return;
}

int8_t sub_1401594c0(void *a1, uint64_t a2)
{
    uint16_t v1;
    struct s_1401594c0_32 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(((uint32_t)a2 & 0x3e0000) == 0x60000), 0)) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)(((uint32_t)a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 10) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_140150e10_32 *)(*(ptr_u *)&g_14abbeee8));
            v3 = v2->f0xa0_64;
            if (v3 != 0) {
                VCALL(a1, 2)(a1, a2, v3 + v1 * v2->f0xa8_64, v2);
                return 1;
            }
        }
    }
    return 0;
}

void sub_140159530(struct s_140159530_0 *a1, struct s_140159530_1 *a2)
{
    struct s_140159530_33 *v1;
    struct s_140159530_34 *v2;
    struct s_140159530_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((a2->f0x5c_8 & 1) == 0 || (int32_t)a1->f0x4_32 < 17) {
        return;
    }
    v1 = ((struct s_140159530_33 *)(*(ptr_u *)(a1->f0x8_64 + 128)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140159530_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae68));
    v4 = ((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140159530_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

struct class_14650f590 *class_14650f590::vf0(uint32_t a2)
{
    struct s_1401595f0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae68));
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

void class_14650f590::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_14650f590_vtbl *)((void *)&g_14650f590));
    this->f0x8c_32 = 0;
    v1 = this->f0x90_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x7c_32 = 0;
    v2 = this->f0x80_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    return;
}

void sub_140159740(struct s_140159740_0 *a1, uint64_t a2)
{
    struct s_140159740_33 *v1;
    struct s_140159740_34 *v2;
    struct s_140159740_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 200) {
        return;
    }
    v1 = ((struct s_140159740_33 *)(*(ptr_u *)(a1->f0x8_64 + 1592)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140159740_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab2c8));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140159740_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

void sub_140159800(struct s_140159800_0 *a1, uint64_t a2)
{
    struct s_140159800_33 *v1;
    struct s_140159800_34 *v2;
    struct s_140159800_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 205) {
        return;
    }
    v1 = ((struct s_140159800_33 *)(*(ptr_u *)(a1->f0x8_64 + 1632)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140159800_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab2e0));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140159800_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

void sub_1401598c0(struct s_1401598c0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v8, v9, v10;
    void *v2, *v3;
    uint64_t v4, v6, v11, v12, v13;
    uint8_t v5;
    struct s_1401598c0_32 *v7;
    bool v14;

    v1 = a1->f0x12c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v4 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v5 = *(uint8_t *)(g_14abbf42a + v4);
    if (v5 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v4) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v4) + v5) << 1)) = 0xffff;
    }
    v6 = sub_144f21090(((void *)(a3)), 66);
    if (a3 == 0 || (uint8_t)v6 != 0) {
        return;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499f7228));
    v8 = (a3 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v11 = v7->f0x20_64;
    v7->f0x10_32 = v7->f0x10_32 - 1;
    v12 = v10 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v12 << 2)) = ((uint32_t)v11 & 0x1ffff) | (v10 & 0xfffe0000);
        v13 = v7->f0x20_64;
        v14 = v11 == v13;
        v7->f0x20_64 = v14 ? ((v11 & 0xffffffff00000000) | v12) + 0x100000000 : v13;
        if (v11 != v13) {
            v11 = v14 ? v11 : v13;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v7->f0x18_64 != 0), 0)) {
        sub_140189080(v7, ((void *)(a3))); return;
    }
    return;
}

void sub_140159a40(struct s_140159a40_0 *a1, uint64_t a2)
{
    struct s_140159a40_33 *v1;
    struct s_140159a40_34 *v2;
    uint32_t v3;

    if ((int32_t)a1->f0x4_32 >= 130) {
        v1 = ((struct s_140151770_33 *)(*(ptr_u *)(a1->f0x8_64 + 1032)));
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab110));
            v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

void sub_140159a80(struct s_140159a80_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v8, v9, v10;
    void *v2, *v3;
    uint64_t v4, v6, v11, v12, v13;
    uint8_t v5;
    struct s_140159a80_32 *v7;
    bool v14;

    v1 = a1->f0x12c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v4 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v5 = *(uint8_t *)(g_14abbf411 + v4);
    if (v5 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v4) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v4) + v5) << 1)) = 0xffff;
    }
    v6 = sub_144f21090(a3, 41);
    if (a3 == NULL || (uint8_t)v6 != 0) {
        return;
    }
    sub_140159c00(a3);
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaf20));
    v8 = ((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v11 = v7->f0x20_64;
    v7->f0x10_32 = v7->f0x10_32 - 1;
    v12 = v10 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v12 << 2)) = ((uint32_t)v11 & 0x1ffff) | (v10 & 0xfffe0000);
        v13 = v7->f0x20_64;
        v14 = v11 == v13;
        v7->f0x20_64 = v14 ? ((v11 & 0xffffffff00000000) | v12) + 0x100000000 : v13;
        if (v11 != v13) {
            v11 = v14 ? v11 : v13;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v7->f0x18_64 != 0), 0)) {
        sub_140189080(v7, a3); return;
    }
    return;
}

void sub_140159c00(void *a1)
{
    sub_144fefc30(((char *)(a1)) + 40); return;
}

void sub_140159c10(struct s_140159c10_0 *a1, uint64_t a2)
{
    struct s_140159c10_33 *v1;
    struct s_140159c10_34 *v2;
    struct s_140159c10_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 33) {
        return;
    }
    v1 = ((struct s_140159c10_33 *)(*(ptr_u *)(a1->f0x8_64 + 256)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140159c10_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaee0));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140159c10_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

void sub_140159cd0(struct s_140159cd0_0 *a1, uint32_t a2, struct s_140159cd0_2 *a3)
{
    uint32_t v1, v8, v9, v10;
    void *v2, *v3;
    uint64_t v4, v6, v11, v12, v13;
    uint8_t v5;
    struct s_140159cd0_32 *v7;
    bool v14;

    v1 = a1->f0x12c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v4 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v5 = *(uint8_t *)(g_14abbf400 + v4);
    if (v5 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v4) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v4) + v5) << 1)) = 0xffff;
    }
    v6 = sub_144f21090(a3, 24);
    if (a3 == NULL || (uint8_t)v6 != 0) {
        return;
    }
    sub_140159e60(a3->f0x30_64, a3->f0x3a_16);
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaea0));
    v8 = ((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v11 = v7->f0x20_64;
    v7->f0x10_32 = v7->f0x10_32 - 1;
    v12 = v10 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v12 << 2)) = ((uint32_t)v11 & 0x1ffff) | (v10 & 0xfffe0000);
        v13 = v7->f0x20_64;
        v14 = v11 == v13;
        v7->f0x20_64 = v14 ? ((v11 & 0xffffffff00000000) | v12) + 0x100000000 : v13;
        if (v11 != v13) {
            v11 = v14 ? v11 : v13;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v7->f0x18_64 != 0), 0)) {
        sub_140189080(v7, a3); return;
    }
    return;
}

void sub_140159e60(uint64_t a1, uint16_t a2)
{
    if (((a1 == 0) | (a2 == 0)) == 0) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_140159e80(struct s_140159e80_0 *a1, uint64_t a2)
{
    struct s_140159e80_33 *v1;
    struct s_140159e80_34 *v2;
    struct s_140159e80_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 189) {
        return;
    }
    v1 = ((struct s_140159e80_33 *)(*(ptr_u *)(a1->f0x8_64 + 1504)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140159e80_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab2a8));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140159e80_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

void sub_140159f40(struct s_140159f40_0 *a1, uint64_t a2)
{
    struct s_140159f40_33 *v1;
    struct s_140159f40_34 *v2;
    struct s_140159f40_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 183) {
        return;
    }
    v1 = ((struct s_140159f40_33 *)(*(ptr_u *)(a1->f0x8_64 + 1456)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140159f40_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a21b6a0));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140159f40_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

void sub_14015a000(struct s_14015a000_0 *a1, uint64_t a2)
{
    struct s_14015a000_33 *v1;
    struct s_14015a000_34 *v2;
    struct s_14015a000_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 206) {
        return;
    }
    v1 = ((struct s_14015a000_33 *)(*(ptr_u *)(a1->f0x8_64 + 1640)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14015a000_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab2e8));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_14015a000_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

void sub_14015a0c0(uint16_t a1)
{
    uint64_t v1, v11, v14, v15;
    struct s_14015a0c0_32 *v2;
    void *v3, *v4, *v5, *v7;
    struct s_1452e2b10_0 *v6;
    struct s_1450cb0e0_0 *v8;
    struct s_14015a0c0_33 *v9;
    uint32_t v10, v12, v13;
    bool v16;

    v1 = sub_144e50630(a1);
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14800a290));
    if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)(uint32_t)v1 << 2)) & v2->f0x30_32) != 0) {
        return;
    }
    v3 = (void *)v2->f0x0_64;
    if (v3 == NULL) {
        return;
    }
    v4 = ((char *)(v3)) + (uint32_t)v1 * v2->f0x8_32;
    v5 = ((char *)(v4)) + 3920;
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1452e2b10(v6, *(uint16_u *)(((char *)(v4)) + 3912));
    }
    *(uint64_u *)v5 = 0;
    v7 = ((char *)(v4)) + 3904;
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v7));
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_1450cb0e0(v8, v7);
    }
    *(uint64_u *)v7 = 0;
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14800a290));
    v10 = ((uint64_t)v4 - v9->f0x0_64) / v9->f0x8_32;
    v11 = v9->f0x20_64;
    v12 = ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0x7f000000) | v10) + 0x1000000;
    v13 = (v12 & 0x7f000000) != 0 ? v12 : (v10 & 0xffffff) | 0x1000000;
    v9->f0x10_32 = v9->f0x10_32 - 1;
    v14 = v13 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v9->f0x28_64 + (v14 << 2)) = ((uint32_t)v11 & 0xffffff) | (v13 & 0x7f000000);
        v15 = v9->f0x20_64;
        v16 = v11 == v15;
        v9->f0x20_64 = v16 ? ((v11 & 0xffffffff00000000) | v14) + 0x100000000 : v15;
        if (v11 != v15) {
            v11 = v16 ? v11 : v15;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v9->f0x18_64 != 0), 0)) {
        sub_140189080(v9, v4); return;
    }
    return;
}
