#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144384ec0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144e46ba0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

uint128_t class_1465e96e0::vf30(void *a2, void *a3)
{
    struct s_144e46ba0_0 *v1;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144e46ba0_0 *)this->f0x20_64;
    local_38 = *(uint128_t *)a2;
    sub_144df4be0(v1, &local_28, &local_38);
    local_48 = local_28;
    return sub_144e474c0(a3, &local_48);
}
