#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6230.h"
#include "americas/src/sub_story/game/frontend/frontend_143f143f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04810.h"

int32_t sub_145dd6230(void)
{
    *(ptr_u *)&g_149951b28 = (void *)&g_149951b30;
    *(uint64_u *)&g_149951b20 = 8;
    *(ptr_u *)&g_149951bb8 = (void *)&g_149951bc0;
    *(uint64_u *)&g_149951bb0 = 8;
    *(ptr_u *)&g_149951c48 = (void *)&g_149951c50;
    *(uint64_u *)&g_149951c40 = 32;
    *(uint128_u *)&g_149951e50 = 0;
    *(ptr_u *)&g_149951b18 = (void *)&g_146563f20;
    return atexit(sub_143f143f0);
}
