#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e06e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_141c063a0.h"

void sub_142e06e50(struct s_142e06e50_0 *a1, struct s_142e06e50_1 *a2, void *a3, uint8_t a4)
{
    struct s_142e06e50_32 *v1;
    int32_t v2, v3;
    struct s_142e06e50_33 *v4;
    void *v5, *v11, *v12;
    uint64_t v6;
    int64_t v7;
    uint32_t v8, v9, v10, v14, v16, v17;
    uint8_t v13;
    struct s_142e06e50_34 *v15;

    v1 = (struct s_142e06e50_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 2)   == 0) {
        return;
    }
    if (a4 == 0) {
        v2 = 64;
    } else {
        v2 = v1->f0xf8_32;
    }
    v3 = a1->f0xe4_32 - 1;
    if (v3 < 0) {
        return;
    }
    if (v2 < 2) {
        return;
    }
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = (void *)a1 + (uint64_t)(uint32_t)v3 * 40 + 244;
    v6 = a2->f0x4_32;
    v7 = (uint32_t)v3;
    do {
        v8 = *(uint32_u *)(v5 - 12);
        if (v8 != 0x1ffff) {
            v9 = v8 & 0x1ffff;
            v10 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v4->f0x30_32) == 0) {
                if ((v10 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                    v11 = (void *)v4->f0x0_64;
                    if (v11 != NULL) {
                        v12 = v11 + v9 * v4->f0x8_32;
                        if (v12 != a3 && *(uint32_u *)v5 == 2) {
                            v13 = *(uint8_t *)(v12 + 48);
                            v14 = v6 + 1;
                            v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
                            v16 = (uint32_t)(((uint64_t)v12 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
                            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                            a2->f0x4_32 = v14;
                            *(uint32_u *)((void *)a2 + ((uint64_t)(uint32_t)v6 << 2) + 8) = (((uint32_t)v13 & 0x1f) << 17) | v16 | ((v17 << 5) & 0xffc00000);
                            v2 = v2 - 1;
                            v6 = v14;
                        }
                    }
                }
            }
        }
        if (v7 < 1) break;
        v5 = v5 - 40;
        v7 = v7 - 1;
    } while (v2 > 1);
    return;
}
