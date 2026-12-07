#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1412b2c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_1412b2c00(void *a1, struct s_1412b2c00_1 *a2, struct s_1450bc1b0_1 *a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint8_t local_3d8[890];
    uint8_t local_5e[38];

    v1 = a5;
    v2 = a6;
    sub_1452b3070(local_3d8);
    sub_141327fb0(a1, a2->f0x10_64, a3, a4 == 0 ? (uint64_t)local_3d8 : a4, v1, v2, 0, 0);
    sub_144de1380(local_5e);
    return;
}
