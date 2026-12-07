#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571b660.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t sub_14571b660(uint8_t a1, uint32_t a2)
{
    uint64_t v1;

    if (a1 != 2) {
        if (a1 != 3) {
            v1 = a1;
            return 1;
        }
        v1 = sub_144e23920(a2);
    } else {
        v1 = sub_144dd0a60(a2);
    }
    if ((uint8_t)v1 != 0) {
        return 0;
    }
    return 1;
}
