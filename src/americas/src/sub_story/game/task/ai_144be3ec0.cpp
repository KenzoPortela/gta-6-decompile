#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be3ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/frontend/frontend_140be8da0.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/stats/stats_141ba5cc0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

void sub_144be3ec0(struct s_144be3ec0_0 *a1)
{
    uint128_t v1;
    uint32_t v2;
    struct class_146210750 *v3;

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e23920(a1->f0x9c_32) == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_14088b860)(a1,   &v1);
    sub_14191d9b0(a1, v1, 0);
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_144e23920(v2) != 0) {
        if ((uint8_t)sub_14506d5a0(v2) != 0) {
            v3 = (struct class_146210750 *)sub_140871a00();
            if (v3 != NULL) {
                ((struct class_146210750 *)(v3))->ctor_2(0, 0, 0, 0x3e000000, 1);
                sub_140871790(a1->f0x9c_32, v3); return;
            }
        }
    }
    return;
}
