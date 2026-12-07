#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145902fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf6b0.h"
#include "americas/src/sub_story/game/stats/stats_143d9ad70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_145902fc0(uint32_t a1)
{
    uint32_t v1, v2;

    if (a1 > 3) {
        v1 = 0;
    } else {
        sub_140004b40(&g_1498911e0);
        v2 = (uint32_t)sub_145903020(a1);
        if (v2 != 2) {
            if (v2 != 1) {
                v1 = 0;
            } else {
                v1 = 1;
            }
        } else {
            v1 = (uint32_t)(uint8_t)sub_1419cf6b0(a1, 0) | 2;
        }
        sub_144d9dab0(&g_1498911e0);
    }
    return v1;
}

int32_t sub_145903020(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    sub_140004b40(&g_1498911e0);
    v1 = a1;
    v2 = *(uint32_u *)(g_149890fd0 + ((v1 << 7) + (v1 << 3)));
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_1498911e0, 160);
    return v2;
}
