#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5120.h"
#include "americas/src/sub_story/game/frontend/frontend_143f19650.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0aa30.h"

int32_t sub_145dd5120(void)
{
    *(ptr_u *)&g_149949b30 = (void *)&g_149949b38;
    *(uint64_u *)&g_149949b28 = 8;
    *(ptr_u *)&g_149949bc0 = (void *)&g_149949bc8;
    *(uint64_u *)&g_149949bb8 = 8;
    *(ptr_u *)&g_149949c50 = (void *)&g_149949c58;
    *(uint64_u *)&g_149949c48 = 32;
    *(uint128_u *)&g_149949e58 = 0;
    *(ptr_u *)&g_149949b20 = (void *)&g_146563260;
    return atexit(sub_143f19650);
}
