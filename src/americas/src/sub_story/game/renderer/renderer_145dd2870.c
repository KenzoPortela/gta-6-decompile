#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd2870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f26e30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0f0f0.h"

int32_t sub_145dd2870(void)
{
    *(ptr_u *)&g_149936a08 = (void *)&g_149936a10;
    *(uint64_u *)&g_149936a00 = 8;
    *(ptr_u *)&g_149936a98 = (void *)&g_149936aa0;
    *(uint64_u *)&g_149936a90 = 8;
    *(ptr_u *)&g_149936b28 = (void *)&g_149936b30;
    *(uint64_u *)&g_149936b20 = 32;
    *(uint128_u *)&g_149936d30 = 0;
    *(ptr_u *)&g_1499369f8 = (void *)&g_146561330;
    return atexit(sub_143f26e30);
}
