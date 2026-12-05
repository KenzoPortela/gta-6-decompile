#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c7a360.h"
#include "unsorted/140001000.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/140066ae0.h"
#include "unsorted/1400738c0.h"
#include "unsorted/140151590.h"
#include "unsorted/1401516f0.h"
#include "unsorted/140151770.h"
#include "unsorted/140155240.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/14047edd0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1409487d0.h"
#include "unsorted/140a2c890.h"
#include "unsorted/140c7a950.h"
#include "unsorted/140c7a9e0.h"
#include "unsorted/143cb2460.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144f21090.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/14558bf40.h"

void sub_140c7a360(struct s_140c7a360_0 *a1, uint32_t a2, struct class_1465a8df0 *a3)
{
    uint32_t v1, v4, v9, v10, v11;
    void *v2, *v3;
    uint64_t v5, v7, v12, v13, v14;
    int8_t v6;
    struct s_140c7a360_32 *v8;
    bool v15;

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
    v4 = a2 & 0x1ffff;
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)(*(uint32_u *)&g_14abbeecc * v4 + 70) << 1)) = 0xffff;
    v6 = *(uint8_t *)(g_14abbf424 + v5);
    if (v6 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v5) + ((uint64_t)(v4 * *(uint32_u *)(g_14abbf3c4 + v5) + v6) << 1)) = 0xffff;
    }
    v7 = sub_144f21090(a3, 169);
    if (a3 == NULL || (uint8_t)v7 != 0) {
        return;
    }
    ((struct class_1465a8df0 *)(a3))->ctor_3();
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab218));
    v9 = ((uint64_t)a3 - v8->f0x0_64) / v8->f0x8_32;
    v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v11 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
    v12 = v8->f0x20_64;
    v8->f0x10_32 = v8->f0x10_32 - 1;
    v13 = v11 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v8->f0x28_64 + (v13 << 2)) = ((uint32_t)v12 & 0x1ffff) | (v11 & 0xfffe0000);
        v14 = v8->f0x20_64;
        v15 = v12 == v14;
        v8->f0x20_64 = v15 ? ((v12 & 0xffffffff00000000) | v13) + 0x100000000 : v14;
        if (v12 != v14) {
            v12 = v15 ? v12 : v14;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v8->f0x18_64 != 0), 0)) {
        sub_140189080(v8, a3); return;
    }
    return;
}

void sub_140c7a500(struct s_140c7a500_0 *a1, struct s_140c7a500_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v3, *v5, *v6;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    v4 = *(uint32_u *)&g_14993395c;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_149933960;
        v6 = v5;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v6)) + 8))(*(uint64_u *)v6);
            v6 = ((char *)(v6)) + 16;
        } while ((uint64_t)v6 != ((uint64_t)v4 << 4) + (uint64_t)v5);
    }
    ((struct class_146377e70 *)((struct class_146377e70 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_146377e70::vf2()
{
    if (__builtin_expect(!!((this->f0x8_8 & 1) == 0), 0)) {
        this->vt->vf4(this);
    }
    this->f0xdb1_8 = 1;
    return;
}

void sub_140c7a5b0(struct s_140c7a5b0_0 *a1, uint64_t a2)
{
    struct s_140c7a5b0_33 *v1;
    struct s_140c7a5b0_34 *v2;
    uint32_t v3;

    if ((int32_t)a1->f0x4_32 >= 61) {
        v1 = ((struct s_140151770_33 *)(*(ptr_u *)(a1->f0x8_64 + 480)));
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab798));
            v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

void sub_140c7a5f0(struct s_140c7a5f0_0 *a1, uint64_t a2)
{
    struct s_140c7a5f0_33 *v1;
    struct s_140c7a5f0_34 *v2;
    struct s_140c7a5f0_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 170) {
        return;
    }
    v1 = ((struct s_140c7a5f0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1352)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140c7a5f0_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab218));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140c7a5f0_34 *)v1->f0x10_64;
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

void class_1465a8df0::ctor_3()
{
    struct s_1452e2b10_0 *v1;
    uint64_t v2, v4, v13, v19, v28, v33;
    uint32_t v3, v10, v11, v17, v18, v25, v26, v32;
    void *v5, *v6, *v8, *v12, *v14, *v20, *v21, *v23, *v27, *v29;
    int32_t v7, v15, v22, v30;
    struct s_1452e2b10_0 *v9;
    struct s_1450cb0e0_0 *v16;
    struct s_1452e2b10_0 *v24;
    struct s_1450cb0e0_0 *v31;

    v1 = (struct s_1452e2b10_0 *)this->f0xda0_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0xd98_16);
    }
    this->f0xda0_64 = 0;
    ((struct class_1463cbe70 *)((struct class_1463cbe70 *)((uint64_t)this + 1600)))->dtor();
    v2 = this->f0x628_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)this + 1495) & 0xfffffffffffffff0);
    }
    v3 = this->f0x4bc_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = ((char *)((void *)this)) + v4;
            v6 = ((char *)(v5)) + 1220;
            v7 = *(uint32_u *)v6;
            if (v7 >= 0) goto continue_b6;
            v8 = ((char *)(v5)) + 1232;
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
            if (v9 == NULL) {
                v10 = v7;
            } else {
                sub_1452e2b10(v9, *(uint16_u *)(((char *)(v5)) + 1224));
                v10 = *(uint32_u *)v6;
            }
            *(uint64_u *)v8 = 0;
            *(uint32_u *)v6 = v10 & 0x7fffffff;
        continue_b6:
            v4 = v4 + 24;
        } while (((uint64_t)v3 << 3) + ((uint64_t)v3 << 4) != v4);
    }
    this->f0x4b8_64 = 8;
    v11 = this->f0x3d4_32;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = ((char *)((void *)this)) + 992;
        v13 = (uint64_t)v11 << 4;
        for (;;) {
            v14 = ((char *)(v12)) - 4;
            v15 = *(uint32_u *)v14;
            if (__builtin_expect(!!(v15 < 0), 0)) {
                v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)v12));
                if (v16 == NULL) {
                    v17 = v15;
                } else {
                    sub_1450cb0e0(v16, v12);
                    v17 = *(uint32_u *)v14;
                }
                *(uint64_u *)v12 = 0;
                *(uint32_u *)v14 = v17 & 0x7fffffff;
            }
            if (v13 == 16) break;
            v12 = ((char *)(v12)) + 16;
            v13 = v13 - 16;
        }
    }
    this->f0x3d0_64 = 14;
    v18 = this->f0x28c_32;
    if (v18 != 0) {
        v19 = 0;
        do {
            v20 = ((char *)((void *)this)) + v19;
            v21 = ((char *)(v20)) + 660;
            v22 = *(uint32_u *)v21;
            if (v22 >= 0) goto continue_b15;
            v23 = ((char *)(v20)) + 672;
            v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)v23));
            if (v24 == NULL) {
                v25 = v22;
            } else {
                sub_1452e2b10(v24, *(uint16_u *)(((char *)(v20)) + 664));
                v25 = *(uint32_u *)v21;
            }
            *(uint64_u *)v23 = 0;
            *(uint32_u *)v21 = v25 & 0x7fffffff;
        continue_b15:
            v19 = v19 + 24;
        } while (((uint64_t)v18 << 3) + ((uint64_t)v18 << 4) != v19);
    }
    this->f0x288_64 = 8;
    v26 = this->f0x1a4_32;
    if (__builtin_expect(!!(v26 != 0), 0)) {
        v27 = ((char *)((void *)this)) + 432;
        v28 = (uint64_t)v26 << 4;
        for (;;) {
            v29 = ((char *)(v27)) - 4;
            v30 = *(uint32_u *)v29;
            if (v30 < 0) {
                v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)v27));
                if (v31 == NULL) {
                    v32 = v30;
                } else {
                    sub_1450cb0e0(v31, v27);
                    v32 = *(uint32_u *)v29;
                }
                *(uint64_u *)v27 = 0;
                *(uint32_u *)v29 = v32 & 0x7fffffff;
            }
            if (v28 == 16) break;
            v27 = ((char *)(v27)) + 16;
            v28 = v28 - 16;
        }
    }
    this->f0x1a0_64 = 14;
    v33 = this->f0x100_64;
    if (__builtin_expect(!!(v33 != 0), 0)) {
        ((fn_t)v33)(((uint64_t)this + 175) & 0xfffffffffffffff0);
    }
    this->vt = ((struct class_1465a8df0_vtbl *)((void *)&g_1465a8df0));
    this->f0x40_64 = 4;
    this->f0x10_64 = 4;
    return;
}

void class_1463cbe70::dtor()
{
    this->vt = ((struct class_1463cbe70_vtbl *)((void *)&g_1463cbe70));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)this)) + 1856)));
    ((struct class_1465f5ad0 *)((struct class_1465f5ad0 *)((uint64_t)this + 1456)))->dtor();
    ((struct class_1465f5ad0 *)((struct class_1465f5ad0 *)((uint64_t)this + 1056)))->dtor();
    ((struct class_1465f5ad0 *)((struct class_1465f5ad0 *)((uint64_t)this + 648)))->dtor();
    ((struct class_1465f5ad0 *)((struct class_1465f5ad0 *)((uint64_t)this + 248)))->dtor();
    sub_140c7a950(((struct class_1461fcc50 *)(this))); return;
}
