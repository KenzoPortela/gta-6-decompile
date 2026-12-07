#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cbcd0.h"
#include "americas/src/sub_story/game/control/control_14001bb90.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/audio/audio_145f0a2e0.h"

void *class_1465ea650__vf19(struct class_1465ea650 *self, void *a2, uint64_t a3)
{
    struct s_1420cbcd0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1420cbcd0_32 *)self->f0x40_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 152);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1465e6e10__vf19), 0)) {
        if (v2 == (uint64_t)sub_144e47ed0) {
            ((void * (*)(FD_ANYARGS))sub_144e47ed0)(v1, a2, a3, sub_144e47ed0);
        } else if (v2 != (uint64_t)sub_144e48520) {
            ((fn_t)v2)(v1, a2, a3, sub_144e48520);
        } else {
            sub_144e48520(v1, a2);
        }
    } else {
        *(uint64_u *)a2 = 0x3f8000003f800000;
        *(uint64_u *)(a2 + 8) = 0x3f8000003f800000;
    }
    return a2;
}
