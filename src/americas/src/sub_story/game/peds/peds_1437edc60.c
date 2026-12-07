#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437edc60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dfaf0.h"
#include "americas/src/sub_story/game/script/script_140e64d40.h"
#include "americas/src/sub_story/game/physics/physics_14205b9e0.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/peds/peds_1437edee0.h"
#include "americas/src/sub_story/game/audio/audio_14396d770.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"

int32_t sub_1437edc60(struct s_1437edc60_0 *a1)
{
    struct s_1437edc60_32 *v1;
    uint32_t v2, v12;
    struct s_1437edc60_33 *v3;
    struct s_1437edc60_34 *v4;
    uint64_t v5, v9;
    struct s_1437edc60_35 *v6;
    uint8_t v7, v8;
    uint128_t v10;
    float v11;
    uint32_t local_ac;
    uint128_t local_a8;
    uint8_t local_98[40];
    uint128_t local_68;
    uint8_t local_58[48];

    v1 = (struct s_1437edc60_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL || v1->f0x30_8 != 4) {
        v1 = NULL;
    }
    if ((uint8_t)sub_14205b9e0(a1) == 0) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1437edc60_33 *)sub_144dd1230(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1437edc60_34 *)v1->f0x38_64;
    if (v4 == NULL) {
        if ((a1->f0x10_8 & 1) == 0) {
            v5 = v2;
            goto L_b25;
        }
        v5 = v2;
    } else {
        if ((v3->f0x10_8 & 1) != 0) {
            v6 = (struct s_1437edc60_35 *)sub_1402c4ea0(v4);
            v7 = v6->f0x1a_8;
            v8 = (v6->f0x1c_8 & 8) == 0;
            if ((v7 & 0x10) == 0 && ((v7 >> 5) & v8) == 0 && v6->f0x28_64 == 0 && (a1->f0x10_8 & 0x40) == 0) {
                if (v4->f0x156_8 != 1) {
                    if ((uint8_t)sub_144dd11b0(v1->f0x9c_32) == 0) {
                        *(ptr_u *)local_98 = local_58;
                        *(ptr_u *)&local_98[8] = (void *)sub_142e776f0;
                        *(ptr_u *)&local_98[16] = (void *)sub_1401167b0;
                        *(ptr_u *)local_58 = v1;
                        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, local_98);
                    }
                } else {
                    sub_1405dfaf0(v4->f0x20_64);
                }
            }
        }
        if ((a1->f0x10_8 & 1) == 0 || v4->f0x156_8 == 1) {
            v5 = v2;
            goto L_b25;
        }
        v5 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_144dd11b0((uint32_t)v5) == 0) {
        local_68 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_68, &local_a8);
        *(uint128_t *)local_98 = local_a8;
        *(uint64_u *)&local_98[16] = 0x3e4ccccd00000001;
        v9 = v3->f0x8_64;
        *(ptr_u *)local_58 = &local_ac;
        *(v256_u *)&local_58[8] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_98[24] = v9 & 0xfffffffffffffff0;
        *(uint64_u *)&local_98[32] = 0;
        *(uint64_u *)&local_58[40] = 0;
        if ((uint32_t)sub_1453325c0((void *)v3 + 16, local_98, local_58) != 0) {
            v10 = local_a8;
            v11 = as_f32(local_ac) - a1->f0x20_f32;
            *(ptr_u *)local_58 = local_98;
            *(ptr_u *)&local_58[8] = (void *)sub_1437edee0;
            *(ptr_u *)local_98 = v1;
            *(ptr_u *)&local_58[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            *(uint128_t *)&local_98[16] = v10;
            local_ac = as_u32(v11);
            *(float_u *)&local_98[32] = v11;
            sub_1402e5b80(4, local_58);
        }
    }
L_b25:
    if (v3->f0x14_32 != 0) {
        if (as_f32((uint32_t)((uint128_t)as_u32(v3->f0x18_f32 - v3->f0x1c_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= 0.5f) {
            v1->f0x102_8 = v1->f0x102_8 | 0x20;
        }
    }
    v12 = (v5 & 0xffffffffffffff00) | 1;
    if ((v3->f0x10_8 & 1) == 0) {
        return v12;
    }
    if ((uint8_t)sub_140e64da0(v1) == 0) {
        return v12;
    }
    sub_14396d770((void *)a1 + 240, v1);
    return v12;
}
