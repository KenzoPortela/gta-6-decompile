#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142145d90.h"
#include "americas/src/sub_story/game/peds/peds_141310390.h"

int8_t sub_142145d90(void *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t local_2d;
    uint8_t local_2c[4];
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = sub_141310390(&local_28, local_2c, &local_2d);
    return ((uint8_t)v1 ^ 1) | (local_2d > a2);
}
