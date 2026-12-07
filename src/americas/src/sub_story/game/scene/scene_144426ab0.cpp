#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144426ab0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14208c3a0.h"
#include "americas/src/sub_story/game/physics/physics_144426a20.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"

int8_t class_146604070::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144426ab0_32 *v1;
    uint32_t v2;
    struct s_144426ab0_33 *v3;
    struct s_144426ab0_34 *v4;
    uint128_t v5;

    v1 = (struct s_144426ab0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144426ab0_33 *)sub_144dd1230(v2);
    if (v3 != NULL && (v3->f0x10_8 & 1) != 0) {
        v4 = (struct s_144426ab0_34 *)sub_144e63d10(v2);
        if (v4 != NULL) {
            v5 = sub_14534c240(v4->f0x8_64, v4->f0x9b0_32, 0);
            return as_f32((uint32_t)v5) > this->f0x14_f32;
        }
    }
    return 0;
}
