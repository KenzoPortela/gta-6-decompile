#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14081c020.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14032a9b0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140439b40.h"
#include "unsorted/14081bc40.h"
#include "unsorted/14081c6a0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140ac7070.h"
#include "unsorted/140c58fe0.h"
#include "unsorted/141511b60.h"
#include "unsorted/14255c8d0.h"
#include "unsorted/14264b0c0.h"
#include "unsorted/14264b0d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145088850.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452be290.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a20.h"
#include "unsorted/1455ba040.h"
#include "unsorted/145b53f40.h"

void sub_14081c020(struct s_14081c020_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_14255c8d0_0 *v4;
    struct s_14081c020_32 *v5;
    uint16_t v6;
    uint64_t v7, v8, v11, v14;
    uint32_t v9, v12;
    void *v10, *v13;

    a1->f0x1d00_64 = 10;
    v1 = (struct s_1450cb0e0_0 *)a1->f0x1ca8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 7336);
    }
    a1->f0x1ca8_64 = 0;
    sub_14081c2b0(((struct s_14032a9c0_0 *)(((char *)((void *)a1)) + 7248)));
    sub_14081c360(((char *)((void *)a1)) + 7136);
    sub_14081c390(((struct s_14081c390_0 *)(((char *)((void *)a1)) + 7024)));
    ((struct class_146205410 *)((struct class_146205410 *)((uint64_t)a1 + 6960)))->dtor();
    ((struct class_1465f5588 *)((struct class_1465f5588 *)((uint64_t)a1 + 6304)))->dtor();
    v2 = (struct s_1450cb0e0_0 *)a1->f0x1888_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 6280);
    }
    a1->f0x1888_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)a1->f0x1880_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 6272);
    }
    a1->f0x1880_64 = 0;
    v4 = (struct s_14255c8d0_0 *)a1->f0x1860_64;
    if (v4 != NULL) {
        sub_14255c8d0(v4, ((struct s_14105c640_32 *)(((char *)((void *)a1)) + 6208)));
    }
    sub_14081c3d0(((struct s_14081c3d0_0 *)(((char *)((void *)a1)) + 4256)));
    a1->f0x1078_64 = (uint64_t)&g_1466dff70;
    if (__builtin_expect(!!(a1->f0x1090_64 != 0), 0)) {
        v5 = (struct s_14081c020_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 4216)));
        if (v5 != NULL) {
            v6 = a1->f0x1088_16;
            if (v6 != 0) {
                v7 = 0;
                do {
                    sub_1453b5fd0(v5->f0x1790_32, ((void *)(v5->f0x1798_64)), *(uint32_u *)(a1->f0x1080_64 + (v7 << 2)), a1->f0x1090_64);
                    v7 = v7 + 1;
                } while (v6 != v7);
            }
        }
    }
    a1->f0x1088_16 = 0;
    a1->f0x1098_64 = 0;
    a1->f0x1078_64 = (uint64_t)&g_146187b70;
    if (a1->f0x108a_16 != 0) {
        v8 = a1->f0x1080_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    sub_14081c490(((struct s_1400065c0_32 *)(((char *)((void *)a1)) + 3720)), 0);
    a1->f0x20_64 = (uint64_t)&g_146563040;
    a1->f0x520_64 = (uint64_t)&g_146563050;
    v9 = a1->f0x554_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = ((char *)((void *)a1)) + 1368;
        v11 = ((uint64_t)v9 << 4) + ((uint64_t)v9 << 7);
        for (;;) {
            VCALL(v10, 0)(v10, 0);
            if (v11 == 144) break;
            v10 = ((char *)(v10)) + 144;
            v11 = v11 - 144;
        }
    }
    a1->f0x550_64 = 16;
    a1->f0x50_64 = (uint64_t)&g_146563050;
    v12 = a1->f0x84_32;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = ((char *)((void *)a1)) + 136;
        v14 = ((uint64_t)v12 << 4) + ((uint64_t)v12 << 7);
        for (;;) {
            VCALL(v13, 0)(v13, 0);
            if (v14 == 144) break;
            v13 = ((char *)(v13)) + 144;
            v14 = v14 - 144;
        }
    }
    a1->f0x80_64 = 8;
    return;
}

void sub_14081c2b0(struct s_14081c2e0_0 *a1)
{
    sub_14081c2c0(a1); return;
}

void sub_14081c2c0(struct s_14081c2e0_0 *a1)
{
    sub_14081c2d0(a1); return;
}

void sub_14081c2d0(struct s_14081c2e0_0 *a1)
{
    sub_14081c2e0(a1); return;
}

void sub_14081c2e0(struct s_14081c2e0_0 *a1)
{
    int8_t v1;
    uint64_t local_8;

    v1 = a1->f0x30_8;
    if (v1 != 255) {
        local_8 = (uint64_t)a1;
        ((fn_t)*(uint64_u *)(g_1463939c8 + ((uint64_t)v1 << 3)))(&local_8, v1, g_1463939c8);
    }
    return;
}

void sub_14081c310(void *a1)
{
    sub_14081c320(((void *)(*(uint64_u *)a1))); return;
}

void sub_14081c320(void *a1)
{
    VCALL(a1, 0)(a1, 0); return;
}

uint64_t sub_14081c330(uint64_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_144d9c130(a1);
    }
    return a1;
}

void sub_14081c360(void *a1)
{
    sub_141511bd0(a1, 10); return;
}

uint64_t class_1465f5588::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1465f5588_vtbl *)((void *)&g_1465f5588));
    v1 = this->f0x90_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return ((fn_t)v1)(((char *)((void *)this)) + 48);
    }
    return v1;
}

void sub_14081c390(struct s_14081c390_0 *a1)
{
    struct class_1466731a0 *v1;

    v1 = (struct class_1466731a0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    ((struct class_1466731d0 *)((struct class_1466731d0 *)((uint64_t)a1 + 32)))->dtor(); return;
}

void sub_14081c3d0(struct s_14081c3d0_0 *a1)
{
    void *v1;

    sub_14081c540(((struct s_14081c540_0 *)(((char *)((void *)a1)) + 1760)));
    v1 = (void *)a1->f0x490_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_14081c410(((struct s_14081c410_0 *)(a1))); return;
}

void sub_14081c410(struct s_14081c410_0 *a1)
{
    struct s_14081c410_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_14081c410_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_140c5ad70(v1->f0x9c_32, ((char *)((void *)a1)) + 840);
    }
    if (a1->f0x3da_16 != 0) {
        v2 = a1->f0x3d0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x2d2_16 != 0) {
        v3 = a1->f0x2c8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (__builtin_expect(!!(a1->f0x2b2_16 != 0), 0)) {
        v4 = a1->f0x2a8_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

uint64_t sub_14081c490(struct s_14081c490_0 *a1, struct s_145b53fc0_0 *a2)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4, v6, v7;
    uint128_t local_28;

    v1 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if (v1 != NULL) {
            local_28 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
            v2 = VCALL(v1, 8)(v1, a2, &local_28);
            if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                a1 = (struct s_14081c490_0 *)v2;
                return (uint64_t)a1;
            }
            v3 = (void *)a1->f0x10_64;
            v4 = VCALL(v3, 13)(v3, a2);
            v5 = (void *)a1->f0x10_64;
            if ((uint8_t)v4 != 0) {
                a1 = (struct s_14081c490_0 *)VCALL(v5, 11)(v5, a2);
                return (uint64_t)a1;
            }
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
        }
        v6 = sub_145b53fc0(a2);
        a1->f0x10_64 = v6;
        a1 = (struct s_14081c490_0 *)v6;
    } else if (v1 != NULL) {
        v7 = VCALL(v1, 0)(v1, 1);
        a1->f0x10_64 = 0;
        a1 = (struct s_14081c490_0 *)v7;
    }
    return (uint64_t)a1;
}

uint64_t sub_14081c540(struct s_14081c540_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    void *v3;

    v1 = a1->f0x38_32;
    v2 = sub_1450903f0(v1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        v3 = (void *)a1->f0x28_64;
        if (v3 != NULL) {
            return VCALL(v3, 3)(v3, 1);
        }
        return v2;
    }
    v4 = v1 & 0x3fffff;
    if (v4 > 127) {
        v2 = v4;
    } else {
        v5 = (uint64_t)v4 * 24;
        if (*(uint32_u *)(g_147646438 + v5) != v1) {
            v2 = (uint64_t)v4 * 3;
        } else {
            sub_140004b40(((struct s_140004b40_0 *)(&g_147647e80)));
            *(uint128_u *)(g_147646430 + v5) = 0;
            v2 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147647e80)))));
        }
    }
    a1->f0x38_32 = 0;
    v3 = (void *)a1->f0x28_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        return VCALL(v3, 3)(v3, 1);
    }
    return v2;
}

void class_146205410::dtor()
{
    uint32_t v1, v3, v4;
    struct s_14081c5d0_32 *v2;
    void *v5;
    struct s_1455ba040_0 *v6;
    uint8_t local_1a;
    uint8_t local_19;

    this->vt = ((struct class_146205410_vtbl *)((void *)&g_146205410));
    v1 = this->f0x20_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL && this->f0x30_8 == 1) {
        v6 = (struct s_1455ba040_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)));
        if (v6 != NULL) {
            local_19 = 255;
            sub_140ac7480(v6, 0xc5d06350, ((uint64_t)(sub_14264b0c0)), this, ((uint64_t)(&local_19)));
            local_1a = 255;
            sub_140ac7480(v6, 0xa420260f, ((uint64_t)(sub_14264b0d0)), this, ((uint64_t)(&local_1a)));
        }
    }
    return;
}
