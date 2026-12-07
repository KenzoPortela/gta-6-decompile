#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ff05d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/stats/stats_140754e70.h"
#include "americas/src/sub_story/game/control/control_140754ea0.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7af0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"

uint64_t sub_141ff05d0(struct s_140754ea0_0 *a1, uint64_t a2, struct s_141ff05d0_2 *a3)
{
    uint64_t v1, v3;
    uint128_t v2;

    v1 = sub_140754e70(a1);
    if ((uint8_t)v1 == 0 || a3->f0x30_8 != 3) {
        return v1;
    }
    if (!((a2 >> 33) & 1)) {
        v1 = sub_144e71090(a3->f0x9c_32);
        if ((uint8_t)v1 != 0) {
            return v1;
        }
    }
    sub_141fc7af0(a3, 6);
    v1 = ((void * (*)(FD_ANYARGS))sub_14062de50)(a3,   &v2);
    if (as_f32((uint32_t)v2) > 0.0f) {
        v3 = sub_144e23920(a3->f0x9c_32);
        return sub_14191d9b0(a3, 0.0, (uint8_t)v3);
    }
    return v1;
}
