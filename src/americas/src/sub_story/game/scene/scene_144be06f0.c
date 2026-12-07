#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144be06f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c440.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/network/network_1458a9110.h"

void sub_144be06f0(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1;
    struct s_1458a9110_1 *v2;
    struct s_140a7c530_0 *v3;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 != 0) {
        v2 = (struct s_1458a9110_1 *)sub_14526e340(local_38);
        if (v2 != NULL) {
            v3 = (struct s_140a7c530_0 *)sub_1458a9110(*(uint64_u *)&g_14ab56e30, v2);
            if (v3 != NULL) {
                local_28 = *(uint128_t *)a2;
                sub_140d5d4b0(v3, &local_28, a3);
                sub_140a7c530(v3, 3, 1); return;
            }
        }
    }
    return;
}
