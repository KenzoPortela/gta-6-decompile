#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575ad10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fdef0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_14575ad10(struct class_14662c810 *a1, struct s_14575ad10_1 *a2, struct s_1412b1fd0_2 *a3)
{
    uint8_t local_3e8[24];
    uint8_t local_3c8[890];
    uint8_t local_4e[29];

    if (sub_144da31b0(a3) == 0) {
        sub_1452b3070(local_3c8);
        *(uint8_t *)&local_4e[22] = 0;
        *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 0x82;
        *(uint128_t *)local_3e8 = *(uint128_u *)a2;
        *(uint64_u *)&local_3e8[16] = a2->f0x10_64;
        sub_1412b1fd0(a1, local_3e8, a3, local_3c8, 1);
        sub_144de1380(local_4e);
    }
    return;
}
