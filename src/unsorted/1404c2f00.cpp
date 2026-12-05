#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400056a0.h"
#include "unsorted/140008d70.h"
#include "unsorted/14000eac0.h"
#include "unsorted/140013790.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001b0b0.h"
#include "unsorted/14001b330.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140034db0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140055dd0.h"
#include "unsorted/140062dd0.h"
#include "unsorted/14007a7f0.h"
#include "unsorted/140086590.h"
#include "unsorted/140086830.h"
#include "unsorted/140093420.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/1400c7b40.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f25f0.h"
#include "unsorted/1400f2970.h"
#include "unsorted/1400f2a60.h"
#include "unsorted/1400fbd40.h"
#include "unsorted/140107ca0.h"
#include "unsorted/14010ab40.h"
#include "unsorted/1401167c0.h"
#include "unsorted/140153750.h"
#include "unsorted/14016d020.h"
#include "unsorted/14019a000.h"
#include "unsorted/1401b3540.h"
#include "unsorted/1401d8fe0.h"
#include "unsorted/1402180a0.h"
#include "unsorted/140218100.h"
#include "unsorted/140299220.h"
#include "unsorted/1402a1d30.h"
#include "unsorted/14032b580.h"
#include "unsorted/14032c340.h"
#include "unsorted/1403718a0.h"
#include "unsorted/1403ca270.h"
#include "unsorted/1404246d0.h"
#include "unsorted/140458660.h"
#include "unsorted/1404a57c0.h"
#include "unsorted/14065fe80.h"
#include "unsorted/1408787c0.h"
#include "unsorted/140882510.h"
#include "unsorted/1408bbbd0.h"
#include "unsorted/1409384c0.h"
#include "unsorted/140de2fc0.h"
#include "unsorted/14132dcf0.h"
#include "unsorted/141e97760.h"
#include "unsorted/143991b40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd5810.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144f84200.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/1452c9000.h"
#include "unsorted/1452c9090.h"
#include "unsorted/1452c92f0.h"
#include "unsorted/1452c95c0.h"
#include "unsorted/1452c9610.h"

struct class_14668b620 *class_14668b620::vf0(uint32_t a2)
{
    this->ctor();
    if (a2 != 0) {
        sub_140299250(((struct class_14668b560 *)(this)));
    }
    return this;
}

void class_14668b620::ctor()
{
    this->vt = ((struct class_14668b620_vtbl *)((void *)&g_14668b620));
    this->vf1();
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_3(); return;
}

void class_14668b620::vf1()
{
    sub_1404c2f90(((struct class_146677670 *)(this)), 0);
    sub_1404c3030(this, 0);
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->vf1(); return;
}

void sub_1404c2f90(struct s_1404c2f90_0 *a1, void *a2)
{
    void *v1;
    struct s_1404c2f90_32 *v2;

    v1 = (void *)a1->f0x50_64;
    if (v1 != a2) {
        if (v1 != NULL) {
            v2 = (struct s_1404c2f90_32 *)VCALL(v1, 16)(v1);
            ((fn_t)v2->f0x48_64)(a1->f0x50_64);
        }
        a1->f0x50_64 = (uint64_t)a2;
    }
    return;
}

void sub_1404c2fd0(struct s_1404c2fd0_0 *a1)
{
    sub_1404c3000(a1);
    VCALL(a1, 0)(a1, 1); return;
}

void sub_1404c3000(struct s_1404c3000_0 *a1)
{
    VCALL(a1, 4)(a1);
    sub_1408787c0(a1);
    sub_140882510(((struct s_140882510_0 *)(a1))); return;
}

void sub_1404c3030(struct class_14668b620 *a1, struct s_1404c3150_0 *a2)
{
    struct s_1404c3150_0 *v1;

    v1 = (struct s_1404c3150_0 *)a1->f0x58_64;
    if (__builtin_expect(!!(v1 != a2), 0)) {
        if (v1 != NULL) {
            sub_1404c3080(v1);
            sub_144d9c130(((uint64_t)(v1)));
        }
        a1->f0x58_64 = (uint64_t)a2;
    }
    return;
}

void sub_1404c3080(struct s_1404c3150_0 *a1)
{
    sub_1404c3150(a1); return;
}

struct class_1463d2470 *class_1463d2470::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 1736);
    }
    return this;
}

void sub_1404c30c0(void *a1, uint64_t a2)
{
    struct s_1404c30c0_32 *v1;

    v1 = ((struct s_1404c30c0_32 *)(*(ptr_u *)&g_14a9b1b48));
    if (v1 != NULL) {
        if ((uint64_t)a1 - v1->f0x50_64 < v1->f0x5c_32 * v1->f0x58_32) {
            sub_1452c9000(((struct s_1414bfb50_32 *)(((char *)((void *)v1)) + 56)), a1, a2); return;
        }
    }
    sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(a1))); return;
}

struct class_1463d2340 *class_1463d2340::deleting_dtor(uint32_t a2)
{
    ((struct class_1466984a0 *)((struct class_1466984a0 *)this))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 624);
    }
    return this;
}

void sub_1404c3150(struct s_1404c3150_0 *a1)
{
    void *v1;
    uint8_t v2;
    struct s_1404c31a0_0 *v3;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 56) + 152);
    v2 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192);
    if (v2 != 255) {
        v3 = ((struct s_1404c31a0_0 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 16)));
        if (v3 != NULL) {
            sub_1404c3190(v3, ((struct s_140001830_35 *)(a1))); return;
        }
    }
    return;
}

void sub_1404c3190(struct s_1404c31a0_0 *a1, struct s_1404c31a0_1 *a2)
{
    sub_1404c31a0(a1, a2); return;
}

void sub_1404c31a0(struct s_1404c31a0_0 *a1, struct s_1404c31a0_1 *a2)
{
    struct s_1404c31a0_32 *v1, *v2;
    void *v3;

    v1 = (struct s_1404c31a0_32 *)a1->f0x70_64;
    if (__builtin_expect(!!((void *)v1 != a2), 0)) {
        for (;;) {
            if (__builtin_expect(!!(v1 == NULL), 0)) {
                return;
            }
            v2 = (struct s_1404c31a0_32 *)v1->f0x10_64;
            if ((void *)v2 != a2) {
                v1 = v2;
            } else {
                break;
            }
        }
        v1->f0x10_64 = a2->f0x10_64;
        v3 = ((char *)((void *)a2)) + 16;
    } else {
        a1->f0x70_64 = v1->f0x10_64;
        v3 = ((char *)((void *)a2)) + 16;
    }
    *(uint64_u *)v3 = 0;
    return;
}

void class_1463d2470::dtor()
{
    struct s_143991b40_0 *v1;
    struct class_1465e5f40 *v2;
    uint64_t v3, v4, v5, v6, v7, v10, v18;
    void *v8, *v11, *v16;
    uint32_t v9, v13, v15, v17, v20;
    struct s_1404c31e0_33 *v12;
    struct s_1404c31e0_34 *v14;
    struct s_1404c31e0_32 *v19;

    this->vt = ((struct class_1463d2470_vtbl *)((void *)&g_1463d2470));
    v1 = (struct s_143991b40_0 *)this->f0x6a0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_143991b40(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    v2 = (struct class_1465e5f40 *)this->f0x690_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->vt->vf0_deleting_dtor(v2, 1);
    }
    this->f0x684_32 = 0;
    v3 = this->f0x688_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x680_32 = 0;
    this->f0x688_64 = 0;
    this->f0x674_32 = 0;
    v4 = this->f0x678_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x670_32 = 0;
    this->f0x678_64 = 0;
    this->f0x664_32 = 0;
    v5 = this->f0x668_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x660_32 = 0;
    this->f0x668_64 = 0;
    this->f0x654_32 = 0;
    v6 = this->f0x658_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x650_32 = 0;
    this->f0x658_64 = 0;
    this->f0x644_32 = 0;
    v7 = this->f0x648_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x640_32 = 0;
    this->f0x648_64 = 0;
    v8 = (void *)this->f0x630_64;
    v9 = this->f0x62c_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            v12 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v11)) + 16)));
            if (v12 != NULL) {
                v13 = v12->f0x10_32;
                v12->f0x10_32 = v13 - 1;
                if (v13 == 1) {
                    VCALL(v12, 0)(v12, 1);
                }
            }
            v14 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v11)) + 8)));
            if (v14 == NULL) goto continue_b27;
            v15 = v14->f0x10_32;
            v14->f0x10_32 = v15 - 1;
            if (v15 == 1) {
                VCALL(v14, 0)(v14, 1);
            }
        continue_b27:
            v10 = v10 + 32;
        } while ((uint64_t)v9 << 5 != v10);
        v8 = (void *)this->f0x630_64;
    }
    this->f0x62c_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x628_32 = 0;
    this->f0x630_64 = 0;
    v16 = (void *)this->f0x600_64;
    v17 = this->f0x5fc_32;
    if (__builtin_expect(!!(v17 != 0), 0)) {
        v18 = 0;
        do {
            v19 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v16)) + v18)));
            if (v19 == NULL) goto continue_b21;
            v20 = v19->f0x10_32;
            v19->f0x10_32 = v20 - 1;
            if (v20 == 1) {
                VCALL(v19, 0)(v19, 1);
            }
        continue_b21:
            v18 = v18 + 8;
        } while ((uint64_t)v17 << 3 != v18);
        v16 = (void *)this->f0x600_64;
    }
    this->f0x5fc_32 = 0;
    if (__builtin_expect(!!((uint64_t)this + 1544 != (uint64_t)v16 && v16 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    this->f0x5f8_32 = 4;
    this->f0x600_64 = 0;
    ((struct class_14669af08 *)((struct class_14669af08 *)((uint64_t)this + 376)))->dtor();
    sub_1404c3530(((struct s_1400fbe60_0 *)(((char *)((void *)this)) + 136)));
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}

void class_146695010::dtor()
{
    void *v1;
    struct s_1404c34d0_32 *v2;
    uint32_t v3;

    this->vt = ((struct class_146695010_vtbl *)((void *)&g_146695010));
    sub_144dd5ae0(((void *)(this->f0x68_64)));
    v1 = (void *)this->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_1404c34d0_32 *)this->f0x20_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x10_32;
        v2->f0x10_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1); return;
        }
    }
    return;
}

void sub_1404c3530(struct s_1404c3530_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;

    a1->f0xa0_64 = 5;
    sub_1404c3630(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 136)));
    v1 = a1->f0x90_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    sub_1404c3630(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 104)));
    v2 = a1->f0x70_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    sub_1404c3630(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 72)));
    v3 = a1->f0x50_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    sub_1404c3630(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 40)));
    v4 = a1->f0x30_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    sub_1404c3d80(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)));
    v5 = a1->f0x10_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_1404c3630(struct s_1404c3630_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35;
    uint64_t v3;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((char *)(v2)) + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
            v5 = *(ptr_u *)(((char *)(v4)) + 32);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
        }
        v6 = ((char *)(v4)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
            v7 = *(ptr_u *)(((char *)(v4)) + 56);
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 1);
            }
        }
        v8 = ((char *)(v4)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            v9 = *(ptr_u *)(((char *)(v4)) + 80);
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
            }
        }
        v10 = ((char *)(v4)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            v11 = *(ptr_u *)(((char *)(v4)) + 104);
            if (v11 != NULL) {
                VCALL(v11, 0)(v11, 1);
            }
        }
        v12 = ((char *)(v4)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            v13 = *(ptr_u *)(((char *)(v4)) + 128);
            if (v13 != NULL) {
                VCALL(v13, 0)(v13, 1);
            }
        }
        v14 = ((char *)(v4)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            v15 = *(ptr_u *)(((char *)(v4)) + 152);
            if (v15 != NULL) {
                VCALL(v15, 0)(v15, 1);
            }
        }
        v16 = ((char *)(v4)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            v17 = *(ptr_u *)(((char *)(v4)) + 176);
            if (v17 != NULL) {
                VCALL(v17, 0)(v17, 1);
            }
        }
        v18 = ((char *)(v4)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            v19 = *(ptr_u *)(((char *)(v4)) + 200);
            if (v19 != NULL) {
                VCALL(v19, 0)(v19, 1);
            }
        }
        v20 = ((char *)(v4)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            v21 = *(ptr_u *)(((char *)(v4)) + 224);
            if (v21 != NULL) {
                VCALL(v21, 0)(v21, 1);
            }
        }
        v22 = ((char *)(v4)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
            v23 = *(ptr_u *)(((char *)(v4)) + 248);
            if (v23 != NULL) {
                VCALL(v23, 0)(v23, 1);
            }
        }
        v24 = ((char *)(v4)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
            v25 = *(ptr_u *)(((char *)(v4)) + 272);
            if (v25 != NULL) {
                VCALL(v25, 0)(v25, 1);
            }
        }
        v26 = ((char *)(v4)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            v27 = *(ptr_u *)(((char *)(v4)) + 296);
            if (v27 != NULL) {
                VCALL(v27, 0)(v27, 1);
            }
        }
        v28 = ((char *)(v4)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            v29 = *(ptr_u *)(((char *)(v4)) + 320);
            if (v29 != NULL) {
                VCALL(v29, 0)(v29, 1);
            }
        }
        v30 = ((char *)(v4)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
            v31 = *(ptr_u *)(((char *)(v4)) + 344);
            if (v31 != NULL) {
                VCALL(v31, 0)(v31, 1);
            }
        }
        v32 = ((char *)(v4)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            v33 = *(ptr_u *)(((char *)(v4)) + 368);
            if (v33 != NULL) {
                VCALL(v33, 0)(v33, 1);
            }
        }
        v34 = ((char *)(v4)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
            v35 = *(ptr_u *)(((char *)(v4)) + 392);
            if (v35 != NULL) {
                VCALL(v35, 0)(v35, 1);
            }
        }
        v3 = v3 + 400;
        if ((uint64_t)v1 * 400 == v3) break;
    }
    a1->f0x4_32 = 0;
    return;
}

struct class_1465e8780 *class_1465e8780::deleting_dtor(uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2, v7, v9;
    uint64_t v3, v5;
    struct s_1404c3a20_32 *v6;
    struct s_1404c3a20_33 *v8;

    this->vt = ((struct class_1465e8780_vtbl *)((void *)&g_1465e8780));
    this->f0x250_64 = (uint64_t)&g_1465e86d0;
    v1 = (void *)this->f0x2b0_64;
    v2 = this->f0x2a4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            v5 = *(uint64_u *)(((char *)(v4)) + 24);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            v6 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v4)) + 16)));
            if (v6 != NULL) {
                v7 = v6->f0x10_32;
                v6->f0x10_32 = v7 - 1;
                if (v7 == 1) {
                    VCALL(v6, 0)(v6, 1);
                }
            }
            v8 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v4)) + 8)));
            if (v8 == NULL) goto continue_b5;
            v9 = v8->f0x10_32;
            v8->f0x10_32 = v9 - 1;
            if (v9 == 1) {
                VCALL(v8, 0)(v8, 1);
            }
        continue_b5:
            v3 = v3 + 64;
        } while ((uint64_t)v2 << 6 != v3);
        v1 = (void *)this->f0x2b0_64;
    }
    this->f0x2a4_32 = 0;
    if (__builtin_expect(!!((uint64_t)this + 704 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x2a0_32 = 1;
    this->f0x2b0_64 = 0;
    this->f0x250_64 = (uint64_t)&g_1465e8690;
    sub_1452c92f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 600)));
    ((struct class_1465e8640 *)((struct class_1465e8640 *)this))->dtor();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149ab06b8)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149ab06b8)), this);
        }
    }
    return this;
}

struct class_1465e8870 *class_1465e8870::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465e8870_vtbl *)((void *)&g_1465e8870));
    this->f0x250_64 = (uint64_t)&g_1465e8690;
    sub_1452c92f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 600)));
    ((struct class_1465e8640 *)((struct class_1465e8640 *)this))->dtor();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149ab0700)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149ab0700)), this);
        }
    }
    return this;
}

struct class_1465e87d0 *class_1465e87d0::deleting_dtor(uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2, v7, v9;
    uint64_t v3, v5;
    struct s_1404c3c10_32 *v6;
    struct s_1404c3c10_33 *v8;

    this->vt = ((struct class_1465e87d0_vtbl *)((void *)&g_1465e87d0));
    this->f0x250_64 = (uint64_t)&g_1465e86f0;
    v1 = (void *)this->f0x2b0_64;
    v2 = this->f0x2a4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            v5 = *(uint64_u *)(((char *)(v4)) + 24);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            v6 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v4)) + 16)));
            if (v6 != NULL) {
                v7 = v6->f0x10_32;
                v6->f0x10_32 = v7 - 1;
                if (v7 == 1) {
                    VCALL(v6, 0)(v6, 1);
                }
            }
            v8 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v4)) + 8)));
            if (v8 == NULL) goto continue_b5;
            v9 = v8->f0x10_32;
            v8->f0x10_32 = v9 - 1;
            if (v9 == 1) {
                VCALL(v8, 0)(v8, 1);
            }
        continue_b5:
            v3 = v3 + 112;
        } while ((uint64_t)v2 * 112 != v3);
        v1 = (void *)this->f0x2b0_64;
    }
    this->f0x2a4_32 = 0;
    if (__builtin_expect(!!((uint64_t)this + 704 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x2a0_32 = 1;
    this->f0x2b0_64 = 0;
    this->f0x250_64 = (uint64_t)&g_1465e8690;
    sub_1452c92f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 600)));
    ((struct class_1465e8640 *)((struct class_1465e8640 *)this))->dtor();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149ab06d0)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149ab06d0)), this);
        }
    }
    return this;
}

void sub_1404c3d80(struct s_1404c3d80_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35;
    uint64_t v3;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
            v5 = *(ptr_u *)(((char *)(v4)) + 32);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
        }
        v6 = ((char *)(v4)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
            v7 = *(ptr_u *)(((char *)(v4)) + 56);
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 1);
            }
        }
        v8 = ((char *)(v4)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            v9 = *(ptr_u *)(((char *)(v4)) + 80);
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
            }
        }
        v10 = ((char *)(v4)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            v11 = *(ptr_u *)(((char *)(v4)) + 104);
            if (v11 != NULL) {
                VCALL(v11, 0)(v11, 1);
            }
        }
        v12 = ((char *)(v4)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            v13 = *(ptr_u *)(((char *)(v4)) + 128);
            if (v13 != NULL) {
                VCALL(v13, 0)(v13, 1);
            }
        }
        v14 = ((char *)(v4)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            v15 = *(ptr_u *)(((char *)(v4)) + 152);
            if (v15 != NULL) {
                VCALL(v15, 0)(v15, 1);
            }
        }
        v16 = ((char *)(v4)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            v17 = *(ptr_u *)(((char *)(v4)) + 176);
            if (v17 != NULL) {
                VCALL(v17, 0)(v17, 1);
            }
        }
        v18 = ((char *)(v4)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            v19 = *(ptr_u *)(((char *)(v4)) + 200);
            if (v19 != NULL) {
                VCALL(v19, 0)(v19, 1);
            }
        }
        v20 = ((char *)(v4)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            v21 = *(ptr_u *)(((char *)(v4)) + 224);
            if (v21 != NULL) {
                VCALL(v21, 0)(v21, 1);
            }
        }
        v22 = ((char *)(v4)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
            v23 = *(ptr_u *)(((char *)(v4)) + 248);
            if (v23 != NULL) {
                VCALL(v23, 0)(v23, 1);
            }
        }
        v24 = ((char *)(v4)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
            v25 = *(ptr_u *)(((char *)(v4)) + 272);
            if (v25 != NULL) {
                VCALL(v25, 0)(v25, 1);
            }
        }
        v26 = ((char *)(v4)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            v27 = *(ptr_u *)(((char *)(v4)) + 296);
            if (v27 != NULL) {
                VCALL(v27, 0)(v27, 1);
            }
        }
        v28 = ((char *)(v4)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            v29 = *(ptr_u *)(((char *)(v4)) + 320);
            if (v29 != NULL) {
                VCALL(v29, 0)(v29, 1);
            }
        }
        v30 = ((char *)(v4)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
            v31 = *(ptr_u *)(((char *)(v4)) + 344);
            if (v31 != NULL) {
                VCALL(v31, 0)(v31, 1);
            }
        }
        v32 = ((char *)(v4)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            v33 = *(ptr_u *)(((char *)(v4)) + 368);
            if (v33 != NULL) {
                VCALL(v33, 0)(v33, 1);
            }
        }
        v34 = ((char *)(v4)) + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v34)) goto continue_b18;
        *(uint8_t *)v34 = 128;
        v35 = *(ptr_u *)(((char *)(v4)) + 392);
        if (v35 != NULL) {
            VCALL(v35, 0)(v35, 1);
        }
    continue_b18:
        v3 = v3 + 400;
    } while ((uint64_t)v1 * 400 != v3);
    a1->f0x4_32 = 0;
    return;
}

struct class_1465e8730 *class_1465e8730::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1465e8730_vtbl *)((void *)&g_1465e8730));
    this->f0x250_64 = (uint64_t)&g_1465e86b0;
    v1 = (void *)this->f0x2b0_64;
    v2 = this->f0x2a4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 6);
        do {
            VCALL(v1, 1)(v1, 0);
            v1 = ((char *)(v1)) + 96;
            v3 = v3 - 96;
        } while (v3 != 0);
        v1 = (void *)this->f0x2b0_64;
    }
    this->f0x2a4_32 = 0;
    if ((uint64_t)this + 704 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x2a0_32 = 1;
    this->f0x2b0_64 = 0;
    this->f0x250_64 = (uint64_t)&g_1465e8690;
    sub_1452c92f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 600)));
    ((struct class_1465e8640 *)((struct class_1465e8640 *)this))->dtor();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149ab06a0)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149ab06a0)), this);
        }
    }
    return this;
}

struct class_1465ec340 *class_1465ec340::deleting_dtor(uint64_t a2)
{
    uint64_t v1;
    struct s_1404c41e0_32 *v2;
    uint32_t v3, v5, v7, v9;
    struct s_1404c41e0_33 *v4;
    struct s_1404c41e0_34 *v6;
    struct s_1404c41e0_35 *v8;

    this->vt = ((struct class_1465ec340_vtbl *)((void *)&g_1465ec340));
    v1 = this->f0x30_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    v2 = (struct s_1404c41e0_32 *)this->f0x28_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x10_32;
        v2->f0x10_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
            a2 = (uint32_t)a2;
        }
    }
    v4 = (struct s_1404c41e0_33 *)this->f0x20_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = v4->f0x10_32;
        v4->f0x10_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(v4, 0)(v4, 1);
            a2 = (uint32_t)a2;
        }
    }
    v6 = (struct s_1404c41e0_34 *)this->f0x18_64;
    if (v6 != NULL) {
        v7 = v6->f0x10_32;
        v6->f0x10_32 = v7 - 1;
        if (v7 == 1) {
            VCALL(v6, 0)(v6, 1);
            a2 = (uint32_t)a2;
        }
    }
    v8 = (struct s_1404c41e0_35 *)this->f0x10_64;
    if (v8 != NULL) {
        v9 = v8->f0x10_32;
        v8->f0x10_32 = v9 - 1;
        if (v9 == 1) {
            VCALL(v8, 0)(v8, 1);
            a2 = (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t sub_1404c42f0(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        sub_144d9c130(a1);
    }
    return a1;
}

struct class_1465e60e0 *class_1465e60e0::vf0(uint32_t a2)
{
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee368)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee368)), this);
        }
    }
    return this;
}

struct class_1465eab90 *class_1465eab90::vf2(uint32_t a2)
{
    struct s_1404c4370_32 *v1;
    uint32_t v2, v4;
    struct s_1404c4370_33 *v3;

    this->vt = ((struct class_1465eab90_vtbl *)((void *)&g_1465eab90));
    v1 = (struct s_1404c4370_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1404c4370_33 *)this->f0x18_64;
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        v3->f0x10_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee2d8)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee2d8)), this);
        }
    }
    return this;
}

struct class_1465e67d0 *class_1465e67d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafa40)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafa40)), this);
        }
    }
    return this;
}

struct class_1465e7310 *class_1465e7310::vf0(uint32_t a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_2();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafbe8)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafbe8)), this);
        }
    }
    return this;
}

void class_146209118::ctor_2()
{
    struct s_1404c44c0_32 *v1;
    uint32_t v2, v4;
    struct s_1404c44c0_33 *v3;

    this->vt = ((struct class_146209118_vtbl *)((void *)&g_1465e7310));
    v1 = (struct s_1404c44c0_32 *)this->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1404c44c0_33 *)this->f0x18_64;
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        v3->f0x10_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    this->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
    sub_144faf870(this); return;
}

struct class_1465eac40 *class_1465eac40::vf2(uint32_t a2)
{
    struct s_1404c4530_32 *v1;
    uint32_t v2, v4;
    struct s_1404c4530_33 *v3;

    v1 = (struct s_1404c4530_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1404c4530_33 *)this->f0x18_64;
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        v3->f0x10_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee308)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee308)), this);
        }
    }
    return this;
}

struct class_1465e7510 *class_1465e7510::vf0(uint32_t a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_3();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafc18)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafc18)), this);
        }
    }
    return this;
}

void class_146209118::ctor_3()
{
    struct s_1404c4620_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_146209118_vtbl *)((void *)&g_1465e7510));
    v1 = (struct s_1404c4620_32 *)this->f0x18_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    this->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
    sub_144faf870(this); return;
}

struct class_1465e73a0 *class_1465e73a0::deleting_dtor(uint32_t a2)
{
    sub_1404c46d0(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafc00)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafc00)), this);
        }
    }
    return this;
}

void sub_1404c46d0(struct class_146209118 *a1)
{
    struct s_1404c46d0_32 *v1;
    uint32_t v2, v4;
    struct s_1404c46d0_33 *v3;

    v1 = (struct s_1404c46d0_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (__builtin_expect(!!(v2 == 1), 0)) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1404c46d0_33 *)a1->f0x30_64;
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        v3->f0x10_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    ((struct class_146209118 *)(a1))->ctor_2(); return;
}

struct class_1465e61e0 *class_1465e61e0::deleting_dtor(uint32_t a2)
{
    struct s_1404c4730_32 *v1;
    uint32_t v2, v4;
    struct s_1404c4730_33 *v3;

    this->vt = ((struct class_1465e61e0_vtbl *)((void *)&g_1465e61e0));
    v1 = (struct s_1404c4730_32 *)this->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1404c4730_33 *)this->f0x20_64;
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        v3->f0x10_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    this->vt = ((struct class_1465e61e0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aaf9e0)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aaf9e0)), this);
        }
    }
    return this;
}

uint64_t sub_1404c47e0(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        sub_144d9c130(a1);
    }
    return a1;
}

struct class_1465e69a0 *class_1465e69a0::deleting_dtor(uint32_t a2)
{
    struct s_1404c4810_32 *v1;
    uint32_t v2, v4;
    struct s_1404c4810_33 *v3;

    this->vt = ((struct class_1465e69a0_vtbl *)((void *)&g_1465e69a0));
    v1 = (struct s_1404c4810_32 *)this->f0x28_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1404c4810_33 *)this->f0x20_64;
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        v3->f0x10_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    this->vt = ((struct class_1465e69a0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafa58)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafa58)), this);
        }
    }
    return this;
}

struct class_1465e68c0 *class_1465e68c0::deleting_dtor(uint32_t a2)
{
    struct s_1404c48b0_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_1465e68c0_vtbl *)((void *)&g_1465e68c0));
    sub_1404c4950(((struct s_1400189b0_35 *)(this->f0x30_64)), this->f0x38_32);
    v1 = (struct s_1404c48b0_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    this->vt = ((struct class_1465e68c0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafab8)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafab8)), this);
        }
    }
    return this;
}

void sub_1404c4950(struct s_1404c4950_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 24) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
        if (a1 != NULL) {
            v1 = a1->f0x10_32;
            a1->f0x10_32 = v1 - 1;
            if (v1 == 1) {
                VCALL(a1, 0)(a1, 1, g_1467664dc); return;
            }
        }
        break;
    default:
        __unreachable();
    }
    return;
}

struct class_14669af70 *class_14669af70::vf2(uint32_t a2)
{
    this->ctor_2();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee2f0)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee2f0)), this);
        }
    }
    return this;
}

void class_14669af70::ctor_2()
{
    struct s_1404c49f0_32 *v1;
    uint32_t v2, v4;
    struct s_1404c49f0_33 *v3;

    this->vt = ((struct class_14669af70_vtbl *)((void *)&g_14669af70));
    v1 = (struct s_1404c49f0_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1404c49f0_33 *)this->f0x18_64;
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        v3->f0x10_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1); return;
        }
    }
    return;
}

struct class_1465ea5a0 *class_1465ea5a0::vf0(uint32_t a2)
{
    void *v1, *v6;
    uint32_t v2, v5, v7, v10;
    uint64_t v3, v8;
    struct s_1404c4a50_32 *v4;
    struct s_1404c4a50_33 *v9;

    v1 = (void *)this->f0x40_64;
    v2 = this->f0x3c_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v1)) + v3)));
            if (v4 == NULL) goto continue_b5;
            v5 = v4->f0x10_32;
            v4->f0x10_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
        continue_b5:
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)this->f0x40_64;
    }
    this->f0x3c_32 = 0;
    if (__builtin_expect(!!((uint64_t)this + 72 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x38_32 = 1;
    this->f0x40_64 = 0;
    v6 = (void *)this->f0x28_64;
    v7 = this->f0x24_32;
    if (v7 != 0) {
        v8 = 0;
        do {
            v9 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) + v8)));
            if (v9 == NULL) goto continue_b13;
            v10 = v9->f0x10_32;
            v9->f0x10_32 = v10 - 1;
            if (v10 == 1) {
                VCALL(v9, 0)(v9, 1);
            }
        continue_b13:
            v8 = v8 + 8;
        } while ((uint64_t)v7 << 3 != v8);
        v6 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (__builtin_expect(!!((uint64_t)this + 48 != (uint64_t)v6 && v6 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x20_32 = 1;
    this->f0x28_64 = 0;
    this->vt = ((struct class_1465ea5a0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aaf9f8)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aaf9f8)), this);
        }
    }
    return this;
}

struct class_1465e6120 *class_1465e6120::vf0(uint32_t a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_15();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aaf9c8)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aaf9c8)), this);
        }
    }
    return this;
}

struct class_146209118 *sub_1404c4c00(struct class_146209118 *a1, uint32_t a2)
{
    ((struct class_146209118 *)(a1))->dtor();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafbc8)), ((uint64_t)(a1))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(a1)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafbc8)), a1);
        }
    }
    return a1;
}

struct class_1465e7430 *class_1465e7430::vf0(uint32_t a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_4();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafc48)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafc48)), this);
        }
    }
    return this;
}

void class_146209118::ctor_4()
{
    struct s_1404c4cc0_32 *v1;
    uint32_t v2, v4, v6, v8;
    struct s_1404c4cc0_33 *v3;
    struct s_1404c4cc0_34 *v5;
    struct s_1404c4cc0_35 *v7;

    this->vt = ((struct class_146209118_vtbl *)((void *)&g_1465e7430));
    v1 = (struct s_1404c4cc0_32 *)this->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1404c4cc0_33 *)this->f0x28_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x10_32;
        v3->f0x10_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = (struct s_1404c4cc0_34 *)this->f0x20_64;
    if (v5 != NULL) {
        v6 = v5->f0x10_32;
        v5->f0x10_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    v7 = (struct s_1404c4cc0_35 *)this->f0x18_64;
    if (v7 != NULL) {
        v8 = v7->f0x10_32;
        v7->f0x10_32 = v8 - 1;
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    this->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
    sub_144faf870(this); return;
}

struct class_1465e74a0 *class_1465e74a0::vf0(uint32_t a2)
{
    sub_1404c4dc0(this);
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafc60)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafc60)), this);
        }
    }
    return this;
}

void sub_1404c4dc0(struct s_1404c4dc0_0 *a1)
{
    struct s_1404c4dc0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1404c4dc0_32 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    ((struct class_146209118 *)((struct class_146209118 *)a1))->ctor_4(); return;
}

struct class_1465e76e0 *class_1465e76e0::deleting_dtor(uint32_t a2)
{
    struct s_1404c4e00_32 *v1;
    uint32_t v2, v4;
    struct s_1404c4e00_33 *v3;

    v1 = (struct s_1404c4e00_32 *)this->f0x90_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    this->vt = ((struct class_1465e76e0_vtbl *)((void *)&g_1465e75f0));
    v3 = (struct s_1404c4e00_33 *)this->f0x50_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x10_32;
        v3->f0x10_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    ((struct class_1465e67d0 *)((struct class_1465e67d0 *)this))->dtor();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafc90)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafc90)), this);
        }
    }
    return this;
}

struct class_1465e7580 *class_1465e7580::vf0(uint32_t a2)
{
    this->ctor_2();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafc30)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafc30)), this);
        }
    }
    return this;
}

void class_1465e7580::ctor_2()
{
    struct s_1404c4f00_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_1465e7580_vtbl *)((void *)&g_1465e7580));
    v1 = (struct s_1404c4f00_32 *)this->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_3(); return;
}

struct class_1465e60a0 *class_1465e60a0::vf0(uint32_t a2)
{
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee350)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee350)), this);
        }
    }
    return this;
}

struct class_1465e2ae0 *class_1465e2ae0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 680);
    }
    return this;
}

void class_1465e2ae0::dtor()
{
    this->vt = ((struct class_1465e2ae0_vtbl *)((void *)&g_1465e2ae0));
    ((struct class_1465e1ef0 *)((struct class_1465e1ef0 *)this))->ctor_2(); return;
}

struct class_1466976d0 *class_1466976d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 240);
    }
    return this;
}

struct class_14669c498 *class_14669c498::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14669c498_vtbl *)((void *)&g_14669c498));
    if (this->f0x42_16 != 0) {
        v1 = this->f0x38_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x2a_16 != 0) {
        v2 = this->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

struct class_1465e75f0 *class_1465e75f0::deleting_dtor(uint32_t a2)
{
    struct s_1404c5060_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_1465e75f0_vtbl *)((void *)&g_1465e75f0));
    v1 = (struct s_1404c5060_32 *)this->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    ((struct class_1465e67d0 *)((struct class_1465e67d0 *)this))->dtor();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafc78)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafc78)), this);
        }
    }
    return this;
}

void class_1466984a0::dtor()
{
    struct s_1404c50e0_32 *v1;
    struct s_1404c50e0_33 *v2;
    uint32_t v3, v4;
    struct s_1408bbbd0_0 *v5;
    void *v6;
    uint64_t v7;

    this->vt = ((struct class_1466984a0_vtbl *)((void *)&g_1466984a0));
    v1 = (struct s_1404c50e0_32 *)this->f0x168_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1404c50e0_33 *)v1->f0x18_64;
        v3 = v1->f0x10_32;
        v1->f0x10_32 = v3 - 1;
        if (__builtin_expect(!!(v3 == 1), 0)) {
            VCALL(v1, 0)(v1, 1);
        }
        if (v2 != NULL) {
            v4 = v2->f0x10_32;
            v2->f0x10_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
    }
    v5 = (struct s_1408bbbd0_0 *)this->f0xb0_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_1408bbbd0(v5);
        sub_1404a57c0(v5);
    }
    sub_1404c5c30(((struct s_1404c5c30_0 *)(this->f0xa8_64)));
    v6 = (void *)this->f0xa0_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        VCALL(v6, 0)(v6, 1);
    }
    if (this->f0x9a_16 != 0) {
        v7 = this->f0x90_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}

void class_14669af08::dtor()
{
    struct class_14669af08 *self = this;
    void *v1, *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v21, *v23, *v24, *v26, *v27, *v28, *v29, *v30, *v32, *v35, *v36, *v37, *v40, *v42, *v45,
        *v47, *v49, *v50, *v51, *v52, *v53, *v56, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67,
        *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78;
    uint32_t v2, v22, v31, v33, v34, v41, v43, v44, v46, v54, v57, v79;
    uint64_t v4, v25, v38, v39, v48, v55, v58, v80, v82;
    struct s_1400f2a60_0 *v81;
    uint32_t local_44;

    self->vt = ((struct class_14669af08_vtbl *)((void *)&g_14669af08));
    self->f0x46c_32 = 0;
    v1 = (void *)self->f0x470_64;
    if (__builtin_expect(!!((uint64_t)self + 1144 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    self->f0x468_32 = 2;
    self->f0x470_64 = 0;
    v2 = self->f0x458_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)self->f0x460_64;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v3)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 1040;
            if ((uint64_t)v2 * 1040 == v4) break;
        }
    }
    *(uint128_u *)&self->f0x458_32 = 0;
    v21 = (void *)self->f0x450_64;
    v22 = self->f0x448_32;
    if (__builtin_expect(!!(v22 != 0), 0)) {
        v23 = ((char *)(v21)) + 40;
        v24 = v21;
        do {
            v25 = 0;
            v26 = v23;
            do {
                v27 = ((char *)(v24)) + v25;
                if (sub_overflow_s8(0, *(uint8_t *)v27)) goto continue_b59;
                *(uint8_t *)v27 = 128;
                *(uint32_u *)(((char *)(v26)) - 12) = 0;
                v28 = ((char *)(v26)) - 8;
                v29 = *(ptr_u *)v28;
                if (__builtin_expect(!!(((v29 == NULL) | (v26 == v29)) == 0), 1)) {
                    sub_144d9c130(((uint64_t)(v29)));
                }
                *(uint32_u *)(((char *)(v26)) - 16) = 16;
                *(uint64_u *)v28 = 0;
            continue_b59:
                v25 = v25 + 1;
                v26 = ((char *)(v26)) + 152;
            } while (v25 != 16);
            v24 = ((char *)(v24)) + 2448;
            v23 = ((char *)(v23)) + 2448;
        } while ((uint64_t)v24 != (uint64_t)v22 * 2448 + (uint64_t)v21);
        v21 = (void *)self->f0x450_64;
    }
    self->f0x44c_32 = 0;
    if (__builtin_expect(!!(v21 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    self->f0x448_32 = 0;
    self->f0x450_64 = 0;
    v30 = (void *)self->f0x420_64;
    v31 = self->f0x41c_32;
    if (__builtin_expect(!!(v31 != 0), 0)) {
        v32 = v30;
        v33 = v31;
        for (;;) {
            if (*(uint32_u *)v32 != -1) {
                sub_144e089a0(&local_44);
                v34 = v33 - 1;
                *(uint32_u *)v32 = local_44;
                self->f0x41c_32 = v34;
                v33 = v34;
            }
            if (v33 == 0) break;
            v32 = ((char *)(v32)) + 4;
        }
    }
    if (__builtin_expect(!!((uint64_t)self + 1064 != (uint64_t)v30 && v30 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v30)));
    }
    self->f0x418_32 = 8;
    self->f0x420_64 = 0;
    self->f0x399_8 = 0;
    v35 = (void *)self->f0x3a0_64;
    if (__builtin_expect(!!((uint64_t)self + 936 != (uint64_t)v35 && v35 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v35)));
    }
    self->f0x398_8 = 13;
    self->f0x3a0_64 = 0;
    self->f0x319_8 = 0;
    v36 = (void *)self->f0x320_64;
    if (__builtin_expect(!!((uint64_t)self + 808 != (uint64_t)v36 && v36 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v36)));
    }
    self->f0x318_8 = 14;
    self->f0x320_64 = 0;
    self->f0x2e9_8 = 0;
    v37 = (void *)self->f0x2f0_64;
    if (__builtin_expect(!!((uint64_t)self + 760 != (uint64_t)v37 && v37 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v37)));
    }
    self->f0x2e8_8 = 4;
    self->f0x2f0_64 = 0;
    self->f0x2dc_32 = 0;
    v38 = self->f0x2e0_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    self->f0x2d8_32 = 0;
    self->f0x2e0_64 = 0;
    self->f0x2cc_32 = 0;
    v39 = self->f0x2d0_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    self->f0x2c8_32 = 0;
    self->f0x2d0_64 = 0;
    sub_1400f25f0(((struct s_1400f25f0_0 *)(((char *)((void *)self)) + 264)));
    v40 = (void *)self->f0x120_64;
    v41 = self->f0x11c_32;
    if (v41 != 0) {
        v42 = v40;
        v43 = v41;
        for (;;) {
            if (*(uint32_u *)v42 != 0) {
                *(uint32_u *)v42 = 0;
                v44 = self->f0x11c_32 - 1;
                self->f0x11c_32 = v44;
                v43 = v44;
            }
            if (v43 == 0) break;
            v42 = ((char *)(v42)) + 48;
        }
    }
    if ((uint64_t)self + 296 != (uint64_t)v40 && v40 != NULL) {
        sub_144d9c130(((uint64_t)(v40)));
    }
    self->f0x118_32 = 8;
    self->f0x120_64 = 0;
    v45 = (void *)self->f0x100_64;
    v46 = self->f0xf8_32;
    if (v46 != 0) {
        v47 = v45;
        do {
            v48 = 0;
            do {
                v49 = ((char *)(v47)) + v48;
                if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b17;
                *(uint8_t *)v49 = 128;
                v50 = ((char *)(v47)) + v48 * 72;
                sub_144f84200(((struct s_1400262f0_0 *)(((char *)(v50)) + 56)));
                v51 = ((char *)(v50)) + 32;
                v52 = *(ptr_u *)v51;
                v53 = ((char *)(v50)) + 28;
                v54 = *(uint32_u *)v53;
                if (v54 != 0) {
                    v55 = ((uint64_t)v54 << 3) + ((uint64_t)v54 << 4);
                    do {
                        sub_144e2aa90(((char *)(v52)) + 16);
                        sub_144e2aa90(((char *)(v52)) + 8);
                        sub_144e2aa90(v52);
                        v52 = ((char *)(v52)) + 24;
                        v55 = v55 - 24;
                    } while (v55 != 0);
                    v52 = *(ptr_u *)v51;
                }
                *(uint32_u *)v53 = 0;
                if (v52 != NULL) {
                    sub_144d9c130(((uint64_t)(v52)));
                }
                *(uint32_u *)(((char *)(v50)) + 24) = 0;
                *(uint64_u *)v51 = 0;
            continue_b17:
                v48 = v48 + 1;
            } while (v48 != 16);
            v47 = ((char *)(v47)) + 1168;
        } while ((uint64_t)v47 != (uint64_t)v46 * 1168 + (uint64_t)v45);
        v45 = (void *)self->f0x100_64;
    }
    self->f0xfc_32 = 0;
    if (v45 != NULL) {
        sub_144d9c130(((uint64_t)(v45)));
    }
    self->f0xf8_32 = 0;
    self->f0x100_64 = 0;
    v56 = (void *)self->f0xf0_64;
    v57 = self->f0xe8_32;
    if (v57 != 0) {
        v58 = 0;
        do {
            v59 = ((char *)(v56)) + v58;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v59)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = ((char *)(v59)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v59)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v59)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = ((char *)(v59)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = ((char *)(v59)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = ((char *)(v59)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = ((char *)(v59)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = ((char *)(v59)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = ((char *)(v59)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = ((char *)(v59)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = ((char *)(v59)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = ((char *)(v59)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = ((char *)(v59)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = ((char *)(v59)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v58 = v58 + 528;
        } while ((uint64_t)v57 * 528 != v58);
        v56 = (void *)self->f0xf0_64;
    }
    self->f0xec_32 = 0;
    if (v56 != NULL) {
        sub_144d9c130(((uint64_t)(v56)));
    }
    self->f0xe8_32 = 0;
    self->f0xf0_64 = 0;
    self->f0xba_16 = 0;
    v75 = (void *)self->f0xc0_64;
    if (((v75 == NULL) | ((uint64_t)self + 200 == (uint64_t)v75)) == 0) {
        sub_144d9c130(((uint64_t)(v75)));
    }
    self->f0xb8_16 = 8;
    self->f0xc0_64 = 0;
    self->f0x7a_16 = 0;
    v76 = (void *)self->f0x80_64;
    if (((v76 == NULL) | ((uint64_t)self + 136 == (uint64_t)v76)) == 0) {
        sub_144d9c130(((uint64_t)(v76)));
    }
    self->f0x78_16 = 12;
    self->f0x80_64 = 0;
    self->f0x2a_16 = 0;
    v77 = (void *)self->f0x30_64;
    if ((uint64_t)self + 56 != (uint64_t)v77 && v77 != NULL) {
        sub_144d9c130(((uint64_t)(v77)));
    }
    self->f0x28_16 = 4;
    self->f0x30_64 = 0;
    v78 = (void *)self->f0x20_64;
    v79 = self->f0x1c_32;
    if (v79 != 0) {
        v80 = 0;
        do {
            v81 = ((struct s_1400f2a60_0 *)(*(ptr_u *)(((char *)(v78)) + v80)));
            if (v81 == NULL) goto continue_b75;
            sub_1400f2a60(v81);
            if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee680)), ((uint64_t)(v81))) == 0) {
                sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v81)));
            } else {
                sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee680)), v81);
            }
        continue_b75:
            v80 = v80 + 8;
        } while ((uint64_t)v79 << 3 != v80);
        v78 = (void *)self->f0x20_64;
    }
    self->f0x1c_32 = 0;
    if (v78 != NULL) {
        sub_144d9c130(((uint64_t)(v78)));
    }
    self->f0x18_32 = 0;
    self->f0x20_64 = 0;
    self->f0xc_32 = 0;
    v82 = self->f0x10_64;
    if (v82 != 0) {
        sub_144d9c130(v82);
    }
    self->f0x8_32 = 0;
    self->f0x10_64 = 0;
    return;
}

void class_1466976d0::dtor()
{
    void *v1, *v4;
    int32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1466976d0_vtbl *)((void *)&g_1466976d0));
    v1 = (void *)this->f0x90_64;
    v2 = this->f0x8c_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)((int64_t)v2 << 3) != v3);
        v1 = (void *)this->f0x90_64;
    }
    this->f0x8c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}

struct class_146697fb0 *class_146697fb0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 352);
    }
    return this;
}

struct class_1466a1aa0 *class_1466a1aa0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466a1aa0_vtbl *)((void *)&g_1466a1aa0));
    if (a2 != 0) {
        sub_1404c30c0(this, 40);
    }
    return this;
}

struct class_1466a1b00 *class_1466a1b00::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466a1b00_vtbl *)((void *)&g_1466a1b00));
    if (a2 != 0) {
        sub_1404c30c0(this, 40);
    }
    return this;
}

struct class_1466a1920 *class_1466a1920::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466a1920_vtbl *)((void *)&g_1466a1920));
    if (a2 != 0) {
        sub_1404c30c0(this, 40);
    }
    return this;
}

struct class_146698710 *class_146698710::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 584);
    }
    return this;
}

void sub_1404c5c30(struct s_1404c5c30_0 *a1)
{
    uint64_t v1, v2, v3, v4, v6, v10, v28;
    uint32_t v5, v8, v9;
    struct s_1404c5c30_32 *v7;
    void *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    if (a1->f0x262_16 != 0) {
        v1 = a1->f0x258_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x24a_16 != 0) {
        v2 = a1->f0x240_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x232_16 != 0) {
        v3 = a1->f0x228_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x21a_16 != 0) {
        v4 = a1->f0x210_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    a1->f0xe8_64 = 2;
    v5 = a1->f0xd4_32;
    if (v5 != 0) {
        v6 = 0;
        do {
            v7 = ((struct s_140034e90_1 *)(*(ptr_u *)(((char *)((void *)a1)) + v6 + 216)));
            if (v7 == NULL) goto continue_b18;
            v8 = v7->f0x30_32;
            v7->f0x30_32 = v8 - 1;
            if (v8 == 1) {
                sub_144e3f350(v7);
                sub_144d9c130(((uint64_t)(v7)));
            }
        continue_b18:
            v6 = v6 + 8;
        } while ((uint64_t)v5 << 3 != v6);
    }
    a1->f0xd0_64 = 2;
    v9 = a1->f0x20_32;
    if (v9 != 0) {
        v10 = 0;
        do {
            v11 = ((char *)((void *)a1)) + v10;
            v12 = ((char *)(v11)) + 48;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v12)), 0)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v11)) + 49;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v13)), 0)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v11)) + 50;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v14)), 0)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v11)) + 51;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v15)), 0)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v11)) + 52;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v16)), 0)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v11)) + 53;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v17)), 0)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v11)) + 54;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v18)), 0)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v11)) + 55;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v19)), 0)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v11)) + 56;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v20)), 0)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v11)) + 57;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v21)), 0)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v11)) + 58;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v22)), 0)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v11)) + 59;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v23)), 0)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v11)) + 60;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v24)), 0)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v11)) + 61;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v25)), 0)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v11)) + 62;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v26)), 0)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v11)) + 63;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v27)), 0)) {
                *(uint8_t *)v27 = 128;
            }
            v10 = v10 + 80;
        } while (((uint64_t)v9 << 4) + ((uint64_t)v9 << 6) != v10);
    }
    a1->f0x20_64 = 2;
    if (a1->f0x12_16 != 0) {
        v28 = a1->f0x8_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    sub_1404a57c0(a1); return;
}

struct class_146697d70 *sub_1404c5e40(struct class_146697d70 *a1, uint32_t a2)
{
    sub_1404c5e70(a1);
    if (a2 != 0) {
        sub_1404c30c0(a1, 448);
    }
    return a1;
}

void sub_1404c5e70(struct class_146697d70 *a1)
{
    ((struct class_146697d70 *)(a1))->dtor(); return;
}

struct class_146697c50 *class_146697c50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 864);
    }
    return this;
}

void class_146697c50::dtor()
{
    this->vt = ((struct class_146697c50_vtbl *)((void *)&g_146697c50));
    this->f0x90_64 = 8;
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}

void class_146697fb0::dtor()
{
    struct s_1404c5ed0_32 *v1;
    uint32_t v2, v4;
    struct s_1404c5ed0_33 *v3;

    this->vt = ((struct class_146697fb0_vtbl *)((void *)&g_146697fb0));
    v1 = (struct s_1404c5ed0_32 *)this->f0x148_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1404c5ed0_33 *)this->f0x140_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x10_32;
        v3->f0x10_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}

struct class_1465e3050 *class_1465e3050::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 96);
    }
    return this;
}

void class_1465e3050::dtor()
{
    this->vt = ((struct class_1465e3050_vtbl *)((void *)&g_1465e3050));
    ((struct class_1465e1ef0 *)((struct class_1465e1ef0 *)this))->ctor_2(); return;
}

struct class_14669cb90 *class_14669cb90::deleting_dtor(uint32_t a2)
{
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 192);
    }
    return this;
}

struct class_1466985d0 *class_1466985d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 160);
    }
    return this;
}

struct class_14669d2f0 *class_14669d2f0::deleting_dtor(uint32_t a2)
{
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 480);
    }
    return this;
}

struct class_146401e50 *class_146401e50::deleting_dtor(uint32_t a2)
{
    struct s_1404c6010_32 *v1;
    void *v2;
    uint64_t v3, v4, v35;
    struct s_1404c6010_33 *v5;
    uint32_t v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34;
    struct s_1404c6010_34 *v7;
    struct s_1404c6010_35 *v9;
    struct s_1404c6010_36 *v11;
    struct s_1404c6010_37 *v13;
    struct s_1404c6010_38 *v15;
    struct s_1404c6010_39 *v17;
    struct s_1404c6010_40 *v19;
    struct s_1404c6010_41 *v21;
    struct s_1404c6010_42 *v23;
    struct s_1404c6010_43 *v25;
    struct s_1404c6010_44 *v27;
    struct s_1404c6010_45 *v29;
    struct s_1404c6010_46 *v31;
    struct s_1404c6010_47 *v33;

    this->vt = ((struct class_146401e50_vtbl *)((void *)&g_146401e50));
    v1 = (struct s_1404c6010_32 *)this->f0x308_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x4a0_64 = 2;
        v1->f0x488_64 = 2;
        v1->f0x460_64 = 2;
        v1->f0x3d0_64 = 2;
        v1->f0x3b8_64 = 2;
        v1->f0x390_64 = 2;
        v1->f0x2c0_64 = 3;
        v1->f0x2a8_64 = 3;
        v1->f0x270_64 = 3;
        v1->f0x1a0_64 = 3;
        v1->f0x188_64 = 3;
        v1->f0x150_64 = 3;
        v1->f0x44_32 = 0;
        v2 = (void *)v1->f0x48_64;
        if (__builtin_expect(!!((uint64_t)v1 + 80 != (uint64_t)v2 && v2 != NULL), 1)) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_1404c6440(((struct s_1400db110_0 *)(((char *)((void *)this)) + 672)));
    this->f0x194_32 = 0;
    v3 = this->f0x198_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x190_32 = 0;
    this->f0x198_64 = 0;
    this->f0x184_32 = 0;
    v4 = this->f0x188_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x180_32 = 0;
    this->f0x188_64 = 0;
    v5 = (struct s_1404c6010_33 *)this->f0x160_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = v5->f0x10_32;
        v5->f0x10_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    v7 = (struct s_1404c6010_34 *)this->f0x158_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = v7->f0x10_32;
        v7->f0x10_32 = v8 - 1;
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    v9 = (struct s_1404c6010_35 *)this->f0x150_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v10 = v9->f0x10_32;
        v9->f0x10_32 = v10 - 1;
        if (v10 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
    }
    v11 = (struct s_1404c6010_36 *)this->f0x148_64;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = v11->f0x10_32;
        v11->f0x10_32 = v12 - 1;
        if (v12 == 1) {
            VCALL(v11, 0)(v11, 1);
        }
    }
    v13 = (struct s_1404c6010_37 *)this->f0x140_64;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        v14 = v13->f0x10_32;
        v13->f0x10_32 = v14 - 1;
        if (v14 == 1) {
            VCALL(v13, 0)(v13, 1);
        }
    }
    v15 = (struct s_1404c6010_38 *)this->f0x138_64;
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        v16 = v15->f0x10_32;
        v15->f0x10_32 = v16 - 1;
        if (v16 == 1) {
            VCALL(v15, 0)(v15, 1);
        }
    }
    v17 = (struct s_1404c6010_39 *)this->f0x130_64;
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        v18 = v17->f0x10_32;
        v17->f0x10_32 = v18 - 1;
        if (v18 == 1) {
            VCALL(v17, 0)(v17, 1);
        }
    }
    v19 = (struct s_1404c6010_40 *)this->f0x128_64;
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        v20 = v19->f0x10_32;
        v19->f0x10_32 = v20 - 1;
        if (v20 == 1) {
            VCALL(v19, 0)(v19, 1);
        }
    }
    v21 = (struct s_1404c6010_41 *)this->f0x120_64;
    if (__builtin_expect(!!(v21 != NULL), 0)) {
        v22 = v21->f0x10_32;
        v21->f0x10_32 = v22 - 1;
        if (v22 == 1) {
            VCALL(v21, 0)(v21, 1);
        }
    }
    v23 = (struct s_1404c6010_42 *)this->f0x118_64;
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        v24 = v23->f0x10_32;
        v23->f0x10_32 = v24 - 1;
        if (v24 == 1) {
            VCALL(v23, 0)(v23, 1);
        }
    }
    v25 = (struct s_1404c6010_43 *)this->f0x110_64;
    if (__builtin_expect(!!(v25 != NULL), 0)) {
        v26 = v25->f0x10_32;
        v25->f0x10_32 = v26 - 1;
        if (v26 == 1) {
            VCALL(v25, 0)(v25, 1);
        }
    }
    v27 = (struct s_1404c6010_44 *)this->f0x108_64;
    if (__builtin_expect(!!(v27 != NULL), 0)) {
        v28 = v27->f0x10_32;
        v27->f0x10_32 = v28 - 1;
        if (v28 == 1) {
            VCALL(v27, 0)(v27, 1);
        }
    }
    v29 = (struct s_1404c6010_45 *)this->f0x100_64;
    if (__builtin_expect(!!(v29 != NULL), 0)) {
        v30 = v29->f0x10_32;
        v29->f0x10_32 = v30 - 1;
        if (v30 == 1) {
            VCALL(v29, 0)(v29, 1);
        }
    }
    v31 = (struct s_1404c6010_46 *)this->f0xf8_64;
    if (__builtin_expect(!!(v31 != NULL), 0)) {
        v32 = v31->f0x10_32;
        v31->f0x10_32 = v32 - 1;
        if (v32 == 1) {
            VCALL(v31, 0)(v31, 1);
        }
    }
    v33 = (struct s_1404c6010_47 *)this->f0xf0_64;
    if (__builtin_expect(!!(v33 != NULL), 0)) {
        v34 = v33->f0x10_32;
        v33->f0x10_32 = v34 - 1;
        if (v34 == 1) {
            VCALL(v33, 0)(v33, 1);
        }
    }
    sub_1404c64e0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 224)));
    v35 = this->f0xe8_64;
    if (__builtin_expect(!!(v35 != 0), 0)) {
        sub_144d9c130(v35);
    }
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_14875f198)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_14875f198)), this);
        }
    }
    return this;
}

void sub_1404c6440(struct s_1404c6440_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    sub_14132e020(a1);
    a1->f0x34_32 = 0;
    v1 = a1->f0x38_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v2 = a1->f0x28_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v3 = a1->f0x18_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v4 = a1->f0x8_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1404c64e0(struct s_1404c64e0_0 *a1)
{
    uint32_t v1, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37;
    void *v2, *v3, *v4, *v6, *v7;
    uint64_t v5;
    struct s_1404c64e0_32 *v8;
    struct s_1404c64e0_33 *v10;
    struct s_1404c64e0_34 *v12;
    struct s_1404c64e0_35 *v14;
    struct s_1404c64e0_36 *v16;
    struct s_1404c64e0_37 *v18;
    struct s_1404c64e0_38 *v20;
    struct s_1404c64e0_39 *v22;
    struct s_1404c64e0_40 *v24;
    struct s_1404c64e0_41 *v26;
    struct s_1404c64e0_42 *v28;
    struct s_1404c64e0_43 *v30;
    struct s_1404c64e0_44 *v32;
    struct s_1404c64e0_45 *v34;
    struct s_1404c64e0_46 *v36;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = ((char *)(v2)) + 136;
    v4 = v2;
    do {
        v5 = 0;
        v6 = v3;
        do {
            v7 = ((char *)(v4)) + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b49;
            *(uint8_t *)v7 = 128;
            v8 = ((struct s_1400189b0_35 *)(*(ptr_u *)v6));
            if (v8 != NULL) {
                v9 = v8->f0x10_32;
                v8->f0x10_32 = v9 - 1;
                if (v9 == 1) {
                    VCALL(v8, 0)(v8, 1);
                }
            }
            v10 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 8)));
            if (v10 != NULL) {
                v11 = v10->f0x10_32;
                v10->f0x10_32 = v11 - 1;
                if (v11 == 1) {
                    VCALL(v10, 0)(v10, 1);
                }
            }
            v12 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 16)));
            if (v12 != NULL) {
                v13 = v12->f0x10_32;
                v12->f0x10_32 = v13 - 1;
                if (v13 == 1) {
                    VCALL(v12, 0)(v12, 1);
                }
            }
            v14 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 24)));
            if (v14 != NULL) {
                v15 = v14->f0x10_32;
                v14->f0x10_32 = v15 - 1;
                if (v15 == 1) {
                    VCALL(v14, 0)(v14, 1);
                }
            }
            v16 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 32)));
            if (v16 != NULL) {
                v17 = v16->f0x10_32;
                v16->f0x10_32 = v17 - 1;
                if (v17 == 1) {
                    VCALL(v16, 0)(v16, 1);
                }
            }
            v18 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 40)));
            if (v18 != NULL) {
                v19 = v18->f0x10_32;
                v18->f0x10_32 = v19 - 1;
                if (v19 == 1) {
                    VCALL(v18, 0)(v18, 1);
                }
            }
            v20 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 48)));
            if (v20 != NULL) {
                v21 = v20->f0x10_32;
                v20->f0x10_32 = v21 - 1;
                if (v21 == 1) {
                    VCALL(v20, 0)(v20, 1);
                }
            }
            v22 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 56)));
            if (v22 != NULL) {
                v23 = v22->f0x10_32;
                v22->f0x10_32 = v23 - 1;
                if (v23 == 1) {
                    VCALL(v22, 0)(v22, 1);
                }
            }
            v24 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 64)));
            if (v24 != NULL) {
                v25 = v24->f0x10_32;
                v24->f0x10_32 = v25 - 1;
                if (v25 == 1) {
                    VCALL(v24, 0)(v24, 1);
                }
            }
            v26 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 72)));
            if (v26 != NULL) {
                v27 = v26->f0x10_32;
                v26->f0x10_32 = v27 - 1;
                if (v27 == 1) {
                    VCALL(v26, 0)(v26, 1);
                }
            }
            v28 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 80)));
            if (v28 != NULL) {
                v29 = v28->f0x10_32;
                v28->f0x10_32 = v29 - 1;
                if (v29 == 1) {
                    VCALL(v28, 0)(v28, 1);
                }
            }
            v30 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 88)));
            if (v30 != NULL) {
                v31 = v30->f0x10_32;
                v30->f0x10_32 = v31 - 1;
                if (v31 == 1) {
                    VCALL(v30, 0)(v30, 1);
                }
            }
            v32 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 96)));
            if (v32 != NULL) {
                v33 = v32->f0x10_32;
                v32->f0x10_32 = v33 - 1;
                if (v33 == 1) {
                    VCALL(v32, 0)(v32, 1);
                }
            }
            v34 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 104)));
            if (v34 != NULL) {
                v35 = v34->f0x10_32;
                v34->f0x10_32 = v35 - 1;
                if (v35 == 1) {
                    VCALL(v34, 0)(v34, 1);
                }
            }
            v36 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 112)));
            if (v36 == NULL) goto continue_b49;
            v37 = v36->f0x10_32;
            v36->f0x10_32 = v37 - 1;
            if (v37 == 1) {
                VCALL(v36, 0)(v36, 1);
            }
        continue_b49:
            v5 = v5 + 1;
            v6 = ((char *)(v6)) + 224;
        } while (v5 != 16);
        v4 = ((char *)(v4)) + 3600;
        v3 = ((char *)(v3)) + 3600;
    } while ((uint64_t)v4 != (uint64_t)v1 * 3600 + (uint64_t)v2);
    a1->f0x4_32 = 0;
    return;
}

struct class_1465eab60 *class_1465eab60__deleting_dtor(struct class_1465eab60 *self, uint32_t a2)
{
    void *v1, *v2;

    self->vt = ((struct class_1465eab60_vtbl *)((void *)&g_14669ff50));
    v1 = (void *)self->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)self->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2, 1);
    }
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee260)), ((uint64_t)(self))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(self)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee260)), self);
        }
    }
    return self;
}

struct class_146695010 *sub_1404c6780(struct class_146695010 *a1, uint32_t a2)
{
    ((struct class_146695010 *)(a1))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(a1, 176);
    }
    return a1;
}

void class_1466985d0::dtor()
{
    struct s_1404c67b0_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_1466985d0_vtbl *)((void *)&g_1466985d0));
    v1 = (struct s_1404c67b0_32 *)this->f0x88_64;
    if (v1 != NULL) {
        v2 = v1->f0x30_32;
        v1->f0x30_32 = v2 - 1;
        if (v2 == 1) {
            sub_144e3f350(v1);
            sub_144d9c130(((uint64_t)(v1)));
        }
    }
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}

struct class_146697940 *class_146697940::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 1696);
    }
    return this;
}

struct class_1466988f0 *class_1466988f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 544);
    }
    return this;
}

struct class_146697800 *class_146697800::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 4240);
    }
    return this;
}

struct class_146697e90 *class_146697e90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 1408);
    }
    return this;
}

struct class_146698980 *class_146698980::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 368);
    }
    return this;
}

void class_146697d70::dtor()
{
    struct s_1404c68f0_32 *v1;
    uint32_t v2, v4, v6, v8, v10;
    struct s_1404c68f0_33 *v3;
    struct s_1404c68f0_34 *v5;
    struct s_1404c68f0_35 *v7;
    struct s_1404c68f0_36 *v9;

    this->vt = ((struct class_146697d70_vtbl *)((void *)&g_146697d70));
    v1 = (struct s_1404c68f0_32 *)this->f0x160_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1404c68f0_33 *)this->f0x148_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = (struct s_1404c68f0_34 *)this->f0x120_64;
    if (v5 != NULL) {
        v6 = v5->f0x8_32;
        v5->f0x8_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    v7 = (struct s_1404c68f0_35 *)this->f0xe0_64;
    if (v7 != NULL) {
        v8 = v7->f0x8_32;
        v7->f0x8_32 = v8 - 1;
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    v9 = (struct s_1404c68f0_36 *)this->f0xb0_64;
    if (v9 != NULL) {
        v10 = v9->f0x8_32;
        v9->f0x8_32 = v10 - 1;
        if (v10 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
    }
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}

struct class_1465eac10 *class_1465eac10__deleting_dtor(struct class_1465eac10 *self, uint32_t a2)
{
    void *v1;
    struct class_1465eac40 *v2;

    self->vt = ((struct class_1465eac10_vtbl *)((void *)&g_14669ff50));
    v1 = (void *)self->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct class_1465eac40 *)self->f0x8_64;
    if (v2 != NULL) {
        v2->vt->vf2(v2, 1);
    }
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee278)), ((uint64_t)(self))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(self)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee278)), self);
        }
    }
    return self;
}

void class_146698980::dtor()
{
    struct s_1404c6a70_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_146698980_vtbl *)((void *)&g_146698980));
    v1 = (struct s_1404c6a70_32 *)this->f0x88_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x30_32;
        v1->f0x30_32 = v2 - 1;
        if (v2 == 1) {
            sub_144e3f350(v1);
            sub_144d9c130(((uint64_t)(v1)));
        }
    }
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}

void class_146698710::dtor()
{
    struct s_1408bbbd0_0 *v1;
    struct s_1404c6ac0_32 *v2;
    uint32_t v3, v4, v7, v9;
    void *v5;
    uint64_t v6, v8, v12;
    struct s_1404c6ac0_33 *v10, *v11;
    struct s_14019a3d0_0 *v13;

    this->vt = ((struct class_146698710_vtbl *)((void *)&g_146698710));
    v1 = (struct s_1408bbbd0_0 *)this->f0x238_64;
    if (v1 != NULL) {
        sub_1408bbbd0(v1);
        sub_1404a57c0(v1);
    }
    v2 = (struct s_1404c6ac0_32 *)this->f0x230_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x10_32;
        v2->f0x10_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    v4 = this->f0x12c_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = ((char *)((void *)this)) + 304;
        v6 = (uint64_t)v4 << 4;
        for (;;) {
            VCALL(v5, 0)(v5, 0);
            if (v6 == 16) break;
            v5 = ((char *)(v5)) + 16;
            v6 = v6 - 16;
        }
    }
    this->f0x128_64 = 16;
    v7 = this->f0x118_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = 0;
        v9 = v7;
        for (;;) {
            v10 = ((struct s_1404c6ac0_33 *)(*(ptr_u *)(this->f0x110_64 + (v8 << 3))));
            if (v10 != NULL) {
                do {
                    v11 = (struct s_1404c6ac0_33 *)v10->f0x18_64;
                    v10->f0x8_64 = (uint64_t)&g_146529318;
                    sub_14065fe80(((char *)((void *)v10)) + 16);
                    sub_144d9c130(((uint64_t)(v10)));
                    v10 = v11;
                } while (v10 != NULL);
                v9 = this->f0x118_32;
            }
            v8 = v8 + 1;
            if (v8 >= v9) break;
        }
    }
    v12 = this->f0x110_64;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        sub_144d9c130(v12);
    }
    this->f0x110_64 = 0;
    this->f0x120_32 = 0;
    this->f0x118_32 = 0;
    this->f0x100_64 = (uint64_t)&g_146529318;
    sub_14065fe80(((char *)((void *)this)) + 264);
    this->f0xf0_64 = (uint64_t)&g_146529318;
    sub_14065fe80(((char *)((void *)this)) + 248);
    this->f0xe0_64 = (uint64_t)&g_146529318;
    sub_14065fe80(((char *)((void *)this)) + 232);
    this->f0xd0_64 = (uint64_t)&g_146529318;
    sub_14065fe80(((char *)((void *)this)) + 216);
    this->f0xc0_64 = (uint64_t)&g_146529318;
    sub_14065fe80(((char *)((void *)this)) + 200);
    this->f0xb0_64 = (uint64_t)&g_146529318;
    sub_14065fe80(((char *)((void *)this)) + 184);
    this->f0xa0_64 = (uint64_t)&g_146529318;
    sub_14065fe80(((char *)((void *)this)) + 168);
    this->f0x90_64 = (uint64_t)&g_146529318;
    sub_14065fe80(((char *)((void *)this)) + 152);
    v13 = (struct s_14019a3d0_0 *)this->f0x88_64;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        sub_14019a3d0(v13);
        sub_141e97c20(v13);
    }
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}

void sub_1404c6ce0(struct class_146697760 *a1)
{
    void *v1, *v4;
    uint16_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x20_16;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint32_t)v2 << 3 != v3);
        v1 = (void *)a1->f0x18_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    return;
}

void class_1466988f0::dtor()
{
    struct s_1404c6d50_32 *v1;
    uint32_t v2, v4, v6;
    struct s_1404c6d50_33 *v3;
    struct s_1404c6d50_34 *v5;
    void *v7, *v8;

    this->vt = ((struct class_1466988f0_vtbl *)((void *)&g_1466988f0));
    v1 = (struct s_1404c6d50_32 *)this->f0x1e0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x30_32;
        v1->f0x30_32 = v2 - 1;
        if (v2 == 1) {
            sub_144e3f350(v1);
            sub_144d9c130(((uint64_t)(v1)));
        }
    }
    v3 = (struct s_1404c6d50_33 *)this->f0x1d8_64;
    if (v3 != NULL) {
        v4 = v3->f0x30_32;
        v3->f0x30_32 = v4 - 1;
        if (v4 == 1) {
            sub_144e3f350(v3);
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    v5 = (struct s_1404c6d50_34 *)this->f0x1d0_64;
    if (v5 != NULL) {
        v6 = v5->f0x10_32;
        v5->f0x10_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    this->f0x104_32 = 0;
    v7 = (void *)this->f0x108_64;
    if ((uint64_t)this + 272 != (uint64_t)v7 && v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x100_32 = 9;
    this->f0x108_64 = 0;
    this->f0x94_32 = 0;
    v8 = (void *)this->f0x98_64;
    if ((uint64_t)this + 160 != (uint64_t)v8 && v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x90_32 = 9;
    this->f0x98_64 = 0;
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}

void class_146697940::dtor()
{
    struct s_1404c6ec0_32 *v1;
    uint32_t v2, v4, v6, v8, v10, v11, v13, v14, v16, v17;
    struct s_1404c6ec0_33 *v3;
    struct s_1404c6ec0_34 *v5;
    struct s_1404c6ec0_35 *v7;
    struct s_1404c6ec0_36 *v9;
    struct s_1404c6ec0_37 *v12;
    struct s_1404c6ec0_38 *v15;

    this->vt = ((struct class_146697940_vtbl *)((void *)&g_146697940));
    v1 = (struct s_1404c6ec0_32 *)this->f0x620_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x30_32;
        v1->f0x30_32 = v2 - 1;
        if (v2 == 1) {
            sub_144e3f350(v1);
            sub_144d9c130(((uint64_t)(v1)));
        }
    }
    v3 = (struct s_1404c6ec0_33 *)this->f0x448_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = (struct s_1404c6ec0_34 *)this->f0x430_64;
    if (v5 != NULL) {
        v6 = v5->f0x8_32;
        v5->f0x8_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    v7 = (struct s_1404c6ec0_35 *)this->f0x418_64;
    if (v7 != NULL) {
        v8 = v7->f0x8_32;
        v7->f0x8_32 = v8 - 1;
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    v9 = (struct s_1404c6ec0_36 *)this->f0x140_64;
    if (v9 != NULL) {
        v10 = v9->f0x8_32;
        v9->f0x8_32 = v10 - 1;
        if (v10 == 1) {
            VCALL(v9, 1)(v9);
            v11 = v9->f0xc_32;
            v9->f0xc_32 = v11 - 1;
            if (v11 == 1) {
                VCALL(v9, 2)(v9);
            }
        }
    }
    v12 = (struct s_1404c6ec0_37 *)this->f0x130_64;
    if (v12 != NULL) {
        v13 = v12->f0x8_32;
        v12->f0x8_32 = v13 - 1;
        if (v13 == 1) {
            VCALL(v12, 1)(v12);
            v14 = v12->f0xc_32;
            v12->f0xc_32 = v14 - 1;
            if (v14 == 1) {
                VCALL(v12, 2)(v12);
            }
        }
    }
    v15 = (struct s_1404c6ec0_38 *)this->f0x120_64;
    if (v15 != NULL) {
        v16 = v15->f0x8_32;
        v15->f0x8_32 = v16 - 1;
        if (v16 == 1) {
            VCALL(v15, 1)(v15);
            v17 = v15->f0xc_32;
            v15->f0xc_32 = v17 - 1;
            if (v17 == 1) {
                VCALL(v15, 2)(v15);
            }
        }
    }
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}

void class_146697800::dtor()
{
    struct s_1404c7060_32 *v1;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38;
    struct s_1404c7060_33 *v3;
    struct s_1404c7060_34 *v5;
    struct s_1404c7060_35 *v7;
    struct s_1404c7060_36 *v9;
    struct s_1404c7060_37 *v11;
    struct s_1404c7060_38 *v13;
    struct s_1404c7060_39 *v15;
    struct s_1404c7060_40 *v17;
    struct s_1404c7060_41 *v19;
    struct s_1404c7060_42 *v21;
    struct s_1404c7060_43 *v23;
    struct s_1404c7060_44 *v25;
    struct s_1404c7060_45 *v27;
    struct s_1404c7060_46 *v29;
    struct s_1404c7060_47 *v31;
    struct s_1404c7060_48 *v33;
    struct s_1404c7060_49 *v35;
    struct s_1404c7060_50 *v37;

    this->vt = ((struct class_146697800_vtbl *)((void *)&g_146697800));
    v1 = (struct s_1404c7060_32 *)this->f0x1000_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1404c7060_33 *)this->f0xfe8_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = (struct s_1404c7060_34 *)this->f0xfd0_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = v5->f0x8_32;
        v5->f0x8_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    v7 = (struct s_1404c7060_35 *)this->f0xfb8_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = v7->f0x8_32;
        v7->f0x8_32 = v8 - 1;
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    v9 = (struct s_1404c7060_36 *)this->f0xfa0_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v10 = v9->f0x8_32;
        v9->f0x8_32 = v10 - 1;
        if (v10 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
    }
    v11 = (struct s_1404c7060_37 *)this->f0xf88_64;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = v11->f0x8_32;
        v11->f0x8_32 = v12 - 1;
        if (v12 == 1) {
            VCALL(v11, 0)(v11, 1);
        }
    }
    v13 = (struct s_1404c7060_38 *)this->f0xf60_64;
    if (v13 != NULL) {
        v14 = v13->f0x30_32;
        v13->f0x30_32 = v14 - 1;
        if (v14 == 1) {
            sub_144e3f350(v13);
            sub_144d9c130(((uint64_t)(v13)));
        }
    }
    v15 = (struct s_1404c7060_39 *)this->f0xf58_64;
    if (v15 != NULL) {
        v16 = v15->f0x30_32;
        v15->f0x30_32 = v16 - 1;
        if (v16 == 1) {
            sub_144e3f350(v15);
            sub_144d9c130(((uint64_t)(v15)));
        }
    }
    v17 = (struct s_1404c7060_40 *)this->f0xf50_64;
    if (v17 != NULL) {
        v18 = v17->f0x30_32;
        v17->f0x30_32 = v18 - 1;
        if (v18 == 1) {
            sub_144e3f350(v17);
            sub_144d9c130(((uint64_t)(v17)));
        }
    }
    v19 = (struct s_1404c7060_41 *)this->f0xf48_64;
    if (v19 != NULL) {
        v20 = v19->f0x10_32;
        v19->f0x10_32 = v20 - 1;
        if (__builtin_expect(!!(v20 == 1), 0)) {
            VCALL(v19, 0)(v19, 1);
        }
    }
    v21 = (struct s_1404c7060_42 *)this->f0xe10_64;
    if (v21 != NULL) {
        v22 = v21->f0x8_32;
        v21->f0x8_32 = v22 - 1;
        if (v22 == 1) {
            VCALL(v21, 0)(v21, 1);
        }
    }
    v23 = (struct s_1404c7060_43 *)this->f0xde0_64;
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        v24 = v23->f0x8_32;
        v23->f0x8_32 = v24 - 1;
        if (v24 == 1) {
            VCALL(v23, 0)(v23, 1);
        }
    }
    v25 = (struct s_1404c7060_44 *)this->f0xb70_64;
    if (__builtin_expect(!!(v25 != NULL), 0)) {
        v26 = v25->f0x8_32;
        v25->f0x8_32 = v26 - 1;
        if (v26 == 1) {
            VCALL(v25, 0)(v25, 1);
        }
    }
    v27 = (struct s_1404c7060_45 *)this->f0xb40_64;
    if (__builtin_expect(!!(v27 != NULL), 0)) {
        v28 = v27->f0x8_32;
        v27->f0x8_32 = v28 - 1;
        if (v28 == 1) {
            VCALL(v27, 0)(v27, 1);
        }
    }
    v29 = (struct s_1404c7060_46 *)this->f0xb10_64;
    if (__builtin_expect(!!(v29 != NULL), 0)) {
        v30 = v29->f0x8_32;
        v29->f0x8_32 = v30 - 1;
        if (v30 == 1) {
            VCALL(v29, 0)(v29, 1);
        }
    }
    v31 = (struct s_1404c7060_47 *)this->f0xae0_64;
    if (__builtin_expect(!!(v31 != NULL), 0)) {
        v32 = v31->f0x8_32;
        v31->f0x8_32 = v32 - 1;
        if (v32 == 1) {
            VCALL(v31, 0)(v31, 1);
        }
    }
    v33 = (struct s_1404c7060_48 *)this->f0xaa0_64;
    if (__builtin_expect(!!(v33 != NULL), 0)) {
        v34 = v33->f0x8_32;
        v33->f0x8_32 = v34 - 1;
        if (v34 == 1) {
            VCALL(v33, 0)(v33, 1);
        }
    }
    v35 = (struct s_1404c7060_49 *)this->f0xa70_64;
    if (__builtin_expect(!!(v35 != NULL), 0)) {
        v36 = v35->f0x8_32;
        v35->f0x8_32 = v36 - 1;
        if (v36 == 1) {
            VCALL(v35, 0)(v35, 1);
        }
    }
    v37 = (struct s_1404c7060_50 *)this->f0xa40_64;
    if (__builtin_expect(!!(v37 != NULL), 0)) {
        v38 = v37->f0x8_32;
        v37->f0x8_32 = v38 - 1;
        if (v38 == 1) {
            VCALL(v37, 0)(v37, 1);
        }
    }
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}

void class_146697e90::dtor()
{
    struct s_1404c7380_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36,
        v38, v40, v42, v44, v46, v48, v50, v52, v54, v56, v58, v60, v62, v64, v66;
    struct s_1404c7380_33 *v3;
    struct s_1404c7380_34 *v6;
    struct s_1404c7380_35 *v9;
    struct s_1404c7380_36 *v11;
    struct s_1404c7380_37 *v13;
    struct s_1404c7380_38 *v15;
    struct s_1404c7380_39 *v17;
    struct s_1404c7380_40 *v19;
    struct s_1404c7380_41 *v21;
    struct s_1404c7380_42 *v23;
    struct s_1404c7380_43 *v25;
    struct s_1404c7380_44 *v27;
    struct s_1404c7380_45 *v29;
    struct s_1404c7380_46 *v31;
    struct s_1404c7380_47 *v33;
    struct s_1404c7380_48 *v35;
    struct s_1404c7380_49 *v37;
    struct s_1404c7380_50 *v39;
    struct s_1404c7380_51 *v41;
    struct s_1404c7380_52 *v43;
    struct s_1404c7380_53 *v45;
    struct s_1404c7380_54 *v47;
    struct s_1404c7380_55 *v49;
    struct s_1404c7380_56 *v51;
    struct s_1404c7380_57 *v53;
    struct s_1404c7380_58 *v55;
    struct s_1404c7380_59 *v57;
    struct s_1404c7380_60 *v59;
    struct s_1404c7380_61 *v61;
    struct s_1404c7380_62 *v63;
    struct s_1404c7380_63 *v65;

    this->vt = ((struct class_146697e90_vtbl *)((void *)&g_146697e90));
    v1 = (struct s_1404c7380_32 *)this->f0x4f8_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1404c7380_33 *)this->f0x3e0_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = v3->f0xc_32;
            v3->f0xc_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    v6 = (struct s_1404c7380_34 *)this->f0x3d0_64;
    if (v6 != NULL) {
        v7 = v6->f0x8_32;
        v6->f0x8_32 = v7 - 1;
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = v6->f0xc_32;
            v6->f0xc_32 = v8 - 1;
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    v9 = (struct s_1404c7380_35 *)this->f0x3c0_64;
    if (v9 != NULL) {
        v10 = v9->f0x30_32;
        v9->f0x30_32 = v10 - 1;
        if (v10 == 1) {
            sub_144e3f350(v9);
            sub_144d9c130(((uint64_t)(v9)));
        }
    }
    v11 = (struct s_1404c7380_36 *)this->f0x3b8_64;
    if (v11 != NULL) {
        v12 = v11->f0x30_32;
        v11->f0x30_32 = v12 - 1;
        if (v12 == 1) {
            sub_144e3f350(v11);
            sub_144d9c130(((uint64_t)(v11)));
        }
    }
    v13 = (struct s_1404c7380_37 *)this->f0x398_64;
    if (v13 != NULL) {
        v14 = v13->f0x8_32;
        v13->f0x8_32 = v14 - 1;
        if (__builtin_expect(!!(v14 == 1), 0)) {
            VCALL(v13, 0)(v13, 1);
        }
    }
    v15 = (struct s_1404c7380_38 *)this->f0x380_64;
    if (v15 != NULL) {
        v16 = v15->f0x8_32;
        v15->f0x8_32 = v16 - 1;
        if (v16 == 1) {
            VCALL(v15, 0)(v15, 1);
        }
    }
    v17 = (struct s_1404c7380_39 *)this->f0x350_64;
    if (v17 != NULL) {
        v18 = v17->f0x8_32;
        v17->f0x8_32 = v18 - 1;
        if (v18 == 1) {
            VCALL(v17, 0)(v17, 1);
        }
    }
    v19 = (struct s_1404c7380_40 *)this->f0x338_64;
    if (v19 != NULL) {
        v20 = v19->f0x8_32;
        v19->f0x8_32 = v20 - 1;
        if (v20 == 1) {
            VCALL(v19, 0)(v19, 1);
        }
    }
    v21 = (struct s_1404c7380_41 *)this->f0x320_64;
    if (v21 != NULL) {
        v22 = v21->f0x8_32;
        v21->f0x8_32 = v22 - 1;
        if (v22 == 1) {
            VCALL(v21, 0)(v21, 1);
        }
    }
    v23 = (struct s_1404c7380_42 *)this->f0x308_64;
    if (v23 != NULL) {
        v24 = v23->f0x8_32;
        v23->f0x8_32 = v24 - 1;
        if (v24 == 1) {
            VCALL(v23, 0)(v23, 1);
        }
    }
    v25 = (struct s_1404c7380_43 *)this->f0x2f0_64;
    if (v25 != NULL) {
        v26 = v25->f0x8_32;
        v25->f0x8_32 = v26 - 1;
        if (v26 == 1) {
            VCALL(v25, 0)(v25, 1);
        }
    }
    v27 = (struct s_1404c7380_44 *)this->f0x2d8_64;
    if (v27 != NULL) {
        v28 = v27->f0x8_32;
        v27->f0x8_32 = v28 - 1;
        if (v28 == 1) {
            VCALL(v27, 0)(v27, 1);
        }
    }
    v29 = (struct s_1404c7380_45 *)this->f0x2c0_64;
    if (v29 != NULL) {
        v30 = v29->f0x8_32;
        v29->f0x8_32 = v30 - 1;
        if (v30 == 1) {
            VCALL(v29, 0)(v29, 1);
        }
    }
    v31 = (struct s_1404c7380_46 *)this->f0x2a8_64;
    if (v31 != NULL) {
        v32 = v31->f0x8_32;
        v31->f0x8_32 = v32 - 1;
        if (v32 == 1) {
            VCALL(v31, 0)(v31, 1);
        }
    }
    v33 = (struct s_1404c7380_47 *)this->f0x290_64;
    if (v33 != NULL) {
        v34 = v33->f0x8_32;
        v33->f0x8_32 = v34 - 1;
        if (v34 == 1) {
            VCALL(v33, 0)(v33, 1);
        }
    }
    v35 = (struct s_1404c7380_48 *)this->f0x278_64;
    if (v35 != NULL) {
        v36 = v35->f0x8_32;
        v35->f0x8_32 = v36 - 1;
        if (v36 == 1) {
            VCALL(v35, 0)(v35, 1);
        }
    }
    v37 = (struct s_1404c7380_49 *)this->f0x260_64;
    if (v37 != NULL) {
        v38 = v37->f0x8_32;
        v37->f0x8_32 = v38 - 1;
        if (v38 == 1) {
            VCALL(v37, 0)(v37, 1);
        }
    }
    v39 = (struct s_1404c7380_50 *)this->f0x230_64;
    if (v39 != NULL) {
        v40 = v39->f0x8_32;
        v39->f0x8_32 = v40 - 1;
        if (v40 == 1) {
            VCALL(v39, 0)(v39, 1);
        }
    }
    v41 = (struct s_1404c7380_51 *)this->f0x1f8_64;
    if (v41 != NULL) {
        v42 = v41->f0x8_32;
        v41->f0x8_32 = v42 - 1;
        if (v42 == 1) {
            VCALL(v41, 0)(v41, 1);
        }
    }
    v43 = (struct s_1404c7380_52 *)this->f0x1e0_64;
    if (v43 != NULL) {
        v44 = v43->f0x8_32;
        v43->f0x8_32 = v44 - 1;
        if (v44 == 1) {
            VCALL(v43, 0)(v43, 1);
        }
    }
    v45 = (struct s_1404c7380_53 *)this->f0x1c8_64;
    if (v45 != NULL) {
        v46 = v45->f0x8_32;
        v45->f0x8_32 = v46 - 1;
        if (v46 == 1) {
            VCALL(v45, 0)(v45, 1);
        }
    }
    v47 = (struct s_1404c7380_54 *)this->f0x1b0_64;
    if (v47 != NULL) {
        v48 = v47->f0x8_32;
        v47->f0x8_32 = v48 - 1;
        if (v48 == 1) {
            VCALL(v47, 0)(v47, 1);
        }
    }
    v49 = (struct s_1404c7380_55 *)this->f0x198_64;
    if (v49 != NULL) {
        v50 = v49->f0x8_32;
        v49->f0x8_32 = v50 - 1;
        if (v50 == 1) {
            VCALL(v49, 0)(v49, 1);
        }
    }
    v51 = (struct s_1404c7380_56 *)this->f0x180_64;
    if (v51 != NULL) {
        v52 = v51->f0x8_32;
        v51->f0x8_32 = v52 - 1;
        if (v52 == 1) {
            VCALL(v51, 0)(v51, 1);
        }
    }
    v53 = (struct s_1404c7380_57 *)this->f0x168_64;
    if (v53 != NULL) {
        v54 = v53->f0x8_32;
        v53->f0x8_32 = v54 - 1;
        if (v54 == 1) {
            VCALL(v53, 0)(v53, 1);
        }
    }
    v55 = (struct s_1404c7380_58 *)this->f0x150_64;
    if (v55 != NULL) {
        v56 = v55->f0x8_32;
        v55->f0x8_32 = v56 - 1;
        if (v56 == 1) {
            VCALL(v55, 0)(v55, 1);
        }
    }
    v57 = (struct s_1404c7380_59 *)this->f0x138_64;
    if (v57 != NULL) {
        v58 = v57->f0x8_32;
        v57->f0x8_32 = v58 - 1;
        if (v58 == 1) {
            VCALL(v57, 0)(v57, 1);
        }
    }
    v59 = (struct s_1404c7380_60 *)this->f0x120_64;
    if (v59 != NULL) {
        v60 = v59->f0x8_32;
        v59->f0x8_32 = v60 - 1;
        if (v60 == 1) {
            VCALL(v59, 0)(v59, 1);
        }
    }
    v61 = (struct s_1404c7380_61 *)this->f0x108_64;
    if (v61 != NULL) {
        v62 = v61->f0x8_32;
        v61->f0x8_32 = v62 - 1;
        if (v62 == 1) {
            VCALL(v61, 0)(v61, 1);
        }
    }
    v63 = (struct s_1404c7380_62 *)this->f0xf0_64;
    if (v63 != NULL) {
        v64 = v63->f0x8_32;
        v63->f0x8_32 = v64 - 1;
        if (v64 == 1) {
            VCALL(v63, 0)(v63, 1);
        }
    }
    v65 = (struct s_1404c7380_63 *)this->f0xc0_64;
    if (v65 != NULL) {
        v66 = v65->f0x8_32;
        v65->f0x8_32 = v66 - 1;
        if (v66 == 1) {
            VCALL(v65, 0)(v65, 1);
        }
    }
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}
