#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5a50.h"
#include "americas/src/sub_story/game/frontend/frontend_143f16960.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0b890.h"

int32_t sub_145dd5a50(void)
{
    *(ptr_u *)&g_14994e018 = (void *)&g_14994e020;
    *(uint64_u *)&g_14994e010 = 8;
    *(ptr_u *)&g_14994e0a8 = (void *)&g_14994e0b0;
    *(uint64_u *)&g_14994e0a0 = 8;
    *(ptr_u *)&g_14994e138 = (void *)&g_14994e140;
    *(uint64_u *)&g_14994e130 = 32;
    *(uint128_u *)&g_14994e340 = 0;
    *(ptr_u *)&g_14994e008 = (void *)&g_146563930;
    return atexit(sub_143f16960);
}
