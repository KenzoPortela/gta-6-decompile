#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd70a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0f690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b08570.h"

int32_t sub_145dd70a0(void)
{
    *(ptr_u *)&g_149958770 = (void *)&g_149958778;
    *(uint64_u *)&g_149958768 = 8;
    *(ptr_u *)&g_149958800 = (void *)&g_149958808;
    *(uint64_u *)&g_1499587f8 = 8;
    *(ptr_u *)&g_149958890 = (void *)&g_149958898;
    *(uint64_u *)&g_149958888 = 32;
    *(uint128_u *)&g_149958a98 = 0;
    *(ptr_u *)&g_149958760 = (void *)&g_1465649d0;
    return atexit(sub_143f0f690);
}
