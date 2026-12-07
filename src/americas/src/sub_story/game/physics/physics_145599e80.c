#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145599e80.h"
#include "americas/src/sub_story/game/scene/scene_140071900.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/physics/physics_144ed2a00.h"

void sub_145599e80(struct s_145599e80_0 *a1, struct s_145599e80_1 *a2)
{
    struct s_145599e80_1 *v1, *v2;

    sub_144ed2fd0(a2, 0);
    sub_144ed2fc0(a2, 1);
    if (__builtin_expect(!!(a1->f0x0_64 == 0), 0)) {
        a1->f0x0_64 = (uint64_t)a2;
        a1->f0x8_64 = (uint64_t)a2;
        *(uint128_u *)a2 = 0;
    } else {
        v1 = (struct s_145599e80_1 *)a1->f0x8_64;
        v2 = (struct s_145599e80_1 *)v1->f0x8_64;
        a2->f0x8_64 = (uint64_t)v2;
        *(ptr_u *)(v2 != NULL ? (uint64_t)v2 : (uint64_t)&a1->f0x8_64) = a2;
        v1->f0x8_64 = (uint64_t)a2;
        a2->f0x0_64 = (uint64_t)v1;
    }
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return;
}
