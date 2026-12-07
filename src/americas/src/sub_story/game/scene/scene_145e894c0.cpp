#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e894c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142135180.h"
#include "americas/src/sub_story/game/frontend/frontend_144a099f0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/network/network_14553f3e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1466adfa0::vf28()
{
    struct s_145e894c0_33 *v1;
    uint32_t v2, v17, v21, v25;
    float v3, v15;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v13, v14;
    struct s_1452eb880_0 *v11;
    struct s_14553f3e0_0 *v12;
    struct s_145e894c0_38 *v16;
    uint64_t v18;
    struct s_145e894c0_37 *v19;
    uint16_t v20;
    bool v22;
    uint8_t v23;
    void *v24;
    uint128_t local_c8;
    uint8_t local_b8[60];

    this->f0x240_8 = 1;
    sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
    v1 = (struct s_145e894c0_33 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (sub_145299740(v1->f0x9c_32) == 0) {
        v2 = 1;
    } else {
        if ((uint8_t)class_1461f7650__vf144((struct class_1461f7650 *)v1, 1) == 0) {
            v3 = this->f0x310_f32;
        } else {
            if ((uint8_t)class_1462e6510__vf107((struct class_1462e6510 *)v1) != 0) {
                this->f0x310_32 = 0;
                return 0;
            }
            v4 = *(uint128_t *)(((char *)((void *)v1)) + 96);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            v9 = *(uint32_u *)(v1->f0x20_64 + 56);
            local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_c8, local_b8);
            v10 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v4), *(uint128_u *)local_b8);
            v11 = (struct s_1452eb880_0 *)sub_14515d910(v1->f0x9c_32);
            if (v11 != NULL) {
                v12 = (struct s_14553f3e0_0 *)sub_1452eb880(v11, 32);
                if (v12 != NULL) {
                    ((int8_t (*)(FD_ANYARGS))sub_14553f3e0)(v12, local_b8,   &v13);
                    v14 = (uint32_t)v13;
                    v10 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), *(uint128_u *)local_b8);
                }
            }
            v15 = as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2));
            if (!(2.0f >= v15 - this->f0x288_f32)) {
                this->f0x310_32 = 0;
                return 0;
            }
            sub_14014cfe0(((struct s_14014cfe0_0 *)(local_b8)));
            *(uint128_t *)local_b8 = v10;
            *(uint32_u *)&local_b8[16] = 0x42480000;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&local_b8[52] = 512;
                if (v16->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint32_u *)&local_b8[52] = 512;
            }
            *(uint64_u *)&local_b8[20] = 0x8000000000;
            sub_14014cec0(((struct s_14014cef0_0 *)(local_b8)));
            v17 = *(uint32_u *)&local_b8[56];
            v18 = (uint64_t)v17 & 0xffff;
            if (v18 == 0xffff || (uint32_t)v18 > 4799) {
                this->f0x310_32 = 0;
                return 0;
            }
            v19 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v18 << 3) + 3120)));
            if (v19 == NULL) {
                this->f0x310_32 = 0;
                return 0;
            }
            v20 = v19->f0x8_16;
            v21 = v17 >> 16;
            v22 = v20 != 0;
            v23 = v19->f0x48_16 != 0;
            if (v21 >= v20) {
                this->f0x310_32 = 0;
                return 0;
            }
            if ((v22 | v23) == 0) {
                this->f0x310_32 = 0;
                return 0;
            }
            v24 = (void *)v19->f0x0_64;
            if (v24 == NULL) {
                this->f0x310_32 = 0;
                return 0;
            }
            if (!(0.1f >= v15 - *(float_u *)(((char *)(v24)) + (uint64_t)v21 * 52 + 8))) {
                this->f0x310_32 = 0;
                return 0;
            }
            v25 = *(uint32_u *)&g_14a01b154;
            this->f0x310_32 = v25;
            v3 = as_f32(v25);
        }
        this->f0x310_f32 = v3 + *(float_u *)(((char *)(sub_144da0df0(v1->f0x9c_32))) + 104);
        v2 = 0;
    }
    return v2;
}
