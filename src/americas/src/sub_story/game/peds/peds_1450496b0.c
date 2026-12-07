#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450496b0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/peds/peds_1450496f0.h"

int32_t sub_1450496b0(struct s_1450496b0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x0_32;
    if ((uint8_t)sub_1450496f0(v1, a1->f0xc_32) != 0 || v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_144e4ba80();
        v2 = ((uint32_t)v3 | 1) - a1->f0x0_32;
    }
    return v2;
}
