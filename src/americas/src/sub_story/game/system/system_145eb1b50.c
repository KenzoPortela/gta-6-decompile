#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb1b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"

void sub_145eb1b50(struct s_145eb1b50_0 *a1, uint64_t a2)
{
    int32_t v1, v5, v9, v10, v11;
    struct s_145eb1b50_32 *v2, *v3;
    uint64_t v4, v6, v8;
    struct s_145eb1b50_33 *v7;
    void *v12;

    v1 = a1->f0xf34_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_145eb1b50_32 *)a1->f0xf38_64;
    v3 = v2;
    v4 = 0;
    for (;;) {
        v5 = v3->f0x0_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 == NULL) {
                v8 = 0;
            } else {
                v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                v10 = v7->f0x30_32;
                v8 = (((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v10) ^ v10)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64;
            }
        } else {
            v8 = 0;
        }
        if (v8 == a2) {
            v11 = v1 - 1;
            if (v11 != (uint32_t)v4) {
                v12 = (void *)v2 + (uint64_t)v11 * 24;
                v3->f0x10_64 = *(uint64_u *)(v12 + 16);
                *(uint128_u *)v3 = *(uint128_u *)v12;
                v4 = a1->f0xf34_32 - 1;
            }
            a1->f0xf34_32 = v4;
            return;
        }
        v4 = v4 + 1;
        v3 = (void *)v3 + 24;
        if (v1 == v4) break;
    }
    return;
}
