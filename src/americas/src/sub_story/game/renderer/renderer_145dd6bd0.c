#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f10c80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b07e70.h"

int32_t sub_145dd6bd0(void)
{
    *(ptr_u *)&g_149956358 = (void *)&g_149956360;
    *(uint64_u *)&g_149956350 = 8;
    *(ptr_u *)&g_1499563e8 = (void *)&g_1499563f0;
    *(uint64_u *)&g_1499563e0 = 8;
    *(ptr_u *)&g_149956478 = (void *)&g_149956480;
    *(uint64_u *)&g_149956470 = 32;
    *(uint128_u *)&g_149956680 = 0;
    *(ptr_u *)&g_149956348 = (void *)&g_146564610;
    return atexit(sub_143f10c80);
}
