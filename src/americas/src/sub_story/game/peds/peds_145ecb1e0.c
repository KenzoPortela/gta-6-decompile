#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ecb1e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55530.h"

void sub_145ecb1e0(void)
{
    *(uint64_u *)&g_147c33228 = ~*(uint64_u *)&g_147c33228 & 0x90b0063000000;
    *(uint64_u *)&g_147c33230 = ~*(uint64_u *)&g_147c33230 & 0x7ef4ffddffffff;
    *(uint64_u *)&g_147c33238 = ~(uint128_t)*(uint64_u *)&g_147c33238 & 0x77ffffbeffffff;
    return;
}
