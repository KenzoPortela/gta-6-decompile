#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1f970.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0d4f0.h"

int32_t sub_145dd3ec0(void)
{
    *(ptr_u *)&g_149941160 = (void *)&g_149941168;
    *(uint64_u *)&g_149941158 = 8;
    *(ptr_u *)&g_1499411f0 = (void *)&g_1499411f8;
    *(uint64_u *)&g_1499411e8 = 8;
    *(ptr_u *)&g_149941280 = (void *)&g_149941288;
    *(uint64_u *)&g_149941278 = 32;
    *(uint128_u *)&g_149941488 = 0;
    *(ptr_u *)&g_149941150 = (void *)&g_146562430;
    return atexit(sub_143f1f970);
}
