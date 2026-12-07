#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9bf0.h"
#include "americas/src/sub_story/game/network/network_143f02950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9bf0(void)
{
    *(ptr_u *)&g_14996cc48 = (void *)&g_14996cc50;
    *(uint64_u *)&g_14996cc40 = 8;
    *(ptr_u *)&g_14996ccd8 = (void *)&g_14996cce0;
    *(uint64_u *)&g_14996ccd0 = 8;
    *(ptr_u *)&g_14996cd68 = (void *)&g_14996cd70;
    *(uint64_u *)&g_14996cd60 = 32;
    *(uint128_u *)&g_14996cf70 = 0;
    *(ptr_u *)&g_14996cc38 = (void *)&g_146566540;
    return atexit(sub_143f02950);
}
