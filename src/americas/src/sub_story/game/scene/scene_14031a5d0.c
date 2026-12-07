#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14031a5d0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/stats/stats_145292f40.h"
#include "americas/src/sub_story/game/network/network_1455c6180.h"

int32_t sub_14031a5d0(struct s_14031a5d0_0 *a1, struct s_14031a5d0_1 *a2, struct s_14031a5d0_2 *a3)
{
    uint32_t v1, v2;
    uint32_t local_28;
    uint32_t local_24;

    if (a3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1455c6180(a2, a3->f0x6c_16) != 0) {
        return 1;
    }
    sub_140019da0(*(uint32_u *)(a3->f0x10_64 + 12), &local_28);
    sub_143d1ed80(a2->f0x304_32, a2->f0x308_64, &local_24, local_28);
    v1 = local_24;
    if (v1 == 0) {
        if (a1->f0x30_8 == 2) {
            sub_145292f40(a2, a3, 1);
        }
        v2 = 0;
    } else {
        v2 = (uint32_t)(v1 == a3->f0x20_32) ^ 3;
    }
    return v2;
}
