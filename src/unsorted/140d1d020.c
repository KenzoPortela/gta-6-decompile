#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d1d020.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14011f640.h"
#include "unsorted/140488d50.h"
#include "unsorted/140ad4f60.h"
#include "unsorted/140cba630.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

int32_t sub_140d1d020(struct s_140d1d0d0_1 *a1)
{
    uint32_t v1, v2, v3, v5, v6;
    void *v4, *v8;
    uint64_t v7, v9;

    if (*(uint8_t *)&g_149003438 != 1) {
        v1 = 0xffffffff;
    } else {
        sub_140004b40(&g_1476b8e50);
        v2 = *(uint32_u *)&g_14908f03c;
        v3 = *(uint32_u *)&g_14908f040;
        v4 = *(ptr_u *)&g_14908eff0;
        v5 = v2;
        for (;;) {
            v6 = (v5 + 1) % v3;
            if (v6 == v2) {
                v1 = 0xffffffff;
                break;
            }
            v7 = (uint64_t)v6 * 48;
            v8 = v4 + v7;
            if (*(uint8_t *)(v8 + 24) == 0) {
                sub_140d1d0d0(v8, a1);
                v9 = *(uint64_u *)&g_14908eff0 + v7;
                *(uint128_u *)(v9 + 4) = 0;
                *(uint32_u *)(v9 + 20) = 0;
                *(uint32_u *)&g_14908f03c = v6;
                v1 = v6;
                break;
            }
            v5 = v6;
        }
        sub_144d9dab0(&g_1476b8e50);
    }
    return v1;
}

void sub_140d1d0d0(struct s_140d1d0d0_0 *a1, struct s_140d1d0d0_1 *a2)
{
    void *v1;
    uint32_t v2, v4, v8, v9, v10, v11, v16;
    uint64_t v3, v5, v6, v12, v13;
    struct s_140d1d0d0_33 *v7;
    uint8_t v14;
    struct s_140d1d0d0_32 *v15;

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a1->f0x28_64;
    v2 = a1->f0x24_32;
    if (v2 != 0) {
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(v1 + v3);
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) {
                v6 = 0;
            } else {
                v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                if (v7 == NULL) {
                    v6 = 0;
                } else {
                    v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                    v9 = v7->f0x30_32;
                    v6 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64;
                }
            }
            if (v6 == (uint64_t)a2) {
                return;
            }
            v3 = v3 + 4;
            if ((uint64_t)v2 << 2 == v3) break;
        }
    }
    a1->f0x18_8 = a1->f0x18_8 + 1;
    if (v2 == a1->f0x20_32) {
        v10 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
        v11 = a1->f0x24_32;
        if (v11 != 0) {
            memcpy(v1, a1->f0x28_64, (uint64_t)v11 << 2);
        }
        v12 = a1->f0x28_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x28_64 = (uint64_t)v1;
        a1->f0x20_32 = v10;
        v13 = a1->f0x24_32;
    } else {
        v13 = v2;
    }
    a1->f0x24_32 = (uint32_t)v13 + 1;
    if (v1 != NULL) {
        *(uint32_u *)(v1 + (v13 << 2)) = 0x1ffff;
    }
    v14 = a2->f0x30_8;
    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
    v16 = (uint32_t)(((uint64_t)a2 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
    *(uint32_u *)(v1 + (v13 << 2)) = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
    return;
}
