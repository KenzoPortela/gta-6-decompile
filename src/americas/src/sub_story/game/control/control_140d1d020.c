#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d1d020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_140488d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad4f60.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_140d1d020(struct s_140d1d0d0_1 *a1)
{
    uint32_t v1, v2, v3, v5, v6;
    void *v4, *v8;
    uint64_t v7, v9;

    if (__builtin_expect(!!(*(uint8_t *)&g_149003438 != 1), 0)) {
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
    uint32_t v2, v5, v9, v10, v11, v12, v17;
    uint64_t v3, v4, v6, v7, v13, v14;
    struct s_140d1d0d0_33 *v8;
    int8_t v15;
    struct s_140d1d0d0_32 *v16;

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a1->f0x28_64;
    v2 = a1->f0x24_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(v1 + v4);
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) {
                v7 = 0;
            } else {
                v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
                if (v8 == NULL) {
                    v7 = 0;
                } else {
                    v9 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
                    v10 = v8->f0x30_32;
                    v7 = (((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v10) ^ v10)) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64;
                }
            }
            if (v7 == (uint64_t)a2) {
                return;
            }
            v4 = v4 + 4;
            if (v3 == v4) break;
        }
    }
    a1->f0x18_8 = a1->f0x18_8 + 1;
    if (__builtin_expect(!!(v2 == a1->f0x20_32), 0)) {
        v11 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
        v12 = a1->f0x24_32;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            memcpy(v1, a1->f0x28_64, (uint64_t)v12 << 2);
        }
        v13 = a1->f0x28_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x28_64 = (uint64_t)v1;
        a1->f0x20_32 = v11;
        v14 = a1->f0x24_32;
    } else {
        v14 = v2;
    }
    a1->f0x24_32 = (uint32_t)v14 + 1;
    if (v1 != NULL) {
        *(uint32_u *)(v1 + (v14 << 2)) = 0x1ffff;
    }
    v15 = a2->f0x30_8;
    v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3));
    v17 = (uint32_t)(((uint64_t)a2 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
    *(uint32_u *)(v1 + (v14 << 2)) = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
    return;
}
