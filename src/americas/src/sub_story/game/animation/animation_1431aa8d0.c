#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431aa8d0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"

uint128_t sub_1431aa8d0(struct s_144d9e2f0_0 *a1)
{
    struct s_144debee0_0 *v1;
    float v2;
    uint128_t v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_144debac0(&local_10, sub_144d9e2f0(a1, 0xcadeadba));
    v1 = (struct s_144debee0_0 *)local_10;
    local_14 = 0;
    if ((uint8_t)sub_144debee0(v1, &local_14) != 0) {
        v2 = as_f32(local_14);
        v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), (uint128_t)as_u32(v2), u128(0x3e8000003e800000, 0x3e8000003e800000));
    } else {
        v3 = 0x3e800000;
    }
    return v3;
}
