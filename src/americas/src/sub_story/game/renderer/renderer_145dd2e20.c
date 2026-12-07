#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd2e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f25500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0fd30.h"

int32_t sub_145dd2e20(void)
{
    *(ptr_u *)&g_1499394b0 = (void *)&g_1499394b8;
    *(uint64_u *)&g_1499394a8 = 8;
    *(ptr_u *)&g_149939540 = (void *)&g_149939548;
    *(uint64_u *)&g_149939538 = 8;
    *(ptr_u *)&g_1499395d0 = (void *)&g_1499395d8;
    *(uint64_u *)&g_1499395c8 = 32;
    *(uint128_u *)&g_1499397d8 = 0;
    *(ptr_u *)&g_1499394a0 = (void *)&g_146561760;
    return atexit(sub_143f25500);
}
