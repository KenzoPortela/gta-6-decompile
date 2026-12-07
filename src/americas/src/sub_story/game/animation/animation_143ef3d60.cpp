#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143ef3d60.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/physics/physics_140764590.h"
#include "americas/src/sub_story/game/peds/peds_140ba3960.h"

uint64_t class_14655e498::vf1(struct s_1401ce460_34 *a2)
{
    void *v1;
    uint16_t v2, v5;
    uint64_t v3;
    struct s_143ef3d60_32 *v4;
    uint64_t local_28;
    uint8_t local_20[24];

    v1 = ((char *)((void *)this)) + 8;
    local_28 = (uint64_t)a2;
    if (a2 != NULL) {
        v2 = atomic_add16((uint64_t)&a2->f0x38_16, 1);
    }
    v3 = sub_140ba3c10(((struct s_140003fc0_0 *)(v1)), ((struct s_1400155c0_1 *)(local_20)), &local_28);
    v4 = (struct s_143ef3d60_32 *)local_28;
    if (v4 != NULL) {
        v5 = atomic_add16((uint64_t)&v4->f0x38_16, 0xffff);
        if (v5 == 1) {
            return VCALL(v4, 0)(v4, 1);
        }
    }
    return v3;
}
