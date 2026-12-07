#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bec6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/network/network_141ca3f70.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

void sub_144bec6f0(struct s_142b831e0_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1;
    struct s_141ca4000_1 *v2;
    uint8_t local_1b8[8];
    uint8_t local_1b0[16];
    uint8_t local_1a0[16];

    v1 = *(uint128_t *)a2;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        *(uint64_u *)local_1a0 = v1;
        *(uint64_u *)&local_1a0[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_141ca4000_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_1a0)));
        }
    }
    if (a1 != NULL) {
        *(uint32_u *)local_1b8 = 0;
        *(uint32_u *)&local_1b8[4] = a3;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_1b0)), 0);
        ((struct class_146209ce0 *)((struct class_146209ce0 *)local_1a0))->ctor_2(v2, *(uint32_u *)&g_14abbef40, ((struct s_140001830_35 *)(local_1b8)));
        sub_142b831e0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, ((struct s_142b831e0_2 *)(local_1a0)));
        sub_140557e50(((struct class_146209880 *)(local_1a0)));
    }
    return;
}
