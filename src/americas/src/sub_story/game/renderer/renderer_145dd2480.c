#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd2480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f28c80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0e830.h"

int32_t sub_145dd2480(void)
{
    *(ptr_u *)&g_149934c80 = (void *)&g_149934c88;
    *(uint64_u *)&g_149934c78 = 8;
    *(ptr_u *)&g_149934d10 = (void *)&g_149934d18;
    *(uint64_u *)&g_149934d08 = 8;
    *(ptr_u *)&g_149934da0 = (void *)&g_149934da8;
    *(uint64_u *)&g_149934d98 = 32;
    *(uint128_u *)&g_149934fa8 = 0;
    *(ptr_u *)&g_149934c70 = (void *)&g_146561060;
    return atexit(sub_143f28c80);
}
