#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4c50.h"
#include "americas/src/sub_story/game/peds/peds_143f1b010.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0a330.h"

int32_t sub_145dd4c50(void)
{
    *(ptr_u *)&g_149947718 = (void *)&g_149947720;
    *(uint64_u *)&g_149947710 = 8;
    *(ptr_u *)&g_1499477a8 = (void *)&g_1499477b0;
    *(uint64_u *)&g_1499477a0 = 8;
    *(ptr_u *)&g_149947838 = (void *)&g_149947840;
    *(uint64_u *)&g_149947830 = 32;
    *(uint128_u *)&g_149947a40 = 0;
    *(ptr_u *)&g_149947708 = (void *)&g_146562e70;
    return atexit(sub_143f1b010);
}
