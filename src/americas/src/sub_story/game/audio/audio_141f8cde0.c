#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8cde0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/peds/peds_140e49d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141f8cde0(void)
{
    uint64_t v1;

    v1 = 0x157e0;
    do {
        *(uint128_t *)(g_1493f6820 + v1) = 0;
        v1 = v1 + 32;
    } while (v1 != 0x188960);
    *(v256_u *)&g_14957f198 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14957f188 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14957f178 = sub_144f97130(112);
    return;
}
