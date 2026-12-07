#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd24f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f287f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0e910.h"

int32_t sub_145dd24f0(void)
{
    *(ptr_u *)&g_149934fc8 = (void *)&g_149934fd0;
    *(uint64_u *)&g_149934fc0 = 8;
    *(ptr_u *)&g_149935058 = (void *)&g_149935060;
    *(uint64_u *)&g_149935050 = 8;
    *(ptr_u *)&g_1499350e8 = (void *)&g_1499350f0;
    *(uint64_u *)&g_1499350e0 = 32;
    *(uint128_u *)&g_1499352f0 = 0;
    *(ptr_u *)&g_149934fb8 = (void *)&g_1465610b0;
    return atexit(sub_143f287f0);
}
