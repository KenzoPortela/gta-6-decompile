#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1407ce900.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/animation/animation_1407ce8e0.h"

int8_t class_146197590::vf5(void *a2)
{
    struct s_1407ce900_32 *v1;
    void *v2;
    uint128_t local_28;

    v1 = (struct s_1407ce900_32 *)sub_140655950(this->f0x20_32);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = (void *)v1->f0x18_64;
    if (v2 == NULL) {
        local_28 = 0;
    } else {
        VCALL(v2, 4)(v2, &local_28);
    }
    *(uint128_t *)a2 = local_28;
    return v1 != NULL;
}
