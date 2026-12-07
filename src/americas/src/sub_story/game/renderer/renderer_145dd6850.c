#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6850.h"
#include "americas/src/sub_story/game/frontend/frontend_143f11b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0cc30.h"

int32_t sub_145dd6850(void)
{
    *(ptr_u *)&g_149954918 = (void *)&g_149954920;
    *(uint64_u *)&g_149954910 = 8;
    *(ptr_u *)&g_1499549a8 = (void *)&g_1499549b0;
    *(uint64_u *)&g_1499549a0 = 8;
    *(ptr_u *)&g_149954a38 = (void *)&g_149954a40;
    *(uint64_u *)&g_149954a30 = 32;
    *(uint128_u *)&g_149954c40 = 0;
    *(ptr_u *)&g_149954908 = (void *)&g_146564390;
    return atexit(sub_143f11b40);
}
