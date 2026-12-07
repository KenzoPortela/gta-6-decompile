#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8370.h"
#include "americas/src/sub_story/game/renderer/renderer_143f09cd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8370(void)
{
    *(ptr_u *)&g_149961488 = (void *)&g_149961490;
    *(uint64_u *)&g_149961480 = 8;
    *(ptr_u *)&g_149961518 = (void *)&g_149961520;
    *(uint64_u *)&g_149961510 = 8;
    *(ptr_u *)&g_1499615a8 = (void *)&g_1499615b0;
    *(uint64_u *)&g_1499615a0 = 32;
    *(uint128_u *)&g_1499617b0 = 0;
    *(ptr_u *)&g_149961478 = (void *)&g_146565740;
    return atexit(sub_143f09cd0);
}
