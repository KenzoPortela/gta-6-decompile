#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141167b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/audio/audio_141167c60.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"

void *sub_141167b80(void *a1, struct s_141167b80_1 *a2)
{
    struct s_141167b80_32 *v1;
    struct s_141167b80_33 *v2;
    uint32_t v3;
    void *v4;
    struct s_1418b7e20_0 *v5;
    struct s_1418b7e20_0 *v6;
    uint128_t local_30;

    if (a2 != NULL) {
        v1 = (struct s_141167b80_32 *)sub_141167c60(a2);
        if (v1 != NULL) {
            v2 = *(ptr_u *)&g_14ab7f650;
            v3 = v1->f0x18_32;
            v4 = (void *)sub_1400ff260(v2->f0xb8_64, v2->f0xc0_16, v3);
            if (v4 != NULL) {
                return v4;
            }
            local_30 = 0;
            v4 = (void *)sub_1418b7e20(v2, a1, a2, v3, 1, __unset(stack_30), __unset(stack_38));
            if (v4 != NULL) {
                return v4;
            }
        }
        if (a2->f0x30_8 == 2) {
            v5 = *(ptr_u *)&g_14ab7f650;
            local_30 = 0;
            v4 = (void *)sub_1418b7e20(v5, a1, a2, 0x1e7d4233, 1, __unset(stack_30), __unset(stack_38));
            if (v4 != NULL) {
                return v4;
            }
        }
    }
    v6 = *(ptr_u *)&g_14ab7f650;
    local_30 = 0;
    v4 = (void *)sub_1418b7e20(v6, a1, a2, 0xd8a9e755, 1, __unset(stack_30), __unset(stack_38));
    return v4;
}
