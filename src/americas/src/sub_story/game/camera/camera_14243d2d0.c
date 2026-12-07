#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14243d2d0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"

int8_t sub_14243d2d0(struct s_14243d2d0_0 *a1, double a2)
{
    uint8_t v1;

    v1 = a1->f0x650_8;
    if (v1 == 0) {
        a1->f0x3a8_f64 = a2 + a1->f0x3a8_f64;
    }
    return v1 ^ 1;
}
