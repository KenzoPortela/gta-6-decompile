#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314f430.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"

int8_t class_14671da40::vf2(struct s_140242850_1 *a2)
{
    struct s_14314f430_32 *v1;
    uint64_t v2;
    uint64_t local_18;

    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_18, this->f0x10_32, 1, 0);
    v1 = (struct s_14314f430_32 *)local_18;
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 16) {
            v2 = this->f0x18_64;
            return v2 == v1->f0x108_64;
        }
    }
    return 0;
}
