#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14026a9e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/stats/stats_14026aa50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14026a9e0(uint8_t a1, uint64_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3, v5;

    sub_140004b40(&g_1498d4618);
    v1 = *(uint64_u *)&g_14ab566c0 + ((uint32_t)((uint64_t)a1 * 3) << 4);
    v2 = (void *)(v1 + 8);
    v3 = *(uint32_u *)v2;
    v4 = v3 - *(uint32_u *)(v1 + 12);
    if (v4 < a2) {
        v5 = (uint32_t)(a2 >= v4 ? a2 - v4 : 0) + v3;
        if (v3 < v5) {
            sub_14026aa50(v2, v5);
        }
    }
    sub_144d9dab0(&g_1498d4618); return;
}
