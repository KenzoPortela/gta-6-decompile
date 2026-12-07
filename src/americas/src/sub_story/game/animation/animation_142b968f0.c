#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b968f0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/animation/animation_142babe40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

uint64_t sub_142b968f0(void)
{
    struct s_142b968f0_32 *v1;

    v1 = *(ptr_u *)&g_14abbeef0;
    return sub_142babe40((int64_t)(int32_t)sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x27bf3ff5, 1));
}
