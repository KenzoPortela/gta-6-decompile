#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd2800.h"
#include "americas/src/sub_story/game/peds/peds_140e1fc10.h"
#include "americas/src/sub_story/game/peds/peds_140ecbe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f27000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0f010.h"

int32_t sub_145dd2800(void)
{
    *(ptr_u *)&g_1499366c0 = (void *)&g_1499366c8;
    *(uint64_u *)&g_1499366b8 = 8;
    *(ptr_u *)&g_149936750 = (void *)&g_149936758;
    *(uint64_u *)&g_149936748 = 8;
    *(ptr_u *)&g_1499367e0 = (void *)&g_1499367e8;
    *(uint64_u *)&g_1499367d8 = 32;
    *(uint128_u *)&g_1499369e8 = 0;
    *(ptr_u *)&g_1499366b0 = (void *)&g_1465612e0;
    return atexit(sub_143f27000);
}
