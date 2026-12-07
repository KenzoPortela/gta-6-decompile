#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5430.h"
#include "americas/src/sub_story/game/scene/scene_143f18600.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0ae10.h"

int32_t sub_145dd5430(void)
{
    *(ptr_u *)&g_14994b228 = (void *)&g_14994b230;
    *(uint64_u *)&g_14994b220 = 8;
    *(ptr_u *)&g_14994b2b8 = (void *)&g_14994b2c0;
    *(uint64_u *)&g_14994b2b0 = 8;
    *(ptr_u *)&g_14994b348 = (void *)&g_14994b350;
    *(uint64_u *)&g_14994b340 = 32;
    *(uint128_u *)&g_14994b550 = 0;
    *(ptr_u *)&g_14994b218 = (void *)&g_1465634b0;
    return atexit(sub_143f18600);
}
