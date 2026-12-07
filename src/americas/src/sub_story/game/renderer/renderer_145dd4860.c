#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1c060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b09fb0.h"

int32_t sub_145dd4860(void)
{
    *(ptr_u *)&g_149945990 = (void *)&g_149945998;
    *(uint64_u *)&g_149945988 = 8;
    *(ptr_u *)&g_149945a20 = (void *)&g_149945a28;
    *(uint64_u *)&g_149945a18 = 8;
    *(ptr_u *)&g_149945ab0 = (void *)&g_149945ab8;
    *(uint64_u *)&g_149945aa8 = 32;
    *(uint128_u *)&g_149945cb8 = 0;
    *(ptr_u *)&g_149945980 = (void *)&g_146562b80;
    return atexit(sub_143f1c060);
}
