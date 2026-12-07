#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd69a0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f11590.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145b1a840.h"

int32_t sub_145dd69a0(void)
{
    *(ptr_u *)&g_1499552f0 = (void *)&g_1499552f8;
    *(uint64_u *)&g_1499552e8 = 8;
    *(ptr_u *)&g_149955380 = (void *)&g_149955388;
    *(uint64_u *)&g_149955378 = 8;
    *(ptr_u *)&g_149955410 = (void *)&g_149955418;
    *(uint64_u *)&g_149955408 = 32;
    *(uint128_u *)&g_149955618 = 0;
    *(ptr_u *)&g_1499552e0 = (void *)&g_146564480;
    return atexit(sub_143f11590);
}
