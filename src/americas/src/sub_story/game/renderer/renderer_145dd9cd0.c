#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9cd0.h"
#include "americas/src/sub_story/game/network/network_143f02530.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9cd0(void)
{
    *(ptr_u *)&g_14996d2d8 = (void *)&g_14996d2e0;
    *(uint64_u *)&g_14996d2d0 = 8;
    *(ptr_u *)&g_14996d368 = (void *)&g_14996d370;
    *(uint64_u *)&g_14996d360 = 8;
    *(ptr_u *)&g_14996d3f8 = (void *)&g_14996d400;
    *(uint64_u *)&g_14996d3f0 = 32;
    *(uint128_u *)&g_14996d600 = 0;
    *(ptr_u *)&g_14996d2c8 = (void *)&g_1465665c0;
    return atexit(sub_143f02530);
}
