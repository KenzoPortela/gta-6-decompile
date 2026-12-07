#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/audio/audio_1412d1470.h"
#include "americas/src/sub_story/game/network/network_1412e8370.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_142fec0e0(struct s_142fec0e0_0 *a1, struct s_142fec0e0_1 *a2, uint32_t a3, struct s_142fec0e0_3 *a4, uint8_t a5)
{
    uint64_t v1, v2, v3, v5, v11;
    struct s_142fec0e0_32 *v4;
    struct s_142fec0e0_33 *v6;
    float v7;
    uint128_t v8, v9;
    struct s_142fec0e0_34 *v10;
    struct s_142fec0e0_35 *v12;
    uint128_t local_68;
    uint128_t local_58;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x150_64;
    if (((uint8_t)v1 & 0x40) != 0 || (a1->f0x164_8 & 4) == 0) {
        return 0;
    }
    v2 = a1->f0x450_64;
    v3 = sub_1417796f0(v2, a1->f0x4a0_32);
    if ((v1 >> 41) & 1 || (uint8_t)v3 != 0) {
        return 0;
    }
    v4 = (struct s_142fec0e0_32 *)a1->f0x10_64;
    if (v4 == NULL || v4->f0x30_8 != 3) {
        if (a3 - 1 > 1) {
            v4 = NULL;
            v5 = 0;
            goto L_b21;
        }
        v4 = NULL;
    } else {
        if (a3 - 1 > 1) {
            v5 = 0;
            goto L_b21;
        }
        if ((uint8_t)sub_144fa4c80(a2, 15) != 0) {
            if ((uint8_t)sub_1412d1470(v4, 1, 0, 1) == 0) {
                return 0;
            }
        }
    }
    if (a5 != 0) {
        v5 = 0;
    } else {
        v6 = (struct s_142fec0e0_33 *)sub_141778f20(a1->f0x158_64, a1->f0x3a4_32);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = v6->f0xf0_f32;
            if (v7 >= 0.0f) {
                local_68 = *(uint128_t *)((void *)a2 + 112);
                sub_144dc3790(&local_68, &local_58);
                v8 = v_fsub32x4(*(uint128_t *)((void *)a1 + 2544), local_58);
                v9 = v_fmul32x4(v8, v8);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > v7 * v7) {
                    return 0;
                }
                v5 = (uint64_t)&local_58;
            } else {
                v5 = 0;
            }
        }
    }
L_b21:
    if (a4 == NULL) {
        v10 = (struct s_142fec0e0_34 *)sub_1412e8390(a2->f0x9c_32, a3);
        if (v10 != NULL) {
            a4 = (struct s_142fec0e0_3 *)v10->f0x2238_64;
            if (a4 != NULL) goto L_b25;
        }
        v11 = sub_142f87dd0(a3);
        a4 = (struct s_142fec0e0_3 *)sub_1418bc600(v4, a2, (uint32_t)v11, 0, 0, 0);
    }
L_b25:
    v12 = (struct s_142fec0e0_35 *)sub_141778f20(a1->f0x158_64, a1->f0x3a4_32);
    if (v12 == NULL || a4 == NULL) {
        return 0;
    }
    if ((v12->f0x100_32 & 0x100) != 0 && (void *)v12 == a4) {
        if ((a4->f0x100_32 & 0x100) != 0) {
            return (v5 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
