#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cdb2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"

void sub_142cdb2a0(struct s_142cdb2a0_0 *a1, void *a2, uint32_t a3)
{
    int32_t v1, v15;
    struct s_142cdb2a0_32 *v2;
    void *v3, *v4, *v9, *v16, *v18, *v22, *v23, *v24;
    uint64_t v5, v12;
    uint32_t v6, v7, v8, v10, v11, v13, v17, v19, v20, v21, v25;
    bool v14;

    v1 = a1->f0x3194_32;
    v2 = *(ptr_u *)&g_14abb6918;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        v3 = (void *)a1 + 0x3198;
        v4 = v3;
        v5 = (uint32_t)v1;
        for (;;) {
            v6 = *(uint32_u *)(v4 + 64);
            if (v6 == 0x1ffff) goto continue_142cdb30b;
            v7 = v6 & 0x1ffff;
            v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v2->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v6 & 0xfffe0000) && v7 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a2) break;
        continue_142cdb30b:
            if (v5 == 1) {
                if (v1 == 1) goto L_142cdb31e;
                v9 = (void *)a1 + 0x31f0;
                v10 = a3;
                v11 = 0xffffffff;
                v12 = 0;
                do {
                    v13 = *(uint32_u *)v9;
                    v14 = v13 < v10;
                    v15 = v14 ? (uint32_t)v12 : v11;
                    v12 = v12 + 1;
                    v9 = v9 + 96;
                    v10 = v14 ? v13 : v10;
                    v11 = v15;
                } while ((uint32_t)v1 != v12);
                if (v15 < 0) {
                    return;
                }
                v4 = v3 + (uint64_t)(uint32_t)v15 * 96;
                v16 = v4 + 64;
                v17 = *(uint32_u *)v16;
                if (__builtin_expect(!!(v17 != 0x1ffff), 0)) {
                    v19 = v17 & 0x1ffff;
                    v18 = (void *)v2->f0x28_64;
                    v20 = *(uint32_u *)(v18 + ((uint64_t)v19 << 2));
                    if ((~v20 & v2->f0x30_32) == 0 && (v20 & 0x7fe0000) == (v17 & 0xfffe0000)) {
                        if (v19 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a2) break;
                    }
                } else {
                    v18 = (void *)v2->f0x28_64;
                }
                v21 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
                *(uint32_u *)v16 = (*(uint32_u *)(v18 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
                break;
            }
            v4 = v4 + 96;
            v5 = v5 - 1;
        }
        v22 = v4 + 88;
        if (*(uint32_u *)v22 == a3) {
            return;
        }
        *(uint32_u *)v22 = a3;
        return;
    }
L_142cdb31e:
    a1->f0x3194_32 = v1 + 1;
    v23 = (void *)a1 + (uint64_t)(uint32_t)v1 * 96;
    *(v256_u *)(v23 + 0x31a0) = v256(0, 0, 0, 0);
    *(uint32_u *)(v23 + 0x31c0) = 0;
    *(ptr_u *)(v23 + 0x3198) = (void *)&g_1462f9ce8;
    *(uint128_u *)(v23 + 0x31c8) = 0;
    v24 = v23 + 0x31d8;
    *(uint32_u *)v24 = 0x1ffff;
    *(uint128_u *)(v23 + 0x31dc) = 0;
    *(uint64_u *)(v23 + 0x31ec) = 0;
    v25 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)v24 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
    if (a3 == 0) {
        return;
    }
    v22 = v23 + 0x31f0;
    *(uint32_u *)v22 = a3;
    return;
}
