#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd45c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1cdd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145abe280.h"

int32_t sub_145dd45c0(void)
{
    *(ptr_u *)&g_1499445e0 = (void *)&g_1499445e8;
    *(uint64_u *)&g_1499445d8 = 8;
    *(ptr_u *)&g_149944670 = (void *)&g_149944678;
    *(uint64_u *)&g_149944668 = 8;
    *(ptr_u *)&g_149944700 = (void *)&g_149944708;
    *(uint64_u *)&g_1499446f8 = 32;
    *(uint128_u *)&g_149944908 = 0;
    *(ptr_u *)&g_1499445d0 = (void *)&g_146562970;
    return atexit(sub_143f1cdd0);
}
