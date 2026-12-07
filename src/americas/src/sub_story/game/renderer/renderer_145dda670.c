#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dda670.h"
#include "americas/src/sub_story/game/network/network_143eff7d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dda670(void)
{
    *(ptr_u *)&g_149971b08 = (void *)&g_149971b10;
    *(uint64_u *)&g_149971b00 = 8;
    *(ptr_u *)&g_149971b98 = (void *)&g_149971ba0;
    *(uint64_u *)&g_149971b90 = 8;
    *(ptr_u *)&g_149971c28 = (void *)&g_149971c30;
    *(uint64_u *)&g_149971c20 = 32;
    *(uint128_u *)&g_149971e30 = 0;
    *(ptr_u *)&g_149971af8 = (void *)&g_146566b40;
    return atexit(sub_143eff7d0);
}
