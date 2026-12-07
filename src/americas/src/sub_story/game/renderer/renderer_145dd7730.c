#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0da90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b08f10.h"

int32_t sub_145dd7730(void)
{
    *(ptr_u *)&g_14995b8a8 = (void *)&g_14995b8b0;
    *(uint64_u *)&g_14995b8a0 = 8;
    *(ptr_u *)&g_14995b938 = (void *)&g_14995b940;
    *(uint64_u *)&g_14995b930 = 8;
    *(ptr_u *)&g_14995b9c8 = (void *)&g_14995b9d0;
    *(uint64_u *)&g_14995b9c0 = 32;
    *(uint128_u *)&g_14995bbd0 = 0;
    *(ptr_u *)&g_14995b898 = (void *)&g_146564eb0;
    return atexit(sub_143f0da90);
}
