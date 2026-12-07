#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9560.h"
#include "americas/src/sub_story/game/renderer/renderer_143f04840.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9560(void)
{
    *(ptr_u *)&g_149969b10 = (void *)&g_149969b18;
    *(uint64_u *)&g_149969b08 = 8;
    *(ptr_u *)&g_149969ba0 = (void *)&g_149969ba8;
    *(uint64_u *)&g_149969b98 = 8;
    *(ptr_u *)&g_149969c30 = (void *)&g_149969c38;
    *(uint64_u *)&g_149969c28 = 32;
    *(uint128_u *)&g_149969e38 = 0;
    *(ptr_u *)&g_149969b00 = (void *)&g_146566180;
    return atexit(sub_143f04840);
}
