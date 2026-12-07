#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d756f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142d756f0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147c331c4 = 0;
    v1 = *(uint64_u *)&g_147c331c8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147c331c0 = 0;
    *(uint64_u *)&g_147c331c8 = 0;
    return;
}
