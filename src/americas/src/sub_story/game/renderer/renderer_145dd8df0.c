#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8df0.h"
#include "americas/src/sub_story/game/renderer/renderer_143f06b50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8df0(void)
{
    *(ptr_u *)&g_149966348 = (void *)&g_149966350;
    *(uint64_u *)&g_149966340 = 8;
    *(ptr_u *)&g_1499663d8 = (void *)&g_1499663e0;
    *(uint64_u *)&g_1499663d0 = 8;
    *(ptr_u *)&g_149966468 = (void *)&g_149966470;
    *(uint64_u *)&g_149966460 = 32;
    *(uint128_u *)&g_149966670 = 0;
    *(ptr_u *)&g_149966338 = (void *)&g_146565d40;
    return atexit(sub_143f06b50);
}
