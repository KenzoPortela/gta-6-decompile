#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426a1e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/renderer/renderer_140102430.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb220.h"
#include "americas/src/sub_story/game/network/network_140301580.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_1403d1eb0.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/peds/peds_140c3ba40.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/physics/physics_1413baeb0.h"
#include "americas/src/sub_story/game/text/text_14189df40.h"
#include "americas/src/sub_story/game/network/network_141a5cef0.h"
#include "americas/src/sub_story/game/audio/audio_141a9dbc0.h"
#include "americas/src/sub_story/game/audio/audio_1426a1e30.h"
#include "americas/src/sub_story/game/audio/audio_1426a2fc0.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/camera/camera_1436197b0.h"
#include "americas/src/sub_story/game/audio/audio_1440b55a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ed25e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144f1fc60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1450af310.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

struct class_146215370 *class_146215370::ctor(uint32_t a2, uint32_t a3)
{
    void *v1;
    uint32_t v2, v6, v7, v10, v11, v14, v15;
    uint64_t v3;
    struct s_1426a1e40_32 *v4;
    struct s_1426a2840_1 *v5;
    struct s_1426a1e40_33 *v8;
    struct s_1426a2860_0 *v9;
    struct s_1426a1e40_34 *v12;
    struct s_1426a2960_0 *v13;
    uint32_t local_34;

    local_34 = a2;
    ((struct class_146214eb0 *)((struct class_146214eb0 *)this))->ctor(&local_34);
    v1 = ((char *)((void *)this)) + 204;
    v2 = a3 & 0x1ffff;
    this->vt = ((struct class_146215370_vtbl *)((void *)&g_146215370));
    this->f0xc8_32 = a3;
    if (v2 != 0x1ffff) {
        v3 = ((uint64_t)((a3 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)v3));
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v2 << 2));
            v5 = (struct s_1426a2840_1 *)((((a3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * v2 + v4->f0x0_64 : 0);
        }
        sub_1426a2840(v1, v5);
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)v3));
        if (v8 == NULL) {
            v9 = NULL;
        } else {
            v10 = v8->f0x30_32;
            v11 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v2 << 2));
            v9 = (struct s_1426a2860_0 *)((((a3 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v8->f0x8_32 * v2 + v8->f0x0_64 : 0);
        }
        this->f0xd0_32 = (uint32_t)sub_1426a2860(v9);
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)v3));
        if (v12 == NULL) {
            v13 = NULL;
        } else {
            v14 = v12->f0x30_32;
            v15 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v2 << 2));
            v13 = (struct s_1426a2960_0 *)((((a3 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v2 * v12->f0x8_32 + v12->f0x0_64 : 0);
        }
    } else {
        sub_1426a2840(v1, 0);
        this->f0xd0_32 = (uint32_t)sub_1426a2860(0);
        v13 = NULL;
    }
    this->f0xd4_8 = (uint8_t)sub_1426a2960(v13);
    this->f0x10_32 = 7;
    return this;
}

int32_t class_1462aec60::vf3()
{
    return (uint32_t)this->f0xc4_8 + 149;
}

uint64_t sub_1426a1fd0(struct s_1426a1fd0_0 *a1, struct s_1426a1fd0_1 *a2, uint8_t a3)
{
    uint32_t v1, v3, v5;
    struct s_1450af360_0 *v2;
    uint64_t v4;
    uint32_t local_2c;

    sub_1426a25e0(a1, a2, a3);
    v1 = a2->f0x9c_32;
    v2 = (struct s_1450af360_0 *)sub_144fdf400(v1);
    if (v2 != NULL) {
        v3 = a1->f0x10_32;
        v4 = sub_1450af360(v2, v3);
        if ((uint8_t)v4 == 0) {
            v2 = (struct s_1450af360_0 *)v4;
        } else {
            local_2c = a1->f0x44_32;
            sub_140301580(((struct s_140114d70_0 *)(((char *)((void *)v2)) + 0x6860)), v1, v3, ((char *)((void *)a1)) + 64, ((uint64_t)(&local_2c)));
            v5 = local_2c;
            a1->f0x44_32 = v5;
            v2 = (struct s_1450af360_0 *)(uint64_t)v5;
        }
    }
    return (uint64_t)v2;
}

uint64_t sub_1426a2050(uint64_t a1, struct s_1426a2050_1 *a2)
{
    struct s_1426a2050_32 *v1;
    void *v2;

    v1 = (struct s_1426a2050_32 *)sub_144fdf400(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0xbd0_64;
        if (v2 != NULL) {
            return VCALL(v2, 79)(v2, a2);
        }
    }
    return 0;
}

void *sub_1426a20a0(struct class_1462ae360 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1426a20a0_32 *v2;

    v1 = a1->f0xc0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    return NULL;
}

int32_t class_1462aec60::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1;
    struct s_1426a20f0_32 *v2;

    v1 = ((struct class_146214eb0 *)((struct class_146214eb0 *)this))->vf86(a2);
    if ((uint32_t)v1 <= 7) {
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v1 = (uint8_t)sub_144fe0120(a2, ((struct s_1400016d0_33 *)((this->f0xc0_32 & 0x1ffff) * v2->f0x8_32 + v2->f0x0_64)), 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0 ? (uint32_t)91 : 1;
    }
    return v1;
}

struct class_14647a808 *sub_1426a2150(struct s_1426a2150_0 *a1, struct class_14647a808 *a2, void *a3)
{
    struct s_145224ba0_1 *v1;
    uint64_t v2, v5;
    uint128_t v3, v4;
    uint32_t v6, v7;
    uint8_t local_98[64];
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_145224ba0_1 *)VCALL(a1, 57)(a1);
    sub_145071840(((struct s_1400ff690_0 *)(local_98)));
    if (v1 == NULL) {
        VCALL(a1, 59)(a1, &local_38);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_38)) & 7) != 0) {
            VCALL(a1, 59)(a1, local_48);
            v2 = (uint64_t)local_48;
            sub_145338810(((struct s_1401013c0_1 *)(local_98)), ((void *)(v2)));
        } else if (a3 != NULL) {
            v3 = *(uint128_t *)(((char *)(a3)) + 112);
            v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_58 = v_fmuladd32x4(u128(0x4120000041200000, 0x4120000041200000), *(uint128_u *)(((char *)(a3)) + 80), v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3));
            v5 = (uint64_t)&local_58;
            sub_145338810(((struct s_1401013c0_1 *)(local_98)), ((void *)(v5)));
        }
    } else {
        sub_145224ba0(((struct s_1401013c0_1 *)(local_98)), v1, 0);
    }
    v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1);
    ((struct class_14647a808 *)(a2))->ctor_3(1, ((struct s_14048a690_39 *)(local_98)), 10.0f, 0x41200000, v6);
    v7 = a1->f0x10_32;
    if (a2->f0x170_32 != v7) {
        a2->f0x170_32 = v7;
    }
    return a2;
}

uint128_t sub_1426a2280(struct s_1426a2280_0 *a1)
{
    float v1;

    v1 = a1->f0x50_f32;
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v1), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32(v1));
}

uint128_t sub_1426a22a0(struct s_1426a22a0_0 *a1)
{
    float v1;

    v1 = a1->f0x4c_f32;
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v1), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32(v1));
}

struct class_1462aec60 *class_1462aec60::vf140()
{
    struct class_1462aec60 *v1;
    uint32_t local_14;

    v1 = (struct class_1462aec60 *)sub_140871a00();
    if (v1 != NULL) {
        local_14 = this->f0xc0_32;
        ((struct class_146214eb0 *)((struct class_146214eb0 *)v1))->ctor(&local_14);
        v1->vt = ((struct class_1462aec60_vtbl *)((void *)&g_1462aec60));
        v1->f0x10_32 = 1;
        v1->f0xb8_64 = this->f0xb8_64;
    }
    return v1;
}

int32_t sub_1426a2320(uint32_t a1, void *a2, void *a3)
{
    struct s_1426a2320_32 *v1;
    struct s_1426a2400_0 *v2;
    uint64_t v3;
    uint128_t local_28;

    v1 = (struct s_1426a2320_32 *)sub_144f57870(a1);
    if (v1 != NULL) {
        v2 = (struct s_1426a2400_0 *)v1->f0xc8_64;
        if (v2 != NULL) {
            local_28 = *(uint128_t *)a2;
            v3 = sub_1426a2400(v2, &local_28, a3);
            return v3;
        }
    }
    return 0;
}

uint64_t sub_1426a2370(uint64_t a1, uint32_t a2, void *a3)
{
    struct s_1426a2370_32 *v1;
    struct s_144f412b0_0 *v2;
    uint128_t v3;
    uint32_t v4;
    uint8_t local_38[32];

    if ((~a2 & 0x7ffe) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144d9d7a0(a1, (uint32_t)a1 >> 16) != 0) {
        v1 = (struct s_1426a2370_32 *)sub_144f57870((uint32_t)a1);
        if (v1 != NULL) {
            v2 = (struct s_144f412b0_0 *)v1->f0xc8_64;
            if (v2 != NULL) {
                *(uint64_u *)local_38 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_38[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_38[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_38[24] = 0xff7fffffff7fffff;
                sub_144f412b0(v2, local_38);
                v3 = *(uint128_t *)a3;
                v4 = movemask32x4(v_fcmp_ole32x4(v3, *(uint128_u *)&local_38[16]) & v_fcmp_ole32x4(*(uint128_t *)local_38, v3));
                return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) == 0);
            }
        }
    }
    return 0;
}

int8_t sub_1426a2400(struct s_1426a2400_0 *a1, void *a2, void *a3)
{
    void *rax;
    uint32_t v1, v8;
    void *v2, *v9, *v11;
    uint64_t v3, v10;
    uint128_t v4, v5, v6, v7, v12, v13, v14, v15;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (a3 == NULL) {
        v1 = a1->f0x124_32;
        if (v1 == 0) {
            return 0;
        }
        v2 = (void *)a1->f0x128_64;
        v3 = 0;
        do {
            rax = *(ptr_u *)(((char *)(v2)) + (v3 << 3));
            if (rax == NULL) goto continue_b13;
            local_a8 = *(uint128_t *)(((char *)(rax)) + 112);
            sub_144dc3790(&local_a8, &local_b8);
            v4 = v_fsub32x4(*(uint128_t *)a2, local_b8);
            if (!(as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2) & 0x7fffffff) > 2.0f)) {
                v5 = v_shuffle32x4(v4, 0, 0, 1, 6, 3);
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), u128(0x4080000040800000, 0x4080000040800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return 1;
                }
            }
        continue_b13:
            v3 = v3 + 1;
        } while (v1 != v3);
    } else {
        *(uint64_u *)a3 = 0;
        v8 = a1->f0x124_32;
        if (v8 == 0) {
            return 0;
        }
        v9 = (void *)a1->f0x128_64;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(((char *)(v9)) + (v10 << 3));
            if (v11 == NULL) goto continue_b6;
            local_98 = *(uint128_t *)(((char *)(v11)) + 112);
            sub_144dc3790(&local_98, &local_b8);
            v12 = v_fsub32x4(*(uint128_t *)a2, local_b8);
            if (as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2) & 0x7fffffff) > 2.0f) goto continue_b6;
            v13 = v_shuffle32x4(v12, 0, 0, 1, 6, 3);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), u128(0x4080000040800000, 0x4080000040800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(ptr_u *)a3 = v11;
                return 1;
            }
        continue_b6:
            v10 = v10 + 1;
        } while (v8 != v10);
    }
    return 0;
}

uint64_t sub_1426a25e0(struct s_1426a25e0_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_1c;

    if (a3 != 0) {
        sub_144f1fc60(((char *)((void *)a1)) + 68);
    }
    v1 = VCALL(a1, 46)(a1);
    if ((int16_t)a1->f0x42_16 < (int16_t)v1 || (int16_t)a1->f0x40_16 > (int16_t)v1) {
        sub_144e089a0(&local_1c);
        sub_1426a1e30(((struct s_14006eb50_1 *)(&local_1c)), (uint16_t)v1);
        v2 = local_1c;
        a1->f0x44_32 = v2;
        v1 = v2;
    }
    return v1;
}

int32_t class_1462ae7e0::vf3()
{
    return (uint32_t)this->f0xc4_8 + 145;
}

struct class_1462ae7e0 *class_1462ae7e0::vf140()
{
    struct class_1462ae7e0 *v1;
    uint32_t local_14;

    v1 = (struct class_1462ae7e0 *)sub_140871a00();
    if (v1 != NULL) {
        local_14 = this->f0xc0_32;
        ((struct class_146214eb0 *)((struct class_146214eb0 *)v1))->ctor(&local_14);
        v1->vt = ((struct class_1462ae7e0_vtbl *)((void *)&g_1462ae7e0));
        v1->f0x10_32 = 3;
        v1->f0xb8_64 = this->f0xb8_64;
    }
    return v1;
}

void sub_1426a26b0(void *a1, void *a2)
{
    uint8_t local_30[16];
    uint8_t local_20[32];

    *(ptr_u *)local_30 = a1;
    *(ptr_u *)&local_30[8] = a2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_1426a2770;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

int32_t class_1465321e0::vf3()
{
    return (uint32_t)this->f0xc4_8 | 0x162;
}

struct class_1465321e0 *class_1465321e0::vf140()
{
    struct class_1465321e0 *v1;
    uint32_t local_14;

    v1 = (struct class_1465321e0 *)sub_140871a00();
    if (v1 != NULL) {
        local_14 = this->f0xc0_32;
        ((struct class_146214eb0 *)((struct class_146214eb0 *)v1))->ctor(&local_14);
        v1->vt = ((struct class_1465321e0_vtbl *)((void *)&g_1465321e0));
        v1->f0x10_32 = 2;
        v1->f0xb8_64 = this->f0xb8_64;
    }
    return v1;
}

uint64_t sub_1426a2770(struct s_1426a2770_0 *a1)
{
    return sub_140e5b7d0(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0, 0);
}

void *class_1462ae360::vf59(void *a2)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = ((uint64_t)(sub_1426a20a0(this)));
    if (v1 == 0) {
        *(uint128_t *)a2 = 0;
    } else {
        local_18 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_18, a2);
    }
    return a2;
}

struct class_1462ae360 *class_1462ae360::vf140()
{
    struct class_1462ae360 *v1;
    uint32_t v2;
    uint32_t local_1c;

    v1 = (struct class_1462ae360 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xc8_32;
        local_1c = this->f0xc0_32;
        ((struct class_146214eb0 *)((struct class_146214eb0 *)v1))->ctor(&local_1c);
        v1->vt = ((struct class_1462ae360_vtbl *)((void *)&g_1462ae360));
        v1->f0xc8_32 = v2;
        v1->f0x10_32 = 354;
        v1->f0xb8_64 = this->f0xb8_64;
    }
    return v1;
}

void sub_1426a2840(void *a1, struct s_1426a2840_1 *a2)
{
    if (a2 != NULL) {
        if (__builtin_expect(!!(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1), 0)) {
            ((int32_t (*)(FD_ANYARGS))sub_140100720)(a1, a2, 28); return;
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}

int32_t sub_1426a2860(struct s_1426a2860_0 *a1)
{
    uint8_t v1;
    struct s_1426a2860_32 *v2;
    struct s_1426a2860_33 *v3;
    struct s_1426a2860_34 *v4;
    struct s_1426a2860_36 *v5;
    uint32_t v6, v7;
    uint32_t local_14;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_8;
    if (v1 == 2) {
        return 57;
    }
    if (v1 == 4) {
        v2 = (struct s_1426a2860_32 *)sub_144eaa5a0(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1426a2860_33 *)v2->f0x28_64;
            if (v3 != NULL) {
                v4 = (struct s_1426a2860_34 *)v3->f0x28_64;
                if (v4 != NULL) {
                    if ((*(uint8_t *)(v4->f0x10_64 + 845) & 0x10) == 0) {
                        return 43;
                    }
                }
            }
        }
    }
    v5 = (struct s_1426a2860_36 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a1, 0);
    if (v5 != NULL) {
        v6 = v5->f0x70_32;
        if (v6 == 1) {
            return 86;
        }
        if (v6 == 2) {
            return 85;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1426a29e0(a1) != 0), 0)) {
        return 85;
    }
    sub_1401331f0(&local_14, a1);
    v7 = local_14;
    if (v7 != 0) {
        if ((uint8_t)sub_1402eb220(v7, 1, 0) != 0) {
            return 86;
        }
        if ((uint8_t)sub_1402eb220(v7, 2, 0) != 0) {
            return 86;
        }
    }
    return 0;
}

int8_t sub_1426a2960(struct s_1426a2960_0 *a1)
{
    struct s_1426a2960_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_c;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1426a2960_32 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a1, 0);
    if (v1 != NULL) {
        if (__builtin_expect(!!(v1->f0x70_32 == 1), 0)) {
            return 1;
        }
    }
    sub_142af1740(&local_c, a1->f0x30_8, a1->f0x9c_32);
    v2 = local_c;
    if (v2 != 0) {
        v3 = sub_1402eb220(v2, 1, 0);
        if ((uint8_t)v3 == 0) {
            v3 = sub_1402eb220(v2, 2, 0);
            if ((uint8_t)v3 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int32_t sub_1426a29e0(struct s_1426a29e0_0 *a1)
{
    uint64_t rsi;
    void *v1;
    uint64_t v2;
    uint32_t v3;

    if (a1 != NULL && a1->f0x30_8 == 4) {
        v1 = (void *)a1->f0x20_64;
        if (v1 != NULL) {
            v2 = VCALL(v1, 16)(v1, &g_14788f950);
            v3 = (rsi & 0xffffffffffffff00) | 1;
            if ((uint8_t)v2 != 0) {
                return v3;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 16))(v1, &g_14788f930)   != 0) {
                return v3;
            }
        }
    }
    return 0;
}

int32_t class_146215370::vf3()
{
    return (uint32_t)this->f0xc4_8 | 0x124;
}

uint64_t class_146215370::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_1400016d0_33 *a4)
{
    struct s_1426a2a50_32 *v1;
    uint32_t v2, v7, v8, v9, v10, v13, v14, v16, v17, v19, v20, v23, v27, v28, v29, v32, v33;
    uint64_t v3, v5, v24, v26;
    struct s_1426a2a50_39 *v4;
    struct s_1426a2a50_33 *v6;
    uint8_t v11, v30;
    struct s_1426a2a50_38 *v12;
    struct s_1426a2a50_34 *v15;
    bool v18;
    void *v21;
    struct s_1426a2a50_36 *v22;
    struct s_1426a2a50_41 *v25;
    struct s_1426a2a50_40 *v31;

    v1 = (struct s_1426a2a50_32 *)sub_1413baeb0(this);
    v2 = a2->f0x130_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
            v6 = (struct s_1426a2a50_33 *)(uint64_t)v2;
        } else {
            v7 = v4->f0x30_32;
            v8 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v9 = ((v2 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7);
            v5 = v9 == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            v6 = (struct s_1426a2a50_33 *)(uint64_t)v9;
        }
    } else {
        v5 = 0;
        v6 = (struct s_1426a2a50_33 *)(uint64_t)v2;
    }
    if (__builtin_expect(!!(v5 != (uint64_t)v1), 0)) {
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v10 = 0x1ffff;
        } else {
            v11 = v1->f0x30_8;
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
            v13 = (uint32_t)(((uint64_t)v1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
            v6 = (struct s_1426a2a50_33 *)(uint64_t)v13;
        }
        a2->f0x130_32 = v10;
    }
    a2->f0x16c_8 = a2->f0x16c_8 | 0x46;
    v14 = this->f0xc0_32;
    if (v14 == 0x1ffff) {
        v15 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v6->f0x30_32) != 0) {
            v15 = NULL;
        } else if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) {
            v15 = NULL;
        } else {
            v15 = (struct s_1426a2a50_34 *)(v16 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    v18 = v1 == NULL;
    if (v18) {
        v19 = 0;
    } else {
        v6 = (struct s_1426a2a50_33 *)sub_144fc0920(v1->f0x9c_32);
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v19 = 0;
        } else {
            v20 = *(uint32_u *)(((char *)((void *)v6)) + 20);
            v21 = *(ptr_u *)(((char *)((void *)v6)) + 24);
            v22 = (struct s_1426a2a50_36 *)sub_1440b55a0(v20, v21);
            if (v22 == NULL) {
                v19 = 0;
            } else {
                v19 = v22->f0x1c_32;
            }
            v6 = (struct s_1426a2a50_33 *)sub_1403d1eb0(v20, v21, a4);
            if ((uint8_t)(uint64_t)v6 != 0) {
                v23 = a2->f0x118_32;
                v24 = (uint64_t)v23 & 0x1ffff;
                if (__builtin_expect(!!(v24 != 0x1ffff), 0)) {
                    v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                    if (v25 == NULL) {
                        v26 = 0;
                    } else {
                        v27 = v25->f0x30_32;
                        v28 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                        v26 = (((v23 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27)) == 0 ? v25->f0x8_32 * (uint32_t)v24 + v25->f0x0_64 : 0;
                    }
                } else {
                    v26 = 0;
                }
                if (__builtin_expect(!!(v26 != (uint64_t)a4), 0)) {
                    if (__builtin_expect(!!(a4 == NULL), 0)) {
                        v29 = 0x1ffff;
                    } else {
                        v30 = a4->f0x30_8;
                        v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3))));
                        v32 = (uint32_t)(((uint64_t)a4 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
                        v29 = (((uint32_t)v30 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
                    }
                    a2->f0x118_32 = v29;
                }
                v6 = (struct s_1426a2a50_33 *)sub_140b2fa30(v15);
                if ((*(uint8_t *)(((char *)((void *)v6)) + 49) & 2) != 0) {
                    v33 = v1->f0x9c_32;
                    v6 = (struct s_1426a2a50_33 *)sub_144e72540(v33);
                    if ((uint8_t)(uint64_t)v6 != 0) {
                        v6 = (struct s_1426a2a50_33 *)sub_144ed25e0(v33);
                        if ((uint8_t)(uint64_t)v6 == 0) {
                            a2->f0x160_32 = 1;
                        }
                    }
                }
            }
        }
    }
    a3->f0x0_32 = 24;
    if (v15 == NULL) {
        return (uint64_t)v6;
    }
    if ((uint8_t)sub_144fc0700(v15) != 0) {
        a3->f0x0_32 = 1;
    }
    if (v18) {
        v6 = (struct s_1426a2a50_33 *)sub_144e58980(v15->f0x9c_32);
        if (v6 != NULL) {
            return sub_140888210(a3, ((struct s_1400016d0_33 *)(v6)));
        }
    } else {
        a2->f0xd4_32 = v19;
        sub_14189df40(a3, v19);
        v6 = (struct s_1426a2a50_33 *)sub_140888210(a3, v1);
        a3->f0xb_8 = a3->f0xb_8 | 8;
    }
    return (uint64_t)v6;
}

int32_t class_146215370::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v4, v8, v9;
    struct s_1426a2d90_32 *v2;
    uint32_t v3, v6, v7;
    struct s_1426a2d90_33 *v5;

    v1 = ((struct class_146214eb0 *)((struct class_146214eb0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if ((uint8_t)sub_144fe0120(a2, ((struct s_1400016d0_33 *)((this->f0xc0_32 & 0x1ffff) * v2->f0x8_32 + v2->f0x0_64)), 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        return 91;
    }
    v3 = this->f0xc8_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return 1;
    }
    v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return 1;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7)) {
        v8 = v5->f0x0_64;
        if (v8 != 0) {
            v9 = v8 + (uint32_t)v4 * v5->f0x8_32;
            if (__builtin_expect(!!(((uint64_t)(sub_145234a80(a2, 0, 0))) == v9), 0)) {
                return 23;
            }
        }
    }
    return 1;
}

int32_t class_146215370::vf97(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v3, v4;
    struct s_1426a2e80_32 *v2;
    void *v5, *v6;
    uint8_t local_40[16];
    uint8_t local_30[32];

    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    v1 = this->f0xc0_32;
    if (v1 == 0x1ffff) {
        return 7;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 7;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 7;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
        if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v6)) + 156)) != 0) {
            if ((uint8_t)sub_144ef6160(a2) != 0) {
                *(ptr_u *)local_30 = local_40;
                *(ptr_u *)&local_30[8] = (void *)sub_1426a2fc0;
                *(ptr_u *)local_40 = a2;
                *(ptr_u *)&local_40[8] = v6;
                *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
            }
        }
    }
    return 7;
}

struct class_146215370 *class_146215370::vf140()
{
    struct s_1426a2f50_16 *v1;

    v1 = (struct s_1426a2f50_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146215370 *)((struct class_146215370 *)v1))->ctor(this->f0xc0_32, this->f0xc8_32);
        v1->f0xb8_64 = this->f0xb8_64;
        v1->f0xcc_32 = this->f0xcc_32;
        v1->f0xd0_32 = this->f0xd0_32;
        v1->f0xd4_8 = this->f0xd4_8;
    }
    return v1;
}
