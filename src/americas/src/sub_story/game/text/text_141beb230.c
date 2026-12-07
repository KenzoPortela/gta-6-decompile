#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141beb230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

int32_t sub_141beb230(struct s_141beb230_0 *a1, uint64_t a2, struct s_1450bc1b0_1 *a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint64_t v3, v4;
    uint8_t local_3d8[890];
    uint8_t local_5e[38];

    v1 = a5;
    v2 = a6;
    sub_1452b3070(local_3d8);
    v3 = a4 == 0 ? (uint64_t)local_3d8 : a4;
    *(uint32_u *)(v3 + 676) = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1);
    v4 = sub_141327fb0(a1->f0x40_64, a2, a3, v3, v1, v2, 0, 0);
    sub_144de1380(local_5e);
    return v4;
}
