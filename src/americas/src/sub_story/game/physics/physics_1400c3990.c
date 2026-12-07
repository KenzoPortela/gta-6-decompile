#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c3990.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

uint64_t sub_1400c3990(struct class_1465e68c0 *self, struct s_1400c3990_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6;

    v1 = self->f0x20_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == 0) {
        ((fn_t)v3)(5, v1);
    } else {
        ((fn_t)v3)(v2, 5, v1);
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    v6 = (void *)self + 48;
    if (v4 == 0) {
        return ((fn_t)v5)(9, v6);
    }
    return ((fn_t)v5)(v4, 9, v6);
}
