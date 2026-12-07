#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373c600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/scene/scene_142ceb0a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int8_t class_146357a00::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373c600_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_14373c600_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = sub_144f3aef0(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = sub_14068e110(((void *)(v2 + 1232)), 1);
            return (uint32_t)v3 != 0;
        }
    }
    return 0;
}
