#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144545bd0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f46ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fdef0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

int32_t sub_144545bd0(struct class_14662c810 *a1)
{
    struct s_144545bd0_34 *v1;
    uint32_t v2, v4;
    struct s_144545bd0_36 *v3;
    uint64_t v5, v8, v17, v18, v20, v21, v30;
    struct s_144546020_0 *v6;
    struct s_144545bd0_32 *v7;
    uint128_t v9, v10, v11, v14, v15;
    float v12, v13, v25, v27;
    struct s_144545bd0_37 *v16;
    struct s_144545bd0_38 *v19;
    struct s_1409519a0_0 *v22;
    struct s_1409519a0_0 *v23;
    struct s_144545bd0_39 *v24;
    struct s_144545bd0_40 *v26;
    struct s_1409519a0_0 *v28;
    struct s_1409519a0_0 *v29;
    uint64_t local_3e8;
    uint8_t local_6e[29];

    v1 = *(ptr_u *)(a1->f0x48_64 + 16);
    v2 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    v3 = (struct s_144545bd0_36 *)sub_14515d910(v2);
    if (v3 != NULL) {
        v4 = v3->f0x94_32;
        if (v4 != 0) {
            v5 = 0;
            do {
                v6 = *(ptr_u *)(v3->f0x98_64 + (v5 << 3));
                if (v6 == NULL) goto continue_b6;
                if ((uint8_t)sub_14506c470(v3, (uint32_t)v5) == 0) goto continue_b6;
                if ((uint8_t)sub_144546020(v6) == 0) goto continue_b6;
                v7 = (struct s_144545bd0_32 *)a1->f0x40_64;
                v8 = v7->f0x174_64;
                v9 = v_shuffle32x4(insert128((uint128_t)v7->f0x170_32, v8, 64, 64), (uint128_t)v8, 0, 2, 5, 7);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                v13 = as_f32(rsqrtss(as_u32(v12)));
                v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
                if (!(as_f32((uint32_t)v14) > 0.01f)) {
                    v15 = 0;
                } else {
                    v15 = sub_144d9ff70(&g_149e2ec10, v14);
                }
                v16 = (struct s_144545bd0_37 *)sub_144dd9c70(VCALL(v7, 44)(v7), 0x975ac445);
                if (v16 == NULL) {
                    v17 = 0xffffffff;
                    v18 = 0xffffffff00000000;
                } else {
                    v19 = (struct s_144545bd0_38 *)v16->f0x3840_64;
                    if (v19 == NULL) {
                        v17 = 0xffffffff;
                        v18 = 0xffffffff00000000;
                    } else {
                        v17 = v19->f0x90_64;
                        v18 = v17 & 0xffffffff00000000;
                    }
                }
                v20 = sub_144e66270((uint32_t)v17);
                if (!(as_f32((uint32_t)v15) > 1e-5f)) goto L_b8;
                if ((uint32_t)v20 == 0xe38fcf16 || (uint32_t)v20 == 0) goto L_b8;
                v21 = sub_144e66270((uint32_t)v17);
                if ((uint32_t)v21 != a1->f0x84_32) {
                    local_3e8 = a1->f0x7c_64;
                    v22 = (struct s_1409519a0_0 *)sub_144da31b0(&local_3e8);
                    if (v22 != NULL) {
                        sub_1409519a0(v22, 1, 0x7585d45d);
                    }
                    local_3e8 = a1->f0x74_64;
                    v23 = (struct s_1409519a0_0 *)sub_144da31b0(&local_3e8);
                    if (v23 != NULL) {
                        sub_1409519a0(v23, 1, 0x7585d45d);
                    }
                }
                sub_1452b3070(&local_3e8);
                *(uint8_t *)&local_6e[22] = 0;
                *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 0x80;
                if (sub_144da31b0((void *)a1 + 124) == 0) {
                    sub_1404a72c0(a1, v18 | (uint32_t)v17, (void *)a1 + 124, &local_3e8, 1);
                }
                if (sub_144da31b0((void *)a1 + 116) == 0) {
                    sub_1404a72c0(a1, v1->f0x1c_64, (void *)a1 + 116, &local_3e8, 1);
                }
                v24 = (struct s_144545bd0_39 *)sub_144da31b0((void *)a1 + 124);
                if (v24 != NULL) {
                    v25 = as_f32(((uint32_t)v15 & 0x7fffff) | 0x3f800000);
                    sub_144e63040(v24->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v24->f0x7e_8 * 0x8ad0 + 0x8ac0), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v25, f32_fma(v25, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v15 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
                }
                v26 = (struct s_144545bd0_40 *)sub_144da31b0((void *)a1 + 116);
                if (v26 != NULL) {
                    v27 = as_f32(((uint32_t)v15 & 0x7fffff) | 0x3f800000);
                    sub_144e63040(v26->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v26->f0x7e_8 * 0x8ad0 + 0x8ac0), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v27, f32_fma(v27, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v15 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
                }
                sub_144de1380(local_6e);
                goto L_b10;
            continue_b6:
                v5 = v5 + 1;
            } while (v4 != v5);
        }
    }
    sub_144e66270(0xffffffff);
    v17 = 0xffffffff;
L_b8:
    local_3e8 = a1->f0x7c_64;
    v28 = (struct s_1409519a0_0 *)sub_144da31b0(&local_3e8);
    if (v28 != NULL) {
        sub_1409519a0(v28, 1, 0x7585d45d);
    }
    local_3e8 = a1->f0x74_64;
    v29 = (struct s_1409519a0_0 *)sub_144da31b0(&local_3e8);
    if (v29 != NULL) {
        sub_1409519a0(v29, 1, 0x7585d45d);
    }
L_b10:
    v30 = sub_144e66270((uint32_t)v17);
    a1->f0x84_32 = v30;
    return v30;
}

int8_t sub_144546020(struct s_144546020_0 *a1)
{
    return a1->f0x11ae_16 == 0xffff;
}
