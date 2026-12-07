#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0f860.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b08490.h"

int32_t sub_145dd7030(void)
{
    *(ptr_u *)&g_149958428 = (void *)&g_149958430;
    *(uint64_u *)&g_149958420 = 8;
    *(ptr_u *)&g_1499584b8 = (void *)&g_1499584c0;
    *(uint64_u *)&g_1499584b0 = 8;
    *(ptr_u *)&g_149958548 = (void *)&g_149958550;
    *(uint64_u *)&g_149958540 = 32;
    *(uint128_u *)&g_149958750 = 0;
    *(ptr_u *)&g_149958418 = (void *)&g_146564980;
    return atexit(sub_143f0f860);
}
