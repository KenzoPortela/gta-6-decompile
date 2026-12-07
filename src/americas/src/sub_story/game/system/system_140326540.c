#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140326540.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t sub_140326540(uint32_t a1)
{
    uint32_t v1;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    if ((uint8_t)sub_144dd3360(sub_144ddb100(0), a1, local_28) == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_144dd3460(*(uint64_u *)local_28, *(uint64_u *)&local_28[8]) == 235;
    }
    return v1;
}
