#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144407c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14082ed60.h"
#include "americas/src/sub_story/game/task/ai_144407bb0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int32_t class_146612350::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145234a80_0 *v1;
    uint64_t v2;

    v1 = (struct s_145234a80_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
        if (v2 != 0) {
            return sub_14082ed60(v1, ((void *)(v2)), this->f0x18_8);
        }
    }
    return 0;
}
