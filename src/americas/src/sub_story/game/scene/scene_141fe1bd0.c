#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe1bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/scene/scene_142e50fc0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"

int8_t sub_141fe1bd0(struct s_141fe1bd0_0 *a1, struct s_141fe1bd0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t local_28;

    if ((uint8_t)sub_144e52850(a1->f0x9c_32) != 0) {
        v1 = a2->f0x9c_32;
        local_28 = *(uint128_t *)((void *)a2 + 112);
        if ((uint8_t)sub_144f68bd0(&local_28, v1, 76) != 0) {
            v2 = sub_142e50fc0(a1, a2);
            return (uint8_t)v2 ^ 1;
        }
    }
    return 0;
}
