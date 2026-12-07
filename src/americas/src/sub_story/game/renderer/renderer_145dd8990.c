#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8990.h"
#include "americas/src/sub_story/game/renderer/renderer_143f07ff0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8990(void)
{
    *(ptr_u *)&g_149964278 = (void *)&g_149964280;
    *(uint64_u *)&g_149964270 = 8;
    *(ptr_u *)&g_149964308 = (void *)&g_149964310;
    *(uint64_u *)&g_149964300 = 8;
    *(ptr_u *)&g_149964398 = (void *)&g_1499643a0;
    *(uint64_u *)&g_149964390 = 32;
    *(uint128_u *)&g_1499645a0 = 0;
    *(ptr_u *)&g_149964268 = (void *)&g_146565ac0;
    return atexit(sub_143f07ff0);
}
