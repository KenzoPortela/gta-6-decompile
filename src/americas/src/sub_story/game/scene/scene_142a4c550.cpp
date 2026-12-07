#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142a4c550.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/audio/audio_14055ff10.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140594980.h"
#include "americas/src/sub_story/game/streaming/streaming_140609df0.h"
#include "americas/src/sub_story/game/control/control_140d1a020.h"
#include "americas/src/sub_story/game/peds/peds_140dc15f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141208cd0.h"
#include "americas/src/sub_story/game/task/ai_14162b220.h"
#include "americas/src/sub_story/game/script/script_141969450.h"
#include "americas/src/sub_story/game/frontend/frontend_141a32780.h"
#include "americas/src/sub_story/game/network/network_141a4cf00.h"
#include "americas/src/sub_story/game/control/control_14224ba20.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"
#include "americas/src/sub_story/game/text/text_142a477e0.h"
#include "americas/src/sub_story/game/animation/animation_142a488e0.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/network/network_1458574e0.h"

int8_t class_146318e30__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4cc40(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4cc50(v1);
    }
    return 1;
}

void *class_146318e30__vf1(uint64_t a1, void *a2)
{
    sub_142a4cc40(a2);
    return a2;
}

void *class_146318e30__vf2(uint64_t a1, void *a2)
{
    sub_142a4cc20(a2);
    return a2;
}

int32_t class_146318e30__vf4(void)
{
    return *(uint32_u *)&g_147bc7cf0;
}

uint64_t class_146318e30__vf7(uint64_t a1, struct s_142a4c5d0_1 *a2)
{
    uint64_t v1;

    sub_142a48950(((struct s_140505490_0 *)(a2)), 1);
    v1 = ((struct class_14651ccc0 *)((struct class_14651ccc0 *)a2->f0xb0_64))->vf32();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return ((uint64_t)(sub_14162b220(((struct s_1415590e0_0 *)(a2)))));
}

uint64_t class_146318e30__vf8(uint64_t a1, struct s_142a4c610_1 *a2)
{
    uint32_t v1;
    struct s_141a4d0e0_0 *v2;
    struct class_1463164b0 *v3;
    struct s_141a4d070_0 *v4;
    struct class_1463164b0 *v5;
    struct s_141a4d070_0 *v6;
    struct class_1463164b0 *v7;

    if (__builtin_expect(!!((uint8_t)((struct class_14651ccc0 *)((struct class_14651ccc0 *)a2->f0xb0_64))->vf32() != 0), 0)) {
        sub_1458574e0(((struct s_141831030_0 *)(a2)));
    } else {
        v1 = a2->f0x140_32;
        v2 = ((struct s_141a4d0e0_0 *)(*(ptr_u *)&g_147bc7e60));
        v3 = (struct class_1463164b0 *)sub_144f97130(24);
        if (v3 != NULL) {
            v3->f0x8_32 = v1;
            v3->vt = ((struct class_1463164b0_vtbl *)((void *)&g_1463164b0));
            v3->f0x10_16 = 1;
        }
        sub_141a4d0e0(v2, v3);
        v4 = ((struct s_140598160_0 *)(*(ptr_u *)&g_147bc7e58));
        v5 = (struct class_1463164b0 *)sub_144f97130(24);
        if (v5 != NULL) {
            v5->f0x8_32 = v1;
            v5->vt = ((struct class_1463164b0_vtbl *)((void *)&g_1463164b0));
            v5->f0x10_16 = 1;
        }
        sub_141a4d070(v4, v5);
        v6 = ((struct s_140598160_0 *)(*(ptr_u *)&g_147bc7e68));
        v7 = (struct class_1463164b0 *)sub_144f97130(24);
        if (v7 != NULL) {
            v7->f0x8_32 = v1;
            v7->vt = ((struct class_1463164b0_vtbl *)((void *)&g_1463164b0));
            v7->f0x10_16 = 1;
        }
        sub_141a4d070(v6, v7);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142a48950)(((struct s_140505490_0 *)(a2)), 0)));
}

int32_t class_146318e30::vf12(void *a2, void *a3)
{
    struct s_142a4c700_32 *v1;
    float v2, v3, v9;
    int32_t v4;
    uint128_t v5, v7;
    struct class_1466247c0 *v6;
    struct s_142a4c700_34 *v8;
    uint128_t local_38;

    v1 = ((struct s_142a4c700_32 *)(*(ptr_u *)a2));
    if ((uint8_t)((struct class_14651ccc0 *)((struct class_14651ccc0 *)v1->f0xb0_64))->vf32() == 0) {
        return 2;
    }
    v2 = this->f0xc_f32;
    v3 = (float)(int32_t)sub_140dc15f0(*(uint32_u *)(*(uint64_u *)a3 + 8));
    v4 = this->f0x8_32;
    if (v4 >= 0) {
        if (v4 <= (int32_t)f32_to_i32_trunc(v3 / v2) && (this->f0x1d_8 & 1) == 0) {
            return 2;
        }
    }
    v5 = sub_142a4cb50(v2, v3);
    v6 = (struct class_1466247c0 *)((struct class_14651ccc0 *)(v1->f0xb0_64))->sub_142a4cbb0();
    if (v6 != NULL) {
        v7 = (uint128_t)as_u32(as_f32((uint32_t)v5) * this->f0x10_f32);
        local_38 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        ((struct class_1466247c0 *)(v6))->vf13(&local_38);
    }
    v8 = (struct s_142a4c700_34 *)v1->f0x58_64;
    if (v8 != NULL) {
        if (__builtin_expect(!!(this->f0x1c_8 == 0), 1)) {
            v9 = 1.0f;
        } else {
            v9 = 1.0f - as_f32((uint32_t)v5);
        }
        v8->f0x14_32 = as_u32(v9);
        v8->f0x28_32 = as_u32(v9);
        v8->f0x3c_32 = as_u32(v9);
        v8->f0x0_32 = 0;
        v8->f0x65_8 = v8->f0x65_8 & 0xfe;
        v8->f0x60_32 = v8->f0x60_32 + 1;
    }
    return 2;
}

int32_t class_146318e30::vf14(struct s_142a4c7e0_1 *a2, void *a3)
{
    int32_t v1, v6;
    void *v2;
    struct s_142a4c7e0_33 *v3;
    struct s_142a4c7e0_34 *v4;
    uint8_t v5, v16;
    struct s_144e36e50_0 *v7, *v8;
    float v9, v10;
    uint32_t v11, v13;
    bool v12, v14;
    uint64_t v15;
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = *(uint32_u *)(a2->f0x18_64 + 12);
    if (v1 > 1) {
        return 2;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = (struct s_142a4c7e0_33 *)a2->f0x10_64;
    v4 = ((struct s_140384900_35 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)(v1 & 1) << 3) + 88)));
    if (v4 == NULL) {
        v5 = 255;
    } else {
        v5 = f32_to_i32_trunc(v4->f0x5c_f32 * 255.0f);
    }
    sub_14052fbe0(v3->f0x0_32, ((void *)(v3->f0x8_64)), ((struct class_14658ff50 *)(local_78)), 5);
    v6 = this->f0x18_32;
    if (v6 == 1) {
        v7 = ((struct s_14052fd70_32 *)(*(ptr_u *)&local_78[8]));
        if (*(uint8_t *)(a2->f0x18_64 + 8) != 3) {
            sub_1405915e0(v7, 0);
        } else {
            sub_1405915e0(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_141208cd0(((struct s_14052fd40_0 *)(local_78)), v5, 0);
        }
    } else if (v6 == 2) {
        v8 = ((struct s_14052fd70_32 *)(*(ptr_u *)&local_78[8]));
        sub_1405915e0(v8, 0);
    }
    if ((uint8_t)((struct class_14651ccc0 *)((struct class_14651ccc0 *)*(uint64_u *)(((char *)(v2)) + 176)))->vf32() != 0) {
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_78))->dtor();
        return 2;
    }
    v9 = this->f0xc_f32;
    v10 = (float)(int32_t)sub_140dc15f0(*(uint32_u *)(*(uint64_u *)a3 + 8));
    v11 = this->f0x8_32;
    v12 = v11 > -1;
    v13 = f32_to_i32_trunc(v10 / v9);
    v14 = v11 <= v13;
    if (*(uint8_t *)(a2->f0x18_64 + 8) == 1) {
        v15 = (uint32_t)v13;
    } else {
        v16 = this->f0x1d_8 ^ 1;
        if ((v12 & v16 & v14) == 0) {
            sub_14052fbe0(v3->f0x0_32, ((void *)(v3->f0x8_64)), ((struct class_14658ff50 *)(local_68)), 1);
            if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_68))) == 0) {
                sub_142a4ca20(this, ((struct s_14052f920_1 *)(a2->f0x10_64)));
            } else {
                sub_142a4c9a0(this->f0xc_32, this->f0x1c_8, ((struct s_14052fd40_0 *)(local_68)), v10);
            }
            ((struct class_1461ac380 *)((struct class_1461ac380 *)local_68))->dtor();
            ((struct class_1461ac380 *)((struct class_1461ac380 *)local_78))->dtor();
            return 2;
        }
        v15 = ((uint64_t)(uint32_t)v13 & 0xffffffffffffff00) | v16;
    }
    sub_14052faa0(v3, (v15 & 0xffffffffffff0000) | 1);
    sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)&local_78[8])), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_78))->dtor();
    return 2;
}

int8_t class_14630e740::vf17()
{
    return (this->f0x8_32 != 0) & (this->f0xc_f32 > 0.0f);
}

void sub_142a4c9a0(uint128_t a1, uint8_t a2, struct s_142a4c9a0_2 *a3, uint128_t a4)
{
    float v1;
    int32_t v2;
    uint8_t local_58[32];

    v1 = as_f32((uint32_t)sub_142a4cb50(a1, a4));
    v2 = f32_to_i32_trunc(f32_fma(-v1, 255.0f, 255.0f));
    sub_14538eaf0(((struct s_140185980_3 *)(local_58)));
    *(v256_u *)local_58 = v_fmul32x8(v_shuffle32x8(zext256_32(as_u32(v1)), zext256_32(as_u32(v1)), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)local_58);
    sub_140594980(((struct s_14052fd70_32 *)(a3->f0x8_64)));
    sub_141208cd0(a3, (uint8_t)((a2 & 1) != 0 ? v2 : 255), 1);
    return;
}

void sub_142a4ca20(struct class_146318e30 *a1, struct s_142a4ca20_1 *a2)
{
    uint128_t v1;
    uint32_t v2;
    struct s_144e36e50_0 *v3;
    uint8_t local_68[16];
    uint32_t local_54;
    uint8_t local_50[16];
    uint64_t local_40;
    uint8_t local_38[32];

    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_68))->ctor();
    *(ptr_u *)local_68 = (void *)&g_14658ff50;
    sub_14052fbe0(a2->f0x0_32, ((void *)(a2->f0x8_64)), ((struct class_14658ff50 *)(local_50)), 2);
    if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_50))) != 0) {
        if ((uint8_t)sub_140d1a020(((struct s_14052fd40_0 *)(local_50)), ((struct s_14052fd40_0 *)(local_68)), 3, ((uint64_t)("area_pulse")), 2) != 0) {
            sub_1405305f0(a2, 1, ((struct s_140007210_32 *)(local_68)), 2, 0, 0);
        }
        sub_14047e790(((struct s_141b714b0_0 *)(*(uint64_u *)&g_149e24db8)), &local_54, a1->f0x14_32);
        v2 = local_54;
        v1 = a1->f0x10_32;
        local_40 = 0;
        sub_141a32780(((struct s_14052fd40_0 *)(local_68)), &local_40, v1, v1, v2, 0xffffffff);
        sub_14538eaf0(((struct s_140185980_3 *)(local_38)));
        v3 = ((struct s_14052fd70_32 *)(*(ptr_u *)&local_68[8]));
        *(v256_u *)local_38 = v_fmul32x8(v256(0, 0, 0, 0), *(v256_u *)local_38);
        sub_140594980(v3);
    }
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_50))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_68))->dtor();
    return;
}

float sub_142a4cb50(uint128_t a1, uint128_t a2)
{
    uint128_t v1;
    float v2, v3, v4;

    v1 = fmodf(a2, a1);
    v2 = 1.0f / as_f32((uint32_t)a1);
    v3 = f32_min_x86(v2, 0.005f);
    v4 = f32_fma(v2, as_f32((uint32_t)v1), -v3);
    return as_f32((uint32_t)(~insert128(v1, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32))) / (1.0f - v3);
}

void *class_14651ccc0::sub_142a4cbb0()
{
    uint8_t local_14[4];

    sub_142a4cc10(local_14);
    return ((uint8_t (*)(FD_ANYARGS))this->vt->vf0_deleting_dtor)(this, local_14)   != 0 ? (void *)this : NULL;
}

int8_t class_1466247c0::vf13(void *a2)
{
    uint128_t v1, v3;
    void *v2;

    v1 = *(uint128_t *)a2;
    v2 = ((char *)((void *)this)) + 48;
    v3 = v_fcmp_oeq32x4(v1, *(uint128_u *)v2);
    *(uint128_t *)v2 = v1;
    if ((~(uint8_t)movemask32x4(v3) & 7) != 0) {
        this->f0x14_32 = this->f0x14_32 + 1;
    }
    return 1;
}

void sub_142a4cc10(void *a1)
{
    *(uint32_u *)a1 = 0xc796e890;
    return;
}

void sub_142a4cc20(void *a1)
{
    sub_142a4cc30(a1); return;
}

void sub_142a4cc30(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14696fcb0;
    return;
}

void sub_142a4cc40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14696f7a0;
    return;
}

int8_t sub_142a4cc50(uint32_t a1)
{
    uint64_t v1, v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a4cc30)(&local_14,   &v1);
    if (local_14 == a1) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = a1;
        v2 = class_14630e740__vf0(((uint64_t)((struct class_14630e740 *)&local_14)), &local_18);
    }
    return v2;
}

int8_t class_14630e740__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4ccb0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void sub_142a4ccb0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14696fc18;
    return;
}

void *class_14630e740__vf1(uint64_t a1, void *a2)
{
    sub_142a4ccb0(a2);
    return a2;
}
