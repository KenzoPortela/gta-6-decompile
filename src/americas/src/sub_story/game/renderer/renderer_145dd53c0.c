#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd53c0.h"
#include "americas/src/sub_story/game/task/ai_143f187d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0ad30.h"

int32_t sub_145dd53c0(void)
{
    *(ptr_u *)&g_14994aee0 = (void *)&g_14994aee8;
    *(uint64_u *)&g_14994aed8 = 8;
    *(ptr_u *)&g_14994af70 = (void *)&g_14994af78;
    *(uint64_u *)&g_14994af68 = 8;
    *(ptr_u *)&g_14994b000 = (void *)&g_14994b008;
    *(uint64_u *)&g_14994aff8 = 32;
    *(uint128_u *)&g_14994b208 = 0;
    *(ptr_u *)&g_14994aed0 = (void *)&g_146563440;
    return atexit(sub_143f187d0);
}
