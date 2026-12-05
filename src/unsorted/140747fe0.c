#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140747fe0.h"
#include "unsorted/140014650.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140092750.h"
#include "unsorted/140092760.h"
#include "unsorted/1401292b0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14120a600.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144fefc30.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451d0920.h"
#include "unsorted/1453b2d70.h"

void sub_140747fe0(struct s_140747fe0_0 *a1, struct s_140747fe0_1 *a2)
{
    struct s_140747fe0_1 *v1;
    struct s_140747fe0_32 *v2;
    uint32_t v3, v4, v8;
    struct s_140747fe0_33 *v5;
    int32_t v6, v7, v9, v13, v14;
    uint64_t v10, v11;
    struct s_140092760_0 *v12;
    uint32_t local_a4;
    uint64_t local_a0;
    uint8_t local_98[20];
    uint8_t local_80[76];

    v1 = (struct s_140747fe0_1 *)a1->f0x0_64;
    if (v1 == a2) {
        return;
    }
    if (a1->f0x8_64 != 0) {
        return;
    }
    if (v1 != NULL) {
        sub_1407481a0(a1);
    }
    if (a2 == NULL) {
        return;
    }
    a1->f0x0_64 = (uint64_t)a2;
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_t *)local_98 = 0;
    v2 = (struct s_140747fe0_32 *)a2->f0x40_64;
    *(ptr_u *)local_80 = v2;
    *(uint64_u *)&local_80[8] = 0xffffffff;
    *(uint64_u *)&local_80[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_80[32] = 0xbf800000bf800000;
    *(uint32_u *)&local_80[72] = 0;
    v3 = v2->f0x1c_32 & 0x7fffffff;
    *(uint64_u *)&local_80[12] = 0;
    *(uint32_u *)&local_80[20] = 0xffffffff;
    *(uint32_u *)&local_80[8] = 0;
    v4 = v3 != 0;
    *(uint32_u *)&local_80[24] = v4;
    *(uint32_u *)&local_80[28] = v4;
    *(uint64_u *)&local_80[40] = 0xa7e2d0e9eea25b57;
    *(uint32_u *)&local_80[72] = 2;
    sub_1453b2d70(local_80);
    v5 = *(ptr_u *)local_80;
    v6 = *(uint32_u *)&local_80[8];
    v7 = v5->f0x1c_32 & 0x7fffffff;
    if (((v6 >= v7) | (v6 < *(int32_u *)&local_80[16])) != 0) {
        sub_1407481f0(a1, local_98);
        return;
    }
    v8 = v6;
    v9 = v7;
    for (;;) {
        v10 = v5->f0x20_64;
        if (v10 == 1 || v10 == 0xffffffffffffffe0 - (uint64_t)v5) break;
        v11 = v10 + (uint64_t)&v5->f0x20_64;
        if (v11 != 0) {
            sub_140092750(&local_a0, sub_144d9e2f0(v11 + (uint64_t)(uint32_t)((int32_t)(v8 + *(uint32_u *)&local_80[12]) % v9) * 80, 0xab95f43a));
            v12 = (struct s_140092760_0 *)local_a0;
            local_a4 = 0;
            if ((uint8_t)sub_140092760(v12, &local_a4) != 0) {
                sub_14120a860(local_a4, local_98);
            }
        }
        sub_1453b2d70(local_80);
        v5 = *(ptr_u *)local_80;
        v13 = *(uint32_u *)&local_80[8];
        v14 = v5->f0x1c_32 & 0x7fffffff;
        if (((v13 >= *(int32_u *)&local_80[16]) & (v13 < v14)) == 0) break;
        v8 = v13;
        v9 = v14;
    }
    sub_1407481f0(a1, local_98);
    return;
}

void sub_1407481a0(struct s_1407481a0_0 *a1)
{
    void *v1;
    int64_t v2;

    *(uint128_u *)a1 = 0;
    if ((int32_t)a1->f0x20_32 > 0) {
        v1 = (void *)a1 + 16;
        v2 = 0;
        for (;;) {
            sub_144fefc30(v1);
            v2 = v2 + 1;
            if (v2 >= (int32_t)a1->f0x20_32) break;
            v1 = v1 + 4;
        }
    }
    a1->f0x20_32 = 0;
    return;
}

void sub_1407481f0(struct s_1407481f0_0 *a1, void *a2)
{
    void *v1, *v5, *v9, *v11;
    int32_t v2, v6, v16;
    int64_t v3;
    uint32_t v4, v7, v8, v10, v12, v13, v14, v15;
    uint32_t local_3c;

    v1 = a2 + 16;
    v2 = *(uint32_u *)v1;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    v4 = *(uint32_u *)&g_147bbaa30;
    v5 = *(ptr_u *)&g_147bbaa28;
    v6 = v2;
    do {
        v7 = *(uint32_u *)(a2 + (v3 << 2));
        v8 = *(uint32_u *)(v5 + ((uint64_t)(v7 % v4) << 2));
        if (v8 == -1) goto continue_b10;
        v9 = *(ptr_u *)&g_147bbaa18;
        v10 = v8;
        for (;;) {
            v11 = v9 + (uint64_t)v10 * 12;
            if (*(uint32_u *)v11 == v7) break;
            v12 = *(uint32_u *)(v11 + 8);
            if (v12 == -1) goto continue_b10;
            v10 = v12;
        }
        v13 = *(uint32_u *)(v11 + 4);
        if (v13 == -1) goto continue_b10;
        v14 = v13 & 0x3fffff;
        if (v14 != 0x3fffff) {
            v15 = *(uint32_u *)&g_147bba9a4;
            v16 = a1->f0x20_32;
            a1->f0x20_32 = v16 + 1;
            sub_1451d0a60(&local_3c, ((v15 & 0x3f) << 22) | v14, v15);
            sub_144fefc40((void *)a1 + 16 + ((int64_t)v16 << 2), local_3c, (__clobbered_r8 & 0xffffffffffff0000) | 36);
            v6 = *(uint32_u *)v1;
            v4 = *(uint32_u *)&g_147bbaa30;
            v5 = *(ptr_u *)&g_147bbaa28;
        }
    continue_b10:
        v3 = v3 + 1;
    } while (v3 < v6);
    return;
}
