#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7b20.h"
#include "americas/src/sub_story/game/physics/physics_143f0ca40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b09610.h"

int32_t sub_145dd7b20(void)
{
    *(ptr_u *)&g_14995d630 = (void *)&g_14995d638;
    *(uint64_u *)&g_14995d628 = 8;
    *(ptr_u *)&g_14995d6c0 = (void *)&g_14995d6c8;
    *(uint64_u *)&g_14995d6b8 = 8;
    *(ptr_u *)&g_14995d750 = (void *)&g_14995d758;
    *(uint64_u *)&g_14995d748 = 32;
    *(uint128_u *)&g_14995d958 = 0;
    *(ptr_u *)&g_14995d620 = (void *)&g_146565180;
    return atexit(sub_143f0ca40);
}
