#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14440a8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/animation/animation_14440a840.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

int8_t class_146610bb0::vf4(struct s_14440a8d0_1 *a2)
{
    struct s_14440a8d0_32 *v1;
    uint64_t v2;
    struct s_14440a8d0_33 *v3;
    uint32_t v4;
    void *v5;

    v1 = (struct s_14440a8d0_32 *)a2->f0x98_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14440a8d0_33 *)sub_145453850(((void *)(v2)));
    if (v3 != NULL && v3->f0x1d8_8 == 0) {
        v4 = v1->f0x18_32;
        if (v4 < v3->f0x1e8_16) {
            v5 = (void *)v3->f0x1e0_64;
            return *(uint8_t *)(((char *)(v5)) + (uint64_t)v4 * 656 + 636);
        }
    }
    return 0;
}
