#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6460.h"
#include "americas/src/sub_story/game/frontend/frontend_143f13200.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0c610.h"

int32_t sub_145dd6460(void)
{
    *(ptr_u *)&g_149952b90 = (void *)&g_149952b98;
    *(uint64_u *)&g_149952b88 = 8;
    *(ptr_u *)&g_149952c20 = (void *)&g_149952c28;
    *(uint64_u *)&g_149952c18 = 8;
    *(ptr_u *)&g_149952cb0 = (void *)&g_149952cb8;
    *(uint64_u *)&g_149952ca8 = 32;
    *(uint128_u *)&g_149952eb8 = 0;
    *(ptr_u *)&g_149952b80 = (void *)&g_1465640b0;
    return atexit(sub_143f13200);
}
