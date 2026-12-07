#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1442b44f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140be6a90.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/scene/scene_1442b2b00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

int32_t class_1465d8db0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1442b44f0_32 *v1;
    struct s_1442b44f0_33 *v2;
    struct s_1442b44f0_34 *v3;

    v1 = (struct s_1442b44f0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442b44f0_33 *)sub_145453850(v1);
    if (v2 != NULL && v2->f0x1d8_8 == 0) {
        v3 = (struct s_1442b44f0_34 *)sub_140de5ee0(v1->f0x9c_32);
        if (v3 != NULL) {
            return (uint32_t)v3->f0x1728_8;
        }
    }
    return 0;
}
