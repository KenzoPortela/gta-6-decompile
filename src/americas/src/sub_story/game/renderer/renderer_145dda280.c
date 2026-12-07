#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dda280.h"
#include "americas/src/sub_story/game/network/network_143f00a60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dda280(void)
{
    *(ptr_u *)&g_14996fd80 = (void *)&g_14996fd88;
    *(uint64_u *)&g_14996fd78 = 8;
    *(ptr_u *)&g_14996fe10 = (void *)&g_14996fe18;
    *(uint64_u *)&g_14996fe08 = 8;
    *(ptr_u *)&g_14996fea0 = (void *)&g_14996fea8;
    *(uint64_u *)&g_14996fe98 = 32;
    *(uint128_u *)&g_1499700a8 = 0;
    *(ptr_u *)&g_14996fd70 = (void *)&g_146566900;
    return atexit(sub_143f00a60);
}
