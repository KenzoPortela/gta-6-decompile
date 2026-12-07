#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e46ba0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_144e46be0.h"

void sub_144e46ba0(struct s_144e46ba0_0 *a1, void *a2)
{
    if (a1 == NULL) {
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)(a2 + 8) = 0;
        *(uint64_u *)(a2 + 16) = 0x3f80000000000000;
        *(uint64_u *)(a2 + 24) = 0;
        *(uint64_u *)(a2 + 32) = 0;
        *(uint64_u *)(a2 + 40) = 0x3f800000;
        *(uint128_t *)(a2 + 48) = 0;
        return;
    }
    sub_144e46be0(a1->f0x28_64, a2); return;
}
