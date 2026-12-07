#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6690.h"
#include "americas/src/sub_story/game/frontend/frontend_143f125b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0c990.h"

int32_t sub_145dd6690(void)
{
    *(ptr_u *)&g_149953bf8 = (void *)&g_149953c00;
    *(uint64_u *)&g_149953bf0 = 8;
    *(ptr_u *)&g_149953c88 = (void *)&g_149953c90;
    *(uint64_u *)&g_149953c80 = 8;
    *(ptr_u *)&g_149953d18 = (void *)&g_149953d20;
    *(uint64_u *)&g_149953d10 = 32;
    *(uint128_u *)&g_149953f20 = 0;
    *(ptr_u *)&g_149953be8 = (void *)&g_146564240;
    return atexit(sub_143f125b0);
}
