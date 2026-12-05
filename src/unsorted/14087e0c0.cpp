#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14087e0c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008d70.h"
#include "unsorted/140013790.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140034db0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140060340.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140865b90.h"
#include "unsorted/14087ea40.h"
#include "unsorted/14087ea60.h"
#include "unsorted/141601940.h"
#include "unsorted/1416b0b90.h"
#include "unsorted/1416b0c40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144faf710.h"
#include "unsorted/145054ec0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145155df0.h"
#include "unsorted/14521d280.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145402560.h"

struct class_1463376b8 *class_1463376b8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void sub_14087e0f0(struct s_14087e0f0_0 *a1)
{
    uint64_t v1, v2, v3, v7, v8, v13, v14, v17, v18, v21, v22, v25, v26, v29, v30, v31;
    struct s_14087e0f0_32 *v4, *v10;
    struct s_1416b0c40_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1452e2b10_0 *v9;
    void *v11, *v15, *v19, *v23, *v27;
    uint32_t v12, v16, v20, v24, v28;

    if (a1->f0x14_32 != 0) {
        v1 = 0;
        for (;;) {
            v2 = v1 << 3;
            sub_1416b0c10(((struct s_1416b0c10_0 *)(*(uint64_u *)(a1->f0x18_64 + v2))));
            v3 = *(uint64_u *)(a1->f0x18_64 + v2);
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            v1 = v1 + 1;
            if (v1 >= a1->f0x14_32) break;
        }
    }
    a1->f0x14_32 = 0;
    v4 = (struct s_14087e0f0_32 *)a1->f0x80_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = (struct s_1416b0c40_0 *)a1->f0x228_64;
    if (v5 != NULL) {
        sub_1416b0c40(v5);
        a1->f0x228_64 = 0;
    }
    sub_14087e490(((struct s_14087e490_0 *)(((char *)((void *)a1)) + 160)));
    v6 = (struct s_1450cb0e0_0 *)a1->f0x218_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)a1)) + 536);
    }
    a1->f0x218_64 = 0;
    v7 = a1->f0x168_64;
    if (v7 != 0) {
        ((fn_t)v7)(((uint64_t)a1 + 279) & 0xfffffffffffffff0);
    }
    v8 = a1->f0x100_64;
    if (v8 != 0) {
        ((fn_t)v8)(((uint64_t)a1 + 175) & 0xfffffffffffffff0);
    }
    v9 = (struct s_1452e2b10_0 *)a1->f0x90_64;
    if (v9 != NULL) {
        sub_1452e2b10(v9, a1->f0x88_16);
    }
    a1->f0x90_64 = 0;
    v10 = (struct s_14087e0f0_32 *)a1->f0x80_64;
    if (v10 != NULL) {
        sub_1450cb0e0(((struct s_1400016d0_33 *)(v10)), ((char *)((void *)a1)) + 128);
    }
    a1->f0x80_64 = 0;
    v11 = (void *)a1->f0x68_64;
    v12 = a1->f0x64_32;
    if (v12 != 0) {
        v13 = 0;
        do {
            v14 = *(uint64_u *)(((char *)(v11)) + v13 + 104);
            if (v14 != 0) {
                ((fn_t)v14)(((uint64_t)v11 + 23 + v13) & 0xfffffffffffffff0);
            }
            v13 = v13 + 112;
        } while ((uint64_t)v12 * 112 != v13);
        v11 = (void *)a1->f0x68_64;
    }
    a1->f0x64_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    v15 = (void *)a1->f0x58_64;
    v16 = a1->f0x54_32;
    if (v16 != 0) {
        v17 = 0;
        do {
            v18 = *(uint64_u *)(((char *)(v15)) + v17 + 104);
            if (v18 != 0) {
                ((fn_t)v18)(((uint64_t)v15 + 23 + v17) & 0xfffffffffffffff0);
            }
            v17 = v17 + 112;
        } while ((uint64_t)v16 * 112 != v17);
        v15 = (void *)a1->f0x58_64;
    }
    a1->f0x54_32 = 0;
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    v19 = (void *)a1->f0x48_64;
    v20 = a1->f0x44_32;
    if (v20 != 0) {
        v21 = 0;
        do {
            v22 = *(uint64_u *)(((char *)(v19)) + v21 + 104);
            if (v22 != 0) {
                ((fn_t)v22)(((uint64_t)v19 + 23 + v21) & 0xfffffffffffffff0);
            }
            v21 = v21 + 112;
        } while ((uint64_t)v20 * 112 != v21);
        v19 = (void *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v19 != NULL) {
        sub_144d9c130(((uint64_t)(v19)));
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    v23 = (void *)a1->f0x38_64;
    v24 = a1->f0x34_32;
    if (v24 != 0) {
        v25 = 0;
        do {
            v26 = *(uint64_u *)(((char *)(v23)) + v25 + 104);
            if (v26 != 0) {
                ((fn_t)v26)(((uint64_t)v23 + 23 + v25) & 0xfffffffffffffff0);
            }
            v25 = v25 + 112;
        } while ((uint64_t)v24 * 112 != v25);
        v23 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v23 != NULL) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v27 = (void *)a1->f0x28_64;
    v28 = a1->f0x24_32;
    if (v28 != 0) {
        v29 = 0;
        do {
            v30 = *(uint64_u *)(((char *)(v27)) + v29 + 104);
            if (v30 != 0) {
                ((fn_t)v30)(((uint64_t)v27 + 23 + v29) & 0xfffffffffffffff0);
            }
            v29 = v29 + 112;
        } while ((uint64_t)v28 * 112 != v29);
        v27 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v27 != NULL) {
        sub_144d9c130(((uint64_t)(v27)));
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v31 = a1->f0x18_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}

void sub_14087e490(struct s_14087e490_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x110_32;
    if ((uint8_t)sub_1451565c0(v1, a1->f0x128_32) != 0) {
        if (v1 != -1) {
            a1->f0x110_32 = 0xffffffff;
        }
    }
    a1->f0x160_16 = 0;
    v2 = a1->f0x60_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
    }
    a1->f0x60_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 80) = 0;
    v3 = a1->f0xc8_64;
    if (v3 != 0) {
        ((fn_t)v3)(((uint64_t)a1 + 119) & 0xfffffffffffffff0);
    }
    *(uint128_u *)(((char *)((void *)a1)) + 184) = 0;
    a1->f0xc8_64 = 0;
    return;
}

void class_1463376b8::dtor()
{
    struct s_14087e530_32 *v1;
    uint32_t v2, v4, v6, v8;
    struct s_14087e530_33 *v3;
    struct s_14087e530_34 *v5;
    struct s_14087e530_35 *v7;

    this->vt = ((struct class_1463376b8_vtbl *)((void *)&g_1463376b8));
    v1 = (struct s_14087e530_32 *)this->f0xb40_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_14087e530_33 *)this->f0xb18_64;
    if (v3 != NULL) {
        v4 = v3->f0x228_32;
        v3->f0x228_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = (struct s_14087e530_34 *)this->f0xb10_64;
    if (v5 != NULL) {
        v6 = v5->f0x30_32;
        v5->f0x30_32 = v6 - 1;
        if (v6 == 1) {
            sub_144e3f350(v5);
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    v7 = (struct s_14087e530_35 *)this->f0xaf0_64;
    if (v7 != NULL) {
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            VCALL(&v7->f0x8_64, 0)(((char *)((void *)v7)) + 8, 1);
        }
    }
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)this + 2736)))->dtor_7();
    ((struct class_146680760 *)((struct class_146680760 *)((uint64_t)this + 192)))->ctor();
    sub_145054ec0(((struct s_14019ab30_1 *)(((char *)((void *)this)) + 168)));
    sub_144e3f350(((struct s_140034e90_1 *)(((char *)((void *)this)) + 104)));
    sub_14521d280(((struct s_140b0ad20_0 *)(((char *)((void *)this)) + 32)));
    this->vt = ((struct class_1463376b8_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}

void sub_14087e640(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 8;
    ((struct class_1466806f0 *)((struct class_1466806f0 *)v1))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(v1)));
    }
    return;
}

void class_1466806f0::dtor()
{
    struct s_14087e670_32 *v1;
    uint32_t v2, v4, v6, v8, v11, v12;
    struct s_14087e670_33 *v3;
    struct s_14087e670_34 *v5;
    struct s_14087e670_35 *v7;
    struct s_14087e670_36 *v9;
    struct s_14087e670_37 *v10;

    this->vt = ((struct class_1466806f0_vtbl *)((void *)&g_1466806f0));
    this->f0x8_64 = (uint64_t)&g_146680758;
    v1 = (struct s_14087e670_32 *)this->f0x238_64;
    if (v1 != NULL) {
        v2 = v1->f0x20_32;
        v1->f0x20_32 = v2 - 1;
        if (v2 == 1) {
            sub_14521d280(((struct s_140b0ad20_0 *)(v1)));
            sub_144d9c130(((uint64_t)(v1)));
        }
    }
    v3 = (struct s_14087e670_33 *)this->f0x230_64;
    if (v3 != NULL) {
        v4 = v3->f0x30_32;
        v3->f0x30_32 = v4 - 1;
        if (v4 == 1) {
            sub_144e3f350(v3);
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    v5 = (struct s_14087e670_34 *)this->f0x228_64;
    if (v5 != NULL) {
        v6 = v5->f0x20_32;
        v5->f0x20_32 = v6 - 1;
        if (v6 == 1) {
            sub_14521d280(((struct s_140b0ad20_0 *)(v5)));
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    v7 = (struct s_14087e670_35 *)this->f0x220_64;
    if (v7 != NULL) {
        v8 = v7->f0x30_32;
        v7->f0x30_32 = v8 - 1;
        if (v8 == 1) {
            sub_144e3f350(v7);
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    v9 = (struct s_14087e670_36 *)this->f0x200_64;
    if (v9 != NULL) {
        v10 = (struct s_14087e670_37 *)v9->f0x18_64;
        v11 = v9->f0x10_32;
        v9->f0x10_32 = v11 - 1;
        if (v11 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
        if (v10 != NULL) {
            v12 = v10->f0x10_32;
            v10->f0x10_32 = v12 - 1;
            if (v12 == 1) {
                VCALL(v10, 0)(v10, 1);
            }
        }
    }
    ((struct class_146209118 *)((struct class_146209118 *)((uint64_t)this + 64)))->ctor_6();
    this->f0x8_64 = (uint64_t)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(((char *)((void *)this)) + 8))); return;
}

uint64_t class_146680760::ctor()
{
    struct class_146680760 *self = this;
    void *v1, *v4, *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22;
    struct s_14087e7a0_32 *v2;
    uint32_t v3, v6, v8;
    struct s_14087e7a0_33 *v5;
    uint64_t v7, v10;

    self->vt = ((struct class_146680760_vtbl *)((void *)&g_146680760));
    self->f0x8_64 = (uint64_t)&g_146680788;
    v1 = (void *)self->f0x930_64;
    if (v1 != NULL) {
        v2 = ((struct s_1400189b0_35 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            v3 = v2->f0x10_32;
            v2->f0x10_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
        sub_144d9c130(((uint64_t)(v1)));
    }
    v4 = (void *)self->f0x928_64;
    if (v4 != NULL) {
        v5 = ((struct s_1400189b0_35 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            v6 = v5->f0x10_32;
            v5->f0x10_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
        }
        sub_144d9c130(((uint64_t)(v4)));
    }
    v7 = self->f0x888_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    self->f0x888_64 = 0;
    self->f0x890_32 = 0;
    v8 = self->f0x794_32;
    if (v8 != 0) {
        v9 = ((char *)((void *)self)) + 1952;
        v10 = (uint64_t)v8 * 112;
        do {
            VCALL(v9, 0)(v9, 0);
            v9 = ((char *)(v9)) + 112;
            v10 = v10 - 112;
        } while (v10 != 0);
    }
    self->f0x790_64 = 2;
    v11 = (void *)self->f0x690_64;
    if (v11 != NULL) {
        sub_14087ea40(v11);
        self->f0x6a0_64 = 0;
        *(uint128_u *)&self->f0x690_64 = 0;
    }
    v12 = (void *)self->f0x678_64;
    if (v12 != NULL) {
        sub_14087ea40(v12);
        self->f0x688_64 = 0;
        *(uint128_u *)&self->f0x678_64 = 0;
    }
    v13 = (void *)self->f0x428_64;
    if (v13 != NULL) {
        VCALL(v13, 0)(v13, 0);
        sub_14087ea40(((void *)(self->f0x428_64)));
        self->f0x428_64 = 0;
    }
    v14 = (void *)self->f0x368_64;
    if (v14 != NULL) {
        v15 = (void *)self->f0x370_64;
        if (v14 != v15) {
            do {
                v16 = ((char *)(v14)) + 24;
                v17 = *(ptr_u *)v16;
                if (v17 != NULL) {
                    VCALL(v17, 0)(v17, 0);
                    sub_14087ea40(((void *)(*(uint64_u *)v16)));
                    *(uint64_u *)v16 = 0;
                }
                v14 = ((char *)(v14)) + 80;
            } while (v14 != v15);
            v14 = (void *)self->f0x368_64;
        }
        sub_14087ea40(v14);
        self->f0x378_64 = 0;
        *(uint128_u *)&self->f0x368_64 = 0;
    }
    v18 = (void *)self->f0x180_64;
    if (v18 != NULL) {
        VCALL(v18, 0)(v18, 0);
        sub_14087ea40(((void *)(self->f0x180_64)));
        self->f0x180_64 = 0;
    }
    v19 = (void *)self->f0xc0_64;
    if (v19 == NULL) {
        return sub_14087ea60(self);
    }
    v20 = (void *)self->f0xc8_64;
    if (v19 != v20) {
        do {
            v21 = ((char *)(v19)) + 24;
            v22 = *(ptr_u *)v21;
            if (v22 != NULL) {
                VCALL(v22, 0)(v22, 0);
                sub_14087ea40(((void *)(*(uint64_u *)v21)));
                *(uint64_u *)v21 = 0;
            }
            v19 = ((char *)(v19)) + 80;
        } while (v19 != v20);
        v19 = (void *)self->f0xc0_64;
    }
    sub_14087ea40(v19);
    self->f0xd0_64 = 0;
    *(uint128_u *)&self->f0xc0_64 = 0;
    return sub_14087ea60(self);
}
