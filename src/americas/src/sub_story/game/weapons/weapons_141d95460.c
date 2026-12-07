#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95460.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591b270.h"
#include "americas/src/sub_story/game/animation/animation_145be0850.h"

void sub_141d95460(void)
{
    v256_t v1;
    struct s_144079490_0 *v2;
    uint64_t v3, v4, v5, v6;
    uint8_t local_618[32];
    uint8_t local_5f8[37];
    uint8_t local_5d3[1483];

    if (*(uint8_t *)&g_1476b3920 != 0) {
        return;
    }
    v1 = *(v256_u *)&g_146300d88;
    v2 = *(ptr_u *)&g_14abcd240;
    *(uint32_u *)&local_5f8[32] = 0x640f0f19;
    *(v256_u *)local_5f8 = v1;
    *(uint8_t *)&local_5f8[36] = 1;
    v3 = 0;
    do {
        v4 = (uint64_t)local_618 + v3;
        *(uint8_t *)(v4 + 69) = (uint8_t)(v3 + 65) ^ *(uint8_t *)(v4 + 32);
        v3 = v3 + 1;
    } while (v3 != 36);
    v5 = sub_14591b270(v2, local_5d3);
    if (*(uint8_t *)&local_5f8[36] == 1) {
        v6 = 0xffffffffffffffdc;
        do {
            *(uint8_t *)(local_618 + v6 + 105) = 0;
            v6 = v6 + 1;
        } while (v6 != 0);
    }
    if ((uint8_t)v5 == 0) {
        memset(local_5f8, 0, 1516);
        sub_145be0850(local_5f8);
        memcpy(&g_1476b3964, local_5f8, 1516);
    } else {
        *(uint8_t *)&g_1476b3920 = 1;
    }
    return;
}
