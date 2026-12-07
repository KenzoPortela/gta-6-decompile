#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201a050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369480.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_1414d43f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"

void sub_14201a050(struct s_14201a050_0 *a1)
{
    uint32_t v1, v3;
    struct s_14201a050_32 *v2;
    struct s_1414d43f0_0 *v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14201a050_32 *)sub_144e23bb0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0x12_8 = v2->f0x12_8 | 0x40;
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_1414d43f0_0 *)sub_144fbf8e0(v3);
    if (v4 == NULL) {
        return;
    }
    sub_14098c830(v4); return;
}
