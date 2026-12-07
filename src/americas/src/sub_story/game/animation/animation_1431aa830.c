#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431aa830.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"

void sub_1431aa830(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, sub_144d9e2f0(a1, 0x5e36f77f));
    sub_144debd30(local_10);
    return;
}

void sub_1431aa870(struct s_144d9e2f0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, sub_144d9e2f0(a1, 0x8175ac48));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    if ((uint8_t)sub_144debee0(v1, &local_1c) != 0) {
        if (as_f32(local_1c) >= 0.0f) {
            return;
        }
    }
    sub_1431aa830(a1);
    return;
}
