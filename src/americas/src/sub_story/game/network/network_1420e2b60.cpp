#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420e2b60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140b7da00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146616050::vf4(struct s_14004dc20_0 *a2)
{
    void *v1;

    v1 = (void *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140b7dc00(v1, this->f0x14_8, this->f0x18_32);
}
