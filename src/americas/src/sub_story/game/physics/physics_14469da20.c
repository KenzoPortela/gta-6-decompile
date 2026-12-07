#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14469da20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f790.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/camera/camera_140b400e0.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e50.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/network/network_141424310.h"
#include "americas/src/sub_story/game/peds/peds_141c93590.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458704a0.h"
#include "americas/src/sub_story/game/audio/audio_145e13da0.h"
#include "americas/src/sub_story/game/audio/audio_145e142e0.h"

float sub_14469da20(uint128_t a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    ((void (*)(FD_ANYARGS))sub_140be3690)(  &v1);
    v2 = as_f32((uint32_t)v1) + as_f32((uint32_t)as_u128(atan2f(a1 ^ u128(0x8000000080000000, 0x8000000080000000), a2)));
    return as_f64(v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v2 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2 + 3.1415927f), insert128(v1, as_u32(v2), 0, 32), insert128(v1, as_u32(v2 + 6.2831855f), 0, 32)), insert128(v1, as_u32(v2 + -6.2831855f), 0, 32)));
}

void sub_14469dab0(struct class_146660a50 *a1, struct s_14469dab0_1 *a2)
{
    uint64_t v1;
    uint8_t v2, v5;
    uint128_t v3, v4, v7, v12, v13, v15, v16;
    struct s_14469dab0_1 *v6;
    struct s_14469dab0_32 *v8;
    struct s_14469dab0_33 *v9;
    struct s_141424310_0 *v10;
    int32_t v11;
    float v14;
    uint8_t local_81;
    uint8_t local_80[9];
    uint8_t local_70[8];

    v1 = sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x33c_8;
    if (__builtin_expect(!!((v2 & 0x10) != 0), 0)) {
        local_81 = 0;
        sub_145e13da0(local_80, a2, (void *)a1 + 480, (void *)a1 + 820, &local_81);
        v3 = *(uint64_u *)local_80;
        ((void (*)(FD_ANYARGS))sub_145870730)(a2,   &v4);
        v5 = a1->f0x33c_8;
        v6 = (struct s_14469dab0_1 *)__clobbered_rdx;
    } else {
        v3 = 0;
        v5 = v2;
        v6 = a2;
        v4 = 0;
    }
    v7 = v_fmul32x4(v3, v3);
    a1->f0x33c_8 = (v5 & 0xfd) | ((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 0.0f) << 1);
    v8 = (struct s_14469dab0_32 *)sub_144da6540(a2->f0x9c_32);
    if (v8 != NULL) {
        v9 = (struct s_14469dab0_33 *)v8->f0x10c0_64;
        if (v9 != NULL) {
            v10 = (struct s_141424310_0 *)v9->f0x10_64;
            if (v10 != NULL) {
                v11 = *(uint32_u *)&g_14a951450;
                v12 = sinf(v11);
                v13 = cosf(v11);
                v14 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3));
                *(float_u *)local_70 = f32_fma(as_f32((uint32_t)v13), as_f32((uint32_t)v3), as_f32((uint32_t)v12) * v14);
                *(float_u *)&local_70[4] = f32_fma(as_f32((uint32_t)v13), v14, -(as_f32((uint32_t)v12) * as_f32((uint32_t)v3)));
                sub_141424310(v10, local_80, v4, local_70, 1);
                if ((*(uint8_t *)&local_80[8] & 1) == 0) {
                    v6 = (struct s_14469dab0_1 *)__clobbered_rdx;
                } else {
                    v4 = *(uint32_u *)&local_80[4];
                    v6 = (struct s_14469dab0_1 *)__clobbered_rdx;
                }
            }
        }
    }
    if (__builtin_expect(!!((a1->f0x33d_8 & 2) == 0), 0)) {
        v15 = (uint32_t)v4;
        v16 = v_fmul32x4(v3, v_shuffle32x4(v15, v15, 0, 0, 0, 0));
        sub_145e142e0(a2->f0x9c_32, v16, v_shuffle32x4(v16, v16, 1, 1, 3, 3));
        v6 = (struct s_14469dab0_1 *)__clobbered_rdx;
    }
    sub_140bf8e50(a2, ((uint64_t)v6 & 0xffffffffffffff00) | 1, 0, 0);
    sub_141c93590(a1, a2); return;
}

void sub_14469dca0(struct class_146660a50 *a1, struct s_14469dca0_1 *a2)
{
    int32_t v1, v9, v19, v23;
    void *v2, *v14;
    struct s_14469dca0_32 *v3;
    struct s_14469dca0_33 *v4;
    bool v5;
    uint128_t v6, v7, v8, v10, v12, v15, v20, v21;
    float v11, v22;
    struct s_14469dca0_34 *v13;
    struct s_14469dca0_35 *v16;
    struct s_14469dca0_36 *v17;
    struct s_141424310_0 *v18;
    uint8_t local_b4[9];
    uint8_t local_a8[25];
    uint8_t local_80[8];

    v1 = a2->f0x9c_32;
    v2 = (void *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14469dca0_32 *)sub_144da6540(v1);
    v4 = (struct s_14469dca0_33 *)sub_1450718b0(a2, 1);
    v5 = v4 == NULL;
    if (v5) {
        v6 = 0;
        v7 = 0;
        v8 = 0;
    } else if ((a1->f0x33c_8 & 0x10) == 0) {
        v6 = 0;
        v7 = 0;
        v8 = 0;
    } else {
        sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, local_a8, v4->f0x2b54_16, v4->f0x2b56_8);
        v9 = *(uint32_u *)&g_14a9b3f50;
        v6 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_a8), v9);
        sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, local_a8, v4->f0x2b58_16, v4->f0x2b5a_8);
        v7 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_a8), v9) ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = v_shuffle32x4(v6, v7, 0, 4, 2, 3);
    }
    if ((uint8_t)sub_144dd11b0(a2->f0x9c_32) != 0) {
        v10 = 0;
    } else {
        v11 = f32_sqrt(f32_fma(as_f32((uint32_t)v7), as_f32((uint32_t)v7), as_f32((uint32_t)v6) * as_f32((uint32_t)v6)));
        v10 = insert128(v7, as_u32(v11), 0, 32);
        if (!(1.0f > v11)) {
            v10 = 0x3f800000;
        } else if (!(v11 > 0.0f)) goto L_b9;
        v12 = sub_14469da20(v8, v_shuffle32x4(v8, v8, 1, 1, 3, 3));
        *(uint128_t *)local_a8 = 0;
        *(uint64_u *)&local_a8[16] = 0x3f00000000000000;
        *(uint8_t *)&local_a8[24] = 2;
        sub_144e2d0f0(local_a8, v12);
        sub_144e2c700(v2, local_a8);
    }
L_b9:
    if (__builtin_expect(!!((a1->f0x33c_8 & 0x10) == 0 || (v3->f0x1009_8 & 0x10) != 0), 0)) {
        v10 = insert128(v10, as_u32(f32_min_x86(as_f32((uint32_t)v10) + as_f32((uint32_t)v10), 2.0f)), 0, 32);
    } else {
        v13 = (struct s_14469dca0_34 *)sub_144da6540(a2->f0x9c_32);
        if (v13 != NULL) {
            v14 = (void *)v13->f0x10b8_64;
            if (v14 != NULL) {
                ((void (*)(FD_ANYARGS))sub_140b400e0)(v14 + 3288, v10,   &v10);
            }
        }
    }
    v15 = ~insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.0f), 0, 32) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v10))), 0, 32);
    v16 = (struct s_14469dca0_35 *)sub_144da6540(a2->f0x9c_32);
    if (__builtin_expect(!!(v16 != NULL), 1)) {
        v17 = (struct s_14469dca0_36 *)v16->f0x10c0_64;
        if (v17 != NULL && !v5) {
            v18 = (struct s_141424310_0 *)v17->f0x10_64;
            if (v18 != NULL) {
                sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, local_a8, v4->f0x2b54_16, v4->f0x2b56_8);
                v19 = *(uint32_u *)&g_14a9b3f50;
                v20 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_a8), v19);
                sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, local_a8, v4->f0x2b58_16, v4->f0x2b5a_8);
                v21 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_a8), v19);
                *(uint32_u *)local_80 = v20;
                *(uint32_u *)&local_80[4] = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
                sub_141424310(v18, local_b4, insert128(v20, as_u32(f32_sqrt(f32_fma(as_f32((uint32_t)v21), as_f32((uint32_t)v21), as_f32((uint32_t)v20) * as_f32((uint32_t)v20)))), 0, 32), local_80, 1);
                if ((*(uint8_t *)&local_b4[8] & 1) != 0) {
                    v22 = *(float_u *)&local_b4[4];
                    if (!(v22 > 0.0f)) {
                        v15 = (uint128_t)as_u32(v22);
                    } else {
                        v23 = *(uint32_u *)local_b4;
                        *(uint128_t *)local_a8 = 0;
                        *(uint64_u *)&local_a8[16] = 0x3f00000000000000;
                        *(uint8_t *)&local_a8[24] = 2;
                        sub_144e2d0f0(local_a8, v23);
                        sub_144e2c700(v2, local_a8);
                        v15 = (uint128_t)as_u32(v22);
                    }
                }
            }
        }
    }
    a1->f0x33c_8 = (a1->f0x33c_8 & 0xfd) | ((f32_lessgreater(as_f32((uint32_t)v15), 0.0f) | f32_unordered(as_f32((uint32_t)v15), 0.0f)) << 1);
    if ((a1->f0x33d_8 & 2) == 0) {
        sub_1409c7a00(v2 + 5296, v15);
    }
    sub_140bf8e50(a2, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
    sub_141c93590(a1, a2);
    return;
}
