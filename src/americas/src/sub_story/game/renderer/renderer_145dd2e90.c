#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd2e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f25330.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0fe10.h"

int32_t sub_145dd2e90(void)
{
    *(ptr_u *)&g_1499397f8 = (void *)&g_149939800;
    *(uint64_u *)&g_1499397f0 = 8;
    *(ptr_u *)&g_149939888 = (void *)&g_149939890;
    *(uint64_u *)&g_149939880 = 8;
    *(ptr_u *)&g_149939918 = (void *)&g_149939920;
    *(uint64_u *)&g_149939910 = 32;
    *(uint128_u *)&g_149939b20 = 0;
    *(ptr_u *)&g_1499397e8 = (void *)&g_1465617b0;
    return atexit(sub_143f25330);
}
