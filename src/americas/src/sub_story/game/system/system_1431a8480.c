#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1431a8480.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144dec240.h"

int8_t sub_1431a8480(struct s_144d9e2f0_0 *a1, uint32_t a2, uint128_t a3, void *a4)
{
    uint64_t v1;
    float v2;
    uint64_t local_30;

    sub_144debac0(&local_30, sub_144d9e2f0(a1, a2));
    v1 = sub_144dec240(local_30, a4, a3);
    if ((uint8_t)v1 != 0) {
        v2 = *(float_u *)a4;
        *(uint32_u *)a4 = ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    }
    return v1;
}
