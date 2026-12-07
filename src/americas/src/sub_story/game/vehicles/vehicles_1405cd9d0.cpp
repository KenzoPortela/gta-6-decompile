#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd9d0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/script/script_1451730b0.h"
#include "americas/src/sub_story/game/peds/peds_145315c90.h"
#include "americas/src/sub_story/game/peds/peds_145316360.h"
#include "americas/src/sub_story/game/peds/peds_145316380.h"
#include "americas/src/sub_story/game/peds/peds_1453163a0.h"

void sub_1405cd9d0(struct s_1405cd9d0_0 *a1, void *a2, struct s_1405cda30_1 *a3, struct s_1405cdcb0_2 *a4)
{
    uint128_t local_38;

    sub_1405cda30(a1, a3);
    local_38 = *(uint128_t *)a2;
    VCALL(a1, 35)(a1, a3, &local_38);
    sub_1405cdcb0(((struct s_1405cdcb0_0 *)(a1)), a3, a4);
    return;
}

void sub_1405cda30(struct s_1405cda30_0 *a1, struct s_1405cda30_1 *a2)
{
    uint32_t v1;
    float v2, v3, v4, v6, v7, v8, v9, v11;
    uint128_t v5, v10, v12;

    v1 = *(uint32_u *)(g_14aa31a7c + ((uint64_t)a1->f0xa84_32 << 5));
    VCALL(a1, 34)(a1, a2, v1);
    v2 = a2->f0x28_f32;
    v3 = v2 * 5e-5f;
    v4 = as_f32((as_u32(v3) & 0x7fffff) | 0x3f800000);
    ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(((char *)((void *)a1)) + 400, (uint128_t)(uint32_t)-(int32_t)(0.0f < v2) & insert128(__clobbered_xmm4, as_u32(f32_fma(0.08685557f, f32_fma(v4, f32_fma(v4, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v3) >> 23) - 127) + -1.6749035f), 1.0f)), 0, 32), v1,   &v5);
    if (!(as_f32((uint32_t)v5) > 0.0f)) {
        v6 = 0.0f;
    } else {
        v6 = as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v5), 11.513367f, -11.513367f)))) * 20000.0f;
    }
    a2->f0x28_f32 = v6;
    v7 = a2->f0x24_f32;
    v8 = v7 * 5e-5f;
    v9 = as_f32((as_u32(v8) & 0x7fffff) | 0x3f800000);
    ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(((char *)((void *)a1)) + 416, insert128(0x3db1e155, as_u32(f32_fma(f32_fma(v9, f32_fma(v9, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v8) >> 23) - 127) + -1.6749035f), 0.08685557f, 1.0f)), 0, 32) & (uint128_t)(uint32_t)-(int32_t)(0.0f < v7), v1,   &v10);
    if (!(as_f32((uint32_t)v10) > 0.0f)) {
        v11 = 0.0f;
    } else {
        v11 = as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v10), 11.513367f, -11.513367f)))) * 20000.0f;
    }
    a2->f0x24_f32 = v11;
    ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(((char *)((void *)a1)) + 432, a2->f0x30_32, v1,   &v12);
    a2->f0x30_32 = v12;
    return;
}

uint64_t class_14631efb0::vf34(void *a2, uint32_t a3)
{
    sub_145315c90(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 2824)), a2, a3);
    sub_145315c90(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 2880)), a2, a3);
    sub_145315c90(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 2936)), a2, a3);
    sub_145315c90(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 2992)), a2, a3);
    sub_145315c90(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3048)), a2, a3);
    sub_145315c90(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3104)), a2, a3);
    sub_145315c90(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3160)), a2, a3);
    sub_145315c90(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3216)), a2, a3);
    return sub_145315c90(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3272)), a2, a3);
}

void sub_1405cdcb0(struct s_1405cdcb0_0 *a1, struct s_1405cdcb0_1 *a2, struct s_1405cdcb0_2 *a3)
{
    void *v1, *v5, *v16, *v18, *v22, *v33;
    struct s_1405cdcb0_32 *v2;
    uint128_t v3, v20;
    uint32_t v4, v15, v21, v32;
    struct s_1405cdcb0_33 *v6;
    struct s_1405cdcb0_34 *v7;
    float v8, v10, v25, v27;
    struct s_1405cdcb0_38 *v9;
    uint16_t v11, v28;
    struct s_1405cdcb0_39 *v12;
    struct s_1405cdcb0_40 *v13;
    struct s_1405cdcb0_41 *v14;
    struct s_1405cdcb0_42 *v17;
    struct s_1405cdcb0_35 *v19;
    struct s_1405cdcb0_36 *v23;
    struct s_1405cdcb0_37 *v24;
    struct s_1405cdcb0_43 *v26;
    struct s_1405cdcb0_44 *v29;
    struct s_1405cdcb0_45 *v30;
    struct s_1405cdcb0_46 *v31;
    struct s_1405cdcb0_47 *v34;

    v1 = ((char *)((void *)a1)) + 8;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0) {
        if (a2->f0x2c_f32 >= 0.9f || (a1->f0xa8d_8 & 0x40) == 0) {
            v2 = (struct s_1405cdcb0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            v3 = a3->f0x0_32;
        } else {
            v2 = (struct s_1405cdcb0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            v3 = 0xc2c80000;
        }
        v4 = *(uint32_u *)&g_14ab73a8c;
        v5 = *(ptr_u *)&g_14ab73aa0;
        sub_144e63040(((void *)(v2->f0xd4_16 * v4 + *(uint64_u *)(((char *)(v5)) + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0))), v3);
        v6 = (struct s_1405cdcb0_33 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        sub_145020b00(((void *)(v6->f0xd4_16 * v4 + *(uint64_u *)(((char *)(v5)) + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(a3->f0x4_f32));
        v7 = (struct s_1405cdcb0_34 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        sub_145021a20(((void *)(v7->f0xd4_16 * v4 + *(uint64_u *)(((char *)(v5)) + (uint64_t)v7->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(a3->f0x8_f32));
        if ((int8_t)a1->f0xa8d_8 < 0) {
            v8 = a2->f0x2c_f32;
        } else {
            v8 = 1.0f;
        }
        v9 = (struct s_1405cdcb0_38 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        v10 = as_f32((uint32_t)as_u128(exp2f((float)(int32_t)(int16_t)a1->f0xa88_16 * 0.00083333335f))) * v8;
        v11 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(log10f(v10))) * 3986.3137f);
        sub_1450c2bf0(((void *)(v9->f0xd4_16 * v4 + *(uint64_u *)(((char *)(v5)) + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0))), v11);
        v12 = (struct s_1405cdcb0_39 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        sub_1451730b0(((void *)(v12->f0xd4_16 * v4 + *(uint64_u *)(((char *)(v5)) + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x30_32);
        v13 = (struct s_1405cdcb0_40 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        sub_145316360(((struct s_140bb6770_0 *)(v13->f0xd4_16 * v4 + *(uint64_u *)(((char *)(v5)) + (uint64_t)v13->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x3c_8 ^ 1);
        v14 = (struct s_1405cdcb0_41 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        v15 = *(uint32_u *)&g_14ab73a8c;
        v16 = *(ptr_u *)&g_14ab73aa0;
        sub_145316380(((struct s_140bb6770_0 *)(v14->f0xd4_16 * v15 + *(uint64_u *)(((char *)(v16)) + (uint64_t)v14->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x3d_8 ^ 1);
        v17 = (struct s_1405cdcb0_42 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        sub_1453163a0(((struct s_1453163a0_0 *)(v17->f0xd4_16 * v15 + *(uint64_u *)(((char *)(v16)) + (uint64_t)v17->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x3e_8);
    }
    v18 = ((char *)((void *)a1)) + 16;
    if (sub_144da31b0(((struct s_140837590_37 *)(v18))) == 0) {
        return;
    }
    if (a2->f0x2c_f32 >= 0.9f || (a1->f0xa8d_8 & 0x40) == 0) {
        v19 = (struct s_1405cdcb0_35 *)sub_144da31b0(((struct s_140837590_37 *)(v18)));
        v20 = a3->f0xc_32;
    } else {
        v19 = (struct s_1405cdcb0_35 *)sub_144da31b0(((struct s_140837590_37 *)(v18)));
        v20 = 0xc2c80000;
    }
    v21 = *(uint32_u *)&g_14ab73a8c;
    v22 = *(ptr_u *)&g_14ab73aa0;
    sub_144e63040(((void *)(v19->f0xd4_16 * v21 + *(uint64_u *)(((char *)(v22)) + (uint64_t)v19->f0x7e_8 * 0x8ad0 + 0x8ac0))), v20);
    v23 = (struct s_1405cdcb0_36 *)sub_144da31b0(((struct s_140837590_37 *)(v18)));
    sub_145020b00(((void *)(v23->f0xd4_16 * v21 + *(uint64_u *)(((char *)(v22)) + (uint64_t)v23->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(a3->f0x10_f32));
    v24 = (struct s_1405cdcb0_37 *)sub_144da31b0(((struct s_140837590_37 *)(v18)));
    sub_145021a20(((void *)(v24->f0xd4_16 * v21 + *(uint64_u *)(((char *)(v22)) + (uint64_t)v24->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(a3->f0x14_f32));
    if ((int8_t)a1->f0xa8d_8 < 0) {
        v25 = a2->f0x2c_f32;
    } else {
        v25 = 1.0f;
    }
    v26 = (struct s_1405cdcb0_43 *)sub_144da31b0(((struct s_140837590_37 *)(v18)));
    v27 = as_f32((uint32_t)as_u128(exp2f((float)(int32_t)(int16_t)a1->f0xa88_16 * 0.00083333335f))) * v25;
    v28 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(log10f(v27))) * 3986.3137f);
    sub_1450c2bf0(((void *)(v26->f0xd4_16 * v21 + *(uint64_u *)(((char *)(v22)) + (uint64_t)v26->f0x7e_8 * 0x8ad0 + 0x8ac0))), v28);
    v29 = (struct s_1405cdcb0_44 *)sub_144da31b0(((struct s_140837590_37 *)(v18)));
    sub_1451730b0(((void *)(v29->f0xd4_16 * v21 + *(uint64_u *)(((char *)(v22)) + (uint64_t)v29->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x30_32);
    v30 = (struct s_1405cdcb0_45 *)sub_144da31b0(((struct s_140837590_37 *)(v18)));
    sub_145316360(((struct s_140bb6770_0 *)(v30->f0xd4_16 * v21 + *(uint64_u *)(((char *)(v22)) + (uint64_t)v30->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x3c_8 ^ 1);
    v31 = (struct s_1405cdcb0_46 *)sub_144da31b0(((struct s_140837590_37 *)(v18)));
    v32 = *(uint32_u *)&g_14ab73a8c;
    v33 = *(ptr_u *)&g_14ab73aa0;
    sub_145316380(((struct s_140bb6770_0 *)(v31->f0xd4_16 * v32 + *(uint64_u *)(((char *)(v33)) + (uint64_t)v31->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x3d_8 ^ 1);
    v34 = (struct s_1405cdcb0_47 *)sub_144da31b0(((struct s_140837590_37 *)(v18)));
    sub_1453163a0(((struct s_1453163a0_0 *)(v34->f0xd4_16 * v32 + *(uint64_u *)(((char *)(v33)) + (uint64_t)v34->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x3e_8); return;
}
