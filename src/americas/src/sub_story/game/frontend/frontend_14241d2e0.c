#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14241d2e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1412b2c00.h"
#include "americas/src/sub_story/game/frontend/frontend_141691570.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_14241d2e0(struct s_14241d2e0_0 *a1, struct s_14241d2e0_1 *a2, struct s_1450bc1b0_1 *a3, uint64_t a4)
{
    uint64_t v1;
    void *v2;
    uint8_t local_3e8[24];
    uint8_t local_3c8[890];
    uint8_t local_4e[38];

    sub_1452b3070(local_3c8);
    v1 = a4 == 0 ? (uint64_t)local_3c8 : a4;
    *(uint32_u *)(v1 + 676) = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1);
    v2 = (void *)a1->f0x40_64;
    *(uint128_t *)local_3e8 = *(uint128_u *)a2;
    *(uint64_u *)&local_3e8[16] = a2->f0x10_64;
    sub_1412b2c00(v2, local_3e8, a3, v1, 1, 0);
    sub_144de1380(local_4e);
    return;
}
