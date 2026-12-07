#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431a6de0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"

void sub_1431a6de0(struct s_1431a6de0_0 *a1)
{
    uint64_t v1;
    uint64_t local_10;

    if (a1->f0x40_32 != 0x9d19ddec) {
        v1 = 0x4a89866e;
    } else {
        v1 = 0x219e031b;
    }
    sub_144debac0(&local_10, sub_144d9e2f0(a1, v1));
    sub_144debd30(local_10);
    return;
}
