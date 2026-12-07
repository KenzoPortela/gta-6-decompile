#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd60e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f14960.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0c0d0.h"

int32_t sub_145dd60e0(void)
{
    *(ptr_u *)&g_149951150 = (void *)&g_149951158;
    *(uint64_u *)&g_149951148 = 8;
    *(ptr_u *)&g_1499511e0 = (void *)&g_1499511e8;
    *(uint64_u *)&g_1499511d8 = 8;
    *(ptr_u *)&g_149951270 = (void *)&g_149951278;
    *(uint64_u *)&g_149951268 = 32;
    *(uint128_u *)&g_149951478 = 0;
    *(ptr_u *)&g_149951140 = (void *)&g_146563e30;
    return atexit(sub_143f14960);
}
