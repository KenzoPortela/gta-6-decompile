#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fdacf0.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/script/script_140655960.h"

struct s_144fdacf0_0 *sub_144fdacf0(struct s_144fdacf0_0 *a1, void *a2, struct class_146321c50 *a3)
{
    uint64_t v1, v2;

    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x8_64 = (uint64_t)a2;
    v1 = (uint64_t)a3->vt->vf7;
    if (__builtin_expect(!!(v1 != (uint64_t)class_146321c50__vf7), 0)) {
        if (__builtin_expect(!!(v1 != (uint64_t)sub_140004810), 0)) {
            v2 = ((fn_t)v1)(a3);
        } else {
            v2 = 0;
        }
    } else {
        v2 = class_146321c50__vf7(a3);
    }
    a1->f0x10_8 = v2;
    return a1;
}

int8_t class_146321c50__vf7(struct class_146321c50 *self)
{
    return self->f0x1b8_64 != 0;
}
