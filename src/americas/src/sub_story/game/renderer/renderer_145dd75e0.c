#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd75e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0e0d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b08d50.h"

int32_t sub_145dd75e0(void)
{
    *(ptr_u *)&g_14995aed0 = (void *)&g_14995aed8;
    *(uint64_u *)&g_14995aec8 = 8;
    *(ptr_u *)&g_14995af60 = (void *)&g_14995af68;
    *(uint64_u *)&g_14995af58 = 8;
    *(ptr_u *)&g_14995aff0 = (void *)&g_14995aff8;
    *(uint64_u *)&g_14995afe8 = 32;
    *(uint128_u *)&g_14995b1f8 = 0;
    *(ptr_u *)&g_14995aec0 = (void *)&g_146564d90;
    return atexit(sub_143f0e0d0);
}
