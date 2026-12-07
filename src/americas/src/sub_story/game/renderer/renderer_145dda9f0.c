#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dda9f0.h"
#include "americas/src/sub_story/game/network/network_143efe750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dda9f0(void)
{
    *(ptr_u *)&g_149973548 = (void *)&g_149973550;
    *(uint64_u *)&g_149973540 = 8;
    *(ptr_u *)&g_1499735d8 = (void *)&g_1499735e0;
    *(uint64_u *)&g_1499735d0 = 8;
    *(ptr_u *)&g_149973668 = (void *)&g_149973670;
    *(uint64_u *)&g_149973660 = 32;
    *(uint128_u *)&g_149973870 = 0;
    *(ptr_u *)&g_149973538 = (void *)&g_146566d40;
    return atexit(sub_143efe750);
}
