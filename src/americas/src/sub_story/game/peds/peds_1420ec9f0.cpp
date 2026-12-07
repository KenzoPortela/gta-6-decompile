#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420ec9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68330.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68a70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int8_t class_146602c90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ec9f0_32 *v1;
    uint64_t v2, v5;
    struct s_1420ec9f0_33 *v3;
    struct s_140b68a70_0 *v4;

    v1 = (struct s_1420ec9f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    if (v1 == NULL || v2 == 0) {
        return 0;
    }
    v3 = (struct s_1420ec9f0_33 *)sub_144f3aef0(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_140b68a70_0 *)v3->f0xa50_64;
        if (v4 != NULL) {
            v5 = ((uint64_t)(sub_140b68a70(v4, ((void *)(v2)), this->f0x18_32, this->f0x1c_32)));
            return v5 != 0;
        }
    }
    return 0;
}
