#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6150.h"
#include "americas/src/sub_story/game/frontend/frontend_143f14790.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0c1b0.h"

int32_t sub_145dd6150(void)
{
    *(ptr_u *)&g_149951498 = (void *)&g_1499514a0;
    *(uint64_u *)&g_149951490 = 8;
    *(ptr_u *)&g_149951528 = (void *)&g_149951530;
    *(uint64_u *)&g_149951520 = 8;
    *(ptr_u *)&g_1499515b8 = (void *)&g_1499515c0;
    *(uint64_u *)&g_1499515b0 = 32;
    *(uint128_u *)&g_1499517c0 = 0;
    *(ptr_u *)&g_149951488 = (void *)&g_146563e80;
    return atexit(sub_143f14790);
}
