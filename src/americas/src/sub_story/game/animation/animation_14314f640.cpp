#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314f640.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"

int8_t class_14671a6a0::vf2(struct s_140242850_1 *a2)
{
    void *v1;
    struct s_14314f640_32 *v2;
    uint64_t local_18;

    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_18, this->f0x10_32, 1, 0);
    v1 = (void *)local_18;
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 28) {
            v2 = (struct s_14314f640_32 *)VCALL(v1, 65)(v1, this->f0x1c_32);
            if (v2 != NULL) {
                return v2->f0x10_8 == this->f0x18_8;
            }
        }
    }
    return 0;
}
