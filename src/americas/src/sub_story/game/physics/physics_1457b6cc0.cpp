#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1457b6cc0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/control/control_1409d15c0.h"
#include "americas/src/sub_story/game/physics/physics_1416c45e0.h"

void sub_1457b6cc0(struct s_1457b6cc0_0 *a1)
{
    double v1;
    uint128_t v2;

    if (a1->f0x1b8_8 == 1) {
        v1 = a1->f0x128_f64;
        ((struct class_146627e80 *)((struct class_146627e80 *)a1->f0xe0_64))->sub_1409d2080((uint64_t)(&v2));
        if (as_f64((uint64_t)v2) >= v1) {
            a1->f0x1ac_32 = 5;
        }
    }
    return;
}
