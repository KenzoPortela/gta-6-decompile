#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1d860.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145abe150.h"

int32_t sub_145dd4470(void)
{
    *(ptr_u *)&g_149943c08 = (void *)&g_149943c10;
    *(uint64_u *)&g_149943c00 = 8;
    *(ptr_u *)&g_149943c98 = (void *)&g_149943ca0;
    *(uint64_u *)&g_149943c90 = 8;
    *(ptr_u *)&g_149943d28 = (void *)&g_149943d30;
    *(uint64_u *)&g_149943d20 = 32;
    *(uint128_u *)&g_149943f30 = 0;
    *(ptr_u *)&g_149943bf8 = (void *)&g_146562860;
    return atexit(sub_143f1d860);
}
