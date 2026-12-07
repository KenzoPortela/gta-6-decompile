#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd61c0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f145c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b047b0.h"

int32_t sub_145dd61c0(void)
{
    *(ptr_u *)&g_1499517e0 = (void *)&g_1499517e8;
    *(uint64_u *)&g_1499517d8 = 8;
    *(ptr_u *)&g_149951870 = (void *)&g_149951878;
    *(uint64_u *)&g_149951868 = 8;
    *(ptr_u *)&g_149951900 = (void *)&g_149951908;
    *(uint64_u *)&g_1499518f8 = 32;
    *(uint128_u *)&g_149951b08 = 0;
    *(ptr_u *)&g_1499517d0 = (void *)&g_146563ed0;
    return atexit(sub_143f145c0);
}
