#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141162000.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1400050a0.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140073530.h"
#include "unsorted/140188d30.h"
#include "unsorted/140369600.h"
#include "unsorted/140436b00.h"
#include "unsorted/140437050.h"
#include "unsorted/140437190.h"
#include "unsorted/140d85ed0.h"
#include "unsorted/140e28840.h"
#include "unsorted/141162450.h"
#include "unsorted/1411625e0.h"
#include "unsorted/141162710.h"
#include "unsorted/1411628f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14501e9e0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14525fbb0.h"
#include "unsorted/14526d8a0.h"

struct class_146400770 *class_146400770::vf0(uint32_t a2)
{
    struct s_141162000_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e660));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146400770::ctor()
{
    uint32_t v1, v3, v7, v8, v9, v17, v18, v19, v24;
    struct s_1411620e0_34 *v2;
    void *v4, *v14;
    struct s_1450cb0e0_0 *v5;
    struct s_1411620e0_35 *v6;
    uint64_t v10, v11, v12, v20, v21, v22, v26;
    bool v13, v23;
    struct s_1450cb0e0_0 *v15;
    struct s_1411620e0_33 *v16;
    struct s_1411620e0_32 *v25, *v27;
    uint64_t local_38;
    uint8_t local_30[16];

    this->vt = ((struct class_146400770_vtbl *)((void *)&g_146400770));
    sub_1411628f0(this);
    v1 = this->f0xc0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                if ((uint8_t)sub_14526df80(((struct s_1403693c0_0 *)(this->f0x18_64)), (uint8_t)this->f0xfc_32) == 0) {
                    sub_140437190(this);
                } else {
                    sub_140437050(this);
                }
            }
        }
    }
    sub_141162710(this);
    v4 = (void *)this->f0x20_64;
    if (v4 != NULL) {
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            sub_1450cb0e0(v5, v4);
        }
        *(uint64_u *)v4 = 0;
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e728));
        v7 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
        v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        v9 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
        v10 = v6->f0x20_64;
        v6->f0x10_32 = v6->f0x10_32 - 1;
        v11 = v9 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v6->f0x28_64 + (v11 << 2)) = ((uint32_t)v10 & 0x1ffff) | (v9 & 0xfffe0000);
            v12 = v6->f0x20_64;
            v13 = v10 == v12;
            v6->f0x20_64 = v13 ? ((v10 & 0xffffffff00000000) + 0x100000000) | v11 : v12;
            if (v10 != v12) {
                v10 = v13 ? v10 : v12;
            } else {
                break;
            }
        }
        if (v6->f0x18_64 != 0) {
            sub_140189080(v6, v4);
        }
    }
    this->f0x20_64 = 0;
    sub_1411625e0(this);
    v14 = (void *)this->f0x30_64;
    if (v14 != NULL) {
        v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)v14));
        if (v15 != NULL) {
            sub_1450cb0e0(v15, v14);
        }
        *(uint64_u *)v14 = 0;
        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e728));
        v17 = ((uint64_t)v14 - v16->f0x0_64) / v16->f0x8_32;
        v18 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
        v19 = v18 < 0xfffe0000 ? v18 + 0x20000 : (v17 & 0x1ffff) | 0x20000;
        v20 = v16->f0x20_64;
        v16->f0x10_32 = v16->f0x10_32 - 1;
        v21 = v19 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v16->f0x28_64 + (v21 << 2)) = ((uint32_t)v20 & 0x1ffff) | (v19 & 0xfffe0000);
            v22 = v16->f0x20_64;
            v23 = v20 == v22;
            v16->f0x20_64 = v23 ? ((v20 & 0xffffffff00000000) + 0x100000000) | v21 : v22;
            if (v20 != v22) {
                v20 = v23 ? v20 : v22;
            } else {
                break;
            }
        }
        if (v16->f0x18_64 != 0) {
            sub_140189080(v16, v14);
        }
    }
    this->f0x30_64 = 0;
    sub_141162550(this);
    v24 = this->f0xcc_32;
    if (v24 != 0) {
        sub_140073530(((struct class_14670d520 *)(local_30)), v24, this->f0xd0_32);
        ((struct class_14670d520 *)((struct class_14670d520 *)local_30))->vf3();
        sub_14525fbb0(&local_38);
        this->f0xcc_64 = local_38;
    }
    v25 = (struct s_1411620e0_32 *)this->f0x118_64;
    if (v25 != NULL) {
        VCALL(v25, 0)(v25, 1);
    }
    sub_1411624d0(this);
    sub_141162450(((char *)((void *)this)) + 360, 0);
    this->f0x15c_32 = 0;
    v26 = this->f0x160_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    this->f0x158_32 = 0;
    this->f0x160_64 = 0;
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 320)));
    v27 = (struct s_1411620e0_32 *)this->f0x118_64;
    if (v27 != NULL) {
        sub_1450cb0e0(((struct s_1400016d0_33 *)(v27)), ((char *)((void *)this)) + 280);
    }
    this->f0x118_64 = 0;
    sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)this)) + 56)));
    return;
}
