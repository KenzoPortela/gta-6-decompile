#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144419a90.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144419a20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_145de48d0.h"

int32_t class_14660a3d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144419a90_32 *v1;
    struct s_144419a90_33 *v2;

    v1 = (struct s_144419a90_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL && v1->f0x30_8 == 4) {
        v2 = (struct s_144419a90_33 *)sub_1450da490(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_145de48d0(v2->f0x8_64);
        }
    }
    return 0;
}
