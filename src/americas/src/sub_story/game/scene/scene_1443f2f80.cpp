#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1443f2f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/scene/scene_1443f2f10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14661b670::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f2f80_32 *v1;

    v1 = (struct s_1443f2f80_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1437b1f80(v1->f0x9c_32);
}
