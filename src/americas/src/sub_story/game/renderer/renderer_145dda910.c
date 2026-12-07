#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dda910.h"
#include "americas/src/sub_story/game/network/network_143efeb70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dda910(void)
{
    *(ptr_u *)&g_149972eb8 = (void *)&g_149972ec0;
    *(uint64_u *)&g_149972eb0 = 8;
    *(ptr_u *)&g_149972f48 = (void *)&g_149972f50;
    *(uint64_u *)&g_149972f40 = 8;
    *(ptr_u *)&g_149972fd8 = (void *)&g_149972fe0;
    *(uint64_u *)&g_149972fd0 = 32;
    *(uint128_u *)&g_1499731e0 = 0;
    *(ptr_u *)&g_149972ea8 = (void *)&g_146566cc0;
    return atexit(sub_143efeb70);
}
