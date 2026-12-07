#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dda590.h"
#include "americas/src/sub_story/game/network/network_143effbf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dda590(void)
{
    *(ptr_u *)&g_149971478 = (void *)&g_149971480;
    *(uint64_u *)&g_149971470 = 8;
    *(ptr_u *)&g_149971508 = (void *)&g_149971510;
    *(uint64_u *)&g_149971500 = 8;
    *(ptr_u *)&g_149971598 = (void *)&g_1499715a0;
    *(uint64_u *)&g_149971590 = 32;
    *(uint128_u *)&g_1499717a0 = 0;
    *(ptr_u *)&g_149971468 = (void *)&g_146566ac0;
    return atexit(sub_143effbf0);
}
