#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c9eca0.h"
#include "americas/src/sub_story/game/camera/camera_140117350.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void sub_144c9eca0(struct s_144c9eca0_0 *a1)
{
    uint64_t v1;
    float v2;
    uint128_t v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_145228e00((void *)a1 + 80);
    if (v1 != 0) {
        v2 = *(float_u *)(a1->f0x8_64 + 56);
        v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x41f00000, as_u32(f32_min_x86(30.0f, v2)), 0, 32));
        local_48 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_48, &local_38);
        local_28 = v_shuffle32x4(local_38, v3, 0, 1, 2, 4);
        sub_140117350(&local_28, 3, 1);
    }
    return;
}
