#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dda6e0.h"
#include "americas/src/sub_story/game/network/network_143eff5c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dda6e0(void)
{
    *(ptr_u *)&g_149971e50 = (void *)&g_149971e58;
    *(uint64_u *)&g_149971e48 = 8;
    *(ptr_u *)&g_149971ee0 = (void *)&g_149971ee8;
    *(uint64_u *)&g_149971ed8 = 8;
    *(ptr_u *)&g_149971f70 = (void *)&g_149971f78;
    *(uint64_u *)&g_149971f68 = 32;
    *(uint128_u *)&g_149972178 = 0;
    *(ptr_u *)&g_149971e40 = (void *)&g_146566b80;
    return atexit(sub_143eff5c0);
}
