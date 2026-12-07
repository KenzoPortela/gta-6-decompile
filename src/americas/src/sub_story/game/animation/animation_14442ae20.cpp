#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14442ae20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140319fd0.h"
#include "americas/src/sub_story/game/animation/animation_14442ad90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146601730::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140319fd0_0 *v1;

    v1 = (struct s_140319fd0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140319fd0(v1);
}
