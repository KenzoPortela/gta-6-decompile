#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410a1610.h"
#include "unsorted/140066af0.h"
#include "unsorted/140302de0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140439b40.h"
#include "unsorted/1406fccb0.h"
#include "unsorted/14087d240.h"
#include "unsorted/140989c90.h"
#include "unsorted/140f15550.h"
#include "unsorted/1410a18f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a20.h"

void class_14634d4c0::dtor()
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6, v7, v8, v11, v12, v13, v14, v15;
    struct s_1410a1610_32 *v9;
    uint16_t v10;

    this->vt = ((struct class_14634d4c0_vtbl *)((void *)&g_14634d4c0));
    this->f0x30_64 = (uint64_t)&g_14634d4d0;
    this->f0x50_64 = (uint64_t)&g_14634d500;
    sub_14098f790(((struct s_1402112f0_0 *)(this)));
    this->f0x3160_64 = (uint64_t)&g_146354640;
    v1 = this->f0x3194_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 0x3198;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            if (v3 == 96) break;
            v2 = ((char *)(v2)) + 96;
            v3 = v3 - 96;
        }
    }
    this->f0x3190_64 = 2;
    this->f0x5e0_64 = (uint64_t)&g_146354620;
    v4 = this->f0x614_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)this)) + 1568;
        v6 = (uint64_t)v4 * 1840;
        for (;;) {
            VCALL(v5, 0)(v5, 0);
            if (v6 == 1840) break;
            v5 = ((char *)(v5)) + 1840;
            v6 = v6 - 1840;
        }
    }
    this->f0x610_64 = 6;
    if (this->f0x5ca_16 != 0) {
        v7 = this->f0x5c0_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 912)));
    v8 = this->f0x398_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x398_64 = 0;
    sub_1406fcd00(((struct s_1406fccd0_0 *)(((char *)((void *)this)) + 704)));
    this->f0x298_64 = (uint64_t)&g_1466dff70;
    if (this->f0x2b0_64 != 0) {
        v9 = (struct s_1410a1610_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 664)));
        if (v9 != NULL) {
            v10 = this->f0x2a8_16;
            if (v10 != 0) {
                v11 = 0;
                do {
                    sub_1453b5fd0(v9->f0x1790_32, ((void *)(v9->f0x1798_64)), *(uint32_u *)(this->f0x2a0_64 + (v11 << 2)), this->f0x2b0_64);
                    v11 = v11 + 1;
                } while (v10 != v11);
            }
        }
    }
    this->f0x2a8_16 = 0;
    this->f0x2b8_64 = 0;
    this->f0x298_64 = (uint64_t)&g_146187b70;
    if (this->f0x2aa_16 != 0) {
        v12 = this->f0x2a0_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (this->f0x262_16 != 0) {
        v13 = this->f0x258_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    this->f0x134_32 = 0;
    v14 = this->f0x138_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x130_32 = 0;
    this->f0x138_64 = 0;
    this->f0x124_32 = 0;
    v15 = this->f0x128_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    sub_1410a18a0(((struct s_140302de0_32 *)(((char *)((void *)this)) + 160))); return;
}

void sub_1410a18a0(struct s_1410a18a0_0 *a1)
{
    void *v1;

    sub_1410a18f0(a1);
    a1->f0x40_64 = (uint64_t)&g_1463545f8;
    v1 = (void *)a1->f0x58_64;
    if (v1 != NULL && a1->f0x60_8 == 1) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x58_64 = 0;
    }
    return;
}
