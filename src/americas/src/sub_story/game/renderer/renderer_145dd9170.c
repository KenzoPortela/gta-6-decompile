#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9170.h"
#include "americas/src/sub_story/game/renderer/renderer_143f05ad0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9170(void)
{
    *(ptr_u *)&g_149967d88 = (void *)&g_149967d90;
    *(uint64_u *)&g_149967d80 = 8;
    *(ptr_u *)&g_149967e18 = (void *)&g_149967e20;
    *(uint64_u *)&g_149967e10 = 8;
    *(ptr_u *)&g_149967ea8 = (void *)&g_149967eb0;
    *(uint64_u *)&g_149967ea0 = 32;
    *(uint128_u *)&g_1499680b0 = 0;
    *(ptr_u *)&g_149967d78 = (void *)&g_146565f40;
    return atexit(sub_143f05ad0);
}
