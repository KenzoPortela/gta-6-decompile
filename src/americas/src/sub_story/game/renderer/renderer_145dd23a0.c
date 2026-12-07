#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd23a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f29630.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0e750.h"

int32_t sub_145dd23a0(void)
{
    *(ptr_u *)&g_1499345f0 = (void *)&g_1499345f8;
    *(uint64_u *)&g_1499345e8 = 8;
    *(ptr_u *)&g_149934680 = (void *)&g_149934688;
    *(uint64_u *)&g_149934678 = 8;
    *(ptr_u *)&g_149934710 = (void *)&g_149934718;
    *(uint64_u *)&g_149934708 = 32;
    *(uint128_u *)&g_149934918 = 0;
    *(ptr_u *)&g_1499345e0 = (void *)&g_146560f80;
    return atexit(sub_143f29630);
}
