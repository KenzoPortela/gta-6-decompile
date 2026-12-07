#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd1d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2b790.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b10350.h"

int32_t sub_145dd1d80(void)
{
    *(ptr_u *)&g_149931800 = (void *)&g_149931808;
    *(uint64_u *)&g_1499317f8 = 8;
    *(ptr_u *)&g_149931890 = (void *)&g_149931898;
    *(uint64_u *)&g_149931888 = 8;
    *(ptr_u *)&g_149931920 = (void *)&g_149931928;
    *(uint64_u *)&g_149931918 = 32;
    *(uint128_u *)&g_149931b28 = 0;
    *(ptr_u *)&g_1499317f0 = (void *)&g_146560ae0;
    return atexit(sub_143f2b790);
}
