#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1442b45b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/task/ai_1442b4550.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

int32_t class_1465cf850::vf4(struct s_1442b45b0_1 *a2)
{
    struct s_1442b45b0_32 *v1;
    uint64_t v2, v4;
    struct s_1442b45b0_33 *v3;

    v1 = (struct s_1442b45b0_32 *)a2->f0x98_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1442b45b0_33 *)sub_145453850(((void *)(v2)));
    if (v3 != NULL && v3->f0x1d8_8 == 0) {
        v4 = sub_1410c9230(((void *)(v3->f0x1e0_64)), v1->f0x18_32);
        return (uint32_t)((uint32_t)v4 == this->f0x14_32);
    }
    return 0;
}
