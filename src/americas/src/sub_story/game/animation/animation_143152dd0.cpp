#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143152dd0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"

int8_t class_14671dd50::vf2(struct s_140242850_1 *a2)
{
    struct s_143152dd0_32 *v1;
    uint64_t v2;
    uint64_t local_10;

    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_10, this->f0x10_32, 1, 0);
    v1 = (struct s_143152dd0_32 *)local_10;
    if (v1 != NULL) {
        v2 = VCALL(v1, 6)(v1);
        if ((uint32_t)v2 == 2) {
            return v1->f0x514_32 != 0;
        }
    }
    return 0;
}
