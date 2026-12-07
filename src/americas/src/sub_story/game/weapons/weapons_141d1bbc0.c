#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1bbc0.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/network/network_141a15b40.h"

int8_t sub_141d1bbc0(void *a1)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    local_28 = *(uint64_u *)&g_149853bf8;
    local_18 = v1;
    return sub_1409b3160(&local_18, &local_28);
}
