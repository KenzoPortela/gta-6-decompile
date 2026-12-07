#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2a650.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_14300e860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459161d0.h"

void sub_141c2a650(struct s_141c2a650_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v8, v9, v10, v12;
    struct class_1463b9650 *v2, *v4, *v6;
    struct s_14300e860_1 *v7;
    struct class_1463b9650 *v11;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2;
    v2 = (struct class_1463b9650 *)a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 4);
    v4 = (struct class_1463b9650 *)sub_144d9c140(8, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = v4;
        v7 = (void *)v2 + 8;
        v8 = (v5 << 3) + (v5 << 4);
        for (;;) {
            if (v6 != NULL) {
                v6->vt = (void *)&g_1463b9650;
                sub_14300e860((void *)v6 + 8, v7);
            }
            v6 = (void *)v6 + 24;
            v7 = (void *)v7 + 24;
            local_50 = (uint64_t)v7;
            v9 = v8 - 24;
            local_48 = v9;
            if (v8 == 24) break;
            v8 = v9;
        }
    }
    if (a3 != a2) {
        v10 = (v5 << 3) + (v5 << 4);
        v11 = (void *)v4 + v10;
        v12 = v3 - v10;
        do {
            if (v11 != NULL) {
                v11->vt = (void *)&g_1463b9650;
                *(uint128_u *)((void *)v11 + 8) = 0;
            }
            v11 = (void *)v11 + 24;
            v12 = v12 - 24;
        } while (v12 != 0);
    }
    sub_1459161d0(v2, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v4;
    return;
}
