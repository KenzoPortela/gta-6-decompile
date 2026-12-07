#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f16790.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b0b970.h"

int32_t sub_145dd5ac0(void)
{
    *(ptr_u *)&g_14994e360 = (void *)&g_14994e368;
    *(uint64_u *)&g_14994e358 = 8;
    *(ptr_u *)&g_14994e3f0 = (void *)&g_14994e3f8;
    *(uint64_u *)&g_14994e3e8 = 8;
    *(ptr_u *)&g_14994e480 = (void *)&g_14994e488;
    *(uint64_u *)&g_14994e478 = 32;
    *(uint128_u *)&g_14994e688 = 0;
    *(ptr_u *)&g_14994e350 = (void *)&g_146563980;
    return atexit(sub_143f16790);
}
