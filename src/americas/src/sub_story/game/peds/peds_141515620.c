#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141515620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1415156b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_141515620(struct s_141515620_0 *a1, uint64_t a2, struct s_1450bc1b0_1 *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_3d8[890];
    uint8_t local_5e[46];

    v1 = a5;
    sub_1452b3070(local_3d8);
    v2 = a4 == 0 ? (uint64_t)local_3d8 : a4;
    *(uint32_u *)(v2 + 676) = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1);
    sub_1415156b0(a1->f0x40_64, a2, a3, v2, 1, v1, 0);
    sub_144de1380(local_5e);
    return;
}
