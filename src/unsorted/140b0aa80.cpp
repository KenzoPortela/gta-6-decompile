#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b0aa80.h"
#include "unsorted/140005570.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140052c00.h"
#include "unsorted/140093420.h"
#include "unsorted/1400c7c00.h"
#include "unsorted/140371840.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/1407ff670.h"
#include "unsorted/140885e10.h"
#include "unsorted/140960800.h"
#include "unsorted/140b0afe0.h"
#include "unsorted/140b0b380.h"
#include "unsorted/140b0b460.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/144ffa950.h"
#include "unsorted/14521d280.h"

struct class_1465e2180 *class_1465e2180::vf0(uint32_t a2, uint32_t a3)
{
    this->ctor_2(__noarg, a3);
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aae5a0)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aae5a0)), this);
        }
    }
    return this;
}

struct class_14667ac30 *class_14667ac30::vf0(uint32_t a2)
{
    uint64_t v1;

    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 168)));
    v1 = this->f0xb0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0xb0_64 = 0;
    sub_144e3f350(((struct s_140034e90_1 *)(((char *)((void *)this)) + 104)));
    sub_14521d280(((struct s_140b0ad20_0 *)(((char *)((void *)this)) + 32)));
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149e4ec28)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149e4ec28)), this);
        }
    }
    return this;
}

void class_1465e2180::ctor_2(uint64_t a2, uint64_t a3)
{
    void *v1;
    uint8_t v2;
    struct s_140b0b460_0 *v3;
    struct s_140b0b380_0 *v4;
    struct s_140b0ab70_32 *v5;
    uint32_t v6;

    this->vt = ((struct class_1465e2180_vtbl *)((void *)&g_1465e2180));
    sub_140b0afe0(((struct class_14667ab40 *)(this)), ((uint64_t)(&g_149fedda8)), (a3 & 0xffffffffffffff00) | 1);
    v1 = (void *)this->f0x8_64;
    v2 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_149fee6b8 + 192);
    if (v2 != 255) {
        v3 = ((struct class_146560330 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 16)));
        if (v3 != NULL) {
            if ((uint8_t)sub_144ffb390(v3, 0, 0x655615b7) != 0) {
                sub_140b0b460(v3, 0, 0x655615b7);
            }
            if ((uint8_t)sub_144ffb390(v3, 1, 0x655615b7) != 0) {
                sub_140b0b460(v3, 1, 0x655615b7);
            }
            if ((uint8_t)sub_144ffb390(v3, 0, 0x85f0b99c) != 0) {
                sub_140b0b460(v3, 0, 0x85f0b99c);
            }
            if ((uint8_t)sub_144ffb390(v3, 0, 0xd1b42067) != 0) {
                sub_140b0b460(v3, 0, 0xd1b42067);
            }
        }
    }
    v4 = (struct s_140b0b380_0 *)this->f0x80_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_140b0b380(v4);
        sub_144d9c130(((uint64_t)(v4)));
    }
    v5 = (struct s_140b0ab70_32 *)this->f0x78_64;
    if (v5 != NULL) {
        v6 = v5->f0x20_32;
        v5->f0x20_32 = v6 - 1;
        if (v6 == 1) {
            sub_14521d280(((struct s_140b0ad20_0 *)(v5)));
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    sub_140b0acc0(((struct s_140b0acc0_0 *)(((char *)((void *)this)) + 88)));
    sub_140b0ad20(((struct s_140b0ad20_0 *)(((char *)((void *)this)) + 32))); return;
}

void sub_140b0acc0(struct s_140b0acc0_0 *a1)
{
    struct s_140b0acc0_32 *v1, *v2;
    uint32_t v3;
    void *v4;

    v1 = (struct s_140b0acc0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        for (;;) {
            v2 = (struct s_140b0acc0_32 *)v1->f0x20_64;
            v3 = v1->f0x10_32;
            v1->f0x10_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v1, 0)(v1, 1);
            }
            if (v2 == NULL) break;
            v1 = v2;
        }
    }
    a1->f0x0_64 = 0;
    v4 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1404c30c0(v4, 144); return;
    }
    return;
}

void sub_140b0ad20(struct s_140b0ad20_0 *a1)
{
    struct s_140b0ad20_32 *v1, *v2;
    uint64_t v3, v6;
    void *v4, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22;
    uint32_t v5, v24;
    struct s_140b0ad20_33 *v23;

    v1 = (struct s_140b0ad20_32 *)a1->f0x8_64;
    while (v1 != NULL) {
        v2 = (struct s_140b0ad20_32 *)v1->f0x8_64;
        VCALL(v1, 0)(v1, 1);
        v1 = v2;
    }
    a1->f0x8_64 = 0;
    a1->f0x2c_32 = 0;
    v3 = a1->f0x30_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    v4 = (void *)a1->f0x20_64;
    v5 = a1->f0x18_32;
    if (v5 != 0) {
        v6 = 0;
        do {
            v7 = ((char *)(v4)) + v6;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v7)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v7)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v7)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v7)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v7)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v7)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v7)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v7)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v7)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v7)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v7)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v7)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v7)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v7)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v7)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v6 = v6 + 80;
        } while (((uint64_t)v5 << 4) + ((uint64_t)v5 << 6) != v6);
        v4 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    v23 = (struct s_140b0ad20_33 *)a1->f0x0_64;
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        v24 = v23->f0x10_32;
        v23->f0x10_32 = v24 - 1;
        if (v24 == 1) {
            VCALL(v23, 0)(v23, 1); return;
        }
    }
    return;
}
