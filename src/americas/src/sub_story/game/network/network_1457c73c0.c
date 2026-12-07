#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457c73c0.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int8_t sub_1457c73c0(struct class_146404350 *a1)
{
    uint128_t v1, v2, v3;
    float v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_38, &local_58);
    if ((uint8_t)sub_141814950(a1) == 0) {
        local_48 = *(uint128_t *)(sub_144f3a220(a1->f0x418_32) + 112);
        sub_144dc3790(&local_48, &local_28);
        v1 = v_fsub32x4(local_58, local_28);
    } else {
        v1 = v_fsub32x4(local_58, *(uint128_u *)((void *)a1 + 432));
    }
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = a1->f0x6bc_f32 + a1->f0x574_f32;
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > v4 * v4;
}
