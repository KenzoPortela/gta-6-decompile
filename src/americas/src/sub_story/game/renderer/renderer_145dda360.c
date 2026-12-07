#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dda360.h"
#include "americas/src/sub_story/game/network/network_143f00640.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dda360(void)
{
    *(ptr_u *)&g_149970410 = (void *)&g_149970418;
    *(uint64_u *)&g_149970408 = 8;
    *(ptr_u *)&g_1499704a0 = (void *)&g_1499704a8;
    *(uint64_u *)&g_149970498 = 8;
    *(ptr_u *)&g_149970530 = (void *)&g_149970538;
    *(uint64_u *)&g_149970528 = 32;
    *(uint128_u *)&g_149970738 = 0;
    *(ptr_u *)&g_149970400 = (void *)&g_146566980;
    return atexit(sub_143f00640);
}
