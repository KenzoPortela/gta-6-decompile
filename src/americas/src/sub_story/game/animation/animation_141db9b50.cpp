#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db9b50.h"
#include "americas/src/sub_story/game/peds/peds_1401b3190.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/scene/scene_141332150.h"
#include "americas/src/sub_story/game/scene/scene_141332f10.h"
#include "americas/src/sub_story/game/frontend/frontend_1426acb80.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7cdb0.h"

uint64_t class_1462b0640::vf1(struct s_1401b3190_35 *a2, uint32_t a3)
{
    if (*(uint64_u *)&g_14856e300 == 0 || *(uint64_u *)&g_14ab5d008 == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 4, 1248, 0x56ca1fcb);
        return 0;
    }
    return ((struct class_1462b0690 *)((struct class_1462b0690 *)this))->vf1(a2, a3);
}
