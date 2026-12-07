#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b9220.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431b9220(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14800a284 = 0;
    v1 = *(uint64_u *)&g_14800a288;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14800a280 = 0;
    *(uint64_u *)&g_14800a288 = 0;
    return;
}
