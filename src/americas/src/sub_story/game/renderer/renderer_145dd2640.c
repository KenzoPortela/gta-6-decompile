#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd2640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f27b50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0ead0.h"

int32_t sub_145dd2640(void)
{
    *(ptr_u *)&g_1499359a0 = (void *)&g_1499359a8;
    *(uint64_u *)&g_149935998 = 8;
    *(ptr_u *)&g_149935a30 = (void *)&g_149935a38;
    *(uint64_u *)&g_149935a28 = 8;
    *(ptr_u *)&g_149935ac0 = (void *)&g_149935ac8;
    *(uint64_u *)&g_149935ab8 = 32;
    *(uint128_u *)&g_149935cc8 = 0;
    *(ptr_u *)&g_149935990 = (void *)&g_1465611a0;
    return atexit(sub_143f27b50);
}
