#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141698080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"

int32_t sub_141698080(struct s_1450718c0_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_141698080_32 *v1;
    float v2;
    uint32_t v3;
    uint128_t v4, v6, v7, v8;
    uint64_t v5;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (struct s_141698080_32 *)sub_1450718b0(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(float_u *)&g_14a9ae05c;
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_50, v1->f0x2b54_16, v1->f0x2b56_8);
    v3 = *(uint32_u *)&g_14a9b3f50;
    v4 = sub_14501bc80(sub_14501bc50(local_50), v3);
    if (f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4)) > v2) {
        v5 = v3;
        return (v5 & 0xffffffffffffff00) | 1;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_58, v1->f0x2b58_16, v1->f0x2b5a_8);
    v6 = sub_14501bc80(sub_14501bc50(local_58), v3);
    if (f32_max_x86(as_f32((uint32_t)(v6 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v6)) > v2) {
        v5 = v3;
        return (v5 & 0xffffffffffffff00) | 1;
    }
    if (a2 == 0) {
        if (a3 == 0) {
            return 0;
        }
        v5 = v3;
    } else {
        if ((uint8_t)sub_145073ad0(1, 1, 0) == 0 && a3 == 0) {
            return 0;
        }
        v5 = *(uint32_u *)&g_14a9b3f50;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_50, v1->f0x2a68_16, v1->f0x2a6a_8);
    v7 = sub_14501bc80(sub_14501bc50(local_50), (uint32_t)v5);
    if (!(f32_max_x86(as_f32((uint32_t)(v7 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v7)) > v2)) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_58, v1->f0x2a6c_16, v1->f0x2a6e_8);
        v8 = sub_14501bc80(sub_14501bc50(local_58), (uint32_t)v5);
        if (!(f32_max_x86(as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v8)) > v2)) {
            return 0;
        }
    }
    return (v5 & 0xffffffffffffff00) | 1;
}
