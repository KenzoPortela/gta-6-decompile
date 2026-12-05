#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141171360.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140198f40.h"
#include "unsorted/1403e2150.h"
#include "unsorted/140f94dd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

struct class_146682370 *class_146682370::vf0(uint32_t a2)
{
    struct s_141171360_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e575e0));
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

void class_146682370::ctor_2()
{
    int32_t v1;
    uint64_t v2, v8, v9, v10, v12;
    void *v3;
    struct s_141171440_32 *v4;
    uint32_t v5, v6, v7;
    bool v11;

    this->vt = ((struct class_146682370_vtbl *)((void *)&g_146682370));
    v1 = this->f0x14_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(this->f0x18_64 + (v2 << 3));
            if (v3 == NULL) goto continue_b6;
            sub_141171580(v3);
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e575a0));
            v5 = ((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32;
            v6 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
            v7 = (v6 & 0x7f000000) != 0 ? v6 : (v5 & 0xffffff) | 0x1000000;
            v8 = v4->f0x20_64;
            v4->f0x10_32 = v4->f0x10_32 - 1;
            v9 = v7 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v8 & 0xffffff) | (v7 & 0x7f000000);
                v10 = v4->f0x20_64;
                v11 = v8 == v10;
                v4->f0x20_64 = v11 ? ((v8 & 0xffffffff00000000) | v9) + 0x100000000 : v10;
                if (v8 != v10) {
                    v8 = v11 ? v8 : v10;
                } else {
                    break;
                }
            }
            if (v4->f0x18_64 != 0) {
                sub_140189080(v4, v3);
            }
        continue_b6:
            v2 = v2 + 1;
        } while (v2 != (uint64_t)v1);
    }
    sub_1411715b0(this->f0x70_64);
    this->f0x14_32 = 0;
    v12 = this->f0x18_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

void sub_141171580(void *a1)
{
    struct s_1450cb0e0_0 *v1;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        sub_1450cb0e0(v1, a1);
    }
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1411715b0(uint64_t a1)
{
    uint32_t v1, v2, v18, v21, v22;
    uint64_t v3, v4, v5, v6, v8, v10, v13, v14, v15, v16, v17, v19, v20;
    void *v7, *v12;
    uint8_t v9, v11;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_149edd990;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = *(uint64_u *)&g_149edd998;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = ((uint32_t)(v5 >> 33) ^ (uint32_t)v5) & v2;
    v7 = (void *)(v4 + (v6 << 4));
    v8 = *(uint64_u *)v7;
    v9 = v8 != 0;
    if (((v8 == a1) | (v8 == 0)) == 0) {
        for (;;) {
            v6 = (uint32_t)(((v6 << 4) + (v4 + 16) - v4) >> 4) & v2;
            v7 = (void *)(v4 + (v6 << 4));
            v10 = *(uint64_u *)v7;
            v11 = v10 != 0;
            v9 = v11;
            if ((v11 & (v10 != a1)) == 0) break;
        }
    }
    if (v9 == 0) {
        return;
    }
    v12 = (void *)(v4 + ((uint64_t)((uint32_t)(((uint64_t)v7 - v4 + 16) >> 4) & v2) << 4));
    v13 = *(uint64_u *)v12;
    if (v13 != 0) {
        v14 = v1;
        for (;;) {
            v15 = (uint32_t)v14;
            v16 = ((v13 >> 33) ^ v13) * 0xff51afd7ed558ccd;
            v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
            v18 = v14 - 1;
            v19 = ((uint64_t)(((uint32_t)(v17 >> 33) ^ (uint32_t)v17) & v18) << 4) + v4;
            if ((uint64_t)v7 < v19) {
                v20 = v15;
            } else {
                v20 = 0;
            }
            if ((uint64_t)v12 >= v19) {
                v15 = 0;
            }
            if ((uint32_t)(((v20 << 4) + (uint64_t)v7 - v19) >> 4) >= (uint32_t)(((v15 << 4) + (uint64_t)v12 - v19) >> 4)) {
                v21 = v18;
            } else {
                *(uint128_u *)v7 = *(uint128_u *)v12;
                v22 = *(uint32_u *)&g_149edd990;
                v4 = *(uint64_u *)&g_149edd998;
                v21 = v22 - 1;
                v14 = v22;
                v7 = v12;
            }
            v12 = (void *)(v4 + ((uint64_t)(v21 & (uint32_t)(((uint64_t)v12 - v4 + 16) >> 4)) << 4));
            v13 = *(uint64_u *)v12;
            if (v13 == 0) break;
        }
    }
    *(uint64_u *)v7 = 0;
    *(uint32_u *)&g_149edd994 = *(uint32_u *)&g_149edd994 - 1;
    return;
}
