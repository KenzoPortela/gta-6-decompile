#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4e10.h"
#include "americas/src/sub_story/game/frontend/frontend_143f1a4c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0a6b0.h"

int32_t sub_145dd4e10(void)
{
    *(ptr_u *)&g_149948438 = (void *)&g_149948440;
    *(uint64_u *)&g_149948430 = 8;
    *(ptr_u *)&g_1499484c8 = (void *)&g_1499484d0;
    *(uint64_u *)&g_1499484c0 = 8;
    *(ptr_u *)&g_149948558 = (void *)&g_149948560;
    *(uint64_u *)&g_149948550 = 32;
    *(uint128_u *)&g_149948760 = 0;
    *(ptr_u *)&g_149948428 = (void *)&g_146562ff0;
    return atexit(sub_143f1a4c0);
}
