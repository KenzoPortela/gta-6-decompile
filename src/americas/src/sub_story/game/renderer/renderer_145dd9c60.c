#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9c60.h"
#include "americas/src/sub_story/game/network/network_143f02740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9c60(void)
{
    *(ptr_u *)&g_14996cf90 = (void *)&g_14996cf98;
    *(uint64_u *)&g_14996cf88 = 8;
    *(ptr_u *)&g_14996d020 = (void *)&g_14996d028;
    *(uint64_u *)&g_14996d018 = 8;
    *(ptr_u *)&g_14996d0b0 = (void *)&g_14996d0b8;
    *(uint64_u *)&g_14996d0a8 = 32;
    *(uint128_u *)&g_14996d2b8 = 0;
    *(ptr_u *)&g_14996cf80 = (void *)&g_146566580;
    return atexit(sub_143f02740);
}
