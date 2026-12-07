#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e46b50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_144e46ba0.h"
#include "americas/src/sub_story/game/physics/physics_144e46c00.h"

void sub_144e46b50(struct s_144e46ba0_0 *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = *(uint128_t *)a3;
    sub_144e46ba0(a1, local_68);
    local_78 = v1;
    sub_144e46c00(a2, local_68, &local_78);
    return;
}
