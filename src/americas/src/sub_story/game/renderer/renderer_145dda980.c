#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dda980.h"
#include "americas/src/sub_story/game/network/network_143efe960.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dda980(void)
{
    *(ptr_u *)&g_149973200 = (void *)&g_149973208;
    *(uint64_u *)&g_1499731f8 = 8;
    *(ptr_u *)&g_149973290 = (void *)&g_149973298;
    *(uint64_u *)&g_149973288 = 8;
    *(ptr_u *)&g_149973320 = (void *)&g_149973328;
    *(uint64_u *)&g_149973318 = 32;
    *(uint128_u *)&g_149973528 = 0;
    *(ptr_u *)&g_1499731f0 = (void *)&g_146566d00;
    return atexit(sub_143efe960);
}
