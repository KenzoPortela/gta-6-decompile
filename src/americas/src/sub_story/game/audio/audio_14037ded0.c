#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14037ded0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ea0.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef60c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/camera/camera_1457f1550.h"

int32_t sub_14037ded0(struct s_14037ded0_0 *a1, struct s_14037ded0_1 *a2, uint8_t a3, float a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3, v4, v11, v12;
    struct s_140083460_0 *v5;
    uint128_t v6, v7, v8;
    struct s_14037ded0_32 *v9;
    struct s_1401141c0_0 *v10;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144ef6160(v1) == 0) {
        v2 = sub_144ef60c0(v1);
        if (((a4 >= 1.0f) & a3) != 0 || (uint8_t)v2 == 0) {
            return 0;
        }
    } else if (((a4 >= 1.0f) & a3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1400833d0(a2) != 0) {
        return 0;
    }
    v3 = sub_144f3aef0(a2->f0x9c_32);
    if (v3 != 0) {
        v4 = sub_1450e52e0(v3 + 16, 45);
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v4, 45)   < 3000) {
            return 0;
        }
    }
    v5 = (struct s_140083460_0 *)a5;
    if (v5 != NULL) {
        if ((uint8_t)sub_140083460(v5) != 0) {
            local_98 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_98, &local_68);
            local_a8 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_a8, &local_78);
            v6 = v_fsub32x4(local_68, local_78);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 900.0f)) goto L_b11;
            return 0;
        }
    }
    if ((uint8_t)sub_1457f1550(a2->f0x20_64, a2->f0x9c_32) != 0) {
        return 0;
    }
L_b11:
    v9 = (struct s_14037ded0_32 *)sub_144ef6110(*(uint32_u *)(v1 + 156));
    if (v9 != NULL) {
        if (sub_144f81f90(v9->f0x128_32) != 0) {
            v10 = (struct s_1401141c0_0 *)sub_144fc0590(a2->f0x9c_32);
            if (v10 != NULL) {
                local_88 = 0;
                v11 = sub_140113ea0(v9);
                sub_1400f1800(v9->f0x128_32, &local_ac);
                if ((uint32_t)sub_1401141c0(v10, local_ac, (uint32_t)v11, 0, &local_88) == 0) {
                    return 0;
                }
            }
        }
    }
    if ((uint8_t)sub_140263e20(v1, a2) == 0) {
        return 0;
    }
    v12 = sub_140082300(a1, v1, a2);
    return ((uint64_t)(uint32_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
}
