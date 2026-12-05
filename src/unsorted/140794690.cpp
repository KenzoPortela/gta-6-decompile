#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140794690.h"
#include "unsorted/140001000.h"
#include "unsorted/140004550.h"
#include "unsorted/140008d70.h"
#include "unsorted/140038160.h"
#include "unsorted/140084520.h"
#include "unsorted/1400b4580.h"
#include "unsorted/14044e500.h"
#include "unsorted/140555680.h"
#include "unsorted/14055dce0.h"
#include "unsorted/140673a00.h"
#include "unsorted/140a17250.h"
#include "unsorted/140f9e2c0.h"
#include "unsorted/141286510.h"
#include "unsorted/1412de9c0.h"
#include "unsorted/141f97f40.h"
#include "unsorted/141f98080.h"
#include "unsorted/14269be90.h"
#include "unsorted/144da6330.h"
#include "unsorted/144e65220.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450f7570.h"
#include "unsorted/1450f75c0.h"
#include "unsorted/1450f7620.h"
#include "unsorted/1452fc3f0.h"
#include "unsorted/1453e11f0.h"
#include "unsorted/1455b1870.h"
#include "unsorted/1455db8cc.h"

struct class_14618cd18 *sub_140794690(struct s_140794690_0 *a1)
{
    struct s_140794690_32 *v1;
    struct class_14618cd18 *v2;
    uint8_t local_30[24];

    v1 = (struct s_140794690_32 *)a1->f0x0_64;
    v2 = (struct class_14618cd18 *)v1->f0x8_64;
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_30)), v1, a1->f0x10_64, a1->f0x8_32);
    if (v2 != NULL) {
        ((struct class_14618cd18 *)(v2))->ctor(local_30);
    }
    sub_1450f75c0(((void *)(a1->f0x0_64)));
    *(uint64_u *)a1->f0x0_64 = 0;
    sub_1450f7570(*(uint64_u *)&local_30[16]);
    return v2;
}

struct class_14618cd18 *class_14618cd18::ctor(void *a2)
{
    this->ctor_2(a2);
    this->vt = ((struct class_14618cd18_vtbl *)((void *)&g_14618cd18));
    sub_1452fc440(((char *)((void *)this)) + 248);
    sub_140794730(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 240);
    return this;
}

void sub_140794730(void *a1, void *a2)
{
    struct s_140794730_32 *v1;
    uint16_t v2;
    uint32_t v3;
    uint64_t v4, v5;

    if (*(uint64_u *)a2 == 0) {
        return;
    }
    sub_140038160(a1, a2);
    v1 = ((struct s_140794730_32 *)(*(ptr_u *)a2));
    v2 = v1->f0x6_16;
    if (v2 != 0) {
        v3 = v1->f0x4_32;
        v4 = 0;
        do {
            v5 = *(uint64_u *)a2 + *(uint32_u *)(((char *)((void *)v1)) + (v4 << 3) + 16);
            v4 = v4 + 1;
            *(uint64_u *)(v5 + 80) = *(uint32_u *)(v5 + 76) != 0 ? v5 + (uint16_t)((uint16_t)v3 > 96 ? v3 : 96) : 0;
        } while (v2 != v4);
    }
    return;
}

struct class_14618cd18 *class_14618cd18::ctor_2(void *a2)
{
    uint16_t v1, v4, v11;
    uint64_t v2, v3, v5, v6, v8, v9, v14, v18, v19, v25, v26, v31, v33;
    uint8_t v7;
    struct s_1407947a0_33 *v10;
    void *v12, *v17, *v23, *v30, *v32;
    uint128_t v13, v24, v27;
    struct s_1407947a0_34 *v15;
    struct s_1407947a0_35 *v16;
    uint32_t v20, v21, v28;
    int16_t v22, v29;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_14618cd18_vtbl *)((void *)&g_14618cd18));
    sub_14044e500(((char *)((void *)this)) + 16);
    sub_140a17250(((char *)((void *)this)) + 56);
    sub_14269be90(((char *)((void *)this)) + 72);
    sub_1412de9c0(((char *)((void *)this)) + 80);
    sub_141f97f40(((char *)((void *)this)) + 88);
    sub_140555680(((char *)((void *)this)) + 144);
    sub_140f9e2c0(((char *)((void *)this)) + 160);
    sub_144e65220(((char *)((void *)this)) + 168);
    sub_141286510(((char *)((void *)this)) + 232);
    if (this->f0x18_64 != 0) {
        v1 = this->f0x30_16;
        sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 24);
        if (v1 != 0) {
            v2 = this->f0x18_64;
            if (v2 != 0) {
                v3 = 0;
                for (;;) {
                    if (v2 != 0) {
                        ((struct class_1462090c0 *)((struct class_1462090c0 *)(v2 + v3)))->ctor(a2);
                    }
                    if ((uint64_t)v1 * 272 - 272 == v3) break;
                    v2 = this->f0x18_64;
                    v3 = v3 + 272;
                }
            }
        }
    }
    if (this->f0x20_64 != 0) {
        sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 32);
    }
    if (this->f0x28_64 != 0) {
        v4 = this->f0x36_16;
        sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 40);
        if (v4 != 0) {
            v5 = this->f0x28_64;
            if (v5 != 0) {
                v6 = 0;
                for (;;) {
                    if (v5 != 0) {
                        sub_14269bfb0(((struct s_14269bfb0_0 *)(v5 + v6)), a2);
                    }
                    if ((uint64_t)((uint32_t)((uint64_t)v4 * 5) << 4) - 80 == v6) break;
                    v5 = this->f0x28_64;
                    v6 = v6 + 80;
                }
            }
        }
    }
    if (this->f0x98_64 != 0) {
        v7 = this->f0xda_8;
        sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 152);
        if (v7 != 0) {
            v8 = this->f0x98_64;
            if (v8 != 0) {
                v9 = 0;
                for (;;) {
                    if (v8 != 0) {
                        sub_141f98080(((void *)(v8 + v9)));
                    }
                    if (((uint64_t)v7 << 3) - 8 == v9) break;
                    v8 = this->f0x98_64;
                    v9 = v9 + 8;
                }
            }
        }
    }
    v10 = (struct s_1407947a0_33 *)sub_144f97130(16);
    if (v10 != NULL) {
        v10->f0x0_64 = 0;
        v10->f0x8_8 = 0;
    }
    this->f0x40_64 = (uint64_t)v10;
    v11 = this->f0x30_16;
    if (v11 >= 2) {
        v12 = (void *)this->f0x18_64;
        v13 = *(uint128_u *)(((char *)(v12)) + 16);
        v14 = 0;
        do {
            *(uint128_u *)(((char *)(v12)) + v14 + 288) = v13;
            v14 = v14 + 272;
        } while ((uint64_t)((uint32_t)v11 - 1) * 272 != v14);
    }
    if (this->f0x36_16 > 1023) {
        this->f0x10_64 = 0;
    } else {
        v15 = (struct s_1407947a0_34 *)this->f0x10_64;
        if (v15 != NULL) {
            v16 = ((struct s_140084730_32 *)(*(ptr_u *)&g_149fe6500));
            v15->f0x28_64 = v15->f0x28_64 | v16->f0x1a0_64;
            v15->f0x30_64 = v16->f0x1a8_64;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = (void *)*(uint64_t __seg_gs *)0x58;
        v18 = *(uint64_u *)v17 + 5192;
        v19 = *(uint64_u *)v18;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v17)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v19 = *(uint64_u *)v18;
    }
    *(uint64_u *)v18 = 0;
    sub_1453e11f0(((struct s_14002ca80_1 *)(this)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v18 = v19;
    v20 = this->f0xb8_32;
    if (((uint8_t)v20 & 0x20) != 0) {
        v21 = v20;
    } else {
        v22 = this->f0x34_16;
        if (v22 >= 1) {
            v23 = (void *)this->f0x20_64;
            __unknown("unlifted vcvtps2ph",   1.0f,   &v24);
            v25 = 0;
            do {
                v26 = (uint64_t)v23 + v25 + 106;
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)v26,   &v27);
                if ((f32_lessgreater(as_f32((uint32_t)v27), 0.0f) | f32_unordered(as_f32((uint32_t)v27), 0.0f)) == 0) {
                    *(uint16_u *)v26 = v24;
                }
                v25 = v25 + 112;
            } while ((uint64_t)((int64_t)v22 * 112) != v25);
        }
        v28 = v20 | 0x20;
        this->f0xb8_32 = v28;
        v21 = v28;
    }
    if (!((v21 >> 30) & 1)) {
        v29 = this->f0x34_16;
        if (v29 >= 1) {
            v30 = (void *)this->f0x20_64;
            v31 = 0;
            do {
                v32 = ((char *)(v30)) + v31;
                v33 = *(uint64_u *)v32;
                *(uint64_u *)v32 = ((uint64_t)((uint32_t)v33 & 0x800000) << 12) | (v33 & 0xfffffff7ffffffff);
                v31 = v31 + 112;
            } while ((uint64_t)((int64_t)v29 * 112) != v31);
        }
        this->f0xb8_32 = v21 | 0x40000000;
    }
    sub_1455b1870(this);
    if (0.0f > this->f0xbc_f32) {
        this->f0xe0_8 = 0;
    }
    return this;
}
