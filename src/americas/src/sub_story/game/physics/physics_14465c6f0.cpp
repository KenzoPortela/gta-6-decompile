#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14465c6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dbdf0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de50.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/physics/physics_1404dde70.h"
#include "americas/src/sub_story/game/physics/physics_1404ddea0.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/scene/scene_140527b40.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/control/control_14061ae20.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2730.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/animation/animation_1407ec3a0.h"
#include "americas/src/sub_story/game/peds/peds_1407f0910.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/physics/physics_14082eeb0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/control/control_1409edf70.h"
#include "americas/src/sub_story/game/physics/physics_1409f59d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/scene/scene_140a83f00.h"
#include "americas/src/sub_story/game/scene/scene_140a85660.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/scene/scene_140b74ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8d640.h"
#include "americas/src/sub_story/game/physics/physics_140be9aa0.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/audio/audio_140d6b1e0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/physics/physics_14102e0c0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/physics/physics_141196c20.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/control/control_141611690.h"
#include "americas/src/sub_story/game/physics/physics_14161e160.h"
#include "americas/src/sub_story/game/audio/audio_1416f52c0.h"
#include "americas/src/sub_story/game/physics/physics_141789850.h"
#include "americas/src/sub_story/game/physics/physics_141792100.h"
#include "americas/src/sub_story/game/renderer/renderer_1418064e0.h"
#include "americas/src/sub_story/game/physics/physics_141935270.h"
#include "americas/src/sub_story/game/script/script_141970f80.h"
#include "americas/src/sub_story/game/peds/peds_14197e330.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/script/script_1419f9f80.h"
#include "americas/src/sub_story/game/peds/peds_141b73c90.h"
#include "americas/src/sub_story/game/animation/animation_141b75e60.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbac40.h"
#include "americas/src/sub_story/game/physics/physics_141fa9240.h"
#include "americas/src/sub_story/game/physics/physics_141fa9270.h"
#include "americas/src/sub_story/game/physics/physics_1421254d0.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/animation/animation_142b8a1a0.h"
#include "americas/src/sub_story/game/peds/peds_14304d080.h"
#include "americas/src/sub_story/game/peds/peds_143097360.h"
#include "americas/src/sub_story/game/physics/physics_1430a57a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/task/ai_1434544e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a2f90.h"
#include "americas/src/sub_story/game/physics/physics_1437ac6f0.h"
#include "americas/src/sub_story/game/physics/physics_1437ac770.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/physics/physics_143c8b9e0.h"
#include "americas/src/sub_story/game/physics/physics_1446419f0.h"
#include "americas/src/sub_story/game/physics/physics_144641f30.h"
#include "americas/src/sub_story/game/physics/physics_1446537c0.h"
#include "americas/src/sub_story/game/physics/allowInternalMotion.h"
#include "americas/src/sub_story/game/physics/physics_14489d160.h"
#include "americas/src/sub_story/game/physics/physics_144d99220.h"
#include "americas/src/sub_story/game/physics/physics_144d99230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/physics/physics_144fda6a0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/scene/scene_14506e3e0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_14534f080.h"
#include "americas/src/sub_story/game/physics/physics_1453ed290.h"
#include "americas/src/sub_story/game/scene/scene_14542c750.h"
#include "americas/src/sub_story/game/physics/physics_1454352a0.h"
#include "americas/src/sub_story/game/physics/physics_145454e50.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_1456dda50.h"
#include "americas/src/sub_story/game/renderer/renderer_1457901b0.h"
#include "americas/src/sub_story/game/peds/peds_14589c870.h"

int32_t class_14665dd90::vf13()
{
    struct s_14465c6f0_32 *v1;
    uint32_t v2, v3;

    if (!(this->f0x288_8 != 1)) {
        sub_144662a10(this);
    } else {
        sub_144662d00(this);
    }
    sub_144663070(this);
    v1 = (struct s_14465c6f0_32 *)this->f0x2c0_64;
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v2) == 0) {
            v3 = v2;
        } else {
            *(uint8_t *)(((char *)(sub_144e371c0(*(uint32_u *)(this->f0x10_64 + 156)))) + 98) = 1;
            v3 = v1->f0x9c_32;
        }
        sub_144663170(*(uint32_u *)(this->f0x10_64 + 156), v3);
        sub_1446631e0(this, *(uint32_u *)(this->f0x10_64 + 156));
    }
    if ((uint8_t)sub_144662040(this) != 0) {
        sub_144662130(this->f0x270_8, ((struct s_1401ef860_0 *)(this->f0x3d8_64)));
    }
    return 0;
}

void class_14665dd90::vf15()
{
    sub_144662970(this); return;
}

int32_t class_14665dd90::vf21()
{
    struct class_14665dd90 *self = this;
    struct s_14465c7b0_32 *v1, *v5;
    uint32_t v2, v8, v14;
    struct s_14465c7b0_33 *v3;
    struct s_14465c7b0_36 *v4;
    float v6, v7, v19, v20, v22;
    struct s_14465c7b0_37 *v9;
    struct s_14465c7b0_38 *v10;
    struct s_14465c7b0_39 *v11;
    int16_t v12;
    struct s_14465c7b0_40 *v13, *v16;
    uint64_t v15, v18;
    uint64_t v17;
    uint128_t v21, v23;
    struct s_140e23c50_0 *v24;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(self)));
    v1 = (struct s_14465c7b0_32 *)self->f0x2c0_64;
    if (v1 == NULL) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    v3 = (struct s_14465c7b0_33 *)self->f0x10_64;
    if ((uint8_t)sub_1437b2000(v1->f0x9c_32) != 0) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    if ((uint8_t)sub_1437b2000(v3->f0x9c_32) != 0) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    *(uint8_t *)(((char *)(sub_144e371c0(v3->f0x9c_32))) + 98) = 1;
    self->f0x294_32 = 0xbf800000;
    v4 = (struct s_14465c7b0_36 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v3->f0x9c_32) + 1640))), 274);
    if (v4 != NULL) {
        sub_1430a57a0(((struct class_14633aab0 *)(v4->f0x280_64)), ((char *)((void *)self)) + 660);
    }
    local_5c = 0xbf800000;
    local_60 = 0xbf800000;
    v5 = (struct s_14465c7b0_32 *)self->f0x2c0_64;
    if (v5 == NULL) {
        v2 = ((uint64_t)&self->f0x294_32 & 0xffffffffffffff00) | (uint8_t)(0.0f > self->f0x294_f32);
        sub_144ecf9b0();
        return v2;
    }
    sub_144662880(v3->f0x9c_32, &local_5c);
    sub_144662880(v5->f0x9c_32, &local_60);
    v6 = as_f32(local_5c);
    if (!(v6 >= 0.0f)) {
        v2 = ((uint64_t)&self->f0x294_32 & 0xffffffffffffff00) | (uint8_t)(0.0f > self->f0x294_f32);
        sub_144ecf9b0();
        return v2;
    }
    v7 = as_f32(local_60);
    if (!(v7 >= 0.0f)) {
        v2 = ((uint64_t)&self->f0x294_32 & 0xffffffffffffff00) | (uint8_t)(0.0f > self->f0x294_f32);
        sub_144ecf9b0();
        return v2;
    }
    v8 = v3->f0x9c_32;
    v9 = (struct s_14465c7b0_37 *)sub_144eda700(v8);
    sub_14161e160(local_58, v8);
    v10 = (struct s_14465c7b0_38 *)sub_1404502a0(*(uint32_u *)local_58);
    if (v10 == NULL) {
        v2 = ((uint64_t)&self->f0x294_32 & 0xffffffffffffff00) | (uint8_t)(0.0f > self->f0x294_f32);
        sub_144ecf9b0();
        return v2;
    }
    v11 = (struct s_14465c7b0_39 *)v10->f0x8_64;
    if (v11 == NULL) {
        v2 = ((uint64_t)&self->f0x294_32 & 0xffffffffffffff00) | (uint8_t)(0.0f > self->f0x294_f32);
        sub_144ecf9b0();
        return v2;
    }
    v12 = v11->f0x18_16;
    if (v12 == 0) {
        v2 = ((uint64_t)&self->f0x294_32 & 0xffffffffffffff00) | (uint8_t)(0.0f > self->f0x294_f32);
        sub_144ecf9b0();
        return v2;
    }
    v13 = (struct s_14465c7b0_40 *)v11->f0x10_64;
    v14 = v9->f0x10888_32;
    v15 = v12;
    v16 = v13;
    v17 = v12;
    do {
        v15 = v15 >> 1;
        v18 = v15 * 240;
        if (*(uint32_u *)(((char *)((void *)v16)) + v18) < v14) {
            v15 = ~v15 + v17;
            v16 = ((struct s_14465c7b0_40 *)(((char *)((void *)v16)) + 240 + v18));
        }
        v17 = v15;
    } while (v17 > 0);
    if ((uint64_t)v16 != (uint64_t)v13 + (uint64_t)v12 * 240 && v16->f0x0_32 == v14) {
        v19 = v16->f0x60_f32;
        if (1.0f > v19) {
            v20 = v6 - v7;
            v21 = (uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000);
            v22 = f32_max_x86(as_f32((uint32_t)v21), v20);
            v23 = v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < v22), 0, 32), insert128(0x3f800000, as_u32(1.0f - v22), 0, 32), insert128(v21, as_u32(v22), 0, 32));
            if (!(v19 > f32_max_x86(as_f32((uint32_t)(v23 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v23)))) {
                v24 = (struct s_140e23c50_0 *)sub_144d9f7c0(v8);
                *(uint64_u *)&local_58[8] = 2;
                *(uint64_u *)local_58 = 0x3f000000bf800000;
                sub_140e232d0(v24, 0xec17e58, 4, 0.25f, 0, 0, ((uint64_t)(local_58)));
                self->f0x294_32 = 0xbf800000;
            }
        }
    }
    v2 = ((uint64_t)&self->f0x294_32 & 0xffffffffffffff00) | (uint8_t)(0.0f > self->f0x294_f32);
    sub_144ecf9b0();
    return v2;
}

int32_t class_14665dd90::vf27(uint32_t a2, uint32_t a3)
{
    struct s_14465ca30_32 *v1;
    struct s_14465ca30_33 *v2;
    uint64_t v3, v4;
    uint32_t v5;

    v1 = (struct s_14465ca30_32 *)this->f0x2c0_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_14465ca30_33 *)this->f0x10_64;
    v3 = ((uint64_t)(sub_144eda700(v2->f0x9c_32)));
    v4 = ((uint64_t)(sub_144eda700(v1->f0x9c_32)));
    if (v3 == 0 || v4 == 0) {
        return 1;
    }
    if ((int32_t)a2 >= 0) {
        if (a2 > 6) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_14465d180(this, v2);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_14465d110(this, v2);
            return 0;
        case 1:
            if (a3 == 2) {
                sub_14465d3d0(this, v2);
                return 0;
            }
            if (a3 == 1) {
                sub_14465d1f0(this, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14465d1a0(this, v2);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_14465d500(this, v2);
                return 0;
            }
            if (a3 == 1) {
                sub_14465d4c0(this, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14465d420(this, v2);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_14465d6e0(this, v2);
                return 0;
            }
            if (a3 == 1) {
                sub_14465d640(this, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14465d560(this, v2);
            return 0;
        case 4:
            if (a3 == 2) {
                sub_14465d990(this, v2);
                return 0;
            }
            if (a3 == 1) {
                sub_14465d830(this, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14465d7b0(this, v2);
            return 0;
        case 5:
            if (a3 == 2) {
                sub_14465da90(this, v2);
                return 0;
            }
            if (a3 == 1) {
                return sub_14465da40(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14465da00(this, v2);
            return 0;
        case 6:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v5 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v5 = 0;
    }
    return v5;
}

int32_t class_14665dd90::vf28()
{
    struct s_14465cc70_32 *v1;
    struct s_14465cc70_33 *v2;

    v1 = (struct s_14465cc70_32 *)this->f0x10_64;
    sub_14020cc30(((void *)(sub_144da10f0(v1->f0x9c_32))), 2);
    v2 = (struct s_14465cc70_33 *)sub_144eda700(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x20_8 = v2->f0x20_8 | 4;
    }
    if ((uint8_t)sub_140c34df0((__clobbered_rcx & 0xffffffffffffff00) | this->f0x270_8) != 0) {
        sub_144662370(this, v1);
    }
    return 0;
}

uint64_t class_14665dd90::vf31()
{
    struct s_14465ccd0_32 *v1;
    struct s_14465ccd0_33 *v2;
    uint32_t v3;
    struct class_146661868 *v4;
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = (struct s_14465ccd0_32 *)this->f0x10_64;
    v2 = (struct s_14465ccd0_33 *)sub_144eda700(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x20_8 = v2->f0x20_8 | 4;
        if (__builtin_expect(!!(v2->f0x108f0_8 != 0), 1)) {
            v2->f0x108f0_8 = 0;
        }
        sub_140d5ee50(((struct s_140d5ee50_0 *)(((char *)((void *)v2)) + 0x10900)));
        v3 = v2->f0x10_32;
        v2->f0x10_32 = v3 & 0xe3ffe7ff;
        if ((uint8_t)sub_144662040(this) != 0 || (v3 & 0x4000) != 0) {
            sub_144662130(this->f0x270_8, ((struct s_1401ef860_0 *)(this->f0x3d8_64)));
        } else {
            sub_143c8b9e0(((struct s_143c8b9e0_0 *)(v2)));
        }
    }
    sub_144662190(this, v1);
    v4 = (struct class_146661868 *)this->f0x3d0_64;
    if (v4 != NULL) {
        v4->vt->vf0_deleting_dtor(v4, 1);
    }
    this->f0x3d0_64 = 0;
    sub_14465db40(this, v1->f0x9c_32);
    sub_14465dae0(this, v1->f0x9c_32);
    this->f0xdc_8 = this->f0xdc_8 + 1;
    local_48 = (uint64_t)this;
    *(ptr_u *)local_40 = &local_48;
    *(ptr_u *)&local_40[8] = (void *)sub_1446621f0;
    *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)))));
}

uint64_t class_14665dd90::vf87()
{
    struct s_14465cdf0_33 *v1;
    uint32_t v2, v3, v5;
    int32_t v4, v8;
    struct s_14465cdf0_34 *v6;
    uint64_t v7;
    void *v9, *v11;
    struct s_1450cb0e0_0 *v10;

    v1 = (struct s_14465cdf0_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    if ((this->f0xc1_8 & 0x40) == 0) {
        return (uint64_t)v1;
    }
    v2 = this->f0xd0_32;
    v3 = this->f0x294_32;
    v4 = v1->f0x3d4_32;
    v5 = ((uint32_t)((int32_t)(v2 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v2 << 18) >> 17) & 0xfffff000) | ((int32_t)(v2 << 21) >> 5));
    if (v4 >= 1) {
        v6 = ((struct s_14082eeb0_36 *)(((char *)((void *)v1)) + 984));
        v7 = (uint32_t)v4;
        do {
            if ((v6->f0x0_32 ^ v5) > 255) goto continue_14465ce88;
            v8 = v6->f0x4_32;
            if (((uint32_t)v8 & 0x7fffffff) != 0x2e8f0f05) goto continue_14465ce88;
            if (v8 >= 0) {
                if (v6->f0x8_32 != v3) {
                    v9 = ((char *)((void *)v6)) + 8;
                    *(uint32_u *)v9 = v3;
                    return (uint64_t)v1;
                }
                return (uint64_t)v1;
            }
            v10 = (struct s_1450cb0e0_0 *)v6->f0x8_64;
            if (v10 == NULL) {
                v1 = (struct s_14465cdf0_33 *)0x2e8f0f05;
            } else {
                sub_1450cb0e0(v10, ((char *)((void *)v6)) + 8);
                v1 = (struct s_14465cdf0_33 *)(uint64_t)(v6->f0x4_32 & 0x7fffffff);
            }
            v6->f0x8_64 = 0;
            v6->f0x4_32 = (uint32_t)(uint64_t)v1;
            v9 = ((char *)((void *)v6)) + 8;
            *(uint32_u *)v9 = v3;
            return (uint64_t)v1;
        continue_14465ce88:
            v6 = ((struct s_14082eeb0_36 *)(((char *)((void *)v6)) + 16));
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    if ((uint32_t)v4 != v1->f0x3d0_32) {
        v1->f0x3d4_32 = v4 + 1;
        v11 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v4 << 4);
        *(uint32_u *)(((char *)(v11)) + 984) = v5 | 0xff;
        *(uint32_u *)(((char *)(v11)) + 988) = 0x2e8f0f05;
        v9 = ((char *)(v11)) + 992;
        if (*(uint32_u *)v9 != v3) {
            *(uint32_u *)v9 = v3;
        }
    }
    return (uint64_t)v1;
}

int32_t class_14665dd90::vf118(uint32_t a2, uint32_t a3)
{
    bool v1;
    struct s_14465d110_1 *v2;
    uint32_t v3;

    v1 = a3 != 1;
    if ((v1 | (a2 == 6)) == 0) {
        if (this->f0xd8_f32 >= 1.0f) {
            return 1;
        }
        if (((uint32_t)this->f0xd2_16 & 0x1fc) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
            return 0;
        }
    }
    if ((int32_t)a2 >= 0) {
        if (a2 > 6) {
            return 1;
        }
        v2 = (struct s_14465d110_1 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 0) {
                sub_14465d110(this, v2);
                return 0;
            }
            if (__builtin_expect(!!(!v1), 1)) {
                sub_14465d180(this, v2);
                return 0;
            }
            if (a3 == 2) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            return 0;
        case 1:
            if (a3 == 0) {
                sub_14465d1a0(this, v2);
                return 0;
            }
            if (!v1) {
                sub_14465d1f0(this, v2);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_14465d3d0(this, v2);
            return 0;
        case 2:
            if (a3 == 0) {
                sub_14465d420(this, v2);
                return 0;
            }
            if (!v1) {
                sub_14465d4c0(this, v2);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_14465d500(this, v2);
            return 0;
        case 3:
            if (a3 == 0) {
                sub_14465d560(this, v2);
                return 0;
            }
            if (!v1) {
                sub_14465d640(this, v2);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_14465d6e0(this, v2);
            return 0;
        case 4:
            if (a3 == 0) {
                sub_14465d7b0(this, v2);
                return 0;
            }
            if (!v1) {
                sub_14465d830(this, v2);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_14465d990(this, v2);
            return 0;
        case 5:
            if (a3 == 0) {
                sub_14465da00(this, v2);
                return 0;
            }
            if (!v1) {
                return sub_14465da40(this);
            }
            if (a3 != 2) {
                return 0;
            }
            sub_14465da90(this, v2);
            return 0;
        case 6:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v3 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v3;
}

void sub_14465d110(struct class_14665dd90 *a1, struct s_14465d110_1 *a2)
{
    struct s_14465d110_32 *v1;

    sub_144661d50(a2->f0x9c_32);
    a1->f0x3c0_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x3c4_32 = 250;
    a1->f0x3c8_8 = 1;
    v1 = (struct s_14465d110_32 *)a1->f0x2c0_64;
    if (v1 != NULL) {
        a1->f0x2b2_16 = (uint16_t)sub_144661d90(v1->f0xf8_16);
    }
    sub_144661da0(a1, a2);
    sub_144661eb0(a1, a2); return;
}

void sub_14465d180(struct class_14665dd90 *a1, struct s_14465e630_1 *a2)
{
    uint32_t v1;

    v1 = (uint32_t)(uint8_t)sub_14465e0f0(a1, a2) + 1;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_14465d1a0(struct class_14665dd90 *a1, struct s_14465d1a0_1 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    if (v1 != 0) {
        v2 = (void *)(v1 + 8144);
        sub_140fc8c50(((struct s_140030170_0 *)(v2)));
        sub_140437dc0(((struct s_140030170_0 *)(v2)));
    }
    sub_14465dd00(a1, a2); return;
}

void sub_14465d1f0(struct class_14665dd90 *a1, struct s_14465d1f0_1 *a2)
{
    uint64_t v1, v2, v4, v5;
    struct s_14465d1f0_32 *v3;
    uint8_t v6;
    uint32_t v7, v9;
    int32_t v8;

    if (__builtin_expect(!!((uint8_t)sub_14465e0f0(a1, a2) == 0), 0)) {
        if ((uint8_t)sub_14465dc00(a1) == 0) {
            if ((uint8_t)sub_14465f2f0(a1, a2, 1) != 0) {
                v1 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
            if ((uint8_t)sub_14465e110(a1, a2, 0) == 0) {
                v2 = sub_14465f350(a1, a2->f0x9c_32);
                sub_14465f420(a1, a2);
                sub_14465f480(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x270_8);
                sub_14465ec50(a1, a2);
                if (a1->f0x270_8 != 0) {
                    sub_14465f520(a1, a2, (uint8_t)v2); return;
                }
                v3 = (struct s_14465d1f0_32 *)sub_14465e040(a1);
                if (v3 == NULL) {
                    sub_14465f520(a1, a2, (uint8_t)v2); return;
                }
                v4 = sub_144da10f0(*(uint32_u *)(a1->f0x2c0_64 + 156));
                if (v4 != 0) {
                    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v4 + 288)), 284) != -1) {
                        a1->f0x3c0_32 = *(uint32_u *)&g_14abbef40;
                        a1->f0x3c4_32 = 250;
                        a1->f0x3c8_8 = 1;
                    }
                }
                v5 = sub_144da10f0(a2->f0x9c_32);
                if (v5 != 0) {
                    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v5 + 288)), 284) != -1) {
                        a1->f0x3c0_32 = *(uint32_u *)&g_14abbef40;
                        a1->f0x3c4_32 = 250;
                        a1->f0x3c8_8 = 1;
                    }
                }
                if (a1->f0x3c8_8 != 1) {
                    v6 = 0;
                } else {
                    if (a1->f0x3c9_8 == 0) {
                        v7 = a1->f0x3c0_32;
                        v8 = *(uint32_u *)&g_14abbef40;
                    } else {
                        v9 = *(uint32_u *)&g_14abbef40;
                        a1->f0x3c0_32 = v9;
                        a1->f0x3c9_8 = 0;
                        v7 = v9;
                        v8 = v9;
                    }
                    v6 = (int32_t)(v7 + a1->f0x3c4_32) > v8;
                }
                v3->f0x1a9_8 = v6;
                sub_14465f520(a1, a2, (uint8_t)v2); return;
            }
            if (__builtin_expect(!!((uint8_t)sub_14465f2f0(a1, a2, 0) == 0), 1)) {
                v1 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
            v1 = 3;
        } else {
            v1 = 5;
        }
    } else {
        v1 = 2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_14465d3d0(struct class_14665dd90 *a1, struct s_14465d3d0_1 *a2)
{
    struct s_14465d3d0_32 *v1;

    sub_14465dae0(a1, a2->f0x9c_32);
    sub_14465ebe0(a1);
    sub_14465db40(a1, a2->f0x9c_32);
    v1 = (struct s_14465d3d0_32 *)sub_144eda700(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x10_32 = v1->f0x10_32 & 0xe3ffe7ff;
    }
    return;
}

void sub_14465d420(struct class_14665dd90 *a1, struct s_14465d420_1 *a2)
{
    struct s_14465d420_32 *v1;
    uint32_t v2;
    struct s_14465d420_33 *v3;
    void *v4;

    sub_14465dae0(a1, a2->f0x9c_32);
    if (__builtin_expect(!!(a1->f0x270_8 != 0), 0)) {
        sub_14465dcb0(a1, a2->f0x9c_32, 0.0f);
        sub_14465dd00(a1, a2); return;
    }
    v1 = (struct s_14465d420_32 *)sub_14465e040(a1);
    if (v1 != NULL) {
        v1->f0x1a9_8 = 1;
        sub_140d5efc0(((struct s_140d5efc0_0 *)(v1)));
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) != 0) {
        v3 = (struct s_14465d420_33 *)sub_144da6540(v2);
        if (v3 != NULL) {
            v4 = (void *)v3->f0x10b8_64;
            if (v4 != NULL) {
                sub_141792100(((struct s_14074f330_0 *)(((char *)(v4)) + 3288)));
            }
        }
    }
    sub_14465dcb0(a1, a2->f0x9c_32, 0.0f);
    sub_14465dd00(a1, a2); return;
}

void sub_14465d4c0(struct class_14665dd90 *a1, struct s_14465e630_1 *a2)
{
    sub_14465ec50(a1, a2);
    if ((uint8_t)sub_14465e0f0(a1, a2) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    return;
}

void sub_14465d500(struct class_14665dd90 *a1, struct s_14465d500_1 *a2)
{
    struct s_14465d500_32 *v1;

    sub_14465dae0(a1, a2->f0x9c_32);
    if (a1->f0x270_8 == 0) {
        v1 = (struct s_14465d500_32 *)sub_14465e040(a1);
        if (v1 != NULL) {
            v1->f0x1a9_8 = 1;
            sub_140d5efc0(((struct s_140d5efc0_0 *)(v1)));
        }
    }
    sub_14465ebe0(a1);
    sub_14465db40(a1, a2->f0x9c_32); return;
}

void sub_14465d560(struct class_14665dd90 *a1, struct s_14465d560_1 *a2)
{
    struct s_14465d560_32 *v1;
    uint128_t v2;
    void *v3;
    uint8_t local_58[16];
    uint8_t local_48[25];

    a1->f0x271_8 = 0;
    v1 = (struct s_14465d560_32 *)sub_14465e040(a1);
    if (v1 != NULL) {
        if (v1->f0x180_8 == 0) {
            v1->f0x180_8 = 1;
        }
        v1->f0x188_8 = 1;
        v1->f0x1a9_8 = 1;
        v2 = sub_1437bf700(((struct s_14020b580_0 *)(v1)));
        *(uint128_t *)local_48 = 0;
        *(uint64_u *)&local_48[16] = 0x3f00000000000000;
        *(uint8_t *)&local_48[24] = 2;
        sub_144e2d0f0(local_48, v2);
        v3 = ((char *)((void *)a1)) + 856;
        sub_144fb8210(((struct s_140030e40_0 *)(local_48)), local_58, 1);
        sub_1404ddea0(((struct class_146400d50 *)(v3)), ((uint64_t)(local_58)));
    }
    sub_14465dcb0(a1, a2->f0x9c_32, -1.0f);
    sub_1437ac6f0(a2->f0x9c_32);
    sub_14465e6f0(a1->f0x2c0_64, a2); return;
}

void sub_14465d640(struct class_14665dd90 *a1, struct s_14465d640_1 *a2)
{
    uint8_t v1;
    bool v2;
    struct s_14465d640_33 *v3;

    v1 = a1->f0x271_8;
    if ((uint8_t)sub_14465e0a0(v1, a2) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v2 = v1 != 0;
    if (v2) {
        if (v2) {
            sub_14465eb50(a1); return;
        }
        return;
    }
    v3 = (struct s_14465d640_33 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1640))), 284);
    if (v3 != NULL) {
        if ((v3->f0xd0_32 & 0x1fc0000) != 0x80000) {
            if ((uint8_t)sub_14309a830(v3) != 0) {
                if (v2) {
                    sub_14465eb50(a1); return;
                }
                return;
            }
        }
        a1->f0x271_8 = 1;
        sub_14465eb50(a1); return;
    }
    if (v2) {
        sub_14465eb50(a1); return;
    }
    return;
}

void sub_14465d6e0(struct class_14665dd90 *a1, struct s_14465d6e0_1 *a2)
{
    uint64_t v1;
    void *v2, *v4;
    uint128_t v3;
    uint8_t local_58[16];
    uint8_t local_48[25];

    a1->f0x271_8 = 0;
    sub_14465dae0(a1, a2->f0x9c_32);
    sub_1437ac770(a2->f0x9c_32);
    v1 = sub_14465e040(a1);
    if (v1 != 0) {
        v2 = (void *)(v1 + 384);
        if (*(uint8_t *)v2 != 0) {
            *(uint8_t *)v2 = 0;
        }
        *(uint8_t *)(v1 + 392) = 0;
        *(uint8_t *)(v1 + 425) = 0;
    }
    v3 = sub_140440d80(a2);
    *(uint128_t *)local_48 = 0;
    *(uint64_u *)&local_48[16] = 0x3f00000000000000;
    *(uint8_t *)&local_48[24] = 2;
    sub_144e2d0f0(local_48, v3);
    v4 = ((char *)((void *)a1)) + 856;
    sub_144fb8210(((struct s_140030e40_0 *)(local_48)), local_58, 1);
    sub_1404ddea0(((struct class_146400d50 *)(v4)), ((uint64_t)(local_58)));
    sub_14465e050(a1->f0x2c0_64, a2); return;
}

void sub_14465d7b0(struct class_14665dd90 *a1, struct s_14465d7b0_1 *a2)
{
    uint64_t v1;
    void *v2;

    a1->f0x271_8 = 0;
    if (a1->f0x288_8 == 0) {
        a1->f0x288_8 = 1;
    }
    v1 = sub_14465e040(a1);
    if (v1 != 0) {
        v2 = (void *)(v1 + 384);
        if (*(uint8_t *)v2 == 0) {
            *(uint8_t *)v2 = 1;
        }
        *(uint8_t *)(v1 + 392) = 1;
        *(uint8_t *)(v1 + 425) = 1;
    }
    sub_14465e6b0(a1, a2->f0x9c_32);
    sub_1437ac6f0(a2->f0x9c_32);
    sub_14465e6f0(a1->f0x2c0_64, a2); return;
}

void sub_14465d830(struct class_14665dd90 *a1, struct s_14465d830_1 *a2)
{
    uint64_t v1, v4;
    struct s_14465d830_33 *v2;
    struct s_14465d830_36 *v3;
    uint8_t v5, v6;
    uint32_t v7;

    if ((uint8_t)sub_14465e0a0(a1->f0x271_8, a2) != 0) {
        v1 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14465e0f0(a1, a2) != 0), 1)) {
        v1 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if (a1->f0x271_8 == 0) {
        if (a1->f0xd4_f32 > 0.0f) {
            v2 = (struct s_14465d830_33 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1640))), 284);
            if (v2 != NULL) {
                if ((uint32_t)(((int32_t)(v2->f0xd0_32 << 7) >> 25) - 3) > 2) {
                    if ((uint8_t)sub_14309a720(v2, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1) == 0) {
                        if (__builtin_expect(!!(v2->f0xd8_f32 > *(float_u *)&g_149e3f7b8), 0)) {
                            a1->f0x271_8 = 1;
                        }
                    }
                } else {
                    a1->f0x271_8 = 1;
                }
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x271_8 != 1), 0)) {
        return;
    }
    v3 = ((struct s_14465d830_36 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1632) + 32)));
    if (v3 == NULL || (v3->f0xd0_32 & 0x7ff) != 134) {
        v1 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    v4 = sub_14465e110(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    v5 = a1->f0x288_8;
    if (!(v5 == (uint8_t)v4)) {
        a1->f0x288_8 = v4;
        v6 = v4;
    } else {
        v6 = v5;
    }
    if (v6 != 0) {
        v7 = 0x40400000;
    } else {
        v7 = 0xbf800000;
    }
    v3->f0x20c_32 = v7;
    sub_14465e1a0(a1, a2); return;
}

void sub_14465d990(struct class_14665dd90 *a1, struct s_14465d990_1 *a2)
{
    struct s_14465d990_32 *v1;

    a1->f0x271_8 = 0;
    if (a1->f0x288_8 != 0) {
        a1->f0x288_8 = 0;
    }
    sub_14465dae0(a1, a2->f0x9c_32);
    sub_1437ac770(a2->f0x9c_32);
    v1 = (struct s_14465d990_32 *)sub_14465e040(a1);
    if (v1 != NULL) {
        v1->f0x1a9_8 = 1;
        sub_140d5efc0(((struct s_140d5efc0_0 *)(v1)));
    }
    sub_14465e050(a1->f0x2c0_64, a2); return;
}

void sub_14465da00(struct class_14665dd90 *a1, struct s_14465da00_1 *a2)
{
    sub_14465dcb0(a1, a2->f0x9c_32, -1.0f);
    sub_1437ac6f0(a2->f0x9c_32);
    sub_14465dd00(a1, a2); return;
}

int32_t sub_14465da40(struct class_14665dd90 *a1)
{
    uint32_t v1;

    if (sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        v1 = 1;
    } else if ((uint8_t)sub_14465dc00(a1) != 0) {
        v1 = 0;
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        v1 = 0;
    }
    return v1;
}

void sub_14465da90(struct class_14665dd90 *a1, struct s_14465da90_1 *a2)
{
    struct s_14465da90_32 *v1;

    sub_14465dae0(a1, a2->f0x9c_32);
    sub_1437ac770(a2->f0x9c_32);
    sub_14465db40(a1, a2->f0x9c_32);
    v1 = (struct s_14465da90_32 *)sub_144eda700(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x10_32 = v1->f0x10_32 & 0xe3ffe7ff;
    }
    return;
}

uint64_t sub_14465dae0(struct class_14665dd90 *a1, uint32_t a2)
{
    struct s_14529f360_0 *v1;
    uint64_t v2;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2);
    if (v1 != NULL) {
        v2 = sub_1451565c0(a1->f0x308_32, a1->f0x320_32);
        if ((uint8_t)v2 == 0) {
            v1 = (struct s_14529f360_0 *)v2;
        } else {
            v1 = (struct s_14529f360_0 *)sub_1419f18e0(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 712)));
            if (a1->f0x308_32 != -1) {
                a1->f0x308_32 = 0xffffffff;
            }
        }
    }
    return (uint64_t)v1;
}

void sub_14465db40(struct class_14665dd90 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144d9f7c0(a2)));
    if (v1 == 0) {
        return;
    }
    sub_14465db80(a1, ((struct s_1409983c0_0 *)(v1 + 8144)));
    sub_14465dbc0(a1); return;
}

void sub_14465db80(struct class_14665dd90 *a1, struct s_1409983c0_0 *a2)
{
    void *v1;
    uint128_t local_18;

    if (a1->f0x3e8_64 != 0) {
        v1 = ((char *)((void *)a1)) + 992;
        local_18 = *(uint128_u *)v1;
        sub_1409983c0(a2, &local_18);
        *(uint128_t *)v1 = 0;
    }
    return;
}

uint64_t sub_14465dbc0(struct s_14465dbc0_0 *a1)
{
    struct s_141b75e60_0 *v1;

    v1 = (struct s_141b75e60_0 *)a1->f0x418_64;
    if (v1 != NULL && a1->f0x420_8 == 1) {
        v1 = (struct s_141b75e60_0 *)sub_141b75e60(v1, 0.5f);
    }
    a1->f0x420_8 = 0;
    return (uint64_t)v1;
}

int8_t sub_14465dc00(struct class_14665dd90 *a1)
{
    struct s_14465dc00_32 *v1;

    if (a1->f0x270_8 == 1) {
        v1 = (struct s_14465dc00_32 *)sub_14465dc30(a1);
        if (v1 != NULL) {
            return v1->f0x180_8;
        }
    }
    return 0;
}

void *sub_14465dc30(struct s_14465dc30_0 *a1)
{
    uint8_t v1;
    struct s_14465dc30_32 *v2;
    uint64_t v3, v5;
    bool v4;

    v1 = a1->f0x270_8;
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)(v1 != 0 ? (uint64_t)a1 + 704 : (uint64_t)a1 + 16)));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = ((uint64_t)(sub_144eda700(v2->f0x9c_32)));
    if (v3 == 0) {
        return NULL;
    }
    if (v1 == 0) {
        v4 = *(uint8_t *)(v3 + 0x108f0) == 0;
        v5 = v3 + 0x10900;
    } else {
        v4 = *(uint8_t *)(v3 + 288) == 0;
        v5 = v3 + 304;
    }
    return (void *)(v4 ? 0 : v5);
}

void sub_14465dcb0(struct class_14665dd90 *a1, uint32_t a2, float a3)
{
    uint8_t local_60[56];

    ((struct class_14641c830 *)((struct class_14641c830 *)local_60))->ctor();
    *(uint8_t *)&local_60[48] = *(uint8_t *)&local_60[48] & 0xf8;
    *(float_u *)&local_60[52] = a3;
    sub_14465dfd0(a1, a2, ((struct class_14641c830 *)(local_60)));
    return;
}

void sub_14465dd00(struct class_14665dd90 *a1, struct s_14465dd00_1 *a2)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t local_28[16];

    if (*(uint8_t *)&g_14a4a011b == 1) {
        v1 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
        if (v1 != 0) {
            if (a1->f0x3e8_64 == 0) {
                v2 = (void *)(v1 + 8144);
                *(uint128_t *)&a1->f0x3e0_64 = 0;
                sub_144d99230(a1, ((char *)((void *)a1)) + 1000);
                a1->f0x3e0_64 = (uint64_t)a1;
                v3 = a1->f0x3e0_64;
                *(uint64_u *)&local_28[8] = a1->f0x3e8_64;
                *(uint64_u *)local_28 = v3;
                sub_140d6b1e0(v2, local_28);
            }
        }
    }
    return;
}

void sub_14465dd90(struct s_14465dbc0_0 *a1, uint64_t a2, uint64_t a3, struct s_14465dd90_3 *a4)
{
    if (a4 == NULL) {
        return;
    }
    if (a4->f0x10_64 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 174))(a4)   == 0) {
            sub_14465dbc0(a1); return;
        }
        sub_14465ddf0(a1, *(uint32_u *)(a4->f0x10_64 + 156), a4); return;
    }
    return;
}

void sub_14465ddf0(struct s_14465ddf0_0 *a1, uint32_t a2, void *a3)
{
    struct s_14465ddf0_32 *v1;
    struct s_142b8ac90_0 *v2;
    uint8_t v3, v5;
    uint32_t v4;
    uint64_t local_e8;
    uint8_t local_d8[145];

    v1 = (struct s_14465ddf0_32 *)sub_144f12500(a2);
    v2 = (struct s_142b8ac90_0 *)a1->f0x418_64;
    v3 = v2 == NULL;
    if (__builtin_expect(!!(((v1 != NULL) & v3) == 1), 1)) {
        sub_141178cd0(v1);
        v2 = (struct s_142b8ac90_0 *)v1->f0xa30_64;
        a1->f0x418_64 = (uint64_t)v2;
    }
    if (v2 != NULL) {
        *(uint64_u *)local_d8 = 0x3ca3d70a3dcccccd;
        *(uint8_t *)&local_d8[8] = 0;
        *(uint32_u *)&local_d8[12] = 0;
        *(uint16_u *)&local_d8[16] = 257;
        *(uint64_u *)&local_d8[20] = 0x100000141a00000;
        *(uint8_t *)&local_d8[28] = 0;
        *(uint64_u *)&local_d8[32] = 0x427000003f800000;
        *(uint32_u *)&local_d8[40] = 0x41700000;
        *(uint16_u *)&local_d8[44] = 0;
        *(uint32_u *)&local_d8[56] = 0x3e4ccccd;
        *(uint64_u *)&local_d8[48] = 0x3dcccccd3f800000;
        *(uint8_t *)&local_d8[60] = 0;
        *(uint32_u *)&local_d8[64] = 0x3e4ccccd;
        *(uint8_t *)&local_d8[68] = 1;
        *(uint64_u *)&local_d8[80] = 0x3f800000;
        *(uint64_u *)&local_d8[88] = 0;
        *(uint64_u *)&local_d8[104] = 0;
        *(uint64_u *)&local_d8[96] = 0x3f80000000000000;
        *(uint64_u *)&local_d8[112] = 0;
        *(uint64_u *)&local_d8[120] = 0x3f800000;
        *(uint8_t *)&local_d8[144] = 0;
        *(uint128_t *)&local_d8[128] = 0;
        local_e8 = (uint64_t)&g_1466e1668;
        sub_141b73c90(((struct s_141b73c90_0 *)(local_d8)));
        VCALL(&local_e8, 1)(&local_e8);
        local_e8 = (uint64_t)&g_146661858;
        sub_141b73c90(((struct s_141b73c90_0 *)(local_d8)));
        v5 = *(uint8_t *)&g_14a4a011e;
        v4 = *(uint32_u *)&g_14a4a01a4;
        *(uint32_u *)local_d8 = *(uint32_u *)&g_14a4a019c;
        *(uint8_t *)&local_d8[60] = v5;
        *(uint32_u *)&local_d8[64] = v4;
        sub_142b8ac90(v2, ((char *)((void *)a1)) + 1024, a3, 4, v3, v3, ((uint64_t)(&local_e8)));
    }
    a1->f0x420_8 = 1;
    return;
}

int8_t class_146661858::vf1()
{
    uint8_t v1;

    this->f0x10_32 = *(uint32_u *)&g_14a4a019c;
    v1 = *(uint8_t *)&g_14a4a011e;
    this->f0x4c_8 = v1;
    this->f0x50_32 = *(uint32_u *)&g_14a4a01a4;
    return v1;
}

void sub_14465dfd0(struct class_14665dd90 *a1, uint32_t a2, struct class_14641c830 *a3)
{
    struct s_14529f360_0 *v1;
    uint8_t local_410[144];
    uint8_t local_380[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2);
    if (v1 != NULL) {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_14(a3);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_410)), ((struct class_14641c458 *)(local_380)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 712)), ((struct class_1461bf888 *)(local_410)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    }
    return;
}

uint64_t sub_14465e040(struct class_14665dd90 *a1)
{
    if (__builtin_expect(!!(a1->f0x270_8 == 0), 0)) {
        return ((uint64_t)(sub_14465dc30(a1)));
    }
    return 0;
}

void sub_14465e050(uint64_t a1, void *a2)
{
    uint8_t local_30[16];
    uint8_t local_20[32];

    *(ptr_u *)local_30 = a2;
    *(uint64_u *)&local_30[8] = a1;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_14464d810;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

int8_t sub_14465e0a0(uint8_t a1, struct s_14465e0a0_1 *a2)
{
    struct s_14465e0a0_33 *v1;

    if ((a1 & 1) != 0) {
        v1 = (struct s_14465e0a0_33 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1640))), 284);
        if (v1 != NULL) {
            if ((v1->f0xd0_32 & 0x1fc0000) == 0x40000) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_14465e0f0(struct class_14665dd90 *a1, struct s_14465e630_1 *a2)
{
    uint8_t v1;

    if (a1->f0x270_8 != 0) {
        a2 = (struct s_14465e630_1 *)a1->f0x2c0_64;
    }
    v1 = (uint8_t)sub_14465e630(a1, a2) ^ 1;
    return v1;
}

int32_t sub_14465e110(struct class_14665dd90 *a1, struct s_14465e110_1 *a2, uint32_t a3)
{
    uint64_t rbx;
    struct s_14465e110_32 *v1;
    void *v2;
    uint32_t v3;

    if (__builtin_expect(!!(a1->f0x270_8 != 0), 0)) {
        return 0;
    }
    v1 = (struct s_14465e110_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x10b8_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140b8d640(((struct s_140b8d640_0 *)(((char *)(v2)) + 3288)), ((uint64_t)a2 & 0xffffffffffffff00) | 5, *(uint32_u *)&g_14a4a013c == 1) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14465e370(a1, a2, 4) == 0), 0)) {
        v3 = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)a3 != 0) {
            return v3;
        }
        if (__builtin_expect(!!((uint8_t)sub_14465e560(a1, a2) != 0), 0)) {
            return v3;
        }
    }
    return 0;
}

void sub_14465e1a0(struct class_14665dd90 *a1, struct s_140440d80_0 *a2)
{
    struct s_14465e1a0_32 *v1;
    uint128_t v2, v6, v8, v9, v10, v11, v12, v14, v16;
    float v3, v4, v5, v7, v13, v15;
    void *v17;
    uint8_t local_98[16];
    uint8_t local_88[25];

    v1 = (struct s_14465e1a0_32 *)sub_14465dc30(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = atan2f((uint128_t)v1->f0x140_32 ^ u128(0x8000000080000000, 0x8000000080000000), v1->f0x144_32);
    v3 = as_f32((uint32_t)sub_140440d80(a2));
    v4 = as_f32((uint32_t)v2) - v3;
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v6 = fmodf(v5 + v4, 6.2831855f);
    v7 = as_f32((uint32_t)v6) - v5;
    v8 = insert128(v6, as_u32(v7), 0, 32);
    v9 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, v8);
    if (-3.1415927f >= v7) {
        v10 = 0x41900000;
    } else {
        v11 = v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v10 = insert128(v11, as_u32(as_f32((uint32_t)v11) * 5.729578f), 0, 32);
    }
    *(uint64_u *)&local_88[16] = 0x3f00000000000000;
    v12 = ~insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v10))), 0, 32);
    v13 = as_f32((uint32_t)v12) * -0.008726646f;
    v14 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < v13), 0, 32), insert128(v12, as_u32(v13), 0, 32), insert128(v12, as_u32(f32_min_x86(as_f32((uint32_t)v12) * 0.008726646f, as_f32((uint32_t)v9))), 0, 32));
    v15 = as_f32((uint32_t)v14) + v3;
    v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= 3.1415927f), 0, 32), insert128(v14, as_u32(v15), 0, 32), insert128(v14, as_u32(v15 + -6.2831855f), 0, 32));
    *(uint128_t *)local_88 = 0;
    *(uint8_t *)&local_88[24] = 2;
    sub_144e2d0f0(local_88, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v16)), v16, insert128(v16, as_u32(as_f32((uint32_t)v16) + 6.2831855f), 0, 32)));
    v17 = ((char *)((void *)a1)) + 856;
    sub_144fb8210(((struct s_140030e40_0 *)(local_88)), local_98, 1);
    sub_1404ddea0(((struct class_146400d50 *)(v17)), ((uint64_t)(local_98)));
    return;
}

int8_t sub_14465e370(struct class_14665dd90 *a1, struct s_14465e370_1 *a2, uint32_t a3)
{
    struct s_1437c0020_0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22,
        v23, v24;
    struct s_14465e370_32 *v21;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (struct s_1437c0020_0 *)sub_14465dc30(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (a3 != 4) {
        ((void (*)(FD_ANYARGS))sub_1437c0020)(v1, &local_68,   &v1);
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v2 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v3 = v_fsub32x4(local_68, local_38);
        v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v3), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2));
    } else {
        v13 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
    }
    v18 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if (1e-6f > f32_max_x86(as_f32((uint32_t)(v20 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v20))) {
        return 1;
    }
    v21 = (struct s_14465e370_32 *)sub_144da6540(a2->f0x9c_32);
    if (v21 != NULL) {
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_58, &local_68);
        v22 = v_fsub32x4(local_68, *(uint128_u *)(((char *)((void *)v21)) + 4768));
        v23 = v_fmul32x4(v22, v22);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > 2.25f)), 0)) {
            v24 = v_fmul32x4((uint128_t)v21->f0x12b0_64, v12);
            return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 0.8f);
        }
    }
    return 0;
}

int8_t sub_14465e560(struct class_14665dd90 *a1, struct s_140440d80_0 *a2)
{
    struct s_1437bf700_0 *v1;
    uint128_t v2, v5, v7, v9;
    float v3, v4, v6, v8;
    uint8_t v10;

    v1 = (struct s_1437bf700_0 *)sub_14465dc30(a1);
    v2 = sub_1437bf700(v1);
    v3 = as_f32((uint32_t)v2) - as_f32((uint32_t)sub_140440d80(a2));
    v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v5 = fmodf(v4 + v3, 6.2831855f);
    v6 = as_f32((uint32_t)v5) - v4;
    v7 = ~insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32) & insert128(0x40490fdb, as_u32(3.1415927f - v6), 0, 32);
    if (f32_lessgreater(as_f32((uint32_t)v7), 0.0f) || f32_unordered(as_f32((uint32_t)v7), 0.0f)) {
        v8 = as_f32((uint32_t)v7) * 0.15915494f;
        v9 = ~insert128(v7, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32);
    } else {
        v9 = 0;
    }
    v10 = (uint8_t)sub_14309a880(v9, 0) ^ 1;
    return v10;
}

int8_t sub_14465e630(struct class_14665dd90 *a1, struct s_14465e630_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 == NULL) {
        return 0;
    }
    v1 = ((uint64_t)(sub_144eda700(a2->f0x9c_32)));
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 1578) & 2) != 0 || (*(uint8_t *)(v1 + 1586) & 2) != 0) {
            return 0;
        }
    }
    v2 = a1->f0xd0_32;
    if (!(a1->f0xd4_f32 > 0.0f)) {
        if ((v2 & 0x1fc0000) == 0x80000) {
            return 0;
        }
    } else {
        v1 = sub_14465e370(a1, a2, (uint32_t)((int32_t)(v2 << 7) >> 25));
        if ((uint8_t)v1 != 0) {
            return 0;
        }
    }
    return 1;
}

void sub_14465e6b0(struct class_14665dd90 *a1, uint32_t a2)
{
    uint8_t local_50[56];

    ((struct class_14641c830 *)((struct class_14641c830 *)local_50))->ctor();
    *(uint8_t *)&local_50[48] = (*(uint8_t *)&local_50[48] & 0xf8) | 2;
    *(uint32_u *)&local_50[52] = 0x40400000;
    sub_14465dfd0(a1, a2, ((struct class_14641c830 *)(local_50)));
    return;
}

void sub_14465e6f0(uint64_t a1, struct s_14465e6f0_1 *a2)
{
    uint32_t v1;
    uint8_t local_48[20];
    uint8_t local_30[32];

    v1 = *(uint32_u *)(((char *)(sub_144eda700(a2->f0x9c_32))) + 0x10888);
    *(ptr_u *)local_48 = a2;
    *(uint64_u *)&local_48[8] = a1;
    *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
    *(ptr_u *)local_30 = local_48;
    *(ptr_u *)&local_30[8] = (void *)sub_14465e760;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint32_u *)&local_48[16] = v1;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    return;
}

uint64_t sub_14465e760(struct s_14465e760_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_14465e790_0 *v1;

    v1 = (struct s_14465e790_0 *)a1->f0x0_64;
    return sub_14465e790(v1, ((struct class_1462e6510 *)(a1->f0x8_64)), a1->f0x10_32, (a4 & 0xffffffffffffff00) | 1, 1);
}

uint64_t sub_14465e790(struct s_14465e790_0 *a1, struct s_14465e790_0 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t rax;
    uint8_t v1, v2, v5, v6, v11;
    struct s_14465e790_32 *v3;
    struct s_14464d830_1 *v4;
    struct s_14465e790_0 *v7, *v24, *v25;
    bool v8;
    struct s_14465e790_33 *v9;
    uint64_t v10, v16, v19, v22;
    struct s_14465e790_34 *v12;
    struct s_14465e790_35 *v13;
    uint16_t v14;
    struct s_14465e790_36 *v15, *v17;
    uint64_t v18;
    void *v20, *v23;
    uint32_t v21;
    struct s_14465e790_37 *v26;
    struct s_14464d830_1 *v27;
    uint8_t local_e0[8];
    uint8_t local_d8[136];

    v1 = a1 == NULL;
    if (((a2 == NULL) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = a5;
    v3 = (struct s_14465e790_32 *)sub_144eda700(a1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_14464d830_1 *)v3->f0x5f0_64;
        v5 = (void *)v4 == a2;
        if ((v5 & (v2 ^ 1)) != 0) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | v5;
        }
        if (v4 != NULL) {
            sub_14464d830(a1, v4);
        }
    }
    v6 = a2->f0x30_8;
    v7 = v6 == 3 ? a2 : NULL;
    v8 = v6 != 3;
    if (!v8) {
        v9 = (struct s_14465e790_33 *)sub_1450f21c0(a2->f0x9c_32);
        if (v9 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_144ead4e0(v9->f0x8_64, ((void *)(v9->f0x28_64))) != 0), 0)) {
                return sub_144645080(((struct s_1400016d0_33 *)(a1)), ((struct s_1400016d0_33 *)(v7)), a3);
            }
        }
    }
    if ((uint8_t)sub_141935270(((struct s_1400016d0_33 *)(a1)), ((struct s_1400016d0_33 *)(v7))) == 0) {
        if ((uint8_t)a4 == 0) goto L_b34;
        if (*(uint8_t *)&g_14a4a012b != 0) goto L_b34;
    } else {
        v10 = ((uint64_t)(sub_144eda700(a1->f0x9c_32)));
        v11 = ((uint8_t)a4 ^ 1) | *(uint8_t *)&g_14a4a012b;
        if (__builtin_expect(!!(*(uint8_t *)(v10 + 0x108f0) != 1), 0)) {
            if (v11 != 0) goto L_b34;
        } else {
            if (v11 != 0) goto L_b34;
            if (*(uint8_t *)(v10 + 0x10a88) != 0) goto L_14465e8be;
        }
        if (*(uint8_t *)&g_14a4a0113 != 1) goto L_b34;
    }
L_14465e8be:
    sub_1437a2f90(local_d8, a1, v7);
    v12 = (struct s_14465e790_34 *)sub_1404502a0(*(uint32_u *)local_d8);
    if (v12 != NULL) {
        v13 = (struct s_14465e790_35 *)v12->f0x8_64;
        if (v13 != NULL) {
            v14 = v13->f0x18_16;
            if (v14 != 0) {
                v15 = (struct s_14465e790_36 *)v13->f0x10_64;
                v16 = v14;
                v17 = v15;
                v18 = v14;
                do {
                    v16 = v16 >> 1;
                    v19 = v16 * 240;
                    if (*(uint32_u *)(((char *)((void *)v17)) + v19) < a3) {
                        v16 = ~v16 + v18;
                        v17 = ((struct s_14465e790_36 *)(((char *)((void *)v17)) + 240 + v19));
                    }
                    v18 = v16;
                } while (v18 > 0);
                v20 = ((char *)((void *)v15)) + (uint64_t)v14 * 240;
                if (v17 != v20 && v17->f0x0_32 == a3 && v17->f0x6a_8 == 1) {
                    *(uint8_t *)&local_d8[106] = 0;
                    *(ptr_u *)local_d8 = a1;
                    *(uint128_t *)&local_d8[32] = 0;
                    *(uint64_u *)&local_d8[8] = 0xffffffff00000000;
                    *(uint64_u *)&local_d8[48] = 0;
                    *(uint64_u *)&local_d8[56] = 0x3f80000000000000;
                    *(uint128_t *)&local_d8[64] = 0;
                    *(uint64_u *)&local_d8[80] = 0;
                    *(uint64_u *)&local_d8[88] = 0x3f80000000000000;
                    *(uint16_u *)&local_d8[104] = 0;
                    *(uint32_u *)&local_d8[20] = 0xffffffff;
                    *(uint64_u *)&local_d8[96] = 328;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1, v20, 240, v16)   == 0) {
                        v21 = 0xffffffff;
                    } else {
                        sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), ((struct s_14002cac0_1 *)(local_e0)), 0xa81b08ba);
                        if (*(uint8_t *)local_e0 == 0) {
                            v21 = 0xffffffff;
                        } else {
                            v21 = *(uint32_u *)&local_e0[4];
                        }
                    }
                    *(uint32_u *)&local_d8[16] = v21;
                    v22 = sub_1412854e0(((uint64_t)(a2)), local_d8);
                    goto L_b33;
                }
            }
        }
    }
    *(uint8_t *)&local_d8[106] = 0;
    *(ptr_u *)local_d8 = a1;
    *(uint64_u *)&local_d8[8] = 0xffffffff00000000;
    *(uint128_t *)&local_d8[32] = 0;
    *(uint64_u *)&local_d8[48] = 0;
    *(uint64_u *)&local_d8[56] = 0x3f80000000000000;
    *(uint64_u *)&local_d8[16] = 0xffffffffffffffff;
    *(uint128_t *)&local_d8[64] = 0;
    *(uint64_u *)&local_d8[80] = 0;
    *(uint64_u *)&local_d8[88] = 0x3f80000000000000;
    *(uint64_u *)&local_d8[128] = 0xbf800000;
    *(uint64_u *)&local_d8[112] = 0xbf80000000000000;
    *(uint64_u *)&local_d8[120] = 0x3e80000000000000;
    *(uint64_u *)&local_d8[96] = 328;
    *(uint16_u *)&local_d8[104] = 1;
    v22 = sub_140adf130(a2, local_d8);
L_b33:
    if ((uint8_t)v22 == 0) {
        return sub_144645080(((struct s_1400016d0_33 *)(a1)), ((struct s_1400016d0_33 *)(v7)), a3);
    }
L_b34:
    if ((uint8_t)sub_1452cd3a0(a1->f0x9c_32) == 0) {
        if (v8) {
            v3->f0x10_8 = v3->f0x10_8 | 4;
            v23 = ((char *)((void *)v3)) + 1520;
            sub_14546b690(v23, ((struct s_1400016d0_33 *)(a2)));
            return sub_144645080(((struct s_1400016d0_33 *)(a1)), ((struct s_1400016d0_33 *)(v7)), a3);
        }
        if ((uint8_t)sub_1452cd3a0(a2->f0x9c_32) != 0) {
            v24 = a2;
            sub_1418064e0(v24, 0, 0);
        }
    } else {
        v25 = a1;
        sub_1418064e0(v25, 0, 0);
    }
    v3->f0x10_8 = v3->f0x10_8 | 4;
    sub_14546b690(((char *)((void *)v3)) + 1520, ((struct s_1400016d0_33 *)(a2)));
    if (v8) {
        return sub_144645080(((struct s_1400016d0_33 *)(a1)), ((struct s_1400016d0_33 *)(v7)), a3);
    }
    v26 = (struct s_14465e790_37 *)sub_144eda700(a2->f0x9c_32);
    if (v26 == NULL) {
        return sub_144645080(((struct s_1400016d0_33 *)(a1)), ((struct s_1400016d0_33 *)(v7)), a3);
    }
    v27 = (struct s_14464d830_1 *)v26->f0x5f0_64;
    if (v27 != NULL) {
        sub_14464d830(a2, v27);
    }
    v26->f0x10_8 = v26->f0x10_8 | 2;
    v23 = ((char *)((void *)v26)) + 1520;
    a2 = a1;
    sub_14546b690(v23, ((struct s_1400016d0_33 *)(a2)));
    return sub_144645080(((struct s_1400016d0_33 *)(a1)), ((struct s_1400016d0_33 *)(v7)), a3);
}

void sub_14465eb50(struct class_14665dd90 *a1)
{
    struct s_14465eb50_32 *v1;
    uint128_t v2;
    void *v3;
    uint8_t local_48[16];
    uint8_t local_38[25];

    v1 = (struct s_14465eb50_32 *)sub_14465dc30(a1);
    if (v1 != NULL) {
        v2 = atan2f((uint128_t)v1->f0x140_32 ^ u128(0x8000000080000000, 0x8000000080000000), v1->f0x144_32);
        *(uint128_t *)local_38 = 0;
        *(uint64_u *)&local_38[16] = 0x3f00000000000000;
        *(uint8_t *)&local_38[24] = 2;
        sub_144e2d0f0(local_38, v2);
        v3 = ((char *)((void *)a1)) + 856;
        sub_144fb8210(((struct s_140030e40_0 *)(local_38)), local_48, 1);
        sub_1404ddea0(((struct class_146400d50 *)(v3)), ((uint64_t)(local_48)));
    }
    return;
}

void sub_14465ebe0(struct class_14665dd90 *a1)
{
    if (a1->f0x2b6_16 != 0) {
        sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), a1->f0x2b4_32);
        a1->f0x2b4_32 = 0;
    }
    if (a1->f0x2ba_16 != 0) {
        sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), a1->f0x2b8_32);
        a1->f0x2b8_32 = 0;
    }
    return;
}

void sub_14465ec50(struct class_14665dd90 *a1, struct s_14465ed40_1 *a2)
{
    struct s_14465ec50_32 *v1;

    if (__builtin_expect(!!(a1->f0x270_8 != 0), 0)) {
        return;
    }
    v1 = (struct s_14465ec50_32 *)sub_14465dc30(a1);
    if (v1 != NULL && v1->f0x160_8 == 1) {
        if (!(0.0f >= a1->f0xd4_f32)) {
            sub_14465ecb0(a1, a2);
            sub_14465ed40(a1, a2); return;
        }
    }
    return;
}

void sub_14465ecb0(struct class_14665dd90 *a1, struct s_14465f070_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint128_t local_28;

    sub_14465f070(a1, a2);
    if (a1->f0x2b6_16 == 0) {
        return;
    }
    v1 = a1->f0x2b4_32;
    v2 = (void *)sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), v1);
    if (v2 != NULL) {
        if (!(1.0f > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 7))(v2, v1)))) {
            sub_14465f230(a1, &local_28);
            *(uint128_t *)(((char *)(v2)) + 112) = local_28;
        } else {
            v3 = ((uint64_t)(((char *)(sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156)))) + 17));
            *(uint8_t *)v3 = *(uint8_t *)v3 | 0x40;
        }
    }
    return;
}

void sub_14465ed40(struct class_14665dd90 *a1, struct s_14465ed40_1 *a2)
{
    uint32_t v1;
    struct s_14465ed40_33 *v2;
    struct s_1437c0440_0 *v3;
    float v4, v5, v9, v10, v12;
    uint128_t v6, v7, v8, v11;
    uint64_t v13;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_14465eee0(a1, a2);
    if (a1->f0x2ba_16 == 0) {
        return;
    }
    v1 = a1->f0x2b8_32;
    v2 = (struct s_14465ed40_33 *)sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), v1);
    if (v2 == NULL) {
        return;
    }
    if (!(1.0f > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 7))(v2, v1)))) {
        v3 = (struct s_1437c0440_0 *)sub_14465dc30(a1);
        if (v3 != NULL) {
            v4 = a2->f0x78_f32 - *(float_u *)(a1->f0x2c0_64 + 120);
            v5 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4);
            sub_1437c0440(v3, &local_48);
            v6 = local_48;
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32);
            sub_14465f040(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(a1->f0x2c0_64)), ((struct s_1400044d0_16 *)(&local_58)));
            local_68 = local_58;
            sub_1421254d0(v2, &local_68);
            v12 = as_f32((uint32_t)v11) + -0.05f;
            sub_14489d190(v2, v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 < 0.4f), 0, 32), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), insert128(0x3f99999a, as_u32(f32_min_x86(1.2f, v12)), 0, 32)));
            sub_141196c20(v2, v5 + 0.05f + as_f32((uint32_t)v11));
        }
    } else {
        v13 = ((uint64_t)(((char *)(sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156)))) + 17));
        *(uint8_t *)v13 = *(uint8_t *)v13 | 0x40;
    }
    return;
}

void sub_14465eee0(struct class_14665dd90 *a1, struct s_14465eee0_1 *a2)
{
    struct s_14465eee0_33 *v1;
    struct s_14465eee0_34 *v2;
    struct s_144e43940_1 *v3;
    struct s_144e43940_1 *v4;
    void *v5;
    uint32_t local_cc;
    uint8_t local_c8[7];
    uint8_t local_c0[141];

    if (a1->f0x2ba_16 == 0) {
        if (sub_14465dc30(a1) != 0) {
            v1 = (struct s_14465eee0_33 *)sub_144e63d10(*(uint32_u *)(a1->f0x2c0_64 + 156));
            v2 = (struct s_14465eee0_34 *)sub_144e63d10(a2->f0x9c_32);
            if (((v1 == NULL) | (v2 == NULL)) == 0) {
                v4 = (struct s_144e43940_1 *)v1->f0x860_64;
                v3 = (struct s_144e43940_1 *)v2->f0x860_64;
                *(uint32_u *)local_c8 = 4;
                *(uint16_u *)&local_c8[5] = 1;
                *(uint64_u *)local_c0 = 0xffffffff00000000;
                *(uint64_u *)&local_c0[8] = 0xffffffff00000000;
                *(uint16_u *)&local_c0[33] = 1;
                *(uint64_u *)&local_c0[24] = 0x3f80000000000000;
                *(uint64_u *)&local_c0[16] = 0x3f8000003f800000;
                *(uint8_t *)&local_c0[36] = 0;
                *(uint32_u *)&local_c0[44] = 0;
                *(v256_u *)&local_c0[56] = v256(0, 0, 0, 0);
                *(v256_u *)&local_c0[72] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_c0[124] = 0xbf800000bf800000;
                *(uint64_u *)&local_c0[132] = 0x3c23d70a;
                *(uint8_t *)&local_c0[140] = 0;
                sub_144e43930(v4, ((struct s_14016a100_0 *)(local_c0)));
                sub_144e43930(v3, ((struct s_14016a100_0 *)(&local_c0[8])));
                sub_14465f040(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(a1->f0x2c0_64)), ((struct s_1400044d0_16 *)(&local_c0[88])));
                v5 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
                *(uint128_t *)&local_c0[104] = 0;
                *(uint8_t *)&local_c0[120] = 1;
                *(uint32_u *)&local_c0[40] = 0x43960000;
                *(uint8_t *)&local_c0[32] = 1;
                *(uint64_u *)&local_c0[16] = 0x3f800000;
                *(uint8_t *)&local_c8[4] = 0;
                sub_141236280(((struct class_14668ad08 *)(v5)), ((struct s_14025a090_1 *)(&local_cc)), ((struct s_14006aff0_33 *)(local_c8)));
                a1->f0x2b8_32 = local_cc;
            }
        }
    }
    return;
}

void sub_14465f040(struct s_14465f040_0 *a1, struct s_14465f040_1 *a2, struct s_14465f040_2 *a3)
{
    *(uint128_t *)a3 = 0;
    if (((a2 == NULL) | (a1 == NULL)) == 0) {
        a3->f0x8_f32 = a1->f0x78_f32 - a2->f0x78_f32;
    }
    return;
}

void sub_14465f070(struct class_14665dd90 *a1, struct s_14465f070_1 *a2)
{
    struct s_14465f070_33 *v1;
    struct s_14465f070_34 *v2;
    uint128_t v3, v6;
    struct s_144e43940_1 *v4;
    struct s_144e43940_1 *v5;
    void *v7;
    uint32_t local_11c;
    uint8_t local_118[32];
    uint8_t local_f8[7];
    uint8_t local_f0[72];
    uint8_t local_a8[96];

    if (a1->f0x2b6_16 == 0) {
        if (sub_14465dc30(a1) != 0) {
            v1 = (struct s_14465f070_33 *)sub_144e63d10(*(uint32_u *)(a1->f0x2c0_64 + 156));
            v2 = (struct s_14465f070_34 *)sub_144e63d10(a2->f0x9c_32);
            if (((v1 == NULL) | (v2 == NULL)) == 0) {
                *(uint64_u *)local_118 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_118[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_118[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_118[24] = 0xff7fffffff7fffff;
                sub_14465f2d0(local_118);
                sub_14465f230(a1, local_a8);
                v3 = *(uint128_t *)&local_118[16];
                v4 = (struct s_144e43940_1 *)v1->f0x860_64;
                *(uint32_u *)local_f8 = 10;
                v5 = (struct s_144e43940_1 *)v2->f0x860_64;
                v6 = v_fsub32x4(v3, *(uint128_u *)local_118);
                *(uint16_u *)&local_f8[5] = 1;
                *(uint64_u *)local_f0 = 0xffffffff00000000;
                *(uint64_u *)&local_f0[8] = 0xffffffff00000000;
                *(uint16_u *)&local_f0[33] = 1;
                *(uint64_u *)&local_f0[24] = 0x3f80000000000000;
                *(uint64_u *)&local_f0[16] = 0x3f8000003f800000;
                *(uint8_t *)&local_f0[36] = 0;
                *(uint64_u *)&local_f0[40] = 0x461c4000;
                *(uint128_t *)&local_f0[56] = 0;
                *(uint16_u *)&local_a8[16] = 1;
                *(uint64_u *)&local_a8[32] = 0x3f800000;
                *(uint64_u *)&local_a8[40] = 0;
                *(uint64_u *)&local_a8[48] = 0x3f80000000000000;
                *(uint64_u *)&local_a8[56] = 0;
                *(uint64_u *)&local_a8[64] = 0;
                *(uint64_u *)&local_a8[72] = 0x3f800000;
                *(uint128_t *)&local_a8[80] = v_fmul32x4(v6, u128(0x3f0000003f000000, 0x3f0000003f000000));
                sub_144e43930(v4, ((struct s_14016a100_0 *)(local_f0)));
                sub_144e43930(v5, ((struct s_14016a100_0 *)(&local_f0[8])));
                v7 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
                *(uint32_u *)&local_f0[40] = 0x43960000;
                *(uint8_t *)&local_f0[32] = 1;
                *(uint64_u *)&local_f0[16] = 0x3f800000;
                *(uint8_t *)&local_f8[4] = 0;
                sub_141236280(((struct class_14668ad08 *)(v7)), ((struct s_14025a090_1 *)(&local_11c)), ((struct s_14006aff0_33 *)(local_f8)));
                a1->f0x2b4_32 = local_11c;
            }
        }
    }
    return;
}

void sub_14465f230(struct class_14665dd90 *a1, void *a2)
{
    uint128_t v1, v2, v4;
    struct s_1437c0440_0 *v3;
    uint8_t local_58[32];

    *(uint64_u *)local_58 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_58[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_58[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_58[24] = 0xff7fffffff7fffff;
    sub_14465f2d0(local_58);
    v2 = *(uint128_t *)&local_58[16];
    v1 = *(uint128_t *)local_58;
    v3 = (struct s_1437c0440_0 *)sub_14465dc30(a1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        sub_1437c0440(v3, a2);
        v4 = *(uint128_t *)a2;
    }
    *(uint128_t *)a2 = v_fmuladd32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000), v4);
    return;
}

void sub_14465f2d0(void *a1)
{
    *(uint64_u *)a1 = 0xbdcccccdbe800000;
    *(uint64_u *)(((char *)(a1)) + 8) = 0xbe800000bf000000;
    *(uint64_u *)(((char *)(a1)) + 16) = 0x3e3851ec3e800000;
    *(uint64_u *)(((char *)(a1)) + 24) = 0x3e8000003f000000;
    return;
}

int8_t sub_14465f2f0(struct class_14665dd90 *a1, struct s_140440d80_0 *a2, uint8_t a3)
{
    struct s_14465f2f0_32 *v1;
    uint64_t v2;

    if (a3 != 0) {
        if ((uint8_t)sub_144661bb0(a1, a2) == 0) {
            return 0;
        }
    }
    v1 = (struct s_14465f2f0_32 *)sub_14465dc30(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x270_8 != 1) {
        v2 = sub_14465e560(a1, a2);
        return (uint8_t)v2 ^ 1;
    }
    return v1->f0x180_8;
}

int32_t sub_14465f350(struct class_14665dd90 *a1, uint32_t a2)
{
    struct s_14465f350_32 *v1;
    struct s_14529f360_0 *v2;
    uint32_t v3, v4;
    struct s_140d49890_1 *v5;

    v1 = (struct s_14465f350_32 *)sub_144eda700(a2);
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(a2);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        v3 = 0;
    } else {
        v4 = v1->f0x10_32;
        v3 = (v4 >> 12) & 1;
        if (__builtin_expect(!!((((~v4 & 0x4001000) == 0) | (uint8_t)((v4 >> 27) & 1)) == 0), 0)) {
            if (!((v4 >> 28) & 1)) {
                return v3;
            }
            v5 = ((struct class_1461bf888 *)(((char *)((void *)a1)) + 712));
            v1->f0x10_32 = v4 & 0xe3ffffff;
            if (__builtin_expect(!!((uint8_t)sub_140d49890(v2, v5) == 0), 1)) {
                return v3;
            }
            v3 = 0;
        } else {
            v5 = ((struct class_1461bf888 *)(((char *)((void *)a1)) + 712));
            v1->f0x10_32 = v4 & 0xe3ffffff;
            if ((uint8_t)sub_140d49890(v2, v5) == 0) {
                return v3;
            }
            if (__builtin_expect(!!((uint8_t)sub_140fe2040(v2, 48) == 0), 1)) {
                return v3;
            }
        }
        sub_1419f18e0(v2, v5);
    }
    return v3;
}

void sub_14465f420(struct class_14665dd90 *a1, struct s_14465f420_1 *a2)
{
    if (sub_144dd79f0(a2->f0x9c_32) == 0) {
        return;
    }
    if (sub_14465dc30(a1) != 0) {
        if (a1->f0x270_8 != 1) {
            sub_1446603b0(a1, a2); return;
        }
        sub_14465f6b0(a1, a2); return;
    }
    return;
}

void sub_14465f480(struct s_14465f480_0 *a1, uint8_t a2)
{
    struct s_14465f480_32 *v1;
    void *v2;
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint128_t local_38;
    uint128_t local_28;

    if ((a2 & 1) != 0 && *(uint8_t *)&g_14a4a012f == 1) {
        v1 = (struct s_14465f480_32 *)sub_144eda700(a1->f0x9c_32);
        if (v1->f0x108f0_8 == 1) {
            v2 = ((char *)((void *)v1)) + 0x10900;
            sub_144659840(((struct s_140005030_32 *)(local_40)), a1);
            local_28 = v_shuffle32x4((uint128_t)*(uint64_u *)local_40, (uint128_t)*(uint32_u *)local_40, 0, 1, 5, 4);
            sub_1437beba0(v2, &local_28);
            sub_14465f5d0(((struct s_140005030_32 *)(local_48)), a1);
            local_38 = v_shuffle32x4((uint128_t)*(uint64_u *)local_48, (uint128_t)*(uint32_u *)local_48, 0, 1, 5, 4);
            sub_1437bec00(v2, &local_38);
        }
    }
    return;
}

void sub_14465f520(struct class_14665dd90 *a1, struct s_14465f520_1 *a2, uint8_t a3)
{
    uint32_t v1, v4;
    struct s_14529f360_0 *v2;
    struct s_14465f520_32 *v3;
    uint8_t local_410[144];
    uint8_t local_380[864];

    if (a3 != 0) {
        v1 = a2->f0x9c_32;
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
        v3 = (struct s_14465f520_32 *)sub_144eda700(v1);
        if (((v3 == NULL) | (v2 == NULL)) == 0) {
            v4 = v3->f0x10_32;
            if (!((v4 >> 12) & 1)) {
                v3->f0x10_32 = v4 | 0x4000000;
                ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_4(48, 0xffffffff, 0);
                sub_140f20540(v2, ((struct class_1461bf888 *)(local_410)), ((struct class_14641c458 *)(local_380)));
                sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 712)), ((struct class_1461bf888 *)(local_410)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
            }
        }
    }
    return;
}

void sub_14465f5d0(struct s_14465f5d0_0 *a1, struct s_1450718c0_0 *a2)
{
    struct s_14465f5d0_32 *v1;
    uint128_t v2, v5;
    uint32_t v3, v4;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_14465f5d0_32 *)sub_1450718b0(a2, 1);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_40, v1->f0x2a6c_16, v1->f0x2a6e_8);
        v4 = *(uint32_u *)&g_14a9b3f50;
        v5 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), v4);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_48, v1->f0x2a68_16, v1->f0x2a6a_8);
        v2 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_48))))), v4);
        v3 = (uint32_t)v5 ^ 0x80000000;
    }
    a1->f0x0_32 = v2;
    a1->f0x4_32 = v3;
    return;
}

void sub_14465f6b0(struct class_14665dd90 *a1, struct s_14465f6b0_1 *a2)
{
    uint32_t v1, v18, v19, v45, v50, v61, v62, v66, v79, v97, v98;
    struct s_1405bd470_0 *v2;
    struct s_14465f6b0_32 *v3;
    struct s_145224ba0_1 *v4;
    struct s_14465f6b0_33 *v5;
    float v6, v34, v35, v36, v53, v60, v63, v65, v96, v99, v101;
    struct s_14465f6b0_34 *v7;
    struct s_14465f6b0_35 *v8;
    void *v9, *v25, *v56, *v81, *v82, *v84, *v87, *v93;
    struct s_14465f6b0_37 *v10;
    int32_t v11;
    struct s_14465f6b0_38 *v12;
    uint128_t v13, v14, v17, v20, v24, v26, v27, v28, v29, v30, v31, v32, v33, v37, v38, v39, v40, v41,
        v42, v43, v44, v49, v51, v52, v54, v55, v57, v58, v64, v67, v68, v69, v70, v91, v92, v94, v100;
    struct s_14465f6b0_39 *v15, *v47;
    uint64_t v16, v21, v22, v23, v46, v48, v74, v75, v76, v77, v80, v85, v86;
    struct s_14465f6b0_41 *v59;
    struct class_1466e0030 *v71;
    struct s_14465f6b0_36 *v72;
    struct s_140f20b70_0 *v73;
    bool v78;
    uint16_t v83;
    struct s_1450cb0e0_0 *v88;
    struct s_1450cb0e0_0 *v89;
    struct s_1450cb0e0_0 *v90;
    struct s_14465f6b0_40 *v95;
    uint8_t local_be8[32];
    uint128_t local_bc8;
    uint128_t local_bb8;
    uint128_t local_ba8;
    uint128_t local_b98;
    uint128_t local_b88;
    uint128_t local_b78;
    uint8_t local_b68[16];
    uint128_t local_b58;
    uint128_t local_b48;
    uint128_t local_b38;
    uint128_t local_b28;
    uint8_t local_b18[16];
    uint128_t local_b08;
    uint8_t local_af8[16];
    uint8_t local_ae8[21];
    uint128_t local_aa8;
    uint8_t local_a18[756];
    uint8_t local_6b8[25];
    uint8_t local_698[735];
    uint64_t local_308;
    uint8_t local_300[382];

    v1 = a2->f0x9c_32;
    v2 = (struct s_1405bd470_0 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14465f6b0_32 *)sub_14465dc30(a1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_145224ba0_1 *)a1->f0x2c0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14465f6b0_33 *)sub_144d9f7c0(v1);
    if (v5 == NULL) {
        v6 = 0.1f;
    } else {
        v7 = (struct s_14465f6b0_34 *)v5->f0x28d8_64;
        if (v7 == NULL) {
            v6 = 0.1f;
        } else {
            v6 = v7->f0x50_f32;
        }
    }
    if (__builtin_expect(!!(v3->f0x168_8 == 0), 1)) {
        if ((uint8_t)sub_1451565c0(a1->f0x308_32, a1->f0x320_32) != 0) {
            v8 = (struct s_14465f6b0_35 *)sub_140d49190(v1, 1);
            if (v8 != NULL && (v8->f0xd0_32 & 0x7ff) == 251) {
                sub_14465dae0(a1, v1);
            }
        }
    }
    v9 = ((char *)((void *)a1)) + 712;
    if ((uint8_t)sub_1451565c0(a1->f0x308_32, a1->f0x320_32) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(v9))) == 0), 1)) {
            v10 = (struct s_14465f6b0_37 *)sub_140d49190(a2->f0x9c_32, 1);
            if (v10 == NULL) {
                return;
            }
            v11 = (int32_t)(v10->f0xd0_32 << 21) >> 21;
            if (v11 > 245) {
                if (v11 != 246) {
                    if (v11 != 251) goto L_14466020f;
                    sub_1437c0440(((struct s_14020b580_0 *)(v3)), local_af8);
                    sub_1457901b0(v10, local_af8);
                    ((struct class_1465f5630 *)((struct class_1465f5630 *)v10))->vf135(0.1f);
                    goto L_14466020f;
                }
                sub_144661790(a1, v3, a2, v4, ((uint64_t)(v2)));
                if (a1->f0x2b0_8 < 31) {
                    v12 = (struct s_14465f6b0_38 *)sub_144e63d10(a2->f0x9c_32);
                    if (__builtin_expect(!!(v12 == NULL), 1)) {
                        v13 = 0;
                        v14 = 0;
                        goto L_b74;
                    }
                    v15 = (struct s_14465f6b0_39 *)v12->f0x860_64;
                    if (v15 == NULL || (v15->f0x1d_8 & 2) == 0) {
                        v14 = 0;
                        goto L_b73;
                    }
                    v16 = v12->f0x688_64;
                    *(uint64_u *)local_ae8 = 0xffffffff00000000;
                    *(uint64_u *)local_6b8 = v16;
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v17);
                    v18 = (uint32_t)(uint16_t)v17 | 0x10000;
                    if (__builtin_expect(!!((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v12))->vf47(local_6b8, local_ae8, v18) == 0), 1)) {
                        v14 = 0;
                        goto L_b73;
                    }
                    sub_144e40a00(v12, local_6b8);
                    local_b08 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_b08, &local_aa8);
                    v19 = v18;
                    v20 = local_aa8;
                    v21 = (uint64_t)local_b18;
                    v22 = *(uint64_u *)local_ae8;
                    v23 = (uint64_t)local_6b8;
                    v14 = 0;
                    goto L_b78;
                }
            } else {
                if (v11 == 135) {
                    return;
                }
                if (v11 != 199) goto L_14466020f;
                sub_1437c0230(((struct s_140392610_0 *)(v3)), &local_bc8);
                v24 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                v25 = ((char *)((void *)a2)) + 112;
                v26 = *(uint128_t *)v25;
                local_b38 = v26;
                local_b28 = v24;
                v27 = sub_144661500(&local_b28, &local_b38);
                local_b48 = v26;
                sub_144dc3790(&local_b48, local_6b8);
                v28 = *(uint128_t *)local_6b8;
                v29 = v_fsub32x4(local_bc8, v28);
                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > 0.010000001f) {
                    v32 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                    v33 = sub_140440d80(a2);
                    v34 = as_f32((uint32_t)sub_1437bfa40(((struct s_140392610_0 *)(v3)))) - as_f32((uint32_t)v33);
                    v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v34), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v36 = as_f32((uint32_t)as_u128(fmodf(v35 + v34, 6.2831855f))) - v35;
                    if (!(-3.1415927f >= v36)) {
                        if (!(as_f32(as_u32(v36) & 0x7fffffff) > 1.5f)) goto L_b41;
                    }
                    v37 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v40 = rsqrtps(v39);
                    v41 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40);
                    v42 = v_fmul32x4(v32, v41);
                    v43 = v_shuffle32x4(v_fmul32x4(v29, v42), 0, 0, 1, 2, 7);
                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)))), 0)) {
                        v42 = v_fmuladd32x4(v_fneg32x4(v41), v32, u128(0x8000000080000000, 0x8000000080000000));
                    }
                    local_bc8 = v_fadd32x4(v28, v42);
                }
            L_b41:
                *(uint32_u *)&local_ae8[4] = 0x3f000000;
                *(uint64_u *)&local_ae8[8] = 0x100000002;
                v45 = v3->f0x104_32;
                *(uint32_u *)local_ae8 = v45;
                sub_140d498f0(v2, ((struct s_14040bfb0_1 *)(local_ae8)), ((struct class_1461bf888 *)(v9)));
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_6b8))->ctor_5();
                sub_1405bd470(v2, &local_bc8, 0, ((struct class_1461bf888 *)(local_6b8)));
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_a18))->ctor_5();
                *(ptr_u *)local_6b8 = (void *)&g_1466e16e8;
                sub_14087ac50(((struct class_1464029b0 *)(local_698)));
                *(ptr_u *)local_6b8 = (void *)&g_1466e16d8;
                *(uint8_t *)&local_698[176] = 0;
                *(uint32_u *)&local_698[180] = 0x3f800000;
                *(uint8_t *)&local_698[192] = 0;
                *(uint64_u *)&local_698[208] = 0x3f3333333ecccccd;
                *(uint64_u *)&local_698[216] = 0x4234000041a00000;
                *(uint32_u *)&local_6b8[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_698)));
                v46 = *(uint64_u *)&g_14a955128;
                *(uint8_t *)&local_698[112] = 0;
                *(uint64_u *)&local_698[136] = v46;
                *(uint64_u *)&local_698[120] = 0;
                *(uint32_u *)&local_698[160] = 0xbf800000;
                *(uint32_u *)&local_698[152] = 0;
                *(uint8_t *)&local_698[176] = 0;
                *(uint8_t *)&local_698[192] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_6b8)), 1);
                sub_1411f2b40(((struct class_1466e16d8 *)(local_6b8)), v27);
                sub_1405bd7f0(v2, ((struct s_140003340_34 *)(local_6b8)), ((struct class_1461bf888 *)(local_a18)));
                if (a1->f0x2b0_8 <= 30) {
                    v12 = (struct s_14465f6b0_38 *)sub_144e63d10(a2->f0x9c_32);
                    if (v12 == NULL) {
                        v13 = 0;
                        v14 = 0;
                        goto L_b74;
                    }
                    v47 = (struct s_14465f6b0_39 *)v12->f0x860_64;
                    if (v47 == NULL || (v47->f0x1d_8 & 2) == 0) {
                        v14 = 0;
                        goto L_b73;
                    }
                    v48 = v12->f0x688_64;
                    *(uint64_u *)local_be8 = 0xffffffff00000000;
                    *(uint64_u *)local_6b8 = v48;
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v49);
                    v50 = (uint32_t)(uint16_t)v49 | 0x10000;
                    if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v12))->vf47(local_6b8, local_be8, v50) == 0) {
                        v14 = 0;
                        goto L_b73;
                    }
                    sub_144e40a00(v12, local_6b8);
                    local_b58 = *(uint128_t *)v25;
                    sub_144dc3790(&local_b58, &local_aa8);
                    v19 = v50;
                    v20 = local_aa8;
                    v21 = (uint64_t)local_b68;
                    v22 = *(uint64_u *)local_be8;
                    v23 = (uint64_t)local_6b8;
                    v14 = 0;
                    goto L_b78;
                }
            }
            sub_14465dae0(a1, a2->f0x9c_32);
            goto L_14466020f;
        L_b78:
            *(uint128_t *)v21 = v20;
            sub_14551dd20(v22, local_a18, ((void *)(v21)), v19);
            v13 = v_fsub32x4(*(uint128_t *)v23, *(uint128_u *)local_a18);
            goto L_b74;
        L_b73:
            sub_144e40a00(v12, local_6b8);
            v13 = v_fsub32x4(*(uint128_t *)local_6b8, *(uint128_u *)(((char *)((void *)v12)) + 2096));
        L_b74:
            v51 = v_shuffle32x4(v_fmul32x4(v13, v13), v14, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
            if (0.1f > f32_max_x86(as_f32(as_u32(v53) ^ 0x80000000), v53)) {
                a1->f0x2b0_8 = a1->f0x2b0_8 + 1;
            }
        L_14466020f:
            v54 = *(uint128_t *)(((char *)((void *)v4)) + 112);
            local_b88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            local_b78 = v54;
            v55 = sub_144661500(&local_b78, &local_b88);
            *(uint128_t *)local_6b8 = 0;
            *(uint64_u *)&local_6b8[16] = 0x3f00000000000000;
            *(uint8_t *)&local_6b8[24] = 2;
            sub_144e2d0f0(local_6b8, v55);
            v56 = ((char *)((void *)a1)) + 856;
            sub_144fb8210(((struct s_140030e40_0 *)(local_6b8)), local_a18, 1);
            sub_1404ddea0(((struct class_146400d50 *)(v56)), ((uint64_t)(local_a18)));
            v57 = sub_140440d80(a2);
            ((__regs_t (*)(FD_ANYARGS))sub_141970f80)(a2, 0,   &v58);
            v59 = (struct s_14465f6b0_41 *)sub_144eda700(a2->f0x9c_32);
            v60 = as_f32((uint32_t)v55) - as_f32((uint32_t)v57);
            v61 = v59->f0x10_32;
            v62 = !(as_f32((uint32_t)v58) > 0.0f) ? v61 : v61 | 0x1000;
            v63 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v60), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v64 = fmodf(v63 + v60, 6.2831855f);
            v65 = as_f32((uint32_t)v64) - v63;
            v59->f0x10_32 = (v62 & 0xfffff7ff) | ((uint32_t)(as_f32((uint32_t)v_select32x4(insert128(v64, (uint32_t)-(int32_t)(v65 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v64, as_u32(v65), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v6) << 11);
            return;
        }
    }
    a1->f0x2b0_8 = 0;
    if (v3->f0x168_8 != 1) {
        v66 = *(uint32_u *)&g_14a4a0140;
        sub_1437c0230(((struct s_140392610_0 *)(v3)), local_6b8);
        v67 = *(uint128_t *)local_6b8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v67, 0)) & 7) != 0 && (v3->f0x1a0_8 != 0 || (v66 & 0xfffffffd) != 1)) {
            local_b98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_b98, local_a18);
            v68 = v_fsub32x4(*(uint128_t *)local_a18, v67);
            v69 = v_fmul32x4(v68, v68);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))) > 0.0225f) {
                sub_144661790(a1, v3, a2, v4, ((uint64_t)(v2)));
            }
        }
    } else {
        sub_1437c0440(((struct s_14020b580_0 *)(v3)), local_be8);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_be8)) & 7) != 0) {
            *(ptr_u *)&local_be8[24] = v9;
            sub_145224aa0(((struct s_1400ff690_0 *)(local_ae8)), v4);
            *(uint8_t *)&local_ae8[20] = *(uint8_t *)&local_ae8[20] | 1;
            ((struct class_1466e0030 *)((struct class_1466e0030 *)local_6b8))->ctor_3(((struct s_140007b80_0 *)(&g_14a954e40)), ((struct s_1404e9720_34 *)(local_ae8)), 0);
            sub_1405c23b0(((struct s_1405c23b0_0 *)(local_6b8)), 0xea2a8d1c);
            v70 = *(uint128_t *)local_be8;
            *(uint32_u *)&local_300[32] = 0x4000;
            *(uint32_u *)&local_698[724] = 0x3dcccccd;
            *(uint64_u *)&local_300[24] = (*(uint64_u *)&local_300[24] & 0xfffbffbf7fffffff) | 0x4000080000000;
            *(uint128_t *)&local_300[280] = v70;
            *(uint64_u *)&local_300[316] = 0x3dcccccd3dcccccd;
            *(uint32_u *)&local_300[324] = 0x3dcccccd;
            *(uint8_t *)&local_300[381] = 1;
            *(uint16_u *)&local_300[379] = 0;
            *(uint16_u *)&local_698[732] = 0;
            *(uint8_t *)&local_698[734] = 1;
            ((struct class_14641c458 *)((struct class_14641c458 *)local_a18))->ctor_3();
            v71 = ((struct class_1466e0030 *)(*(ptr_u *)&local_a18[72]));
            if (v71 != NULL) {
                v71->vt->vf0(v71, 1);
                *(uint64_u *)&local_a18[72] = 0;
            }
            if (*(uint32_u *)&local_a18[752] != 11) {
                *(uint32_u *)&local_a18[752] = 11;
            }
            v72 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v73 = ((struct class_1461bf888 *)(*(ptr_u *)&local_be8[24]));
            v74 = v72->f0x20_64;
            for (;;) {
                if ((uint32_t)v74 == 0xfffffe) break;
                v75 = (uint64_t)(uint32_t)v74 << 2;
                v76 = (*(uint32_u *)(v72->f0x28_64 + v75) & 0xffffff) | (v74 & 0xffffffff00000000);
                v77 = atomic_cas64((uint64_t)&v72->f0x20_64, v74, v76);
                v78 = v74 == v77;
                if (v74 == v77) {
                    v79 = atomic_add32((uint64_t)&v72->f0x10_32, 1);
                    v80 = v72->f0x28_64 + v75;
                    *(uint32_u *)v80 = *(uint32_u *)v80 | v72->f0x30_32;
                    v81 = (void *)v72->f0x0_64;
                    if (v81 == NULL) break;
                    v82 = ((char *)(v81)) + v72->f0x8_32 * (uint32_t)v74;
                    if (v72->f0x18_64 != 0) {
                        sub_14004c030(v72, v82);
                    }
                    ((struct class_1466e0030 *)((struct class_1466e0030 *)v82))->ctor_2(((struct s_140f21460_2 *)(local_6b8)));
                    if (*(uint64_u *)&local_a18[72] != (uint64_t)v82) {
                        *(ptr_u *)&local_a18[72] = v82;
                        *(uint8_t *)&local_a18[80] = 0;
                    }
                    if (a1->f0x308_32 != -1) {
                        a1->f0x308_32 = 0xffffffff;
                    }
                    sub_140f20540(v2, ((struct class_1461bf888 *)(&local_aa8)), ((struct class_14641c458 *)(local_a18)));
                    sub_140f20b70(v73, ((struct class_1461bf888 *)(&local_aa8)));
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_a18))->dtor();
                    *(ptr_u *)local_6b8 = (void *)&g_1466e1680;
                    v83 = *(uint16_u *)&local_300[18];
                    if (v83 != 0) {
                        v84 = *(ptr_u *)&local_300[8];
                        v85 = (uint32_t)v83 << 3;
                        v86 = 0;
                        do {
                            v87 = ((char *)(v84)) + v86;
                            v88 = ((struct s_1400016d0_33 *)(*(ptr_u *)v87));
                            if (v88 != NULL) {
                                sub_1450cb0e0(v88, v87);
                            }
                            v86 = v86 + 8;
                            *(uint64_u *)v87 = 0;
                        } while (v85 != v86);
                        if (v84 != NULL) {
                            sub_144d9c130(((uint64_t)(v84)));
                        }
                    }
                    v89 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_300));
                    if (v89 != NULL) {
                        sub_1450cb0e0(v89, local_300);
                    }
                    *(uint64_u *)local_300 = 0;
                    v90 = (struct s_1450cb0e0_0 *)local_308;
                    if (v90 == NULL) goto L_14465ff57;
                    sub_1450cb0e0(v90, &local_308);
                    goto L_14465ff57;
                }
                v74 = v78 ? v74 : v77;
            }
            __trap("bp");
        }
    }
L_14465ff57:
    v91 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    local_bb8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_ba8 = v91;
    v92 = sub_144661500(&local_ba8, &local_bb8);
    *(uint128_t *)local_6b8 = 0;
    *(uint64_u *)&local_6b8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_6b8[24] = 2;
    sub_144e2d0f0(local_6b8, v92);
    v93 = ((char *)((void *)a1)) + 856;
    sub_144fb8210(((struct s_140030e40_0 *)(local_6b8)), local_a18, 1);
    sub_1404ddea0(((struct class_146400d50 *)(v93)), ((uint64_t)(local_a18)));
    v94 = sub_140440d80(a2);
    v95 = (struct s_14465f6b0_40 *)sub_144eda700(a2->f0x9c_32);
    v96 = as_f32((uint32_t)v92) - as_f32((uint32_t)v94);
    v97 = v95->f0x10_32;
    v98 = v97 & 0xffffefff;
    v99 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v96), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v100 = fmodf(v99 + v96, 6.2831855f);
    v101 = as_f32((uint32_t)v100) - v99;
    v95->f0x10_32 = ((-(int32_t)(as_f32((uint32_t)v_select32x4(insert128(v100, (uint32_t)-(int32_t)(v101 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v100, as_u32(v101), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v6) ^ v97) & 0x800) ^ v98;
    return;
}

void sub_1446603b0(struct class_14665dd90 *a1, struct s_1446603b0_1 *a2)
{
    uint32_t v1, v14, v20, v39, v47, v49, v57, v66, v87, v100, v101, v114;
    struct s_1405bd470_0 *v2;
    struct s_1446603b0_33 *v3;
    struct s_145302dc0_1 *v4;
    struct s_1446603b0_34 *v5;
    float v6, v24, v27, v28, v29, v31, v34, v46, v48, v51, v59, v61, v62, v64, v75, v76, v77, v80, v83,
        v99, v102, v104, v106, v107, v109, v118, v119, v121;
    struct s_1446603b0_35 *v7;
    void *v8, *v42, *v68, *v70, *v91, *v94, *v105, *v111;
    uint64_t v9, v18, v21, v41, v52, v67, v69, v89, v92, v93, v110, v113, v115, v123;
    uint8_t v10;
    uint128_t v11, v12, v13, v16, v19, v22, v23, v25, v26, v30, v32, v33, v35, v36, v37, v38, v43, v44,
        v50, v53, v54, v55, v56, v63, v71, v72, v73, v74, v78, v79, v81, v82, v84, v85, v86, v88, v103,
        v108, v116, v117, v120, v122;
    struct s_1446603b0_43 *v15;
    struct s_1446603b0_44 *v17;
    struct s_1446603b0_46 *v40;
    struct s_1446603b0_47 *v45;
    struct s_1446603b0_40 *v58;
    struct s_1446603b0_41 *v60;
    bool v65, v112;
    uint16_t v90;
    struct s_1450cb0e0_0 *v95;
    struct s_1450cb0e0_0 *v96;
    struct s_1450cb0e0_0 *v97;
    struct s_1446603b0_39 *v98;
    uint8_t local_ac0[8];
    uint128_t local_ab8;
    uint8_t local_aa8[16];
    uint8_t local_a98[16];
    uint8_t local_a88[25];
    uint128_t local_9f8;
    uint128_t local_9e8;
    uint128_t local_9d8;
    uint128_t local_9c8;
    uint128_t local_9b8;
    uint128_t local_9a8;
    uint128_t local_998;
    uint128_t local_988;
    uint128_t local_978;
    uint128_t local_968;
    uint128_t local_958;
    uint128_t local_948;
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint8_t local_8f8[16];
    uint8_t local_8e8[16];
    uint8_t local_8d8[25];
    uint8_t local_8b8[224];
    uint8_t local_6e8[20];
    uint8_t local_6c8[239];
    uint64_t local_528;
    uint8_t local_520[20];
    uint8_t local_448[20];
    uint8_t local_428[164];

    v1 = a2->f0x9c_32;
    v2 = (struct s_1405bd470_0 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1446603b0_33 *)sub_14465dc30(a1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_145302dc0_1 *)a1->f0x2c0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1446603b0_34 *)sub_144d9f7c0(v1);
    if (v5 == NULL) {
        v6 = 0.25f;
    } else {
        v7 = (struct s_1446603b0_35 *)v5->f0x28d8_64;
        if (v7 == NULL) {
            v6 = 0.25f;
        } else {
            v6 = v7->f0x50_f32;
        }
    }
    v8 = ((char *)((void *)a1)) + 712;
    if ((uint8_t)sub_1451565c0(a1->f0x308_32, a1->f0x320_32) != 0) {
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(v8))) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_140d49890(v2, ((struct class_1461bf888 *)(v8))) != 0), 1)) {
                if ((uint8_t)sub_140fe2040(v2, 48) == 0) {
                    sub_1437c0020(((struct s_14020b580_0 *)(v3)), &local_ab8);
                    v9 = sub_140fe2040(v2, 2);
                    v10 = v9;
                    if (__builtin_expect(!!((uint8_t)v9 != 0), 1)) {
                        v11 = local_ab8;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) != 0) {
                            local_948 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                            sub_144dc3790(&local_948, local_8d8);
                            v12 = v_fsub32x4(*(uint128_t *)local_8d8, v11);
                            v13 = v_fmul32x4(v12, v12);
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.0225f && ((*(uint32_u *)&g_14a4a0140 & 0xfffffffd) != 1 || v3->f0x1a0_8 != 0 || v3->f0x168_8 == 1)) {
                                sub_14465dae0(a1, a2->f0x9c_32);
                            }
                        }
                    }
                    if (__builtin_expect(!!(a1->f0x2b0_8 < 30), 1)) {
                        v14 = a2->f0x9c_32;
                        *(uint8_t *)local_ac0 = v9;
                        v15 = (struct s_1446603b0_43 *)sub_144e63d10(v14);
                        if (v15 == NULL) {
                            v16 = 0;
                        } else {
                            v17 = (struct s_1446603b0_44 *)v15->f0x860_64;
                            if (__builtin_expect(!!(v17 != NULL && (v17->f0x1d_8 & 2) != 0), 0)) {
                                v18 = v15->f0x688_64;
                                *(uint64_u *)local_a98 = 0xffffffff00000000;
                                *(uint64_u *)local_8d8 = v18;
                                __unknown("unlifted vcvtps2ph",   -1.0f,   &v19);
                                v20 = (uint32_t)(uint16_t)v19 | 0x10000;
                                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v15))->vf47(local_8d8, local_a98, v20) != 0) {
                                    sub_144e40a00(v15, local_8d8);
                                    local_958 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                                    sub_144dc3790(&local_958, local_a88);
                                    v21 = *(uint64_u *)local_a98;
                                    local_968 = *(uint128_t *)local_a88;
                                    sub_14551dd20(v21, local_448, &local_968, v20);
                                    v16 = v_fsub32x4(*(uint128_t *)local_8d8, *(uint128_u *)local_448);
                                    goto L_b59;
                                }
                            }
                            sub_144e40a00(v15, local_8d8);
                            v16 = v_fsub32x4(*(uint128_t *)local_8d8, *(uint128_u *)(((char *)((void *)v15)) + 2096));
                        L_b59:
                            v10 = (uint8_t)(uint64_t)v4;
                        }
                        v10 = *(uint8_t *)local_ac0;
                        v22 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                        if (0.1f > f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24)) {
                            a1->f0x2b0_8 = a1->f0x2b0_8 + 1;
                        }
                    } else {
                        sub_14465dae0(a1, a2->f0x9c_32);
                    }
                    v25 = sub_1437bf700(((struct s_14020b580_0 *)(v3)));
                    v26 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                    local_988 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    local_978 = v26;
                    v27 = as_f32((uint32_t)sub_144661500(&local_978, &local_988));
                    v28 = as_f32((uint32_t)v25) - v27;
                    v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v30 = fmodf(v29 + v28, 6.2831855f);
                    v31 = as_f32((uint32_t)v30) - v29;
                    v32 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v30, as_u32(v31), 0, 32));
                    v33 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) < -0.7853982f), 0, 32), u128(0xbf490fdbbf490fdb, 0xbf490fdbbf490fdb), insert128(0x3f490fdb, as_u32(f32_min_x86(0.7853982f, as_f32((uint32_t)v32))), 0, 32));
                    v34 = as_f32((uint32_t)v33) + v27;
                    v35 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 <= 3.1415927f), 0, 32), insert128(v33, as_u32(v34), 0, 32), insert128(v33, as_u32(v34 + -6.2831855f), 0, 32));
                    v36 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v35)), v35, insert128(v35, as_u32(as_f32((uint32_t)v35) + 6.2831855f), 0, 32));
                    v37 = sub_140440d80(a2);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v38 = sub_145454e50(v37, v36, *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768) * 3.0f);
                    *(uint32_u *)&local_a88[4] = 0x3f000000;
                    v39 = v3->f0x104_32;
                    *(uint64_u *)&local_a88[8] = 0x100000002;
                    *(uint32_u *)local_a88 = v39;
                    v40 = (struct s_1446603b0_46 *)sub_140d49190(a2->f0x9c_32, 1);
                    if (v40 == NULL || (v40->f0xd0_32 & 0x7ff) != 246) {
                        sub_140d498f0(v2, ((struct s_14040bfb0_1 *)(local_a88)), ((struct class_1461bf888 *)(v8)));
                        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_8d8))->ctor_5();
                        local_938 = local_ab8;
                        sub_1405bd470(v2, &local_938, 0, ((struct class_1461bf888 *)(local_8d8)));
                        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_448))->ctor_5();
                        *(ptr_u *)local_8d8 = (void *)&g_1466e16e8;
                        sub_14087ac50(((struct class_1464029b0 *)(local_8b8)));
                        *(ptr_u *)local_8d8 = (void *)&g_1466e16d8;
                        *(uint8_t *)&local_8b8[176] = 0;
                        *(uint32_u *)&local_8b8[180] = 0x3f800000;
                        *(uint8_t *)&local_8b8[192] = 0;
                        *(uint64_u *)&local_8b8[208] = 0x3f3333333ecccccd;
                        *(uint64_u *)&local_8b8[216] = 0x4234000041a00000;
                        *(uint32_u *)&local_8d8[16] = 0x471c4000;
                        sub_1411f2c10(((struct class_1464029b0 *)(local_8b8)));
                        v41 = *(uint64_u *)&g_14a955128;
                        *(uint8_t *)&local_8b8[112] = 0;
                        *(uint64_u *)&local_8b8[136] = v41;
                        *(uint64_u *)&local_8b8[120] = 0;
                        *(uint32_u *)&local_8b8[160] = 0xbf800000;
                        *(uint32_u *)&local_8b8[152] = 0;
                        *(uint8_t *)&local_8b8[176] = 0;
                        *(uint8_t *)&local_8b8[192] = 0;
                        sub_14087ac80(((struct class_1466e16d8 *)(local_8d8)), 1);
                        sub_1411f2b40(((struct class_1466e16d8 *)(local_8d8)), v38);
                        sub_1405bd7f0(v2, ((struct s_140003340_34 *)(local_8d8)), ((struct class_1461bf888 *)(local_448)));
                        *(uint128_t *)local_8d8 = 0;
                        *(uint64_u *)&local_8d8[16] = 0x3f00000000000000;
                        *(uint8_t *)&local_8d8[24] = 2;
                        sub_144e2d0f0(local_8d8, v38);
                        v42 = ((char *)((void *)a1)) + 856;
                        sub_144fb8210(((struct s_140030e40_0 *)(local_8d8)), local_448, 1);
                        sub_1404ddea0(((struct class_146400d50 *)(v42)), ((uint64_t)(local_448)));
                    } else {
                        v43 = local_ab8;
                        *(uint32_u *)local_8f8 = v39;
                        *(uint64_u *)&local_8f8[4] = 0x23f000000;
                        *(uint32_u *)&local_8f8[12] = 1;
                        local_928 = v43;
                        sub_144661560(a1, ((struct s_140007b80_0 *)(local_8f8)), &local_928, ((struct s_140096f50_193 *)(v3)), ((uint64_t)(v4)), (uint32_t)v38, ((uint64_t)(v2)));
                    }
                    ((__regs_t (*)(FD_ANYARGS))sub_141970f80)(a2, 0,   &v44);
                    v45 = (struct s_1446603b0_47 *)sub_144eda700(a2->f0x9c_32);
                    v46 = as_f32((uint32_t)v38) - as_f32((uint32_t)v37);
                    v47 = v45->f0x10_32;
                    v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v46), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v49 = v10 != 0 ? v47 : (!(as_f32((uint32_t)v44) > 0.0f) ? v47 : v47 | 0x1000);
                    v50 = fmodf(v48 + v46, 6.2831855f);
                    v51 = as_f32((uint32_t)v50) - v48;
                    v45->f0x10_32 = (v49 & 0xfffff7ff) | ((uint32_t)(as_f32((uint32_t)v_select32x4(insert128(v50, (uint32_t)-(int32_t)(v51 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v50, as_u32(v51), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v6) << 11);
                    goto L_b69;
                }
            }
            v52 = v1;
            goto L_b26;
        }
    }
    a1->f0x2b0_8 = 0;
    sub_1437c0020(((struct s_14020b580_0 *)(v3)), &local_ab8);
    v53 = local_ab8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v53, 0)) & 7) != 0) {
        if ((*(uint32_u *)&g_14a4a0140 & 0xfffffffd) == 1 && v3->f0x1a0_8 == 0) {
            if (v3->f0x168_8 != 1) {
                v54 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                local_9a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                local_998 = v54;
                v55 = sub_144661500(&local_998, &local_9a8);
                v56 = sub_140440d80(a2);
                v57 = a2->f0x9c_32;
                v58 = (struct s_1446603b0_40 *)sub_144d9f7c0(v57);
                if (v58 == NULL || v58->f0x62f9_8 != 1) {
                    v59 = 0.05f;
                } else {
                    v60 = (struct s_1446603b0_41 *)v58->f0x28d8_64;
                    if (v60 == NULL) {
                        v59 = 0.05f;
                    } else {
                        v59 = f32_max_x86(v60->f0x50_f32, 0.05f);
                    }
                }
                v61 = as_f32((uint32_t)v55) - as_f32((uint32_t)v56);
                v62 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v61), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v63 = fmodf(v62 + v61, 6.2831855f);
                v64 = as_f32((uint32_t)v63) - v62;
                v65 = !(as_f32((uint32_t)v_select32x4(insert128(v63, (uint32_t)-(int32_t)(v64 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v63, as_u32(v64), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v59);
                if (__builtin_expect(!!(v65), 0)) {
                    v66 = v57;
                } else {
                    *(ptr_u *)local_448 = (void *)&g_1466e16e8;
                    sub_14087ac50(((struct class_1464029b0 *)(local_428)));
                    *(ptr_u *)local_448 = (void *)&g_1466e16e8;
                    *(uint32_u *)&local_448[16] = 0x471c4000;
                    sub_1411f2c10(((struct class_1464029b0 *)(local_428)));
                    v67 = *(uint64_u *)&g_14a955128;
                    *(uint8_t *)&local_428[112] = 0;
                    *(uint64_u *)&local_428[136] = v67;
                    *(uint64_u *)&local_428[120] = 0;
                    *(uint32_u *)&local_428[160] = 0xbf800000;
                    *(uint32_u *)&local_428[152] = 0;
                    sub_14087ac80(((struct class_1466e16d8 *)(local_448)), 0);
                    sub_1411f2b40(((struct class_1466e16d8 *)(local_448)), v55);
                    sub_14087ac80(((struct class_1466e16d8 *)(local_448)), 0);
                    sub_14125bcc0(((struct class_1466e16d8 *)(local_448)), 0.02f);
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_8d8))->ctor_8(((struct s_140003340_34 *)(local_448)), 0);
                    sub_140f20540(v2, ((struct class_1461bf888 *)(local_a88)), ((struct class_14641c458 *)(local_8d8)));
                    sub_140f20b70(((struct class_1461bf888 *)(v8)), ((struct class_1461bf888 *)(local_a88)));
                    *(uint128_t *)local_a88 = 0;
                    *(uint64_u *)&local_a88[16] = 0x3f00000000000000;
                    *(uint8_t *)&local_a88[24] = 2;
                    sub_144e2d0f0(local_a88, v55);
                    v68 = ((char *)((void *)a1)) + 856;
                    sub_144fb8210(((struct s_140030e40_0 *)(local_a88)), local_a98, 1);
                    sub_1404ddea0(((struct class_146400d50 *)(v68)), ((uint64_t)(local_a98)));
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_8d8))->dtor();
                    v66 = a2->f0x9c_32;
                }
                v69 = v66;
                goto L_b53;
            }
        }
        v70 = ((char *)((void *)a2)) + 112;
        local_9b8 = *(uint128_t *)v70;
        sub_144dc3790(&local_9b8, local_a98);
        v71 = v_fsub32x4(*(uint128_t *)local_a98, v53);
        v72 = v_fmul32x4(v71, v71);
        v73 = sub_1437bf700(((struct s_14020b580_0 *)(v3)));
        v74 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        local_9c8 = v74;
        local_9d8 = *(uint128_t *)v70;
        v75 = as_f32((uint32_t)sub_144661500(&local_9c8, &local_9d8));
        v76 = as_f32((uint32_t)v73) - v75;
        v77 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v76), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v78 = fmodf(v77 + v76, 6.2831855f);
        v79 = sub_140440d80(a2);
        v80 = as_f32((uint32_t)v78) - v77;
        v81 = v_select32x4(insert128(v78, (uint32_t)-(int32_t)(v80 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v78, as_u32(v80), 0, 32));
        v82 = v_select32x4(insert128(v81, (uint32_t)-(int32_t)(as_f32((uint32_t)v81) < -0.7853982f), 0, 32), u128(0xbf490fdbbf490fdb, 0xbf490fdbbf490fdb), insert128(0x3f490fdb, as_u32(f32_min_x86(0.7853982f, as_f32((uint32_t)v81))), 0, 32));
        v83 = as_f32((uint32_t)v82) + v75;
        v84 = v_select32x4(insert128(v82, (uint32_t)-(int32_t)(v83 <= 3.1415927f), 0, 32), insert128(v82, as_u32(v83), 0, 32), insert128(v82, as_u32(v83 + -6.2831855f), 0, 32));
        v85 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v84)), v84, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v84)), 0, 32));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))) > 0.0225f) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v86 = sub_145454e50(v79, v85, *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768) * 3.0f);
            *(uint32_u *)&local_aa8[4] = 0x3f000000;
            v87 = v3->f0x104_32;
            *(uint64_u *)&local_aa8[8] = 0x100000002;
            *(uint32_u *)local_aa8 = v87;
            if (v3->f0x168_8 != 1) {
                v88 = local_ab8;
                *(uint32_u *)local_8e8 = v87;
                *(uint64_u *)&local_8e8[4] = 0x23f000000;
                *(uint32_u *)&local_8e8[12] = 1;
                local_918 = v88;
                sub_144661560(a1, ((struct s_140007b80_0 *)(local_8e8)), &local_918, ((struct s_140096f50_193 *)(v3)), ((uint64_t)(v4)), (uint32_t)v86, ((uint64_t)(v2)));
            } else {
                local_908 = local_ab8;
                ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8d8))->ctor(((struct s_140007b80_0 *)(local_aa8)), &local_908);
                *(ptr_u *)local_ac0 = v4;
                sub_145302dc0(local_520, ((struct s_1400016d0_33 *)(a1->f0x270_8 == 0 ? (uint64_t)v4 : 0)));
                sub_1405c23b0(((struct s_1405c23b0_0 *)(local_8d8)), 0xea2a8d1c);
                *(uint16_u *)&local_6c8[236] = 257;
                *(uint8_t *)&local_6c8[238] = 1;
                *(uint32_u *)&local_6e8[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_6c8)));
                v89 = *(uint64_u *)&g_14a955128;
                *(uint8_t *)&local_6c8[112] = 0;
                *(uint64_u *)&local_6c8[136] = v89;
                *(uint64_u *)&local_6c8[120] = 0;
                *(uint32_u *)&local_6c8[160] = 0xbf800000;
                *(uint32_u *)&local_6c8[152] = 0;
                *(uint8_t *)&local_6c8[176] = 0;
                *(uint8_t *)&local_6c8[192] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_6e8)), 1);
                sub_1411f2b40(((struct class_1466e16d8 *)(local_6e8)), v86);
                *(uint32_u *)&local_6c8[228] = 0x3d4ccccd;
                ((struct class_14641c458 *)((struct class_14641c458 *)local_448))->ctor(((struct s_1403f7a80_1 *)(local_8d8)));
                sub_140f20540(v2, ((struct class_1461bf888 *)(local_a88)), ((struct class_14641c458 *)(local_448)));
                sub_140f20b70(((struct class_1461bf888 *)(v8)), ((struct class_1461bf888 *)(local_a88)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_448))->dtor();
                *(ptr_u *)local_8d8 = (void *)&g_1466e1680;
                v90 = *(uint16_u *)&local_520[18];
                if (v90 != 0) {
                    v91 = *(ptr_u *)&local_520[8];
                    v92 = (uint32_t)v90 << 3;
                    v93 = 0;
                    do {
                        v94 = ((char *)(v91)) + v93;
                        v95 = ((struct s_1400016d0_33 *)(*(ptr_u *)v94));
                        if (__builtin_expect(!!(v95 != NULL), 0)) {
                            sub_1450cb0e0(v95, v94);
                        }
                        v93 = v93 + 8;
                        *(uint64_u *)v94 = 0;
                    } while (v92 != v93);
                    if (v91 != NULL) {
                        sub_144d9c130(((uint64_t)(v91)));
                    }
                }
                v96 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_520));
                if (v96 != NULL) {
                    sub_1450cb0e0(v96, local_520);
                }
                *(uint64_u *)local_520 = 0;
                v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_ac0));
                v97 = (struct s_1450cb0e0_0 *)local_528;
                if (v97 != NULL) {
                    sub_1450cb0e0(v97, &local_528);
                }
            }
            v98 = (struct s_1446603b0_39 *)sub_144eda700(a2->f0x9c_32);
            v99 = as_f32((uint32_t)v86) - as_f32((uint32_t)v79);
            v100 = v98->f0x10_32;
            v101 = v100 & 0xffffefff;
            v102 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v99), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v103 = fmodf(v102 + v99, 6.2831855f);
            v104 = as_f32((uint32_t)v103) - v102;
            v98->f0x10_32 = ((-(int32_t)(as_f32((uint32_t)v_select32x4(insert128(v103, (uint32_t)-(int32_t)(v104 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v103, as_u32(v104), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v6) ^ v100) & 0x800) ^ v101;
            *(uint64_u *)&local_8d8[16] = 0x3f00000000000000;
            *(uint128_t *)local_8d8 = 0;
            *(uint8_t *)&local_8d8[24] = 2;
            sub_144e2d0f0(local_8d8, v86);
            v105 = ((char *)((void *)a1)) + 856;
            sub_144fb8210(((struct s_140030e40_0 *)(local_8d8)), local_448, 1);
            sub_1404ddea0(((struct class_146400d50 *)(v105)), ((uint64_t)(local_448)));
            goto L_b69;
        }
        v106 = as_f32((uint32_t)v85) - as_f32((uint32_t)v79);
        v107 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v106), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v108 = fmodf(v107 + v106, 6.2831855f);
        v109 = as_f32((uint32_t)v108) - v107;
        v65 = !(as_f32((uint32_t)v_select32x4(insert128(v108, (uint32_t)-(int32_t)(v109 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v108, as_u32(v109), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v6);
        if (!v65) {
            *(ptr_u *)local_448 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_428)));
            *(ptr_u *)local_448 = (void *)&g_1466e16e8;
            *(uint32_u *)&local_448[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_428)));
            v110 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_428[112] = 0;
            *(uint64_u *)&local_428[136] = v110;
            *(uint64_u *)&local_428[120] = 0;
            *(uint32_u *)&local_428[160] = 0xbf800000;
            *(uint32_u *)&local_428[152] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_448)), 0);
            sub_1411f2b40(((struct class_1466e16d8 *)(local_448)), v85);
            sub_14087ac80(((struct class_1466e16d8 *)(local_448)), 0);
            sub_14125bcc0(((struct class_1466e16d8 *)(local_448)), 0.02f);
            ((struct class_14641c458 *)((struct class_14641c458 *)local_8d8))->ctor_8(((struct s_140003340_34 *)(local_448)), 0);
            sub_140f20540(v2, ((struct class_1461bf888 *)(local_a88)), ((struct class_14641c458 *)(local_8d8)));
            sub_140f20b70(((struct class_1461bf888 *)(v8)), ((struct class_1461bf888 *)(local_a88)));
            *(uint128_t *)local_a88 = 0;
            *(uint64_u *)&local_a88[16] = 0x3f00000000000000;
            *(uint8_t *)&local_a88[24] = 2;
            sub_144e2d0f0(local_a88, v85);
            v111 = ((char *)((void *)a1)) + 856;
            sub_144fb8210(((struct s_140030e40_0 *)(local_a88)), local_aa8, 1);
            sub_1404ddea0(((struct class_146400d50 *)(v111)), ((uint64_t)(local_aa8)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_8d8))->dtor();
        }
        v69 = a2->f0x9c_32;
    L_b53:
        v112 = !v65;
        v113 = ((uint64_t)(((char *)(sub_144eda700(v69))) + 16));
        v114 = *(uint32_u *)v113;
        *(uint32_u *)v113 = ((-(int32_t)v112 ^ v114) & 0x800) ^ (v114 & 0xffffefff);
        goto L_b69;
    }
    v52 = a2->f0x9c_32;
L_b26:
    v115 = ((uint64_t)(((char *)(sub_144eda700(v52))) + 17));
    *(uint8_t *)v115 = *(uint8_t *)v115 & 0xe7;
L_b69:
    v116 = sub_140440d80(a2);
    v117 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    local_9f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_9e8 = v117;
    v118 = as_f32((uint32_t)v116) - as_f32((uint32_t)sub_144661500(&local_9e8, &local_9f8));
    v119 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v118), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v120 = fmodf(v119 + v118, 6.2831855f);
    v121 = as_f32((uint32_t)v120) - v119;
    v122 = v_select32x4(insert128(v120, (uint32_t)-(int32_t)(v121 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v120, as_u32(v121), 0, 32));
    if (f32_max_x86(as_f32((uint32_t)(v122 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v122)) > 1.1780972f) {
        v123 = ((uint64_t)(((char *)(sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156)))) + 17));
        *(uint8_t *)v123 = *(uint8_t *)v123 | 0x40;
    }
    return;
}

float sub_144661500(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = v_shuffle32x4(v_fsub32x4(v2, v1), v_sub16x8(v2, v1), 0, 1, 2, 7);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    return atan2f(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v5, v5, 1, 1, 3, 3));
}

void sub_144661560(struct class_14665dd90 *a1, struct s_1411e4d90_1 *a2, void *a3, struct s_1437bf670_0 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12;
    struct s_14529f360_0 *v2;
    struct s_145302dc0_1 *v3;
    struct s_145302dc0_1 *v4;
    uint64_t v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    uint128_t local_798;
    uint128_t local_788;
    uint64_t local_778;
    uint8_t local_748[448];
    uint8_t local_588[20];
    uint8_t local_568[239];
    uint64_t local_468;
    uint64_t local_460;
    uint8_t local_438[144];
    uint8_t local_3a8[864];

    v1 = a6;
    v2 = (struct s_14529f360_0 *)a7;
    v3 = (struct s_145302dc0_1 *)a5;
    local_788 = *(uint128_t *)a3;
    ((struct class_1466e5460 *)((struct class_1466e5460 *)&local_778))->ctor(a2, &local_788);
    v4 = (struct s_145302dc0_1 *)sub_1437bf670(a4);
    if (v4 != NULL) {
        v5 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v6, v6, 1, 3)), 0x4200000042000000, v_fneg32x4(v5)), *(uint128_u *)a3);
        v8 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)(((char *)((void *)v4)) + 64)), 0, 0, 1, 2, 7);
        v9 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)(((char *)((void *)v4)) + 80)), 0, 0, 1, 2, 7);
        v10 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)(((char *)((void *)v4)) + 96)), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v8, v9, 0, 2, 4, 6), v_shuffle32x4(v8, v9, 1, 3, 5, 7));
        local_798 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
        sub_1451b9ca0(local_748, &local_798);
        sub_145302dc0(&local_460, v4);
    }
    sub_145302dc0(&local_468, ((struct s_1400016d0_33 *)(a1->f0x270_8 != 0 ? 0 : (uint64_t)v3)));
    sub_1405c23b0(((struct s_1405c23b0_0 *)(&local_778)), 0xea2a8d1c);
    *(uint16_u *)&local_568[236] = 0;
    *(uint8_t *)&local_568[238] = 1;
    *(uint32_u *)&local_588[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_568)));
    v13 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_568[112] = 0;
    *(uint64_u *)&local_568[136] = v13;
    *(uint64_u *)&local_568[120] = 0;
    *(uint32_u *)&local_568[160] = 0xbf800000;
    *(uint32_u *)&local_568[152] = 0;
    *(uint8_t *)&local_568[176] = 0;
    *(uint8_t *)&local_568[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_588)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_588)), v1);
    *(uint32_u *)&local_568[228] = 0x3d4ccccd;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor_9(((struct s_1411f3b50_1 *)(&local_778)));
    sub_140f20540(v2, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 712)), ((struct class_1461bf888 *)(local_438)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    local_778 = (uint64_t)&g_1466e5460;
    v14 = (struct s_1450cb0e0_0 *)local_460;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, &local_460);
    }
    local_460 = 0;
    v15 = (struct s_1450cb0e0_0 *)local_468;
    if (v15 != NULL) {
        sub_1450cb0e0(v15, &local_468);
    }
    return;
}

void sub_144661790(struct class_14665dd90 *a1, struct s_144661790_1 *a2, struct s_140440d80_0 *a3, struct s_145302dc0_1 *a4, uint64_t a5)
{
    uint32_t v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26,
        v27, v28, v29, v30, v31, v32;
    void *v3;
    float v12, v13, v14;
    struct s_14529f360_0 *v23;
    struct s_145302dc0_1 *v24;
    uint64_t v33;
    struct s_1450cb0e0_0 *v34;
    struct s_1450cb0e0_0 *v35;
    uint8_t local_838[16];
    uint128_t local_828;
    uint128_t local_818;
    uint128_t local_808;
    uint128_t local_7f8;
    uint128_t local_7e8;
    uint64_t local_7d8;
    uint8_t local_7a8[448];
    uint8_t local_5e8[20];
    uint8_t local_5c8[239];
    uint64_t local_4c8;
    uint64_t local_4c0;
    uint8_t local_498[144];
    uint128_t local_408;

    *(uint32_u *)&local_838[4] = 0x3f000000;
    *(uint64_u *)&local_838[8] = 0x100000002;
    v1 = a2->f0x104_32;
    *(uint32_u *)local_838 = v1;
    v2 = *(uint128_t *)(((char *)((void *)a4)) + 112);
    v3 = ((char *)((void *)a3)) + 112;
    local_7f8 = v2;
    local_808 = *(uint128_t *)v3;
    v4 = sub_144661500(&local_7f8, &local_808);
    sub_1437c0230(((struct s_140392610_0 *)(a2)), &local_828);
    local_818 = *(uint128_t *)v3;
    sub_144dc3790(&local_818, &local_408);
    v5 = local_408;
    v6 = local_828;
    v7 = v_fsub32x4(v6, v5);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.010000001f) {
        v10 = *(uint128_t *)(((char *)((void *)a3)) + 64);
        v11 = sub_140440d80(a3);
        v12 = as_f32((uint32_t)sub_1437bfa40(((struct s_140392610_0 *)(a2)))) - as_f32((uint32_t)v11);
        v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v14 = as_f32((uint32_t)as_u128(fmodf(v13 + v12, 6.2831855f))) - v13;
        if (-3.1415927f >= v14 || as_f32(as_u32(v14) & 0x7fffffff) > 1.5f) {
            v15 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18);
            v20 = v_fmul32x4(v10, v19);
            v21 = v_shuffle32x4(v_fmul32x4(v7, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) {
                v20 = v_fmuladd32x4(v_fneg32x4(v19), v10, u128(0x8000000080000000, 0x8000000080000000));
            }
            v6 = v_fadd32x4(v5, v20);
            local_828 = v6;
        }
    }
    v23 = (struct s_14529f360_0 *)a5;
    ((struct class_1466e5460 *)((struct class_1466e5460 *)&local_7d8))->ctor(((struct s_140007b80_0 *)(local_838)), &local_828);
    v24 = (struct s_145302dc0_1 *)sub_1437bf670(((struct s_140096f50_193 *)(a2)));
    if (v24 != NULL) {
        v25 = *(uint128_t *)(((char *)((void *)v24)) + 112);
        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v27 = v_fadd32x4(v6, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v26, v26, 1, 3)), 0x4200000042000000, v_fneg32x4(v25)));
        v28 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)(((char *)((void *)v24)) + 64)), 0, 0, 1, 2, 7);
        v29 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)(((char *)((void *)v24)) + 80)), 0, 0, 1, 2, 7);
        v30 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)(((char *)((void *)v24)) + 96)), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v28, v29, 0, 2, 4, 6), v_shuffle32x4(v28, v29, 1, 3, 5, 7));
        local_7e8 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
        sub_1451b9ca0(local_7a8, &local_7e8);
        sub_145302dc0(&local_4c0, v24);
    }
    sub_145302dc0(&local_4c8, ((struct s_1400016d0_33 *)(a1->f0x270_8 != 0 ? 0 : (uint64_t)a4)));
    sub_1405c23b0(((struct s_1405c23b0_0 *)(&local_7d8)), 0xea2a8d1c);
    *(uint16_u *)&local_5c8[236] = 0;
    *(uint8_t *)&local_5c8[238] = 1;
    *(uint32_u *)&local_5e8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_5c8)));
    v33 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_5c8[112] = 0;
    *(uint64_u *)&local_5c8[136] = v33;
    *(uint64_u *)&local_5c8[120] = 0;
    *(uint32_u *)&local_5c8[160] = 0xbf800000;
    *(uint32_u *)&local_5c8[152] = 0;
    *(uint8_t *)&local_5c8[176] = 0;
    *(uint8_t *)&local_5c8[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_5e8)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_5e8)), v4);
    *(uint32_u *)&local_5c8[228] = 0x3dcccccd;
    ((struct class_14641c458 *)((struct class_14641c458 *)&local_408))->ctor_9(((struct s_1411f3b50_1 *)(&local_7d8)));
    sub_140f20540(v23, ((struct class_1461bf888 *)(local_498)), ((struct class_14641c458 *)(&local_408)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 712)), ((struct class_1461bf888 *)(local_498)));
    ((struct class_14641c458 *)((struct class_14641c458 *)&local_408))->dtor();
    local_7d8 = (uint64_t)&g_1466e5460;
    v34 = (struct s_1450cb0e0_0 *)local_4c0;
    if (v34 != NULL) {
        sub_1450cb0e0(v34, &local_4c0);
    }
    local_4c0 = 0;
    v35 = (struct s_1450cb0e0_0 *)local_4c8;
    if (v35 != NULL) {
        sub_1450cb0e0(v35, &local_4c8);
    }
    return;
}

int8_t sub_144661bb0(struct class_14665dd90 *a1, struct s_144661bb0_1 *a2)
{
    int32_t v1, v2;
    struct s_144661bb0_33 *v3;
    struct s_14529f360_0 *v4;
    uint128_t v5, v8, v10;
    float v6, v7, v9;
    uint64_t v11;
    struct s_140be9aa0_0 *v12;
    struct s_144661bb0_32 *v13;

    if (a1->f0x270_8 != 1) {
        v1 = a2->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v1) == 0) {
            return 0;
        }
        v2 = *(uint32_u *)&g_14a4a0140;
        if (v2 - 1 > 1) {
            if (v2 != 3) goto L_b18;
            v3 = (struct s_144661bb0_33 *)sub_14465dc30(a1);
            if (v3 == NULL || v3->f0x160_8 != 1) goto L_b18;
        } else {
            v3 = (struct s_144661bb0_33 *)sub_14465dc30(a1);
            if (v3 == NULL || v3->f0x160_8 != 1 || v3->f0x1a0_8 != 0) goto L_b18;
            v4 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
            if ((uint8_t)sub_1451565c0(a1->f0x308_32, a1->f0x320_32) != 0) {
                if (v4 == NULL) goto L_b18;
                if ((uint8_t)sub_1407fb410(v4, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 712))) == 0) goto L_b18;
            }
        }
        v5 = sub_1437bf700(((struct s_14020b580_0 *)(v3)));
        v6 = as_f32((uint32_t)v5) - as_f32((uint32_t)sub_140440d80(a2));
        v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v8 = fmodf(v7 + v6, 6.2831855f);
        v9 = as_f32((uint32_t)v8) - v7;
        v10 = insert128(v8, as_u32(v9), 0, 32);
        if (-3.1415927f >= v9) {
            v11 = __clobbered_rax;
            return 1;
        }
        if (as_f32((uint32_t)(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.5707964f) {
            v11 = __clobbered_rax;
            return 1;
        }
    L_b18:
        v12 = (struct s_140be9aa0_0 *)sub_1450718b0(a2, 1);
        if (v12 != NULL) {
            v11 = sub_140be9aa0(v12, 200);
            if ((uint8_t)v11 != 0) {
                return 1;
            }
        }
    } else {
        v13 = (struct s_144661bb0_32 *)sub_14465dc30(a1);
        if (v13 != NULL) {
            return v13->f0x180_8;
        }
    }
    return 0;
}

void sub_144661d50(uint32_t a1)
{
    struct s_144661d50_32 *v1;

    v1 = (struct s_144661d50_32 *)sub_144eda700(a1);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x108f0_8 == 0) {
        v1->f0x108f0_8 = 1;
    }
    sub_140d5ee50(((struct s_140d5ee50_0 *)(((char *)((void *)v1)) + 0x10900))); return;
}

int32_t sub_144661d90(uint32_t a1)
{
    return *(uint8_t *)&g_149e404d0 | (a1 << 4);
}

void sub_144661da0(struct s_144661da0_0 *a1, struct s_144661da0_1 *a2)
{
    uint32_t v1;
    struct s_144661da0_32 *v2;
    void *v3, *v5, *v7;
    uint8_t v4;
    uint64_t v6, v9;
    struct class_146661868 *v8;
    uint8_t local_38[16];

    if (a1->f0x3d0_64 != 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_144661da0_32 *)sub_144f12500(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x30_64;
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint8_t *)(((char *)(v3)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
    if (v4 == 30) {
        return;
    }
    v5 = *(ptr_u *)(((char *)(v3)) + ((uint64_t)v4 << 3) + 160);
    if (v5 != NULL) {
        v6 = ((uint64_t)(sub_144d9f7c0(v1)));
        if (v6 != 0) {
            if (a1->f0x3f8_64 == 0) {
                v7 = (void *)(v6 + 8144);
                v8 = (struct class_146661868 *)sub_144f97130(40);
                ((struct class_146187b70 *)((struct class_146187b70 *)v8))->ctor_14();
                v8->f0x20_64 = (uint64_t)a1;
                v8->vt = ((struct class_146661868_vtbl *)((void *)&g_146661868));
                a1->f0x3d0_64 = (uint64_t)v8;
                sub_1403dbdf0(v5, ((struct class_1463b6720 *)(v8)), 0);
                *(uint128_t *)&a1->f0x3f0_64 = 0;
                sub_144d99220(a1, ((char *)((void *)a1)) + 1016);
                a1->f0x3f0_64 = (uint64_t)a1;
                v9 = a1->f0x3f0_64;
                *(uint64_u *)&local_38[8] = a1->f0x3f8_64;
                *(uint64_u *)local_38 = v9;
                sub_140d6b1e0(v7, local_38);
            }
        }
    }
    return;
}

void sub_144661eb0(struct class_14665dd90 *a1, struct s_140440d80_0 *a2)
{
    uint128_t v1;
    void *v2;
    uint8_t local_58[16];
    uint8_t local_48[25];

    v1 = sub_140440d80(a2);
    *(uint128_t *)local_48 = 0;
    *(uint64_u *)&local_48[16] = 0x3f00000000000000;
    *(uint8_t *)&local_48[24] = 2;
    sub_144e2d0f0(local_48, v1);
    v2 = ((char *)((void *)a1)) + 856;
    sub_144fb8210(((struct s_140030e40_0 *)(local_48)), local_58, 1);
    sub_1404dde70(((struct class_146400d50 *)(v2)), ((uint64_t)(local_58)), 0xde81f69f, a2);
    return;
}

void sub_144661f30(struct s_144661f30_0 *a1, uint64_t a2, uint64_t a3, struct s_144661f30_3 *a4)
{
    if (a4 != NULL) {
        if (a4->f0x10_64 != 0) {
            sub_144661da0(((struct class_14665dd90 *)(a1)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
            a1->f0x272_8 = 1;
        }
    }
    return;
}

void class_146661868::vf1()
{
    sub_144661f70(((struct s_144661f80_0 *)(this->f0x20_64))); return;
}

void sub_144661f70(struct s_144661f80_0 *a1)
{
    sub_144661f80(a1); return;
}

void sub_144661f80(struct s_144661f80_0 *a1)
{
    struct s_14589c960_0 *v1;
    struct s_144661f80_32 *v2;
    struct s_144661f80_33 *v3;
    void *v4;
    struct s_144661f80_34 *v5;
    struct s_144661f80_35 *v6;

    if (__builtin_expect(!!(a1->f0x272_8 != 1), 1)) {
        return;
    }
    v1 = (struct s_14589c960_0 *)a1->f0x2c0_64;
    v2 = (struct s_144661f80_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(((v2 == NULL) | (v1 == NULL)) != 0), 0)) {
        return;
    }
    v3 = (struct s_144661f80_33 *)sub_144eda700(v2->f0x9c_32);
    if (v3 != NULL && (v3->f0x15_8 & 0x10) != 0) {
        return;
    }
    a1->f0x272_8 = 0;
    v4 = (void *)sub_1456dda50(v2->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_144661f80_34 *)VCALL(v4, 62)(v4);
    if (v5 != NULL) {
        v6 = (struct s_144661f80_35 *)v5->f0x50_64;
        if (v6 == NULL || v6->f0x200_64 != a1->f0x3d8_64) {
            sub_14589c870(v2, v1, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x270_8, ((char *)((void *)a1)) + 984, ((uint64_t)(v5)));
        }
    }
    return;
}

int32_t sub_144662040(struct class_14665dd90 *a1)
{
    uint64_t rsi;
    struct s_144662040_32 *v1;
    uint32_t v2, v3, v6, v7;
    struct s_144662040_33 *v4;
    uint16_t v5;
    struct s_144662040_34 *v8;
    struct s_144f3ea40_0 *v9;
    uint64_t v10;
    struct s_144662040_35 *v11;

    if (__builtin_expect(!!(!(a1->f0xd4_f32 > 0.0f)), 0)) {
        return 0;
    }
    v1 = (struct s_144662040_32 *)a1->f0x2c0_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_144662040_33 *)sub_144eda700(v3);
    if (v4 != NULL) {
        v5 = v4->f0x11a_16;
        if (v5 != 0) {
            v6 = (uint32_t)v5 & 0xf;
            v7 = (uint32_t)a1->f0x2b2_16 & 0xf;
            if ((uint16_t)v6 > (uint16_t)v7 || (int32_t)(v6 - v7) < -7) {
                return v2;
            }
        }
    }
    v8 = (struct s_144662040_34 *)sub_144da10f0(v3);
    if (v8 == NULL) {
        return v2;
    }
    v9 = (struct s_144f3ea40_0 *)v8->f0x650_64;
    if (a1->f0x270_8 != 1) {
        v10 = sub_14061ae20(v9);
    } else {
        v10 = sub_1407f0910(v9);
    }
    if (v10 == 0) {
        return v2;
    }
    if ((uint8_t)sub_1419fa310(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1, 0, 0, 137) == 0) {
        return v2;
    }
    v11 = (struct s_144662040_35 *)sub_144eda700(v3);
    if (v11 != NULL && (v11->f0x15_8 & 0x10) != 0) {
        return v2;
    }
    if ((uint8_t)sub_144f8be40(v3, 0, 0) != 0) {
        return v2;
    }
    return 0;
}

void sub_144662130(uint8_t a1, struct s_140665a50_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140665a50(a2, ((void *)((a1 & 1) != 0 ? (uint64_t)&g_14665e1b0 : (uint64_t)&g_14665e1b4)));
    sub_140665a50(a2, ((void *)(&g_14665e1b8)));
    sub_140665a50(a2, ((void *)(&g_14665e1bc))); return;
}

void sub_144662190(struct class_14665dd90 *a1, struct s_144662190_1 *a2)
{
    uint64_t v1;
    void *v2;
    uint128_t local_18;

    if (a1->f0x3f8_64 != 0) {
        v1 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
        if (v1 != 0) {
            v2 = ((char *)((void *)a1)) + 1008;
            local_18 = *(uint128_u *)v2;
            sub_1409983c0(((struct s_1409983c0_0 *)(v1 + 8144)), &local_18);
            *(uint128_t *)v2 = 0;
        }
    }
    return;
}

void sub_1446621f0(void *a1)
{
    struct s_1446621f0_32 *v1;

    v1 = ((struct s_140502f70_0 *)(*(ptr_u *)a1));
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    sub_144662200(((struct class_14665dd90 *)(v1))); return;
}

void sub_144662200(struct s_144662200_0 *a1)
{
    uint64_t v1, v2, v8, v12, v13, v16;
    uint32_t v3, v5, v14;
    struct s_144662200_33 *v4;
    struct s_144662200_34 *v6;
    int32_t v7;
    void *v9, *v10, *v11;
    struct s_144662200_35 *v15;
    struct class_14651c380 *v17, *v18;
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = a1->f0x120_64;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x10_64 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_144662200_33 *)sub_144eda700(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v4->f0x608_64 = 0;
        v5 = *(uint32_u *)v2;
        v1 = a1->f0x120_64;
    }
    v6 = (struct s_144662200_34 *)sub_144e63d10(v5);
    v7 = v6->f0xb48_32;
    if (v7 >= 1) {
        v8 = (int64_t)v7 << 3;
        v9 = ((char *)((void *)v6)) + v8 + 2880;
        v10 = ((char *)((void *)v6)) + 2880;
        v11 = v10;
        v12 = v8;
        while (*(uint64_u *)v11 != v1) {
            if (v12 == 8) {
                v11 = v9;
                break;
            }
            v11 = ((char *)(v11)) + 8;
            v12 = v12 - 8;
        }
        if ((uint64_t)v11 != (uint64_t)v10 + v8) {
            v13 = (uint64_t)v11 - (uint64_t)v10;
            if ((uint32_t)(~v13 >> 3) != 0) {
                v14 = v7 - 1;
                v6->f0xb48_32 = v14;
                *(uint64_u *)(((char *)((void *)v6)) + ((int64_t)(int32_t)(uint32_t)(v13 >> 3) << 3) + 2880) = *(uint64_u *)(((char *)((void *)v6)) + ((uint64_t)v14 << 3) + 2880);
            }
        }
    }
    v15 = (struct s_144662200_35 *)a1->f0x2c0_64;
    if (v15 != NULL) {
        v16 = ((uint64_t)(sub_144eda700(v15->f0x9c_32)));
        if (v16 != 0) {
            *(ptr_u *)local_40 = &local_48;
            *(ptr_u *)&local_40[8] = (void *)sub_144662360;
            local_48 = v16;
            *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
        }
    }
    v17 = (struct class_14651c380 *)a1->f0x120_64;
    v17->f0x154_8 = v17->f0x154_8 | 0x10;
    sub_1454352a0(((struct s_14002cd70_0 *)(v17)));
    v18 = (struct class_14651c380 *)a1->f0x120_64;
    if (v18 != NULL) {
        v18->vt->vf0_deleting_dtor(v18, 1);
    }
    a1->f0x120_64 = 0;
    return;
}

struct s_144662360_16 *sub_144662360(void *a1)
{
    struct s_144662360_16 *v1;

    v1 = ((struct s_1446419f0_39 *)(*(ptr_u *)a1));
    v1->f0x600_64 = 0;
    return v1;
}

void sub_144662370(struct class_14665dd90 *a1, struct s_140ea3780_0 *a2)
{
    struct s_1437bfb40_0 *v1;
    void *v2, *v9;
    uint128_t v3, v4, v5, v10, v11, v12, v15, v16, v17, v18, v20, v21, v22, v23, v28, v29, v30, v31, v33,
        v34, v35, v36, v41;
    uint64_t v6, v13;
    uint32_t v7, v8;
    float v14, v24, v25, v26, v27, v37, v38, v39, v40;
    struct s_144662370_32 *v19;
    struct s_144662370_33 *v32;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1437bfb40_0 *)sub_14465dc30(a1);
    if (v1 == NULL) {
        sub_144662720(a1); return;
    }
    if (a1->f0x148_32 - 3 >= 2) {
        v2 = ((char *)((void *)a1)) + 296;
        sub_1437bfb40(v1, &local_48);
        v3 = local_48;
        v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v3));
        v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
        local_58 = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
        sub_140ea3780(a2, ((struct s_1400016d0_33 *)(a1->f0x2c0_64)), ((uint64_t)(&local_58)), ((uint64_t)(((char *)((void *)a1)) + 352)), ((uint64_t)(v2)), ((uint64_t)(((char *)((void *)a1)) + 336)), 1);
    }
    v7 = a1->f0x1f0_32;
    if (v7 - 3 < 2) {
        v8 = v7;
    } else {
        v9 = ((char *)((void *)a1)) + 464;
        sub_1437bfe20(((struct s_140392610_0 *)(v1)), &local_68);
        v10 = local_68;
        v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11), v10));
        v13 = v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
        local_78 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), ((uint128_t)v13 << 64) | v13, 0, 1, 2, 4);
        sub_140ea3780(((struct s_1400016d0_33 *)(a1->f0x2c0_64)), a2, ((uint64_t)(&local_78)), ((uint64_t)(((char *)((void *)a1)) + 512)), ((uint64_t)(v9)), ((uint64_t)(((char *)((void *)a1)) + 504)), 1);
        v8 = a1->f0x1f0_32;
    }
    if (a1->f0x148_32 != 4 || v8 != 4) {
        return;
    }
    if (a1->f0x146_16 == 0) {
        v14 = 3.4028235e38f;
        v15 = 0;
    } else {
        v16 = *(uint128_t *)(((char *)((void *)a1)) + 384);
        v17 = *(uint128_t *)(((char *)((void *)a1)) + 400);
        local_88 = v_sub16x8(v17, v16);
        v18 = v_shuffle32x4(v_fsub32x4(v17, v16), local_88, 0, 1, 2, 7);
        v19 = (struct s_144662370_32 *)a1->f0x128_64;
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v18);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        v25 = as_f32(rsqrtss(as_u32(v24)));
        v26 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v24) & as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24));
        v27 = f32_max_x86(f32_fma(v26, v19->f0x2c_f32, -0.15f), 0.0f);
        v28 = (uint128_t)as_u32(v26 + 0.15f - v27);
        v14 = v27;
        v15 = v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v19)) + 16));
    }
    if (a1->f0x1ee_16 != 0) {
        v29 = *(uint128_t *)(((char *)((void *)a1)) + 544);
        v30 = *(uint128_t *)(((char *)((void *)a1)) + 560);
        local_98 = v_sub16x8(v30, v29);
        v31 = v_shuffle32x4(v_fsub32x4(v30, v29), local_98, 0, 1, 2, 7);
        v32 = (struct s_144662370_33 *)a1->f0x1d0_64;
        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v34 = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v31);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
        v38 = as_f32(rsqrtss(as_u32(v37)));
        v39 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v37) & as_u32(f32_fma(f32_fma(v38 * v38 * v37, -0.5f, 0.5f), v38, v38) * v37));
        v40 = f32_max_x86(f32_fma(v39, v32->f0x2c_f32, -0.1f), 0.0f);
        v41 = (uint128_t)as_u32(v39 + 0.1f - v40);
        v14 = f32_min_x86(v14, v40);
        v15 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v32)) + 16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    a1->f0x290_32 = as_u32(v14);
    *(uint128_t *)(((char *)((void *)a1)) + 672) = v15;
    sub_144662720(a1); return;
}

void sub_144662720(struct class_14665dd90 *a1)
{
    void *v1, *v5;
    uint64_t v2, v3, v4, v6, v7, v8;

    if (a1->f0x148_32 - 3 <= 1) {
        sub_144e71130(a1->f0x140_32);
        a1->f0x146_16 = 0;
        a1->f0x148_32 = 0;
        v1 = (void *)a1->f0x128_64;
        if (v1 != NULL) {
            memset(v1, 0, (uint32_t)a1->f0x144_16 << 6);
            if (a1->f0x144_16 != 0) {
                v2 = 0;
                v3 = 42;
                do {
                    v2 = v2 + 1;
                    v4 = a1->f0x128_64 + v3;
                    *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v4 = 0;
                    *(uint16_u *)(v4 - 2) = 0xffff;
                    v3 = v3 + 64;
                } while (v2 < a1->f0x144_16);
            }
        }
        ((struct class_1465098c0 *)((struct class_1465098c0 *)((uint64_t)a1 + 352)))->vf1();
    }
    if (__builtin_expect(!!(a1->f0x1f0_32 - 3 > 1), 0)) {
        return;
    }
    sub_144e71130(a1->f0x1e8_32);
    a1->f0x1ee_16 = 0;
    a1->f0x1f0_32 = 0;
    v5 = (void *)a1->f0x1d0_64;
    if (v5 != NULL) {
        memset(v5, 0, (uint32_t)a1->f0x1ec_16 << 6);
        if (a1->f0x1ec_16 != 0) {
            v6 = 0;
            v7 = 42;
            do {
                v6 = v6 + 1;
                v8 = a1->f0x1d0_64 + v7;
                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                *(uint8_t *)v8 = 0;
                *(uint16_u *)(v8 - 2) = 0xffff;
                v7 = v7 + 64;
            } while (v6 < a1->f0x1ec_16);
        }
    }
    ((struct class_1465098c0 *)((struct class_1465098c0 *)((uint64_t)a1 + 512)))->vf1(); return;
}

void sub_144662880(uint32_t a1, void *a2)
{
    uint8_t local_4[4];

    sub_1446628a0(a1, a2, local_4);
    return;
}

void sub_1446628a0(uint32_t a1, void *a2, void *a3)
{
    struct s_1446628e0_0 *v1;

    v1 = (struct s_1446628e0_0 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1446628e0(v1, a2, a3); return;
}

void sub_1446628e0(struct s_1446628e0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    int32_t v2, v5;
    struct s_1446628e0_32 *v3;
    uint64_t v4;

    v1 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)a1)) + 288)), 136);
    *(uint32_u *)a3 = v1;
    if (v1 == -1) {
        return;
    }
    v2 = a1->f0x1a4_32;
    if (__builtin_expect(!!(v2 < 1), 1)) {
        return;
    }
    v3 = ((struct s_1416f52c0_33 *)(((char *)((void *)a1)) + 424));
    v4 = v2;
    do {
        if ((v3->f0x0_32 ^ v1) > 255) goto continue_14466293d;
        v5 = v3->f0x4_32;
        if (((uint32_t)v5 & 0x7fffffff) != 0x2e8f0f05) goto continue_14466293d;
        if (v5 < 0) {
            *(uint64_u *)a2 = v3->f0x8_64;
        } else {
            *(uint32_u *)a2 = v3->f0x8_32;
        }
        return;
    continue_14466293d:
        v3 = ((struct s_1416f52c0_33 *)(((char *)((void *)v3)) + 16));
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}

void sub_144662970(struct class_14665dd90 *a1)
{
    struct class_1462e6510 *v1, *v2;
    uint64_t v3;
    uint8_t v4;
    struct s_144662970_32 *v5;
    struct s_1401ef860_0 *v6;
    bool v7;

    v1 = (struct class_1462e6510 *)a1->f0x10_64;
    v2 = (struct class_1462e6510 *)a1->f0x2c0_64;
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    v3 = ((uint64_t)(class_1462e6510__vf36(v1)));
    if (v3 == 0) {
        return;
    }
    v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v4 == 255) {
        return;
    }
    v5 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16)));
    if (v5 != NULL) {
        v6 = (struct s_1401ef860_0 *)v5->f0x20_64;
        if (v6 == NULL) {
            sub_1404b0740(v5);
            v6 = (struct s_1401ef860_0 *)v5->f0x20_64;
        }
        v7 = a1->f0x270_8 != 0;
        sub_14197e630(((struct class_1462e6510 *)(v7 ? (uint64_t)v2 : (uint64_t)v1)), ((struct class_1462e6510 *)(v7 ? (uint64_t)v1 : (uint64_t)v2)), v6, v1); return;
    }
    return;
}

void sub_144662a10(struct class_14665dd90 *a1)
{
    struct s_144662a10_32 *v1;
    struct s_144662a10_33 *v2;
    struct s_144662a10_34 *v3;
    uint128_t v4, v5, v7, v8, v9, v10;
    struct s_144662a10_35 *v6;
    void *v11, *v14;
    v256_t v12, v15;
    uint32_t v13, v16;
    uint8_t local_140[8];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[48];
    uint8_t local_78[31];

    if (__builtin_expect(!!(a1->f0x270_8 != 0), 0)) {
        return;
    }
    v1 = (struct s_144662a10_32 *)a1->f0x10_64;
    if (sub_144d9f7c0(v1->f0x9c_32) == 0) {
        return;
    }
    if (*(uint8_t *)&g_14a4a012f != 1) {
        sub_144664320(a1, v1);
        return;
    }
    v2 = (struct s_144662a10_33 *)sub_14465e040(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144662a10_34 *)a1->f0x2c0_64;
    if (a1->f0x370_8 == 0) {
        v2->f0x168_8 = 0;
        sub_144659840(((struct s_140005030_32 *)(local_140)), v1);
        v4 = v_shuffle32x4((uint128_t)*(uint64_u *)local_140, (uint128_t)*(uint32_u *)local_140, 0, 1, 5, 4);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
            v4 = v_shuffle32x4(v4, 0x3f800000, 0, 4, 2, 3);
        }
        sub_1437bec60(((struct s_1437bec60_0 *)(v2)), v1, v3);
        local_b8 = 0;
        sub_1437beba0(v2, &local_b8);
        local_c8 = v4;
        sub_1437bec00(v2, &local_c8);
        local_118 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_118, local_a8);
        local_128 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_128, &local_d8);
        v5 = v_fmul32x4(v_fadd32x4(*(uint128_t *)local_a8, local_d8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v6 = (struct s_144662a10_35 *)sub_144eda700(v3->f0x9c_32);
        if (v6 == NULL) {
            v7 = 0;
            v8 = 0;
        } else if (v6->f0x120_8 == 0) {
            v7 = 0;
            v8 = 0;
        } else {
            v7 = *(uint128_t *)(((char *)((void *)v6)) + 592);
            v8 = *(uint128_t *)(((char *)((void *)v6)) + 624);
        }
        v9 = *(uint32_u *)&g_14abbef4c;
        local_e8 = v7;
        sub_1437bdd90(((struct s_1437bdd90_0 *)(v2)), &local_e8, v9);
        local_138 = v8;
        sub_1437be100(((struct s_1437be100_0 *)(v2)), &local_138);
        v10 = *(uint128_t *)(((char *)((void *)a1)) + 672);
        local_108 = v5;
        local_f8 = v10;
        sub_1437be570(((struct s_1437be570_0 *)(v2)), &local_108, 0.0, &local_f8);
    } else {
        sub_1437bec60(((struct s_1437bec60_0 *)(v2)), v1, v3);
        sub_14378b350(((struct s_141c96c90_0 *)(local_a8)), v1, ((struct s_1405f85e0_34 *)(((char *)((void *)a1)) + 896)), 0);
        v11 = ((char *)((void *)v2)) + 64;
        if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(local_a8)), ((struct s_1453ed290_1 *)(v11))) == 0) {
            v12 = *(v256_u *)local_a8;
            *(v256_u *)(((char *)((void *)v2)) + 80) = *(v256_u *)&local_a8[16];
            *(v256_u *)v11 = v12;
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v2)) + 112)), ((struct s_142b7ddb0_1 *)(local_78)));
            v13 = *(uint32_u *)&local_78[27];
            v2->f0x88_32 = *(uint32_u *)&local_78[24];
            v2->f0x8b_32 = v13;
        }
        v14 = ((char *)((void *)v2)) + 160;
        if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(v11)), ((struct s_1453ed290_1 *)(v14))) == 0) {
            v15 = *(v256_u *)v11;
            *(v256_u *)(((char *)((void *)v2)) + 176) = *(v256_u *)(((char *)((void *)v2)) + 80);
            *(v256_u *)v14 = v15;
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v2)) + 208)), ((struct s_142b7ddb0_1 *)(((char *)((void *)v2)) + 112)));
            v16 = v2->f0x8b_32;
            v2->f0xe8_32 = v2->f0x88_32;
            v2->f0xeb_32 = v16;
        }
        v2->f0x168_8 = 1;
    }
    sub_144664320(a1, v1);
    return;
}

void sub_144662d00(struct class_14665dd90 *a1)
{
    struct s_144662d00_32 *v1;
    struct s_144662d00_33 *v2;
    struct s_144662d00_34 *v3;
    uint128_t v4, v8, v10, v11, v12, v13;
    uint32_t v5, v16, v19;
    struct s_144662d00_35 *v6;
    struct s_14529f360_0 *v7;
    struct s_144662d00_36 *v9;
    void *v14, *v17;
    v256_t v15, v18;
    uint8_t local_160[8];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[48];
    uint8_t local_78[31];

    if (__builtin_expect(!!(a1->f0x270_8 != 0), 0)) {
        return;
    }
    v1 = (struct s_144662d00_32 *)a1->f0x10_64;
    if (sub_144d9f7c0(v1->f0x9c_32) == 0) {
        return;
    }
    if (*(uint8_t *)&g_14a4a012f != 1) {
        sub_144664320(a1, v1);
        return;
    }
    v2 = (struct s_144662d00_33 *)sub_14465e040(a1);
    if (v2 == NULL) {
        return;
    }
    v2->f0x104_32 = (uint32_t)sub_144664190(a1);
    v3 = (struct s_144662d00_34 *)a1->f0x2c0_64;
    if (a1->f0x370_8 == 0) {
        v2->f0x168_8 = 0;
        sub_144659840(((struct s_140005030_32 *)(local_160)), v1);
        v4 = v_shuffle32x4((uint128_t)*(uint64_u *)local_160, (uint128_t)*(uint32_u *)local_160, 0, 1, 5, 4);
        sub_144664250(local_a8, v1, *(uint32_u *)&g_14a4a0138);
        v5 = v1->f0x9c_32;
        v6 = (struct s_144662d00_35 *)sub_144eda700(v5);
        v7 = (struct s_14529f360_0 *)sub_144dd79f0(v5);
        if (v6 == NULL || (v6->f0x13_8 & 4) == 0) {
            if (v7 != NULL) {
                if ((uint8_t)sub_140fe2040(v7, 48) != 0) goto L_144662ef5;
            }
            if (v2->f0x169_8 != 1) goto L_144662f17;
        }
    L_144662ef5:
        local_128 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_1437bf520(((struct s_1437bf520_0 *)(v2)), &local_128, v3);
    L_144662f17:
        sub_1437bec60(((struct s_1437bec60_0 *)(v2)), v1, v3);
        local_b8 = v4;
        sub_1437beba0(v2, &local_b8);
        local_c8 = *(uint128_t *)local_a8;
        sub_1437bec00(v2, &local_c8);
        local_138 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_138, &local_d8);
        local_148 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_148, &local_e8);
        v8 = v_fmul32x4(v_fadd32x4(local_d8, local_e8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v9 = (struct s_144662d00_36 *)sub_144eda700(v3->f0x9c_32);
        if (v9 == NULL) {
            v10 = 0;
            v11 = 0;
        } else if (v9->f0x120_8 == 0) {
            v10 = 0;
            v11 = 0;
        } else {
            v10 = *(uint128_t *)(((char *)((void *)v9)) + 592);
            v11 = *(uint128_t *)(((char *)((void *)v9)) + 624);
        }
        v12 = *(uint32_u *)&g_14abbef4c;
        local_f8 = v10;
        sub_1437bdd90(((struct s_1437bdd90_0 *)(v2)), &local_f8, v12);
        local_158 = v11;
        sub_1437be100(((struct s_1437be100_0 *)(v2)), &local_158);
        local_108 = *(uint128_t *)(((char *)((void *)a1)) + 672);
        ((__regs_t (*)(FD_ANYARGS))sub_141970f80)(v1, 0,   &v13);
        local_118 = v8;
        sub_1437be570(((struct s_1437be570_0 *)(v2)), &local_118, v13, &local_108);
    } else {
        sub_1437bec60(((struct s_1437bec60_0 *)(v2)), v1, v3);
        sub_14378b350(((struct s_141c96c90_0 *)(local_a8)), v1, ((struct s_1405f85e0_34 *)(((char *)((void *)a1)) + 896)), 0);
        v14 = ((char *)((void *)v2)) + 64;
        if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(local_a8)), ((struct s_1453ed290_1 *)(v14))) == 0) {
            v15 = *(v256_u *)local_a8;
            *(v256_u *)(((char *)((void *)v2)) + 80) = *(v256_u *)&local_a8[16];
            *(v256_u *)v14 = v15;
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v2)) + 112)), ((struct s_142b7ddb0_1 *)(local_78)));
            v16 = *(uint32_u *)&local_78[27];
            v2->f0x88_32 = *(uint32_u *)&local_78[24];
            v2->f0x8b_32 = v16;
        }
        v17 = ((char *)((void *)v2)) + 160;
        if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(v14)), ((struct s_1453ed290_1 *)(v17))) == 0) {
            v18 = *(v256_u *)v14;
            *(v256_u *)(((char *)((void *)v2)) + 176) = *(v256_u *)(((char *)((void *)v2)) + 80);
            *(v256_u *)v17 = v18;
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v2)) + 208)), ((struct s_142b7ddb0_1 *)(((char *)((void *)v2)) + 112)));
            v19 = v2->f0x8b_32;
            v2->f0xe8_32 = v2->f0x88_32;
            v2->f0xeb_32 = v19;
        }
        v2->f0x168_8 = 1;
    }
    sub_144664320(a1, v1);
    return;
}

void sub_144663070(struct class_14665dd90 *a1)
{
    struct class_14651c380 *v1;
    struct class_14667b090 *v2;
    struct s_1446636b0_0 *v3;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[72];

    if (sub_14465dc30(a1) == 0) {
        return;
    }
    if (a1->f0x2c0_64 == 0) {
        sub_144662200(a1); return;
    }
    v1 = (struct class_14651c380 *)a1->f0x120_64;
    if (v1 == NULL) {
        sub_144663240(a1); return;
    }
    v2 = ((struct class_14667b090 *)(*(ptr_u *)(v1->f0x8_64 + 32)));
    sub_1446633d0(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), v2);
    sub_144663470(a1, local_88, ((struct s_140014c20_0 *)(local_78)), a1->f0x270_8 ^ 1);
    v3 = (struct s_1446636b0_0 *)a1->f0x10_64;
    local_98 = *(uint128_t *)(a1->f0x2c0_64 + 112);
    sub_1446636b0(v3, &local_98, local_68, local_88, ((uint64_t)(local_78)), ((uint64_t)(v2)));
    sub_141bbac40(((struct s_14002cd70_0 *)(a1->f0x120_64)), ((uint64_t)(local_68)), 1, 0.0);
    return;
}

void sub_144663170(uint32_t a1, uint32_t a2)
{
    struct s_144663170_32 *v1;
    struct s_144663170_33 *v2;
    bool v3;
    uint8_t v4;
    uint32_t v5, v6;

    v1 = (struct s_144663170_32 *)sub_144eda700(a1);
    v2 = (struct s_144663170_33 *)sub_144eda700(a2);
    v3 = v1 == NULL;
    if (v3) {
        v4 = 1;
    } else {
        v4 = (v1->f0x13_8 & 4) == 0;
    }
    if (v2 != NULL) {
        v5 = v2->f0x10_32;
        if ((~v4 & (uint8_t)((v5 >> 26) & 1)) != 0) {
            v6 = 0x8000000;
        } else {
            if (__builtin_expect(!!((!((v5 >> 28) & 1) | v3) != 0), 0)) {
                return;
            }
            v6 = 0x10000000;
        }
        v1->f0x10_32 = v1->f0x10_32 | v6;
    }
    return;
}

void sub_1446631e0(struct class_14665dd90 *a1, uint32_t a2)
{
    if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2) + 1640))), 274) == 0) {
        a1->f0x294_32 = 0xbf800000;
    } else if ((uint8_t)sub_1437b2000(a2) == 0) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    return;
}

void sub_144663240(struct class_14665dd90 *a1)
{
    struct s_144663240_32 *v1, *v3;
    struct class_14667b090 *v2;
    struct s_144663240_35 *v4;
    uint64_t v5;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = (struct s_144663240_32 *)a1->f0x10_64;
    if (sub_144de6230(v1->f0x9c_32) == 0) {
        v2 = (struct class_14667b090 *)sub_144663fd0(a1, v1);
        sub_144663470(a1, local_d8, ((struct s_140014c20_0 *)(local_c8)), 0);
        v3 = (struct s_144663240_32 *)a1->f0x10_64;
        local_e8 = *(uint128_t *)(a1->f0x2c0_64 + 112);
        sub_1446636b0(v3, &local_e8, local_68, local_d8, ((uint64_t)(local_c8)), ((uint64_t)(v2)));
        sub_14506e3e0(((struct s_14002cd70_0 *)(a1->f0x120_64)), local_68);
        sub_140a85660(local_a8, ((struct s_14002cd70_0 *)(a1->f0x120_64)));
        sub_144e43930(((struct s_14002cd70_0 *)(*(uint64_u *)(sub_144e63d10(v1->f0x9c_32) + 2144))), ((struct s_14016a100_0 *)(local_88)));
        *(uint32_u *)&local_88[16] = 0x3e800000;
        *(uint32_u *)&local_88[28] = 0;
        *(uint64_u *)&local_88[20] = 0;
        *(uint64_u *)&local_88[8] = 0xbf80000000000000;
        *(uint8_t *)&local_88[25] = 1;
        sub_14102e0c0(((void *)(a1->f0x120_64)), local_88);
        v4 = (struct s_144663240_35 *)sub_144eda700(v1->f0x9c_32);
        v4->f0x608_64 = a1->f0x120_64;
        v5 = ((uint64_t)(sub_144eda700(*(uint32_u *)(a1->f0x2c0_64 + 156))));
        if (v5 != 0) {
            a1->f0xdc_8 = a1->f0xdc_8 + 1;
            *(ptr_u *)local_b8 = a1;
            *(uint64_u *)&local_b8[8] = v5;
            *(ptr_u *)local_a8 = local_b8;
            *(ptr_u *)&local_a8[8] = (void *)sub_144664170;
            *(ptr_u *)&local_a8[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
        }
    }
    return;
}

void sub_1446633d0(struct class_14665dd90 *a1, struct s_144663c70_2 *a2, struct class_14667b090 *a3)
{
    uint8_t v1;
    uint128_t v2, v3;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[8];
    uint128_t local_38;

    v1 = a3->f0x10_8;
    if (v1 == 1) {
        sub_144663c70(a1, local_48, a2, 1);
        v3 = *(uint32_u *)&local_48[4];
        v2 = *(uint32_u *)local_48;
        local_58 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        sub_1447cbce0(((struct class_14667b290 *)(a3)), &local_58);
        local_68 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        sub_1447cbd50(((struct class_14667b290 *)(a3)), &local_68);
    } else if (v1 == 3) {
        sub_144663c70(a1, &local_38, a2, 3);
        local_78 = local_38;
        sub_144fda6a0(a3, &local_78);
    }
    return;
}

void sub_144663470(struct class_14665dd90 *a1, void *a2, struct s_144663470_2 *a3, uint8_t a4)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31;
    float v17;
    uint32_t local_60;
    uint8_t local_5c[36];

    if (a4 == 0) {
        v1 = (void *)a1->f0x10_64;
        v2 = *(uint128_t *)(((char *)(v1)) + 80);
        v3 = *(uint128_t *)(((char *)(v1)) + 112);
        v4 = *(uint128_t *)(a1->f0x2c0_64 + 112);
        *(uint128_t *)&local_5c[20] = v_sub16x8(v4, v3);
        v5 = v_shuffle32x4(v_fsub32x4(v4, v3), *(uint128_u *)&local_5c[20], 0, 1, 2, 7);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        v8 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v2));
        *(uint128_t *)a3 = v16;
        *(uint32_u *)local_5c = 0;
        local_60 = 0;
        sub_144663c30(((struct class_14667ad00 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x120_64 + 8) + 32))), local_5c, &local_60);
        v17 = f32_fma(as_f32(local_60), 0.5f, *(float_u *)local_5c);
        *(uint128_t *)&local_5c[4] = v3;
        v18 = v_shuffle32x4(v_fmuladd32x4(v16, v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0), v3), *(uint128_u *)&local_5c[4], 0, 1, 2, 7);
        v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v20 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19), v18));
        v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
        v22 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v18), 0, 1, 2, 7);
    } else {
        v23 = *(uint128_t *)(a1->f0x120_64 + 96);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
        a3->f0x8_32 = 0;
        v28 = *(uint128_t *)a3;
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        *(uint128_t *)a3 = v_fcmp_olt32x4(0, v31) & v_fmul32x4(rsqrtps(v31), v28);
        v22 = *(uint128_t *)(a1->f0x120_64 + 128);
    }
    *(uint128_t *)a2 = v22;
    return;
}

void sub_1446636b0(struct s_1446636b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct class_14667b090 *v1;
    struct s_1446636b0_34 *v2;
    uint128_t v3, v4, v5, v6, v8, v9, v11, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v68,
        v69, v70;
    int32_t v7;
    struct s_1446636b0_33 *v10;
    float v12, v14, v15, v29, v51, v67;
    uint8_t v13;
    uint32_t local_13c;
    uint128_t local_138;

    v1 = (struct class_14667b090 *)a6;
    v2 = (struct s_1446636b0_34 *)a5;
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v6 = v2->f0x0_32;
    v7 = v2->f0x4_32;
    local_13c = v7;
    v8 = v_shuffle32x4(v_fsub32x4(v3, v4), v_sub16x8(v3, v4), 0, 1, 2, 7);
    v9 = *(uint128_t *)v2;
    v10 = ((struct s_1400eeb70_35 *)(*(ptr_u *)(sub_144e63d10(a1->f0x9c_32) + 2344)));
    if (v10 == NULL) {
        v11 = 0x3f400000;
    } else if ((uint8_t)(v10->f0xc_8 - 1) > 1) {
        v11 = 0x3f400000;
    } else {
        v12 = v10->f0x28_f32;
        v13 = v1->f0x10_8;
        if (v13 == 1) {
            v14 = v12 - v1->f0x2c_f32;
            v11 = (uint128_t)as_u32(f32_max_x86(0.0f, v14));
        } else if (v13 != 3) {
            v11 = (uint128_t)as_u32(v12);
        } else {
            v15 = v1->f0x38_f32 - v1->f0x28_f32 + v12;
            v11 = (uint128_t)as_u32(f32_max_x86(0.0f, v15));
        }
    }
    v16 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), 0x3f800000));
    v17 = v_fmul32x4(v16, v_shuffle32x4(v16, v16, 2, 2, 6, 6));
    local_138 = v17;
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v8);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v5));
    v29 = as_f32((uint32_t)as_u128(asinf(v_shuffle64x2(v28, v28, 1, 2))));
    v30 = (uint128_t)as_u32(v29 * 0.63661975f);
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = v_ftosi_rtz32x4(v_fadd32x4(v31, (v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v33 = v_sitof32x4(v32);
    v34 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v33, v_fmuladd32x4(v33, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0)));
    v35 = v_fmul32x4(v34, v34);
    v36 = v_fmuladd32x4(v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v35, v34), v34);
    v37 = v32 & u128(0x100000001, 0x100000001);
    v38 = v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v39 = v_select32x4(v_sub32x4(0, v37), v36, v38);
    v40 = v_select32x4(v_eq32x4(v37, 0), v36, v38);
    v41 = v_select32x4(v_eq32x4(v32 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
    v42 = v_select32x4(v_eq32x4(v_sub32x4(v32, v_eq32x4(v35, v35)) & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
    v43 = v_fmul32x4(v16, v41);
    v44 = v_fmuladd32x4(v_fneg32x4(v16), v41, u128(0x8000000080000000, 0x8000000080000000));
    v45 = v_shuffle32x4(v43, v44, 0, 5, 2, 3);
    v46 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v42);
    v47 = v_fmuladd32x4(v46, v17, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v44, v43, 0, 0, 5, 4), v43, 2, 0, 6, 4), v42, 0, 1, 6, 3));
    v48 = v_fmuladd32x4(v46, v_fmul32x4(v16, v_shuffle32x4(v16, v16, 1, 1, 5, 5)), v_shuffle32x4(v_shuffle32x4(v44, v43, 2, 2, 4, 4), v42, 0, 5, 2, 3));
    v49 = (uint32_t)v16;
    v50 = v_fmuladd32x4(v46, v_fmul32x4(v16, v_shuffle32x4(v49, v49, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v45, v45, 0, 2, 5, 4), v42, 4, 1, 2, 3));
    v51 = as_f32((uint32_t)as_u128(atan2f(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v7)));
    v52 = (uint128_t)as_u32(v51 * 0.63661975f);
    v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
    v54 = v_ftosi_rtz32x4(v_fadd32x4(v53, (v53 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v55 = v_sitof32x4(v54);
    v56 = v_fmuladd32x4(v55, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v55, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0)));
    v57 = v_fmul32x4(v56, v56);
    v58 = v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v59 = v54 & u128(0x100000001, 0x100000001);
    v60 = v_fmuladd32x4(v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v57, v56), v56);
    v61 = v_select32x4(v_sub32x4(0, v59), v60, v58);
    v62 = v_select32x4(v_eq32x4(v59, 0), v60, v58);
    v63 = (uint32_t)v_select32x4(v_eq32x4(v54 & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000));
    v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
    v65 = (uint32_t)v_select32x4(v_eq32x4(v_sub32x4(v54, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v61, v61 ^ u128(0x8000000080000000, 0x8000000080000000));
    v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
    v67 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 0)), 0.5f, 0.25f);
    v68 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v69 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v67 < as_f32((uint32_t)v68)), 0, 32), v68, insert128(v11, as_u32(f32_min_x86(as_f32((uint32_t)v11), v67)), 0, 32))) + as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 0)));
    v70 = v_shuffle32x4(*(uint128_t *)a4, v_shuffle32x4(v69, v69, 0, 0, 0, 0), 0, 1, 6, 3);
    *(uint128_t *)a4 = v70;
    *(uint128_t *)(((char *)(a3)) + 48) = v70;
    *(uint128_t *)a3 = v_fmuladd32x4(0, v47, v_fmuladd32x4(v64, v48, v_fmul32x4(v50, v66)));
    *(uint128_t *)(((char *)(a3)) + 16) = v_shuffle32x4(v_fmuladd32x4(v47, 0, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v66), v48, v_fmul32x4(v50, v64)))), 0, 0, 1, 2, 7);
    *(uint128_t *)(((char *)(a3)) + 32) = v_shuffle32x4(v_fmuladd32x4(v48, 0, v_fmuladd32x4(v50, 0, v47)), 0, 0, 1, 2, 7);
    return;
}

void sub_144663c30(struct s_144663c30_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    float v2, v3, v4;
    uint128_t v5;

    v1 = a1->f0x10_8;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = a1->f0x2c_f32;
        *(float_u *)a2 = v2;
        v3 = a1->f0x14_f32 - v2;
        v4 = v3 + v3;
    } else {
        if (v1 != 3) {
            return;
        }
        v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 32), *(uint128_u *)(((char *)((void *)a1)) + 48));
        *(uint32_u *)a2 = v5;
        v4 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
    }
    *(float_u *)a3 = v4;
    return;
}

void sub_144663c70(struct class_14665dd90 *a1, void *a2, struct s_144663c70_2 *a3, uint8_t a4)
{
    struct s_144663c70_32 *v1;
    uint128_t v2, v4, v6, v7, v8, v10, v11, v12, v14, v17, v18, v19, v23, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v38, v41, v42, v45;
    float v3, v5, v13, v15, v16, v20, v21, v22, v37, v40, v43, v44;
    struct s_1437c0440_0 *v9;
    struct s_144663c70_34 *v24;
    void *v25, *v26;
    struct s_1437c0440_0 *v39;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    *(uint64_u *)a2 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x3f8000003f800000;
    v1 = (struct s_144663c70_32 *)sub_144e63d10(a3->f0x9c_32);
    if (!(a4 == 1)) {
        if (a4 != 3) {
            return;
        }
        v24 = (struct s_144663c70_34 *)sub_144e63d10(*(uint32_u *)(a1->f0x2c0_64 + 156));
        v26 = (void *)v24->f0x928_64;
        v25 = (void *)v1->f0x928_64;
        v27 = VCALL(v25, 8)(v25);
        v28 = VCALL(v26, 8)(v26);
        v29 = VCALL(v25, 5)(v25);
        v30 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        v31 = *(uint128_t *)(a1->f0x2c0_64 + 112);
        local_d8 = v_sub16x8(v30, v31);
        v32 = v_shuffle32x4(v_fsub32x4(v30, v31), local_d8, 0, 1, 2, 7);
        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v34 = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32);
        v35 = v_fmul32x4(v34, v34);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = as_f32(rsqrtss((uint32_t)v36));
        v38 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v36)), 0, 32) & insert128(v36, as_u32(f32_fma(f32_fma(-0.5f, v37 * v37 * as_f32((uint32_t)v36), 0.5f), v37, v37) * as_f32((uint32_t)v36)), 0, 32);
        v39 = (struct s_1437c0440_0 *)sub_14465dc30(a1);
        if (v39 == NULL) {
            v40 = 2.0f;
        } else {
            sub_1437c0440(v39, &local_b8);
            v41 = local_b8;
            v42 = v_fmul32x4(v41, v41);
            v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
            v44 = as_f32(rsqrtss(as_u32(v43)));
            v40 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v43) & as_u32(f32_fma(f32_fma(v44 * v44 * v43, -0.5f, 0.5f), v44, v44) * v43));
        }
        v45 = insert128(v27, as_u32(as_f32((uint32_t)v27) + as_f32((uint32_t)v27)), 0, 32);
        v23 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v45, insert128(v38, as_u32(f32_min_x86(as_f32((uint32_t)v38), v40) + as_f32((uint32_t)v28)), 0, 32), 0, 4, 2, 3), insert128(v29, as_u32(as_f32((uint32_t)v29) * 0.7f), 0, 32), 0, 1, 4, 3), v45, 0, 1, 2, 4);
    } else {
        v2 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        v3 = v1->f0xa48_f32;
        v4 = *(uint128_t *)(a1->f0x2c0_64 + 112);
        v5 = v3 + v3;
        local_c8 = v_sub16x8(v4, v2);
        v6 = v_shuffle32x4(v_fsub32x4(v4, v2), local_c8, 0, 1, 2, 7);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
        v9 = (struct s_1437c0440_0 *)sub_14465dc30(a1);
        v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32(rsqrtss((uint32_t)v12));
        v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32) & insert128(v12, as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * as_f32((uint32_t)v12), 0.5f), v13, v13) * as_f32((uint32_t)v12)), 0, 32);
        v15 = f32_max_x86(as_f32((uint32_t)v14) - v5, 0.0f);
        if (v9 == NULL) {
            v16 = 2.0f;
        } else {
            sub_1437c0440(v9, &local_b8);
            v17 = local_b8;
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            v21 = as_f32(rsqrtss(as_u32(v20)));
            v16 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20)) - v5;
        }
        v22 = f32_min_x86(v15, v16);
        v23 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v3), v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v22 < 0.01f), 0, 32), 0x3c23d70a, insert128(0x40000000, as_u32(f32_min_x86(2.0f, v22)), 0, 32)), 0, 4, 1, 5), (uint128_t)as_u32(v3), 0, 1, -1, 4);
    }
    *(uint128_t *)a2 = v23;
    return;
}

struct class_14667b090 *sub_144663fd0(struct class_14665dd90 *a1, struct s_144663fd0_1 *a2)
{
    struct class_14667b090 *v1;
    struct class_14651c7e0 *v2;
    struct s_144663fd0_32 *v3;
    uint128_t v4;
    struct class_1466e1f70 *v5;
    struct s_144663fd0_34 *v6;
    uint64_t v7, v8, v9, v10, v13, v17;
    bool v11;
    uint32_t v12;
    void *v14, *v15;
    struct class_14651c380 *v16, *v18;
    int32_t v19;

    v1 = (struct class_14667b090 *)sub_144f97130(128);
    ((struct class_14667b290 *)((struct class_14667b290 *)v1))->ctor();
    v2 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    v1->f0x18_32 = 0x83c84202;
    v1->vt->vf12(v1, v2->f0x330_64, 0xffffffff);
    sub_1446633d0(a1, a2, v1);
    v3 = (struct s_144663fd0_32 *)sub_144e63d10(a2->f0x9c_32);
    v4 = *(uint128_u *)(*(uint64_u *)(v3->f0x860_64 + 8) + 40);
    v5 = (struct class_1466e1f70 *)sub_144f97130(64);
    ((struct class_1466e1f70 *)(v5))->ctor_2();
    sub_14542c750(((struct s_140007c20_0 *)(v5)), ((struct s_14002eb40_35 *)(v1)));
    sub_14017dc60(((struct s_14002eb40_35 *)(v5->f0x20_64)), 1);
    v6 = ((struct s_1407ec3a0_33 *)(*(ptr_u *)&g_149e40a50));
    *(uint128_u *)(((char *)((void *)v5)) + 40) = v4;
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64;
            v14 = (void *)(v13 + v8);
            *(uint32_u *)v14 = *(uint32_u *)v14 | v6->f0x30_32;
            v15 = (void *)v6->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((struct class_14651c380 *)(((char *)(v15)) + v6->f0x8_32 * (uint32_t)v7));
            if (v6->f0x18_64 != 0) {
                sub_14004c030(((struct class_146628a10 *)(v6)), v16);
                v13 = __clobbered_r8;
            }
            ((struct class_14651c380 *)(v16))->ctor(9);
            a1->f0x120_64 = (uint64_t)v16;
            sub_1451f3770(((struct s_14002cd70_0 *)(v16)), ((struct class_146622850 *)(v5)), (v13 & 0xffffffffffffff00) | 1);
            v17 = a1->f0x120_64 + 29;
            *(uint8_t *)v17 = *(uint8_t *)v17 | 8;
            v18 = (struct class_14651c380 *)a1->f0x120_64;
            v18->f0x48_64 = (uint64_t)a2;
            v18->f0x154_8 = v18->f0x154_8 | 1;
            v19 = v3->f0xb48_32;
            if (v19 != 1) {
                v3->f0xb48_32 = v19 + 1;
                *(ptr_u *)(((char *)((void *)v3)) + ((int64_t)v19 << 3) + 2880) = v18;
            }
            return v1;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

uint64_t sub_144664170(struct s_144664170_0 *a1)
{
    struct s_144664170_32 *v1;
    uint64_t v2;

    v1 = (struct s_144664170_32 *)a1->f0x0_64;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    v2 = v1->f0x120_64;
    *(uint64_u *)(a1->f0x8_64 + 1536) = v2;
    return v2;
}

float sub_144664190(struct class_14665dd90 *a1)
{
    struct s_144664190_32 *v1, *v4;
    float v2, v5;
    uint64_t v3;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_144664190_32 *)a1->f0x2c0_64;
    if (v1 == NULL) {
        v2 = -1.0f;
    } else {
        v3 = sub_140527b40(v1, 0x907ef22);
        v4 = (struct s_144664190_32 *)a1->f0x2c0_64;
        if ((uint8_t)v3 == 0) {
            if ((uint8_t)sub_140527b40(v4, 0x451f611a) == 0) {
                v2 = 1.0f;
                sub_140903f20(*(uint32_u *)(a1->f0x10_64 + 156), 1, &local_2c, &local_30);
                v5 = as_f32(local_2c);
                return f32_fma(v2, as_f32(local_30) - v5, v5);
            }
            v2 = as_f32((uint32_t)sub_1446643b0(*(uint32_u *)(a1->f0x2c0_64 + 156)));
        } else {
            v2 = as_f32((uint32_t)sub_144664390(v4->f0x9c_32));
        }
    }
    sub_140903f20(*(uint32_u *)(a1->f0x10_64 + 156), 1, &local_2c, &local_30);
    v5 = as_f32(local_2c);
    return f32_fma(v2, as_f32(local_30) - v5, v5);
}

void sub_144664250(void *a1, struct s_1450718c0_0 *a2, uint32_t a3)
{
    struct s_144664250_32 *v1;
    uint128_t v2;
    uint64_t v3;
    uint8_t local_28[8];

    if (a3 - 2 < 2) {
        v1 = (struct s_144664250_32 *)sub_1450718b0(a2, 1);
        if (v1 == NULL) {
            v2 = 0;
            *(uint128_t *)a1 = v2;
            return;
        }
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_28, v1->f0x2f64_16, v1->f0x2f66_8);
        if ((uint8_t)sub_1407ccb90(((struct s_140250010_38 *)(*(uint64_u *)local_28))) == 0) {
            v2 = 0;
            *(uint128_t *)a1 = v2;
            return;
        }
        if (a3 != 2) {
            v3 = 0;
        } else {
            v3 = 1;
        }
        sub_144664250(a1, a2, v3);
        return;
    }
    if (a3 == 1) {
        *(uint64_u *)a1 = 0x3f80000000000000;
        *(uint64_u *)(((char *)(a1)) + 8) = 0;
        return;
    }
    if (a3 == 0) {
        sub_144659840(((struct s_140005030_32 *)(local_28)), a2);
        v2 = v_shuffle32x4((uint128_t)*(uint64_u *)local_28, (uint128_t)*(uint32_u *)local_28, 0, 1, 5, 4);
        *(uint128_t *)a1 = v2;
        return;
    }
    v2 = 0;
    *(uint128_t *)a1 = v2;
    return;
}

void sub_144664320(struct class_14665dd90 *a1, struct s_144fdb1c0_1 *a2)
{
    struct s_141081720_0 *v1;

    v1 = (struct s_141081720_0 *)a1->f0x118_64;
    if (v1 == NULL) {
        v1 = (struct s_141081720_0 *)sub_144f97130(4752);
        if (v1 != NULL) {
            sub_1411f5670(v1);
        }
        a1->f0x118_64 = (uint64_t)v1;
    }
    sub_141fa9240(v1);
    sub_141081720(((struct s_141081720_0 *)(a1->f0x118_64)), a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    sub_141fa9270(((struct s_141081720_0 *)(a1->f0x118_64))); return;
}

float sub_144664390(uint32_t a1)
{
    float v1;

    v1 = f32_fma(-0.75f, as_f32((uint32_t)sub_1450dbea0(a1)), 0.75f);
    return v1;
}

float sub_1446643b0(uint32_t a1)
{
    float v1;

    v1 = 1.0f - as_f32((uint32_t)sub_1450dbea0(a1));
    return v1;
}
