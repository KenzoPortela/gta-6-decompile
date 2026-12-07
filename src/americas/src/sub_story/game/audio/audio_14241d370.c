#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241d370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/frontend/frontend_141691570.h"
#include "americas/src/sub_story/game/frontend/frontend_14241d2e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_14241d370(struct s_14241d370_0 *a1, struct s_14241d370_1 *a2, void *a3)
{
    struct s_1450bc1b0_1 *v1;
    uint8_t local_3e8[24];
    uint128_t local_3c8;
    uint8_t local_4e[29];

    if ((int32_t)sub_1404cced0(a1->f0x40_64) <= 4) {
        v1 = (struct s_1450bc1b0_1 *)sub_144dd26c0(a1->f0x40_64);
        sub_1452b3070(&local_3c8);
        local_3c8 = *(uint128_t *)a3;
        *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
        *(uint64_u *)&local_3e8[16] = a2->f0x10_64;
        *(uint128_t *)local_3e8 = *(uint128_u *)a2;
        sub_14241d2e0(a1, local_3e8, v1, &local_3c8);
        sub_144de1380(local_4e);
    }
    return;
}
