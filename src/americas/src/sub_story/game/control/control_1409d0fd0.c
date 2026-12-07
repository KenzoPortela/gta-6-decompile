#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409d0fd0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_140b9a460.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/script/script_145173100.h"
#include "americas/src/sub_story/game/script/script_145173180.h"
#include "americas/src/sub_story/game/script/script_145173200.h"

void *sub_1409d0fd0(struct class_1466279e0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v9, *v10, *v12, *v15, *v18, *v22, *v26, *v30, *v31, *v37;
    float v8, v11, v19, v23, v27, v32, v40, v41;
    struct s_1409d0fd0_32 *v13;
    uint32_t v14, v36;
    struct s_1409d0fd0_33 *v16;
    struct s_1409d0fd0_34 *v17;
    uint128_t v20, v21, v24, v25, v28, v29, v33, v34;
    struct s_1409d0fd0_35 *v35;
    struct s_1409d0fd0_36 *v38;
    struct s_1409d0fd0_37 *v39;
    struct s_1409d0fd0_38 *v42;
    struct s_1409d0fd0_39 *v43;

    v1 = (void *)a1 + 560;
    v2 = (void *)sub_144da31b0(v1);
    if (v2 == NULL) {
        return v2;
    }
    v3 = (void *)a1 + 368;
    sub_1409d14c0(v3, 0);
    VCALL(v2, 3)(v2, 0xabfe6d76);
    v4 = (void *)sub_144da31b0(v1);
    sub_1409d1540(v3, 0);
    VCALL(v4, 3)(v4, 0x40dd41cc);
    v5 = (void *)sub_144da31b0(v1);
    sub_1409d14c0(v3, 1);
    VCALL(v5, 3)(v5, 0xe1b65df9);
    v6 = (void *)sub_144da31b0(v1);
    sub_1409d1540(v3, 1);
    VCALL(v6, 3)(v6, 0x49b5427);
    v7 = (void *)sub_144da31b0(v1);
    v8 = a1->f0x1b4_f32;
    if (__builtin_expect(!!(v8 > 0.0f), 0)) {
        exp2f(f32_fma(v8, 11.513367f, -11.513367f));
    }
    v9 = *(ptr_u *)v7;
    VTCALL(v9, 3)(v7, 0x9b7d5696, v9);
    v10 = (void *)sub_144da31b0(v1);
    v11 = a1->f0x1b8_f32;
    if (__builtin_expect(!!(v11 > 0.0f), 0)) {
        exp2f(f32_fma(v11, 11.513367f, -11.513367f));
    }
    v12 = *(ptr_u *)v10;
    VTCALL(v12, 3)(v10, 0x415e5c10, v12);
    v13 = (struct s_1409d0fd0_32 *)sub_144da31b0(v1);
    v14 = *(uint32_u *)&g_14ab73a8c;
    v15 = *(ptr_u *)&g_14ab73aa0;
    sub_145173180(v13->f0xd4_16 * v14 + *(uint64_u *)(v15 + (uint64_t)v13->f0x7e_8 * 0x8ad0 + 0x8ac0), a1->f0x1bc_32);
    v16 = (struct s_1409d0fd0_33 *)sub_144da31b0(v1);
    sub_1404a7e20(v16->f0xd4_16 * v14 + *(uint64_u *)(v15 + (uint64_t)v16->f0x7e_8 * 0x8ad0 + 0x8ac0), a1->f0x1c0_32);
    v17 = (struct s_1409d0fd0_34 *)sub_144da31b0(v1);
    sub_145173200(v17->f0xd4_16 * v14 + *(uint64_u *)(v15 + (uint64_t)v17->f0x7e_8 * 0x8ad0 + 0x8ac0), (void *)a1 + 384);
    v18 = (void *)sub_144da31b0(v1);
    v19 = a1->f0x1d4_f32;
    if (!(v19 > 0.0f)) {
        v20 = 0;
    } else {
        exp2f(f32_fma(v19, 11.513367f, -11.513367f));
        v20 = insert128(v21, as_u32(as_f32((uint32_t)v21) * 20000.0f), 0, 32);
    }
    VCALL(v18, 3)(v18, 0x90f5dcd7, v20);
    v22 = (void *)sub_144da31b0(v1);
    v23 = a1->f0x1d8_f32;
    if (!(v23 > 0.0f)) {
        v24 = 0;
    } else {
        exp2f(f32_fma(v23, 11.513367f, -11.513367f));
        v24 = insert128(v25, as_u32(as_f32((uint32_t)v25) * 20000.0f), 0, 32);
    }
    VCALL(v22, 3)(v22, 0xfcda80b0, v24);
    v26 = (void *)sub_144da31b0(v1);
    v27 = a1->f0x1c4_f32;
    if (!(v27 > 0.0f)) {
        v28 = 0;
    } else {
        exp2f(f32_fma(v27, 11.513367f, -11.513367f));
        v28 = insert128(v29, as_u32(as_f32((uint32_t)v29) * 20000.0f), 0, 32);
    }
    v30 = (void *)a1 + 112;
    VCALL(v26, 3)(v26, 0xb276a8d8, v28);
    v31 = (void *)sub_144da31b0(v1);
    v32 = a1->f0x1c8_f32;
    if (!(v32 > 0.0f)) {
        v33 = 0;
    } else {
        exp2f(f32_fma(v32, 11.513367f, -11.513367f));
        v33 = insert128(v34, as_u32(as_f32((uint32_t)v34) * 20000.0f), 0, 32);
    }
    VCALL(v31, 3)(v31, 0x9ee9c039, v33);
    v35 = (struct s_1409d0fd0_35 *)sub_144da31b0(v1);
    v36 = *(uint32_u *)&g_14ab73a8c;
    v37 = *(ptr_u *)&g_14ab73aa0;
    sub_145173100(v35->f0xd4_16 * v36 + *(uint64_u *)(v37 + (uint64_t)v35->f0x7e_8 * 0x8ad0 + 0x8ac0), a1->f0x1cc_32);
    v38 = (struct s_1409d0fd0_36 *)sub_144da31b0(v1);
    sub_1404a7e40(v38->f0xd4_16 * v36 + *(uint64_u *)(v37 + (uint64_t)v38->f0x7e_8 * 0x8ad0 + 0x8ac0), a1->f0x1d0_32);
    v39 = (struct s_1409d0fd0_37 *)sub_144da31b0(v1);
    v40 = a1->f0x1b0_f32;
    v41 = as_f32((as_u32(v40) & 0x7fffff) | 0x3f800000);
    sub_144e63040(v39->f0xd4_16 * v36 + *(uint64_u *)(v37 + (uint64_t)v39->f0x7e_8 * 0x8ad0 + 0x8ac0), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v40 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v41, f32_fma(v41, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v40) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    v42 = (struct s_1409d0fd0_38 *)sub_144da31b0(v1);
    sub_1404a8020(v42->f0xd4_16 * v36 + *(uint64_u *)(v37 + (uint64_t)v42->f0x7e_8 * 0x8ad0 + 0x8ac0), v30);
    v43 = (struct s_1409d0fd0_39 *)sub_144da31b0(v1);
    return sub_140b9a460(v43->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v43->f0x7e_8 * 0x8ad0 + 0x8ac0), 1.0f, a1->f0x1dc_32);
}

__regs_t sub_1409d14c0(void *a1, uint32_t a2)
{
    uint128_t xmm1;
    void *v1;
    float v2, v3;

    v1 = a1 + ((uint64_t)a2 << 3);
    v2 = *(float_u *)(v1 + 4) + *(float_u *)v1;
    v3 = as_f32((as_u32(v2) & 0x7fffff) | 0x3f800000);
    return __regs(  (uint64_t)as_u32(v3),   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2 + -1e-5f), insert128(xmm1, as_u32(f32_fma(v3, f32_fma(v3, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v2) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
}

void sub_1409d1540(void *a1, uint32_t a2)
{
    void *v1;
    float v2, v3, v4;

    v1 = a1 + ((uint64_t)a2 << 3);
    v2 = *(float_u *)(v1 + 4);
    v3 = v2 + *(float_u *)v1;
    if (v3 != 0.0f) {
        v4 = v2 / v3;
        fmodf(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f), u128(0x439d8000439d8000, 0x439d8000439d8000), insert128(0x42b40000, as_u32(f32_fma(f32_min_x86(1.0f, v4), 90.0f, 315.0f)), 0, 32)), 360.0f);
    }
    return;
}
