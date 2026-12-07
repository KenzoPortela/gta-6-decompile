#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1403979d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_140639000.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/peds/peds_141515590.h"
#include "americas/src/sub_story/game/scene/scene_14412e680.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144da3250.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/system/system_144ebf5b0.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/peds/peds_144fe4760.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/task/ai_145042a10.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1451a7ac0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/network/network_145232ac0.h"
#include "americas/src/sub_story/game/network/network_145232b10.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/renderer/renderer_145350910.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"
#include "americas/src/sub_story/game/scene/scene_1456b6e40.h"

void class_1465a9710::vf2()
{
    uint32_t v1, v10, v13;
    struct s_1403979d0_33 *v2;
    uint64_t v3;
    void *v4;
    struct s_1401d89d0_1 *v5;
    struct s_1403979d0_34 *v6;
    struct s_1403979d0_35 *v7;
    struct s_1403979d0_36 *v8;
    struct s_1403979d0_37 *v9;
    struct s_1403979d0_40 *v11;
    struct s_1403979d0_41 *v12;
    uint8_t local_20[4];
    uint32_t local_1c;

    sub_140397b40(this);
    sub_140398410(this);
    sub_140397c60(this);
    this->f0x294_32 = 0;
    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_1403979d0_33 *)sub_144f3a1d0(v1);
    if (v2 != NULL) {
        if (v2->f0x1490_16 != 0) {
            v3 = 0;
            do {
                v4 = *(ptr_u *)(v2->f0x1488_64 + (v3 << 3));
                v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
                if (v5 == NULL) goto continue_b10;
                v6 = (struct s_1403979d0_34 *)sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)(v4)) + 128)), v5);
                if (v6 == NULL) goto continue_b10;
                v7 = (struct s_1403979d0_35 *)sub_144eaa5a0(v6->f0x9c_32);
                if (v7 == NULL) goto continue_b10;
                v8 = (struct s_1403979d0_36 *)v7->f0x28_64;
                if (v8 == NULL) goto continue_b10;
                v9 = (struct s_1403979d0_37 *)v8->f0x28_64;
                if (v9 != NULL && (*(uint8_t *)(v9->f0x10_64 + 840) & 0x10) != 0) {
                    this->f0x294_32 = this->f0x294_32 + 1;
                }
            continue_b10:
                v3 = v3 + 1;
            } while (v3 < v2->f0x1490_16);
        }
    }
    v10 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v11 = (struct s_1403979d0_40 *)sub_144dd7540(v10);
    if (v11 != NULL) {
        v12 = (struct s_1403979d0_41 *)v11->f0x898_64;
        if (((v12 == NULL) | ((v11->f0x10_8 & 0x20) == 0)) == 0) {
            local_1c = 0;
            sub_144ebf5b0(((void *)(sub_14506c3d0(v12->f0x9c_32))), &local_1c, local_20);
            if (0.9f >= as_f32(local_1c)) {
                sub_140398340(this);
            }
        }
    }
    v13 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    if ((uint8_t)sub_144f47310(v13, 1) == 0) {
        if (this->f0x299_8 == 1) {
            ((void (*)(FD_ANYARGS))sub_1456b6e40)(this, 1);
            this->f0x299_8 = 0;
        }
    }
    return;
}

void sub_140397b40(struct class_1465a9710 *a1)
{
    sub_145232ac0(a1, 0);
    sub_145232ac0(a1, 1);
    sub_145232ac0(a1, 2);
    sub_145232ac0(a1, 3);
    sub_145232ac0(a1, 4);
    sub_145232ac0(a1, 5);
    sub_145232ac0(a1, 6);
    sub_145232ac0(a1, 7);
    sub_145232ac0(a1, 8);
    sub_145232ac0(a1, 9);
    sub_145232ac0(a1, 10); return;
}

void sub_140397be0(struct class_1465a9710 *a1, void *a2, uint8_t a3)
{
    struct s_140397be0_32 *v1;
    uint32_t v2, v3;
    uint32_t local_30;
    uint32_t local_2c;

    local_30 = 0;
    v1 = (struct s_140397be0_32 *)a1->f0x40_64;
    v2 = v1->f0xa8_32;
    if ((uint8_t)sub_145042a10(((struct s_140467af0_32 *)(VCALL(v1, 20)(v1, 0))), v2, a3, &local_30) == 0) {
        sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        sub_1408490d0(&local_2c);
        v3 = local_2c;
    } else {
        v3 = local_30;
    }
    *(uint32_u *)a2 = v3 != 0 ? v3 : 0xeb6ba3ff;
    return;
}

void sub_140397c60(struct class_1465a9710 *a1)
{
    uint32_t v1, v2, v7, v8;
    uint128_t v3, v6;
    float v4, v5;
    void *v9;
    uint8_t local_71[1];
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];

    if (a1->f0x240_8 != 1) {
        return;
    }
    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if (sub_144e63d10(v1) == 0) {
        return;
    }
    v2 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if ((*(uint8_t *)(sub_144e63d10(v2) + 564) & 0x40) != 0) {
        return;
    }
    if ((int32_t)sub_144e7c6e0(((void *)(a1->f0x40_64))) > 2) {
        return;
    }
    v3 = sub_1450da030(*(uint32_u *)&g_14aa48904, *(uint32_u *)&g_14aa48908);
    local_6c = 0;
    local_70 = 0;
    local_68 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
    sub_144dc3790(&local_68, local_58);
    sub_1450da860(((struct s_1401a2b20_0 *)(local_48)), local_58, local_71, &local_6c, ((uint64_t)(&local_70)));
    v4 = as_f32(local_6c);
    v5 = f32_max_x86(as_f32((uint32_t)v3), v4);
    v6 = insert128(v3, as_u32(v5), 0, 32);
    if (v5 > 0.0f) {
        sub_14412e680(a1, v6, as_f32((uint32_t)v3) > v4, local_70);
    } else {
        sub_140397e10(a1);
        *(uint8_t *)&g_1499f9d6c = *(uint8_t *)&g_1499f9d6c | 2;
    }
    sub_140398020(a1);
    v7 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if ((uint8_t)sub_144e72530(v7) != 0) {
        return;
    }
    v8 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if ((uint8_t)sub_144f47310(v8, 1) != 0) {
        a1->f0x299_8 = 1;
        sub_140398870(a1);
    } else {
        v9 = ((char *)((void *)a1)) + 612;
        if (((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(v9, 1)   != 0) {
            a1->f0x299_8 = 0;
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v9))))), 1, 0x7585d45d);
        }
    }
    return;
}

void sub_140397e10(struct class_1465a9710 *a1)
{
    void *v1, *v3, *v5;
    struct s_140397e10_32 *v2;
    struct s_140397e10_33 *v4;
    struct s_140397e10_34 *v6;

    v1 = ((char *)((void *)a1)) + 580;
    v2 = (struct s_140397e10_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v2 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0) + v2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = f32_to_i32_trunc(*(float_u *)(g_1499f9d50 + ((uint64_t)*(uint8_t *)&g_1499f9d5c << 2)) * 1000.0f);
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v1))))), 1, 0x7585d45d);
    }
    v3 = ((char *)((void *)a1)) + 588;
    v4 = (struct s_140397e10_33 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
    if (v4 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0) + v4->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = f32_to_i32_trunc(*(float_u *)(g_1499f9d50 + ((uint64_t)*(uint8_t *)&g_1499f9d5c << 2)) * 1000.0f);
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v3))))), 1, 0x7585d45d);
    }
    v5 = ((char *)((void *)a1)) + 596;
    v6 = (struct s_140397e10_34 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
    if (v6 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0) + v6->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = f32_to_i32_trunc(*(float_u *)(g_1499f9d50 + ((uint64_t)*(uint8_t *)&g_1499f9d5c << 2)) * 1000.0f);
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v5))))), 1, 0x7585d45d); return;
    }
    return;
}

void sub_140397fb0(struct class_1465a9710 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140398010(a1, a2);
    *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 168) = v1;
    if (((a2 != 0) | (v1 != 0)) == 0) {
        a1->f0xa8_64 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0xae23fda, 87)));
    }
    return;
}

uint64_t sub_140398010(struct class_1465a9710 *a1, uint32_t a2)
{
    return sub_140398370(a2, *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 2) + 112));
}

void sub_140398020(struct class_1465a9710 *a1)
{
    uint128_t xmm8;
    uint32_t v1, v5;
    uint64_t v2;
    struct s_140398020_34 *v3;
    uint8_t v4;
    float v6, v15, v18, v21, v22;
    bool v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v16;
    void *v17;
    struct s_140398020_35 *v19;
    struct s_140398020_32 *v20;
    uint32_t local_40c;
    uint128_t local_408;
    uint8_t local_3f8[16];
    uint128_t local_3e8;
    uint8_t local_3d8[752];
    uint8_t local_5e[29];

    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return;
    }
    v2 = sub_140398330(a1->f0x84_32);
    v3 = (struct s_140398020_34 *)a1->f0xd0_64;
    if (v3 == NULL) {
        v4 = 1;
    } else {
        v5 = (uint32_t)sub_144e66270(v3->f0x58_32);
        v4 = (v5 == 0xe38fcf16) | (v5 == 0);
    }
    local_40c = 0;
    sub_1450c5b80(0, &local_40c);
    if (v4 != 0) {
        sub_140398340(a1);
        return;
    }
    if ((uint8_t)v2 != 1) {
        sub_140398340(a1);
        return;
    }
    v6 = as_f32(local_40c);
    v7 = f32_unordered(v6, 1.0f);
    if (f32_lessgreater(v6, 1.0f) || v7) {
        local_408 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
        sub_144dc3790(&local_408, local_3f8);
        sub_144fe4760(&local_3e8, ((struct s_140014c20_0 *)(local_3f8)), 3);
        v8 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 80);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v8, local_3e8), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12)), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_1499f9e50)), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))));
        v16 = exp2f(v15 * 0.1660964f);
        v17 = ((char *)((void *)a1)) + 604;
        v18 = as_f32(-(int32_t)(0.0f <= v15 + 99.0f) & (uint32_t)v16) * (1.0f - as_f32(local_40c));
        v19 = (struct s_140398020_35 *)sub_144da31b0(((struct s_140837590_37 *)(v17)));
        if (v19 == NULL) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
            v20 = (struct s_140398020_32 *)a1->f0x40_64;
            *(uint64_u *)&local_3d8[744] = VCALL(v20, 20)(v20, 0);
            *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x80;
            v21 = as_f32((as_u32(v18) & 0x7fffff) | 0x3f800000);
            *(uint32_u *)&local_3d8[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18 + -1e-5f), insert128(xmm8, as_u32(f32_fma(v21, f32_fma(v21, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v18) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(a1->f0xd0_64 + 88), ((struct s_140094bc0_1 *)(v17)), local_3d8, 1);
            sub_144de1380(local_5e);
            return;
        }
        v22 = as_f32((as_u32(v18) & 0x7fffff) | 0x3f800000);
        sub_144e63040(((void *)(v19->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v19->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18 + -1e-5f), insert128(xmm8, as_u32(f32_fma(v22, f32_fma(v22, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v18) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
        return;
    }
    sub_140398340(a1);
    return;
}

int8_t sub_140398330(uint32_t a1)
{
    return a1 != 0xeb6ba3ff;
}

void sub_140398340(struct class_1465a9710 *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 604)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d); return;
    }
    return;
}

uint64_t sub_140398370(uint32_t a1, uint32_t a2)
{
    struct s_1451e3ff0_1 *v1;
    int32_t v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v5;
    uint32_t local_34;

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)(g_1499f9c30 + (uint64_t)a1 * 24)));
    v2 = (uint32_t)sub_145352f90(v1);
    if (v2 < 1) {
        v3 = 0xffffffff;
        return ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v3, 87)));
    }
    if (v1 == NULL) {
        v3 = 0xffffffff;
        return ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v3, 87)));
    }
    v4 = 0;
    v5 = (uint32_t)(v2 - 1);
    do {
        v6 = (uint32_t)(v4 + v5) >> 1;
        v7 = (uint32_t)sub_145352f70(v1, v6);
        if (v7 < a2) {
            v4 = v6 + 1;
        } else {
            if (v7 <= a2) {
                sub_1451e3fc0(&local_34, v1, v6);
                v3 = local_34;
                return ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v3, 87)));
            }
            v5 = v6 - 1;
        }
    } while ((int32_t)v4 <= (int32_t)v5);
    v3 = 0xffffffff;
    return ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v3, 87)));
}

void sub_140398410(struct class_1465a9710 *a1)
{
    uint64_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37,
        v39, v41, v43;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38,
        v40, v42, v44;
    uint32_t local_3c;

    local_3c = 0;
    v1 = ((uint64_t)(sub_145232b10(((struct s_140398020_34 *)(a1->f0xa8_64)), &local_3c)));
    if (v1 != 0) {
        v2 = local_3c;
        if (v2 != 0) {
            v3 = 0;
            do {
                v4 = *(uint32_u *)(v1 + (v3 << 2));
                if (v4 != 0xa5948fc5) {
                    sub_1406f8ab0(((struct class_1465fb480 *)(a1->f0x40_64)), v4, 1.0f);
                }
                v3 = v3 + 1;
            } while (v3 < v2);
        }
    }
    local_3c = 0;
    v5 = ((uint64_t)(sub_145232b10(((struct s_140398020_34 *)(a1->f0xb0_64)), &local_3c)));
    if (v5 != 0) {
        v6 = local_3c;
        if (v6 != 0) {
            v7 = 0;
            do {
                v8 = *(uint32_u *)(v5 + (v7 << 2));
                if (v8 != 0xa5948fc5) {
                    sub_1406f8ab0(((struct class_1465fb480 *)(a1->f0x40_64)), v8, 1.0f);
                }
                v7 = v7 + 1;
            } while (v7 < v6);
        }
    }
    local_3c = 0;
    v9 = ((uint64_t)(sub_145232b10(((struct s_140398020_34 *)(a1->f0xb8_64)), &local_3c)));
    if (v9 != 0) {
        v10 = local_3c;
        if (v10 != 0) {
            v11 = 0;
            do {
                v12 = *(uint32_u *)(v9 + (v11 << 2));
                if (v12 != 0xa5948fc5) {
                    sub_1406f8ab0(((struct class_1465fb480 *)(a1->f0x40_64)), v12, 1.0f);
                }
                v11 = v11 + 1;
            } while (v11 < v10);
        }
    }
    local_3c = 0;
    v13 = ((uint64_t)(sub_145232b10(((struct s_140398020_34 *)(a1->f0xc0_64)), &local_3c)));
    if (v13 != 0) {
        v14 = local_3c;
        if (v14 != 0) {
            v15 = 0;
            do {
                v16 = *(uint32_u *)(v13 + (v15 << 2));
                if (v16 != 0xa5948fc5) {
                    sub_1406f8ab0(((struct class_1465fb480 *)(a1->f0x40_64)), v16, 1.0f);
                }
                v15 = v15 + 1;
            } while (v15 < v14);
        }
    }
    local_3c = 0;
    v17 = ((uint64_t)(sub_145232b10(((struct s_140398020_34 *)(a1->f0xc8_64)), &local_3c)));
    if (v17 != 0) {
        v18 = local_3c;
        if (v18 != 0) {
            v19 = 0;
            do {
                v20 = *(uint32_u *)(v17 + (v19 << 2));
                if (v20 != 0xa5948fc5) {
                    sub_1406f8ab0(((struct class_1465fb480 *)(a1->f0x40_64)), v20, 1.0f);
                }
                v19 = v19 + 1;
            } while (v19 < v18);
        }
    }
    local_3c = 0;
    v21 = ((uint64_t)(sub_145232b10(((struct s_140398020_34 *)(a1->f0xd0_64)), &local_3c)));
    if (v21 != 0) {
        v22 = local_3c;
        if (v22 != 0) {
            v23 = 0;
            do {
                v24 = *(uint32_u *)(v21 + (v23 << 2));
                if (v24 != 0xa5948fc5) {
                    sub_1406f8ab0(((struct class_1465fb480 *)(a1->f0x40_64)), v24, 1.0f);
                }
                v23 = v23 + 1;
            } while (v23 < v22);
        }
    }
    local_3c = 0;
    v25 = ((uint64_t)(sub_145232b10(((struct s_140398020_34 *)(a1->f0xd8_64)), &local_3c)));
    if (v25 != 0) {
        v26 = local_3c;
        if (v26 != 0) {
            v27 = 0;
            do {
                v28 = *(uint32_u *)(v25 + (v27 << 2));
                if (v28 != 0xa5948fc5) {
                    sub_1406f8ab0(((struct class_1465fb480 *)(a1->f0x40_64)), v28, 1.0f);
                }
                v27 = v27 + 1;
            } while (v27 < v26);
        }
    }
    local_3c = 0;
    v29 = ((uint64_t)(sub_145232b10(((struct s_140398020_34 *)(a1->f0xe0_64)), &local_3c)));
    if (v29 != 0) {
        v30 = local_3c;
        if (v30 != 0) {
            v31 = 0;
            do {
                v32 = *(uint32_u *)(v29 + (v31 << 2));
                if (v32 != 0xa5948fc5) {
                    sub_1406f8ab0(((struct class_1465fb480 *)(a1->f0x40_64)), v32, 1.0f);
                }
                v31 = v31 + 1;
            } while (v31 < v30);
        }
    }
    local_3c = 0;
    v33 = ((uint64_t)(sub_145232b10(((struct s_140398020_34 *)(a1->f0xe8_64)), &local_3c)));
    if (v33 != 0) {
        v34 = local_3c;
        if (v34 != 0) {
            v35 = 0;
            do {
                v36 = *(uint32_u *)(v33 + (v35 << 2));
                if (v36 != 0xa5948fc5) {
                    sub_1406f8ab0(((struct class_1465fb480 *)(a1->f0x40_64)), v36, 1.0f);
                }
                v35 = v35 + 1;
            } while (v35 < v34);
        }
    }
    local_3c = 0;
    v37 = ((uint64_t)(sub_145232b10(((struct s_140398020_34 *)(a1->f0xf0_64)), &local_3c)));
    if (v37 != 0) {
        v38 = local_3c;
        if (v38 != 0) {
            v39 = 0;
            do {
                v40 = *(uint32_u *)(v37 + (v39 << 2));
                if (v40 != 0xa5948fc5) {
                    sub_1406f8ab0(((struct class_1465fb480 *)(a1->f0x40_64)), v40, 1.0f);
                }
                v39 = v39 + 1;
            } while (v39 < v38);
        }
    }
    local_3c = 0;
    v41 = ((uint64_t)(sub_145232b10(((struct s_140398020_34 *)(a1->f0xf8_64)), &local_3c)));
    if (v41 == 0) {
        return;
    }
    v42 = local_3c;
    if (v42 == 0) {
        return;
    }
    v43 = 0;
    do {
        v44 = *(uint32_u *)(v41 + (v43 << 2));
        if (v44 != 0xa5948fc5) {
            sub_1406f8ab0(((struct class_1465fb480 *)(a1->f0x40_64)), v44, 1.0f);
        }
        v43 = v43 + 1;
    } while (v43 < v42);
    return;
}

void sub_140398870(struct class_1465a9710 *a1)
{
    struct s_140398870_32 *v1;
    uint32_t v2;
    struct s_141515590_0 *v3;
    float v4, v9, v10;
    uint128_t v5, v6, v8, v11;
    void *v7, *v12;
    struct s_140398a90_0 *v13;
    uint64_t local_70;
    uint8_t local_68[16];
    uint32_t local_58;

    v1 = (struct s_140398870_32 *)sub_140398a30(((struct class_1465fb480 *)(a1->f0x40_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v3 = (struct s_141515590_0 *)sub_145007090(v2);
    if (v3 == NULL) {
        return;
    }
    sub_1451a97c0(v3, &local_58, 4);
    v4 = as_f32(local_58);
    v5 = v_select32x4(insert128(0x3ecccccd, (uint32_t)-(int32_t)(0.4f < v4), 0, 32), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (v4 > 0.4f) {
        v6 = 0x3f800000;
    } else {
        v6 = 0x3a83126f;
    }
    v7 = ((char *)((void *)a1)) + 620;
    sub_144ef0d70(((struct s_14007b770_0 *)(v7)), v5, v6);
    ((int8_t (*)(FD_ANYARGS))sub_145350910)(v7, v4, *(uint32_u *)&g_149f13f40,   &v8);
    v9 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_1499f9e88)), v8));
    v10 = as_f32((as_u32(v9) & 0x7fffff) | 0x3f800000);
    v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v10, f32_fma(v10, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v9) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    sub_141515590(v3, local_68, 4);
    sub_145213fe0((uint8_t)v1->f0x98_32, v1->f0x9c_32, ((struct s_140196350_32 *)(&local_70)));
    v12 = ((char *)((void *)a1)) + 612;
    v13 = (struct s_140398a90_0 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    sub_140398a90(v13, ((struct s_140837590_37 *)(v12)), local_70, local_68, (uint32_t)v8, (uint32_t)v11);
    return;
}

uint64_t sub_140398a30(struct s_144da3250_0 *a1)
{
    uint32_t v1;
    struct s_140398a30_33 *v2;
    uint64_t v3;
    struct s_140398a30_34 *v4;
    struct s_140398a30_35 *v5;

    v1 = *(uint32_u *)(sub_144da3240(a1) + 156);
    v2 = (struct s_140398a30_33 *)sub_1450bd950(v1);
    if (v2 == NULL) {
        v3 = 0;
        return ((uint64_t)(sub_1450dd360(v3)));
    }
    v4 = (struct s_140398a30_34 *)v2->f0x2148_64;
    if (v4 != NULL) {
        v3 = v4->f0x359b0_64;
        return ((uint64_t)(sub_1450dd360(v3)));
    }
    v5 = (struct s_140398a30_35 *)sub_145491cc0(v2->f0x330_32, v2->f0x334_8);
    if (v5 != NULL) {
        v3 = v5->f0xf8_64;
        return ((uint64_t)(sub_1450dd360(v3)));
    }
    v3 = 0;
    return ((uint64_t)(sub_1450dd360(v3)));
}

void sub_140398a90(struct s_140398a90_0 *a1, struct s_144da31b0_0 *a2, uint64_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v12, v13;
    struct s_1409519a0_0 *v3;
    struct s_1404a7680_0 *v4;
    uint64_t v5, v6, v9;
    void *v7, *v8, *v16, *v18;
    struct s_140398a90_32 *v10;
    uint128_t v11, v14;
    uint32_t v15;
    struct s_140398a90_33 *v17;
    uint64_t local_410;
    uint128_t local_408;
    uint128_t local_3f8;
    uint8_t local_3c8[842];
    uint8_t local_7e[23];

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    local_410 = a3;
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(a2);
    if (a1 == NULL) {
        if (v3 != NULL) {
            sub_1409519a0(v3, 1, 0x7585d45d); return;
        }
        return;
    }
    if (!(v2 > 0.0f)) {
        if (v3 != NULL) {
            sub_1409519a0(v3, 1, 0x7585d45d); return;
        }
        return;
    }
    if (v3 == NULL) {
        if ((uint8_t)sub_145213e80(((struct s_140196350_32 *)(&local_410)), (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) != 0) {
            v4 = (struct s_1404a7680_0 *)sub_144dd30b0(a1->f0x9c_32);
            if (v4 != NULL) {
                sub_1452b3070(((struct s_1402232b0_2 *)(&local_3f8)));
                v5 = *(uint64_u *)&g_14ab7ef38;
                local_3f8 = *(uint128_t *)a4;
                *(uint8_t *)&local_7e[22] = 0;
                v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v6;
                sub_140639000(((struct s_140091650_0 *)(local_3c8)), insert128(__clobbered_xmm1, as_u64((double)((float)(int32_t)((uint32_t)v6 & 0x7fffff) * 1.1920929e-5f)), 0, 64));
                sub_1404a75b0(v4, a3, ((struct s_1409d8bb0_32 *)(a2)), ((uint64_t)(&local_3f8)));
                sub_144de1380(local_7e);
            }
        }
    }
    v7 = (void *)sub_144da31b0(a2);
    if (v7 == NULL) {
        return;
    }
    v8 = *(ptr_u *)v7;
    v9 = VTCALL(v8, 3)(v7, 0x7ddf4c85, v8);
    v10 = (struct s_140398a90_32 *)sub_144da31b0(a2);
    if ((uint8_t)v9 != 0) {
        v11 = (uint128_t)as_u32(v1);
    } else {
        v12 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_1499f7980)), v2));
        v13 = as_f32((as_u32(v12) & 0x7fffff) | 0x3f800000);
        v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v13, f32_fma(v13, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v12) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        v11 = insert128(v14, as_u32(as_f32((uint32_t)v14) + v1), 0, 32);
    }
    v15 = *(uint32_u *)&g_14ab73a8c;
    v16 = *(ptr_u *)&g_14ab73aa0;
    sub_144e63040(((void *)(v10->f0xd4_16 * v15 + *(uint64_u *)(((char *)(v16)) + (uint64_t)v10->f0x7e_8 * 0x8ad0 + 0x8ac0))), v11);
    v17 = (struct s_140398a90_33 *)sub_144da31b0(a2);
    v18 = (void *)(v17->f0xd4_16 * v15 + *(uint64_u *)(((char *)(v16)) + (uint64_t)v17->f0x7e_8 * 0x8ad0 + 0x8ac0));
    local_408 = *(uint128_t *)a4;
    sub_145020110(((struct s_14501fd90_1 *)(v18)), &local_408, 1);
    return;
}
