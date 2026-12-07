#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6a80.h"
#include "americas/src/sub_story/game/frontend/frontend_143f111f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b07bd0.h"

int32_t sub_145dd6a80(void)
{
    *(ptr_u *)&g_149955980 = (void *)&g_149955988;
    *(uint64_u *)&g_149955978 = 8;
    *(ptr_u *)&g_149955a10 = (void *)&g_149955a18;
    *(uint64_u *)&g_149955a08 = 8;
    *(ptr_u *)&g_149955aa0 = (void *)&g_149955aa8;
    *(uint64_u *)&g_149955a98 = 32;
    *(uint128_u *)&g_149955ca8 = 0;
    *(ptr_u *)&g_149955970 = (void *)&g_146564520;
    return atexit(sub_143f111f0);
}
