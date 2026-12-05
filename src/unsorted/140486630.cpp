#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140486630.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005420.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/1401881b0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403c9430.h"
#include "unsorted/1403dee50.h"
#include "unsorted/14042a940.h"
#include "unsorted/1431b82a0.h"
#include "unsorted/1431b82c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14529ffb0.h"
#include "unsorted/14529fff0.h"
#include "unsorted/14534b5a0.h"
#include "unsorted/145376d50.h"
#include "unsorted/145402560.h"
#include "unsorted/1454d6430.h"
#include "unsorted/1455060a0.h"

void class_1463cda50::dtor()
{
    this->vt = ((struct class_1463cda50_vtbl *)((void *)&g_1463cda50));
    sub_14529fff0(((struct class_1463cda20 *)(this)));
    ((struct class_1463cda20 *)((struct class_1463cda20 *)this))->dtor(); return;
}

void class_1463cda20::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1463cda20_vtbl *)((void *)&g_1463cda20));
    sub_14529fff0(this);
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    ((struct class_14671af50 *)((struct class_14671af50 *)this))->dtor(); return;
}

struct class_146705a30 *class_146705a30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_146703e10 *class_146703e10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14670ab60 *class_14670ab60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_140486740(struct s_140486740_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v7, *v8, *v10, *v11, *v13, *v14, *v16, *v17, *v19, *v20, *v22, *v23, *v25, *v26,
        *v28, *v29, *v31, *v32, *v34, *v35, *v37, *v38, *v40, *v41, *v43, *v44, *v46, *v47, *v49, *v50;
    uint64_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((char *)(v2)) + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
            *(uint32_u *)(((char *)(v4)) + 28) = 0;
            v5 = ((char *)(v4)) + 32;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(((char *)(v4)) + 24) = 0;
            *(uint64_u *)v5 = 0;
        }
        v7 = ((char *)(v4)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            *(uint32_u *)(((char *)(v4)) + 52) = 0;
            v8 = ((char *)(v4)) + 56;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(((char *)(v4)) + 48) = 0;
            *(uint64_u *)v8 = 0;
        }
        v10 = ((char *)(v4)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            *(uint32_u *)(((char *)(v4)) + 76) = 0;
            v11 = ((char *)(v4)) + 80;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(((char *)(v4)) + 72) = 0;
            *(uint64_u *)v11 = 0;
        }
        v13 = ((char *)(v4)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            *(uint32_u *)(((char *)(v4)) + 100) = 0;
            v14 = ((char *)(v4)) + 104;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(((char *)(v4)) + 96) = 0;
            *(uint64_u *)v14 = 0;
        }
        v16 = ((char *)(v4)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            *(uint32_u *)(((char *)(v4)) + 124) = 0;
            v17 = ((char *)(v4)) + 128;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)(((char *)(v4)) + 120) = 0;
            *(uint64_u *)v17 = 0;
        }
        v19 = ((char *)(v4)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            *(uint32_u *)(((char *)(v4)) + 148) = 0;
            v20 = ((char *)(v4)) + 152;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)(((char *)(v4)) + 144) = 0;
            *(uint64_u *)v20 = 0;
        }
        v22 = ((char *)(v4)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
            *(uint32_u *)(((char *)(v4)) + 172) = 0;
            v23 = ((char *)(v4)) + 176;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint32_u *)(((char *)(v4)) + 168) = 0;
            *(uint64_u *)v23 = 0;
        }
        v25 = ((char *)(v4)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            *(uint32_u *)(((char *)(v4)) + 196) = 0;
            v26 = ((char *)(v4)) + 200;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)(((char *)(v4)) + 192) = 0;
            *(uint64_u *)v26 = 0;
        }
        v28 = ((char *)(v4)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            *(uint32_u *)(((char *)(v4)) + 220) = 0;
            v29 = ((char *)(v4)) + 224;
            v30 = *(uint64_u *)v29;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            *(uint32_u *)(((char *)(v4)) + 216) = 0;
            *(uint64_u *)v29 = 0;
        }
        v31 = ((char *)(v4)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            *(uint32_u *)(((char *)(v4)) + 244) = 0;
            v32 = ((char *)(v4)) + 248;
            v33 = *(uint64_u *)v32;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            *(uint32_u *)(((char *)(v4)) + 240) = 0;
            *(uint64_u *)v32 = 0;
        }
        v34 = ((char *)(v4)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
            *(uint32_u *)(((char *)(v4)) + 268) = 0;
            v35 = ((char *)(v4)) + 272;
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint32_u *)(((char *)(v4)) + 264) = 0;
            *(uint64_u *)v35 = 0;
        }
        v37 = ((char *)(v4)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
            *(uint32_u *)(((char *)(v4)) + 292) = 0;
            v38 = ((char *)(v4)) + 296;
            v39 = *(uint64_u *)v38;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            *(uint32_u *)(((char *)(v4)) + 288) = 0;
            *(uint64_u *)v38 = 0;
        }
        v40 = ((char *)(v4)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
            *(uint32_u *)(((char *)(v4)) + 316) = 0;
            v41 = ((char *)(v4)) + 320;
            v42 = *(uint64_u *)v41;
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            *(uint32_u *)(((char *)(v4)) + 312) = 0;
            *(uint64_u *)v41 = 0;
        }
        v43 = ((char *)(v4)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
            *(uint32_u *)(((char *)(v4)) + 340) = 0;
            v44 = ((char *)(v4)) + 344;
            v45 = *(uint64_u *)v44;
            if (v45 != 0) {
                sub_144d9c130(v45);
            }
            *(uint32_u *)(((char *)(v4)) + 336) = 0;
            *(uint64_u *)v44 = 0;
        }
        v46 = ((char *)(v4)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
            *(uint32_u *)(((char *)(v4)) + 364) = 0;
            v47 = ((char *)(v4)) + 368;
            v48 = *(uint64_u *)v47;
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
            *(uint32_u *)(((char *)(v4)) + 360) = 0;
            *(uint64_u *)v47 = 0;
        }
        v49 = ((char *)(v4)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
            *(uint32_u *)(((char *)(v4)) + 388) = 0;
            v50 = ((char *)(v4)) + 392;
            v51 = *(uint64_u *)v50;
            if (v51 != 0) {
                sub_144d9c130(v51);
            }
            *(uint32_u *)(((char *)(v4)) + 384) = 0;
            *(uint64_u *)v50 = 0;
        }
        v3 = v3 + 400;
        if ((uint64_t)v1 * 400 == v3) break;
    }
    a1->f0x4_32 = 0;
    return;
}

void class_14670ab60::dtor()
{
    struct s_144e510e0_0 *v1;

    this->vt = ((struct class_14670ab60_vtbl *)((void *)&g_14670ab60));
    v1 = (struct s_144e510e0_0 *)this->f0x98_64;
    if (v1 != NULL) {
        sub_144e510e0(v1);
        sub_144d9c130(((uint64_t)(v1)));
        this->f0x98_64 = 0;
    }
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}

void class_146703e10::dtor()
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_140486cd0_32 *v4;
    void *v5;

    this->vt = ((struct class_146703e10_vtbl *)((void *)&g_146703e10));
    v1 = this->f0x204_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_140108a20_32 *)(*(ptr_u *)(this->f0x208_64 + (v2 << 3))));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, (v4->f0x10_8 & 2) == 0);
                v3 = this->f0x204_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x204_32 = 0;
    v5 = (void *)this->f0x208_64;
    if ((uint64_t)this + 528 != (uint64_t)v5 && v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x200_64 = 6;
    this->f0x208_64 = 0;
    ((struct class_146705a30 *)((struct class_146705a30 *)this))->dtor(); return;
}

void class_146705a30::dtor()
{
    struct s_140486d70_32 *v1, *v9;
    struct s_140486d70_33 *v2;
    struct class_14633ab50 *v3;
    struct s_140486d70_34 *v4;
    void *v5, *v6, *v7, *v8;

    this->vt = ((struct class_146705a30_vtbl *)((void *)&g_146705a30));
    v1 = (struct s_140486d70_32 *)this->f0x160_64;
    if (v1 != NULL && v1->f0x10_64 == 0) {
        VCALL(v1, 0)(v1, 1);
        sub_1454d6430(((char *)((void *)this)) + 352, 0);
    }
    v2 = (struct s_140486d70_33 *)this->f0x168_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, (v2->f0x10_8 & 2) == 0);
    }
    v3 = (struct class_14633ab50 *)this->f0x158_64;
    if (v3 != NULL) {
        ((struct class_14633ab50 *)(v3))->dtor();
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab731d8));
        sub_1455060a0(v4, v3);
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, v3);
        }
        this->f0x158_64 = 0;
    }
    this->f0x1b8_64 = (uint64_t)&g_146688308;
    v5 = (void *)this->f0x1c0_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, (uint32_t)this->f0x1c8_8 ^ 1);
        this->f0x1c0_64 = 0;
    }
    this->f0x1a0_64 = (uint64_t)&g_146711978;
    v6 = (void *)this->f0x1a8_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, (uint32_t)this->f0x1b0_8 ^ 1);
        this->f0x1a8_64 = 0;
    }
    this->f0x188_64 = (uint64_t)&g_146711978;
    v7 = (void *)this->f0x190_64;
    if (v7 != NULL) {
        VCALL(v7, 0)(v7, (uint32_t)this->f0x198_8 ^ 1);
        this->f0x190_64 = 0;
    }
    this->f0x170_64 = (uint64_t)&g_146688308;
    v8 = (void *)this->f0x178_64;
    if (v8 != NULL) {
        VCALL(v8, 0)(v8, (uint32_t)this->f0x180_8 ^ 1);
        this->f0x178_64 = 0;
    }
    v9 = (struct s_140486d70_32 *)this->f0x160_64;
    if (v9 != NULL) {
        sub_1450cb0e0(((struct s_1400016d0_33 *)(v9)), ((char *)((void *)this)) + 352);
    }
    this->f0x160_64 = 0;
    ((struct class_146712b10 *)((struct class_146712b10 *)this))->dtor(); return;
}

void class_146712b10::dtor()
{
    struct s_140486f50_32 *v1;
    uint64_t v2, v3, v4;

    this->vt = ((struct class_146712b10_vtbl *)((void *)&g_146712b10));
    v1 = (struct s_140486f50_32 *)this->f0x140_64;
    if (v1 != NULL) {
        v1->f0x134_32 = 0;
        v2 = v1->f0x138_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x130_32 = 0;
        v1->f0x138_64 = 0;
        v1->f0x124_32 = 0;
        v3 = v1->f0x128_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v1->f0x120_32 = 0;
        v1->f0x128_64 = 0;
        sub_1403c9430(((struct s_1400056a0_0 *)(((char *)((void *)v1)) + 48)));
        v1->f0x24_32 = 0;
        v4 = v1->f0x28_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        sub_144d9c130(((uint64_t)(v1)));
    }
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)this + 256)))->dtor_7();
    ((struct class_146712d10 *)((struct class_146712d10 *)((uint64_t)this + 152)))->dtor();
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}

void class_1463cd890::dtor()
{
    struct s_140487030_32 *v1;
    uint64_t v2;

    this->vt = ((struct class_1463cd890_vtbl *)((void *)&g_1463cd890));
    v1 = (struct s_140487030_32 *)this->f0x38_64;
    if (v1 != NULL) {
        v2 = *(uint64_u *)v1->f0x0_64;
        if (v1->f0x28_8 != 1) {
            ((fn_t)v2)(v1, 1);
            this->f0x38_64 = 0;
        } else {
            ((fn_t)v2)(v1, 0);
        }
    }
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 80)));
    ((struct class_14671af50 *)((struct class_14671af50 *)this))->dtor(); return;
}

void sub_140487090(struct class_14671af50 *a1)
{
    ((struct class_14671af50 *)(a1))->dtor(); return;
}

void class_146712d10::dtor()
{
    struct s_1431b82c0_0 *v1;
    struct s_1404870a0_32 *v2;

    this->vt = ((struct class_146712d10_vtbl *)((void *)&g_146712d10));
    v1 = (struct s_1431b82c0_0 *)this->f0x50_64;
    if (v1 != NULL) {
        sub_1431b82a0(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d7ae0));
        sub_1455060a0(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    this->f0x50_64 = 0;
    sub_145376d50(((struct s_140241810_32 *)(((char *)((void *)this)) + 88)));
    this->vt = ((struct class_146712d10_vtbl *)((void *)&g_146712d60));
    this->f0x20_64 = (uint64_t)&g_146712db0;
    sub_14534b5a0(((struct class_146712db0 *)(((char *)((void *)this)) + 32)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 56)));
    ((struct class_14671af50 *)((struct class_14671af50 *)this))->dtor(); return;
}

struct class_1463cda20 *class_1463cda20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
