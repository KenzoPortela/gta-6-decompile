#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f6bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/system/system_1408bd0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409addc0.h"
#include "americas/src/sub_story/game/system/system_140f23980.h"
#include "americas/src/sub_story/game/system/system_140f25170.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

int32_t sub_1420f6bd0(struct s_1420f6bd0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rsi;
    uint64_t v1, v5;
    struct s_1420f6bd0_32 *v2;
    uint8_t v3, v4;
    struct s_1420f6bd0_33 *v6;
    float v7, v9;
    struct s_1420f6bd0_34 *v8;
    uint128_t v10, v11, v12, v14;
    void *v13;
    uint8_t local_48[32];

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        v1 = 0;
    } else {
        v2 = (struct s_1420f6bd0_32 *)a1->f0x48_64;
        v3 = (v2 == NULL) | ((a1->f0x154_8 & 1) == 0);
        if (v3 == 0) {
            v4 = v2->f0x30_8;
            v5 = (rsi & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(v4 == 2), 0)) {
                if ((uint64_t)v2 == *(uint64_u *)&g_149e26110 || (uint64_t)v2 == *(uint64_u *)&g_14aab7e70) {
                    v6 = NULL;
                    v1 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v6);
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                v7 = *(float_u *)&g_149e2a960;
                if (!(v7 > 0.0f)) {
                    v6 = NULL;
                    v1 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v6);
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                v8 = (struct s_1420f6bd0_34 *)sub_14506c3d0(v2->f0x9c_32);
                if (v8 == NULL) {
                    v6 = NULL;
                    v1 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v6);
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                v9 = v8->f0x5d8_f32;
                if (!(v9 > 0.0f)) {
                    v6 = NULL;
                    v1 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v6);
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                v10 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&g_149e2a900, *(uint128_u *)((void *)v2 + 80)), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))), 1)) {
                    v6 = NULL;
                    v1 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v6);
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                if (!(v9 + v7 >= 10.0f)) {
                    v6 = NULL;
                    v1 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v6);
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
            } else if (v4 == 3) {
                v6 = NULL;
                v1 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v6);
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            VCALL(v2, 70)(v2, local_48, v3);
            v12 = v_fsub32x4(*(uint128_t *)&local_48[16], *(uint128_u *)local_48);
            v5 = ((uint64_t)local_48 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(!(20.0f > as_f32((uint32_t)v12))), 0)) {
                if (!(20.0f > as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3)))) {
                    v5 = 0;
                }
            }
            v6 = (struct s_1420f6bd0_33 *)(uint64_t)(uint32_t)v5;
        } else {
            v6 = (struct s_1420f6bd0_33 *)a1->f0x8_64;
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v13 = (void *)v6->f0x20_64;
                v6 = (struct s_1420f6bd0_33 *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
                if (v13 == NULL) {
                    v5 = 0;
                } else {
                    v14 = v_fsub32x4(*(uint128_t *)(v13 + 32), *(uint128_u *)(v13 + 48));
                    v5 = (uint32_t)(v_fcmp_olt32x4(v14, 0x41a00000) | v_fcmp_olt32x4(v_shuffle32x4(v14, v14, 1, 1, 3, 3), 0x41a00000));
                }
            }
        }
        v1 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v6);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
