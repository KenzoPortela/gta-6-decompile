#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140372510.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/network/network_1450879c0.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

float sub_140372510(struct s_140372510_0 *a1)
{
    struct s_140372510_32 *v1;
    uint16_t v2;
    uint32_t v3;
    struct class_1462e6510 *v4;
    struct s_144fb4f10_0 *v5;
    uint128_t v6, v7, v9, v10;
    uint8_t v8;
    float v11;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = (struct s_140372510_32 *)a1->f0x40_64;
    v2 = v1->f0x20_16;
    if (v2 != 10 && v2 != 6) {
        v3 = 0xbf800000;
    } else {
        v4 = (struct class_1462e6510 *)sub_145310cd0(a1->f0x8_64);
        if (v4 == NULL) {
            return -1.0f;
        }
        v5 = (struct s_144fb4f10_0 *)class_1462e6510__vf21(v4);
        if (v5 == NULL) {
            return -1.0f;
        }
        if ((uint8_t)sub_1450879c0(a1->f0x7e_8) == 0) {
            local_b8 = *(uint128_t *)((void *)v4 + 112);
            sub_144dc3790(&local_b8, &local_a8);
            v6 = local_a8;
            sub_145310bd0(a1, local_78);
            v7 = *(uint128_t *)&local_78[48];
        } else {
            v8 = v1->f0x3c_8;
            sub_144fb4f10(v5, &local_88, v8 != 255 ? (uint32_t)v8 : 0xffffffff);
            v6 = local_88;
            local_c8 = *(uint128_t *)((void *)v4 + 112);
            sub_144dc3790(&local_c8, &local_98);
            v7 = local_98;
        }
        v9 = v_fsub32x4(v6, v7);
        v10 = v_shuffle64x2(v9, v9, 1, 2);
        v11 = as_f32((uint32_t)(v10 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v3 = as_u32(f32_max_x86(v11, as_f32((uint32_t)v10)));
    }
    return as_f32(v3);
}
