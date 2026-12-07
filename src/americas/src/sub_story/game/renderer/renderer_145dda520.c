#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dda520.h"
#include "americas/src/sub_story/game/network/network_143effe00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dda520(void)
{
    *(ptr_u *)&g_149971130 = (void *)&g_149971138;
    *(uint64_u *)&g_149971128 = 8;
    *(ptr_u *)&g_1499711c0 = (void *)&g_1499711c8;
    *(uint64_u *)&g_1499711b8 = 8;
    *(ptr_u *)&g_149971250 = (void *)&g_149971258;
    *(uint64_u *)&g_149971248 = 32;
    *(uint128_u *)&g_149971458 = 0;
    *(ptr_u *)&g_149971120 = (void *)&g_146566a80;
    return atexit(sub_143effe00);
}
