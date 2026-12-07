#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8760.h"
#include "americas/src/sub_story/game/renderer/renderer_143f08a40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8760(void)
{
    *(ptr_u *)&g_149963210 = (void *)&g_149963218;
    *(uint64_u *)&g_149963208 = 8;
    *(ptr_u *)&g_1499632a0 = (void *)&g_1499632a8;
    *(uint64_u *)&g_149963298 = 8;
    *(ptr_u *)&g_149963330 = (void *)&g_149963338;
    *(uint64_u *)&g_149963328 = 32;
    *(uint128_u *)&g_149963538 = 0;
    *(ptr_u *)&g_149963200 = (void *)&g_146565980;
    return atexit(sub_143f08a40);
}
