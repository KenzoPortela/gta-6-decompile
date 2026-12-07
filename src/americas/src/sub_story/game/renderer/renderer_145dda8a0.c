#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dda8a0.h"
#include "americas/src/sub_story/game/network/network_143efed80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dda8a0(void)
{
    *(ptr_u *)&g_149972b70 = (void *)&g_149972b78;
    *(uint64_u *)&g_149972b68 = 8;
    *(ptr_u *)&g_149972c00 = (void *)&g_149972c08;
    *(uint64_u *)&g_149972bf8 = 8;
    *(ptr_u *)&g_149972c90 = (void *)&g_149972c98;
    *(uint64_u *)&g_149972c88 = 32;
    *(uint128_u *)&g_149972e98 = 0;
    *(ptr_u *)&g_149972b60 = (void *)&g_146566c80;
    return atexit(sub_143efed80);
}
