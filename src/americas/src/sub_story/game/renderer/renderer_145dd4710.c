#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1c860.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0e3d0.h"

int32_t sub_145dd4710(void)
{
    *(ptr_u *)&g_149944fb8 = (void *)&g_149944fc0;
    *(uint64_u *)&g_149944fb0 = 8;
    *(ptr_u *)&g_149945048 = (void *)&g_149945050;
    *(uint64_u *)&g_149945040 = 8;
    *(ptr_u *)&g_1499450d8 = (void *)&g_1499450e0;
    *(uint64_u *)&g_1499450d0 = 32;
    *(uint128_u *)&g_1499452e0 = 0;
    *(ptr_u *)&g_149944fa8 = (void *)&g_146562a90;
    return atexit(sub_143f1c860);
}
