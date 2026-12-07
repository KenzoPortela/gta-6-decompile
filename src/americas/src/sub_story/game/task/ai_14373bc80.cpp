#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373bc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_142cebd20.h"
#include "americas/src/sub_story/game/task/ai_142cfd8e0.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t class_1463570a0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373bc80_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_14373bc80_32 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (uint32_t)sub_142cfd8e0(((struct s_140003730_35 *)(v1->f0x1018_64)), v1->f0x12a0_32, this->f0x14_8);
        if (v3 == 0 || *(uint32_u *)&g_14abbef40 >= v3 + this->f0x10_32) {
            v2 = 0;
        } else {
            v2 = 1;
        }
    }
    return v2;
}
