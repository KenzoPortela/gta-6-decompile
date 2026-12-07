#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145efc770.h"
#include "americas/src/sub_story/game/peds/peds_143c970a0.h"
#include "americas/src/sub_story/game/network/network_1455c54d0.h"

void sub_145efc770(void)
{
    uint32_t v1;

    v1 = ~*(uint32_u *)&g_1492dd404 & 0x1d1;
    *(uint32_u *)&g_1492dd400 = ~*(uint32_u *)&g_1492dd400 & 0x2e;
    *(uint32_u *)&g_1492dd404 = v1;
    return;
}
