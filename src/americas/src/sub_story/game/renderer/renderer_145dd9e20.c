#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9e20.h"
#include "americas/src/sub_story/game/network/network_143f01f00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9e20(void)
{
    *(ptr_u *)&g_14996dcb0 = (void *)&g_14996dcb8;
    *(uint64_u *)&g_14996dca8 = 8;
    *(ptr_u *)&g_14996dd40 = (void *)&g_14996dd48;
    *(uint64_u *)&g_14996dd38 = 8;
    *(ptr_u *)&g_14996ddd0 = (void *)&g_14996ddd8;
    *(uint64_u *)&g_14996ddc8 = 32;
    *(uint128_u *)&g_14996dfd8 = 0;
    *(ptr_u *)&g_14996dca0 = (void *)&g_146566680;
    return atexit(sub_143f01f00);
}
