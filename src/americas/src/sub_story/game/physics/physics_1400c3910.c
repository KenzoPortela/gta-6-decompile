#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c3910.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_144f5baf0.h"

uint64_t class_1465e73a0__vf1(struct class_1465e73a0 *self, struct s_1400c3910_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    uint8_t local_38[32];

    *(v256_u *)local_38 = *(v256_u *)a2;
    class_1465e7310__vf1((struct class_1465e7310 *)self, local_38);
    v1 = self->f0x30_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == 0) {
        v4 = ((fn_t)v3)(7, v1);
    } else {
        v4 = ((fn_t)v3)(v2, 7, v1);
    }
    v5 = self->f0x38_64;
    if (v5 == 0) {
        return v4;
    }
    v6 = a2->f0x0_64;
    v7 = a2->f0x8_64;
    if (v6 == 0) {
        return ((fn_t)v7)(7, v5);
    }
    return ((fn_t)v7)(v6, 7, v5);
}
