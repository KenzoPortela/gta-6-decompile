#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4cc0.h"
#include "americas/src/sub_story/game/peds/peds_143f1ad70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0a410.h"

int32_t sub_145dd4cc0(void)
{
    *(ptr_u *)&g_149947a60 = (void *)&g_149947a68;
    *(uint64_u *)&g_149947a58 = 8;
    *(ptr_u *)&g_149947af0 = (void *)&g_149947af8;
    *(uint64_u *)&g_149947ae8 = 8;
    *(ptr_u *)&g_149947b80 = (void *)&g_149947b88;
    *(uint64_u *)&g_149947b78 = 32;
    *(uint128_u *)&g_149947d88 = 0;
    *(ptr_u *)&g_149947a50 = (void *)&g_146562ee0;
    return atexit(sub_143f1ad70);
}
