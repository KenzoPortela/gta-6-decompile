#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9aa0.h"
#include "americas/src/sub_story/game/network/network_143f02f80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9aa0(void)
{
    *(ptr_u *)&g_14996c270 = (void *)&g_14996c278;
    *(uint64_u *)&g_14996c268 = 8;
    *(ptr_u *)&g_14996c300 = (void *)&g_14996c308;
    *(uint64_u *)&g_14996c2f8 = 8;
    *(ptr_u *)&g_14996c390 = (void *)&g_14996c398;
    *(uint64_u *)&g_14996c388 = 32;
    *(uint128_u *)&g_14996c598 = 0;
    *(ptr_u *)&g_14996c260 = (void *)&g_146566480;
    return atexit(sub_143f02f80);
}
