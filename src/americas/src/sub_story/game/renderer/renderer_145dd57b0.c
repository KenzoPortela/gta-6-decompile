#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd57b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f17440.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0b430.h"

int32_t sub_145dd57b0(void)
{
    *(ptr_u *)&g_14994cc68 = (void *)&g_14994cc70;
    *(uint64_u *)&g_14994cc60 = 8;
    *(ptr_u *)&g_14994ccf8 = (void *)&g_14994cd00;
    *(uint64_u *)&g_14994ccf0 = 8;
    *(ptr_u *)&g_14994cd88 = (void *)&g_14994cd90;
    *(uint64_u *)&g_14994cd80 = 32;
    *(uint128_u *)&g_14994cf90 = 0;
    *(ptr_u *)&g_14994cc58 = (void *)&g_146563730;
    return atexit(sub_143f17440);
}
