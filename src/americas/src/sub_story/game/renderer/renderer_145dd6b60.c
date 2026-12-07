#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6b60.h"
#include "americas/src/sub_story/game/frontend/frontend_143f10e50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b07d90.h"

int32_t sub_145dd6b60(void)
{
    *(ptr_u *)&g_149956010 = (void *)&g_149956018;
    *(uint64_u *)&g_149956008 = 8;
    *(ptr_u *)&g_1499560a0 = (void *)&g_1499560a8;
    *(uint64_u *)&g_149956098 = 8;
    *(ptr_u *)&g_149956130 = (void *)&g_149956138;
    *(uint64_u *)&g_149956128 = 32;
    *(uint128_u *)&g_149956338 = 0;
    *(ptr_u *)&g_149956000 = (void *)&g_1465645c0;
    return atexit(sub_143f10e50);
}
