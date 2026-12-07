#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd59e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f16b30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0b7b0.h"

int32_t sub_145dd59e0(void)
{
    *(ptr_u *)&g_14994dcd0 = (void *)&g_14994dcd8;
    *(uint64_u *)&g_14994dcc8 = 8;
    *(ptr_u *)&g_14994dd60 = (void *)&g_14994dd68;
    *(uint64_u *)&g_14994dd58 = 8;
    *(ptr_u *)&g_14994ddf0 = (void *)&g_14994ddf8;
    *(uint64_u *)&g_14994dde8 = 32;
    *(uint128_u *)&g_14994dff8 = 0;
    *(ptr_u *)&g_14994dcc0 = (void *)&g_1465638e0;
    return atexit(sub_143f16b30);
}
