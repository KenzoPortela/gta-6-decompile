#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/dontRestartOnSignout.h"
#include "americas/src/sub_story/game/streaming/streaming_14037f390.h"
#include "americas/src/sub_story/game/system/system_141cf44b0.h"
#include "americas/src/sub_story/game/system/system_1421b5dd0.h"
#include "americas/src/sub_story/game/system/system_1421b5de0.h"
#include "americas/src/sub_story/game/system/system_1421b5e20.h"
#include "americas/src/sub_story/game/system/system_1421b5e30.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d83c0.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145a59a60.h"

uint64_t sub_145a59970(void)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146159ac0;
    *(v256_t *)&g_1471273e0 = *(v256_t *)&g_146159aa0;
    *(v256_t *)&g_147127400 = v1;
    *(uint64_u *)&g_147127420 = 0x100000001;
    sub_141cf44b0(&g_147127428, "dontRestartOnSignout");
    *(uint8_t *)&g_147127450 = 0;
    sub_145a59a60();
    atexit(sub_1421b5dd0);
    sub_144e523e0(&g_1498f8270, 1);
    *(uint128_u *)&g_1471275a0 = 0;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_1421b5de0, 1);
    *(uint32_u *)&g_1471275b0 = 0xfffffff;
    atexit(sub_1421b5e20);
    *(uint64_u *)&g_1471275e0 = 0;
    *(v256_u *)&g_1471275c0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_1471275c8 = (void *)sub_14037f390;
    atexit(sub_1421b5e30);
    return sub_144daa2b0(&g_1471275f0);
}
