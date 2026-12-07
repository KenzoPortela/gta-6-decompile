#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5b30.h"
#include "americas/src/sub_story/game/frontend/frontend_143f165c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0b9d0.h"

int32_t sub_145dd5b30(void)
{
    *(ptr_u *)&g_14994e6a8 = (void *)&g_14994e6b0;
    *(uint64_u *)&g_14994e6a0 = 8;
    *(ptr_u *)&g_14994e738 = (void *)&g_14994e740;
    *(uint64_u *)&g_14994e730 = 8;
    *(ptr_u *)&g_14994e7c8 = (void *)&g_14994e7d0;
    *(uint64_u *)&g_14994e7c0 = 32;
    *(uint128_u *)&g_14994e9d0 = 0;
    *(ptr_u *)&g_14994e698 = (void *)&g_1465639d0;
    return atexit(sub_143f165c0);
}
