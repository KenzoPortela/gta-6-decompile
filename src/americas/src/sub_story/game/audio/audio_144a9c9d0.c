#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144a9c9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/scene/scene_1438663c0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

void sub_144a9c9d0(struct s_144a9c9d0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144a9c9d0_32 *v3;
    uint32_t v4;
    struct s_144a9c9d0_33 *v5;
    struct s_144a9c9d0_34 *v6;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9c9d0_32 *)sub_140d35050(local_20);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_1438663c0(v4) != 0) {
        v5 = (struct s_144a9c9d0_33 *)sub_144e4f2e0(v4);
        if (v5 != NULL) {
            v6 = (struct s_144a9c9d0_34 *)v5->f0xd8_64;
            if (v6 != NULL) {
                v6->f0x125_8 = a2;
            }
        }
    }
    return;
}
