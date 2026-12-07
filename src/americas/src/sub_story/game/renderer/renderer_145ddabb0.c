#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddabb0.h"
#include "americas/src/sub_story/game/network/network_143efdf10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145ddabb0(void)
{
    *(ptr_u *)&g_149974268 = (void *)&g_149974270;
    *(uint64_u *)&g_149974260 = 8;
    *(ptr_u *)&g_1499742f8 = (void *)&g_149974300;
    *(uint64_u *)&g_1499742f0 = 8;
    *(ptr_u *)&g_149974388 = (void *)&g_149974390;
    *(uint64_u *)&g_149974380 = 32;
    *(uint128_u *)&g_149974590 = 0;
    *(ptr_u *)&g_149974258 = (void *)&g_146566e40;
    return atexit(sub_143efdf10);
}
