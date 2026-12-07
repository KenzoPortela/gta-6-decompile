#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c7d6b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140dc4860.h"
#include "americas/src/sub_story/game/network/network_1414d71d0.h"
#include "americas/src/sub_story/game/control/control_142148de0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146701e50::vf42(struct s_142148de0_1 *a2, uint32_t a3)
{
    struct s_144c7d6b0_32 *v1;
    struct s_140dc4860_0 *v2;

    if (a3 == 0) {
        v1 = (struct s_144c7d6b0_32 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v1 != NULL) {
            v2 = (struct s_140dc4860_0 *)sub_1450bb780(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_140dc4860(v2, a2->f0xae4_32); return;
            }
        }
    }
    return;
}
