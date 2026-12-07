#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4d30.h"
#include "americas/src/sub_story/game/peds/peds_143f1aba0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0a4f0.h"

int32_t sub_145dd4d30(void)
{
    *(ptr_u *)&g_149947da8 = (void *)&g_149947db0;
    *(uint64_u *)&g_149947da0 = 8;
    *(ptr_u *)&g_149947e38 = (void *)&g_149947e40;
    *(uint64_u *)&g_149947e30 = 8;
    *(ptr_u *)&g_149947ec8 = (void *)&g_149947ed0;
    *(uint64_u *)&g_149947ec0 = 32;
    *(uint128_u *)&g_1499480d0 = 0;
    *(ptr_u *)&g_149947d98 = (void *)&g_146562f50;
    return atexit(sub_143f1aba0);
}
