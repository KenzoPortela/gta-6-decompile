#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f49c80.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003a170.h"
#include "unsorted/1401338a0.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1401da430.h"
#include "unsorted/1405e6010.h"
#include "unsorted/140f49f50.h"
#include "unsorted/140f49f90.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144fd0820.h"

void sub_140f49c80(void)
{
    struct s_140f49c80_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    void *v5, *v7;

    v1 = *(ptr_u *)&g_14712b5f0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v3 & 0xffffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) == 0) {
            v7 = v5 + v6 * v1->f0x8_32;
            sub_140f49cf0(*(uint32_u *)(v7 + 3096), v7 + 560);
            v4 = v1->f0xc_32;
        }
        v8 = v3 + 1;
        v3 = v8;
    } while (v3 < v4);
    return;
}

void sub_140f49cf0(uint32_t a1, struct s_140f49cf0_1 *a2)
{
    void *v1, *v10;
    uint32_t v2, v5, v8, v9;
    uint64_t v3, v6;
    struct s_140f49cf0_32 *v4;
    struct s_140f49cf0_33 *v7;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v1 + v3);
        if (v4 == NULL || v4->f0x4_32 == 0) goto continue_b10;
        v5 = v4->f0x70_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b10;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_b10;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b10;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_b10;
        v10 = (void *)v7->f0x0_64;
        if (v10 != NULL) {
            sub_140f49db0(v10 + (uint32_t)v6 * v7->f0x8_32, a1, v4);
        }
    continue_b10:
        v3 = v3 + 8;
    } while ((uint64_t)v2 << 3 != v3);
    return;
}

void sub_140f49db0(struct s_140f49db0_0 *a1, uint32_t a2, struct s_140f49db0_2 *a3)
{
    uint32_t v1, v13, v18;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v15, v16, v17, v20;
    void *v7, *v14, *v19;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        a3->f0x4_32 = 0;
        return;
    }
    v2 = a3->f0x68_64;
    v3 = (a2 ^ v2) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ (v2 ^ v3)) * 0x9ddfea08eb382d69;
    v5 = ((((v4 >> 47) ^ v4) * 0x9ddfea08eb382d69) ^ (uint64_t)a1) * 0x9ddfea08eb382d69;
    v6 = ((v5 >> 47) ^ ((uint64_t)a1 ^ v5)) * 0x9ddfea08eb382d69;
    v7 = (void *)a3->f0x8_64;
    v8 = (uint64_t)v1 << 2;
    for (;;) {
        v9 = (uint32_t)sub_144fd0820(*(uint32_u *)v7);
        v10 = ((((v6 >> 47) ^ v6) * 0x9ddfea08eb382d69) ^ v9) * 0x9ddfea08eb382d69;
        v11 = ((v10 >> 47) ^ (v9 ^ v10)) * 0x9ddfea08eb382d69;
        v12 = ((v11 >> 47) ^ v11) * 0x9ddfea08eb382d69;
        local_60 = v12;
        sub_140f49f90(&g_147129070, local_58, &local_60);
        v13 = *(uint32_u *)&local_58[12];
        v14 = *(ptr_u *)local_58;
        v15 = v13 & 0xf;
        v16 = v13 >> 4;
        if (*(uint8_t *)&local_58[16] != 1) {
            sub_1405e6010(v14 + v16 * 400 + v15 * 24 + 24, a1->f0xc8_32, a3->f0x7a_8, a3->f0x7b_8);
        } else {
            v17 = (uint64_t)v14 + v16 * 400 + v15 * 24;
            *(uint64_u *)(v17 + 16) = v12;
            sub_140f49f50(v17 + 24, v7, a3->f0x7a_8, a3->f0x7b_8, a2, 0xbf800000, 500);
        }
        if (v8 != 4) goto continue_140f49edd;
        v18 = a3->f0x4_32;
        if (v18 == 0) break;
        v19 = (void *)a3->f0x8_64;
        v20 = (uint64_t)v18 << 2;
        for (;;) {
            sub_144e3af50(v19);
            if (v20 == 4) {
                a3->f0x4_32 = 0;
                return;
            }
            v19 = v19 + 4;
            v20 = v20 - 4;
        }
    continue_140f49edd:
        v7 = v7 + 4;
        v8 = v8 - 4;
    }
    a3->f0x4_32 = 0;
    return;
}
