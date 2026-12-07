#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd26b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f27980.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0ee50.h"

int32_t sub_145dd26b0(void)
{
    *(ptr_u *)&g_149935ce8 = (void *)&g_149935cf0;
    *(uint64_u *)&g_149935ce0 = 8;
    *(ptr_u *)&g_149935d78 = (void *)&g_149935d80;
    *(uint64_u *)&g_149935d70 = 8;
    *(ptr_u *)&g_149935e08 = (void *)&g_149935e10;
    *(uint64_u *)&g_149935e00 = 32;
    *(uint128_u *)&g_149936010 = 0;
    *(ptr_u *)&g_149935cd8 = (void *)&g_1465611f0;
    return atexit(sub_143f27980);
}
