#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab3fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407957a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143126900.h"

uint64_t sub_144ab3fb0(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;
    uint64_t local_18;

    v1 = (uint8_t)sub_1407957a0(a1);
    if (v1 == 255) {
        v2 = 0;
    } else {
        sub_143126900(&local_18, v1, a2);
        v2 = local_18;
    }
    return v2;
}
