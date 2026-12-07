#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14454dc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/stats/stats_144fb3d10.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4270.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"

void sub_14454dc30(struct s_14454dc30_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v16;
    uint64_t v2, v12;
    struct s_14454dc30_32 *v3;
    void *v8, *v9, *v10, *v22, *v25;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_14454dc30_33 *v14;
    float v15, v20;
    struct s_14454dc30_35 *v17;
    uint128_t v18, v21, v23;
    struct s_14454dc30_36 *v19;
    struct s_14454dc30_37 *v24;
    struct s_14454dc30_38 *v26;
    struct s_14454dc30_34 *v27;
    struct s_1452cda60_1 *v28;
    uint8_t local_408[688];
    uint8_t local_8e[23];

    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v8 + (uint32_t)v2 * v3->f0x8_32;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x1c_32;
    if ((v11 & 6) != 0) {
        v12 = VTCALL(v10, 44)(v9, v3, v7, v5);
    } else {
        v12 = VTCALL(v10, 45)(v9, 1, v7, v5);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) != 0) {
        v14 = (struct s_14454dc30_33 *)sub_144dd9c70(v13, 0x86618e11);
    } else {
        v14 = (struct s_14454dc30_33 *)sub_1452cd000(v13, 0x86618e11);
    }
    if (v14 == NULL) {
        return;
    }
    v15 = a1->f0x0_f32;
    v16 = *(uint32_u *)&g_14abbef40;
    v17 = *(ptr_u *)(v14->f0x48_64 + 16);
    ((struct s_1452b3070_0 * (*)(FD_ANYARGS))sub_1452b3070)(local_408,   &v18);
    *(uint8_t *)&local_8e[22] = 0;
    v19 = (struct s_14454dc30_36 *)a1->f0x8_64;
    *(uint64_u *)&local_408[680] = sub_145020220(v19->f0x30_8, v19->f0x9c_32);
    v20 = as_f32((as_u32(v15) & 0x7fffff) | 0x3f800000);
    v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15 + -1e-5f), insert128(v18, as_u32(f32_fma(v20, f32_fma(v20, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v15) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    *(uint32_u *)&local_408[332] = v21;
    if (a1->f0x10_8 == 1) {
        v22 = (void *)v14 + 112;
        if (sub_144da31b0(v22) == 0) {
            if (v16 > v14->f0xa8_32 + 250) {
                ((void (*)(FD_ANYARGS))sub_144fb4270)(v19, 13,   &v23);
                if (f32_max_x86(as_f32((uint32_t)v23), f32_fma(as_f32((uint32_t)sub_144fb3de0(*(uint32_u *)(a1->f0x8_64 + 156))), -0.001f, 1.0f)) > 0.4f) {
                    sub_1404a72c0(v14, v17->f0x38_64, v22, local_408, 1);
                    v14->f0xa8_32 = v16;
                    v14->f0x9c_f32 = v15;
                }
            }
        } else if (v15 > v14->f0x9c_f32) {
            v14->f0x9c_f32 = v15;
            v24 = (struct s_14454dc30_37 *)sub_144da31b0(v22);
            sub_144e63040(v24->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v24->f0x7e_8 * 0x8ad0 + 0x8ac0), v21);
        }
    }
    if (a1->f0x11_8 == 1) {
        v25 = (void *)v14 + 104;
        if (sub_144da31b0(v25) == 0) {
            if ((uint8_t)sub_14454dff0(a1->f0x8_64) != 0) {
                if ((float)(int64_t)(uint64_t)v16 > v14->f0x98_f32 + 250.0f) {
                    sub_1404a72c0(v14, v17->f0x40_64, v25, local_408, 1);
                    v14->f0xa4_32 = v16;
                    v14->f0x98_32 = a1->f0x0_32;
                }
            }
        } else if (v15 > v14->f0x98_f32) {
            v14->f0x98_f32 = v15;
            v26 = (struct s_14454dc30_38 *)sub_144da31b0(v25);
            sub_144e63040(v26->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v26->f0x7e_8 * 0x8ad0 + 0x8ac0), v21);
        }
    }
    v27 = (struct s_14454dc30_34 *)v14->f0x48_64;
    v28 = (struct s_1452cda60_1 *)sub_1452cda10(v14->f0x40_64);
    sub_1452cda60(v27, v28, 1, 1);
    sub_144de1380(local_8e);
    return;
}

int8_t sub_14454dff0(struct s_1453b65a0_0 *a1)
{
    return sub_1453b65a0(a1, 9);
}
