#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426f6c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"

int32_t sub_1426f6c80(struct s_1426f6c80_0 *a1, struct s_1426f6c80_1 *a2, uint64_t a3)
{
    void *v1, *v7, *v8, *v13, *v14, *v15;
    uint32_t v2, v5, v6, v9, v11, v12, v16;
    uint64_t v3;
    struct s_1426f6c80_32 *v4;
    struct s_1426f6c80_33 *v10;

    v1 = (void *)a1 + 160;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = a1->f0xc8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    v8 = v7 + (uint32_t)v3 * v4->f0x8_32;
                    sub_1402a6520(v8, v1, 2);
                    a3 = (uint32_t)a3;
                }
            }
        }
    }
    v9 = a1->f0xcc_32;
    if (v9 != 0x1ffff) {
        v10 = *(ptr_u *)&g_14abbe2e8;
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
            v13 = (void *)v10->f0x0_64;
            if (v13 != NULL) {
                v14 = (void *)a1 + 176;
                v15 = v13 + v11 * v10->f0x8_32;
                sub_1402a6520(v15, v14, 2);
                a3 = (uint32_t)a3;
            }
        }
    }
    if (a2 == NULL) {
        v16 = 1;
    } else if ((uint32_t)a3 != 36) {
        v16 = 2;
    } else {
        a2->f0x20_32 = a1->f0xc0_32;
        *(v256_u *)a2 = *(v256_u *)v1;
        v16 = 0;
    }
    return v16;
}
