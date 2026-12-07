#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8920.h"
#include "americas/src/sub_story/game/renderer/renderer_143f08200.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8920(void)
{
    *(ptr_u *)&g_149963f30 = (void *)&g_149963f38;
    *(uint64_u *)&g_149963f28 = 8;
    *(ptr_u *)&g_149963fc0 = (void *)&g_149963fc8;
    *(uint64_u *)&g_149963fb8 = 8;
    *(ptr_u *)&g_149964050 = (void *)&g_149964058;
    *(uint64_u *)&g_149964048 = 32;
    *(uint128_u *)&g_149964258 = 0;
    *(ptr_u *)&g_149963f20 = (void *)&g_146565a80;
    return atexit(sub_143f08200);
}
