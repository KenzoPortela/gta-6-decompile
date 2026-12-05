#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403d79d0.h"
#include "unsorted/140007980.h"
#include "unsorted/140008d40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140057970.h"
#include "unsorted/140095a70.h"
#include "unsorted/140164010.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1402af470.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140ac41e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e523e0.h"
#include "unsorted/145247960.h"

struct class_146501ed0 *class_146501ed0::vf0(uint32_t a2)
{
    struct s_1403d79d0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14d8));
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

void class_146501ed0::ctor()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v6;

    this->vt = ((struct class_146501ed0_vtbl *)((void *)&g_146501ed0));
    v1 = this->f0x212_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x208_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            VCALL(v4, 0)(v4, 0);
            v3 = v3 + 24;
        } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (__builtin_expect(!!(this->f0x202_16 != 0), 0)) {
        v5 = this->f0x1f8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (this->f0x1ea_16 != 0) {
        v6 = this->f0x1e0_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    sub_1403d7e70(((struct s_1403d7c30_0 *)(((char *)((void *)this)) + 272)));
    ((struct class_146501de0 *)((struct class_146501de0 *)this))->ctor(); return;
}

struct class_146501ed0 *class_146501ed0::ctor_2()
{
    ((struct class_146501de0 *)((struct class_146501de0 *)this))->ctor_2();
    this->vt = ((struct class_146501ed0_vtbl *)((void *)&g_146501ed0));
    this->f0xc0_64 = 0;
    this->f0xc8_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    sub_1403d7c30(((struct s_1403d7c30_0 *)(((char *)((void *)this)) + 272)));
    this->f0x1e0_64 = 0;
    this->f0x1e8_32 = 0;
    this->f0x1f8_64 = 0;
    this->f0x200_32 = 0;
    this->f0x1f0_8 = 1;
    this->f0x208_64 = 0;
    this->f0x210_32 = 0;
    this->f0x99_8 = (this->f0x99_8 & 0xf8) | 2;
    return this;
}

struct s_1403d7c30_0 *sub_1403d7c30(struct s_1403d7c30_0 *a1)
{
    sub_144e523e0(a1, 1);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 32)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 48)), 0, 0);
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    a1->f0x1c_8 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 192) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0xffffffffffffffff;
    a1->f0x18_32 = 0xffffffff;
    return a1;
}

void sub_1403d7ce0(struct s_1403d7ce0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v5, v8;
    uint32_t v3, v9, v11, v12;
    void *v4, *v6, *v7, *v10;

    v1 = a1->f0x38_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_1403d7db0(((struct s_1400095e0_32 *)(a1->f0x58_64 + v2)));
            sub_144e3af50(((void *)(a1->f0x58_64 + v2 + 16)));
            v2 = v2 + 32;
        } while ((uint32_t)v1 << 5 != v2);
    }
    v3 = a1->f0x64_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x68_64;
        v5 = 0;
        do {
            v6 = ((char *)(v4)) + v5;
            *(uint32_u *)(((char *)(v6)) + 4) = 0;
            v7 = ((char *)(v6)) + 8;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)v6 = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 16;
        } while ((uint64_t)v3 << 4 != v5);
    }
    a1->f0x64_32 = 0;
    v9 = a1->f0x74_32;
    if (v9 == 0) {
        a1->f0x80_8 = 0;
        return;
    }
    v10 = (void *)a1->f0x78_64;
    v11 = v9;
    do {
        if (__builtin_expect(!!(*(uint64_u *)v10 != 0), 0)) {
            v12 = v11 - 1;
            *(uint64_u *)v10 = 0;
            a1->f0x74_32 = v12;
            v11 = v12;
        }
        v10 = ((char *)(v10)) + 16;
    } while (v11 != 0);
    a1->f0x80_8 = 0;
    return;
}

void sub_1403d7db0(struct s_1403d7db0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        v3 = v3 + 8;
        if ((uint64_t)v1 << 3 == v3) break;
    }
    a1->f0x4_32 = 0;
    return;
}

void *sub_1403d7e00(uint32_t a1)
{
    int16_t v1;
    struct s_1403d7e00_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_1499ab908;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_1499ab900));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1403d7e00_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void sub_1403d7e70(struct s_1403d7e70_0 *a1)
{
    uint16_t v1, v5, v9, v13, v17, v20, v23, v26;
    struct s_1403c9020_0 *v2, *v3;
    uint64_t v4, v8, v12, v15, v16, v19, v21, v22, v24, v25, v27, v28;
    struct s_1403c9020_0 *v6, *v7;
    void *v10, *v14, *v18;
    struct s_1403c9020_0 *v11;

    v1 = a1->f0x7a_16;
    v2 = (struct s_1403c9020_0 *)a1->f0x70_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = v2;
        v4 = (uint32_t)v1 << 4;
        for (;;) {
            sub_1403c9020(v3);
            if (v4 == 16) break;
            v3 = ((struct s_140008d40_0 *)(((char *)((void *)v3)) + 16));
            v4 = v4 - 16;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    v5 = a1->f0x8a_16;
    v6 = (struct s_1403c9020_0 *)a1->f0x80_64;
    if (v5 != 0) {
        v7 = v6;
        v8 = (uint64_t)((uint32_t)v5 << 5) * 3;
        for (;;) {
            sub_1403c9020(v7);
            if (v8 == 96) break;
            v7 = ((struct s_140008d40_0 *)(((char *)((void *)v7)) + 96));
            v8 = v8 - 96;
        }
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    v9 = a1->f0x9a_16;
    v10 = (void *)a1->f0x90_64;
    if (v9 != 0) {
        v11 = ((struct s_140008d40_0 *)(((char *)(v10)) + 8));
        v12 = (uint64_t)((uint32_t)v9 << 3) * 3;
        for (;;) {
            sub_1403c9020(v11);
            if (v12 == 24) break;
            v11 = ((struct s_140008d40_0 *)(((char *)((void *)v11)) + 24));
            v12 = v12 - 24;
        }
    }
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    v13 = a1->f0xaa_16;
    v14 = (void *)a1->f0xa0_64;
    if (v13 != 0) {
        v15 = 0;
        for (;;) {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v14)) + v15))));
            v15 = v15 + 16;
            if ((uint32_t)v13 << 4 == v15) break;
        }
    }
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    if (a1->f0xba_16 != 0) {
        v16 = a1->f0xb0_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
            v17 = a1->f0xaa_16;
            if (v17 != 0) {
                v18 = (void *)a1->f0xa0_64;
                v19 = 0;
                do {
                    sub_140164010(((void *)(*(uint64_u *)(((char *)(v18)) + v19))));
                    v19 = v19 + 16;
                } while ((uint32_t)v17 << 4 != v19);
                if (v18 != NULL) {
                    sub_144d9c130(((uint64_t)(v18)));
                }
            }
        }
    }
    v20 = a1->f0x9a_16;
    if (v20 != 0) {
        v21 = a1->f0x90_64;
        v22 = 8;
        for (;;) {
            sub_1403c9020(((struct s_140008d40_0 *)(v21 + v22)));
            if ((uint64_t)((uint32_t)v20 << 3) * 0xfffffffffffffffd + v22 != -16) {
                v22 = v22 + 24;
            } else {
                break;
            }
        }
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    v23 = a1->f0x8a_16;
    if (v23 != 0) {
        v24 = a1->f0x80_64;
        v25 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v24 + v25)));
            v25 = v25 + 96;
        } while ((uint64_t)((uint32_t)v23 << 5) * 3 != v25);
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    v26 = a1->f0x7a_16;
    if (v26 != 0) {
        v27 = a1->f0x70_64;
        v28 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v27 + v28)));
            v28 = v28 + 16;
        } while ((uint32_t)v26 << 4 != v28);
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    sub_140ac41e0(((struct s_140ac41e0_0 *)(((char *)((void *)a1)) + 64)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 48)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 32))); return;
}
