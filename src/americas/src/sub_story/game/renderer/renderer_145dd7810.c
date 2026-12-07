#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7810.h"
#include "americas/src/sub_story/game/physics/physics_143f0d6f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b090d0.h"

int32_t sub_145dd7810(void)
{
    *(ptr_u *)&g_14995bf38 = (void *)&g_14995bf40;
    *(uint64_u *)&g_14995bf30 = 8;
    *(ptr_u *)&g_14995bfc8 = (void *)&g_14995bfd0;
    *(uint64_u *)&g_14995bfc0 = 8;
    *(ptr_u *)&g_14995c058 = (void *)&g_14995c060;
    *(uint64_u *)&g_14995c050 = 32;
    *(uint128_u *)&g_14995c260 = 0;
    *(ptr_u *)&g_14995bf28 = (void *)&g_146564f50;
    return atexit(sub_143f0d6f0);
}
