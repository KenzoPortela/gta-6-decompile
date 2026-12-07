#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142fff3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ea530.h"
#include "americas/src/sub_story/game/peds/peds_1410ea5c0.h"

int8_t sub_142fff3d0(struct s_1410ea530_1 *a1, uint32_t a2, struct s_14096b6e0_0 *a3)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t local_28;

    if ((uint8_t)sub_1405d29c0(a1, a2, 9) == 0) {
        if ((uint8_t)sub_1405d29c0(a1, a2, 11) == 0) {
            return 0;
        }
        v1 = 0x8bc68b21;
        v2 = 0x8bc68b21;
    } else {
        v1 = 0x6bdefb0c;
        v2 = 0x6bdefb0c;
    }
    if ((uint8_t)sub_1410ea5c0(a1, v1, __noarg)   == 0) {
        return 0;
    }
    local_28 = 0;
    sub_1410ea530(a3, a1, v2, &local_28);
    return 1;
}
