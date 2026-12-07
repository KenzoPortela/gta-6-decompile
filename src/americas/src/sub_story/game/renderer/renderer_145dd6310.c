#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6310.h"
#include "americas/src/sub_story/game/frontend/frontend_143f13c70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0c370.h"

int32_t sub_145dd6310(void)
{
    *(ptr_u *)&g_1499521b8 = (void *)&g_1499521c0;
    *(uint64_u *)&g_1499521b0 = 8;
    *(ptr_u *)&g_149952248 = (void *)&g_149952250;
    *(uint64_u *)&g_149952240 = 8;
    *(ptr_u *)&g_1499522d8 = (void *)&g_1499522e0;
    *(uint64_u *)&g_1499522d0 = 32;
    *(uint128_u *)&g_1499524e0 = 0;
    *(ptr_u *)&g_1499521a8 = (void *)&g_146563fc0;
    return atexit(sub_143f13c70);
}
