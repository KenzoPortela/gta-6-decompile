#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1443f2ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/scene/scene_1443f2e50.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_14661b6d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437b5f00_0 *v1;

    v1 = (struct s_1437b5f00_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1437b5f00(v1, this->f0x14_32, ((char *)((void *)this)) + 24);
}
