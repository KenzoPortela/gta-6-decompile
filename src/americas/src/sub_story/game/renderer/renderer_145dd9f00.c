#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9f00.h"
#include "americas/src/sub_story/game/network/network_143f01ae0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9f00(void)
{
    *(ptr_u *)&g_14996e340 = (void *)&g_14996e348;
    *(uint64_u *)&g_14996e338 = 8;
    *(ptr_u *)&g_14996e3d0 = (void *)&g_14996e3d8;
    *(uint64_u *)&g_14996e3c8 = 8;
    *(ptr_u *)&g_14996e460 = (void *)&g_14996e468;
    *(uint64_u *)&g_14996e458 = 32;
    *(uint128_u *)&g_14996e668 = 0;
    *(ptr_u *)&g_14996e330 = (void *)&g_146566700;
    return atexit(sub_143f01ae0);
}
