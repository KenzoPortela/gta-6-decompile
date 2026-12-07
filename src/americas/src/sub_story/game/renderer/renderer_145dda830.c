#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dda830.h"
#include "americas/src/sub_story/game/network/network_143efef90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dda830(void)
{
    *(ptr_u *)&g_149972828 = (void *)&g_149972830;
    *(uint64_u *)&g_149972820 = 8;
    *(ptr_u *)&g_1499728b8 = (void *)&g_1499728c0;
    *(uint64_u *)&g_1499728b0 = 8;
    *(ptr_u *)&g_149972948 = (void *)&g_149972950;
    *(uint64_u *)&g_149972940 = 32;
    *(uint128_u *)&g_149972b50 = 0;
    *(ptr_u *)&g_149972818 = (void *)&g_146566c40;
    return atexit(sub_143efef90);
}
