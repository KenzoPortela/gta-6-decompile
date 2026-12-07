#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc9fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"

void sub_141dc9fb0(struct s_141dc9fb0_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v7, *v8, *v9, *v13;
    uint64_t v2, v3, v4, v5, v6, v11, v12, v14;
    struct s_1450caf90_0 *v10;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x0_64;
    v2 = (int64_t)a2 << 5;
    v3 = sub_144d9c140(16, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 << 5;
        local_48 = -v5;
        v6 = 16;
        v7 = (void *)(v3 + 16);
        for (;;) {
            v8 = v7 - 16;
            if ((uint64_t)v7 != 16) {
                v9 = v1 + v6;
                *(uint128_t *)v8 = *(uint128_t *)(v9 - 16);
                v10 = *(ptr_u *)v9;
                *(ptr_u *)v7 = v10;
                if (v10 != NULL) {
                    sub_1450caf90(v10, v7);
                }
                *(uint64_u *)(v7 + 8) = *(uint64_u *)(v9 + 8);
            }
            v7 = v7 + 32;
            local_50 = (uint64_t)v7;
            v11 = v6 + 32;
            if (v6 - v5 == -16) break;
            v6 = v11;
        }
    }
    if (a3 != (uint32_t)a2) {
        v12 = v4 << 5;
        v13 = (void *)(v3 + v12);
        v14 = v2 - v12;
        do {
            if (v13 != NULL) {
                *(uint128_u *)(v13 + 12) = 0;
                *(uint128_t *)v13 = 0;
                *(uint32_u *)(v13 + 28) = 0x3f800000;
            }
            v13 = v13 + 32;
            v14 = v14 - 32;
        } while (v14 != 0);
    }
    sub_145bccd10(v1, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
