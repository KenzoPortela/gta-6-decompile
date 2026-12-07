#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ecb1b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55530.h"

void sub_145ecb1b0(void)
{
    uint32_t v1;

    *(uint32_u *)&g_147c33200 = ~*(uint32_u *)&g_147c33200 & 1;
    v1 = ~*(uint32_u *)&g_147c33204 & 1;
    *(uint32_u *)&g_147c33204 = v1;
    return;
}
