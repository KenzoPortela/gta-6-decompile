#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1443f32f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/scene/scene_1443f3280.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int32_t class_14661b490::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f32f0_32 *v1;
    struct s_1437b6050_0 *v2;

    v1 = (struct s_1443f32f0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_1437b6050_0 *)sub_144eda700(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_1437b6050(v2, 4, this->f0x10_32);
        }
    }
    return 0;
}
