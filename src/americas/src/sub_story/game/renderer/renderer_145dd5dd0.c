#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f15980.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b124c0.h"

int32_t sub_145dd5dd0(void)
{
    *(ptr_u *)&g_14994fa58 = (void *)&g_14994fa60;
    *(uint64_u *)&g_14994fa50 = 8;
    *(ptr_u *)&g_14994fae8 = (void *)&g_14994faf0;
    *(uint64_u *)&g_14994fae0 = 8;
    *(ptr_u *)&g_14994fb78 = (void *)&g_14994fb80;
    *(uint64_u *)&g_14994fb70 = 32;
    *(uint128_u *)&g_14994fd80 = 0;
    *(ptr_u *)&g_14994fa48 = (void *)&g_146563bb0;
    return atexit(sub_143f15980);
}
