#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c3a00.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"

uint64_t class_1465e69a0__vf1(struct class_1465e69a0 *self, struct s_1400c3a00_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = self->f0x28_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == 0) {
        ((fn_t)v3)(5, v1);
    } else {
        ((fn_t)v3)(v2, 5, v1);
    }
    v4 = self->f0x20_64;
    v5 = a2->f0x0_64;
    v6 = a2->f0x8_64;
    if (v5 == 0) {
        return ((fn_t)v6)(5, v4);
    }
    return ((fn_t)v6)(v5, 5, v4);
}
