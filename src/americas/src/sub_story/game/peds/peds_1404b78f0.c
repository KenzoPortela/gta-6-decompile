#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404b78f0.h"

int32_t sub_1404b78f0(void)
{
    return sub_1404b7900();
}

int32_t sub_1404b7900(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_149ab3b24;
    *(uint64_u *)&g_149ab3b28 = *(uint64_u *)&g_149ab3b28 + 1;
    v2 = v1 + 1;
    *(uint32_u *)&g_149ab3b24 = v1 != 2 ? v2 : 0;
    return v2;
}
