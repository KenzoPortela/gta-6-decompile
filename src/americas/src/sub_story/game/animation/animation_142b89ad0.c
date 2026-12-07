#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b89ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_14066c760.h"
#include "americas/src/sub_story/game/peds/peds_1407c9260.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/animation/animation_141f817e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint128_t sub_142b89ad0(struct s_142b89ad0_0 *a1)
{
    struct s_142b89ad0_33 *v1;
    uint128_t v2, v9, v10, v11, v15, v18, v22, v24, v25, v26, v29;
    int32_t v3;
    float v4, v5, v6, v7, v8, v12, v14, v16, v17, v19, v28;
    uint64_t v13, v27;
    struct s_142b89ad0_34 *v20;
    uint8_t v21;
    struct s_142b89ad0_36 *v23;
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;

    v1 = (struct s_142b89ad0_33 *)sub_14515d910(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x94_32;
        if (v3 < 1) {
            v4 = 0.0f;
            v5 = 0.0f;
            v6 = 1.0f;
            v7 = 0.0f;
            v8 = 0.0f;
            v9 = 0;
            v10 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, as_f32((uint32_t)v9))), 0, 32));
            v11 = powf(f32_max_x86(f32_min_x86(v6, 1.0f), 0.0f) * (1.0f - v5) * (v7 * (1.0f - v4)) * f32_max_x86(f32_min_x86(f32_fma(f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8), -4.0f, 1.0f), 1.0f), 0.0f), 0.2f);
            return ~insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 0.0f), 0, 32) & insert128(v10, as_u32(f32_min_x86(as_f32((uint32_t)v10), as_f32((uint32_t)v11))), 0, 32);
        }
        v12 = 1.0f / (float)v3;
        local_f8 = u128(0x8000000080000000, 0x8000000080000000);
        local_fc = 0;
        local_100 = 0;
        v13 = 0;
        v14 = 1.0f;
        v15 = 0;
        v16 = 0.0f;
        v17 = 0.0f;
        v18 = 0;
        v19 = 0.0f;
        v4 = 0.0f;
        do {
            v20 = *(ptr_u *)(v1->f0x98_64 + (v13 << 3));
            v21 = v20->f0x1198_64;
            if ((v21 & 0x10) == 0) {
                v22 = 0x3f800000;
            } else {
                if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_14a01fe48);
                    if (*(uint32_u *)&g_14a01fe48 == -1) {
                        sub_140d993b0(&g_14a01fe50);
                        *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                        sub_1455db934(&g_14a01fe48);
                    }
                }
                v23 = (struct s_142b89ad0_36 *)v20->f0x1188_64;
                v21 = v20->f0x1198_64;
                if (v23 == NULL) {
                    v23 = *(ptr_u *)&g_14a01fe40;
                }
                v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v23->f0x8_f32), u128(0x3f9333333f933333, 0x3f9333333f933333), u128(0x3f8000003f800000, 0x3f8000003f800000));
            }
            v24 = sub_141f817e0(v20);
            if ((v21 & 8) != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(a1->f0x9c_32, a1->f0xfa_8,   &v25);
                v14 = f32_min_x86(v14, as_f32((uint32_t)sub_14066c760(v20, v25, 1)));
            }
            v26 = sub_1407c9de0(v20->f0x1310_64);
            v27 = v20->f0x1190_64;
            v28 = as_f32((uint32_t)v22) * v12;
            if ((v27 >> 29) & 1) {
                if ((v27 >> 37) & 1) {
                    v19 = v28 + v19;
                    local_100 = as_u32(v19);
                }
                v4 = v28 + v4;
                local_fc = as_u32(v4);
            }
            ((void (*)(FD_ANYARGS))sub_140959860)(v20->f0x12e8_64,   &v29);
            if ((v27 >> 9) & 1) {
                v15 = insert128(v22, as_u32(v28 + as_f32((uint32_t)v15)), 0, 32);
            }
            v13 = v13 + 1;
            v8 = f32_max_x86(v16, f32_max_x86(as_f32((uint32_t)v24 ^ 0x80000000), as_f32((uint32_t)v24)));
            v7 = f32_fma(v12, as_f32((uint32_t)v22) * as_f32((uint32_t)v26), v17);
            v18 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) == 0.0f), 0, 32), insert128(v22, as_u32(v28 + as_f32((uint32_t)v18)), 0, 32), v18);
            v16 = v8;
            v17 = v7;
        } while ((uint64_t)v3 != v13);
        v5 = as_f32((uint32_t)v18);
        v6 = f32_fma(v14, 2.0f, -1.0f);
        v9 = insert128(v15, as_u32(as_f32((uint32_t)v15) + v19), 0, 32);
        v10 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, as_f32((uint32_t)v9))), 0, 32));
        v11 = powf(f32_max_x86(f32_min_x86(v6, 1.0f), 0.0f) * (1.0f - v5) * (v7 * (1.0f - v4)) * f32_max_x86(f32_min_x86(f32_fma(f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8), -4.0f, 1.0f), 1.0f), 0.0f), 0.2f);
        v2 = ~insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 0.0f), 0, 32) & insert128(v10, as_u32(f32_min_x86(as_f32((uint32_t)v10), as_f32((uint32_t)v11))), 0, 32);
    }
    return v2;
}
