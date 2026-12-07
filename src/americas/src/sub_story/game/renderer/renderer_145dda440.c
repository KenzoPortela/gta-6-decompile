#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dda440.h"
#include "americas/src/sub_story/game/network/network_143f00220.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dda440(void)
{
    *(ptr_u *)&g_149970aa0 = (void *)&g_149970aa8;
    *(uint64_u *)&g_149970a98 = 8;
    *(ptr_u *)&g_149970b30 = (void *)&g_149970b38;
    *(uint64_u *)&g_149970b28 = 8;
    *(ptr_u *)&g_149970bc0 = (void *)&g_149970bc8;
    *(uint64_u *)&g_149970bb8 = 32;
    *(uint128_u *)&g_149970dc8 = 0;
    *(ptr_u *)&g_149970a90 = (void *)&g_146566a00;
    return atexit(sub_143f00220);
}
