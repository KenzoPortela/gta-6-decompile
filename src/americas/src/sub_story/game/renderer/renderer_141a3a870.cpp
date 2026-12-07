#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3a870.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_140dd1620.h"
#include "americas/src/sub_story/game/peds/peds_14282e840.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/stats/stats_14509fcd0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_145221b70.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"

void class_1462f7170::vf56(uint32_t a2, uint8_t a3)
{
    struct s_141a3a870_32 *v1;
    struct s_141a3a870_33 *v2;
    uint128_t v3, v4, v5, v6, v7;
    uint32_t v8, v10, v13, v15;
    uint64_t v9;
    struct s_141a3a870_34 *v11;
    struct s_141a3a870_35 *v12;
    struct s_141a3a870_36 *v14;
    struct s_140dd27a0_0 *v16;
    uint64_t local_60;
    uint8_t local_58[32];
    uint128_t local_38;

    ((struct class_1462e6510 *)((struct class_1462e6510 *)this))->vf56(a2, a3);
    v1 = (struct s_141a3a870_32 *)sub_1450f21c0(this->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_141a3a870_33 *)v1->f0x28_64;
        if (((v2 == NULL) | (uint8_t)sub_144ead4e0(v1->f0x8_64, v2)) == 0 && v2->f0x10_32 != 0) {
            if (v2->f0x156_8 != 1) {
                local_38 = *(uint128_t *)(((char *)((void *)this)) + 112);
                sub_144dc3790(&local_38, local_58);
                if (a2 - 1 >= 2 && (v3 = *(uint128_t *)(((char *)((void *)v2)) + 128), v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v5 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)), *(uint128_u *)local_58), v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7), v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 25.0f))) {
                    sub_145221b70(v1, 0, __noarg); return;
                }
                sub_145221b70(v1, 1, __noarg);
            }
        }
    }
    if (a2 - 1 > 1) {
        return;
    }
    v8 = this->f0x9c_32;
    v9 = ((uint64_t)(sub_144d9f7c0(v8)));
    if (v9 == 0) {
        v10 = v8;
    } else {
        *(uint128_t *)(v9 + 7472) = 0;
        v10 = this->f0x9c_32;
    }
    v11 = (struct s_141a3a870_34 *)sub_14531ddb0(v10);
    if (v11 != NULL) {
        v11->f0x5a8_8 = v11->f0x5a8_8 | 0x20;
    }
    v12 = (struct s_141a3a870_35 *)this->f0x38_64;
    if (v12 != NULL && (v12->f0x1a_8 & 0x20) == 0) {
        *(ptr_u *)local_58 = &local_60;
        *(ptr_u *)&local_58[8] = (void *)sub_14282e840;
        *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
        local_60 = (uint64_t)this;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_58)));
    }
    if (a2 != 1) {
        return;
    }
    v13 = this->f0x9c_32;
    v14 = (struct s_141a3a870_36 *)sub_144e59150(v13);
    if (v14->f0x28_16 == 0xffff) {
        v15 = v13;
    } else {
        sub_14509fcd0(((struct s_140007210_32 *)(v14)));
        v15 = this->f0x9c_32;
    }
    v16 = (struct s_140dd27a0_0 *)sub_144e63d10(v15);
    if (v16 != NULL) {
        sub_140dd27a0(v16);
    }
    return;
}
