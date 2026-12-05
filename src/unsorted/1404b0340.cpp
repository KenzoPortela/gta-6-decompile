#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404b0340.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000a040.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140052c00.h"
#include "unsorted/140094900.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14013e540.h"
#include "unsorted/14016d020.h"
#include "unsorted/1401ea720.h"
#include "unsorted/1401ef860.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/14021d1d0.h"
#include "unsorted/140298e70.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1404b09f0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140692440.h"
#include "unsorted/1420cad50.h"
#include "unsorted/14436abe0.h"
#include "unsorted/14436af10.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144e96700.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/144fab520.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/144ff5200.h"
#include "unsorted/144ffe2e0.h"
#include "unsorted/14509a1b0.h"
#include "unsorted/1451621a0.h"
#include "unsorted/1451a3410.h"
#include "unsorted/1451e6a10.h"
#include "unsorted/1452b9690.h"
#include "unsorted/145593f40.h"
#include "unsorted/1455db8cc.h"

void class_14633c0e0::vf4(struct s_140094bc0_1 *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t v3, v4, v5, v6, v7, v8, v9;
    struct class_1463d1380 *v10;

    v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39d98 << 1) * 3;
    v2 = ((char *)((void *)a2)) + v1;
    v3 = *(uint8_t *)(((char *)(v2)) + 24);
    if (__builtin_expect(!!(v3 == 30), 0)) {
        v4 = *(uint8_t *)(((char *)(v2)) + 25);
        if (v4 != 30) {
            v5 = v4;
        } else {
            v6 = *(uint8_t *)(((char *)(v2)) + 26);
            if (v6 != 30) {
                v5 = v6;
            } else {
                v7 = *(uint8_t *)(((char *)(v2)) + 27);
                if (v7 != 30) {
                    v5 = v7;
                } else {
                    v8 = *(uint8_t *)(((char *)(v2)) + 28);
                    if (v8 != 30) {
                        v5 = v8;
                    } else {
                        v9 = *(uint8_t *)(((char *)(v2)) + 29);
                        if (v9 == 30) {
                            return;
                        }
                        v5 = v9;
                    }
                }
            }
        }
    } else {
        v5 = v3;
    }
    if (*(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)v5 << 3) + 160) == 0) {
        return;
    }
    v10 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    if ((uint8_t)v10->vt->vf25(v10, a2->f0x0_64)   == 0) {
        return;
    }
    sub_1404b03d0(((struct s_1406947a0_33 *)(a2)), this); return;
}

void sub_1404b03d0(struct s_144ffe2e0_0 *a1, struct class_14633c0e0 *a2)
{
    struct class_14633bc60 *v1;

    v1 = (struct class_14633bc60 *)sub_144e96700(((struct s_141035750_0 *)(&g_147c17d48)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14633bc60 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 96, 16);
    }
    ((struct class_14633bc60 *)(v1))->ctor(a1, a2);
    sub_144ffe2e0(a1, ((struct class_14633b830 *)(v1)), __noarg, __noarg); return;
}

struct class_14633bc60 *class_14633bc60::ctor(void *a2, struct class_14633c0e0 *a3)
{
    ((struct class_14633b830 *)((struct class_14633b830 *)this))->ctor(a2, ((struct class_14633bfc0 *)(a3)));
    this->vt = ((struct class_14633bc60_vtbl *)((void *)&g_14633bc60));
    this->f0x18_64 = 0;
    sub_144ff5200(((struct s_140779260_0 *)(((char *)((void *)this)) + 32)));
    sub_144ff5200(((struct s_140779260_0 *)(((char *)((void *)this)) + 48)));
    sub_144ff5200(((struct s_140779260_0 *)(((char *)((void *)this)) + 64)));
    sub_144ff5200(((struct s_140779260_0 *)(((char *)((void *)this)) + 80)));
    sub_1404b04a0(this, a3->f0x10_8);
    return this;
}

void sub_1404b04a0(struct class_14633bc60 *a1, uint8_t a2)
{
    void *v1, *v11, *v13;
    uint8_t v2, v7, v14, v15, v16, v17, v18, v19, v20;
    struct s_1404b0740_0 *v3;
    struct s_1404b04a0_32 *v4, *v5;
    uint32_t v6;
    struct s_1404b09f0_0 *v8;
    struct s_1404b04a0_33 *v9;
    struct s_1404b04a0_34 *v10;
    uint64_t v12, v21, v22, v23, v24, v25;
    uint8_t local_40[17];

    v1 = (void *)sub_144db7870(((void *)(a1->f0x8_64)));
    v2 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14abc3b60 + 192);
    if (__builtin_expect(!!(v2 == 255), 0)) {
        v3 = NULL;
    } else {
        v3 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 16)));
    }
    sub_1404b0740(v3);
    v4 = (struct s_1404b04a0_32 *)sub_14021d300(((struct class_1463d19b0 *)(*(uint64_u *)(*(uint64_u *)&g_14ab7ef10 + 16))), ((struct s_14003d350_38 *)(*(uint64_u *)a1->f0x8_64)), 0, 0, 0, 0);
    v5 = (struct s_1404b04a0_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v5 == v4), 0)) {
        v4 = v5;
    } else {
        if (v4 != NULL) {
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v5 = (struct s_1404b04a0_32 *)a1->f0x18_64;
        }
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v6 = v5->f0x10_32;
            v5->f0x10_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
        }
        a1->f0x18_64 = (uint64_t)v4;
    }
    if (v4 != NULL) {
        sub_1404b0710(v3, 0x275822c4, ((struct class_1465e3e30 *)(v4)));
        sub_1404b0710(v3, 0x7455f109, ((struct class_1465e3e30 *)(a1->f0x18_64)));
    }
    v7 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14abc3b50 + 192);
    if (__builtin_expect(!!(v7 != 255), 0)) {
        v8 = ((struct class_1465e3e30 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v7 << 3) + 16)));
        if (v8 != NULL) {
            sub_1404b09f0(v8, 0);
            goto L_b15;
        }
    }
    v9 = (struct s_1404b04a0_33 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aaef18)));
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        v9 = (struct s_1404b04a0_33 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 152, 16);
        if (v9 != NULL) {
            ((struct class_1465e3e30 *)((struct class_1465e3e30 *)v9))->ctor(v1, 0);
        }
    } else {
        ((struct class_1465e3e30 *)((struct class_1465e3e30 *)v9))->ctor(v1, 0);
    }
    sub_1451e6a10(((struct s_140052c00_32 *)(sub_144db7870(((void *)(a1->f0x8_64))))), ((struct class_14667aad0 *)(v9)));
    v10 = (struct s_1404b04a0_34 *)v9->f0x80_64;
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        v11 = (void *)a1->f0x8_64;
        v12 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
        v13 = ((char *)(v11)) + v12;
        v14 = *(uint8_t *)(((char *)(v13)) + 24);
        if (v14 != 30) {
            v15 = v14;
        } else {
            v16 = *(uint8_t *)(((char *)(v13)) + 25);
            if (v16 != 30) {
                v15 = v16;
            } else {
                v17 = *(uint8_t *)(((char *)(v13)) + 26);
                if (v17 != 30) {
                    v15 = v17;
                } else {
                    v18 = *(uint8_t *)(((char *)(v13)) + 27);
                    if (v18 != 30) {
                        v15 = v18;
                    } else {
                        v19 = *(uint8_t *)(((char *)(v13)) + 28);
                        if (v19 != 30) {
                            v15 = v19;
                        } else {
                            v20 = *(uint8_t *)(((char *)(v13)) + 29);
                            if (v20 == 30) {
                                v21 = (v12 & 0xffffffffffffff00) | 4;
                                sub_14509a2c0(((struct s_1400699b0_34 *)(v9)), v21);
                                goto L_b15;
                            }
                            v15 = v20;
                        }
                    }
                }
            }
        }
        v22 = *(uint64_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 160);
        if (__builtin_expect(!!(v22 == 0), 0)) {
            v23 = (v22 & 0xffffffffffffff00) | 4;
            sub_14509a2c0(((struct s_1400699b0_34 *)(v9)), v23);
        } else {
            sub_1452bb190(local_40, ((void *)(v22 + 32)), 0);
            v24 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)local_40;
            sub_14509a2c0(((struct s_1400699b0_34 *)(v9)), v24);
        }
    } else {
        sub_1404b07d0(((struct s_1400155c0_1 *)(local_40)));
        *(uint8_t *)&local_40[16] = *(uint8_t *)&local_40[16] | 0x10;
        sub_1452b9690(v10, ((struct s_1404b1080_2 *)(local_40)));
        v25 = (__clobbered_rdx & 0xffffffffffffff00) | v10->f0x564_8;
        sub_14509a2c0(((struct s_1400699b0_34 *)(v9)), v25);
    }
L_b15:
    a1->f0x2c_8 = a2;
    a1->f0x3c_8 = a2;
    a1->f0x4c_8 = a2;
    a1->f0x5c_8 = a2;
    return;
}

void *sub_1404b0710(struct s_14436af10_0 *a1, uint32_t a2, struct s_1420cad50_1 *a3)
{
    uint32_t local_14;

    local_14 = a2;
    return (void *)sub_14065f580(((struct s_1401ea720_1 *)(sub_14436af10(a1))), &local_14, a3, 0);
}

void sub_1404b0740(struct s_1404b0740_0 *a1)
{
    void *v1;
    struct s_1404b0740_33 *v2, *v3;
    uint32_t v4;

    v1 = ((char *)((void *)a1)) + 56;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a1->f0x20_64 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v2 = (struct s_1404b0740_33 *)sub_14436abe0(((struct class_1463d19b0 *)(*(uint64_u *)(*(uint64_u *)&g_14ab7ef10 + 16))));
    v3 = (struct s_1404b0740_33 *)a1->f0x20_64;
    if (v3 == v2) {
        v2 = v3;
    } else {
        if (v2 != NULL) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v3 = (struct s_1404b0740_33 *)a1->f0x20_64;
        }
        if (v3 != NULL) {
            v4 = v3->f0x10_32;
            v3->f0x10_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        }
        a1->f0x20_64 = (uint64_t)v2;
    }
    sub_145593f40(((struct s_145593f40_0 *)(a1)), v2);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

struct s_1404b07d0_0 *sub_1404b07d0(struct s_1404b07d0_0 *a1)
{
    struct s_1404b07d0_32 *v1;
    uint8_t v2, v3, v4, v5, v6;

    v1 = ((struct s_1404b07d0_32 *)(*(ptr_u *)&g_14ab7ef10));
    v2 = 32;
    a1->f0x0_64 = (uint64_t)v1 + 1792;
    a1->f0x8_32 = *(uint32_u *)&g_14abbef44;
    a1->f0xc_32 = v1->f0x70c_32;
    v3 = (a1->f0x10_8 & 0xfe) | v1->f0x711_8;
    a1->f0x10_8 = v3;
    v4 = (v3 & 0xfd) | (v1->f0x713_8 << 1);
    a1->f0x10_8 = v4;
    v5 = (v1->f0x714_8 << 2) | (v4 & 0xe3) | 8;
    a1->f0x10_8 = v5;
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0) {
            v2 = *(uint8_t *)&g_14abbe2e1 << 5;
        }
    }
    v6 = (v5 & 0xcf) | v2;
    a1->f0x10_8 = v6;
    a1->f0x10_8 = (v6 & 0xe7) | (uint8_t)(!(*(float_u *)(*(uint64_u *)&g_149e482a0 + 200) > 34.482758f) ? (uint32_t)(uint8_t)((v1->f0x712_8 ^ 1) << 3) : 8);
    return a1;
}

struct class_1465e3e30 *class_1465e3e30::ctor(void *a2, uint32_t a3)
{
    struct s_1401ef860_0 *v1;
    struct s_1404b08a0_35 *v2;
    struct class_14633c280 *v3;
    struct s_1404b08a0_37 *v4, *v5;
    uint32_t v6;

    ((struct class_14667a9f0 *)((struct class_14667a9f0 *)this))->ctor(10, a2);
    this->vt = ((struct class_1465e3e30_vtbl *)((void *)&g_1465e3e30));
    this->f0x28_64 = 127;
    this->f0x20_64 = 0xffffffff00000000;
    this->f0x30_32 = 0;
    this->f0x3c_32 = 1000;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x70_8 = 0;
    }
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_8 = 4;
    this->f0x8c_32 = 6;
    this->f0x90_8 = 0;
    v1 = (struct s_1401ef860_0 *)sub_14016dcd0(((void *)(this->f0x8_64)));
    if (v1 != NULL) {
        v2 = (struct s_1404b08a0_35 *)sub_1401ef860(v1, ((void *)(&g_1467214f0)));
        if (v2 != NULL) {
            v3 = ((struct class_14633c280 *)(*(ptr_u *)&g_149e482a0));
            v4 = (struct s_1404b08a0_37 *)v3->vt->vf1__purecall(v3, *(uint64_u *)(v2->f0x8_64 + 24));
            if (this->f0x80_64 != (uint64_t)v4) {
                v4->f0x10_32 = v4->f0x10_32 + 1;
                v5 = (struct s_1404b08a0_37 *)this->f0x80_64;
                if (__builtin_expect(!!(v5 != NULL), 0)) {
                    v6 = v5->f0x10_32;
                    v5->f0x10_32 = v6 - 1;
                    if (v6 == 1) {
                        VCALL(v5, 0)(v5, 1);
                    }
                }
                this->f0x80_64 = (uint64_t)v4;
            }
        }
    }
    sub_1404b09f0(this, (uint8_t)a3);
    sub_1451e6af0(((struct class_14667ab40 *)(this)));
    return this;
}
