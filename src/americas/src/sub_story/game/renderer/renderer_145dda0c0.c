#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dda0c0.h"
#include "americas/src/sub_story/game/network/network_143f012a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dda0c0(void)
{
    *(ptr_u *)&g_14996f060 = (void *)&g_14996f068;
    *(uint64_u *)&g_14996f058 = 8;
    *(ptr_u *)&g_14996f0f0 = (void *)&g_14996f0f8;
    *(uint64_u *)&g_14996f0e8 = 8;
    *(ptr_u *)&g_14996f180 = (void *)&g_14996f188;
    *(uint64_u *)&g_14996f178 = 32;
    *(uint128_u *)&g_14996f388 = 0;
    *(ptr_u *)&g_14996f050 = (void *)&g_146566800;
    return atexit(sub_143f012a0);
}
