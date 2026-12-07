#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14134b0a0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/stats/stats_1407e32a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142404dc0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"

uint64_t class_1461dd630::vf6()
{
    ((struct class_1461dccc0 *)((struct class_1461dccc0 *)this))->vf3();
    sub_14134b0f0(((struct s_14134b0f0_0 *)(((char *)((void *)this)) + 1536)));
    return sub_14134b0d0(((struct class_1461dccc0 *)(((char *)((void *)this)) + 1584)));
}

uint64_t sub_14134b0d0(struct class_1461dccc0 *a1)
{
    ((struct class_1461dccc0 *)(a1))->vf3();
    return sub_14134b150(a1);
}

struct s_14134b0f0_16 *sub_14134b0f0(struct s_14134b0f0_0 *a1)
{
    struct s_14134b0f0_16 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_14134b0f0_16 *)a1->f0x18_64;
    if (__builtin_expect(!!((int16_t)v1->f0x10_16 < 1), 0)) {
        return ((struct class_1461dd630 *)(VCALL(a1, 5)(a1)));
    }
    v2 = a1->f0x20_32;
    if (v2 != v1->f0x7e0_32) {
        VCALL(a1, 5)(a1, v2);
        v3 = (void *)a1->f0x0_64;
        a1->f0x20_32 = *(uint32_u *)(a1->f0x18_64 + 2016);
    } else {
        if (a1->f0x8_64 != 0) {
            return v1;
        }
        v3 = (void *)a1->f0x0_64;
    }
    return ((struct class_1461dd630 *)(((fn_t)*(uint64_u *)(((char *)(v3)) + 32))(a1)));
}

uint64_t sub_14134b150(struct class_1461dccc0 *a1)
{
    void *v1, *v3, *v9, *v10, *v12, *v21, *v22, *v23, *v24, *v34, *v35, *v37;
    uint64_t v2;
    struct s_14134b150_32 *v4;
    uint128_t v5, v6, v17, v25, v26, v27, v28, v30, v31;
    struct s_14134b150_33 *v7;
    uint32_t v8, v33;
    struct s_14134b150_34 *v11;
    struct s_14134b150_35 *v13;
    float v14, v15, v16, v19, v20, v29;
    struct s_14134b150_36 *v18;
    struct s_14134b150_39 *v32;
    struct s_14134b150_40 *v36;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = ((char *)((void *)a1)) + 392;
    v2 = sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return v2;
    }
    v3 = ((char *)((void *)a1)) + 400;
    v2 = sub_144da31b0(((struct s_140837590_37 *)(v3)));
    if (v2 == 0) {
        return v2;
    }
    v2 = *(uint64_u *)&g_14ab56e38;
    if (v2 != 0) {
        v4 = ((struct s_140003340_34 *)(*(ptr_u *)&g_147599c78));
        if (v4 != NULL) {
            local_b8 = *(uint128_t *)(v2 + 112);
            v5 = sub_144dc3790(&local_b8, &local_108);
            v6 = v_fadd32x4(v_shuffle32x4(v5, (uint128_t)v4->f0x10_32, -1, -1, 4, -1), local_108);
            v7 = (struct s_14134b150_33 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            v8 = *(uint32_u *)&g_14ab73a8c;
            v9 = *(ptr_u *)&g_14ab73aa0;
            v10 = (void *)(v7->f0xd4_16 * v8 + *(uint64_u *)(((char *)(v9)) + (uint64_t)v7->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_c8 = v6;
            sub_145020110(((struct s_14501fd90_1 *)(v10)), &local_c8, 1);
            v11 = (struct s_14134b150_34 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
            v12 = (void *)(v11->f0xd4_16 * v8 + *(uint64_u *)(((char *)(v9)) + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_d8 = v6;
            sub_145020110(((struct s_14501fd90_1 *)(v12)), &local_d8, 1);
            sub_1424050d0(a1);
            v13 = (struct s_14134b150_35 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            v14 = a1->f0x198_f32;
            v15 = as_f32((as_u32(v14) & 0x7fffff) | 0x3f800000);
            v16 = f32_fma(v15, 0.34484765f, -2.024681f);
            v17 = insert128(0x3eb08fdf, as_u32(v16), 0, 32);
            sub_144e63040(((void *)(v13->f0xd4_16 * v8 + *(uint64_u *)(((char *)(v9)) + (uint64_t)v13->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v14), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v15, v16, -1.6749035f + (float)(int32_t)((as_u32(v14) >> 23) - 127))), 0, 32), 0xc2c80000));
            v18 = (struct s_14134b150_36 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
            v19 = a1->f0x19c_f32;
            v20 = as_f32((as_u32(v19) & 0x7fffff) | 0x3f800000);
            sub_144e63040(((void *)(v18->f0xd4_16 * v8 + *(uint64_u *)(((char *)(v9)) + (uint64_t)v18->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v19), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v20, f32_fma(v20, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v19) >> 23) - 127))), 0, 32), 0xc2c80000));
            v21 = (void *)(a1->f0x108_64 + 48);
            sub_142405270(v21, 1);
            sub_142405270(v21, 0);
            v22 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
            v23 = *(ptr_u *)v22;
            VTCALL(v23, 3)(v22, 0x3bd2fa99, v23, v17);
            v24 = ((char *)((void *)a1)) + 272;
            local_108 = *(uint128_t *)v24;
            v2 = ((uint64_t)(sub_142405280(((void *)(a1->f0x108_64)), &local_108)));
            v25 = local_108;
            v26 = *(uint128_t *)v24;
            v27 = v_shuffle32x4(v_fmul32x4(v26, v25), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            if ((v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v29 = f32_min_x86(f32_fma(*(float_u *)(*(uint64_u *)&g_147599c78 + 28), *(float_u *)&g_149e70d90, a1->f0x1a0_f32), 1.0f);
                a1->f0x1a0_f32 = v29;
                v30 = v_shuffle32x4(v26, v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0), v_fsub32x4(v25, v26), v26), 4, 5, 2, 3);
                v31 = v_shuffle32x4(v30, v30, 0, 1, 6, 4);
                *(uint128_t *)v24 = v31;
                v32 = (struct s_14134b150_39 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
                v33 = *(uint32_u *)&g_14ab73a8c;
                v34 = *(ptr_u *)&g_14ab73aa0;
                v35 = (void *)(v32->f0xd4_16 * v33 + *(uint64_u *)(((char *)(v34)) + (uint64_t)v32->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_e8 = v31;
                sub_145020110(((struct s_14501fd90_1 *)(v35)), &local_e8, 1);
                v36 = (struct s_14134b150_40 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
                v37 = (void *)(v36->f0xd4_16 * v33 + *(uint64_u *)(((char *)(v34)) + (uint64_t)v36->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_f8 = *(uint128_t *)v24;
                v2 = sub_145020110(((struct s_14501fd90_1 *)(v37)), &local_f8, 1);
            }
        }
    }
    return v2;
}
