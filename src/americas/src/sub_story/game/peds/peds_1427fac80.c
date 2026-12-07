#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427fac80.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint128_t sub_1427fac80(uint128_t a1)
{
    uint64_t v1;

    if (*(uint32_u *)&g_1478b2288 != 0) {
        *(uint128_u *)&g_1478b2280 = 0;
        v1 = *(uint64_u *)&g_1478b2280;
        if (v1 != 0) {
            return ((uint64_t (*)(FD_ANYARGS))sub_144d9c130)(v1);
        }
        a1 = 0;
    }
    return a1;
}
