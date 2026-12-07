#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df2fa0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144b86830.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145895290.h"
#include "americas/src/sub_story/game/renderer/renderer_145acd390.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8e3c0.h"

int32_t sub_141df2fa0(struct class_1466e07f0 *a1, uint8_t a2)
{
    uint32_t v1, v15;
    struct s_141df2fa0_32 *v2;
    void *v3;
    bool v4;
    uint64_t v5, v6, v7;
    uint128_t v8, v9, v10, v11;
    float v12, v13;
    struct s_141df2fa0_34 *v14;
    struct s_141df2fa0_33 *v16;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x140_32;
    v2 = (struct s_141df2fa0_32 *)a1->f0x1b0_64;
    if ((uint8_t)sub_145acd550((uint16_t)v1, v2) == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = a2 == 0;
    if (v4) {
        v5 = sub_145acd590((uint16_t)v1, v2, 0);
        v6 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v5 != 0) {
            return v6;
        }
        v7 = 0;
    } else {
        v7 = __clobbered_r8;
        v6 = v1;
    }
    if (v2 != NULL && (v2->f0x40_8 & 0x20) != 0 && (a1->f0x15a_8 & 1) != 0) {
        return 0;
    }
    if (v4) {
        v8 = *(uint128_t *)((void *)a1 + 1104);
        local_68 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_68, &local_58);
        v9 = v_fsub32x4(v8, local_58);
        v6 = ((uint64_t)&local_58 & 0xffffffffffffff00) | 1;
        v10 = v_fmul32x4(v9, v9);
        v11 = sub_145e8e3c0(a1, 1, v7);
        v12 = f32_max_x86(as_f32((uint32_t)v11), 0.0f);
        v13 = v12;
        v14 = (struct s_141df2fa0_34 *)sub_1401503e0(a1->f0x1b0_64);
        if (v14 != NULL) {
            v15 = v14->f0x8_32;
            if (v15 != 2 && v15 != 4) {
                v13 = f32_max_x86(v12, 0.01f);
            }
        }
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > v13 * v13) {
            return v6;
        }
    }
    v6 = (v6 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_145acd390(a1, 1) == 0) {
        return v6;
    }
    v16 = (struct s_141df2fa0_33 *)sub_145895290(a1);
    if (v16 != NULL && v16->f0x30_8 == 3) {
        if ((uint8_t)sub_144b89900(a1, v16) != 0) {
            return v6;
        }
    }
    return 0;
}
