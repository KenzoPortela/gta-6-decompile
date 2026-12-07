#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431a6bf0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

void sub_1431a6bf0(struct s_144d9e2f0_0 *a1, void *a2)
{
    uint64_t local_18;

    sub_140092750(&local_18, sub_144d9e2f0(a1, 0xf72f0cf9));
    sub_140014c20(local_18, a2, 0);
    if (*(uint32_u *)a2 == 0x1d632ba1) {
        *(uint32_u *)a2 = 0;
    }
    return;
}
