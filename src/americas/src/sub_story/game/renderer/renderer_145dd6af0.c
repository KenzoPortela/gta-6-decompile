#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6af0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f11020.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b07cb0.h"

int32_t sub_145dd6af0(void)
{
    *(ptr_u *)&g_149955cc8 = (void *)&g_149955cd0;
    *(uint64_u *)&g_149955cc0 = 8;
    *(ptr_u *)&g_149955d58 = (void *)&g_149955d60;
    *(uint64_u *)&g_149955d50 = 8;
    *(ptr_u *)&g_149955de8 = (void *)&g_149955df0;
    *(uint64_u *)&g_149955de0 = 32;
    *(uint128_u *)&g_149955ff0 = 0;
    *(ptr_u *)&g_149955cb8 = (void *)&g_146564570;
    return atexit(sub_143f11020);
}
