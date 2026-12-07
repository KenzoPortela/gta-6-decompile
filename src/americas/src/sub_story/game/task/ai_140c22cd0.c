#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c22cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/camera/camera_140b947a0.h"
#include "americas/src/sub_story/game/network/network_140c22eb0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

void sub_140c22cd0(void)
{
    uint32_t v1;
    int32_t v2;
    struct s_140c22cd0_32 *v3;
    struct s_140c22cd0_33 *v4;
    struct s_140c22cd0_34 *v5;
    uint8_t v6;

    v1 = *(uint32_u *)&g_149e25660;
    if (v1 != 0) {
        if (*(uint8_t *)&g_14abbe2e0 == 0) {
            if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
                v2 = v1 - *(uint32_u *)&g_14abbef50;
                *(uint32_u *)&g_149e25660 = ~(v2 >> 31) & v2;
            }
        }
    }
    v3 = *(ptr_u *)&g_14ab56e38;
    *(uint8_t *)&g_149273ff8 = 0;
    *(uint32_u *)&g_146c0c148 = 0x3f800000;
    if (v3 == NULL) {
        return;
    }
    *(uint32_u *)&g_146c0c148 = (uint32_t)sub_140c22da0(v3);
    v4 = (struct s_140c22cd0_33 *)sub_144dd7540(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v4) == 0) {
        return;
    }
    v5 = (struct s_140c22cd0_34 *)v4->f0x898_64;
    v6 = v5->f0xfa_8;
    if (v6 <= 6 && ((uint32_t)98 >> ((uint32_t)v6 & 0x1f)) & 1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 144))(v5, 1)   != 0) {
            *(uint8_t *)&g_149273ff8 = 1;
        }
    }
    return;
}

float sub_140c22da0(struct s_140c22da0_0 *a1)
{
    struct s_140c22da0_32 *v1;
    struct s_140c22da0_33 *v2;
    struct s_140c22da0_34 *v3;
    uint32_t v4;
    uint128_t v5, v6, v7, v8;
    float v9, v10, v11;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_140c22da0_32 *)sub_144f68b80(a1->f0x9c_32);
    if (v1 == NULL) {
        return 1.0f;
    }
    v2 = (struct s_140c22da0_33 *)sub_1452fb8a0(v1->f0x56f0_32, 0);
    if (v2 != NULL && v2->f0x2b58_32 == 1) {
        v3 = (struct s_140c22da0_34 *)sub_140f4bce0(v1->f0xcc84_32);
        if (v3 == NULL) {
            v4 = 0x3f800000;
        } else {
            local_58 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_58, &local_48);
            v5 = v_fsub32x4(*(uint128_t *)((void *)v2 + 0x2ad0), local_48);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            ((uint64_t (*)(FD_ANYARGS))sub_140c22eb0)(v2,   &v8);
            v9 = v3->f0x1b4_f32;
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            if (!(as_f32((uint32_t)v8) * as_f32((uint32_t)v8) > v10)) {
                v4 = as_u32(v9);
            } else {
                v11 = v3->f0x1b0_f32;
                v4 = as_u32(f32_min_x86(f32_max_x86(v9 - v11, 0.0f) * f32_sqrt(v10) / as_f32((uint32_t)v8) + v11, 1.0f));
            }
        }
    } else {
        v4 = 0x3f800000;
    }
    return as_f32(v4);
}
