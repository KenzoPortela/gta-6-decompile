#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241d260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/frontend/frontend_141691570.h"
#include "americas/src/sub_story/game/frontend/frontend_14241d2e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_14241d260(struct s_14241d260_0 *a1, struct s_14241d260_1 *a2)
{
    struct s_1450bc1b0_1 *v1;
    uint8_t local_3e8[24];
    uint8_t local_3c8[890];
    uint8_t local_4e[29];

    if ((int32_t)sub_1404cced0(a1->f0x40_64) <= 2) {
        v1 = (struct s_1450bc1b0_1 *)sub_144dd26c0(a1->f0x40_64);
        sub_1452b3070(local_3c8);
        *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 0x82;
        *(uint128_t *)local_3e8 = *(uint128_u *)a2;
        *(uint64_u *)&local_3e8[16] = a2->f0x10_64;
        sub_14241d2e0(a1, local_3e8, v1, local_3c8);
        sub_144de1380(local_4e);
    }
    return;
}
