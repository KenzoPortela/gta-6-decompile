#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dda050.h"
#include "americas/src/sub_story/game/network/network_143f014b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dda050(void)
{
    *(ptr_u *)&g_14996ed18 = (void *)&g_14996ed20;
    *(uint64_u *)&g_14996ed10 = 8;
    *(ptr_u *)&g_14996eda8 = (void *)&g_14996edb0;
    *(uint64_u *)&g_14996eda0 = 8;
    *(ptr_u *)&g_14996ee38 = (void *)&g_14996ee40;
    *(uint64_u *)&g_14996ee30 = 32;
    *(uint128_u *)&g_14996f040 = 0;
    *(ptr_u *)&g_14996ed08 = (void *)&g_1465667c0;
    return atexit(sub_143f014b0);
}
