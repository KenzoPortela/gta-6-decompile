#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1458549d0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_141b39530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f92990.h"
#include "americas/src/sub_story/game/stats/stats_14262dd60.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

void sub_1458549d0(struct s_1458549d0_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4, v5;

    if (a2 != 2) {
        return;
    }
    if ((uint8_t)sub_144da28f0(a3) == 0) {
        return;
    }
    if (a4 > 1) {
        v1 = a1->f0x60_64;
    } else {
        if (a1 == NULL) {
            v2 = 0;
        } else {
            v2 = a1->f0x60_64;
        }
        v3 = *(uint64_u *)&g_1476d18a0;
        if (((v2 == v3) & (v3 != 0)) == 0) {
            v4 = *(uint64_u *)&g_146df5b88;
            v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            *(uint64_u *)&g_146df5b88 = v5;
            sub_145854a70((uint32_t)v5 & 0x7fff);
            sub_141b39530(1);
            if (*(uint64_u *)&g_1476d18a0 == 0) {
                return;
            }
        }
        v1 = 0;
    }
    *(uint64_u *)&g_1476d18a0 = v1;
    return;
}

void sub_145854a70(uint32_t a1)
{
    *(uint32_u *)&g_1476cff50 = a1;
    *(uint32_u *)&g_1476cfcf8 = a1;
    return;
}
