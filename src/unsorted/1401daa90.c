#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401daa90.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1401da430.h"
#include "unsorted/1401da550.h"
#include "unsorted/1401da720.h"
#include "unsorted/14059e840.h"
#include "unsorted/140629100.h"
#include "unsorted/140770b10.h"
#include "unsorted/1421bac40.h"
#include "unsorted/1436cddd0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1451d17a0.h"

void sub_1401daa90(void)
{
    struct s_1401daa90_32 *v1, *v2, *v3;
    uint32_t v4, v8, v9, v10, v21;
    uint64_t v5, v12, v13, v14, v16;
    struct s_14059ed50_1 *v6;
    struct s_1401daa90_33 *v7;
    struct s_1401daa90_34 *v11;
    bool v15, v19;
    void *v17, *v18;
    struct s_1401daa90_35 *v20;
    struct s_140770b10_0 *v22;
    uint32_t local_77c;
    uint128_t local_778;
    uint8_t local_768[20];
    uint8_t local_748[1848];

    if (*(uint8_t *)&g_1471287f3 != 1) {
        return;
    }
    v1 = (struct s_1401daa90_32 *)sub_140629100(*(uint64_u *)&g_14a9b3e18, 0x35bf351f);
    v2 = (struct s_1401daa90_32 *)sub_1436d2bd0(*(uint64_u *)&g_14a9b3e18, 0x35bf351f);
    v3 = v1 != NULL ? v1 : v2;
    if (v3 == NULL) {
        sub_1401da720(&g_1471290b8, 0); return;
    }
    v4 = v3->f0x58_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v8 = v7->f0x30_32;
            v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
            v6 = (struct s_14059ed50_1 *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0);
        }
    }
    sub_14059ed50(&local_77c, v6);
    v10 = local_77c;
    if (v10 != 0x3fa5d0c4 && v10 != 0xecabcad5) {
        return;
    }
    if (*(uint64_u *)&g_1471290b8 == 0) {
        v11 = *(ptr_u *)&g_14712b5f0;
        v12 = v11->f0x20_64;
        for (;;) {
            if ((uint32_t)v12 == 0xfffffe) {
                *(uint64_u *)&g_1471290b8 = 0;
                return;
            }
            v13 = (uint64_t)(uint32_t)v12 << 2;
            v14 = v11->f0x20_64;
            v15 = v12 == v14;
            v11->f0x20_64 = v15 ? (*(uint32_u *)(v11->f0x28_64 + v13) & 0xffffff) | (v12 & 0xffffffff00000000) : v14;
            if (v12 != v14) {
                v12 = v15 ? v12 : v14;
            } else {
                break;
            }
        }
        v11->f0x10_32 = v11->f0x10_32 + 1;
        v16 = v11->f0x28_64 + v13;
        *(uint32_u *)v16 = *(uint32_u *)v16 | v11->f0x30_32;
        v17 = (void *)v11->f0x0_64;
        v18 = v17 + v11->f0x8_32 * (uint32_t)v12;
        v19 = v17 == NULL;
        if (v19 || v11->f0x18_64 == 0) {
            if (v19) {
                *(ptr_u *)&g_1471290b8 = v18;
                return;
            }
        } else {
            sub_14004c030(v11, v18);
        }
        memset(v18, 0, 3152);
        sub_1421bf5e0(v18);
        v20 = *(ptr_u *)&g_14712b5f0;
        *(ptr_u *)&g_1471290b8 = v18;
        v21 = ((uint64_t)v18 - v20->f0x0_64) / v20->f0x8_32;
        *(uint64_u *)(v18 + 3096) = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0x7f000000) | v21;
        *(uint8_t *)(v18 + 76) = ((*(uint8_t *)&g_1492d7ada ^ 1) << 1) + 1;
        *(uint8_t *)(v18 + 77) = 0;
        *(uint16_u *)(v18 + 68) = 257;
    }
    sub_1451d17a0(local_748);
    local_778 = *(uint128_t *)((void *)v6 + 112);
    sub_144dc3790(&local_778, local_768);
    v22 = *(ptr_u *)&g_1471290b8;
    *(uint32_u *)&local_768[16] = 0x3dcccccd;
    sub_140770b10(v22, local_768);
    return;
}
