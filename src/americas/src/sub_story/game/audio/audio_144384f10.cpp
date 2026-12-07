#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144384f10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_144e46ba0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

uint128_t class_1465e96e0::vf31(void *a2, void *a3)
{
    struct s_144e46ba0_0 *v1;
    uint128_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    sub_144e474c0(&local_38, a2);
    v1 = (struct s_144e46ba0_0 *)this->f0x20_64;
    local_48 = local_38;
    sub_144e46f50(v1, &local_28, &local_48);
    v2 = local_28;
    *(uint128_t *)a3 = v2;
    return v2;
}
