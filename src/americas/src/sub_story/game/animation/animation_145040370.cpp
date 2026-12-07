#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145040370.h"
#include "americas/src/sub_story/game/control/control_14001b0b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/network/network_145097b50.h"

void class_1465e67d0::vf27(struct s_1400715f0_33 *a2, struct s_145097b50_2 *a3)
{
    struct s_145040370_32 *v1;

    v1 = (struct s_145040370_32 *)this->f0x28_64;
    if (__builtin_expect(!!(v1->f0x28_32 == 13), 0)) {
        VCALL(v1, 7)(v1, a2, a3); return;
    }
    sub_145097b50(a2, v1, a3); return;
}
