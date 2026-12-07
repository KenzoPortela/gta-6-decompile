#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c61980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/scene/scene_140071c60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14019bd30.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_140311360.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vfx/vfx_140394970.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_1404331b0.h"
#include "americas/src/sub_story/game/peds/peds_140434eb0.h"
#include "americas/src/sub_story/game/control/control_14044f1f0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/scene/scene_140529b10.h"
#include "americas/src/sub_story/game/scene/scene_14053a0b0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/scene/scene_1406efa50.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/physics/physics_14082e1a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1409765d0.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/control/control_140bb6ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/audio/audio_141061cb0.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/peds/peds_1416f8960.h"
#include "americas/src/sub_story/game/camera/camera_1417416c0.h"
#include "americas/src/sub_story/game/system/system_14175ba70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43d40.h"
#include "americas/src/sub_story/game/script/script_141b45c40.h"
#include "americas/src/sub_story/game/script/script_141b45cb0.h"
#include "americas/src/sub_story/game/script/script_141b45d00.h"
#include "americas/src/sub_story/game/script/script_141b45e70.h"
#include "americas/src/sub_story/game/system/system_141b6d930.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_141c97b40.h"
#include "americas/src/sub_story/game/camera/camera_14275ff60.h"
#include "americas/src/sub_story/game/animation/animation_1431419c0.h"
#include "americas/src/sub_story/game/physics/physics_1431419e0.h"
#include "americas/src/sub_story/game/animation/animation_14314a000.h"
#include "americas/src/sub_story/game/camera/camera_14314b2a0.h"
#include "americas/src/sub_story/game/animation/animation_143153c20.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/animation/animation_1431a4a50.h"
#include "americas/src/sub_story/game/animation/animation_1431a7500.h"
#include "americas/src/sub_story/game/animation/animation_1431a7540.h"
#include "americas/src/sub_story/game/animation/animation_1431a75c0.h"
#include "americas/src/sub_story/game/animation/animation_1431a75f0.h"
#include "americas/src/sub_story/game/animation/animation_1431a7620.h"
#include "americas/src/sub_story/game/animation/animation_1431a7650.h"
#include "americas/src/sub_story/game/animation/animation_1431a7680.h"
#include "americas/src/sub_story/game/animation/animation_1431a76b0.h"
#include "americas/src/sub_story/game/animation/animation_1431a76e0.h"
#include "americas/src/sub_story/game/animation/animation_1431a7720.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"
#include "americas/src/sub_story/game/camera/camera_144161180.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/camera/camera_144167400.h"
#include "americas/src/sub_story/game/scene/scene_14419c670.h"
#include "americas/src/sub_story/game/streaming/streaming_1441a8020.h"
#include "americas/src/sub_story/game/streaming/streaming_1441a81f0.h"
#include "americas/src/sub_story/game/audio/audio_14420f200.h"
#include "americas/src/sub_story/game/weapons/weapons_14420f270.h"
#include "americas/src/sub_story/game/weapons/weapons_14420f2b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14420f340.h"
#include "americas/src/sub_story/game/weapons/weapons_1442192d0.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/script/script_14487b590.h"
#include "americas/src/sub_story/game/camera/camera_14488cd60.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c54e0.h"
#include "americas/src/sub_story/game/scene/scene_144a1dd60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68fc0.h"
#include "americas/src/sub_story/game/camera/camera_144c53980.h"
#include "americas/src/sub_story/game/control/control_144c60ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/camera/camera_144e74830.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/script/script_14520a510.h"
#include "americas/src/sub_story/game/animation/animation_145220ed0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/network/network_1452cb110.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/scene/scene_14534b590.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/physics/physics_145380ad0.h"
#include "americas/src/sub_story/game/physics/physics_145380b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5110.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456c7d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d93e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145815720.h"
#include "americas/src/sub_story/game/network/network_14585dfe0.h"
#include "americas/src/sub_story/game/camera/camera_145885500.h"
#include "americas/src/sub_story/game/audio/audio_1458b9f30.h"

struct class_146712de0 *sub_144c61980(uint64_t a1)
{
    struct class_146712de0 *v1;

    v1 = (struct class_146712de0 *)sub_144f97130(368);
    ((struct class_1466feb10 *)((struct class_1466feb10 *)v1))->ctor(a1);
    v1->vt = ((struct class_146712de0_vtbl *)((void *)&g_146712de0));
    v1->f0x108_16 = 0;
    v1->f0x118_64 = a1 + 288;
    v1->f0x120_8 = v1->f0x120_8 & 0xfc;
    v1->f0x128_64 = 0;
    v1->f0x110_64 = (uint64_t)&g_146712d60;
    v1->f0x130_64 = (uint64_t)&g_1461d20b0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x138_32 = 0;
    }
    v1->f0x140_64 = 0;
    v1->f0x130_64 = (uint64_t)&g_146712db0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)v1)) + 328)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1->f0x158_32 = 0;
    v1->f0x110_64 = (uint64_t)&g_146712d10;
    v1->f0x160_64 = 0;
    v1->f0x168_32 = 0;
    v1->f0x16c_8 = 0;
    sub_144c65ab0(((struct class_1466feb10 *)(v1)));
    return v1;
}

void class_146712de0::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd7dd0)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_146712de0::vf8()
{
    this->f0x90_32 = this->f0x90_32 | 0x4040000;
    ((struct class_1466feb10 *)((struct class_1466feb10 *)this))->vf8(); return;
}

float class_1466feb10::vf9()
{
    uint128_t v1, v2, v4;
    float v3;

    v1 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v2);
    v3 = as_f32((uint32_t)v1) - as_f32((uint32_t)v2);
    ((uint64_t (*)(FD_ANYARGS))sub_141b45e70)(this,   &v4);
    return v3 + as_f32((uint32_t)v4);
}

void class_1466feb10::vf13(struct s_14023cbc0_0 *a2)
{
    uint64_t v1, v9;
    uint128_t v2, v5, v7, v8;
    bool v3;
    struct s_144c61b60_32 *v4;
    float v6;
    uint8_t v10;
    uint64_t local_60;
    uint8_t local_58[32];

    if ((this->f0x88_8 & 8) != 0) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf43)(this, a2)   != 0), 1)) {
            sub_140249fd0(((struct class_146707380 *)(this)), 1);
            v1 = sub_14534b590(sub_14534b590(sub_14534b590(8, 16), 32), 4);
            this->f0x88_64 = this->f0x88_64 & ~v1;
            return;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_144c651f0)(this,   &v2);
        v3 = f32_unordered(as_f32((uint32_t)v2), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)v2), 0.0f) && !v3) {
            if ((uint8_t)sub_144c62b70(((struct s_141b6d930_32 *)(this->f0x8_64)), ((struct s_1406efa50_0 *)(a2))) == 0) {
                sub_1431419c0(a2, 1);
            }
        }
        v4 = (struct s_144c61b60_32 *)this->f0x8_64;
        if (!(180.0f > v4->f0xf8_f32)) {
            if (!(180.0f > v4->f0xfc_f32)) goto L_b1;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_144c651f0)(this,   &v5);
        if (as_f32((uint32_t)v5) > 0.0f) {
            local_60 = (uint64_t)this;
            *(ptr_u *)local_58 = &local_60;
            *(ptr_u *)&local_58[8] = (void *)sub_144c65240;
            *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_140242550(local_58);
        }
    }
L_b1:
    if ((this->f0x88_8 & 4) == 0) {
        return;
    }
    sub_1431419e0(a2, 1);
    if ((uint8_t)sub_144c62b50(((struct s_141b6d930_32 *)(this->f0x8_64)), 0) == 0) {
        return;
    }
    sub_14024a970(a2, 1);
    if ((uint8_t)sub_1450fe3e0(a2) != 0 || (this->f0x89_8 & 0x40) == 0) {
        return;
    }
    if ((uint8_t)sub_14314a000(((struct s_1402443d0_33 *)(a2->f0x90_64)), ((struct s_1402443d0_38 *)(a2->f0x98_64))) == 0) {
        return;
    }
    if (a2->f0x43c_32 - 6 > 3) {
        return;
    }
    v6 = this->f0x40_f32;
    v7 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v8);
    if (!(v6 - as_f32((uint32_t)v7) + as_f32((uint32_t)v8) > -4.0f)) {
        return;
    }
    v9 = *(uint64_u *)&g_14ab5cdb8 + 3601;
    v10 = atomic_cas8(v9, 0, 1);
    return;
}

int32_t class_146712de0::vf18(struct s_14585dfe0_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint8_t local_19;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf24)(this)   == 0), 1)) {
        v1 = ((char *)((void *)this)) + 272;
        local_19 = 0;
        if ((uint8_t)sub_140241810(((struct s_140188290_0 *)(v1)), &local_19) == 0) {
            v2 = local_19;
        } else if (*(uint8_t *)(this->f0x118_64 + 16) != 0) {
            v2 = 1;
        } else {
            sub_14585dfe0(this, a2);
            v2 = (uint8_t)sub_141b45cb0(((struct s_140188290_0 *)(v1)));
        }
    } else {
        this->f0x104_8 = 0;
        v2 = 1;
    }
    return v2;
}

void sub_144c61de0(struct class_1466feb10 *a1, struct s_144c64e80_1 *a2, uint32_t a3)
{
    ((struct class_1466feb10 *)(a1))->vf40(a2, a3); return;
}

uint64_t class_146712de0::vf41(struct s_1402422a0_32 *a2, uint64_t a3)
{
    struct s_144c61df0_32 *v1;

    v1 = (struct s_144c61df0_32 *)((struct class_1466feb10 *)((struct class_1466feb10 *)this))->vf41(((struct s_14023cbc0_0 *)(a2)), a3);
    if ((uint32_t)a3 != 5) {
        return (uint64_t)v1;
    }
    if (this->f0xf0_64 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144c61df0_32 *)sub_144c62b50(((struct s_141b6d930_32 *)(this->f0x8_64)), 2);
    if (__builtin_expect(!!(((uint8_t)(uint64_t)v1 != 0 || this->f0xa0_64 != 0) && a2->f0x43c_32 != 8), 1)) {
        v1 = (struct s_144c61df0_32 *)this->f0x118_64;
        if (v1->f0x10_8 == 0) {
            return sub_14585dfe0(this, ((struct s_14585dfe0_1 *)(a2)));
        }
    }
    return (uint64_t)v1;
}

void class_146712de0::vf42(struct s_14023cbc0_0 *a2, uint64_t a3)
{
    struct s_144168aa0_0 *v1;
    uint64_t v2, v3, v4;
    uint32_t v5;
    uint8_t local_28;

    if (((uint32_t)this->f0x102_8 ^ 1) << 3 != (uint32_t)a3) {
        ((struct class_1466feb10 *)((struct class_1466feb10 *)this))->vf42(a2, a3); return;
    }
    if (this->f0x108_8 != 1) {
        if (__builtin_expect(!!(this->f0x109_8 != 1), 1)) {
            this->f0x108_16 = 0;
            ((struct class_1466feb10 *)((struct class_1466feb10 *)this))->vf42(a2, a3); return;
        }
        v1 = (struct s_144168aa0_0 *)sub_144e761d0();
        v2 = this->f0xf0_64;
        local_28 = 1;
        v3 = 0x17f4c9d0;
        v4 = 0x72d9215d;
        v5 = a3;
    } else {
        v1 = (struct s_144168aa0_0 *)sub_144e761d0();
        v2 = this->f0xf0_64;
        local_28 = 0;
        v3 = 0x21135ec0;
        v4 = 0x63bd50ae;
        v5 = a3;
    }
    sub_144168aa0(v1, v3, v4, v2, local_28);
    a3 = v5;
    this->f0x108_16 = 0;
    ((struct class_1466feb10 *)((struct class_1466feb10 *)this))->vf42(a2, a3); return;
}

int8_t class_1466feb10::vf43(struct s_144c61f00_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->vf43(((struct s_140658030_1 *)(a2)));
    v2 = 1;
    if ((uint8_t)v1 != 0) {
        return v2 & 1;
    }
    if ((a2->f0x497_8 & 0x40) != 0) {
        if (a2->f0x43c_32 == 10) {
            return v2 & 1;
        }
        if (*(uint32_u *)&g_14ab5cde0 == 2) {
            return a2->f0x495_8 & 1;
        }
    }
    return 0 & 1;
}

int8_t class_146712de0::vf47()
{
    uint128_t v1, v2, v10, v14, v20;
    void *v3, *v8, *v13, *v16;
    struct s_144c61f50_32 *v4;
    uint32_t v5, v7, v9, v11, v12, v15, v17, v18;
    struct s_144c61f50_33 *v6;
    uint8_t v19;
    uint8_t local_2c[4];

    v1 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v2);
    v3 = (void *)this->vt->vf51(this, 1, __noarg, __noarg);
    if (v3 == NULL) {
        v4 = (struct s_144c61f50_32 *)this->f0x118_64;
        if (v4->f0x10_8 == 0) {
            sub_140311360(local_2c, v4->f0x8_32);
        } else {
            v5 = v4->f0x8_32;
            if (v5 == 0) {
                return 0;
            }
            v6 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
            v7 = v6->f0x20_32;
            if (v7 == 0) {
                return 0;
            }
            v8 = (void *)v6->f0x28_64;
            v9 = v7 - 1;
            v10 = (uint8_t)v5 & 0x7f;
            v11 = v5 >> 7;
            for (;;) {
                v12 = v11 & v9;
                v13 = ((char *)(v8)) + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    do {
                        if (*(uint32_u *)(((char *)(v16)) + (ctz32(v17) << 4)) == v5) {
                            return 0;
                        }
                        v18 = (v17 - 1) & v17;
                        v17 = v18;
                    } while (v17 != 0);
                }
                v11 = v12 + 1;
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                    return 0;
                }
            }
        }
        v19 = 0;
    } else {
        v20 = VCALL(v3, 4)(v3);
        v19 = !(as_f32((uint32_t)v1) + -0.0001f - as_f32((uint32_t)v2) > as_f32((uint32_t)v20));
    }
    return v19;
}

uint64_t class_1466feb10::vf49()
{
    return sub_145100b40(((struct class_146707380 *)(this)));
}

uint64_t class_146712de0::vf50()
{
    uint128_t v1, v3, v4;
    uint64_t v2;
    float v5, v6;

    ((struct class_1466feb10 *)((struct class_1466feb10 *)this))->vf50((uint64_t)(&v1));
    v2 = sub_144c62b50(((struct s_141b6d930_32 *)(this->f0x8_64)), 20);
    if ((uint8_t)v2 != 0) {
        v2 = ((uint64_t)(sub_145229410(((struct s_140188290_32 *)(this->f0x118_64)), 20, __noarg, ((void *)(__noarg)))));
        if (v2 != 0) {
            v3 = sub_145100b40(((struct class_146707380 *)(this)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v4);
            v5 = as_f32((uint32_t)v3) - as_f32((uint32_t)v4);
            v6 = f32_min_x86(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2)), v5);
            fmodf(v1, v6);
            v2 = this->f0x8_64;
        }
    }
    return v2;
}

int8_t class_146712de0::vf53(struct s_140005a50_0 *a2, void *a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    struct class_14655f2f0 *v1;
    uint128_t v2, v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33;
    uint8_t v3;
    float v5, v6, v19, v20;
    bool v7;
    uint8_t local_a8[64];
    uint128_t local_68;

    v1 = (struct class_14655f2f0 *)this->vt->vf51(this, 0, a3, a4);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = a5;
    v3 = a6;
    sub_144c62ba0(((struct class_1466feb10 *)(this)), local_a8, 0);
    ((int32_t (*)(FD_ANYARGS))sub_141b45d00)(this, v2,   &v4);
    v5 = as_f32(((uint32_t (*)(FD_ANYARGS))v1->vt->vf4__purecall)(v1));
    v6 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v5) & insert128(v4, as_u32(as_f32((uint32_t)v4) / v5), 0, 32)));
    sub_143efb8d0(&local_68, v1);
    *(uint128_t *)a2 = local_68;
    v7 = v3 != 0;
    if (!v7) {
        v8 = a2->f0x0_32;
        v9 = *(uint128_t *)&local_a8[48];
        v10 = a2->f0x4_32;
        v11 = a2->f0x8_32;
        v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v13 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)&local_a8[16], v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)local_a8, v9)));
        v14 = v_shuffle32x4(v13, v9, 0, 1, 2, 7);
        v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v14));
        v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
        v17 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v9), 0, 1, 2, 7);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
    }
    if ((uint8_t)a4 == 0) {
        return v1 != NULL;
    }
    v19 = f32_min_x86(v6 + 0.001f, 1.0f) - v6;
    v20 = as_f32(((uint32_t (*)(FD_ANYARGS))v1->vt->vf4__purecall)(v1)) * v19;
    if (!(v20 > 0.0f)) {
        v21 = 0;
    } else {
        sub_143efb8d0(&local_68, v1);
        v22 = local_68;
        if (!v7) {
            v23 = *(uint128_t *)&local_a8[48];
            v24 = (uint32_t)v22;
            v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v26 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), *(uint128_u *)&local_a8[16], v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)local_a8, v23)));
            v27 = v_shuffle32x4(v26, v23, 0, 1, 2, 7);
            v28 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25), v27));
            v29 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
            v30 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v23), 0, 1, 2, 7);
            v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v22 = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v30);
        }
        v32 = v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0);
        v33 = rcpps(v32);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v33, v32, u128(0xbf800000bf800000, 0xbf800000bf800000)), v33, v_fneg32x4(v33)), v_fsub32x4(*(uint128_t *)a2, v22));
    }
    *(uint128_t *)a3 = v21;
    return v1 != NULL;
}

int32_t class_146712de0::vf54()
{
    uint64_t v1, v3, v4;
    struct s_1441687c0_0 *v2;

    v1 = this->f0xf0_64;
    if (v1 == 0) {
        return 0;
    }
    if (this->f0x108_8 != 1) {
        if (__builtin_expect(!!(this->f0x109_8 != 1), 0)) {
            return ((struct class_1466feb10 *)((struct class_1466feb10 *)this))->vf54();
        }
        v2 = (struct s_1441687c0_0 *)sub_144e761d0();
        v3 = 0x17f4c9d0;
        v4 = 0x72d9215d;
    } else {
        v2 = (struct s_1441687c0_0 *)sub_144e761d0();
        v3 = 0x21135ec0;
        v4 = 0x63bd50ae;
    }
    return sub_1441687c0(v2, v3, v4, v1);
}

int8_t class_146712de0::vf55()
{
    return (this->f0x109_8 | this->f0x108_8) & 1;
}

int8_t class_146712de0::vf56(void *a2)
{
    uint64_t r8;
    uint64_t r9;
    struct class_14655f2f0 *v1;
    float v2;
    uint128_t v3;
    uint128_t local_38;

    v1 = (struct class_14655f2f0 *)this->vt->vf51(this, 0, r8, r9);
    if (v1 != NULL) {
        v2 = *(float_u *)(this->f0x8_64 + 172);
        v1->vt->vf4__purecall(v1,   &v3);
        ((void (*)(FD_ANYARGS))sub_143efbad0)(&local_38, v1, (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v3)) & (uint128_t)as_u32(v2 / as_f32((uint32_t)v3)));
        *(uint128_t *)a2 = local_38;
    }
    return v1 != NULL;
}

int32_t class_146712de0::vf57(struct s_1406efa50_0 *a2, void *a3, uint64_t a4)
{
    struct s_144c624c0_32 *v1;
    uint32_t v2, v4, v6, v8, v9, v14, v15, v16, v17, v18, v27, v28, v30, v32, v37, v38, v42, v43, v47,
        v58, v63, v66;
    void *v3, *v5, *v7, *v33;
    uint64_t v10, v11, v13, v24, v26, v31, v49, v50, v59, v60, v61, v65, v67, v69;
    struct s_144c624c0_33 *v12, *v36;
    struct s_144c624c0_34 *v19;
    uint128_t v20, v21, v22, v23, v25, v39, v52, v53, v55, v56, v64;
    uint8_t v29, v44;
    struct s_14421cb00_0 *v34;
    struct s_144c624c0_35 *v35, *v46;
    v256_t v40, v41;
    bool v45;
    struct s_144c63090_1 *v48;
    struct s_1441a8020_0 *v51;
    int64_t v54;
    struct s_144c624c0_38 *v57;
    struct s_144c624c0_39 *v62;
    struct s_144c624c0_40 *v68;
    uint8_t local_19d;
    uint32_t local_19c;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[152];
    uint8_t local_d8[64];

    v1 = (struct s_144c624c0_32 *)this->f0x118_64;
    if (v1->f0x10_8 == 0) {
        sub_140311360(local_178, v1->f0x8_32);
        v2 = *(uint32_u *)local_178;
        v3 = *(ptr_u *)&g_14ab3ce88;
        v4 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)(v2 % *(uint32_u *)&g_14ab3ce90) << 2));
        if (__builtin_expect(!!(v4 == -1), 0)) {
            return 0;
        }
        v5 = *(ptr_u *)&g_14ab3ce78;
        v6 = v4;
        for (;;) {
            v7 = ((char *)(v5)) + (uint64_t)v6 * 12;
            if (*(uint32_u *)v7 == v2) break;
            v8 = *(uint32_u *)(((char *)(v7)) + 8);
            if (v8 == -1) {
                return 0;
            }
            v6 = v8;
        }
        v9 = *(uint32_u *)(((char *)(v7)) + 4);
        if (v9 == -1 || (~v9 & 0x3fffff) == 0) {
            return 0;
        }
        v10 = __clobbered_r9;
    } else {
        v3 = a3;
        v10 = a4;
    }
    v11 = this->vt->vf51(this, 0, v3, v10);
    if (v11 == 0) {
        return 0;
    }
    v12 = (struct s_144c624c0_33 *)this->f0x8_64;
    local_19c = a4;
    local_190 = v11;
    v13 = sub_144c62b50(v12, 2);
    v14 = v12->f0xec_32;
    v15 = v12->f0xb0_32;
    v16 = v14 == 0 ? v14 : (uint32_t)(v14 != 1) + 1;
    v17 = v15 & 0x200000;
    v18 = v15 & 0x400000;
    local_19d = (uint8_t)sub_144c62b70(v12, a2);
    if ((uint8_t)v13 == 0 && this->f0xa0_64 == 0) {
        v19 = (struct s_144c624c0_34 *)sub_144f4a070(1);
        if (v19 == NULL) {
            v20 = 0x3f800000;
            v21 = 0x3f80000000000000;
            v22 = u128(0x3f800000, 0x0);
            v23 = 0;
        } else {
            v24 = (v19->f0x29c_8 & 2) != 0 ? (uint64_t)v19 + 208 : (uint64_t)v19 + 32;
            v20 = *(uint128_t *)v24;
            v21 = *(uint128_t *)(v24 + 16);
            v22 = *(uint128_t *)(v24 + 32);
            v23 = *(uint128_t *)(v24 + 48);
        }
        v25 = this->vt->vf50(this);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v26);
        v27 = *(uint32_u *)(((char *)(a3)) + 132);
        v28 = local_19c;
        v29 = local_19d;
        v30 = *(uint32_u *)(this->f0x118_64 + 8);
        *(uint32_u *)&local_178[8] = v27;
        *(ptr_u *)local_178 = a2;
        v31 = local_190;
        *(uint32_u *)&local_178[12] = v26;
        *(uint32_u *)&local_178[16] = 0x3f800000;
        *(uint128_t *)&local_178[32] = v20;
        *(uint128_t *)&local_178[48] = v21;
        *(uint128_t *)&local_178[64] = v22;
        *(uint128_t *)&local_178[80] = v23;
        *(uint32_u *)&local_178[96] = v16;
        *(uint32_u *)&local_178[100] = 0;
        *(uint32_u *)&local_178[104] = v25;
        *(uint32_u *)&local_178[108] = 0;
        *(uint32_u *)&local_178[112] = v28;
        *(uint16_u *)&local_178[116] = 1;
        *(uint8_t *)&local_178[118] = (uint8_t)(v17 >> 21);
        *(uint8_t *)&local_178[119] = (uint8_t)(v18 >> 22);
        *(uint8_t *)&local_178[120] = v29;
        *(ptr_u *)&local_178[128] = this;
        *(uint32_u *)&local_178[136] = v30;
        *(uint64_u *)&local_178[144] = v31;
        v32 = (uint32_t)sub_1441662c0(((struct s_140096f50_158 *)(((uint64_t (*)(FD_ANYARGS))sub_144c63130)(this, (uint8_t)v30, (__clobbered_r8 & 0xffffffffffffff00) | v29, v28))), ((struct s_1441662c0_1 *)(local_178)), ((char *)((void *)this)) + 240);
        return v32;
    }
    local_188 = (uint64_t)a2;
    sub_144c62ba0(((struct class_1466feb10 *)(this)), local_d8, 0);
    v33 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v33)), 6) == 0) {
        local_198 = 0;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v33)), local_178);
        local_198 = *(uint64_u *)local_178;
    }
    v34 = (struct s_14421cb00_0 *)sub_144ed2680();
    v35 = (struct s_144c624c0_35 *)sub_14421cb00(v34, *(uint32_u *)(this->f0x118_64 + 12));
    v36 = (struct s_144c624c0_33 *)this->f0x8_64;
    v37 = v36->f0xdc_32;
    v38 = v36->f0xd8_32;
    v39 = this->vt->vf50(this);
    v40 = *(v256_u *)local_d8;
    v41 = *(v256_u *)&local_d8[32];
    v42 = *(uint32_u *)(((char *)(a3)) + 132);
    v43 = local_19c;
    v44 = local_19d;
    v45 = v35 == NULL;
    v46 = (struct s_144c624c0_35 *)(v35 != NULL ? (uint64_t)v35 : local_190);
    v47 = *(uint32_u *)(v45 ? this->f0x118_64 + 8 : (uint64_t)v34 + 628);
    v48 = (struct s_144c63090_1 *)local_188;
    *(ptr_u *)local_178 = v48;
    *(uint32_u *)&local_178[8] = v42;
    *(uint32_u *)&local_178[12] = v38;
    *(uint32_u *)&local_178[16] = v37;
    *(v256_u *)&local_178[64] = v41;
    *(v256_u *)&local_178[32] = v40;
    *(uint32_u *)&local_178[96] = v16;
    *(uint32_u *)&local_178[100] = 0;
    *(uint32_u *)&local_178[104] = v39;
    *(uint32_u *)&local_178[108] = 0;
    *(uint32_u *)&local_178[112] = v43;
    *(uint16_u *)&local_178[116] = 1;
    *(uint8_t *)&local_178[118] = (uint8_t)(v17 >> 21);
    *(uint8_t *)&local_178[119] = (uint8_t)(v18 >> 22);
    *(uint8_t *)&local_178[120] = v44;
    *(ptr_u *)&local_178[128] = this;
    *(uint32_u *)&local_178[136] = v47;
    *(ptr_u *)&local_178[144] = v46;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aaeb6c8)));
    if (sub_144c63090(((struct class_1466feb10 *)(this)), v48) != 0) {
        sub_144166770(((struct s_144166770_0 *)(sub_144c63130(this))), ((struct class_1466feb10 *)(this)));
    }
    if (*(uint8_t *)(*(uint64_u *)(local_198 + 8) + 70) != 1) {
        v49 = sub_1441662c0(((struct s_140096f50_158 *)(sub_144c63130(this))), ((struct s_1441662c0_1 *)(local_178)), ((char *)((void *)this)) + 240);
        v50 = v38;
    } else {
        if (!v45) {
            v51 = (struct s_1441a8020_0 *)sub_144e761d0();
            v52 = sub_145100b40(((struct class_146707380 *)(this)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v53);
            v54 = f32_to_i64_trunc((as_f32((uint32_t)v52) - as_f32((uint32_t)v53)) * 1000.0f);
            v55 = sub_145100b40(((struct class_146707380 *)(this)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v56);
            v57 = (struct s_144c624c0_38 *)sub_1441a8020(v51, *(uint32_u *)(this->f0x118_64 + 12), f32_to_i64_trunc((as_f32((uint32_t)v55) - as_f32((uint32_t)v56)) * 1000.0f), (uint32_t)v54);
            if (v57 != NULL) {
                v58 = *(uint32_u *)(this->f0x118_64 + 12);
                v57->f0x58_64 = (uint64_t)v48;
                v57->f0x60_32 = v58;
                sub_14175ba70(&local_180);
                v59 = local_180;
                this->f0xf0_64 = v59;
                VCALL(v57, 8)(v57, v59,   &v60);
                this->f0x109_8 = 1;
                v61 = ((uint64_t)v54 & 0xffffffffffffff00) | 1;
                v49 = (v60 & 0xffffffffffffff00) | 1;
                v32 = (v61 & 0xffffffffffffff00) | ((uint8_t)v61 & (uint8_t)v49);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaeb6c8)));
                return v32;
            }
        }
        v62 = (struct s_144c624c0_39 *)sub_144e761d0();
        v63 = f32_to_i64_trunc(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v46, 4))(v46)) * 1000.0f);
        v64 = VCALL(v46, 4)(v46);
        v65 = v46->f0x28_64;
        v66 = f32_to_i64_trunc(as_f32((uint32_t)v64) * 1000.0f);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)v46->f0x37_8 < 0 ? (uint64_t)&v46->f0x28_64 : (v65 != 0 ? v65 : (uint64_t)&g_14678d1bb),   &v67);
        v68 = (struct s_144c624c0_40 *)sub_1441a84c0(v62->f0x27c_32, ((void *)(v62->f0x280_64)), (uint32_t)v67, v66, v63);
        if (v68 == NULL) {
            v61 = 0;
            v49 = 0;
            v32 = (v61 & 0xffffffffffffff00) | ((uint8_t)v61 & (uint8_t)v49);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaeb6c8)));
            return v32;
        }
        sub_14175ba70(&local_180);
        v69 = local_180;
        this->f0xf0_64 = v69;
        VCALL(v68, 8)(v68, v69);
        v49 = sub_14419c670(((struct s_1404d4da0_38 *)(v68)), ((struct s_14419c670_1 *)(local_178)));
        this->f0x108_8 = v49;
        v50 = 0;
    }
    v61 = (v50 & 0xffffffffffffff00) | 1;
    v32 = (v61 & 0xffffffffffffff00) | ((uint8_t)v61 & (uint8_t)v49);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaeb6c8)));
    return v32;
}

void *class_1466feb10::vf58()
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (!(*(float_u *)(((char *)(v1)) + 224) > 0.0f)) {
        if (*(uint32_u *)&g_14ab5cdd0 > 23) {
            return v1;
        }
    }
    return v1;
}

struct s_1401a2420_33 *class_1466feb10::vf59()
{
    return (struct s_144c62b30_16 *)this->f0x8_64;
}

struct s_14026c2d0_33 *class_1466feb10::vf60()
{
    return (struct s_144c62b40_16 *)this->f0x8_64;
}

int8_t sub_144c62b50(struct s_144c62b50_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0xb0_32 >> (a2 & 0x1f)) & 1;
}

int8_t sub_144c62b70(struct s_144c62b50_0 *a1, struct s_144c62b70_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144c62b50(a1, 24);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v2 = (a2->f0x4d_8 & 0x40) >> 6;
    }
    return v2;
}

void sub_144c62ba0(struct s_144c62ba0_0 *a1, void *a2, uint8_t a3)
{
    void *v1;
    struct s_1403839b0_0 *v2;
    struct s_145100c20_0 *v3;
    uint64_t v4, v41;
    struct s_144c62ba0_32 *v5;
    struct s_144c62ba0_33 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72;
    uint8_t local_128[64];
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;

    v1 = ((char *)((void *)a1)) + 176;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 24) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), local_128);
        v2 = ((struct s_140240890_32 *)(*(ptr_u *)local_128));
        if (v2 != NULL) {
            sub_145100c20(((struct class_1463cda20 *)(a1->f0x48_64)), &local_d0);
            sub_1403839b0(v2, local_128, local_d0, 0);
            goto L_144c62c98;
        }
    }
    v3 = (struct s_145100c20_0 *)a1->f0x48_64;
    sub_1453588a0(v3, &local_d8);
    v4 = local_d8;
    sub_145100c20(v3, &local_e0);
    sub_140382200(((void *)(v4)), local_128, local_e0);
L_144c62c98:
    v5 = (struct s_144c62ba0_32 *)a1->f0xa0_64;
    if (__builtin_expect(!!(((v5 != NULL) & (a3 ^ 1)) != 0), 1)) {
        v6 = (struct s_144c62ba0_33 *)v5->f0x8_64;
        v7 = *(uint128_t *)&v6->f0x10_32;
        v8 = *(uint128_t *)(((char *)((void *)v6)) + 32);
        v9 = *(uint128_t *)(((char *)((void *)v6)) + 48);
        v10 = v6->f0x38_32;
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = *(uint128_t *)(((char *)((void *)v6)) + 64);
        v13 = v_shuffle32x4(v9, v_shuffle32x4(v7, v8, 0, 5, 2, 3), 4, 5, 2, 3);
        v14 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v9, 0, 5, 2, 3);
        v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
        v16 = v_fadd32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 6), v_shuffle32x4(v13, v13, 1, 2, 4, 5));
        v17 = v_fadd32x4(v16, v_shuffle32x4(v13, v13, 0, 1, 6, 4));
        v18 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v13, v16), v17, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v19 = rsqrtps(v18);
        v20 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v7, 2, 0, 5, 4);
        v21 = v_fadd32x4(v20, v15);
        v22 = v_fsub32x4(v20, v15);
        v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v24 = v_shuffle32x4(v21, v22, 4, 1, 2, 3);
        v25 = v_shuffle32x4(v21, v22, 0, 5, 2, 3);
        v26 = (uint32_t)v23;
        v27 = v_fmuladd32x4(v9, v9, v_fmuladd32x4(v8, v8, v_fmul32x4(v7, v7)));
        v28 = v6->f0x10_32;
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = v6->f0x24_32;
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = rsqrtps(v27);
        v33 = (uint32_t)v_fcmp_olt32x4(0, v17);
        v34 = v_select32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v_shuffle32x4(v22, v18, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v29, v11) & v_fcmp_olt32x4(v31, v11), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v21, v22, 1, 0, 6, 6), v18, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v29, v31), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v25, v25, 1, 2), v18, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 2, 5, 4), v18, 4, 1, 2, 3)))));
        v35 = *(uint128_t *)&local_128[16];
        v36 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v37 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36);
        v38 = *(uint128_t *)local_128;
        v39 = *(uint128_t *)&local_128[32];
        v40 = v_fround_rtz32x4(v_fmul32x4(v37, v12));
        v41 = v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
        v42 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), ((uint128_t)v41 << 64) | v41, 0, 1, 2, 4);
        v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v44 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v42), v39);
        v45 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
        v46 = v_fneg32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7));
        v47 = v_fmuladd32x4(v46, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v45));
        v48 = v_fadd32x4(v47, v47);
        v49 = *(uint32_u *)&local_128[12];
        v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
        *(uint128_t *)&local_128[48] = v35;
        v51 = *(uint32_u *)local_128;
        v52 = *(uint32_u *)&local_128[4];
        v53 = *(uint32_u *)&local_128[8];
        v54 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v46, v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v45)), v_fmuladd32x4(v50, v48, v_fadd32x4(v44, v35))), *(uint128_u *)&local_128[48], 0, 1, 2, 7);
        v55 = v_fround_rtz32x4(v_fmul32x4(v54, v37));
        v56 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v55));
        v57 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
        v58 = v_shuffle32x4(v57, v34, 0, 5, 2, 7);
        v59 = v_shuffle32x4(v57, v34, 4, 1, 2, 7);
        v60 = v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v59, v59, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle64x2(v34, v57, 1, 2), v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v58, v58, 3, 2, 5, 4), v_fmul32x4(v34, v50))));
        v61 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v27), v39);
        v62 = v_shuffle32x4(v_shuffle32x4(v54, v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), v54), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v54), 0, 1, 2, 7);
    } else {
        v60 = *(uint128_t *)local_128;
        v61 = *(uint128_t *)&local_128[32];
        v62 = *(uint128_t *)&local_128[16];
    }
    v63 = v_fadd32x4(v60, v60);
    v64 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
    v65 = v_shuffle32x4(v60, v60, 3, 3, 7, 7);
    v66 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
    v67 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
    v68 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
    v69 = v_fmuladd32x4(v66, v63, v_fmul32x4(v67, v65));
    v70 = v_fmuladd32x4(v_fneg32x4(v65), v68, v_fmul32x4(v64, v63));
    v71 = v_fmuladd32x4(v_fneg32x4(v68), v66, v_fneg32x4(v_fmuladd32x4(v64, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a2 = v_shuffle32x4(v70, v_shuffle32x4(v71, v69, 0, 5, 2, 3), 4, 5, 2, 3);
    v72 = v_fadd32x4(v61, u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_shuffle32x4(v69, v_shuffle32x4(v70, v71, 0, 5, 2, 3), 4, 5, 2, 3), v72, 0, 1, 2, 4);
    *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v_shuffle32x4(v71, v_shuffle32x4(v69, v70, 0, 5, 2, 3), 4, 5, 2, 3), v72, 0, 1, 2, 6);
    *(uint128_t *)(((char *)(a2)) + 48) = v62;
    return;
}

void *sub_144c63090(struct s_144c63090_0 *a1, struct s_144c63090_1 *a2)
{
    void *v1, *v4;
    struct s_144c63090_32 *v2;
    struct s_144c63090_33 *v3;
    uint64_t local_30;
    uint64_t local_28;

    v1 = ((char *)((void *)a1)) + 176;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 24) == 0) {
        sub_145100c20(((struct class_1463cda20 *)(a1->f0x48_64)), &local_30);
        return sub_145228e40(a2->f0xa60_32, ((struct s_1400010f0_32 *)(local_30)));
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_28);
    v2 = (struct s_144c63090_32 *)local_28;
    if (v2 != NULL && v2->f0x1d4_32 == 3) {
        v3 = (struct s_144c63090_33 *)v2->f0x220_64;
        if (v3 != NULL) {
            v4 = (void *)sub_144dd0bd0(v3->f0x110_32);
            if (v4 != NULL) {
                return v4;
            }
        }
    }
    sub_145100c20(((struct class_1463cda20 *)(a1->f0x48_64)), &local_30);
    return sub_145228e40(a2->f0xa60_32, ((struct s_1400010f0_32 *)(local_30)));
}

uint64_t sub_144c63130(void *a1)
{
    struct s_144c63130_32 *v1;
    uint64_t local_10;

    sub_145227d10(((struct s_1403805c0_0 *)(((char *)(a1)) + 80)), &local_10);
    v1 = (struct s_144c63130_32 *)local_10;
    if (v1 == NULL) {
        return ((uint64_t)(sub_144e74840()));
    }
    return sub_14488cd60(((struct s_14023e560_33 *)(v1->f0x8_64)), ((struct s_14023cbc0_0 *)(v1->f0x48_64)));
}

int8_t class_1466feb10::vf54()
{
    uint64_t v1, v3;
    struct s_144c63170_32 *v2;

    v1 = ((uint64_t)(sub_144f4a070(0)));
    v2 = (struct s_144c63170_32 *)sub_144c63130(this);
    v3 = ((uint64_t)(sub_1441656b0(((void *)(v2->f0x278_64)), v2->f0x280_32, this->f0xf0_64)));
    return (v3 == v1) & (v3 != 0);
}

int32_t class_1466feb10::vf50(uint64_t x1)
{
    return sub_141b45d00(((struct class_146707380 *)(this)), this->f0x40_32);
}

int32_t sub_144c631d0(struct s_144c62b50_0 *a1, struct s_1450fe3e0_0 *a2)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_144c62b50(a1, 0) == 0) {
        v1 = 0;
    } else {
        v2 = ((int8_t (*)(FD_ANYARGS))sub_1450fe3e0)(a2, 0);
        v1 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    }
    return v1;
}

void class_1466feb10::vf42(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    uint32_t v1, v11, v37, v42, v44, v46;
    void *v2, *v4, *v9, *v15;
    uint64_t v3, v13, v14, v16, v18, v20, v25, v28, v29, v43;
    struct s_144c63200_32 *v5;
    uint8_t v6, v32;
    struct s_144c63200_33 *v7;
    struct s_144c63200_34 *v8;
    struct s_144c63200_35 *v10;
    uint16_t v12;
    struct s_144c63200_37 *v17, *v27, *v33, *v35;
    struct s_144c63200_41 *v19;
    struct s_144c63200_44 *v21;
    uint128_t v22, v23, v26, v31, v39, v47;
    float v24, v30, v38;
    struct s_144c63200_42 *v34;
    struct s_144c63200_43 *v36;
    struct s_144c63200_38 *v40;
    struct s_144c63200_39 *v41;
    struct s_144c63200_40 *v45;
    uint8_t local_100[32];
    uint8_t local_e0[8];
    uint128_t local_d8;
    uint8_t local_c0[20];
    uint8_t local_a8[32];

    if (a3 == 8) {
        if (a2->f0x51_8 == 1) {
            sub_1431419c0(a2, 0);
            a2->f0x51_8 = 0;
        }
        if (this->f0xf0_64 != 0) {
            v1 = 8;
            v2 = ((char *)((void *)this)) + 240;
            goto L_b30;
        }
        v2 = ((char *)((void *)this)) + 240;
    } else {
        if (__builtin_expect(!!(a3 == 6), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14aaeb6c8)));
            *(uint8_t *)&g_14ab5cdb2 = 0;
            sub_144166780(((struct s_14022ef60_32 *)(sub_144c63130(this))), this);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaeb6c8)));
        } else if (a3 == 0) {
            if ((uint8_t)sub_144c63990(this) != 0 && a2->f0x50_8 == 0) {
                a2->f0x51_8 = 1;
            }
            v3 = a2->f0xab8_64;
            if (v3 != 0) {
                v4 = ((char *)((void *)this)) + 80;
                if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v4)), 6) != 0) {
                    sub_145100600(((struct s_1403805c0_0 *)(v4)), local_100);
                    if (v3 == *(uint64_u *)local_100) {
                        a2->f0xab8_64 = 0;
                    }
                }
            }
            sub_1402499a0(((struct class_1463cd830 *)(a2)), local_100, a2->f0xaa8_32, 1, 0);
            v5 = ((struct s_140248a70_32 *)(*(ptr_u *)local_100));
            if (v5 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5)   == 2) {
                    if ((uint8_t)sub_140b79480(0) == 0) {
                        v6 = 0;
                    } else {
                        v6 = (v5->f0x6c_8 & 0x40) >> 6;
                    }
                    if (v6 != 0 || this->f0x102_8 != 0) {
                        v7 = (struct s_144c63200_33 *)sub_144eae890(v5->f0x110_32);
                        if (v7 != NULL) {
                            v8 = (struct s_144c63200_34 *)sub_144f12500(v7->f0x9c_32);
                            if (v8 != NULL) {
                                v8->f0x216_8 = v8->f0x216_8 | 2;
                            }
                        }
                    }
                }
            }
            v9 = ((char *)((void *)this)) + 80;
            if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v9)), 6) != 0) {
                sub_145100600(((struct s_1403805c0_0 *)(v9)), local_100);
                v10 = ((struct s_1402c8430_33 *)(*(ptr_u *)local_100));
                if (v10 != NULL) {
                    if (this->f0x101_8 == 0) {
                        v11 = atomic_add32((uint64_t)&v10->f0x108_32, 0xffffffff);
                        this->f0x101_8 = 1;
                    }
                }
            }
            if (this->f0x106_8 == 1) {
                this->f0x106_8 = 0;
                *(uint8_t *)&g_14ab5cdb0 = 0;
            }
        }
        v2 = ((char *)((void *)this)) + 240;
    }
    if ((a2->f0x497_8 & 0x40) == 0) {
        v1 = ((uint32_t)this->f0x102_8 ^ 1) << 3;
    } else if (a2->f0x43c_32 == 10) {
        v1 = 0;
    } else {
        v1 = ((uint32_t)this->f0x102_8 ^ 1) << 3;
    }
L_b30:
    if (v1 != a3) {
        return;
    }
    v12 = this->f0x88_32;
    v13 = sub_140b79480(0);
    if ((v12 >> 14) & 1) {
        if (((uint8_t)sub_144c63990(this) | (uint8_t)v13) != 1) {
            v14 = *(uint64_u *)v2;
        } else {
            v15 = ((char *)((void *)this)) + 80;
            if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v15)), 6) != 0) {
                sub_145100600(((struct s_1403805c0_0 *)(v15)), local_100);
                if (*(uint64_u *)local_100 != 0) {
                    v16 = *(uint64_u *)(sub_144c63130(this) + 688);
                    v14 = this->f0xf0_64;
                    if (((v16 == v14) & (v16 != 0)) != 1) goto L_b40;
                }
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_14aaeb6c8)));
            v17 = (struct s_144c63200_37 *)this->f0x8_64;
            if ((uint8_t)sub_144c62b50(((struct s_141b6d930_32 *)(v17)), 19) == 0) {
                v18 = ((uint64_t)(sub_145073c10()));
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14520a510)(v18, 19)   == 0) {
                    if (__builtin_expect(!!((uint8_t)v13 == 0), 1)) {
                        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v15)), 6) != 0) {
                            sub_145100600(((struct s_1403805c0_0 *)(v15)), local_100);
                            v19 = ((struct s_14082e1a0_33 *)(*(ptr_u *)local_100));
                            if (v19 != NULL && v19->f0x13c_8 == 0) {
                                sub_141b43d40(0.0, 1);
                            }
                        }
                    } else {
                        v20 = sub_144c62b50(((struct s_141b6d930_32 *)(v17)), 14);
                        if (__builtin_expect(!!((uint8_t)sub_144c62b50(((struct s_141b6d930_32 *)(v17)), 16) == 0), 0)) {
                            if ((uint8_t)v20 == 0) {
                                if (__builtin_expect(!!((uint8_t)sub_144c62b50(((struct s_141b6d930_32 *)(v17)), 10) == 0), 1)) {
                                    ((void (*)(FD_ANYARGS))sub_14422d0d0)(1, 10);
                                    goto L_b80;
                                }
                                sub_14422d160();
                                goto L_b80;
                            }
                        } else if ((uint8_t)v20 == 0) {
                            sub_14422d160();
                            goto L_b80;
                        }
                        v21 = (struct s_144c63200_44 *)((uint64_t (*)(FD_ANYARGS))sub_144c63130)(this, 16);
                        v22 = v21->f0x180_32;
                        v23 = v21->f0x1a0_32;
                        v24 = v21->f0x198_f32;
                        v25 = *(uint64_u *)atan2f;
                        v26 = ((fn_t)v25)(*(uint128_u *)(((char *)((void *)v21)) + 400) ^ u128(0x8000000080000000, 0x8000000080000000), v21->f0x194_32);
                        sub_14422cd30(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24) + -1.0f), ((fn_t)v25)(v23, v22), v26), 0.0f, 1, 0, 0);
                    L_b80:
                        v27 = (struct s_144c63200_37 *)this->f0x8_64;
                        v28 = sub_144c62b50(((struct s_141b6d930_32 *)(v27)), 17);
                        v29 = sub_144c62b50(((struct s_141b6d930_32 *)(v27)), 15);
                        if (__builtin_expect(!!((uint8_t)v28 == 0), 1)) {
                            if ((uint8_t)v29 == 0) {
                                if ((uint8_t)sub_144c62b50(((struct s_141b6d930_32 *)(v27)), 10) == 0) {
                                    ((void (*)(FD_ANYARGS))sub_14422d120)(1, 10);
                                    goto L_b38;
                                }
                                sub_14422d2e0();
                                goto L_b38;
                            }
                        } else if ((uint8_t)v29 == 0) {
                            sub_14422d2e0();
                            goto L_b38;
                        }
                        v30 = *(float_u *)(((uint64_t (*)(FD_ANYARGS))sub_144c63130)(this, 15)   + 408);
                        if (!(v30 > -1.0f)) {
                            v31 = 0xbfc90fdb;
                        } else if (!(1.0f > v30)) {
                            v31 = 0x3fc90fdb;
                        } else {
                            v31 = asinf(v30);
                        }
                        sub_14422cdb0(v31, 0.0f, 1, 0);
                    }
                }
            }
        L_b38:
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaeb6c8)));
            v14 = *(uint64_u *)v2;
        }
    } else {
        v14 = *(uint64_u *)v2;
    }
L_b40:
    if (v14 != 0) {
        v32 = (a3 < 6) & this->f0x103_8;
        *(ptr_u *)local_100 = this;
        *(ptr_u *)&local_100[8] = a2;
        *(ptr_u *)local_a8 = local_100;
        *(uint8_t *)&local_100[16] = v32;
        *(ptr_u *)&local_a8[8] = (void *)sub_144c63a50;
        *(ptr_u *)&local_a8[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_e0);
        sub_140242550(local_a8);
    }
    v33 = (struct s_144c63200_37 *)this->f0x8_64;
    if (__builtin_expect(!!(v33 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144c62b50(((struct s_141b6d930_32 *)(v33)), 1) != 0), 0)) {
            if (this->f0x100_8 == 1) {
                ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_14aaeb6c8, 1);
                v34 = (struct s_144c63200_42 *)sub_144e74830();
                v35 = (struct s_144c63200_37 *)this->f0x8_64;
                v36 = (struct s_144c63200_43 *)v34->f0x10_64;
                if ((uint8_t)sub_144c62b50(((struct s_141b6d930_32 *)(v35)), 11) != 0) {
                    v37 = 0;
                } else {
                    v38 = v35->f0xa8_f32;
                    if (v38 >= 0.0f) {
                        v37 = f32_to_i64_trunc(v38 * 1000.0f);
                    } else if ((uint8_t)sub_144c62b50(((struct s_141b6d930_32 *)(v35)), 3) != 0) {
                        v37 = 1000;
                    } else {
                        ((uint64_t (*)(FD_ANYARGS))sub_141b45e70)(this, 3,   &v39);
                        if (!(as_f32((uint32_t)v39) > 0.0f)) {
                            v37 = 1000;
                        } else {
                            v37 = v36->f0x80_32;
                        }
                    }
                }
                sub_1456d93e0(0, v37, v36->f0x88_32, v36->f0x84_32, 1);
                this->f0x100_8 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaeb6c8)));
            }
        }
    }
    if (this->f0x102_8 != 1) {
        return;
    }
    sub_1402499a0(((struct class_1463cd830 *)(a2)), local_100, a2->f0xaa8_32, 1, 0);
    v40 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_100));
    if (v40 == NULL) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v40, 6))(v40)   != 2) {
        return;
    }
    v41 = (struct s_144c63200_39 *)sub_144eae890(v40->f0x110_32);
    if (v41 != NULL) {
        v42 = v41->f0x9c_32;
        v43 = ((uint64_t)(sub_144d9f7c0(v42)));
        if (v43 == 0) {
            v44 = 0;
        } else {
            v45 = (struct s_144c63200_40 *)sub_145033e90(((void *)(v43)));
            local_d8 = *(uint128_t *)v45;
            v46 = v45->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v46, 1,   &v47);
            v44 = v47;
        }
        if (sub_144fa1860(v42) != 0) {
            *(ptr_u *)local_100 = local_c0;
            *(ptr_u *)&local_100[8] = (void *)sub_144c63b50;
            *(ptr_u *)local_c0 = v41;
            *(uint64_u *)&local_c0[8] = v43;
            *(uint32_u *)&local_c0[16] = v44;
            *(ptr_u *)&local_100[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_100[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_100)));
        }
    }
    sub_140ce9900(a2, v40, 0, 1, 0, 1, 0);
    return;
}

int8_t sub_144c63990(struct class_1466feb10 *a1)
{
    uint64_t v1, v3, v6;
    uint128_t v2, v9;
    struct s_144c63990_32 *v4;
    float v5;
    struct s_144d9e2f0_0 *v7, *v8;
    uint64_t local_30;

    if ((uint8_t)sub_140b79480(0) != 0) {
        v1 = sub_144c62b50(((struct s_141b6d930_32 *)(a1->f0x8_64)), 12);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            return 1;
        }
    }
    v2 = sub_144c63c00(a1);
    v3 = sub_144c62b50(((struct s_141b6d930_32 *)(a1->f0x8_64)), 3);
    sub_143154980(((struct class_1463cd890 *)(a1)), &local_30, 0x88f6579c, 0);
    v4 = (struct s_144c63990_32 *)local_30;
    if (v4 == NULL) {
        v5 = as_f32((uint32_t)v2);
        v6 = (uint32_t)v3;
    } else {
        v7 = (struct s_144d9e2f0_0 *)v4->f0x98_64;
        v8 = (struct s_144d9e2f0_0 *)(v7 == NULL ? (uint64_t)v7 : (uint64_t)v7 + 56);
        ((void (*)(FD_ANYARGS))sub_1431a7500)(v8,   &v9);
        v6 = sub_1431a7540(v8);
        v5 = as_f32((uint32_t)v9);
    }
    return ((uint8_t)v6 ^ 1) & (1e-5f > v5);
}

void sub_144c63a50(struct s_144c63a50_0 *a1)
{
    struct s_144c63a50_32 *v1;
    struct s_144c62b50_0 *v2;
    uint8_t v3, v4, v6, v9, v10;
    uint64_t v5, v7, v8, v11;
    uint128_t v12;
    uint8_t local_41;

    v1 = (struct s_144c63a50_32 *)a1->f0x0_64;
    v2 = (struct s_144c62b50_0 *)v1->f0x8_64;
    if ((uint8_t)sub_144c62b50(v2, 25) != 0) {
        v3 = 1;
    } else {
        v3 = v1->f0x105_8;
    }
    v4 = (uint8_t)sub_144c62b50(v2, 4);
    local_41 = v4;
    v5 = sub_144c62b50(v2, 5);
    v6 = a1->f0x10_8;
    v7 = sub_144c62b50(v2, 7);
    if ((uint8_t)sub_144c62b50(v2, 19) == 0) {
        v8 = sub_144c62b50(v2, 6);
        v9 = (uint8_t)v8 ^ 1;
    } else {
        v9 = 0;
    }
    v10 = (uint8_t)v7 ^ 1;
    v11 = sub_144c62b50(v2, 3);
    v12 = ((uint128_t (*)(FD_ANYARGS))sub_144c63c00)(v1, 3);
    sub_144c63c90(v1, ((struct s_144c63c90_1 *)(a1->f0x8_64)), v12, (uint32_t)v11, v9, v10, v6, (uint8_t)v5, v4, v3);
    return;
}

uint64_t sub_144c63b50(struct s_144c63b50_0 *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_1452216f0_0 *v2, *v5;
    int32_t v3, v4;
    uint8_t local_58[25];

    v1 = sub_141c97b40(((struct s_1400016d0_33 *)(a1->f0x0_64)), (a2 & 0xffffffffffffff00) | 1, 1, 0, 1, 1);
    v2 = (struct s_1452216f0_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        v3 = a1->f0x10_32;
        *(uint128_t *)local_58 = 0;
        *(uint64_u *)&local_58[16] = 0x3f00000000000000;
        *(uint8_t *)&local_58[24] = 2;
        sub_144e2d0f0(local_58, v3);
        sub_1452216f0(v2, ((struct s_140030e90_1 *)(local_58)));
        v4 = a1->f0x10_32;
        v5 = (struct s_1452216f0_0 *)a1->f0x8_64;
        *(uint128_t *)local_58 = 0;
        *(uint64_u *)&local_58[16] = 0x3f00000000000000;
        *(uint8_t *)&local_58[24] = 2;
        sub_144e2d0f0(local_58, v4);
        v1 = sub_144e2c700(v5, ((struct s_144e2c710_1 *)(local_58)));
    }
    return v1;
}

uint128_t sub_144c63c00(struct s_144c63c00_0 *a1)
{
    uint128_t v1, v6;
    uint64_t v2, v3, v5;
    uint8_t v4;

    ((uint64_t (*)(FD_ANYARGS))sub_141b45e70)(a1,   &v1);
    v2 = sub_144c62b50(((struct s_141b6d930_32 *)(a1->f0x8_64)), 3);
    v3 = ((uint64_t (*)(FD_ANYARGS))sub_140b79480)(0, 3);
    if ((uint8_t)v3 == 0) {
        v4 = 1;
    } else {
        v5 = sub_144c62b50(((struct s_141b6d930_32 *)(a1->f0x8_64)), 12);
        v4 = (uint8_t)v5 ^ 1;
    }
    if ((uint8_t)v2 != 0) {
        v6 = 0x40000000;
    } else {
        v6 = v1;
    }
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v6 = v1;
    }
    return v_select32x4(insert128(v1, (uint32_t)-(int32_t)!(as_f32((uint32_t)v1) <= 1e-6f), 0, 32), v1, v6);
}

void sub_144c63c90(struct s_144c63c90_0 *a1, struct s_144c63c90_1 *a2, uint128_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    uint8_t v1, v2, v3, v4, v9, v10, v13, v104;
    struct s_144c63c90_32 *v5;
    uint64_t v6, v14, v15, v17, v33, v69;
    struct s_144c63c90_33 *v7;
    struct s_144165310_0 *v8;
    uint32_t v11;
    struct s_144c63c90_36 *v12, *v103;
    struct s_144166630_2 *v16;
    struct s_144c63c90_37 *v18;
    uint128_t v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100;
    struct s_144c63c90_38 *v34;
    void *v101;
    struct s_14420f2b0_0 *v102;
    struct s_14420f270_0 *v105;
    uint8_t local_188;
    uint8_t local_15a;
    uint8_t local_159;
    uint128_t local_158;
    uint8_t local_148[64];
    uint8_t local_108[48];

    if (a1->f0xf0_64 == 0) {
        return;
    }
    v1 = a10;
    v2 = a9;
    local_15a = a8;
    v3 = a7;
    local_159 = a6;
    v4 = a5;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aaeb6c8)));
    if (v3 != 0) {
        sub_145885500();
    }
    a1->f0x103_8 = 0;
    v5 = (struct s_144c63c90_32 *)sub_144c63130(a1);
    v6 = a1->f0xf0_64;
    if (v5->f0x2b0_64 == v6) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 61))(a1, v6)   != 0) {
            v7 = (struct s_144c63c90_33 *)sub_144c63130(a1);
            v8 = (struct s_144165310_0 *)sub_1441656b0(((void *)(v7->f0x278_64)), v7->f0x280_32, a1->f0xf0_64);
            if (v8 != NULL) {
                sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), local_148);
                sub_144165310(v8, *(uint32_u *)(*(uint64_u *)local_148 + 104));
            }
        }
        v9 = !(as_f32((uint32_t)a3) > 0.0f);
        if (((v1 ^ 1) | v9) == 0) {
            sub_1441665c0(v5, a1->f0xf0_64);
        }
        v10 = (uint8_t)a4 | v2;
        if ((v9 | v10) == 0 && (v5->f0x25e_8 != 0 || (v5->f0x258_32 & 0xfffffffd) != 0)) {
            v11 = f32_to_i64_trunc(as_f32((uint32_t)a3) * 1000.0f);
            sub_1441662a0(v5, 1);
            sub_1441666f0(v5, a1->f0xf0_64, v4, local_159);
            v12 = (struct s_144c63c90_36 *)a1->f0x8_64;
            v13 = (uint8_t)sub_144c62b50(v12, 13) ^ 1;
            v14 = sub_144c62b50(v12, 12);
            v15 = a1->f0xf0_64;
            local_188 = v13;
            sub_144166220(v5, v11, v15, (uint8_t)v14);
            v16 = (struct s_144166630_2 *)sub_144c63090(a1, ((struct s_14023cbc0_0 *)(a2)));
            if (v16 != NULL) {
                v17 = sub_144c64500(a1, ((struct s_1416f95c0_32 *)(a2)));
                sub_144166630(v5, a1->f0xf0_64, v16, (uint32_t)v17);
                v18 = (struct s_144c63c90_37 *)a1->f0xa0_64;
                if (v18 == NULL) {
                    sub_145380b90(((struct s_140dc4160_33 *)(a2->f0x9c8_64)), local_108);
                    v19 = *(uint128_t *)local_108;
                    v20 = *(uint32_u *)&local_108[12];
                    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                    v22 = *(uint128_t *)&local_108[32];
                    v23 = *(uint128_t *)&local_108[16];
                    v24 = v_fadd32x4(v19, v19);
                    v25 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
                    v26 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
                    v27 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
                    v28 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
                    v29 = v_fmuladd32x4(v26, v24, v_fmul32x4(v27, v21));
                    v30 = v_fmuladd32x4(v_fneg32x4(v21), v28, v_fmul32x4(v25, v24));
                    v31 = v_fmuladd32x4(v_fneg32x4(v28), v26, v_fneg32x4(v_fmuladd32x4(v25, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    *(uint128_t *)local_148 = v_fmul32x4(v_shuffle32x4(v30, v_shuffle32x4(v31, v29, 0, 5, 2, 3), 4, 5, 2, 3), v22);
                    *(uint128_t *)&local_148[16] = v_fmul32x4(v_shuffle32x4(v29, v_shuffle32x4(v30, v31, 0, 5, 2, 3), 4, 5, 2, 3), v22);
                    *(uint128_t *)&local_148[32] = v_fmul32x4(v_shuffle32x4(v31, v_shuffle32x4(v29, v30, 0, 5, 2, 3), 4, 5, 2, 3), v22);
                    v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&local_148[48] = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v23);
                    v33 = (uint64_t)local_148;
                } else {
                    sub_145380b90(((struct s_140dc4160_33 *)(a2->f0x9c8_64)), local_108);
                    v34 = (struct s_144c63c90_38 *)v18->f0x8_64;
                    v35 = *(uint128_t *)&v34->f0x10_32;
                    v36 = *(uint128_t *)(((char *)((void *)v34)) + 32);
                    v37 = *(uint128_t *)(((char *)((void *)v34)) + 48);
                    v38 = v34->f0x38_32;
                    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                    v40 = *(uint128_t *)(((char *)((void *)v34)) + 64);
                    v41 = v_shuffle32x4(v37, v_shuffle32x4(v35, v36, 0, 5, 2, 3), 4, 5, 2, 3);
                    v42 = v_shuffle32x4(v_shuffle32x4(v35, v36, 4, 5, 2, 3), v37, 0, 5, 2, 3);
                    v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 4);
                    v44 = v_fadd32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 6), v_shuffle32x4(v41, v41, 1, 2, 4, 5));
                    v45 = v_fadd32x4(v44, v_shuffle32x4(v41, v41, 0, 1, 6, 4));
                    v46 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v41, v44), v45, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v47 = rsqrtps(v46);
                    v48 = v_shuffle32x4(v_shuffle32x4(v36, v37, 4, 5, 2, 3), v35, 2, 0, 5, 4);
                    v49 = v_fadd32x4(v48, v43);
                    v50 = v_fsub32x4(v48, v43);
                    v51 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v52 = v_shuffle32x4(v49, v50, 4, 1, 2, 3);
                    v53 = v_shuffle32x4(v49, v50, 0, 5, 2, 3);
                    v54 = (uint32_t)v51;
                    v55 = v_fmuladd32x4(v37, v37, v_fmuladd32x4(v36, v36, v_fmul32x4(v35, v35)));
                    v56 = v34->f0x10_32;
                    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                    v58 = v34->f0x24_32;
                    v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                    v60 = rsqrtps(v55);
                    v61 = (uint32_t)v_fcmp_olt32x4(0, v45);
                    v62 = v_select32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v51, v51, 3, 3, 7, 7), v_shuffle32x4(v50, v46, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v57, v39) & v_fcmp_olt32x4(v59, v39), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v49, v50, 1, 0, 6, 6), v46, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v57, v59), v_fmul32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v53, v53, 1, 2), v46, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v52, v52, 0, 2, 5, 4), v46, 4, 1, 2, 3)))));
                    v63 = *(uint128_t *)local_108;
                    v64 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v65 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v64, v64);
                    v66 = *(uint128_t *)&local_108[32];
                    v67 = v_fround_rtz32x4(v_fmul32x4(v65, v40));
                    v68 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v55), v66);
                    v69 = v_truncsats32to16x4(v_ftosi_rtz32x4(v67));
                    v70 = v_shuffle32x4(v_shuffle32x4(v40, v_fmuladd32x4(v_fneg32x4(v67), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), ((uint128_t)v69 << 64) | v69, 0, 1, 2, 4);
                    v71 = *(uint128_t *)&local_108[16];
                    v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v73 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v72, v72, 1, 3), v70), v66);
                    v74 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
                    v75 = v_fneg32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7));
                    v76 = v_fmuladd32x4(v75, v_shuffle32x4(v73, v73, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 7), v74));
                    v77 = v_fadd32x4(v76, v76);
                    v78 = *(uint32_u *)&local_108[12];
                    v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
                    local_158 = v71;
                    v80 = *(uint32_u *)local_108;
                    v81 = *(uint32_u *)&local_108[8];
                    v82 = *(uint32_u *)&local_108[4];
                    v83 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v75, v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7), v74)), v_fmuladd32x4(v79, v77, v_fadd32x4(v71, v73))), local_158, 0, 1, 2, 7);
                    v84 = v_fround_rtz32x4(v_fmul32x4(v65, v83));
                    v85 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v84));
                    v86 = v_shuffle32x4(v_shuffle32x4(v83, v_fmuladd32x4(v_fneg32x4(v84), u128(0x4200000042000000, 0x4200000042000000), v83), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v83), 0, 1, 2, 7);
                    v87 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v88 = v_shuffle32x4(v87, v62, 0, 5, 2, 7);
                    v89 = v_shuffle32x4(v87, v62, 4, 1, 2, 7);
                    v90 = v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_shuffle32x4(v89, v89, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_shuffle64x2(v62, v87, 1, 2), v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v88, v88, 3, 2, 5, 4), v_fmul32x4(v62, v79))));
                    v91 = v_fadd32x4(v90, v90);
                    v92 = v_shuffle32x4(v90, v90, 3, 3, 7, 7);
                    v93 = v_shuffle32x4(v90, v90, 1, 2, 4, 7);
                    v94 = v_shuffle32x4(v90, v90, 2, 0, 5, 7);
                    v95 = v_shuffle32x4(v91, v91, 1, 2, 4, 7);
                    v96 = v_shuffle32x4(v91, v91, 2, 0, 5, 7);
                    v97 = v_fmuladd32x4(v94, v91, v_fmul32x4(v95, v92));
                    v98 = v_fmuladd32x4(v_fneg32x4(v92), v96, v_fmul32x4(v93, v91));
                    v99 = v_fmuladd32x4(v_fneg32x4(v96), v94, v_fneg32x4(v_fmuladd32x4(v93, v95, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    *(uint128_t *)local_148 = v_fmul32x4(v_shuffle32x4(v98, v_shuffle32x4(v99, v97, 0, 5, 2, 3), 4, 5, 2, 3), v68);
                    *(uint128_t *)&local_148[16] = v_fmul32x4(v_shuffle32x4(v97, v_shuffle32x4(v98, v99, 0, 5, 2, 3), 4, 5, 2, 3), v68);
                    *(uint128_t *)&local_148[32] = v_fmul32x4(v_shuffle32x4(v99, v_shuffle32x4(v97, v98, 0, 5, 2, 3), 4, 5, 2, 3), v68);
                    v100 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v86, v86, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&local_148[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v100, v100, 1, 3), v86);
                    v33 = (uint64_t)local_148;
                }
                sub_144166740(v5, a1->f0xf0_64, ((void *)(v33)));
            }
            a1->f0xf0_64 = 0;
            a1->f0xe4_32 = a2->f0x460_32;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaeb6c8))); return;
        }
        if (v10 != 0) {
            v101 = (void *)(sub_144c63130(a1) + 384);
            if (v2 == 0) {
                if ((uint8_t)a4 != 0) {
                    v102 = (struct s_14420f2b0_0 *)sub_145073c10();
                    v103 = (struct s_144c63c90_36 *)a1->f0x8_64;
                    v104 = local_15a;
                    sub_14420f2b0(v102, v103->f0xf0_32, v103->f0xf4_32, ((struct class_1465ad8c0 *)(v101)), (uint32_t)a3, 0xffffffff, v104, v104);
                }
            } else {
                v105 = (struct s_14420f270_0 *)sub_145073c10();
                sub_14420f270(v105, ((struct class_1465ad8c0 *)(v101)), a3, local_15a, 0xffffffff);
                *(uint8_t *)(((char *)(sub_145073c10())) + 2955) = 1;
            }
        }
        v6 = a1->f0xf0_64;
    }
    sub_144165520(v5, v6);
    a1->f0xf0_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaeb6c8))); return;
}

int32_t sub_144c64500(struct s_144c64500_0 *a1, struct s_144c64500_1 *a2)
{
    void *v1;
    struct s_144c64500_32 *v2;
    uint64_t local_30;
    uint64_t local_28;

    v1 = ((char *)((void *)a1)) + 176;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 24) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_28);
        v2 = (struct s_144c64500_32 *)local_28;
        if (v2 != NULL && v2->f0x1d4_32 == 3) {
            return sub_14487bdf0(((struct s_14023e560_33 *)(v2->f0x8_64)), ((struct class_1466857a0 *)(v2->f0x220_64)));
        }
    }
    sub_145100c20(((struct class_1463cda20 *)(a1->f0x48_64)), &local_30);
    return sub_145380ad0(a2->f0xa60_32, a2->f0xa64_32, ((struct s_1400010f0_32 *)(local_30)));
}

uint64_t class_1466feb10::vf41(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    struct s_144c64590_32 *v1, *v5;
    uint8_t v2, v3, v13, v18, v19, v22, v24;
    uint64_t v4, v6, v7, v10, v12, v17, v23, v30;
    void *v8;
    struct s_144c64590_34 *v9;
    struct s_144c64590_35 *v11;
    struct s_144c64590_36 *v14;
    struct s_144d9e2f0_0 *v15, *v16;
    uint128_t v20, v25, v26, v27, v28, v34;
    struct s_144c64590_38 *v21;
    struct s_144c64590_39 *v29;
    struct s_144c64590_42 *v31;
    struct s_144c64590_41 *v32;
    v256_t v33;
    float v35;
    uint32_t v36;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[64];
    uint8_t local_78[28];

    if (a3 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14aaeb6c8)));
        v1 = (struct s_144c64590_32 *)this->f0x8_64;
        v2 = (uint8_t)sub_144c62b50(v1, 0);
        *(uint8_t *)&g_14ab5cdb2 = v2;
        *(uint8_t *)&g_14aaec154 = v2;
        *(uint8_t *)&g_14aaec155 = v2;
        *(uint8_t *)&g_14aaec156 = v2;
        *(uint8_t *)&g_14aaec157 = v2;
        v3 = v1->f0xb4_32;
        if (__builtin_expect(!!((v3 & 1) != 0), 0)) {
            *(uint8_t *)&g_14aaec156 = 0;
        }
        if ((v3 & 2) != 0) {
            *(uint8_t *)&g_14aaec155 = 0;
        }
        if ((v3 & 4) != 0) {
            *(uint8_t *)&g_14ab5cdb2 = 0;
        }
        if ((v3 & 8) != 0) {
            *(uint8_t *)&g_14aaec154 = 0;
        }
        if ((uint8_t)sub_144c62b50(v1, 8) != 0) {
            *(uint8_t *)&g_14ab5cdb3 = 1;
        }
        if (v1->f0xec_32 == 2) {
            if ((uint8_t)sub_144c62b50(v1, 27) == 0) {
                v4 = ((uint64_t (*)(FD_ANYARGS))sub_144c63130)(this, 27)   + 788;
                *(uint8_t *)v4 = *(uint8_t *)v4 | 4;
            }
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaeb6c8)));
    } else if (a3 == 6) {
        if (*(uint8_t *)&g_14ab5cdb1 == 0) {
            v5 = (struct s_144c64590_32 *)this->f0x8_64;
            v6 = sub_144c62b50(v5, 0);
            *(uint8_t *)&g_14ab5cdb2 = ((v5->f0xb4_8 & 4) == 0) & (uint8_t)v6;
        }
    }
    v7 = ((uint64_t)((a2->f0x497_8 & 0x40) == 0) << 2) + 1;
    if ((uint32_t)v7 != a3) {
        if (a3 != 8) {
            return v7;
        }
        if ((this->f0x88_8 & 0x20) == 0) {
            sub_1431419c0(a2, 0);
            a2->f0x51_8 = 0;
        }
        v7 = sub_144c62b50(((struct s_141b6d930_32 *)(this->f0x8_64)), 26);
        if ((uint8_t)v7 != 0) {
            v7 = this->sub_144c64d30((uint64_t)(26));
        }
        if (a2->f0x78_32 != 1) {
            return v7;
        }
        v7 = sub_14023d9c0(a2);
        if ((uint8_t)v7 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14aaeb6c8)));
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf54)(this)   != 0) {
                a2->f0x4c_8 = a2->f0x4c_8 | 0x40;
            }
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaeb6c8)))));
        }
    } else {
        v8 = ((char *)((void *)this)) + 80;
        v7 = sub_14503fa60(((struct s_1403805c0_0 *)(v8)), 6);
        if ((uint8_t)v7 == 0) {
            return v7;
        }
        v7 = ((uint64_t)(sub_145100600(((struct s_1403805c0_0 *)(v8)), local_b8)));
        v9 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_b8));
        if (v9 == NULL) {
            return v7;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_14aaeb6c8)));
        v10 = this->f0xf0_64;
        v11 = (struct s_144c64590_35 *)sub_144c63130(this);
        v12 = this->f0xf0_64;
        if (v12 == 0 || v12 != v11->f0x2b0_64) {
            v13 = 0;
        } else if (this->f0x38_64 == 0) {
            v13 = 0;
        } else {
            local_c8 = (uint64_t)v11;
            sub_143154980(((struct class_1463cd890 *)(this)), &local_c0, 0x88f6579c, 0);
            v14 = (struct s_144c64590_36 *)local_c0;
            if (v14 == NULL) {
                v13 = 0;
            } else {
                v15 = (struct s_144d9e2f0_0 *)v14->f0x98_64;
                v16 = (struct s_144d9e2f0_0 *)(v15 == NULL ? (uint64_t)v15 : (uint64_t)v15 + 56);
                if ((v14->f0x88_32 & 0x400004) == 0) {
                    if (v9->f0x150_8 != 1 || (*(uint8_t *)(v9->f0x8_64 + 72) & 1) != 0) {
                        v13 = 0;
                        goto L_b56;
                    }
                }
                if ((uint8_t)sub_144c62b50(((struct s_141b6d930_32 *)(this->f0x8_64)), 19) == 0) {
                    v17 = ((int32_t (*)(FD_ANYARGS))sub_1431a7650)(v16, 19);
                    v18 = (uint8_t)v17 ^ 1;
                } else {
                    v18 = 0;
                }
                v19 = (uint8_t)sub_1431a75f0(v16) ^ 1;
                ((void (*)(FD_ANYARGS))sub_1431a7500)(v16,   &v20);
                local_d0 = v10;
                if (!(as_f32((uint32_t)v20) > 0.0f)) {
                    v13 = 0;
                } else {
                    v21 = (struct s_144c64590_38 *)local_c8;
                    v13 = ((v21->f0x258_32 & 0xfffffffd) != 0) | v21->f0x25e_8;
                }
                v22 = this->f0x103_8;
                v23 = sub_1431a76b0(v16);
                *(ptr_u *)local_78 = this;
                v24 = (uint8_t)v23 == 0 ? (uint32_t)this->f0x105_8 : 1;
                *(ptr_u *)&local_78[8] = a2;
                *(ptr_u *)&local_78[16] = v16;
                *(uint8_t *)&local_78[24] = v18;
                *(uint8_t *)&local_78[26] = v22;
                *(uint8_t *)&local_78[25] = v19;
                *(ptr_u *)local_b8 = local_78;
                *(uint8_t *)&local_78[27] = v24;
                *(ptr_u *)&local_b8[8] = (void *)sub_144c64c90;
                *(ptr_u *)&local_b8[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_b8)));
                if ((uint8_t)sub_1431a7540(v16) == 0 && *(uint8_t *)(this->f0x8_64 + 256) == 1) {
                    ((void (*)(FD_ANYARGS))sub_1431a7500)(v16,   &v25);
                    ((void (*)(FD_ANYARGS))sub_1431a76e0)(v16,   &v26);
                    sub_14422ce20(v26, v25, 1);
                    ((void (*)(FD_ANYARGS))sub_1431a7500)(v16,   &v27);
                    ((void (*)(FD_ANYARGS))sub_1431a7720)(v16,   &v28);
                    sub_14422cfc0(v28, v27, 1);
                }
                if ((uint8_t)sub_1431a7620(v16) == 0) {
                    v9->f0x13c_8 = 1;
                    sub_143153c20(v9, 1, 0);
                    sub_140ce9900(a2, v9, 0, 1, 0, 1, 0);
                }
                sub_1402499a0(((struct class_1463cd830 *)(a2)), local_b8, a2->f0xaa8_32, 1, 0);
                v29 = ((struct s_1400535c0_34 *)(*(ptr_u *)local_b8));
                v10 = local_d0;
                if (v29 != NULL) {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v29, 6))(v29)   == 2) {
                        if (__builtin_expect(!!((uint8_t)sub_140ce9be0(((struct class_1466851e0 *)(v29))) == 0), 1)) {
                            if ((uint8_t)sub_140b79480(0) != 0) {
                                if ((uint8_t)sub_1431a7680(v16) != 0) {
                                    this->f0x102_8 = 1;
                                }
                            }
                        }
                    }
                }
            }
        L_b56:
            sub_143154980(((struct class_1463cd890 *)(this)), local_b8, 0x5bac0115, 0);
            if (*(uint64_u *)local_b8 != 0) {
                sub_14420f340(((struct s_14420f340_0 *)(sub_145073c10())));
            }
        }
        v30 = sub_144c62b50(((struct s_141b6d930_32 *)(this->f0x8_64)), 2);
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf55)(this, 2)   == 0) {
            v31 = (struct s_144c64590_42 *)sub_144c63130(this);
            if (v13 == 0) {
                v10 = this->f0xf0_64;
            }
            v32 = (struct s_144c64590_41 *)sub_1441656b0(((void *)(v31->f0x278_64)), v31->f0x280_32, v10);
            if (v32 == NULL) {
                v7 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaeb6c8)))));
                return v7;
            }
        } else {
            v32 = ((struct s_144c64590_41 *)(*(ptr_u *)(((char *)(sub_144e761d0())) + 568)));
            if (v32 == NULL) {
                v7 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaeb6c8)))));
                return v7;
            }
            VCALL(v32, 2)(v32, local_b8);
            if (*(uint32_u *)local_b8 != 0x913fbc61) {
                v7 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaeb6c8)))));
                return v7;
            }
        }
        if (sub_144c63090(this, a2) == 0 && ((uint8_t)v30 | (this->f0xa0_64 != 0)) == 1) {
            sub_144c62ba0(this, local_b8, 0);
            v33 = *(v256_u *)local_b8;
            *(v256_u *)(((char *)((void *)v32)) + 768) = *(v256_u *)&local_b8[32];
            *(v256_u *)(((char *)((void *)v32)) + 736) = v33;
        }
        v34 = v32->f0x474_32;
        if (__builtin_expect(!!(this->f0x104_8 == 1 && ((uint32_t)this->f0x88_64 & 0x20000) == 0), 1)) {
            v34 = this->vt->vf50(this);
            if (v13 != 0) {
                v34 = insert128(v34, as_u32(as_f32((uint32_t)v34) - *(float_u *)&g_14abbef4c), 0, 32);
            }
        }
        v32->f0x474_32 = v34;
        this->f0xec_32 = v34;
        v32->f0x4a6_8 = (uint8_t)sub_144c62b50(((struct s_141b6d930_32 *)(this->f0x8_64)), 23);
        v32->f0x490_32 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf58)(this, 23);
        v35 = as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf59)(this));
        if (!(v35 >= 0.0f)) {
            v36 = 0;
        } else {
            v32->f0x488_f32 = v35;
            v36 = 0x3f800000;
        }
        v32->f0x48c_32 = v36;
        v32->f0x498_32 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf60)(this);
        v7 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaeb6c8)))));
    }
    return v7;
}

void *sub_144c64c20(struct s_144c64c20_0 *a1, struct s_144c64c20_1 *a2, uint128_t a3, uint32_t a4)
{
    struct s_144c64c20_33 *v1;
    double v2;
    uint128_t v3;
    void *v4;

    if (__builtin_expect(!!(a4 == 0), 0)) {
        v1 = (struct s_144c64c20_33 *)a1->f0x0_64;
        v2 = *(double_u *)(a1->f0x10_64 + 40);
        v3 = sub_1431548d0(a2->f0x50_32, a3, v1->f0x40_32, insert128((uint128_t)as_u64(v2), as_u32((float)v2), 0, 32), a1->f0x18_8);
        return ((void *)(sub_14585e130(((struct class_146707380 *)(v1)), ((struct s_144c60670_1 *)(a1->f0x8_64)), v3)));
    }
    v4 = (void *)a1->f0x20_64;
    *(uint8_t *)v4 = 1;
    return v4;
}

void sub_144c64c90(struct s_144c64c90_0 *a1)
{
    struct s_144c63c90_0 *v1;
    uint8_t v2, v6, v7, v8;
    struct s_144d9e2f0_0 *v3;
    uint64_t v4, v5, v9;
    uint128_t v10;
    uint64_t local_48;

    v1 = (struct s_144c63c90_0 *)a1->f0x0_64;
    v3 = (struct s_144d9e2f0_0 *)a1->f0x10_64;
    v2 = a1->f0x1b_8;
    local_48 = (uint64_t)v1;
    v4 = sub_1431a7590(v3);
    v5 = sub_1431a75c0(((struct s_1400525e0_35 *)(a1->f0x10_64)));
    v7 = a1->f0x19_8;
    v8 = a1->f0x18_8;
    v6 = a1->f0x1a_8;
    v9 = sub_1431a7540(((struct s_1400525e0_35 *)(a1->f0x10_64)));
    ((void (*)(FD_ANYARGS))sub_1431a7500)(a1->f0x10_64,   &v10);
    sub_144c63c90(v1, ((struct s_144c63c90_1 *)(a1->f0x8_64)), v10, (uint32_t)v9, v8, v7, v6, (uint8_t)v5, (uint8_t)v4, v2);
    return;
}

uint64_t class_1466feb10::sub_144c64d30(uint64_t x1)
{
    struct s_144c64d30_32 *v1;
    struct s_144c64d30_33 *v2;
    struct s_144c64d30_34 *v3;
    struct s_144c64d30_36 *v4;
    uint8_t v5;
    uint32_t v6;
    struct s_144c64d30_38 *v7;
    struct s_144c64d30_40 *v8, *v10;
    float v9;
    uint128_t v11, v12;
    uint32_t local_48;
    uint64_t local_40;

    v1 = (struct s_144c64d30_32 *)sub_144164a10();
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144c64d30_33 *)sub_144fe39f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144c64d30_34 *)sub_14019bd30(((struct class_146628a10 *)(v2->f0x80_64)));
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (struct s_144c64d30_36 *)sub_144dd7540(*(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156));
    if (v4 == NULL) {
        v5 = 1;
    } else {
        v5 = v4->f0x898_64 != (uint64_t)v1;
    }
    v6 = v3->f0xa70_32;
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_40);
    v1 = (struct s_144c64d30_32 *)sub_1454f86a0(((struct s_140005030_32 *)(&local_48)), *(uint32_u *)(local_40 + 96), 0);
    if (__builtin_expect(!!(v5 != 0 || local_48 != v6), 0)) {
        return (uint64_t)v1;
    }
    v7 = (struct s_144c64d30_38 *)sub_144c63130(this);
    v1 = (struct s_144c64d30_32 *)sub_1441656b0(((void *)(v7->f0x278_64)), v7->f0x280_32, this->f0xf0_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v8 = (struct s_144c64d30_40 *)v3->f0x4c0_64;
    if (v8 == NULL) {
        v9 = 0.0f;
        v10 = NULL;
    } else {
        v11 = sub_1452cb6a0(v3);
        v12 = VCALL(v8, 4)(v8);
        v9 = as_f32((uint32_t)v12) * as_f32((uint32_t)v11);
        v10 = (struct s_144c64d30_40 *)v3->f0x4c0_64;
    }
    v1 = (struct s_144c64d30_32 *)sub_1431a4a50(((struct s_1431a4a50_0 *)(((char *)((void *)v1)) + 896)), v10, *(float_u *)(((char *)((void *)v1)) + 1140) - v9);
    this->f0x105_8 = 1;
    return (uint64_t)v1;
}

void class_1466feb10::vf40(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    int32_t v1, v4;
    void *v2;
    struct s_144c64e80_32 *v3;
    float v5, v8, v15;
    uint128_t v6, v12, v17;
    struct s_144c64e80_33 *v7, *v9, *v13;
    struct s_144c64e80_34 *v10;
    struct s_144c64e80_35 *v11;
    struct s_144c64e80_37 *v14;
    int64_t v16;
    struct s_144c64e80_38 *v18;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a3 - 1;
    if (v1 > 7) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = ((char *)((void *)this)) + 80;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 6) == 0) {
            return;
        }
        sub_145100600(((struct s_1403805c0_0 *)(v2)), local_78);
        v3 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_78));
        if (v3 == NULL) {
            return;
        }
        v4 = atomic_add32((uint64_t)&v3->f0x108_32, 1);
        v5 = a2->f0x474_f32 * a2->f0x470_f32;
        ((uint64_t (*)(FD_ANYARGS))sub_144c651f0)(this,   &v6);
        v7 = (struct s_144c64e80_33 *)this->f0x8_64;
        if (v7->f0x10c_32 != 0) {
            ((void (*)(FD_ANYARGS))sub_144c53980)(((char *)((void *)v7)) + 264, a2,   &v6);
        }
        v8 = this->f0xe8_f32;
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf57)(this, a2, v3, 0.0f > v5 ? 0 : (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v8), (uint128_t)as_u32(v8), insert128(v6, as_u32(as_f32((uint32_t)v6) * 1000.0f), 0, 32)))))   == 0) {
            return;
        }
        this->f0xe0_32 = a2->f0x460_32;
        this->f0xe4_32 = 0x7f7fffff;
        v9 = (struct s_144c64e80_33 *)this->f0x8_64;
        if (v9->f0xd0_32 != 0 && v9->f0xd4_32 != 0) {
            v10 = (struct s_144c64e80_34 *)sub_144c63130(this);
            v11 = (struct s_144c64e80_35 *)sub_1441656b0(((void *)(v10->f0x278_64)), v10->f0x280_32, this->f0xf0_64);
            if (v11 != NULL) {
                v11->f0x3d0_64 = *(uint64_u *)(this->f0x8_64 + 208);
            }
        }
        a2->f0xab8_64 = (uint64_t)v3;
        if ((uint8_t)sub_144a1e140() == 0) {
            return;
        }
        if (sub_144c63090(this, a2) == 0 && (a2->f0x497_8 & 0x40) == 0) {
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf53)(this, local_78, &local_68, 1, this->f0x40_32, 0)   != 0) {
                local_48 = local_68;
                v12 = *(uint128_t *)local_78;
                local_58 = v12;
                sub_14275ff60(&local_58, &local_48);
                this->f0x103_8 = 1;
            }
        }
        break;
    case 1: case 3: case 4: case 6:
        break;
    case 2:
        v13 = (struct s_144c64e80_33 *)this->f0x8_64;
        if (v13 == NULL) {
            return;
        }
        if ((uint8_t)sub_144c62b50(((struct s_141b6d930_32 *)(v13)), 1) == 0) {
            return;
        }
        if (this->f0x100_8 != 0) {
            return;
        }
        ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_14aaeb6c8, 1);
        v14 = ((struct s_144c64e80_37 *)(*(ptr_u *)(((char *)(sub_144e74830())) + 16)));
        v15 = *(float_u *)(this->f0x8_64 + 164);
        if (v15 >= 0.0f) {
            v16 = f32_to_i64_trunc(v15 * 1000.0f);
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_144c651f0)(this,   &v17);
            if (!(as_f32((uint32_t)v17) > 0.0f)) {
                v16 = 0;
            } else {
                v16 = v14->f0x78_32;
            }
        }
        sub_1456d93e0(1, v16, v14->f0x88_32, v14->f0x7c_32, 1);
        this->f0x100_8 = 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaeb6c8))); return;
    case 5:
        if (this->f0xf0_64 == 0) {
            return;
        }
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf54)(this)   == 0), 1)) {
            if (this->f0x103_8 == 1) {
                v18 = (struct s_144c64e80_38 *)sub_144f4a070(0);
                if (v18 != NULL) {
                    if ((*(uint8_t *)(((v18->f0x29c_8 & 2) != 0 ? (uint64_t)v18 + 208 : (uint64_t)v18 + 32) + 164) & 1) == 0) {
                        sub_145885500();
                    }
                }
                this->f0x103_8 = 0;
            }
        } else if ((uint8_t)sub_144c62b50(((struct s_141b6d930_32 *)(this->f0x8_64)), 28) != 0 && (this->f0x88_8 & 0x20) == 0) {
            *(uint8_t *)&g_14ab5cdb0 = a2->f0x5c_32 != 0;
            this->f0x106_8 = 1;
        }
        break;
    case 7:
        this->sub_145815760();
        this->f0x103_8 = 0;
        break;
    default:
        __unreachable();
    }
    return;
}

uint64_t sub_144c651f0(struct s_144c651f0_0 *a1)
{
    struct s_141b45ed0_0 *v1;
    uint128_t v2;
    uint64_t v3;
    uint64_t local_18;

    sub_145227d10(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_18);
    v1 = (struct s_141b45ed0_0 *)local_18;
    if (v1 != NULL) {
        v2 = ((float (*)(FD_ANYARGS))sub_141b45ed0)(v1,   &v3);
        if (as_f32((uint32_t)v2) >= 0.0f) {
            return v3;
        }
    }
    return a1->f0x8_64;
}

void sub_144c65240(void *a1)
{
    sub_144c65250(((struct s_144c65250_0 *)(*(uint64_u *)a1))); return;
}

void sub_144c65250(struct s_144c65250_0 *a1)
{
    struct s_144c65250_32 *v1, *v104;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v81, v84, v85, v86, v87, v88, v89, v90, v91, v92, v95, v97, v101, v102, v107, v109;
    struct s_144c65250_33 *v3;
    struct s_144c65250_34 *v79;
    uint8_t v80;
    uint64_t v82;
    void *v83;
    float v93, v94, v96, v99, v100, v103, v105, v106, v108;
    struct s_144c65250_35 *v98;
    uint64_t local_120;
    uint8_t local_118[48];
    uint8_t local_e8[48];

    v1 = (struct s_144c65250_32 *)a1->f0x8_64;
    if (v1->f0xf8_f32 >= 180.0f) {
        if (v1->f0xfc_f32 >= 180.0f) {
            return;
        }
    }
    if (sub_144f4a070(1) == 0) {
        return;
    }
    *(uint64_u *)local_118 = 0;
    *(uint64_u *)&local_118[8] = 0x3f80000000000000;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 56))(a1, local_118)   == 0) {
        return;
    }
    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_120);
    sub_1450fcbe0(((void *)(local_120)), local_e8);
    v2 = *(uint128_t *)local_e8;
    v3 = ((struct s_14023f840_38 *)(*(ptr_u *)(a1->f0x8_64 + 184)));
    if (v3 == NULL) {
        v4 = *(uint128_t *)&local_e8[32];
    } else {
        v5 = *(uint128_t *)&v3->f0x10_32;
        v6 = *(uint128_t *)(((char *)((void *)v3)) + 32);
        v7 = *(uint128_t *)(((char *)((void *)v3)) + 48);
        v8 = v_shuffle32x4(v7, v_shuffle32x4(v5, v6, 0, 5, 2, 3), 4, 5, 2, 3);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
        v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
        v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v12 = rsqrtps(v11);
        v13 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v5, 2, 0, 5, 4);
        v14 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v7, 0, 5, 2, 3);
        v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
        v16 = v_fadd32x4(v13, v15);
        v17 = v_fsub32x4(v13, v15);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v19 = v3->f0x38_32;
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
        v22 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
        v23 = (uint32_t)v18;
        v24 = v3->f0x10_32;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = v3->f0x24_32;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = (uint32_t)v_fcmp_olt32x4(0, v10);
        v29 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v27, v20) & v_fcmp_olt32x4(v25, v20), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v27), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v11, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v11, 4, 1, 2, 3), v_shuffle32x4(v23, v23, 0, 0, 0, 0)))));
        v4 = *(uint128_t *)&local_e8[32];
        *(uint128_t *)&local_118[32] = *(uint128_t *)&local_e8[16];
        v30 = (uint32_t)v2;
        v31 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
        v32 = v_shuffle32x4(v31, v29, 0, 5, 2, 7);
        v33 = v_shuffle32x4(v31, v29, 4, 1, 2, 7);
        v2 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 2, 2), v_shuffle32x4(v33, v33, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 1, 1), v_shuffle64x2(v29, v31, 1, 2), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 3, 2, 5, 4), v_fmul32x4(v29, v_shuffle32x4(v2, v2, 3, 3, 3, 3)))));
    }
    v34 = v_fadd32x4(v2, v2);
    v35 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
    v36 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v37 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v38 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
    v39 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
    v40 = v_fmuladd32x4(v37, v34, v_fmul32x4(v38, v35));
    v41 = v_fmuladd32x4(v_fneg32x4(v35), v39, v_fmul32x4(v36, v34));
    v42 = v_fmuladd32x4(v_fneg32x4(v39), v37, v_fneg32x4(v_fmuladd32x4(v36, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v43 = v_fmul32x4(v_shuffle32x4(v41, v_shuffle32x4(v42, v40, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    v44 = v_fmul32x4(v_shuffle32x4(v40, v_shuffle32x4(v41, v42, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    v45 = v_fmul32x4(v_shuffle32x4(v42, v_shuffle32x4(v40, v41, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    v46 = v_shuffle32x4(v45, v_shuffle32x4(v43, v44, 0, 5, 2, 3), 4, 5, 2, 3);
    v47 = v_shuffle32x4(v_shuffle32x4(v43, v44, 4, 5, 2, 3), v45, 0, 5, 2, 3);
    v48 = v_shuffle32x4(v47, v47, 1, 2, 4, 4);
    v49 = v_fadd32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 6), v_shuffle32x4(v46, v46, 1, 2, 4, 5));
    v50 = v_fadd32x4(v49, v_shuffle32x4(v46, v46, 0, 1, 6, 4));
    v51 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v46, v49), v50, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v52 = rsqrtps(v51);
    v53 = v_shuffle32x4(v44, v44, 1, 1, 5, 5);
    v54 = v_shuffle32x4(v45, v45, 2, 2, 6, 6);
    v55 = v_shuffle32x4(v_shuffle32x4(v44, v45, 4, 5, 2, 3), v43, 2, 0, 5, 4);
    v56 = (uint32_t)v43;
    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    v58 = v_fadd32x4(v48, v55);
    v59 = v_fsub32x4(v55, v48);
    v60 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52));
    v61 = v_shuffle32x4(v58, v59, 1, 0, 4, 6);
    v62 = v_shuffle32x4(v58, v59, 0, 5, 2, 3);
    v63 = (uint32_t)v60;
    v64 = (uint32_t)v_fcmp_olt32x4(0, v50);
    v65 = v_select32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), v_shuffle32x4(v59, v51, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v57, v54) & v_fcmp_olt32x4(v53, v54), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_shuffle32x4(v61, v51, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v57, v53), v_fmul32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v62, v62, 1, 2), v51, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v58, v61, 0, 2, 4, 6), v51, 4, 1, 2, 3), v_shuffle32x4(v63, v63, 0, 0, 0, 0)))));
    v66 = *(uint128_t *)local_118;
    v67 = (uint32_t)v65;
    v68 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
    v69 = v_shuffle32x4(v68, v66, 0, 5, 2, 7);
    v70 = v_shuffle32x4(v68, v66, 4, 1, 2, 7);
    v71 = v_fmuladd32x4(v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_shuffle32x4(v70, v70, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_shuffle64x2(v66, v68, 1, 2), v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v69, v69, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v65, v65, 3, 3, 7, 7), v66))));
    v72 = v_fadd32x4(v71, v71);
    v73 = v_shuffle32x4(v71, v71, 3, 3, 7, 7);
    v74 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
    *(uint128_t *)local_118 = v71;
    v75 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
    v76 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
    v77 = v_fmuladd32x4(v74, v72, v_fmul32x4(v73, v75));
    v78 = v_fmuladd32x4(v_fneg32x4(v74), v76, v_fneg32x4(v_fmuladd32x4(v75, v_shuffle32x4(v71, v71, 1, 2, 4, 7), u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v79 = (struct s_144c65250_34 *)sub_144f4a070(1);
    v80 = v79->f0x29c_8 & 2;
    v81 = v_shuffle64x2(v77, v77, 1, 2);
    v82 = *(uint64_u *)atan2f;
    *(uint128_t *)&local_118[16] = v81;
    v83 = (void *)(v80 == 0 ? (uint64_t)v79 + 32 : (uint64_t)v79 + 208);
    v84 = *(uint32_u *)v83;
    v85 = *(uint32_u *)(((char *)(v83)) + 32);
    v86 = v_shuffle32x4(v81, (uint128_t)*(uint32_u *)(((char *)(v83)) + 24), 0, 4, -1, -1);
    v87 = ((fn_t)v82)(v83, *(uint32_u *)(((char *)(v83)) + 20), v81, v76);
    v88 = ((fn_t)v82)(v85, v84);
    v89 = v_shuffle64x2(v72, v72, 1, 2);
    v90 = insert128(v89, as_u32(f32_fma(-as_f32((uint32_t)v73), as_f32((uint32_t)v89), as_f32((uint32_t)v72) * as_f32((uint32_t)v_shuffle32x4(v71, v71, 1, 1, 3, 3)))), 0, 32);
    v91 = ((fn_t)v82)(v90 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v78, v78, 1, 1, 3, 3), v90);
    v92 = v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v_fmax_x86_32x4(v86 ^ u128(0x8000000080000000, 0x8000000080000000), v86), u128(0xbf800000bf800000, 0xbf800000bf800000))), v_shuffle32x4(((fn_t)v82)(v77, v78), v88, 0, 4, 2, 3), v_shuffle32x4(v91, v87, 0, 4, 2, 3));
    v93 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)));
    v94 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v93), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v95 = fmodf(v94 + v93, 6.2831855f);
    v96 = as_f32((uint32_t)v95) - v94;
    v97 = insert128(v95, as_u32(v96), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v98 = (struct s_144c65250_35 *)sub_144f4a070(1);
    v99 = *(float_u *)(((v98->f0x29c_8 & 2) == 0 ? (uint64_t)v98 + 32 : (uint64_t)v98 + 208) + 24);
    if (!(v99 > -1.0f)) {
        v100 = -1.5707964f;
    } else if (!(1.0f > v99)) {
        v100 = 1.5707964f;
    } else {
        v100 = as_f32((uint32_t)as_u128(asinf(v99)));
    }
    v101 = *(uint128_t *)&local_118[16];
    v102 = insert128(v97, as_u32(as_f32((uint32_t)v97) * 57.295776f), 0, 32);
    if (!(as_f32((uint32_t)v101) > -1.0f)) {
        v103 = -1.5707964f;
    } else if (!(1.0f > as_f32((uint32_t)v101))) {
        v103 = 1.5707964f;
    } else {
        v103 = as_f32((uint32_t)as_u128(asinf(v101)));
    }
    v104 = (struct s_144c65250_32 *)a1->f0x8_64;
    if (!(as_f32((uint32_t)v_select32x4(insert128(v95, (uint32_t)-(int32_t)(v96 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), v102)) > v104->f0xf8_f32)) {
        v105 = v103 - v100;
        v106 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v105), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v107 = fmodf(v106 + v105, 6.2831855f);
        v108 = as_f32((uint32_t)v107) - v106;
        v109 = insert128(v107, as_u32(v108), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (!(as_f32((uint32_t)v_select32x4(insert128(v107, (uint32_t)-(int32_t)(v108 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v109, as_u32(as_f32((uint32_t)v109) * 57.295776f), 0, 32))) > v104->f0xfc_f32)) {
            return;
        }
    }
    sub_1454b5110(((struct s_1407d0e40_0 *)(local_120)), 0.0);
    return;
}

void class_1466feb10::vf8()
{
    this->f0x90_32 = this->f0x90_32 | 0x4060702;
    return;
}

struct class_1466feb10 *class_1466feb10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 8);
    }
    return this;
}

void class_1466feb10::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd61e0)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void sub_144c65ab0(struct class_1466feb10 *a1)
{
    ((struct class_1466feb10 *)(a1))->sub_144c65ac0(); return;
}

void class_1466feb10::sub_144c65ac0()
{
    struct s_144c65ac0_32 *v1;
    void *v2, *v3;

    v1 = (struct s_144c65ac0_32 *)this->f0x8_64;
    v2 = (void *)this->f0xa0_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, (uint32_t)this->f0xa8_8 ^ 1);
        this->f0xa0_64 = 0;
    }
    v3 = (void *)v1->f0xb8_64;
    if (v3 != NULL) {
        this->f0xa0_64 = VCALL(v3, 1)(v3);
        this->f0xa8_8 = 0;
    }
    return;
}
