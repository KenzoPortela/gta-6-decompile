#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0f2f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b08730.h"

int32_t sub_145dd7180(void)
{
    *(ptr_u *)&g_149958e00 = (void *)&g_149958e08;
    *(uint64_u *)&g_149958df8 = 8;
    *(ptr_u *)&g_149958e90 = (void *)&g_149958e98;
    *(uint64_u *)&g_149958e88 = 8;
    *(ptr_u *)&g_149958f20 = (void *)&g_149958f28;
    *(uint64_u *)&g_149958f18 = 32;
    *(uint128_u *)&g_149959128 = 0;
    *(ptr_u *)&g_149958df0 = (void *)&g_146564a70;
    return atexit(sub_143f0f2f0);
}
