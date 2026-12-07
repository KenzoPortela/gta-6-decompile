#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f1a120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0a870.h"

int32_t sub_145dd4ef0(void)
{
    *(ptr_u *)&g_149948ac8 = (void *)&g_149948ad0;
    *(uint64_u *)&g_149948ac0 = 8;
    *(ptr_u *)&g_149948b58 = (void *)&g_149948b60;
    *(uint64_u *)&g_149948b50 = 8;
    *(ptr_u *)&g_149948be8 = (void *)&g_149948bf0;
    *(uint64_u *)&g_149948be0 = 32;
    *(uint128_u *)&g_149948df0 = 0;
    *(ptr_u *)&g_149948ab8 = (void *)&g_1465630c0;
    return atexit(sub_143f1a120);
}
