#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd28e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f26b90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b048d0.h"

int32_t sub_145dd28e0(void)
{
    *(ptr_u *)&g_149936d50 = (void *)&g_149936d58;
    *(uint64_u *)&g_149936d48 = 8;
    *(ptr_u *)&g_149936de0 = (void *)&g_149936de8;
    *(uint64_u *)&g_149936dd8 = 8;
    *(ptr_u *)&g_149936e70 = (void *)&g_149936e78;
    *(uint64_u *)&g_149936e68 = 32;
    *(uint128_u *)&g_149937078 = 0;
    *(ptr_u *)&g_149936d40 = (void *)&g_146561380;
    return atexit(sub_143f26b90);
}
