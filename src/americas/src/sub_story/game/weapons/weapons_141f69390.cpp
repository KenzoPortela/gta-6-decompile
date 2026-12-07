#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69390.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/animation/animation_1407ce8e0.h"

uint64_t class_146197590::vf20(void *a2)
{
    uint128_t v1;
    struct s_141f69390_32 *v2;
    void *v3;
    uint64_t v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a2;
    local_28 = 0;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf5)(this, &local_28)   != 0) {
        v2 = (struct s_141f69390_32 *)sub_140655950(this->f0x20_32);
        if (v2 != NULL) {
            local_38 = v_shuffle32x4(v1, local_28, 0, 1, 6, 3);
            v3 = (void *)v2->f0x18_64;
            if (v3 != NULL) {
                v4 = VCALL(v3, 8)(v3, &local_38);
                return v4;
            }
        }
    }
    return 0;
}
