#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b182f0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/system/system_140b18a10.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144eddc50.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/script/script_145173100.h"
#include "americas/src/sub_story/game/script/script_145173180.h"
#include "americas/src/sub_story/game/script/script_145173280.h"
#include "americas/src/sub_story/game/script/script_1451732c0.h"
#include "americas/src/sub_story/game/script/script_145173320.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/audio/audio_1451d3b90.h"
#include "americas/src/sub_story/game/system/system_1453359e0.h"

void sub_140b182f0(struct class_1461da120 *a1, struct s_144da31b0_0 *a2)
{
    uint64_t v1;
    uint128_t v2, v4, v5, v6, v8, v10;
    struct s_140b182f0_32 *v3;
    float v7;
    struct s_140b182f0_35 *v9;
    void *v11, *v14, *v22;
    struct s_140b182f0_36 *v12;
    uint32_t v13, v21;
    struct s_140b182f0_37 *v15;
    struct s_140b182f0_38 *v16;
    struct s_140b182f0_39 *v17;
    struct s_140b182f0_40 *v18;
    struct s_140b182f0_41 *v19;
    struct s_140b182f0_42 *v20;
    struct s_140b182f0_43 *v23;
    struct s_140b182f0_44 *v24;
    struct s_140b182f0_45 *v25;
    struct s_140b182f0_46 *v26;
    struct s_140b182f0_47 *v27;
    struct s_140b182f0_48 *v28;

    v1 = sub_144da31b0(a2);
    if (v1 == sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 840)))) {
        ((__regs_t (*)(FD_ANYARGS))sub_140b18890)(a1,   &v2);
    } else {
        v2 = 0;
    }
    v3 = (struct s_140b182f0_32 *)a1->f0x2f0_64;
    if (v3 == NULL || v3->f0x8_32 != 0x68dcf72c) {
        if ((uint8_t)sub_140b187d0(((struct s_140b187d0_0 *)(*(uint64_u *)(*(uint64_u *)a1->f0x78_64 + 864)))) == 0) {
            ((void (*)(FD_ANYARGS))sub_140b187a0)(a1->f0x78_64,   &v4);
            v5 = exp2f(as_f32((uint32_t)v4) * 0.1660964f);
            ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(((char *)((void *)a1)) + 912, (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v4) + 99.0f) & v5, *(uint32_u *)&g_14aa31abc,   &v6);
            v7 = as_f32(((uint32_t)v6 & 0x7fffff) | 0x3f800000);
            v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v6) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v7, f32_fma(v7, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v6 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            v2 = insert128(v8, as_u32(as_f32((uint32_t)v8) + as_f32((uint32_t)v2)), 0, 32);
        }
    }
    if (sub_144da31b0(a2) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)a1->f0x78_64 + 1620) == 1) {
        v9 = (struct s_140b182f0_35 *)sub_144da31b0(a2);
        v10 = 0xc2c80000;
    } else {
        if (a1->f0x244_8 == 1) {
            v11 = ((char *)((void *)a1)) + 272;
            v12 = (struct s_140b182f0_36 *)sub_144da31b0(a2);
            v13 = *(uint32_u *)&g_14ab73a8c;
            v14 = *(ptr_u *)&g_14ab73aa0;
            sub_145021a20(((void *)(v12->f0xd4_16 * v13 + *(uint64_u *)(((char *)(v14)) + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(a1->f0x214_f32));
            v15 = (struct s_140b182f0_37 *)sub_144da31b0(a2);
            sub_145173180(((void *)(v15->f0xd4_16 * v13 + *(uint64_u *)(((char *)(v14)) + (uint64_t)v15->f0x7e_8 * 0x8ad0 + 0x8ac0))), a1->f0x218_32);
            v16 = (struct s_140b182f0_38 *)sub_144da31b0(a2);
            sub_1404a7e20(((void *)(v16->f0xd4_16 * v13 + *(uint64_u *)(((char *)(v14)) + (uint64_t)v16->f0x7e_8 * 0x8ad0 + 0x8ac0))), a1->f0x21c_32);
            v17 = (struct s_140b182f0_39 *)sub_144da31b0(a2);
            sub_145173280(((void *)(v17->f0xd4_16 * v13 + *(uint64_u *)(((char *)(v14)) + (uint64_t)v17->f0x7e_8 * 0x8ad0 + 0x8ac0))), 0, f32_to_i64_trunc(a1->f0x220_f32));
            v18 = (struct s_140b182f0_40 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(a2, 0);
            sub_1451732c0(((void *)(v18->f0xd4_16 * v13 + *(uint64_u *)(((char *)(v14)) + (uint64_t)v18->f0x7e_8 * 0x8ad0 + 0x8ac0))), 0, a1->f0x224_32);
            v19 = (struct s_140b182f0_41 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(a2, 0);
            sub_145173320(((void *)(v19->f0xd4_16 * v13 + *(uint64_u *)(((char *)(v14)) + (uint64_t)v19->f0x7e_8 * 0x8ad0 + 0x8ac0))), 0, a1->f0x228_32);
            v20 = (struct s_140b182f0_42 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(a2, 0);
            v21 = *(uint32_u *)&g_14ab73a8c;
            v22 = *(ptr_u *)&g_14ab73aa0;
            sub_145173280(((void *)(v20->f0xd4_16 * v21 + *(uint64_u *)(((char *)(v22)) + (uint64_t)v20->f0x7e_8 * 0x8ad0 + 0x8ac0))), 1, f32_to_i64_trunc(a1->f0x22c_f32));
            v23 = (struct s_140b182f0_43 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(a2, 1);
            sub_1451732c0(((void *)(v23->f0xd4_16 * v21 + *(uint64_u *)(((char *)(v22)) + (uint64_t)v23->f0x7e_8 * 0x8ad0 + 0x8ac0))), 1, a1->f0x230_32);
            v24 = (struct s_140b182f0_44 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(a2, 1);
            sub_145173320(((void *)(v24->f0xd4_16 * v21 + *(uint64_u *)(((char *)(v22)) + (uint64_t)v24->f0x7e_8 * 0x8ad0 + 0x8ac0))), 1, a1->f0x234_32);
            v25 = (struct s_140b182f0_45 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(a2, 1);
            sub_145020b00(((void *)(v25->f0xd4_16 * v21 + *(uint64_u *)(((char *)(v22)) + (uint64_t)v25->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(a1->f0x238_f32));
            v26 = (struct s_140b182f0_46 *)sub_144da31b0(a2);
            sub_145173100(((void *)(v26->f0xd4_16 * v21 + *(uint64_u *)(((char *)(v22)) + (uint64_t)v26->f0x7e_8 * 0x8ad0 + 0x8ac0))), a1->f0x23c_32);
            v27 = (struct s_140b182f0_47 *)sub_144da31b0(a2);
            sub_1404a7e40(((void *)(v27->f0xd4_16 * v21 + *(uint64_u *)(((char *)(v22)) + (uint64_t)v27->f0x7e_8 * 0x8ad0 + 0x8ac0))), a1->f0x240_32);
            v28 = (struct s_140b182f0_48 *)sub_144da31b0(a2);
            sub_1404a8020(((void *)(v28->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v28->f0x7e_8 * 0x8ad0 + 0x8ac0))), v11);
            a1->f0x244_8 = 0;
        }
        v9 = (struct s_140b182f0_35 *)sub_144da31b0(a2);
        v10 = insert128(v2, as_u32(as_f32((uint32_t)v2) + a1->f0x210_f32), 0, 32);
    }
    sub_144e63040(((void *)(v9->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0))), v10); return;
}

void sub_140b187a0(struct s_144eddc50_0 *a1)
{
    struct s_140b18800_0 *v1;

    v1 = (struct s_140b18800_0 *)sub_1453359e0(a1);
    if (v1 != NULL) {
        sub_140b18800(v1); return;
    }
    return;
}

int8_t sub_140b187d0(struct s_140b187d0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_144e66270(a1->f0x30_32);
        v1 = ((uint32_t)v2 != 0xc76f5bda) & ((uint32_t)v2 != 0);
    }
    return v1;
}

void sub_140b18800(struct s_140b18800_0 *a1)
{
    uint32_t v1, v3;
    uint16_t v2;
    void *v4;
    uint128_t v5;

    v1 = a1->f0x64_32;
    if (v1 != 5) {
        if (v1 == 4) {
            v2 = a1->f0x60_16;
            if ((uint8_t)sub_1451cca70(v2) != 0) goto L_b7;
            v3 = a1->f0x64_32;
        } else {
            v3 = v1;
        }
        if (v3 - 2 >= 4 || a1->f0x72_8 != 1) {
            return;
        }
    }
L_b7:
    v4 = ((char *)((void *)a1)) + 16;
    v5 = sub_1401275d0(((struct s_1401273a0_0 *)(v4)));
    if (0.15000000596046448 >= as_f64((uint64_t)v5) - as_f64((uint64_t)sub_1401275f0(((struct s_1401273a0_0 *)(v4))))) {
        return;
    }
    return;
}

__regs_t sub_140b18890(struct class_1461da120 *a1)
{
    uint128_t xmm3;
    uint128_t v1, v8;
    struct s_140b18890_32 *v2;
    float v3, v4, v6, v7, v10, v11;
    double v5, v9;

    v1 = ((struct class_1461da120 *)(a1))->vf17();
    v2 = (struct s_140b18890_32 *)a1->f0x328_64;
    v3 = v2->f0x8_f32;
    if (!(v3 > 0.0f)) {
        v4 = 1.0f;
    } else {
        v5 = as_f64((uint64_t)v1) - f64_max_x86(0.0, (double)v2->f0x18_f32);
        v6 = (float)v5 / v3;
        v4 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 592)), ~insert128(insert128(v1, as_u64(v5), 0, 64), (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32)));
        xmm3 = __clobbered_xmm3;
    }
    v7 = v2->f0x10_f32;
    if (v7 > 0.0f) {
        v8 = sub_140b18a10(a1);
        v9 = as_f64((uint64_t)v1) + (double)v7 - as_f64((uint64_t)v8) + a1->f0x80_f64;
        v10 = (float)v9 / v7;
        v4 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 648)), ~insert128(insert128(v1, as_u64(v9), 0, 64), (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32))) * v4;
        xmm3 = __clobbered_xmm3;
    }
    v11 = as_f32((as_u32(v4) & 0x7fffff) | 0x3f800000);
    return __regs(  (uint64_t)as_u32(v11),   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + -1e-5f), insert128(xmm3, as_u32(f32_fma(v11, f32_fma(v11, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v4) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
}
