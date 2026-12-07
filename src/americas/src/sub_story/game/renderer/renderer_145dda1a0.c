#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dda1a0.h"
#include "americas/src/sub_story/game/network/network_143f00e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dda1a0(void)
{
    *(ptr_u *)&g_14996f6f0 = (void *)&g_14996f6f8;
    *(uint64_u *)&g_14996f6e8 = 8;
    *(ptr_u *)&g_14996f780 = (void *)&g_14996f788;
    *(uint64_u *)&g_14996f778 = 8;
    *(ptr_u *)&g_14996f810 = (void *)&g_14996f818;
    *(uint64_u *)&g_14996f808 = 32;
    *(uint128_u *)&g_14996fa18 = 0;
    *(ptr_u *)&g_14996f6e0 = (void *)&g_146566880;
    return atexit(sub_143f00e80);
}
