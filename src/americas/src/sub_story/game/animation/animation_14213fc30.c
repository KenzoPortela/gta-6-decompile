#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14213fc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"

uint64_t sub_14213fc30(struct s_14213fc30_0 *a1, struct s_14213fc30_1 *a2)
{
    uint64_t v1, v2;
    uint128_t v3;
    uint8_t local_38[32];

    if (!(a2->f0x20_f32 > 1e-6f) || a1->f0x30_8 != 4) {
        v1 = 0;
    } else {
        v2 = VCALL(a1, 71)(a1, local_38);
        v3 = v_fsub32x4(*(uint128_t *)&local_38[16], *(uint128_u *)local_38);
        v1 = (v2 & 0xffffffffffffff00) | (uint8_t)(a2->f0x20_f32 > as_f32((uint32_t)v3) * as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)));
    }
    return v1;
}
