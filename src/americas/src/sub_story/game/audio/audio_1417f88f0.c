#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417f88f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140072c90.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_1453d82c0.h"

int8_t sub_1417f88f0(struct s_1417f88f0_0 *a1, void *a2, float a3)
{
    uint32_t v1, v5;
    struct s_1417f88f0_32 *v2;
    struct s_1417f88f0_33 *v3;
    struct s_144eb6c10_0 *v4;
    uint8_t v6;
    struct s_1417f88f0_34 *v7;
    uint128_t v8, v9, v13, v14, v15, v16;
    float v10, v11;
    struct s_1417f88f0_36 *v12;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[100];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1417f88f0_32 *)sub_144dd7510(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1417f88f0_33 *)sub_1453d82c0(v1);
    if (v3 != NULL) {
        v4 = (struct s_144eb6c10_0 *)v3->f0x2fc0_64;
        if (v4 != NULL) {
            local_c8 = *(uint128_t *)((void *)a1 + 112);
            if ((uint8_t)sub_140072c90(v4, &local_c8, 0.0f) != 0) {
                sub_14014cfe0(local_b8);
                *(uint128_t *)local_b8 = *(uint128_t *)a2;
                *(uint32_u *)&local_b8[16] = 0x42700000;
                sub_1403fc0d0(local_b8, 0);
                ((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_b8, 0);
                if (*(uint16_u *)&local_b8[56] != 0xffff) {
                    if (*(float_u *)&local_b8[96] > a3) {
                        return 1;
                    }
                }
            }
        }
    }
    v5 = v2->f0x9c_32;
    if ((uint8_t)sub_144e67180(v5) != 0) {
        v6 = v2->f0x30_8;
        v7 = (struct s_1417f88f0_34 *)sub_144dd12a0(v6, v5, local_b8);
        if ((uint8_t)(uint64_t)v7 == 0) {
            v8 = 0;
        } else {
            v7 = *(ptr_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v6 << 3)) + 8);
            v8 = *(uint128_t *)((void *)v7 + ((uint64_t)*(uint32_u *)local_b8 << 4));
        }
        v9 = v_fmul32x4(v8, v8);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        if (0.1f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32)))) goto L_b11;
    }
    v12 = (struct s_1417f88f0_36 *)sub_144fe39f0(v5);
    if (v12 == NULL) {
        return 0;
    }
    v7 = (struct s_1417f88f0_34 *)sub_144eb7510(v12->f0x78_64, 462);
    if (v7 == NULL || v7->f0x2ae_8 != 1) {
        return 0;
    }
L_b11:
    v13 = *(uint128_t *)a2;
    local_d8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_d8, local_b8);
    v14 = v_fsub32x4(v13, *(uint128_u *)local_b8);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > a3 * a3) {
        return 1;
    }
    return 0;
}
