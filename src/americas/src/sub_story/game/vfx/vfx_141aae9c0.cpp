#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141aae9c0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/stats/stats_1407e32a0.h"
#include "americas/src/sub_story/game/scene/scene_140b9a460.h"
#include "americas/src/sub_story/game/streaming/streaming_142405cb0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"

uint64_t class_1461dcec0::vf6()
{
    ((struct class_1461dccc0 *)((struct class_1461dccc0 *)this))->vf3();
    return sub_141aae9f0(((struct class_1461d7020 *)(((char *)((void *)this)) + 1040)));
}

uint64_t sub_141aae9f0(struct s_141aae9f0_0 *a1)
{
    void *v1, *v2, *v5, *v11, *v16, *v24;
    uint128_t v3, v7, v8, v15, v17, v18, v19, v21, v22;
    struct s_141aae9f0_32 *v4;
    float v6, v13, v14, v20;
    struct s_141aae9f0_33 *v9;
    uint32_t v10;
    struct s_141aae9f0_34 *v12;
    struct s_141aae9f0_35 *v23;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((char *)((void *)a1)) + 312;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0) {
        v2 = *(ptr_u *)&g_14ab56e38;
        if (v2 != NULL) {
            local_68 = *(uint128_t *)(((char *)(v2)) + 112);
            sub_144dc3790(&local_68, local_98);
            v3 = v_fadd32x4(*(uint128_t *)local_98, u128(0x43960000, 0x0));
            v4 = (struct s_141aae9f0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            v5 = (void *)(v4->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_78 = v3;
            sub_145020110(((struct s_14501fd90_1 *)(v5)), &local_78, 1);
            sub_144ec37c0(local_98);
            v6 = *(float_u *)&local_98[8];
            ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(((char *)((void *)a1)) + 288, ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v6 + -400.0f) & v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 <= 100.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0xbb5a740e, as_u32(f32_fma(v6, -0.0033333334f, 1.3333334f)), 0, 32)), *(uint32_u *)&g_14aa31a7c,   &v7);
            a1->f0x140_32 = v7;
            v8 = sub_1450c5fa0(0);
            v9 = (struct s_141aae9f0_33 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            v10 = *(uint32_u *)&g_14ab73a8c;
            v11 = *(ptr_u *)&g_14ab73aa0;
            sub_140b9a460(((void *)(v9->f0xd4_16 * v10 + *(uint64_u *)(((char *)(v11)) + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0))), v8, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v8)), 0, 32));
            v12 = (struct s_141aae9f0_34 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            v13 = a1->f0x140_f32;
            v14 = as_f32((as_u32(v13) & 0x7fffff) | 0x3f800000);
            sub_144e63040(((void *)(v12->f0xd4_16 * v10 + *(uint64_u *)(((char *)(v11)) + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v14, f32_fma(v14, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v13) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
            sub_142405cf0(a1, local_98);
            v15 = *(uint128_t *)local_98;
            v16 = ((char *)((void *)a1)) + 272;
            v17 = *(uint128_t *)v16;
            v18 = v_shuffle32x4(v_fmul32x4(v17, v15), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if ((v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v20 = f32_min_x86(f32_fma(*(float_u *)&g_149e70d90, 0.005f, a1->f0x144_f32), 1.0f);
                a1->f0x144_f32 = v20;
                v21 = v_shuffle32x4(v17, v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), v_fsub32x4(v15, v17), v17), 4, 5, 2, 3);
                v22 = v_shuffle32x4(v21, v21, 0, 1, 6, 4);
                *(uint128_t *)v16 = v22;
                v23 = (struct s_141aae9f0_35 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
                v24 = (void *)(v10 * v23->f0xd4_16 + *(uint64_u *)(((char *)(v11)) + (uint64_t)v23->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_88 = v22;
                sub_145020110(((struct s_14501fd90_1 *)(v24)), &local_88, 1);
            }
        }
    }
    return ((struct class_1461dccc0 *)((struct class_1461dccc0 *)a1))->vf3();
}
