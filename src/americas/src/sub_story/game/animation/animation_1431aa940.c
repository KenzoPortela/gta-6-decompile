#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431aa940.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"

void sub_1431aa940(struct s_144d9e2f0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2, v3, v4;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a5;
    sub_144debac0(&local_50, sub_144d9e2f0(a1, a3));
    sub_144debac0(&local_58, sub_144d9e2f0(a1, a4));
    sub_144debac0(&local_60, sub_144d9e2f0(a1, v1));
    ((int8_t (*)(FD_ANYARGS))sub_144debd30)(local_50,   &v2);
    ((int8_t (*)(FD_ANYARGS))sub_144debd30)(local_58,   &v3);
    ((int8_t (*)(FD_ANYARGS))sub_144debd30)(local_60,   &v4);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v2, v3, 0, 4, -1, -1), v4, 0, 1, 4, -1);
    return;
}
