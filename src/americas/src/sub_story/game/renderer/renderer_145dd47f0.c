#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd47f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1c230.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b09ed0.h"

int32_t sub_145dd47f0(void)
{
    *(ptr_u *)&g_149945648 = (void *)&g_149945650;
    *(uint64_u *)&g_149945640 = 8;
    *(ptr_u *)&g_1499456d8 = (void *)&g_1499456e0;
    *(uint64_u *)&g_1499456d0 = 8;
    *(ptr_u *)&g_149945768 = (void *)&g_149945770;
    *(uint64_u *)&g_149945760 = 32;
    *(uint128_u *)&g_149945970 = 0;
    *(ptr_u *)&g_149945638 = (void *)&g_146562b30;
    return atexit(sub_143f1c230);
}
