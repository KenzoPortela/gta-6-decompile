#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246f830.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/frontend/frontend_141691570.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_14246f830(struct class_14662f2f0 *a1, uint64_t a2, struct s_1404a7310_2 *a3, uint32_t a4)
{
    uint128_t v1;
    uint8_t local_3c8[890];
    uint8_t local_4e[29];

    if (sub_144da31b0(a3) == 0) {
        sub_1452b3070(local_3c8);
        *(uint8_t *)&local_4e[22] = 0;
        *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 0x82;
        if (a4 != 0xe38fcf16) {
            ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(a4,   &v1);
            *(uint32_u *)&local_4e[18] = v1;
        }
        sub_1404a7310(a1, a2, a3, local_3c8, 1);
        sub_144de1380(local_4e);
    }
    return;
}
