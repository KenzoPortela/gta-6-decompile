#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd83e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143f09ac0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd83e0(void)
{
    *(ptr_u *)&g_1499617d0 = (void *)&g_1499617d8;
    *(uint64_u *)&g_1499617c8 = 8;
    *(ptr_u *)&g_149961860 = (void *)&g_149961868;
    *(uint64_u *)&g_149961858 = 8;
    *(ptr_u *)&g_1499618f0 = (void *)&g_1499618f8;
    *(uint64_u *)&g_1499618e8 = 32;
    *(uint128_u *)&g_149961af8 = 0;
    *(ptr_u *)&g_1499617c0 = (void *)&g_146565780;
    return atexit(sub_143f09ac0);
}
