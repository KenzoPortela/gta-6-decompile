#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1ee40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0d870.h"

int32_t sub_145dd4080(void)
{
    *(ptr_u *)&g_149941e80 = (void *)&g_149941e88;
    *(uint64_u *)&g_149941e78 = 8;
    *(ptr_u *)&g_149941f10 = (void *)&g_149941f18;
    *(uint64_u *)&g_149941f08 = 8;
    *(ptr_u *)&g_149941fa0 = (void *)&g_149941fa8;
    *(uint64_u *)&g_149941f98 = 32;
    *(uint128_u *)&g_1499421a8 = 0;
    *(ptr_u *)&g_149941e70 = (void *)&g_146562590;
    return atexit(sub_143f1ee40);
}
