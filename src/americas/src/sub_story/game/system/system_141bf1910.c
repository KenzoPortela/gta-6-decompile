#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141bf1910.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"

int32_t sub_141bf1910(struct s_144d9e2f0_0 *a1)
{
    int32_t v1, v2;
    uint64_t local_10;

    sub_144debac0(&local_10, sub_144d9e2f0(a1, 0xe938e8e8));
    v1 = (uint32_t)sub_144e3b920(local_10, 0);
    v2 = v1 > 126 ? 127 : v1;
    return v2 < -127 ? -128 : v2;
}
