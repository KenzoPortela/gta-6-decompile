#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa7bb0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

int8_t sub_144aa7bb0(struct s_144aa7bb0_0 *a1)
{
    uint64_t v1, v2, v5;
    struct s_144aa7bb0_32 *v3;
    struct s_144aa7bb0_33 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144aa7bb0_32 *)sub_140d35050(local_10);
    if (v3 != NULL && v3->f0xfa_8 <= 8) {
        v4 = (struct s_144aa7bb0_33 *)sub_14515d910(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = sub_14176f5f0(v4->f0x94_32, v4->f0x98_64);
            if ((uint8_t)v5 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
