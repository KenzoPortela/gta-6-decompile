#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ba70b0.h"
#include "americas/src/sub_story/game/script/script_1421b67c0.h"
#include "americas/src/sub_story/game/peds/peds_142babf10.h"
#include "americas/src/sub_story/game/animation/animation_142bc7740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145ba70f0.h"

int32_t sub_145ba70b0(void)
{
    sub_145ba70f0();
    *(uint8_t *)&g_14abcdb27 = 0;
    *(uint32_u *)&g_14abcdb20 = 0;
    *(uint128_u *)&g_14abcdb10 = 0;
    return atexit(sub_1421b67c0);
}
