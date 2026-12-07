#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd67e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f11d10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0cb50.h"

int32_t sub_145dd67e0(void)
{
    *(ptr_u *)&g_1499545d0 = (void *)&g_1499545d8;
    *(uint64_u *)&g_1499545c8 = 8;
    *(ptr_u *)&g_149954660 = (void *)&g_149954668;
    *(uint64_u *)&g_149954658 = 8;
    *(ptr_u *)&g_1499546f0 = (void *)&g_1499546f8;
    *(uint64_u *)&g_1499546e8 = 32;
    *(uint128_u *)&g_1499548f8 = 0;
    *(ptr_u *)&g_1499545c0 = (void *)&g_146564340;
    return atexit(sub_143f11d10);
}
