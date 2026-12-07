#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fab460.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/peds/peds_14522e080.h"

void sub_141fab460(void)
{
    *(uint32_u *)(sub_14522e080() + 4) = 0;
    *(uint32_u *)&g_1478a9980 = *(uint32_u *)&g_1478a9980 + 1;
    return;
}
