#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd91e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143f058c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd91e0(void)
{
    *(ptr_u *)&g_1499680d0 = (void *)&g_1499680d8;
    *(uint64_u *)&g_1499680c8 = 8;
    *(ptr_u *)&g_149968160 = (void *)&g_149968168;
    *(uint64_u *)&g_149968158 = 8;
    *(ptr_u *)&g_1499681f0 = (void *)&g_1499681f8;
    *(uint64_u *)&g_1499681e8 = 32;
    *(uint128_u *)&g_1499683f8 = 0;
    *(ptr_u *)&g_1499680c0 = (void *)&g_146565f80;
    return atexit(sub_143f058c0);
}
