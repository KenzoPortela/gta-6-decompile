#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141a20f20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_141a20f20(struct s_141a20f20_0 *a1, struct s_141a20f20_1 *a2)
{
    uint32_t v1, v3, v4;
    int32_t v2;

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x8_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x14_32;
        if (v2 == 5) {
            sub_1457d1ec0(&g_146ddf668, 1, 244, 0x780eee18);
        } else {
            v3 = *(uint32_u *)((void *)a2 + a2->f0x10_32 * v1 + 40);
            a1->f0x14_32 = v2 + 1;
            *(uint32_u *)((void *)a1 + ((int64_t)v2 << 2)) = v3;
        }
        v4 = v1 + 1;
        v1 = v4;
    } while (v1 < a2->f0x8_32);
    return;
}
