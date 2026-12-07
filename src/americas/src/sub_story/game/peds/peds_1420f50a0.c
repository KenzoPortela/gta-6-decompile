#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420f50a0.h"
#include "americas/src/sub_story/game/physics/physics_1406525e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"

int8_t sub_1420f50a0(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    sub_144ffdf80(sub_144ddb100(2), a1, local_28);
    if (*(uint64_u *)local_28 == 0) {
        v1 = 0;
    } else {
        v2 = sub_140652660(local_28, __noarg, __noarg);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}
