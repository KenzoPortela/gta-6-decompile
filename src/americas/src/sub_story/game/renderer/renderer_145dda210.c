#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dda210.h"
#include "americas/src/sub_story/game/network/network_143f00c70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dda210(void)
{
    *(ptr_u *)&g_14996fa38 = (void *)&g_14996fa40;
    *(uint64_u *)&g_14996fa30 = 8;
    *(ptr_u *)&g_14996fac8 = (void *)&g_14996fad0;
    *(uint64_u *)&g_14996fac0 = 8;
    *(ptr_u *)&g_14996fb58 = (void *)&g_14996fb60;
    *(uint64_u *)&g_14996fb50 = 32;
    *(uint128_u *)&g_14996fd60 = 0;
    *(ptr_u *)&g_14996fa28 = (void *)&g_1465668c0;
    return atexit(sub_143f00c70);
}
