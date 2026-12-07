#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431a6f60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

int32_t sub_1431a6f60(struct s_144d9e2f0_0 *a1)
{
    uint32_t v1, v2;
    uint32_t local_1c;
    uint64_t local_18;

    sub_140092750(&local_18, sub_144d9e2f0(a1, 0x8149fcf9));
    sub_140014c20(local_18, &local_1c, 0);
    v1 = local_1c;
    if (v1 == 0xc801d6c) {
        return 0;
    }
    if (v1 == 0x3a423fe8) {
        v2 = 2;
    } else if (v1 != 0x74e06fac) {
        v2 = 0xffffffff;
    } else {
        v2 = 1;
    }
    return v2;
}
