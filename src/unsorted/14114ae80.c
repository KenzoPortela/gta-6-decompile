#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14114ae80.h"
#include "unsorted/14005c400.h"
#include "unsorted/1400715f0.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400f1480.h"
#include "unsorted/1400f2070.h"
#include "unsorted/1401ad1e0.h"
#include "unsorted/1448aa100.h"
#include "unsorted/145088850.h"
#include "unsorted/14536b2c0.h"

void class_1466778c0__vf5(uint64_t a1, struct s_14114ae90_0 *a2)
{
    sub_14114ae90(a2); return;
}

void sub_14114ae90(struct s_14114ae90_0 *a1)
{
    void *v1, *v2, *v10;
    uint8_t v3, v4, v9, v11;
    struct s_14114ae90_32 *v5;
    uint32_t v6;
    struct s_14114ae90_33 *v7;
    struct s_14114ae90_34 *v8;
    uint64_t v12;

    v1 = *(ptr_u *)(a1->f0x28_64 + 176);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v1, 22)(v1)   == 0) {
        return;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14a952378 + 192);
    if (v3 == 255) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = (uint8_t)sub_14536b2c0(v5->f0x80_64);
        }
    }
    v6 = *(uint32_u *)((void *)a1 + ((uint64_t)a1->f0x14_32 << 2) + 0x156c8);
    v7 = (struct s_14114ae90_33 *)sub_1400f2070(a1, 1);
    v7->f0x0_64 = (uint64_t)sub_1448ae7f0;
    v7->f0x8_32 = 0;
    v7->f0xc_16 = 1280;
    v8 = *(ptr_u *)((void *)a1 + ((uint64_t)a1->f0x10_32 << 3) + 0x13148);
    v9 = v8->f0xa_8;
    v8->f0xa_8 = v9 + 1;
    *(ptr_u *)((void *)v8 + ((uint64_t)v9 << 3) + 16) = v7;
    v7->f0x8_16 = 1;
    v7->f0x28_32 = v6;
    v10 = (void *)a1->f0x28_64;
    v11 = *(uint8_t *)(v10 + *(uint8_t *)&g_14ab7f600 + 192);
    if (v11 == 255) {
        v12 = 0;
    } else {
        v12 = *(uint64_u *)(v10 + ((uint64_t)v11 << 3) + 16);
    }
    v7->f0x30_64 = v12;
    v7->f0x38_64 = sub_145089470(a1->f0x20_64);
    v7->f0x40_64 = (uint64_t)v1;
    v7->f0x48_8 = v4;
    *(ptr_u *)((void *)a1 + ((uint64_t)a1->f0x10_32 << 3) + 0x13148) = v7;
    return;
}
