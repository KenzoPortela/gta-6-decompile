#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d2e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_14266d2e0(void *a1, struct s_14266d2e0_1 *a2)
{
    void *v1, *v4, *v6, *v7, *v9, *v10;
    uint32_t v2, v8, v12, v14;
    struct s_14266d2e0_32 *v3;
    int32_t v5, v11;
    uint64_t v13, v15, v16;

    v1 = a1 + 20;
    if (*(uint32_u *)v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_1476d54dc;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_1476d54e0;
    v4 = (void *)v3 + (uint64_t)v2 * 24;
    do {
        v5 = *(uint32_u *)v1;
        if (v5 == 0) goto continue_14266d389;
        v6 = a1 + ((int64_t)v5 << 2);
        v7 = a1;
        do {
            if (v3->f0x0_32 != *(uint32_u *)v7) goto continue_14266d380;
            v8 = v3->f0xc_32;
            if (v8 == 0) goto continue_14266d380;
            v9 = (void *)v3->f0x10_64;
            v10 = v9 + ((uint64_t)v8 << 2);
            do {
                v11 = a2->f0x40_32;
                if (__builtin_expect(!!(v11 == 0), 0)) {
                    v12 = 0;
                    v13 = 0;
                } else {
                    v14 = *(uint32_u *)v9;
                    v15 = (int64_t)v11 << 2;
                    v16 = 0;
                    for (;;) {
                        if (*(uint32_u *)((void *)a2 + v16) == v14) goto continue_14266d377;
                        v16 = v16 + 4;
                        if (v15 == v16) {
                            if (v11 != 16) {
                                v12 = v11;
                                v13 = v11;
                                break;
                            }
                            sub_1457d1ec0(&g_146ddf668, 1, 244, 0x780eee18); return;
                        }
                    }
                }
                a2->f0x40_32 = v12 + 1;
                *(uint32_u *)((void *)a2 + (v13 << 2)) = *(uint32_u *)v9;
            continue_14266d377:
                v9 = v9 + 4;
            } while (v9 != v10);
        continue_14266d380:
            v7 = v7 + 4;
        } while (v7 != v6);
    continue_14266d389:
        v3 = (void *)v3 + 24;
    } while (v3 != v4);
    return;
}
