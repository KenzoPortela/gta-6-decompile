#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7c7f0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

uint64_t sub_145a7c7f0(void)
{
    struct s_145a7c7f0_32 *v1;

    v1 = *(ptr_u *)&g_14abbeef0;
    return sub_145a7c820((int64_t)(int32_t)sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xc6b3362, 1));
}

uint64_t sub_145a7c820(uint64_t a1)
{
    return sub_1417abae0(&g_147c17d48, 96, a1, 8);
}
