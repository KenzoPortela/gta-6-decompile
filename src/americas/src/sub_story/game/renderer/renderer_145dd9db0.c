#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9db0.h"
#include "americas/src/sub_story/game/network/network_143f02110.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9db0(void)
{
    *(ptr_u *)&g_14996d968 = (void *)&g_14996d970;
    *(uint64_u *)&g_14996d960 = 8;
    *(ptr_u *)&g_14996d9f8 = (void *)&g_14996da00;
    *(uint64_u *)&g_14996d9f0 = 8;
    *(ptr_u *)&g_14996da88 = (void *)&g_14996da90;
    *(uint64_u *)&g_14996da80 = 32;
    *(uint128_u *)&g_14996dc90 = 0;
    *(ptr_u *)&g_14996d958 = (void *)&g_146566640;
    return atexit(sub_143f02110);
}
