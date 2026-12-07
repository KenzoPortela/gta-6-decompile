#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1c690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b09df0.h"

int32_t sub_145dd4780(void)
{
    *(ptr_u *)&g_149945300 = (void *)&g_149945308;
    *(uint64_u *)&g_1499452f8 = 8;
    *(ptr_u *)&g_149945390 = (void *)&g_149945398;
    *(uint64_u *)&g_149945388 = 8;
    *(ptr_u *)&g_149945420 = (void *)&g_149945428;
    *(uint64_u *)&g_149945418 = 32;
    *(uint128_u *)&g_149945628 = 0;
    *(ptr_u *)&g_1499452f0 = (void *)&g_146562ae0;
    return atexit(sub_143f1c690);
}
