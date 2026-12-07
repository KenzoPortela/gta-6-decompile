#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_140071cf0.h"
#include "americas/src/sub_story/game/scene/scene_140071dc0.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/scene/scene_140071fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/audio/audio_140076d40.h"
#include "americas/src/sub_story/game/audio/audio_140077240.h"
#include "americas/src/sub_story/game/audio/audio_140077470.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140077e00.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd420.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_14031a840.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406127e0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/network/network_1406b6000.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/control/control_14075f630.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/animation/animation_1407cda80.h"
#include "americas/src/sub_story/game/camera/camera_1407e6c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14087f680.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/scene/scene_140bbff60.h"
#include "americas/src/sub_story/game/task/ai_140bd1720.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/audio/audio_141221450.h"
#include "americas/src/sub_story/game/audio/audio_1412b75c0.h"
#include "americas/src/sub_story/game/audio/audio_1412bb860.h"
#include "americas/src/sub_story/game/frontend/frontend_14167a750.h"
#include "americas/src/sub_story/game/network/network_141b6cc60.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/network/network_141c8c450.h"
#include "americas/src/sub_story/game/stats/stats_141cb3580.h"
#include "americas/src/sub_story/game/audio/audio_142079630.h"
#include "americas/src/sub_story/game/audio/audio_142079670.h"
#include "americas/src/sub_story/game/camera/camera_142079a90.h"
#include "americas/src/sub_story/game/network/network_142079bf0.h"
#include "americas/src/sub_story/game/audio/audio_142079cc0.h"
#include "americas/src/sub_story/game/audio/audio_142079d70.h"
#include "americas/src/sub_story/game/task/ai_1420ccde0.h"
#include "americas/src/sub_story/game/task/ai_1420cce70.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/scene/scene_142e7e900.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e6680.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c230.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/audio/audio_143b5d170.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/stats/stats_1441af7e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144decba0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f9a0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_144f618c0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f93fb0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/task/ai_14513c8c0.h"
#include "americas/src/sub_story/game/task/ai_14513c970.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/physics/physics_1451d2670.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/audio/audio_1452c64c0.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/network/network_1452d5720.h"
#include "americas/src/sub_story/game/network/network_1452d57b0.h"
#include "americas/src/sub_story/game/task/ai_1452dd7c0.h"
#include "americas/src/sub_story/game/task/ai_1452dd820.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/audio/audio_1452e9080.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b77f0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/task/ai_1453b7e10.h"
#include "americas/src/sub_story/game/camera/camera_1453ff470.h"
#include "americas/src/sub_story/game/physics/physics_145456fd0.h"
#include "americas/src/sub_story/game/task/ai_145488a10.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1456f1ed0.h"
#include "americas/src/sub_story/game/animation/animation_145b56080.h"

int32_t class_14652c420::vf8()
{
    struct class_14652c420 *self = this;
    uint32_t v1, v2, v3;
    uint64_t v4, v6;
    struct s_14075f0b0_0 *v5;
    uint128_t local_38;
    uint8_t local_20[16];

    v1 = *(uint32_u *)&g_14a94378c;
    v2 = atomic_xchg32((uint64_t)&self->f0x7c_32, v1);
    if (v2 == v1) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))self->vt->vf1__purecall)(self)   == 0) {
        sub_1400bd3c0(((struct s_140071fe0_1 *)(self)));
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140759d80(self) == 0), 1)) {
        v3 = self->f0x24_32;
        if (v3 != 0) {
            v4 = sub_144dc06c0(v3);
            if ((uint32_t)v4 < *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 12)) {
                if (*(uint8_t *)&g_14a9ec598 <= 1) {
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))self->vt->vf16)(self)   != 0), 0)) {
                        if (__builtin_expect(!!((uint8_t)sub_14075f0b0(((struct s_140071dc0_0 *)(*(uint64_u *)(self->f0x60_64 + 24)))) != 0), 0)) {
                            sub_144da3570(((struct class_14670d520 *)(local_20)));
                            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) goto L_b9;
                        }
                    }
                    if (*(uint8_t *)&g_14a9e8acc != 1) {
                        return 0;
                    }
                    v5 = ((struct s_140071dc0_0 *)(*(ptr_u *)(self->f0x60_64 + 24)));
                    local_38 = *(uint128_t *)(((char *)((void *)self)) + 16);
                    if ((uint8_t)sub_143b5dd60(&local_38, v5) == 0) {
                        return 0;
                    }
                }
            }
        }
    }
L_b9:
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))self->vt->vf17)(self)   != 0), 1)) {
        sub_14075ad50(((struct s_140071fe0_1 *)(self)), 1);
        return 0;
    }
    if ((uint8_t)sub_14075a2e0(self) != 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))self->vt->vf11__purecall)(self)   != 0) {
        if ((uint8_t)((struct class_14652c220 *)(self))->sub_14075a0f0() == 0) {
            return 0;
        }
        self->f0xa9_8 = 0;
        v6 = sub_14075a570(self);
        return v6;
    }
    sub_14075def0(((struct s_140071fe0_1 *)(self)), 44);
    sub_1400bd3c0(((struct s_140071fe0_1 *)(self)));
    return 0;
}

int8_t sub_140759d80(struct s_140759da0_0 *a1)
{
    bool v1;

    v1 = (int32_t)sub_140759da0(a1) < 5;
    return v1;
}

int32_t sub_140759da0(struct s_140759da0_0 *a1)
{
    int32_t v1;
    uint32_t v2;

    v1 = a1->f0x70_32;
    if (__builtin_expect(!!(v1 < 4), 0)) {
        if ((uint8_t)sub_144ee5370(((struct s_140071dc0_0 *)(*(uint64_u *)(a1->f0x60_64 + 24)))) != 0) {
            return v1;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 26))(a1)   != 0) {
        return 4;
    }
    if (a1->f0x2c_32 != 0) {
        return 1;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 16))(a1)   != 0), 0)) {
        v2 = a1->f0x68_32;
        if (v2 == 51) {
            return 2;
        }
        if (v2 - 24 <= 1) {
            return 2;
        }
    }
    return 5;
}

int32_t class_14652c620::vf16()
{
    return sub_144d9d7a0(this->f0xb0_16, this->f0xb2_16);
}

int8_t class_14652c420::vf11()
{
    uint32_t v1, v3, v4, v5, v11;
    struct s_140759e50_32 *v2;
    void *v6, *v12;
    uint64_t v7, v9, v13, v15;
    struct s_140759e50_33 *v8;
    struct s_140759e50_34 *v10;
    struct s_140759e50_35 *v14;
    uint8_t local_38[16];

    if (__builtin_expect(!!(this->f0x3c_8 != 0), 1)) {
        return 1 & 1;
    }
    v1 = this->f0x80_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0 & 1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return 0 & 1;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0 & 1;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return 0 & 1;
    }
    v7 = v3 * v2->f0x8_32;
    *(uint32_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_38)));
    v8 = (struct s_140759e50_33 *)sub_140759fb0(this);
    if ((uint8_t)(uint64_t)v8 != 0) {
        this->f0x3c_8 = 1;
        v9 = this->f0xa0_64;
        if (__builtin_expect(!!(v9 == 0), 0)) {
            ((int32_t (*)(FD_ANYARGS))sub_1453b78a0)(((char *)(v6)) + v7, 0, 8,   &v8);
        } else {
            v10 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149ab14a8));
            v8 = (struct s_140759e50_33 *)sub_14513c970(v10->f0x0_32, ((void *)(v10->f0x8_64)), v9);
            if (v8 != NULL) {
                v11 = v8->f0xc_32;
                if (v11 != 0) {
                    v12 = (void *)v8->f0x10_64;
                    v13 = (uint64_t)v11 << 3;
                    v14 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
                    v15 = 0;
                    do {
                        v8 = (struct s_140759e50_33 *)sub_1453b77f0(v14->f0x0_32, ((void *)(v14->f0x8_64)), *(uint64_u *)(((char *)(v12)) + v15));
                        if (v8 != NULL) {
                            ((int32_t (*)(FD_ANYARGS))sub_1453b78a0)(v8, 0, 8,   &v8);
                            v14 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
                        }
                        v15 = v15 + 8;
                    } while (v13 != v15);
                }
            }
        }
    }
    while (*(uint32_u *)local_38 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1453b77c0)(local_38,   &v8);
    }
    return this->f0x3c_8 & 1;
}

int32_t sub_140759fb0(struct class_14652c420 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v11, v14;
    struct s_140759fb0_32 *v2;
    void *v6, *v7;
    struct s_140759fb0_33 *v8;
    uint64_t v10, v13;
    struct s_140759fb0_36 *v12;
    struct s_140759fb0_34 *v15;
    struct s_140759fb0_35 *v16;

    v1 = a1->f0x80_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return 0;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    v8 = (struct s_140759fb0_33 *)sub_14075a460(((struct s_1400b0140_32 *)(v7)));
    if (__builtin_expect(!!(v8 != NULL && v8->f0x30_8 == 3), 0)) {
        if ((uint8_t)sub_141221600(a1->f0x44_32, ((void *)(a1->f0x48_64)), v8) != 0) {
            return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1453b7c50(((struct s_140090fb0_0 *)(v7))) != 0), 0)) {
        return 0;
    }
    v9 = *(uint32_u *)(((char *)(v7)) + 72);
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = 0;
        do {
            v11 = *(uint32_u *)(((char *)(v7)) + (v10 << 2) + 40);
            if ((v11 & 0x3f8000) != 0x48000) goto continue_14075a052;
            v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f6d8));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v11 & 0x7fff) << 2)) & v12->f0x30_32) != 0 || v12->f0x0_64 == 0) break;
            if ((uint8_t)sub_140005970(*(uint32_u *)(((char *)(v7)) + 112)) == 0) break;
            return 0;
        continue_14075a052:
            v10 = v10 + 1;
        } while (v9 != v10);
    }
    v13 = a1->f0xa0_64;
    v14 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v13 == 0), 1)) {
        return v14;
    }
    v15 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149ab14a8));
    v16 = (struct s_140759fb0_35 *)sub_14513c970(v15->f0x0_32, ((void *)(v15->f0x8_64)), v13);
    if (v16 == NULL || v16->f0x61_8 == 0) {
        return v14;
    }
    return 0;
}

int32_t class_14652c220::sub_14075a0f0()
{
    struct s_14075a0f0_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v13, v15, v17, v19;
    bool v5, v16, v21, v25;
    uint64_t v7, v10, v12, v14;
    struct s_14075a0f0_33 *v9;
    struct s_143b5c020_0 *v11;
    uint64_t v18, v20, v22, v23, v24;
    uint64_t local_48;

    v1 = ((struct s_14002cd70_36 *)(*(ptr_u *)&g_14aad3cd0));
    v2 = this->f0x40_32;
    v3 = v1->f0x0_32;
    for (;;) {
        if ((v3 & 0x1ff0000) == 0) {
            v4 = atomic_cas32((uint64_t)v1, v3, v3 + 1);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = v1->f0x18_32 - v1->f0x1c_32;
            sub_140323580(v1);
            if (v6 < v2) {
                return 0;
            }
            this->f0x28_32 = this->f0x28_32 + 1;
            this->f0x24_32 = *(uint32_u *)&g_14abbef40;
            v7 = this->vt->vf24(this);
            v8 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
                return v8;
            }
            v9 = (struct s_14075a0f0_33 *)this->f0x60_64;
            if ((uint32_t)sub_1452e9cd0(((void *)(v9->f0x18_64))) <= 2) {
                v10 = sub_142079630(v9);
                if ((uint8_t)sub_143b5bf90(v2, (uint32_t)v10) == 0) {
                    sub_14075def0(((struct s_140071fe0_1 *)(this)), 14);
                    sub_14075ad50(((struct s_140071fe0_1 *)(this)), 0);
                    return 0;
                }
                v9 = (struct s_14075a0f0_33 *)this->f0x60_64;
                v11 = (struct s_143b5c020_0 *)v9->f0x8_64;
                if (v11 != NULL) {
                    if (__builtin_expect(!!((uint8_t)sub_143b5c020(v11, v2) == 0), 0)) {
                        v12 = 63;
                        sub_14075def0(((struct s_140071fe0_1 *)(this)), v12);
                        return 0;
                    }
                    if (__builtin_expect(!!((uint8_t)sub_143b5c050(v11, *(uint32_u *)(this->f0x60_64 + 112), v2) == 0), 0)) {
                        v12 = 70;
                        sub_14075def0(((struct s_140071fe0_1 *)(this)), v12);
                        return 0;
                    }
                    v9 = (struct s_14075a0f0_33 *)this->f0x60_64;
                }
            }
            if ((uint8_t)sub_14075f0b0(((struct s_140071dc0_0 *)(v9->f0x18_64))) == 0) {
                return v8;
            }
            v13 = this->f0x68_32;
            if (v13 == 52 || v13 == 26) {
                this->sub_142079670();
            }
            return v8;
        }
        v14 = v3;
        v15 = atomic_cas32((uint64_t)v1, v3, v3 + 256);
        v16 = v3 == v15;
        if (v3 != v15) {
            v3 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)v1->f0x8_64 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = v1->f0x8_64;
            v19 = v17;
            for (;;) {
                if (__builtin_expect(!!(v18 < 4294967296), 0)) {
                    pause();
                    v18 = v1->f0x8_64;
                } else {
                    v20 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b17;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = v1->f0x8_64;
        do {
            local_48 = v23;
            for (; v23 <= 4294967295; v23 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)v1)) + 8, 1, &local_48) != 0) goto L_b17;
            }
            v24 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (local_48 != (uint64_t)v23);
    L_b17:
        v3 = v14;
    }
}

int8_t sub_14075a2e0(struct class_14652c420 *a1)
{
    uint32_t v1, v3, v4, v5, v13;
    struct s_14075a2e0_32 *v2;
    void *v6, *v14;
    uint64_t v7, v8, v10, v16, v17;
    struct s_14075a2e0_37 *v9;
    struct s_14075a2e0_33 *v11;
    struct s_14075a2e0_34 *v12;
    struct s_14075a2e0_35 *v15;
    struct s_14075a460_0 *v18;
    struct s_14075a2e0_36 *v19;
    uint8_t local_30[16];

    if (__builtin_expect(!!(a1->f0x3c_8 != 0), 0)) {
        return 0;
    }
    v1 = a1->f0x80_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return 0;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v3 * v2->f0x8_32;
    *(uint32_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_30)));
    v8 = a1->f0xa0_64;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v9 = (struct s_14075a2e0_37 *)sub_14075a460(((struct s_1400b0140_32 *)(((char *)(v6)) + v7)));
        if (v9 == NULL || v9->f0x30_8 != 3) goto L_b12;
        v10 = sub_144e59120(v9->f0x9c_32);
        if ((uint8_t)v10 == 0) goto L_b12;
    } else {
        v11 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149ab14a8));
        v12 = (struct s_14075a2e0_34 *)sub_14513c970(v11->f0x0_32, ((void *)(v11->f0x8_64)), v8);
        if (v12 == NULL) goto L_b12;
        v13 = v12->f0xc_32;
        if (v13 == 0) goto L_b12;
        v14 = (void *)v12->f0x10_64;
        v15 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
        v16 = (uint64_t)v13 << 3;
        v17 = 0;
        for (;;) {
            v18 = (struct s_14075a460_0 *)sub_1453b77f0(v15->f0x0_32, ((void *)(v15->f0x8_64)), *(uint64_u *)(((char *)(v14)) + v17));
            if (v18 == NULL) goto continue_b11;
            v19 = (struct s_14075a2e0_36 *)sub_14075a460(v18);
            if (v19 != NULL && v19->f0x30_8 == 3) {
                v10 = sub_144e59120(v19->f0x9c_32);
                if ((uint8_t)v10 != 0) break;
            }
        continue_b11:
            v17 = v17 + 8;
            if (v16 == v17) goto L_b12;
        }
    }
    while (*(uint32_u *)local_30 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1453b77c0)(local_30,   &v10);
    }
    return 1;
L_b12:
    if (*(uint32_u *)local_30 == 0) {
        return 0;
    }
    for (;;) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_30)));
        if (*(uint32_u *)local_30 == 0) {
            return 0;
        }
    }
}

void *sub_14075a460(struct s_14075a460_0 *a1)
{
    uint32_t v1, v2, v4, v5;
    struct s_14075a460_32 *v3;

    if ((uint8_t)sub_1452c6ee0(((struct s_140090fb0_0 *)(a1))) != 0) {
        return NULL;
    }
    v1 = a1->f0x7c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = v3->f0x30_32;
                v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
                return (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v2 * v3->f0x8_32 + v3->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void sub_14075a4f0(void *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_14075a4f0_32 *v4;
    void *v6;
    struct s_14075f4b0_0 *v7;

    v1 = *(uint32_u *)(((char *)(a1)) + 72);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(a1)) + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x48000) break;
        v2 = v2 + 1;
        if (__builtin_expect(!!(v1 == v2), 1)) {
            return;
        }
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6d8));
    v5 = v3 & 0x7fff;
    if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) == 0) {
        v6 = (void *)v4->f0x0_64;
        if (v6 != NULL) {
            v7 = (struct s_14075f4b0_0 *)sub_14057b270(*(uint64_u *)(((char *)(v6)) + v5 * v4->f0x8_32 + 8));
            if (v7 != NULL) {
                sub_14075f4b0(v7); return;
            }
        }
    }
    return;
}

int32_t sub_14075a570(struct class_14652c420 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_14075a570_32 *v1;
    int32_t v2, v8, v17, v25, v27, v33, v34, v36, v37, v38, v39, v40, v44;
    void *v3, *v26, *v28, *v29, *v45;
    uint64_t v4, v10, v11, v13, v14, v15, v16, v19, v20, v31, v42, v43, v46;
    struct s_14075a570_33 *v5;
    struct s_14075a570_34 *v6;
    int32_t v7, v12, v32;
    struct class_14652c0d8 *v9;
    struct class_14652c0d8 *v18;
    struct s_14075a570_35 *v21;
    struct s_14075a570_36 *v22;
    struct s_14075a570_37 *v23;
    uint16_t v24;
    struct class_14652c220 *v30;
    struct s_145560970_0 *v35;
    struct class_14652c0d8 *v41;
    uint8_t local_198[8];
    uint8_t local_190[32];
    uint8_t local_170[40];
    uint64_t local_148;
    uint8_t local_130[48];
    uint8_t local_b8[12];
    uint8_t local_a8[20];
    uint8_t local_8c[20];
    uint8_t local_78[32];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = (struct s_14075a570_32 *)a1->vt->vf21(a1);
    *(uint32_u *)local_170 = 0;
    *(uint64_u *)&local_170[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_170)));
    if (__builtin_expect(!!((uint8_t)sub_14075ac60(v1->f0x1e_16) == 0), 0)) {
        sub_14075def0(((struct s_140071fe0_1 *)(a1)), 42);
        sub_14075ace0(a1);
        if (*(uint32_u *)local_170 != 0) {
            for (;;) {
                sub_1453b77c0(((struct s_14075cca0_32 *)(local_170)));
                if (*(uint32_u *)local_170 == 0) break;
            }
        }
    } else {
        while (*(uint32_u *)local_170 != 0) {
            sub_1453b77c0(((struct s_14075cca0_32 *)(local_170)));
        }
        v2 = a1->f0x100_32;
        v3 = ((char *)((void *)a1)) + 248;
        *(ptr_u *)&local_8c[4] = v3;
        sub_144e52400(v3, v2);
        v4 = a1->f0xa0_64;
        if (v4 == 0) {
            sub_14075aca0(a1, v1, a1->f0x84_16);
            if ((uint32_t)sub_14075c260(a1) != -1) {
                sub_14075c6e0(((struct s_140071fe0_1 *)(a1)));
                return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            }
        } else {
            v5 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149ab14a8));
            v6 = (struct s_14075a570_34 *)sub_14513c970(v5->f0x0_32, ((void *)(v5->f0x8_64)), v4);
            if (v6 == NULL) {
                sub_14075ace0(a1);
                return 0;
            }
            v7 = (uint32_t)sub_14075ad70(v6);
            v8 = a1->f0xc4_32;
            *(uint32_u *)&local_78[28] = v7 > 1 ? v7 : 1;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v9 = (struct class_14652c0d8 *)(a1->f0xc8_64 + 40);
                v10 = (uint64_t)v8 * 200;
                for (;;) {
                    ((struct class_14652c0d8 *)(v9))->ctor_2();
                    v9 = ((struct class_14652c0d8 *)(((char *)((void *)v9)) + 200));
                    v11 = v10 - 200;
                    if (v10 == 200) break;
                    v10 = v11;
                }
            }
            a1->f0xc4_32 = 0;
            v12 = v6->f0xc_32;
            v13 = (uint64_t)((int64_t)v12 * 152 + 15) & 0xfffffffffffffff0;
            __chkstk();
            *(uint128_t *)local_78 = 0;
            *(ptr_u *)&local_78[8] = ((char *)((void *)local_198)) - v13;
            *(uint32_u *)local_78 = v12;
            if (v12 >= 1) {
                v14 = v12;
                v15 = 0;
                v16 = 0;
                do {
                    if (__builtin_expect(!!((int32_t)(v14 + v15) < *(int32_u *)&local_78[28]), 0)) {
                        v17 = a1->f0xc4_32;
                        if (v17 == 0) goto L_b28;
                        v18 = (struct class_14652c0d8 *)(a1->f0xc8_64 + 40);
                        v19 = (uint64_t)v17 * 200;
                        for (;;) {
                            ((struct class_14652c0d8 *)(v18))->ctor_2();
                            v18 = ((struct class_14652c0d8 *)(((char *)((void *)v18)) + 200));
                            v20 = v19 - 200;
                            if (v19 == 200) goto L_b28;
                            v19 = v20;
                        }
                    }
                    v21 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
                    v22 = (struct s_14075a570_36 *)sub_1453b77f0(v21->f0x0_32, ((void *)(v21->f0x8_64)), *(uint64_u *)(v6->f0x10_64 + v16));
                    if (v22 == NULL) goto continue_b19;
                    if ((v22->f0x53_8 & 8) != 0) goto continue_b19;
                    *(uint64_u *)&local_8c[12] = v15;
                    *(ptr_u *)local_170 = a1;
                    *(uint8_t *)&local_170[8] = 0;
                    *(uint64_u *)&local_170[16] = 0;
                    *(uint16_u *)&local_170[24] = 0;
                    *(uint64_u *)&local_170[32] = 0;
                    ((struct class_14652c0d8 *)((struct class_14652c0d8 *)&local_148))->ctor_3();
                    *(uint32_u *)&local_b8[8] = 77;
                    sub_14075b210(((struct s_14075b210_0 *)(local_130)), ((struct class_14652c220 *)(a1)));
                    v23 = (struct s_14075a570_37 *)sub_14075ac70(a1->f0xd4_32, ((void *)(a1->f0xd8_64)), v22);
                    if (v23 != NULL) {
                        v24 = v23->f0x8_16;
                        sub_14075e2f0(((struct s_14075e2f0_0 *)(&local_148)), ((struct s_14075e2f0_1 *)(((char *)((void *)v23)) + 16)));
                    } else {
                        v24 = (uint16_t)sub_14075b640(((struct s_140090fb0_0 *)(v22)));
                    }
                    if (v24 == 0) {
                        v15 = *(uint64_u *)&local_8c[12];
                    } else {
                        sub_14075aca0(a1, v22, v24);
                        *(ptr_u *)&local_170[16] = v22;
                        *(uint16_u *)&local_170[24] = v24;
                        *(uint8_t *)&local_170[8] = a1->f0xa9_8;
                        *(uint64_u *)&local_170[32] = *(uint64_u *)&local_8c[4];
                        if (__builtin_expect(!!((uint8_t)sub_14075ae90(a1, ((struct s_14075ae90_1 *)(local_170)), ((uint64_t)(local_78))) != 0), 0)) {
                            v25 = *(uint32_u *)&local_78[4];
                            v26 = *(ptr_u *)&local_78[8];
                            *(uint32_u *)&local_78[4] = v25 + 1;
                            if (v26 != NULL) {
                                ((struct class_14652c0d8 *)((struct class_14652c0d8 *)((uint64_t)v26 + (uint64_t)v25 * 152)))->ctor(((struct s_14075b120_1 *)(&local_148)));
                            }
                            v27 = a1->f0xc4_32;
                            v28 = (void *)a1->f0xc8_64;
                            a1->f0xc4_32 = v27 + 1;
                            if (v28 != NULL) {
                                v29 = ((char *)(v28)) + (uint64_t)v27 * 200;
                                *(uint64_u *)(((char *)(v29)) + 32) = *(uint64_u *)&local_170[32];
                                *(v256_u *)v29 = *(v256_u *)local_170;
                                ((struct class_14652c0d8 *)((struct class_14652c0d8 *)((uint64_t)v29 + 40)))->ctor(((struct s_14075b120_1 *)(&local_148)));
                                *(uint32_u *)(((char *)(v29)) + 192) = *(uint32_u *)&local_b8[8];
                            }
                            v15 = (uint32_t)*(uint64_u *)&local_8c[12] + 1;
                        } else {
                            sub_14075ac50(a1, *(uint32_u *)&local_b8[8]);
                            v15 = *(uint64_u *)&local_8c[12];
                        }
                    }
                    local_148 = (uint64_t)&g_14652c0d8;
                    sub_1452d5720(((struct s_14075e3e0_0 *)(&local_148)));
                    sub_1452d56f0(((struct s_1404dfad0_0 *)(local_b8)));
                    *(uint64_u *)&local_130[40] = 16;
                    v30 = ((struct class_14652c220 *)(*(ptr_u *)&local_130[8]));
                    if (v30 != NULL) {
                        sub_1452e2b10(((struct s_1400016d0_33 *)(v30)), *(uint16_u *)local_130);
                    }
                continue_b19:
                    v14 = v14 - 1;
                    v16 = v16 + 8;
                } while (v14 != 0);
                if (__builtin_expect(!!((int32_t)v15 >= *(int32_u *)&local_78[28]), 1)) {
                    v31 = sub_144f86280();
                    v32 = a1->f0xc4_32;
                    a1->f0xe4_32 = 0;
                    a1->f0xe0_32 = v32;
                    a1->f0xe8_32 = 0xffffffff;
                    if (v32 >= 1) {
                        if ((uint32_t)v31 > 3) {
                            v33 = 0;
                            do {
                                v34 = *(uint32_u *)&local_78[28];
                                v35 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
                                *(ptr_u *)local_a8 = a1;
                                *(uint32_u *)&local_a8[8] = v33;
                                *(uint32_u *)&local_a8[12] = v32;
                                *(uint64_u *)local_170 = 0;
                                *(uint32_u *)&local_170[24] = 4;
                                *(uint64_u *)&local_170[32] = 0;
                                *(uint64_u *)&local_170[8] = 4;
                                *(uint64_u *)&local_170[16] = 0x400000005;
                                *(ptr_u *)local_190 = local_a8;
                                *(ptr_u *)&local_190[8] = (void *)sub_143b5ddc0;
                                *(ptr_u *)&local_190[16] = (void *)sub_141b7b630;
                                *(ptr_u *)&local_190[24] = (void *)sub_140004380;
                                *(uint32_u *)&local_a8[16] = v34;
                                sub_1400548c0(v35, local_8c, ((struct s_1400548c0_2 *)(local_190)), ((struct s_1400548c0_3 *)(local_170)));
                                v36 = v33 + 1;
                                v33 = v36;
                            } while ((uint32_t)v32 != v33);
                        } else {
                            v37 = 0;
                            do {
                                sub_14075c410(a1, v37, (uint32_t)v32, *(uint32_u *)&local_78[28]);
                                v38 = v37 + 1;
                                v37 = v38;
                            } while ((uint32_t)v32 != v37);
                        }
                    }
                    v39 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(a1->f0xe8_32 == -1);
                    goto L_b29;
                }
                v40 = a1->f0xc4_32;
                if (v40 != 0) {
                    v41 = (struct class_14652c0d8 *)(a1->f0xc8_64 + 40);
                    v42 = (uint64_t)v40 * 200;
                    for (;;) {
                        ((struct class_14652c0d8 *)(v41))->ctor_2();
                        v41 = ((struct class_14652c0d8 *)(((char *)((void *)v41)) + 200));
                        v43 = v42 - 200;
                        if (v42 == 200) break;
                        v42 = v43;
                    }
                }
            }
        L_b28:
            a1->f0xc4_32 = 0;
            sub_14075ace0(a1);
            v39 = 0;
        L_b29:
            v44 = *(uint32_u *)&local_78[4];
            if (__builtin_expect(!!(v44 == 0), 1)) {
                return v39;
            }
            v45 = *(ptr_u *)&local_78[8];
            v46 = (uint64_t)v44 * 152;
            for (;;) {
                VCALL(v45, 0)(v45, 0);
                if (__builtin_expect(!!(v46 == 152), 1)) {
                    return v39;
                }
                v45 = ((char *)(v45)) + 152;
                v46 = v46 - 152;
            }
        }
        sub_14075ace0(a1);
    }
    return 0;
}

void sub_14075ac50(struct s_14075ac50_0 *a1, uint32_t a2)
{
    a1->f0x68_32 = a2;
    return;
}

int8_t sub_14075ac60(uint16_t a1)
{
    return a1 == 8;
}

void *sub_14075ac70(int32_t a1, void *a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 <= 0), 1)) {
        return NULL;
    }
    v1 = (uint32_t)a1;
    for (;;) {
        if (*(uint64_u *)a2 == (uint64_t)a3) break;
        if (v1 == 1) {
            a2 = NULL;
            break;
        }
        a2 = ((char *)(a2)) + 168;
        v1 = v1 - 1;
    }
    return a2;
}

void sub_14075aca0(struct s_14075aca0_0 *a1, void *a2, uint16_t a3)
{
    struct s_14075aca0_32 *v1;
    uint32_t v2;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x94_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    a1->f0x98_16 = a3;
    return;
}

void sub_14075ace0(struct s_14075ace0_0 *a1)
{
    struct s_14075ace0_33 *v1;

    sub_14075ad50(((struct s_140071fe0_1 *)(a1)), 0);
    ((void (*)(FD_ANYARGS))sub_14075ad30)(a1->f0x40_32, 0);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 14))(a1, 0)   != 0) {
        v1 = ((struct s_140014c20_0 *)(*(ptr_u *)(a1->f0x60_64 + 8)));
        if (v1 == NULL || v1->f0x8_32 != 5) {
            VCALL(a1, 12)(a1);
        }
    }
    sub_14075adf0(a1); return;
}

void sub_14075ad30(uint32_t a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_14927f9bc, a1);
    return;
}

int8_t class_14652c420::vf14()
{
    return this->f0x68_32 != 14;
}

void sub_14075ad50(struct s_14075ad50_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (a1->f0x2c_32 != 0) {
            return;
        }
        v1 = *(uint32_u *)&g_14abbef40;
    } else {
        v1 = 0;
    }
    a1->f0x2c_32 = v1;
    return;
}

int32_t sub_14075ad70(struct s_14075ad70_0 *a1)
{
    uint32_t v1, v2, v6;
    struct s_14075ad70_32 *v3;
    void *v4, *v7;
    uint64_t v5, v8;
    struct s_14075ad70_33 *v9;

    if (__builtin_expect(!!(a1->f0x5c_8 != 1), 0)) {
        v1 = a1->f0x54_8;
    } else {
        v2 = a1->f0xc_32;
        if (__builtin_expect(!!(v2 != 0), 1)) {
            v3 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
            v4 = (void *)a1->f0x10_64;
            v5 = (uint64_t)v2 << 3;
            v6 = v3->f0x0_32;
            v7 = (void *)v3->f0x8_64;
            v8 = 0;
            v1 = 0;
            for (;;) {
                v9 = (struct s_14075ad70_33 *)sub_14513c8c0(v6, v7, *(uint64_u *)(((char *)(v4)) + v8));
                if (v9 != NULL) {
                    v1 = v1 + ((v9->f0x53_8 & 8) == 0);
                }
                v8 = v8 + 8;
                if (v5 == v8) {
                    return v1;
                }
            }
        }
        v1 = 0;
    }
    return v1;
}

void sub_14075adf0(void *a1)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v6, v7;
    struct s_14075adf0_32 *v4;
    int32_t v8;

    v1 = VCALL(a1, 21)(a1);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_146c133e8;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v2 ^ v6) > 0x1ffff || (v7 = v4->f0x30_32, (v6 & v7) != v7)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    if (v3 == v1) {
        v8 = *(uint32_u *)&g_14928d7c4;
        *(uint32_u *)&g_14928d7c4 = (v8 > 20000 ? v8 : 20000) - 0x4e20;
    }
    return;
}

int32_t sub_14075ae90(struct class_14652c420 *a1, struct s_14075ae90_1 *a2, uint64_t a3)
{
    struct s_14075ae90_32 *v1;
    struct s_14075ae90_34 *v2;
    int32_t v3;
    void *v4;
    uint64_t v5;
    uint8_t local_88[72];

    v1 = (struct s_14075ae90_32 *)a2->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (__builtin_expect(!!((v1->f0x53_8 & 8) != 0), 0)) {
            a2->f0xc0_32 = 45;
            return 0;
        }
        if ((uint8_t)sub_144eba540(*(uint32_u *)(*(uint64_u *)(a2->f0x0_64 + 96) + 112)) == 0) {
            return 0;
        }
    }
    v2 = ((struct s_140759c40_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 != NULL) {
        v3 = *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 168);
        if (__builtin_expect(!!((int32_t)sub_14075afb0(v2->f0x9c_32, 0, 0) >= v3), 0)) {
            if ((uint8_t)sub_140686490(((struct s_140686490_0 *)(v1)), a2->f0x18_16) != 0) {
                if ((uint8_t)sub_1453b7e10(v1) == 0) {
                    a2->f0xc0_32 = 65;
                    return 0;
                }
            }
        }
    }
    if ((~a2->f0x30_32 & 0x3fffff) == 0) {
        v4 = ((char *)((void *)a2)) + 40;
        sub_14075b020(((struct s_14075b020_0 *)(local_88)), ((struct s_140090fb0_0 *)(a2->f0x10_64)));
        *(uint16_u *)local_88 = a2->f0x18_16;
        *(uint8_t *)&local_88[13] = 0;
        *(uint64_u *)&local_88[56] = a3;
        *(uint64_u *)&local_88[64] = a2->f0x20_64;
        if ((uint8_t)sub_14075ba80(((struct s_14075ba80_0 *)(v4)), ((struct s_14075ba80_1 *)(local_88))) == 0) {
            a2->f0xc0_32 = 5;
            return 0;
        }
    }
    v5 = sub_14075be40(((struct class_14652c220 *)(a1)), a2);
    return v5;
}

int32_t sub_14075afb0(uint64_t a1, struct s_14075afb0_1 *a2, uint8_t a3)
{
    struct s_14075afb0_33 *v1;
    struct s_14075afb0_34 *v2;
    struct s_14075afb0_35 *v3;
    struct s_14075afb0_32 *v4;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (a2 == NULL) {
            return 0;
        }
        v1 = (struct s_14075afb0_33 *)sub_144ef6310(a2->f0x9c_32);
        if (v1 == NULL) {
            return 0;
        }
        v2 = (struct s_14075afb0_34 *)sub_144fce000(v1->f0x14_32);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_14075afb0_35 *)sub_144fcdfb0(v2->f0x88_32);
        if (v3 == NULL) {
            return 0;
        }
        if (v3->f0x2b58_32 != 1) {
            return 0;
        }
        a1 = (uint32_t)a1;
    }
    v4 = (struct s_14075afb0_32 *)sub_144f68b80(a1);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return 0;
    }
    return v4->f0xcc84_32;
}

struct s_14075b020_0 *sub_14075b020(struct s_14075b020_0 *a1, struct s_14075b020_1 *a2)
{
    uint64_t v1;
    void *v2;

    a1->f0x0_16 = a2->f0x4c_16;
    v1 = sub_140091080(a2);
    v2 = ((char *)((void *)a1)) + 32;
    a1->f0x4_32 = v1;
    a1->f0x8_16 = 256;
    a1->f0x10_64 = 0;
    a1->f0xa_32 = 0;
    a1->f0x18_64 = (uint64_t)a2;
    sub_144f92060(((uint64_t)(a2)), ((struct s_1401a1ca0_37 *)(v2)));
    a1->f0x30_32 = 181;
    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) == 0), 0)) {
        *(uint64_u *)v2 = 0x3c23d70a3c23d70a;
        *(uint64_u *)(((char *)(v2)) + 8) = 0x3c23d70a3c23d70a;
    }
    return a1;
}

struct class_14652c0d8 *class_14652c0d8__deleting_dtor(struct class_14652c0d8 *self, uint32_t a2)
{
    struct s_1452e2b10_0 *v1;

    self->vt = ((struct class_14652c0d8_vtbl *)((void *)&g_14652c0d8));
    sub_1452d5720(((struct s_14075e3e0_0 *)(self)));
    sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)((void *)self)) + 144)));
    self->f0x40_64 = 16;
    v1 = (struct s_1452e2b10_0 *)self->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1452e2b10(v1, self->f0x18_16);
    }
    self->f0x20_64 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 152);
    }
    return self;
}

struct class_14652c0d8 *class_14652c0d8::ctor(struct s_14075b120_1 *a2)
{
    struct s_1450caf90_0 *v1;
    uint32_t v2;
    void *v3;
    uint8_t v4;

    this->vt = ((struct class_14652c0d8_vtbl *)((void *)&g_14652c0d8));
    this->f0x8_32 = a2->f0x8_32;
    this->f0xc_32 = a2->f0xc_32;
    this->f0x10_64 = a2->f0x10_64;
    v1 = (struct s_1450caf90_0 *)a2->f0x20_64;
    this->f0x20_64 = (uint64_t)v1;
    if (v1 != NULL) {
        this->f0x18_16 = (uint16_t)sub_1450caf90(v1, ((char *)((void *)this)) + 32);
    }
    this->f0x28_32 = a2->f0x28_32;
    this->f0x2c_32 = a2->f0x2c_32;
    this->f0x30_8 = a2->f0x30_8;
    this->f0x31_8 = a2->f0x31_8;
    this->f0x32_8 = a2->f0x32_8;
    this->f0x38_64 = a2->f0x38_64;
    this->f0x40_64 = 16;
    v2 = a2->f0x44_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (__builtin_expect(!!(v2 > 16), 0)) {
            this->f0x40_32 = v2;
            v3 = ((char *)((void *)this)) + 72;
        } else {
            if (__builtin_expect(!!(v2 == 1), 1)) {
                this->f0x48_32 = a2->f0x48_32;
                goto L_b8;
            }
            v3 = ((char *)((void *)this)) + 72;
        }
        memcpy(v3, ((char *)((void *)a2)) + 72, (uint64_t)v2 << 2);
    L_b8:
        this->f0x44_32 = v2;
    }
    this->f0x88_8 = 0;
    this->f0x8c_32 = a2->f0x8c_32;
    this->f0x90_16 = 0;
    v4 = a2->f0x88_8;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_143b5d820(((struct s_14075e2f0_0 *)(this)), v4);
    }
    return this;
}

void sub_14075b210(struct s_14075b210_0 *a1, struct class_14652c220 *a2)
{
    struct class_14652c220 *v1;
    struct s_14075b210_34 *v2;
    uint32_t v3, v4, v10, v12, v13, v17, v25, v32;
    void *v5, *v7, *v14, *v28, *v29;
    uint64_t v6, v16, v18, v21, v22, v23, v26, v31;
    uint16_t v8, v9, v11, v33, v34;
    uint8_t v15, v27;
    bool v19, v24;
    struct s_14075b210_32 *v20;
    struct s_14075b210_33 *v30;

    if (__builtin_expect(!!(a1->f0x8_64 == (uint64_t)a2), 0)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct class_14652c220 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
        v3 = a1->f0x0_16;
        v4 = v2->f0x8_32;
        v5 = (void *)v2->f0x28_64;
        v6 = v2->f0x0_64;
        v7 = (void *)(((uint32_t)*(uint8_t *)(((char *)(v5)) + (v3 >> 3)) >> (v3 & 7)) & 1 ? v4 * v3 + v6 : 0);
        v8 = *(uint16_u *)(((char *)(v7)) + 8);
        if (__builtin_expect(!!(v8 != 0xffff), 0)) {
            v9 = *(uint16_u *)(((char *)(v7)) + 10);
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + ((uint32_t)v8 >> 3)) >> ((uint32_t)v8 & 7)) & 1 ? v4 * v8 + v6 : 0) + 10) = v9;
            v10 = v9;
        } else {
            v11 = *(uint16_u *)(((char *)(v7)) + 10);
            v1->f0x8_16 = v11;
            v10 = v11;
        }
        if ((uint16_t)v10 != 0xffff) {
            v12 = (uint16_t)v10;
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + (v12 >> 3)) >> (v10 & 7)) & 1 ? v12 * v2->f0x8_32 + v2->f0x0_64 : 0) + 8) = v8;
        }
        v13 = ((uint64_t)v7 - v6) / v4;
        v14 = ((char *)(v5)) + (v13 >> 3);
        v15 = atomic_and8((uint64_t)v14, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v13 & 7)));
        v16 = v2->f0x20_64;
        v17 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        for (;;) {
            *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v13) = v16;
            v18 = atomic_cas64((uint64_t)&v2->f0x20_64, v16, (v16 & 0xffffffff00000000) + v13 + 0x100000000);
            v19 = v16 == v18;
            if (v16 != v18) {
                v16 = v19 ? v16 : v18;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v7);
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    if (a2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v21 = v20->f0x20_64;
    for (;;) {
        if ((uint32_t)v21 == -2) break;
        v22 = *(uint32_u *)(v20->f0x0_64 + v20->f0x8_32 * (uint32_t)v21) | (v21 & 0xffffffff00000000);
        v23 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v22);
        v24 = v21 == v23;
        if (v21 == v23) {
            v25 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
            v26 = v20->f0x28_64 + ((uint32_t)v21 >> 3);
            v27 = atomic_or8(v26, (uint8_t)((uint32_t)1 << ((uint8_t)v21 & 7)));
            v28 = (void *)v20->f0x0_64;
            if (v28 == NULL) break;
            v29 = ((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21;
            if (v20->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v20, v29, 1);
            }
            sub_1450cb0c0(((struct s_140123730_33 *)(v29)), ((char *)((void *)a1)) + 8, a2->f0x8_16);
            v30 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
            v31 = v30->f0x0_64;
            v32 = v30->f0x8_32;
            v33 = ((uint64_t)v29 - v31) / v32;
            v34 = a2->f0x8_16;
            if (v34 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v30->f0x28_64 + ((uint32_t)v34 >> 3)) >> ((uint32_t)v34 & 7)) & 1 ? v31 + v32 * v34 : 0) + 8) = v33;
            }
            a2->f0x8_16 = v33;
            a1->f0x0_16 = v33;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
        }
        v21 = v24 ? v21 : v23;
    }
    __trap("bp");
}

void class_14652c420::vf12()
{
    uint64_t v1, v8, v14, v16;
    uint32_t v2, v4, v5, v6, v12;
    struct s_14075b4b0_35 *v3;
    void *v7, *v9, *v13;
    struct s_14075b4b0_32 *v10;
    struct s_14075b4b0_33 *v11;
    struct s_14075b4b0_34 *v15;
    struct s_1453b7c70_0 *v17;
    uint8_t local_30[16];

    if (this->f0x3c_8 != 1) {
        return;
    }
    this->f0x3c_8 = 0;
    v1 = this->f0xa0_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = this->f0x80_32;
        if (v2 == 0x1ffff) {
            return;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) > 0x1ffff) {
            return;
        }
        v6 = v3->f0x30_32;
        if ((v5 & v6) != v6) {
            return;
        }
        v7 = (void *)v3->f0x0_64;
        if (v7 == NULL) {
            return;
        }
        v8 = v4 * v3->f0x8_32;
        *(uint32_u *)local_30 = 0;
        *(uint64_u *)&local_30[8] = 0;
        v9 = ((char *)(v7)) + v8;
        sub_1453b7790(((struct s_14075cca0_32 *)(local_30)));
        sub_1453b7c70(((struct s_140090fb0_0 *)(v9)), 8);
        if (*(uint32_u *)local_30 != 0) {
            for (;;) {
                sub_1453b77c0(((struct s_14075cca0_32 *)(local_30)));
                if (*(uint32_u *)local_30 == 0) break;
            }
        }
    } else {
        v10 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149ab14a8));
        v11 = (struct s_14075b4b0_33 *)sub_14513c970(v10->f0x0_32, ((void *)(v10->f0x8_64)), v1);
        if (v11 == NULL) {
            return;
        }
        *(uint32_u *)local_30 = 0;
        *(uint64_u *)&local_30[8] = 0;
        sub_1453b7790(((struct s_14075cca0_32 *)(local_30)));
        v12 = v11->f0xc_32;
        if (v12 != 0) {
            v13 = (void *)v11->f0x10_64;
            v14 = (uint64_t)v12 << 3;
            v15 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
            v16 = 0;
            do {
                v17 = (struct s_1453b7c70_0 *)sub_1453b77f0(v15->f0x0_32, ((void *)(v15->f0x8_64)), *(uint64_u *)(((char *)(v13)) + v16));
                if (v17 != NULL) {
                    sub_1453b7c70(v17, 8);
                    v15 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
                }
                v16 = v16 + 8;
            } while (v14 != v16);
        }
        while (*(uint32_u *)local_30 != 0) {
            sub_1453b77c0(((struct s_14075cca0_32 *)(local_30)));
        }
    }
    return;
}

void sub_14075b620(struct s_14075b620_0 *a1)
{
    if ((uint8_t)sub_1452c6ee0(a1) == 0) {
        (void)(atomic_xchg32((uint64_t)&a1->f0x7c_32, 0));
    }
    return;
}

int32_t sub_14075b640(struct s_14075b640_0 *a1)
{
    struct s_14075b640_32 *v1;
    uint16_t v2;
    uint32_t v3, v5, v7, v12, v14, v16;
    uint64_t v4, v9, v10, v13, v17, v19;
    int32_t v6;
    uint128_t v8, v18;
    struct s_14075b640_33 *v11;
    struct s_14075b640_34 *v15;
    uint8_t local_138[32];
    uint8_t local_118[64];
    uint8_t local_d8[128];

    v1 = ((struct s_140579c50_47 *)(*(ptr_u *)&g_14ab83d78));
    v2 = a1->f0x4c_16;
    v3 = v1->f0xc_32;
    v4 = v2 - v3;
    if (v2 < v3 || v3 + v1->f0x9c_32 <= v2) {
        v5 = 1;
    } else {
        v6 = *(uint32_u *)(*(uint64_u *)(v1->f0xa0_64 + (v4 << 3)) + 12);
        if (v6 <= 0) {
            v7 = 0;
            v8 = 0;
            return sub_14075b7e0(local_118, local_d8, v7, v8);
        }
        v5 = v6;
    }
    v9 = 0;
    v8 = 0;
    v7 = 0;
    v10 = v5;
    for (;;) {
        v11 = ((struct s_140579c50_47 *)(*(ptr_u *)&g_14ab83d78));
        v12 = v11->f0xc_32;
        v13 = v2 - v12;
        if (__builtin_expect(!!(v2 < v12 || v12 + v11->f0x9c_32 <= v2), 1)) {
            v14 = v2;
        } else {
            v14 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v11->f0xa0_64 + (v13 << 3)) + 16) + v9 + 12);
        }
        if ((uint8_t)sub_14075b7b0(a1, v14) == 0) goto continue_b10;
        v15 = ((struct s_140579c50_47 *)(*(ptr_u *)&g_14ab83d78));
        v16 = v15->f0xc_32;
        v17 = v2 - v16;
        if (__builtin_expect(!!(v2 < v16 || v16 + v15->f0x9c_32 <= v2), 1)) {
            v18 = 0x3f800000;
        } else {
            v18 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v15->f0xa0_64 + (v17 << 3)) + 16) + v9 + 16);
        }
        v19 = (int32_t)v7;
        *(uint16_u *)(local_138 + (v19 << 1) + 32) = v14;
        *(uint32_u *)(local_138 + (v19 << 2) + 96) = v18;
        v8 = insert128(v18, as_u32(as_f32((uint32_t)v18) + as_f32((uint32_t)v8)), 0, 32);
        v7 = v7 + 1;
    continue_b10:
        if (v10 == 1) {
            return sub_14075b7e0(local_118, local_d8, v7, v8);
        }
        v9 = v9 + 24;
        v10 = v10 - 1;
    }
}

int8_t sub_14075b7b0(struct s_14075b850_0 *a1, uint32_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_14075b7d0(a1, a2) > 180;
    return v1;
}

int32_t sub_14075b7d0(struct s_14075b850_0 *a1, uint32_t a2)
{
    return sub_14075b850(a1, a2);
}

int32_t sub_14075b7e0(void *a1, void *a2, int32_t a3, uint128_t a4)
{
    uint64_t v1, v3;
    uint128_t v2;
    float v4;

    if (__builtin_expect(!!(a3 == 1), 1)) {
        v1 = 0;
        return (uint32_t)*(uint16_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)v1 << 1));
    }
    if (a3 == 0) {
        return 0;
    }
    v2 = sub_14503ff50(0.0, a4);
    v1 = (uint32_t)(a3 - 1);
    if (__builtin_expect(!!(a3 < 2), 0)) {
    L_b10:
        if ((int32_t)v1 > -1) {
            return (uint32_t)*(uint16_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)v1 << 1));
        }
        return 0;
    }
    v3 = 0;
    for (;;) {
        v4 = *(float_u *)(((char *)(a2)) + (v3 << 2));
        if (v4 > as_f32((uint32_t)v2)) break;
        v3 = v3 + 1;
        if (v1 == v3) goto L_b10;
        v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) - v4), 0, 32);
    }
    v1 = (uint32_t)v3;
    if ((int32_t)v1 <= -1) {
        return 0;
    }
    return (uint32_t)*(uint16_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)v1 << 1));
}

int32_t sub_14075b850(struct s_14075b850_0 *a1, uint16_t a2)
{
    struct s_14075b850_32 *v1;
    struct s_14075b850_33 *v2;
    uint32_t v3, v7;
    struct s_14075b850_34 *v4;
    uint16_t v5;
    struct class_146600350 *v6;
    uint8_t local_130[258];

    v1 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v2 = (struct s_14075b850_33 *)sub_144f1ba00(v1->f0xc_32, ((void *)(v1->f0x10_64)), a2);
    if (v2 == NULL) {
        v3 = 98;
    } else if ((uint8_t)sub_144e66c00(v2) != 0) {
        v3 = 97;
    } else if ((uint8_t)sub_1406df880(v2) != 0) {
        v3 = 51;
    } else if ((uint8_t)sub_1406df890(v2) != 0) {
        v3 = 60;
    } else if ((a1->f0x73_8 & 4) != 0 && (v2->f0x29_8 & 0x20) != 0) {
        v3 = 49;
    } else {
        v4 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        v5 = v2->f0x28_32;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            if ((v5 >> 10) & 1) {
                if ((uint8_t)sub_141097410(v4->f0x9c_32, 12) == 0) {
                    return 101;
                }
            }
            if (((uint8_t)v5 & 0x20) != 0) {
                if ((uint8_t)sub_141097410(v4->f0x9c_32, 8) != 0) {
                    return 102;
                }
            }
        }
        if (__builtin_expect(!!(((uint8_t)v5 & 0x10) != 0), 1)) {
            if ((uint8_t)sub_143b5f780() == 0) {
                return 103;
            }
        }
        if ((uint8_t)sub_1406df630(a1, a2) == 0) {
            v3 = 104;
        } else if ((uint8_t)sub_140bae3a0(0, a1, a2) == 0) {
            v3 = 180;
        } else {
            v6 = (struct class_146600350 *)v2->f0x48_64;
            if (__builtin_expect(!!(v6 == NULL), 1)) {
                return 181;
            }
            *(uint16_u *)local_130 = 0;
            *(uint8_t *)&local_130[2] = 1;
            *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_130[72] = 0;
            *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_130[112] = 0;
            *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
            sub_1452dd7c0(((struct s_140e3bba0_1 *)(local_130)), a1);
            v7 = *(uint32_u *)local_130;
            *(uint16_u *)local_130 = v7 | 0x20;
            if ((uint8_t)sub_145286310(a1, a2) != 0) {
                *(uint16_u *)local_130 = v7 | 0x24;
            }
            if ((uint8_t)sub_14519fae0(v6, ((struct s_1400704c0_1 *)(local_130))) == 0) {
                return 105;
            }
            v3 = 181;
        }
    }
    return v3;
}

int8_t sub_14075ba80(struct s_14075ba80_0 *a1, struct s_14075ba80_1 *a2)
{
    struct s_1407e6c60_2 *v1;
    uint16_t v2;
    struct s_14075ba80_33 *v3, *v8;
    struct s_14075ba80_34 *v4;
    uint64_t v5, v9;
    void *v6;
    struct s_14075ba80_41 *v7;
    uint8_t v10, v11;
    bool v12;
    struct s_14075ba80_38 *v13;
    uint32_t v14, v15, v16, v17, v18, v19;
    uint8_t local_215;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint8_t local_208[32];
    uint128_t local_1e8;
    uint8_t local_1d8[160];
    uint8_t local_118[40];
    uint32_t local_e8;

    a1->f0x32_8 = 1;
    if (a2->f0x18_64 == 0) {
        v1 = NULL;
    } else {
        v2 = a2->f0x0_16;
        if ((uint8_t)sub_144e66b80(v2, 0) == 0) {
            a2->f0x30_32 = 98;
            return 0;
        }
        v1 = (struct s_1407e6c60_2 *)sub_144f1b9b0(v2);
        if (v1 == NULL) {
            a2->f0x30_32 = 98;
            return 0;
        }
    }
    a1->f0x8_64 = 0x3fffff;
    a1->f0x10_64 = 0;
    a1->f0x28_32 = 0;
    *(v256_u *)local_208 = v256(0, 0, 0, 0);
    if (a2->f0x9_8 == 1) {
        *(ptr_u *)local_208 = ((char *)((void *)a1)) + 16;
        *(ptr_u *)&local_208[8] = ((char *)((void *)a1)) + 40;
        *(ptr_u *)&local_208[16] = ((char *)((void *)a1)) + 64;
    }
    local_215 = 0;
    v3 = (struct s_14075ba80_33 *)sub_1433e4c50(&local_215, a2->f0x4_32, v1, a2->f0x8_8);
    if (v3 == NULL) {
        v3 = (struct s_14075ba80_33 *)a2->f0x10_64;
        a2->f0x10_64 = 0;
    }
    v5 = a1->f0x38_64;
    v4 = (struct s_14075ba80_34 *)a1->f0x20_64;
    if (__builtin_expect(!!(((uint64_t)v4 | v5) != 0), 0)) {
        local_215 = 1;
        if (a2->f0x10_64 == 0) {
            if (v5 == 0) {
                v6 = *(ptr_u *)(v4->f0x60_64 + 24);
                if (v6 == NULL) goto L_b11;
                v5 = *(uint64_u *)(*(uint64_u *)v6 + 8) + 112;
            }
            v7 = (struct s_14075ba80_41 *)sub_1406def20(((struct s_14004cb50_0 *)(*(uint64_u *)v5)), v3, v1, ((void *)(a2->f0x18_64)), a2->f0x40_64);
            if (v7 != NULL) {
                v8 = (struct s_14075ba80_33 *)v7->f0x10_64;
                if (v3 == NULL) {
                    v3 = v8;
                } else {
                    a2->f0x10_64 = (uint64_t)v8;
                }
            }
        }
    }
L_b11:
    if (__builtin_expect(!!(a2->f0xb_8 == 0 && v3 != NULL), 1)) {
        local_210 = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        if (*(uint64_u *)v9 == 0) {
            local_210 = 0;
        }
        if ((uint8_t)sub_1409f56d0(((struct s_140073030_34 *)(v3)), ((struct s_1403d4aa0_0 *)(&g_1492db2c0)), &local_210) != 0) {
            a2->f0x30_32 = 76;
            return 0;
        }
        local_214 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v9 == 0) {
            local_214 = 0;
        }
        if ((uint8_t)sub_1409f56d0(((struct s_140073030_34 *)(v3)), ((struct s_1403d4aa0_0 *)(&g_1492db338)), &local_214) != 0) {
            a2->f0x30_32 = 78;
            return 0;
        }
    }
    sub_1407cdb40(((struct s_1407cdb40_0 *)(local_1d8)));
    v10 = local_215;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_118[32] = 0;
    v11 = a2->f0xd_8;
    *(ptr_u *)&local_1d8[64] = local_118;
    *(uint8_t *)&local_1d8[111] = v11 == 0 ? (uint32_t)(v10 ^ 1) : 1;
    *(uint8_t *)&local_1d8[115] = v11;
    v12 = v3 == NULL;
    *(uint8_t *)&local_1d8[110] = v12;
    *(uint64_u *)&local_1d8[48] = a2->f0x10_64;
    *(uint8_t *)&local_1d8[125] = 1;
    *(uint8_t *)&local_1d8[108] = 1;
    *(uint64_u *)&local_1d8[144] = a2->f0x18_64;
    v13 = (struct s_14075ba80_38 *)a2->f0x38_64;
    if (v13 != NULL) {
        *(uint64_u *)&local_1d8[88] = v13->f0x8_64;
        v14 = v13->f0x4_32;
        *(uint32_u *)&local_1d8[96] = v14;
    }
    *(uint64_u *)&local_1d8[152] = a2->f0x40_64;
    local_1e8 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    sub_1407e6c60(((struct s_1407e6c60_0 *)(local_1d8)), &local_1e8, v1);
    if (v12) {
        *(uint8_t *)&local_1d8[114] = 1;
        *(uint8_t *)&local_1d8[124] = 0;
        *(uint8_t *)&local_1d8[111] = 0;
        sub_143b6be10(((uint64_t)(&local_e8)), ((uint64_t)(local_1d8)), ((struct s_140090fb0_0 *)(a2->f0x18_64)));
        v15 = local_e8;
        if ((~v15 & 0x3fffff) != 0) {
            v16 = v15;
            a1->f0x8_32 = v16;
            return 1;
        }
    } else {
        memcpy(&local_e8, local_1d8, 192);
        sub_1406b6000(((struct s_1404a2380_0 *)(v3)), &local_20c, ((struct s_140214ba0_0 *)(local_208)), ((struct s_14115abc0_1 *)(&local_e8)));
        v17 = local_20c;
        if ((~v17 & 0x3fffff) != 0) {
            a1->f0x8_32 = v17;
            v18 = v3->f0x24_32;
            a1->f0xc_32 = v18;
            v16 = v18;
            return 1;
        }
    }
    if (__builtin_expect(!!(a2->f0xa_8 == 1), 0)) {
        *(uint8_t *)&local_1d8[111] = a2->f0xd_8;
        *(uint8_t *)&local_1d8[114] = 0;
        *(uint8_t *)&local_1d8[108] = 0;
        sub_1456f1ed0(((uint64_t)(&local_e8)), ((uint64_t)(local_1d8)), ((struct s_140090fb0_0 *)(a2->f0x18_64)));
        v19 = local_e8;
        if ((~v19 & 0x3fffff) != 0) {
            v16 = v19;
            a1->f0x8_32 = v16;
            return 1;
        }
    }
    a2->f0x30_32 = 4;
    return 0;
}

int8_t sub_14075be40(struct class_14652c220 *a1, struct s_14075be40_1 *a2)
{
    struct class_14652c220 *v1;
    uint64_t v2, v3, v13, v14;
    uint8_t v4;
    uint128_t v5, v7, v8, v9, v10;
    struct s_1412bb860_0 *v6;
    void *v11;
    struct s_14075be40_33 *v12;
    uint8_t local_fd[1];
    uint8_t local_fc[4];
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct class_14652c220 *)a2->f0x0_64;
    if (a2->f0x8_8 == 0) {
        v2 = sub_140759d80(((struct class_14652c420 *)(v1)));
        v3 = v1->vt->vf16(v1);
        if ((uint8_t)v2 == 0) {
            if ((uint8_t)v3 == 0) {
                v4 = 0;
            } else if (*(uint32_u *)(a1->f0x60_64 + 112) == 0) {
                if ((uint8_t)sub_142079cc0(a2) == 0) {
                    return 0;
                }
                if ((uint8_t)sub_14075f0b0(((struct s_140071dc0_0 *)(*(uint64_u *)(a1->f0x60_64 + 24)))) == 0) {
                    v4 = 0;
                } else {
                    sub_144da3570(((struct class_14670d520 *)(local_e8)));
                    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_e8[8]) != 0) {
                        v4 = 1;
                    } else {
                        v4 = (uint8_t)((struct class_14652c220 *)(v1))->sub_142079d70();
                    }
                }
                if (*(uint8_t *)&g_14a9ec598 <= 1 && v4 == 0) {
                    a2->f0xc0_32 = 26;
                    return 0;
                }
            } else {
                v4 = 0;
            }
            ((struct class_14652c220 *)(a1))->sub_140b72270((uint64_t)(&v5));
            v6 = ((struct s_1401167c0_32 *)(*(ptr_u *)&g_14ab5ce10));
            *(uint8_t *)local_e8 = 0;
            *(uint8_t *)local_fc = 0;
            sub_1412bb860(v6, 0xc5de2501, local_e8, local_fd);
            sub_1412bb860(((struct s_1401167c0_32 *)(*(uint64_u *)&g_14ab5ce10)), 0xb210a964, local_fc, local_fd);
            if (__builtin_expect(!!(*(uint8_t *)local_e8 != 0), 0)) {
                v5 = 0;
            } else if (v4 != 0 || *(uint8_t *)local_fc == 1) {
                v5 = insert128(0x40a00000, as_u32(f32_min_x86(5.0f, as_f32((uint32_t)v5))), 0, 32);
            }
            ((void (*)(FD_ANYARGS))sub_14075df30)(a1,   &v7);
            local_78 = *(uint128_t *)(((char *)((void *)v1)) + 16);
            if ((uint8_t)sub_140b72310(&local_78, v5, v7, 1.0f) == 0) {
                a2->f0xc0_32 = 0;
                return 0;
            }
        } else if ((uint8_t)v3 != 0) {
            if ((uint8_t)sub_140b72420() == 0) {
                v1->vt->vf18(v1, local_e8);
                sub_144eba160(((struct s_1401decb0_0 *)(local_fc)), 1);
                if (*(uint32_u *)local_e8 == *(uint32_u *)local_fc) {
                    if ((uint8_t)sub_14075f0b0(((struct s_140071dc0_0 *)(*(uint64_u *)(a1->f0x60_64 + 24)))) == 0) {
                        a2->f0xc0_32 = 52;
                        return 0;
                    }
                    sub_144da3570(((struct class_14670d520 *)(local_e8)));
                    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_e8[8]) == 0) {
                        if ((uint8_t)((struct class_14652c220 *)(v1))->sub_142079d70() == 0) {
                            a2->f0xc0_32 = 52;
                            return 0;
                        }
                    }
                    ((struct class_14652c220 *)(a1))->sub_140b72270((uint64_t)(&v8));
                    v9 = insert128(0x40a00000, as_u32(f32_min_x86(5.0f, as_f32((uint32_t)v8))), 0, 32);
                    ((void (*)(FD_ANYARGS))sub_14075df30)(a1,   &v10);
                    local_88 = *(uint128_t *)(((char *)((void *)v1)) + 16);
                    if ((uint8_t)sub_140b72310(&local_88, v9, v10, 1.0f) == 0) {
                        a2->f0xc0_32 = 52;
                        return 0;
                    }
                }
            }
        }
    }
    v11 = ((char *)((void *)v1)) + 16;
    local_98 = *(uint128_t *)v11;
    if ((uint8_t)sub_140b721d0(&local_98) != 0) {
        a2->f0xc0_32 = 2;
        return 0;
    }
    if ((uint8_t)sub_144eba540(*(uint32_u *)(a1->f0x60_64 + 112)) != 0) {
        v12 = (struct s_14075be40_33 *)a2->f0x10_64;
        if (v12 != NULL) {
            v13 = sub_1453b7e10(((struct s_140090fb0_0 *)(v12)));
            if ((uint8_t)sub_1406dfbd0(((struct s_140090fb0_0 *)(v12)), a2->f0x18_16) != 0) {
                a2->f0xc0_32 = 4;
                return 0;
            }
            if (__builtin_expect(!!((v12->f0x70_8 & 4) != 0), 0)) {
                a2->f0xc0_32 = 16;
                return 0;
            }
            if ((uint8_t)sub_145488a10(((struct s_14007c4d0_32 *)(&g_14ab5cdd0)), v12, a2->f0x18_16) == 0) {
                a2->f0xc0_32 = 17;
                return 0;
            }
            if ((v12->f0x70_8 & 0x40) != 0) {
                if ((uint8_t)sub_1433e69a0(((struct s_140090fb0_0 *)(v12))) != 0) {
                    a2->f0xc0_32 = 24;
                    return 0;
                }
            }
            if ((uint8_t)sub_144f618c0(((struct s_140090fb0_0 *)(v12)), 1) == 0) {
                a2->f0xc0_32 = 18;
                return 0;
            }
            if ((uint8_t)sub_140bae580(((struct s_140090fb0_0 *)(v12)), a2->f0x18_16) != 0) {
                a2->f0xc0_32 = 73;
                return 0;
            }
            if ((uint8_t)sub_140bae8d0(((struct s_140090fb0_0 *)(v12)), a2->f0x18_16, 1) != 0) {
                a2->f0xc0_32 = 74;
                return 0;
            }
            v14 = sub_142079cc0(a2);
            if ((uint8_t)v14 == 0) {
                return 0;
            }
            if ((uint8_t)v13 != 0) {
                a2->f0xc0_32 = 76;
                return 1;
            }
        }
    }
    v1->vt->vf22(v1, local_e8, a2);
    local_f8 = *(uint128_t *)v11;
    v14 = sub_144f93fb0(&local_f8, ((struct s_1400f8c10_1 *)(local_e8)), 0);
    if (__builtin_expect(!!((uint8_t)v14 == 0), 0)) {
        a2->f0xc0_32 = 76;
        return 1;
    }
    a2->f0xc0_32 = 3;
    return 0;
}

int32_t sub_14075c260(struct class_14652c420 *a1)
{
    uint64_t v1;
    struct s_14075c260_32 *v2;
    uint16_t v3;
    uint32_t v4;
    struct class_14652c220 *v5;
    uint8_t local_e8[40];
    uint64_t local_c0;
    uint8_t local_a8[48];
    uint8_t local_30[12];

    v1 = ((uint64_t)(sub_140b908e0(a1->f0x94_32)));
    *(ptr_u *)local_e8 = a1;
    *(uint8_t *)&local_e8[8] = 0;
    *(uint64_u *)&local_e8[16] = 0;
    *(uint16_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[32] = 0;
    ((struct class_14652c0d8 *)((struct class_14652c0d8 *)&local_c0))->ctor_3();
    *(uint32_u *)&local_30[8] = 77;
    sub_14075b210(((struct s_14075b210_0 *)(local_a8)), ((struct class_14652c220 *)(a1)));
    v2 = (struct s_14075c260_32 *)sub_14075ac70(a1->f0xd4_32, ((void *)(a1->f0xd8_64)), ((void *)(v1)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x8_16;
        sub_14075e2f0(((struct s_14075e2f0_0 *)(&local_c0)), ((struct s_14075e2f0_1 *)(((char *)((void *)v2)) + 16)));
    } else {
        v3 = a1->f0x98_16;
    }
    *(uint64_u *)&local_e8[16] = v1;
    *(uint16_u *)&local_e8[24] = v3;
    *(uint8_t *)&local_e8[8] = a1->f0xa9_8;
    *(ptr_u *)&local_e8[32] = ((char *)((void *)a1)) + 248;
    if ((uint8_t)sub_14075c3a0(a1, ((struct s_14075ae90_1 *)(local_e8))) != 0) {
        v4 = (uint32_t)sub_14075d800(a1, ((struct s_14075d800_1 *)(local_e8)));
    } else {
        sub_14075ac50(a1, *(uint32_u *)&local_30[8]);
        v4 = 0xffffffff;
    }
    local_c0 = (uint64_t)&g_14652c0d8;
    sub_1452d5720(((struct s_14075e3e0_0 *)(&local_c0)));
    sub_1452d56f0(((struct s_1404dfad0_0 *)(local_30)));
    *(uint64_u *)&local_a8[40] = 16;
    v5 = ((struct class_14652c220 *)(*(ptr_u *)&local_a8[8]));
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_1452e2b10(((struct s_1400016d0_33 *)(v5)), *(uint16_u *)local_a8);
    }
    return v4;
}

int32_t sub_14075c3a0(struct class_14652c420 *a1, struct s_14075ae90_1 *a2)
{
    if (__builtin_expect(!!((uint8_t)sub_14075ae90(a1, a2, 0) != 0), 0)) {
        return sub_14075c750(a2);
    }
    return 0;
}

void class_14652c520::vf12()
{
    struct s_14075c3d0_32 *v1;
    struct s_14075c3d0_33 *v2;

    if (this->f0x3c_8 == 1) {
        this->f0x3c_8 = 0;
        v1 = (struct s_14075c3d0_32 *)this->f0x80_64;
        if (v1 != NULL) {
            v2 = (struct s_14075c3d0_33 *)sub_144f855e0(v1->f0x9c_32);
            if (v2 != NULL) {
                v2->f0x1e3_8 = 0;
            }
        }
    }
    return;
}

void sub_14075c410(struct s_14075c410_0 *a1, uint32_t a2, int32_t a3, int32_t a4)
{
    void *v1, *v11, *v12, *v16, *v20, *v21;
    uint32_t v2, v4, v5, v6, v8, v17;
    int32_t v3;
    uint64_t v7, v10, v14, v15, v19;
    struct s_1452d56f0_0 *v9;
    struct s_1452e2b10_0 *v13;
    struct s_1452d56f0_0 *v18;
    struct s_1452e2b10_0 *v22;
    uint8_t local_44[12];

    if (a1->f0xe8_32 == -1) {
        v1 = (void *)((uint64_t)a2 * 200 + a1->f0xc8_64);
        if (__builtin_expect(!!((uint8_t)sub_14075c750(((struct s_14075ae90_1 *)(v1))) == 0), 0)) {
            v2 = atomic_add32((uint64_t)&a1->f0xe0_32, 0xffffffff);
            v3 = v2 - 1;
            if (v3 < a4) {
                v4 = atomic_cas32((uint64_t)&a1->f0xe8_32, 0xffffffff, a2);
            }
        } else {
            *(uint32_u *)(((char *)(v1)) + 192) = 76;
        }
    }
    v5 = atomic_add32((uint64_t)&a1->f0xe4_32, 1);
    v6 = v5 + 1;
    if (__builtin_expect(!!(v6 != (uint32_t)a3), 1)) {
        return;
    }
    if (__builtin_expect(!!(a1->f0xe8_32 != -1), 0)) {
        v7 = a1->f0xc8_64 + (uint64_t)a1->f0xe8_32 * 200;
        sub_14075aca0(a1, ((void *)(*(uint64_u *)(v7 + 16))), *(uint16_u *)(v7 + 24));
        sub_14075ac50(a1, *(uint32_u *)(v7 + 192));
        v8 = a1->f0xc4_32;
        if (v8 == 0) {
            a1->f0xc4_32 = 0;
            sub_14075ace0(a1); return;
        }
        v9 = (struct s_1452d56f0_0 *)(a1->f0xc8_64 + 184);
        v10 = (uint64_t)v8 * 200;
        do {
            v11 = ((char *)((void *)v9)) - 144;
            *(ptr_u *)v11 = (void *)&g_14652c0d8;
            sub_1452d5720(((struct s_14075e3e0_0 *)(v11)));
            sub_1452d56f0(v9);
            *(uint64_u *)(((char *)((void *)v9)) - 80) = 16;
            v12 = ((char *)((void *)v9)) - 112;
            v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)v12));
            if (__builtin_expect(!!(v13 != NULL), 0)) {
                sub_1452e2b10(v13, *(uint16_u *)(((char *)((void *)v9)) - 120));
            }
            *(uint64_u *)v12 = 0;
            v9 = ((struct s_1404dfad0_0 *)(((char *)((void *)v9)) + 200));
            v10 = v10 - 200;
        } while (v10 != 0);
        a1->f0xc4_32 = 0;
    } else {
        if (a3 >= 1) {
            v14 = (uint64_t)(uint32_t)a3 * 200;
            v15 = 0;
            do {
                v16 = (void *)(a1->f0xc8_64 + v15);
                if (*(uint32_u *)(((char *)(v16)) + 192) == 76) {
                    sub_14075aca0(a1, ((void *)(*(uint64_u *)(((char *)(v16)) + 16))), *(uint16_u *)(((char *)(v16)) + 24));
                    sub_14075d800(a1, ((struct s_14075d800_1 *)(v16)));
                }
                v15 = v15 + 200;
            } while (v14 != v15);
        }
        v17 = a1->f0xc4_32;
        if (v17 != 0) {
            v18 = (struct s_1452d56f0_0 *)(a1->f0xc8_64 + 184);
            v19 = (uint64_t)v17 * 200;
            do {
                v20 = ((char *)((void *)v18)) - 144;
                *(ptr_u *)v20 = (void *)&g_14652c0d8;
                sub_1452d5720(((struct s_14075e3e0_0 *)(v20)));
                sub_1452d56f0(v18);
                *(uint64_u *)(((char *)((void *)v18)) - 80) = 16;
                v21 = ((char *)((void *)v18)) - 112;
                v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)v21));
                if (__builtin_expect(!!(v22 != NULL), 0)) {
                    sub_1452e2b10(v22, *(uint16_u *)(((char *)((void *)v18)) - 120));
                }
                *(uint64_u *)v21 = 0;
                v18 = ((struct s_1404dfad0_0 *)(((char *)((void *)v18)) + 200));
                v19 = v19 - 200;
            } while (v19 != 0);
        }
        a1->f0xc4_32 = 0;
        if (__builtin_expect(!!(((int32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1)   >= a4), 1)) {
            sub_14075c920(((struct s_14075c920_0 *)(local_44)), 1, 0, a1->f0x88_32, a1->f0x8c_32, a1->f0x90_32, 0, 0xffffffff);
            a1->f0x30_64 = *(uint64_u *)local_44;
            a1->f0x38_32 = *(uint32_u *)&local_44[8];
            sub_14075c6e0(((struct s_140071fe0_1 *)(a1)));
            return;
        }
        a1->f0xe8_32 = a2;
        sub_140519300(((struct s_140071fe0_1 *)(a1)), 0, 0);
    }
    sub_14075ace0(a1); return;
}

void sub_14075c6e0(struct s_1400bd450_1 *a1)
{
    uint64_t v1;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[32];

    sub_14075ad50(a1, 0);
    sub_1400bd420(&local_38, a1);
    v1 = local_38;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143b581b0;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    local_40 = v1;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    return;
}

int32_t sub_14075c750(struct s_14075c750_0 *a1)
{
    struct s_14075c750_34 *v1;
    uint16_t v2;
    void *v3;
    uint32_t v4, v5, v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    uint8_t local_298[64];
    uint8_t local_258[68];
    uint128_t local_208;
    uint64_t local_e8;
    uint8_t local_e0[54];

    if ((uint8_t)sub_144eba540(*(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 96) + 112)) == 0) {
        return 0;
    }
    v1 = (struct s_14075c750_34 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1->f0xc0_32 = 8;
    } else {
        v2 = a1->f0x18_16;
        v3 = (void *)sub_144f1b9b0(v2);
        if (v3 == NULL) {
            a1->f0xc0_32 = 9;
        } else {
            *(uint64_u *)&local_298[8] = 0;
            *(v256_u *)local_258 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)&local_258[32] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(uint32_u *)&local_258[64] = 0;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xa8d9022d)   != 0) {
                if ((uint8_t)sub_14075c9d0(((uint64_t)(local_258)), v1, v2, 1) == 0) {
                    a1->f0xc0_32 = 10;
                    return 0;
                }
            }
            *(ptr_u *)local_298 = v1;
            *(uint16_u *)&local_298[16] = v2;
            sub_144f92060(((uint64_t)(v1)), ((struct s_1401a1ca0_37 *)(&local_208)));
            *(uint128_t *)&local_298[32] = local_208;
            *(uint64_u *)&local_298[48] = ((uint64_u)(sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x1c_8, v1->f0x20_64)));
            *(uint64_u *)&local_298[56] = 0;
            *(uint64_u *)&local_298[8] = ((uint64_u)(sub_144e929d0(a1->f0x30_32)));
            v4 = (uint32_t)sub_14075d180(((struct s_14075d180_0 *)(local_298)));
            if (v4 == 76) {
                sub_14057a230(((struct s_14057a230_0 *)(&local_208)));
                *(uint8_t *)&local_e0[24] = 1;
                *(uint8_t *)&local_e0[53] = 1;
                v5 = (uint32_t)sub_14075cca0(v1, v2, ((struct s_14075cca0_2 *)(&local_208)), 0);
                v6 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v5 == 0);
                if (v5 != 0) {
                    a1->f0xc0_32 = 12;
                }
                v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_e0));
                if (v7 != NULL) {
                    sub_1450cb0e0(v7, local_e0);
                }
                *(uint64_u *)local_e0 = 0;
                v8 = (struct s_1450cb0e0_0 *)local_e8;
                if (v8 != NULL) {
                    sub_1450cb0e0(v8, &local_e8);
                }
                return v6;
            }
            a1->f0xc0_32 = v4;
        }
    }
    return 0;
}

struct s_14075c920_0 *sub_14075c920(struct s_14075c920_0 *a1, uint64_t a2, uint8_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint32_t a8)
{
    uint8_t v1;
    uint32_t v2;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a7;
    a1->f0x0_64 = 0;
    if (a3 == 0) {
        v2 = a5;
        if ((uint32_t)a4 == 0) {
            sub_14354c290(&local_2c, a8);
            a4 = local_2c;
            a2 = (uint32_t)a2;
        }
        a1->f0x0_32 = a4;
        a1->f0x8_8 = v1;
        if (v2 == 0) {
            if ((uint8_t)a2 == 0) {
                sub_14354c3f0(&local_30, a6);
            } else {
                local_30 = 0xf4e1cc96;
            }
        } else {
            local_30 = v2;
        }
    } else {
        sub_14354c3a0(&local_2c);
        a1->f0x0_32 = local_2c;
        a1->f0x8_8 = v1;
        sub_14354c4f0(&local_30);
    }
    a1->f0x4_32 = local_30;
    return a1;
}

int32_t sub_14075c9d0(uint64_t a1, void *a2, uint16_t a3, uint8_t a4)
{
    uint64_t r14;
    struct s_14075c9d0_32 *v1;
    int64_t v2, v4, v7, v11, v12, v13, v18, v21, v25, v26;
    uint16_t v3, v6, v20;
    struct s_14075c9d0_33 *v5;
    struct s_14075c9d0_34 *v8;
    struct s_14075c9d0_35 *v9;
    int32_t v10, v15, v24;
    struct s_14075c9d0_36 *v14;
    struct s_14075c9d0_37 *v16;
    uint32_t v17;
    struct s_14075c9d0_38 *v19;
    struct s_14075c9d0_39 *v22;
    struct s_14075c9d0_40 *v23;
    uint8_t local_108[64];
    uint8_t local_c8[84];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14075c9d0_32 *)sub_144f1b9b0(a3);
    v2 = (r14 & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xa8d9022d)   == 0), 0)) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0x78_16;
    *(uint32_u *)&local_c8[80] = 0;
    *(v256_u *)&local_c8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[16] = v256(0, 0, 0, 0);
    if (v3 != 0) {
        *(ptr_u *)&local_108[56] = a2;
        *(uint8_t *)&local_108[43] = a4;
        *(uint64_u *)&local_108[48] = a1;
        if (a1 != 0) {
            v4 = 0;
            v2 = 0;
            for (;;) {
                if (v4 >= v1->f0x78_16) {
                    v5 = NULL;
                } else {
                    v5 = ((struct s_1403ac9f0_33 *)(*(ptr_u *)(v1->f0x70_64 + (v4 << 3))));
                }
                v6 = v5->f0xc8_16;
                if (v6 == 0) goto continue_b12;
                v7 = 0;
                do {
                    v8 = ((struct s_14075c9d0_34 *)(*(ptr_u *)(v5->f0xc0_64 + (v7 << 3))));
                    v9 = (struct s_14075c9d0_35 *)v8->f0x28_64;
                    if (v9 == NULL || v9->f0x0_32 != 3) goto continue_b11;
                    *(uint32_u *)&local_108[44] = v8->f0x4_32;
                    v10 = *(uint32_u *)&local_c8[80];
                    if (v10 != 0) {
                        v11 = (int64_t)v10 << 2;
                        v12 = 0;
                        for (;;) {
                            if (*(uint32_u *)(local_108 + v12 + 80) == *(uint32_u *)&local_108[44]) goto continue_b11;
                            v12 = v12 + 4;
                            if (v11 == v12) break;
                        }
                    }
                    sub_144f92060(*(uint64_u *)&local_108[56], ((struct s_1401a1ca0_37 *)(local_c8)));
                    local_58 = *(uint128_t *)local_c8;
                    v13 = ((uint64_t)(sub_14075f630(&local_58, *(uint32_u *)&local_108[44], *(uint8_t *)&local_108[43])));
                    if (v13 == 0) {
                        if ((*(uint8_t *)(v8->f0x28_64 + 4) & 8) == 0) {
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                    } else {
                        v14 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_108[48]));
                        v15 = v14->f0x40_32;
                        v14->f0x40_32 = v15 + 1;
                        v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v17 = (uint32_t)((v13 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                        *(uint32_u *)(((char *)((void *)v14)) + ((int64_t)v15 << 2)) = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
                    }
                continue_b11:
                    v7 = v7 + 1;
                } while (v7 != v6);
            continue_b12:
                v4 = v4 + 1;
                v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v4 >= v3);
                if (v4 == v3) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
        }
        v18 = 0;
        v2 = 0;
        do {
            if (__builtin_expect(!!(v18 >= v1->f0x78_16), 0)) {
                v19 = NULL;
            } else {
                v19 = ((struct s_1403ac9f0_33 *)(*(ptr_u *)(v1->f0x70_64 + (v18 << 3))));
            }
            v20 = v19->f0xc8_16;
            if (v20 == 0) goto continue_b29;
            v21 = 0;
            do {
                v22 = ((struct s_14075c9d0_39 *)(*(ptr_u *)(v19->f0xc0_64 + (v21 << 3))));
                v23 = (struct s_14075c9d0_40 *)v22->f0x28_64;
                if (v23 == NULL || v23->f0x0_32 != 3) goto continue_b28;
                *(uint32_u *)&local_108[48] = v22->f0x4_32;
                v24 = *(uint32_u *)&local_c8[80];
                if (__builtin_expect(!!(v24 != 0), 0)) {
                    v25 = (int64_t)v24 << 2;
                    v26 = 0;
                    for (;;) {
                        if (*(uint32_u *)(local_108 + v26 + 80) == *(uint32_u *)&local_108[48]) goto continue_b28;
                        v26 = v26 + 4;
                        if (v25 == v26) break;
                    }
                }
                sub_144f92060(*(uint64_u *)&local_108[56], ((struct s_1401a1ca0_37 *)(local_c8)));
                local_68 = *(uint128_t *)local_c8;
                if (sub_14075f630(&local_68, *(uint32_u *)&local_108[48], *(uint8_t *)&local_108[43]) != 0) goto continue_b28;
                if ((*(uint8_t *)(v22->f0x28_64 + 4) & 8) == 0) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            continue_b28:
                v21 = v21 + 1;
            } while (v21 != v20);
        continue_b29:
            v18 = v18 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v18 >= v3);
        } while (v18 != v3);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_14075cca0(struct s_14075cca0_0 *a1, uint16_t a2, struct s_14075cca0_2 *a3, struct s_14075cca0_3 *a4)
{
    struct s_14075cca0_32 *v1;
    bool v2;
    struct s_14075cca0_33 *v3;
    void *v4, *v5, *v20;
    uint32_t v6, v8, v11, v21;
    uint64_t v7, v10, v19, v23, v26;
    struct s_14075cca0_37 *v9;
    struct s_14075cca0_35 *v12;
    struct class_1463fbe50 *v13;
    uint128_t v14;
    float v15, v16, v24;
    struct s_14075f150_0 *v17;
    int32_t v18;
    struct s_14075cca0_36 *v22;
    struct class_1463fbe50 *v25;
    struct s_1450cb0e0_0 *v27;
    struct s_1450cb0e0_0 *v28;
    uint8_t local_2128[78];
    uint8_t local_20da;
    uint8_t local_20d9[1];
    uint8_t local_20d8[32];
    uint8_t local_20b8[12];
    uint128_t local_20a8;
    uint128_t local_2098;
    uint128_t local_2088;
    uint8_t local_2078[144];
    uint64_t local_1f58;
    uint8_t local_1f50[73];

    __chkstk();
    v1 = (struct s_14075cca0_32 *)a3->f0x168_64;
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2 && (int32_t)v1->f0x0_32 <= 0), 0)) {
        sub_1453b7790(v1);
    }
    v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v4 = (void *)sub_144f1ba00(v3->f0xc_32, ((void *)(v3->f0x10_64)), a2);
    v5 = (void *)a3->f0x88_64;
    if (((v5 == a1) | a3->f0x15d_8) == 0) {
        v6 = a1->f0x48_32;
        if (v6 != 0) {
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(((char *)((void *)a1)) + (v7 << 2) + 40);
                if ((v8 & 0x3f8000) == 0x48000) break;
                v7 = v7 + 1;
                if (v6 == v7) goto L_b2;
            }
            v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f6d8));
            if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x7fff) << 2)) & v9->f0x30_32) == 0 && v9->f0x0_64 != 0) {
                if ((uint8_t)sub_140005970(a1->f0x70_32) != 0) {
                    return 53;
                }
            }
        }
    }
L_b2:
    if (__builtin_expect(!!(a3->f0x111_8 == 1), 0)) {
        if ((uint8_t)sub_14075c9d0(0, a1, a2, 0) == 0) {
            return 58;
        }
        v5 = (void *)a3->f0x88_64;
    }
    if (__builtin_expect(!!(a3->f0x140_8 == 0 && v5 != a1), 0)) {
        if (v2) {
            v10 = sub_1453b7c50(a1);
        } else {
            v10 = sub_1453ff470(a1->f0x70_32);
        }
        if ((uint8_t)v10 != 0) {
            if (a4 == NULL) {
                return 52;
            }
            if ((uint8_t)sub_144e52850(a4->f0x9c_32) == 0) {
                return 52;
            }
        }
    }
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    if (a3->f0x141_8 == 0) {
        if (a4 != NULL) {
            v11 = a4->f0x9c_32;
            if ((uint8_t)sub_144da28f0(v11) != 0) {
                v12 = (struct s_14075cca0_35 *)sub_144da10f0(v11);
                v13 = (struct class_1463fbe50 *)sub_145203960(((void *)(v12->f0x650_64)), ((void *)(v12->f0x660_64)), 114, 1);
                if (v13 != NULL) {
                    ((struct class_1463fbe50 *)(v13))->vf67(0);
                }
            }
        }
        sub_144f92060(((uint64_t)(a1)), ((struct s_1401a1ca0_37 *)(local_20d8)));
        if (a3->f0x180_8 != 0) {
            v14 = *(uint128_t *)local_20d8;
            v15 = *(float_u *)&g_149dc5d00;
            v16 = *(float_u *)&local_20d8[8];
            v17 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
            local_2088 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            local_2098 = v14;
            v18 = (uint32_t)sub_14075f150(v17, ((struct s_140005030_32 *)(&local_2098)), ((uint64_t)(&local_2088)), ((uint64_t)(local_2078)), 1024);
            if (v18 >= 1) {
                v19 = 0;
                for (;;) {
                    v20 = (void *)(*(uint64_u *)(*(uint64_u *)(local_2128 + (v19 << 3) + 176) - 32) & 0xfffffffffffffff0);
                    if (__builtin_expect(!!(a4 == NULL || v20 != a4), 0)) {
                        v21 = *(uint32_u *)(((char *)(v20)) + 156);
                        v22 = (struct s_14075cca0_36 *)sub_144e23bb0(v21);
                        if (__builtin_expect(!!(v22 != NULL), 0)) {
                            if ((v22->f0x10_8 & 1) == 0) goto L_b46;
                            if (sub_145130f70(v22, 1) != 0) goto L_b46;
                        }
                        v23 = sub_144da10f0(v21);
                        *(uint64_u *)&local_20d8[24] = v23;
                        if (__builtin_expect(!!(v23 != 0), 0)) {
                            if (__builtin_expect(!!((uint8_t)sub_144e238f0(v21) != 0), 0)) {
                                if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(*(uint64_u *)&local_20d8[24] + 288)), 16) != -1) {
                                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140bd1720)(v20, 16)   != 0) goto L_b46;
                                }
                            }
                            local_20a8 = *(uint128_t *)(((char *)(v20)) + 112);
                            sub_144dc3790(&local_20a8, local_20b8);
                            v24 = v16 - *(float_u *)&local_20b8[8];
                            if (__builtin_expect(!!(v15 > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v24) ^ u128(0x8000000080000000, 0x8000000080000000))), v24)), 1)) {
                                return 100;
                            }
                        }
                    }
                L_b46:
                    v19 = v19 + 1;
                    if ((uint32_t)v18 == v19) break;
                }
            }
        }
    }
    if (a4 == NULL || a3->f0x171_8 != 1) {
        return 0;
    }
    if ((uint8_t)sub_140bae270(v4) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1441bb430(a1) == 0) {
        return 0;
    }
    sub_14167a750(((struct s_1408fbca0_2 *)(local_2078)), ((struct s_1408fbca0_2 *)(a3)));
    local_20da = 2;
    *(uint8_t *)&local_1f50[72] = 1;
    *(uint8_t *)&local_1f50[53] = 1;
    v25 = (struct class_1463fbe50 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a4->f0x9c_32) + 1616))), 114);
    if (v25 != NULL) {
        *(uint64_u *)&local_2078[136] = ((uint64_u)(((struct class_1463fbe50 *)(v25))->vf67(0)));
    }
    sub_140bbff60(local_20d8);
    v26 = sub_140bafd80(a4, a1, local_2078, &local_20da, ((uint64_t)(local_20b8)), ((uint64_t)(local_20d8)), ((uint64_t)(local_20d9)), 0);
    v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1f50));
    if (v27 != NULL) {
        sub_1450cb0e0(v27, local_1f50);
    }
    *(uint64_u *)local_1f50 = 0;
    v28 = (struct s_1450cb0e0_0 *)local_1f58;
    if (v28 != NULL) {
        sub_1450cb0e0(v28, &local_1f58);
    }
    if (v26 == 0) {
        return 75;
    }
    return 0;
}

int32_t sub_14075d180(struct s_14075d180_0 *a1)
{
    struct s_14075d180_32 *v1;
    struct s_14075d180_33 *v2;
    uint16_t v3;
    uint128_t v4, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39;
    uint8_t v5, v40;
    void *v6, *v15, *v17, *v18, *v41, *v43, *v44, *v48;
    struct s_14075d180_34 *v7;
    uint32_t v8, v9, v10, v13, v42;
    struct s_14075d180_35 *v11;
    uint64_t v12, v53, v54;
    struct s_14075d180_36 *v14;
    v256_t v16, v45, v46, v47, v49, v50;
    struct s_140f0a560_0 *v51;
    struct s_14075d180_38 *v52;
    uint8_t local_f88[160];
    uint8_t local_ee8[48];
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint8_t local_e68[48];
    uint8_t local_e38[64];
    uint8_t local_a10[80];
    uint8_t local_998[400];
    uint8_t local_808[572];
    uint8_t local_5c8[40];
    uint8_t local_5a0[1024];
    uint8_t local_1a0[120];
    uint8_t local_128[80];

    v1 = (struct s_14075d180_32 *)a1->f0x0_64;
    v2 = (struct s_14075d180_33 *)a1->f0x8_64;
    v3 = a1->f0x10_16;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    if (v2 == NULL) {
        v5 = 1;
    } else {
        v5 = v2->f0x1c8_32 != 0;
    }
    v6 = (void *)a1->f0x30_64;
    v7 = (struct s_14075d180_34 *)a1->f0x38_64;
    v8 = v1->f0x50_32;
    local_e78 = v4;
    v9 = (uint32_t)sub_141b6cc60(v3, &local_e78, 1.0f, 1.75f, 0, !((v8 >> 17) & 1), ((uint64_t)(v1)), 0, 0, 1, 0, v5, 1, 0, 0, 1, 0);
    if (__builtin_expect(!!(v9 != 76), 0)) {
        return v9;
    }
    v10 = v1->f0x5c_32;
    *(v256_u *)&local_e68[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_e68 = v256(0, 0, 0, 0);
    local_e88 = v4;
    if ((uint8_t)sub_140e39a40(&local_e88, 0.35f, 6, ((uint64_t)(local_e68)), 1) != 0) {
        return 76;
    }
    if (v7 == NULL) {
        v11 = NULL;
    } else {
        v11 = (struct s_14075d180_35 *)sub_144e2a320(v7->f0x9c_32);
    }
    *(uint32_u *)&local_f88[148] = v10;
    *(ptr_u *)&local_ee8[40] = local_a10;
    *(ptr_u *)&local_ee8[32] = local_1a0;
    *(ptr_u *)&local_ee8[24] = local_128;
    *(ptr_u *)&local_f88[152] = local_998;
    v12 = 0;
    v13 = v10;
    do {
        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_f88 + (v12 << 3) + 288)));
        if (v14 == NULL) {
            return 76;
        }
        if (v14 == v6 || (v11 != NULL && ((uint64_t)v14 == v11->f0x28_64 || (uint64_t)v14 == v11->f0x20_64))) goto continue_b32;
        v15 = ((char *)((void *)v14)) + 64;
        v16 = *(v256_u *)v15;
        v17 = ((char *)((void *)v14)) + 80;
        *(v256_u *)&local_e38[16] = *(v256_u *)v17;
        *(v256_u *)local_e38 = v16;
        v18 = ((char *)((void *)v14)) + 112;
        v19 = *(uint128_t *)v18;
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_e38[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v20, v20, 1, 3), v19);
        sub_1412b75c0(v14, local_e38, &local_ea8, &local_eb8, 0);
        v21 = *(uint128_t *)v18;
        v22 = *(uint128_t *)v17;
        v23 = *(uint128_t *)v15;
        v24 = *(uint128_t *)(((char *)((void *)v14)) + 96);
        v25 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v27 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v26, v26, 1, 3), v21);
        v28 = v_shuffle32x4(v23, v24, 0, 4, 1, 5);
        v29 = v_shuffle32x4(v_shuffle32x4(v23, v24, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v30 = v_shuffle32x4(v28, v25, 0, 4, 1, 5);
        v31 = v_shuffle32x4(v28, v25, 2, 6, 3, 7);
        v32 = (uint32_t)v27;
        v33 = v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v31, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0)))));
        v34 = v_fsub32x4(v_fadd32x4(u128(0x3eb333333eb33333, 0x3eb333333eb33333), local_eb8), v33);
        v35 = v_fsub32x4(local_ea8, v_fadd32x4(u128(0x3eb333333eb33333, 0x3eb333333eb33333), v33));
        sub_144f92060(((uint64_t)(v1)), ((struct s_1401a1ca0_37 *)(local_ee8)));
        v36 = *(uint32_u *)local_ee8;
        v37 = *(uint32_u *)&local_ee8[4];
        v38 = *(uint32_u *)&local_ee8[8];
        v39 = v_fmuladd32x4(v29, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v35, v39) & v_fcmp_ole32x4(v39, v34)) & 7) != 0) goto continue_b32;
        v40 = v14->f0x30_8;
        if (__builtin_expect(!!(v40 != 4), 1)) {
            if (!((v13 >> 25) & 1)) {
                return 11;
            }
            if (v40 != 2) {
                return 11;
            }
            if (__builtin_expect(!!((uint8_t)sub_1451bb750(v14->f0x9c_32) == 0), 0)) {
                return 11;
            }
            *(uint128_u *)&local_998[376] = 0;
            *(ptr_u *)&local_998[392] = local_808;
            *(uint32_u *)&local_998[384] = 6;
            *(uint64_u *)&local_808[48] = 128;
            sub_140f0a580(((struct s_140f0a580_0 *)(local_5c8)));
            if (*(uint8_t *)(*(uint64_u *)local_5c8 + 30) != 3) {
                memcpy(local_e38, local_5c8, 1264);
                v41 = *(ptr_u *)&local_f88[152];
            } else {
                v42 = *(uint32_u *)&local_5c8[36];
                *(v256_u *)local_e38 = *(v256_u *)local_5c8;
                *(uint64_u *)&local_e38[32] = 256;
                if (v42 != 0) {
                    if (v42 >= 257) {
                        *(uint32_u *)&local_e38[32] = v42;
                    }
                    memcpy(&local_e38[40], local_5a0, (uint64_t)v42 << 2);
                    *(uint32_u *)&local_e38[36] = v42;
                }
                v43 = *(ptr_u *)&local_ee8[32];
                v44 = *(ptr_u *)&local_ee8[24];
                v45 = *(v256_u *)v43;
                v46 = *(v256_u *)(((char *)(v43)) + 32);
                v47 = *(v256_u *)(((char *)(v43)) + 64);
                v48 = *(ptr_u *)&local_ee8[40];
                *(v256_u *)(((char *)(v48)) + 77) = *(v256_u *)(((char *)(v43)) + 77);
                *(v256_u *)(((char *)(v48)) + 64) = v47;
                *(v256_u *)(((char *)(v48)) + 32) = v46;
                *(v256_u *)v48 = v45;
                v49 = *(v256_u *)v44;
                v50 = *(v256_u *)(((char *)(v44)) + 32);
                v41 = *(ptr_u *)&local_f88[152];
                *(v256_u *)(((char *)(v41)) + 48) = *(v256_u *)(((char *)(v44)) + 48);
                *(v256_u *)(((char *)(v41)) + 32) = v50;
                *(v256_u *)v41 = v49;
            }
            *(ptr_u *)local_e38 = v41;
            v51 = (struct s_140f0a560_0 *)sub_144febb80(local_e38);
            *(uint64_u *)local_5c8 = 0x3eb333333eb33333;
            *(uint64_u *)&local_5c8[8] = 0x3eb333333eb33333;
            local_e98 = v4;
            sub_140f0a560(v51, &local_e98, local_5c8);
            *(uint64_u *)&local_a10[72] = 0x20000c0;
            *(uint32_u *)&local_998[368] = 1;
            *(uint32_u *)&local_808[568] = 384;
            v52 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_e38));
            v52->f0x1f_8 = (v52->f0x1f_8 & 0xf8) | 6;
            v52->f0x8_64 = sub_1452b3730(384);
            sub_140ea2430(((struct s_1407f7ed0_32 *)(local_e38)), v14, 0);
            v53 = sub_1400d0610(((struct s_140095710_0 *)(local_e38)), 0);
            *(uint64_u *)&local_808[48] = 128;
            *(uint32_u *)&local_998[388] = 0;
            v54 = *(uint64_u *)&local_998[392];
            if (__builtin_expect(!!((uint64_t)local_808 != v54 && v54 != 0), 0)) {
                sub_144d9c130(v54);
            }
            *(uint32_u *)&local_998[384] = 6;
            *(uint64_u *)&local_998[392] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_e38)));
            if ((uint8_t)v53 == 0) {
                v13 = *(uint32_u *)&local_f88[148];
                goto continue_b32;
            }
        } else {
            if (v14->f0xc0_16 == 12 || v14->f0xc2_16 == 12) goto continue_b32;
            if ((uint8_t)sub_144e3f9a0(v14->f0x9c_32) == 0) goto continue_b32;
        }
        return 11;
    continue_b32:
        v12 = v12 + 1;
    } while (v12 != 6);
    return 76;
}

int32_t sub_14075d800(struct s_14075d800_0 *a1, struct s_14075d800_1 *a2)
{
    struct s_14075e240_0 *v1;
    uint32_t v2, v8, v11, v16, v36;
    uint64_t v3, v13, v15, v17, v18;
    uint8_t v4;
    uint128_t v5, v7, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35;
    void *v6, *v10, *v38;
    uint16_t v9;
    v256_t v12;
    struct s_14075d800_32 *v14;
    struct s_1450cb0e0_0 *v37;
    uint8_t local_360[5];
    uint8_t local_358[16];
    uint128_t local_348;
    uint8_t local_338[80];
    uint8_t local_2e4[29];
    uint8_t local_2b4[168];
    uint8_t local_208[184];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[60];
    uint8_t local_c8[32];
    uint8_t local_a8[32];

    v1 = (struct s_14075e240_0 *)sub_140b908e0(a1->f0x94_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0xffffffff;
    } else {
        sub_14075e240(v1, 0);
        v3 = VCALL(a1, 16)(a1);
        v4 = 1;
        if ((uint8_t)v3 == 0) {
            if ((uint8_t)sub_140759d80(a1) == 0 && a2->f0x8_8 == 0) {
                v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 24))(a1);
            }
        }
        ((void (*)(FD_ANYARGS))sub_14075df30)(a1,   &v5);
        *(uint32_u *)local_360 = v5;
        *(uint8_t *)&local_360[4] = v4;
        if (__builtin_expect(!!(a1->f0xa9_8 == 1), 0)) {
            v6 = ((char *)((void *)a2)) + 40;
            sub_143b5df50(&local_348, a2->f0x30_32);
            v7 = v_fadd32x4(*(uint128_t *)(((char *)((void *)a1)) + 176), local_348);
            ((struct class_14652c0d8 *)((struct class_14652c0d8 *)local_338))->ctor_3();
            *(uint128_t *)&local_2b4[28] = 0;
            *(uint128_u *)&local_2b4[40] = 0;
            *(uint32_u *)&local_2b4[56] = 0x3fffff;
            *(uint8_t *)&local_2b4[60] = 0;
            *(uint64_u *)&local_2b4[68] = 0;
            sub_14075e2f0(((struct s_14075e2f0_0 *)(local_338)), ((struct s_14075e2f0_1 *)(v6)));
            *(uint128_t *)&local_2b4[28] = v7;
            *(ptr_u *)local_a8 = local_360;
            *(uint64_u *)&local_2b4[44] = 0x400000000;
            *(ptr_u *)&local_a8[8] = (void *)sub_143b5dfd0;
            *(ptr_u *)&local_2b4[68] = a1;
            *(ptr_u *)&local_a8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
            v8 = (uint32_t)sub_143b5e050(((struct s_143b5e050_0 *)(local_338)), ((struct s_1400548c0_2 *)(local_a8)));
            if (__builtin_expect(!!(v8 == -1), 0)) {
                sub_14075def0(((struct s_140071fe0_1 *)(a1)), 7);
            } else {
                sub_14075def0(((struct s_140071fe0_1 *)(a1)), 76);
                VCALL(a1, 4)(a1, v8);
            }
            ((struct class_14652c0d8 *)((struct class_14652c0d8 *)local_338))->ctor_2();
            v2 = v8;
        } else {
            v9 = a2->f0x18_16;
            sub_140a87760(((struct s_1404f8150_0 *)(local_108)), v9, 5952, v1);
            v10 = ((char *)((void *)a2)) + 40;
            *(uint8_t *)&local_338[9] = *(uint8_t *)&local_338[9] & 0xfc;
            *(uint32_u *)&local_338[12] = 0x3fffff;
            sub_1451e87f0(((struct s_1401807d0_0 *)(local_2e4)));
            sub_14055fef0(((struct s_14002aae0_0 *)(local_2b4)));
            *(uint64_u *)&local_2b4[28] = 0x1000000000;
            *(uint32_u *)&local_2b4[36] = 0;
            *(uint64_u *)&local_2b4[116] = 0;
            *(uint32_u *)&local_2b4[128] = 0;
            *(uint32_u *)&local_2b4[136] = 0x1ffff;
            *(uint64_u *)&local_2b4[140] = 0;
            *(uint64_u *)&local_2b4[156] = 0;
            *(uint32_u *)&local_2b4[164] = 0x1ffff;
            *(v256_u *)local_208 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_208[32] = 0;
            *(uint64_u *)&local_208[44] = 0x1ffff;
            *(uint32_u *)&local_208[52] = 0x1ffff;
            sub_14087f790(((struct s_14087f790_0 *)(local_338)));
            v11 = *(uint32_u *)&local_108[16];
            v12 = *(v256_u *)&local_108[20];
            *(uint128_t *)&local_208[64] = *(uint128_t *)local_108;
            *(uint32_u *)&local_208[80] = v11;
            v13 = *(uint64_u *)&local_108[52];
            *(v256_u *)&local_208[84] = v12;
            *(uint64_u *)&local_208[116] = v13;
            *(ptr_u *)&local_208[128] = v10;
            *(uint32_u *)&local_208[136] = 0;
            *(uint16_u *)&local_208[140] = 1;
            *(uint32_u *)&local_208[144] = 0;
            *(uint8_t *)&local_208[148] = 0;
            *(uint64_u *)&local_208[152] = 0;
            *(uint32_u *)&local_208[159] = 0;
            *(uint64_u *)&local_208[164] = 0x3fc000003f800000;
            *(uint64_u *)&local_208[176] = 0;
            sub_14075e5f0(((struct s_14075e5f0_0 *)(local_338)), ((struct s_14075e5f0_1 *)(v10)));
            v14 = (struct s_14075d800_32 *)sub_1406df440(v9);
            if (__builtin_expect(!!(v14 == NULL), 0)) {
                ((__regs_t (*)(FD_ANYARGS))sub_14075e020)(2, 0,   &v15);
                *(uint16_u *)local_338 = v15;
            } else {
                v16 = v14->f0x38_32;
                if (__builtin_expect(!!((v16 >> 26) & 1), 0)) {
                    ((__regs_t (*)(FD_ANYARGS))sub_14075e020)(3, 0,   &v17);
                    *(uint8_t *)&local_2e4[22] = 1;
                    *(uint16_u *)local_338 = v17;
                } else {
                    ((__regs_t (*)(FD_ANYARGS))sub_14075e020)(2, 0,   &v18);
                    *(uint16_u *)local_338 = v18;
                    if ((v16 >> 21) & 1) {
                        *(uint32_u *)local_2b4 = 1;
                    }
                    if ((v16 >> 22) & 1) {
                        *(uint32_u *)&local_2b4[4] = 1;
                    }
                    if ((v16 >> 23) & 1) {
                        *(uint32_u *)&local_2b4[8] = 1;
                    }
                }
            }
            *(uint8_t *)&local_338[8] = 16;
            ((uint128_t (*)(FD_ANYARGS))sub_14075e430)(local_108,   &v19);
            sub_1404f8150(((struct s_1404f8150_0 *)(local_108)), ((struct s_1401a1ca0_37 *)(local_358)));
            v20 = (uint32_t)v19;
            v21 = (uint128_t)as_u32(as_f32((uint32_t)v19) * 0.63661975f);
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v23 = (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v24 = v_ftosi_rtz32x4(v_fadd32x4(v22, v23));
            v25 = v_sitof32x4(v24);
            v26 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v20, v20, 0, 0, 0, 0)));
            v27 = v_fmul32x4(v26, v26);
            v28 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
            v29 = v24 & u128(0x100000001, 0x100000001);
            v30 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v31 = v_select32x4(v_eq32x4(v29, 0), v28, v30);
            v32 = v_select32x4(v_sub32x4(0, v29), v28, v30);
            v33 = v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
            v34 = v_select32x4(v_eq32x4(v_sub32x4(v24, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
            *(uint128_t *)&local_338[16] = v_shuffle32x4(v_shuffle32x4(0, v34, 4, 1, 2, 3), v33, 0, 4, 1, 5);
            v35 = *(uint128_t *)local_358;
            *(uint128_t *)&local_338[32] = v_shuffle32x4(v_shuffle32x4(0, v33 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v34, 0, 4, 1, 5);
            *(uint64_u *)&local_338[48] = 0;
            *(uint64_u *)&local_338[56] = 0x3f8000003f800000;
            *(uint128_t *)&local_338[64] = v35;
            *(uint8_t *)&local_2e4[13] = 1;
            *(uint8_t *)&local_2e4[26] = (uint8_t)sub_1452dd820(v1) ^ 1;
            *(uint32_u *)&local_208[136] = 0;
            *(uint8_t *)&local_208[141] = 0;
            *(uint32_u *)&local_208[144] = 2;
            *(uint8_t *)&local_208[148] = 0;
            *(ptr_u *)&local_208[176] = a1;
            *(uint32_u *)&local_2b4[12] = (uint32_t)sub_14075e0f0(v1);
            sub_14075dfe0(local_358, v9);
            *(uint32_u *)&local_2b4[116] = *(uint32_u *)local_358;
            *(uint8_t *)&local_2e4[28] = (uint8_t)sub_1453b7e10(v1);
            *(ptr_u *)local_c8 = local_360;
            *(ptr_u *)&local_c8[8] = (void *)sub_143b5dfd0;
            *(ptr_u *)&local_c8[16] = (void *)sub_1401167b0;
            *(v256_u *)local_128 = v256(0, 0, 0, 0);
            *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
            *(v256_u *)local_148 = v256(0, 0, 0, 0);
            v36 = (uint32_t)sub_14075e9b0(((struct s_1404f7c50_0 *)(local_338)), ((struct s_1400548c0_2 *)(local_148)), ((struct s_1400548c0_2 *)(local_128)), ((struct s_1400548c0_2 *)(local_c8)));
            if (v36 == -1) {
                sub_14075def0(((struct s_140071fe0_1 *)(a1)), 7);
            } else {
                sub_14075def0(((struct s_140071fe0_1 *)(a1)), 76);
                VCALL(a1, 4)(a1, v36);
                sub_14075e1a0(a1, a2);
            }
            v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_208));
            if (v37 != NULL) {
                sub_1450cb0e0(v37, local_208);
            }
            *(uint64_u *)local_208 = 0;
            v38 = *(ptr_u *)&local_2b4[140];
            if (__builtin_expect(!!(v38 != NULL), 1)) {
                VCALL(v38, 2)(v38);
                v2 = v36;
            } else {
                v2 = v36;
            }
        }
    }
    return v2;
}

void sub_14075def0(struct s_14075def0_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!((uint32_t)a2 == 39), 0)) {
        a1->f0x78_32 = *(uint32_u *)&g_14abbef44;
        sub_14075ad50(a1, 0);
        a2 = (uint32_t)a2;
    }
    a1->f0x68_32 = a2;
    return;
}

void sub_14075df30(struct s_14075df30_0 *a1)
{
    uint64_t v1;
    struct s_14075df30_32 *v2;

    v1 = VCALL(a1, 24)(a1);
    v2 = (struct s_14075df30_32 *)a1->f0x60_64;
    sub_14075df80(((void *)(v2->f0x18_64)), v2->f0x74_32);
    return;
}

int8_t sub_14075df70(void *a1, uint16_t a2)
{
    return sub_144decbb0(a1, a2, 1);
}

void sub_14075df80(void *a1, uint32_t a2)
{
    if (a1 != NULL) {
        sub_14075dfc0(((struct s_14075dfc0_0 *)(*(uint64_u *)(*(uint64_u *)a1 + 8)))); return;
    }
    (void)(sub_14031a8f0(a2) == 0);
    return;
}

float sub_14075dfc0(struct s_14075dfc0_0 *a1)
{
    float v1;
    uint32_t v2;

    v1 = a1->f0x3c_f32;
    if (v1 >= 0.0f) {
        v2 = as_u32(v1);
    } else {
        v2 = *(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 24) + 28);
    }
    return as_f32(v2);
}

void sub_14075dfe0(void *a1, uint16_t a2)
{
    struct s_14075dfe0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14075dfe0_32 *)sub_144f1b9b0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xa8d9022d)   == 0) {
        v2 = 0;
    } else {
        v2 = v1->f0x170_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}

__regs_t sub_14075e020(uint64_t a1, struct s_14075e170_0 *a2)
{
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v3, v4;

    if (__builtin_expect(!!((uint32_t)a1 != 2), 0)) {
        v1 = (uint32_t)a1;
        v2 = *(int32_u *)(g_146759e1c + (v1 << 2)) + (uint64_t)g_146759e1c;
        switch (v1) {
        case 0: case 3:
            return __regs(  (v2 & 0xffffffffffff0000) | 5,   xmm0);
        case 1:
            ((int8_t (*)(FD_ANYARGS))sub_14075e170)(a2,   &v3);
            return __regs(  ((uint64_t)(uint8_t)v3 << 2) + 1,   xmm0);
        case 2:
            __trap("bp");
        case 4:
            ((void (*)(FD_ANYARGS))sub_14075e150)(  &v4);
            break;
        default:
            __indirect_jump(__undef64(),   v2,   a1,   a2,   g_146759e1c,   r9,   r10,   r11);
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_14075e070)(  &v4);
    }
    return __regs(  ((uint64_t)((uint8_t)v4 ^ 1) << 1) + 3,   xmm0);
}

void sub_14075e070(void)
{
    if (*(uint8_t *)(*(uint64_u *)&g_14926abd0 + 36) != 1) {
        return;
    }
    return;
}

int8_t class_14652c220::vf4(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = this->f0x54_32;
    if (__builtin_expect(!!(v1 == this->f0x50_32), 0)) {
        if (v1 == -1) {
            v2 = 0xffffffff;
        } else {
            sub_141cb3580(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 80)), v1 + 1);
            v2 = this->f0x54_32;
        }
    } else {
        v2 = v1;
    }
    v3 = (void *)this->f0x58_64;
    this->f0x54_32 = v2 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 2)) = a2;
    return 1;
}

int32_t sub_14075e0f0(void *a1)
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2;
    struct s_14075e0f0_32 *v4;
    void *v7;

    v1 = *(uint32_u *)(((char *)(a1)) + 72);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(a1)) + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x28000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6b8));
    v5 = v3 & 0x7fff;
    if (__builtin_expect(!!((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0), 0)) {
        v6 = 0;
    } else {
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v6 = *(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 20);
        }
    }
    return v6;
}

void sub_14075e150(void)
{
    if (*(uint8_t *)(*(uint64_u *)&g_14926abd0 + 36) != 1) {
        return;
    }
    return;
}

int8_t sub_14075e170(struct s_14075e170_0 *a1)
{
    uint8_t v1;
    struct s_14075e170_32 *v2;

    v1 = 1;
    if (a1 == NULL) {
        return v1;
    }
    if (__builtin_expect(!!(a1->f0x111_8 == 0), 1)) {
        v2 = (struct s_14075e170_32 *)a1->f0x180_64;
        if (__builtin_expect(!!(v2 == NULL || v2->f0xd9_8 == 0), 1)) {
            return v1;
        }
    }
    return 0;
}

void sub_14075e1a0(struct s_14075e1a0_0 *a1, struct s_14075e1a0_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    v1 = a2->f0x10_64;
    v2 = a1->f0xd4_32;
    v3 = (void *)a1->f0xd8_64;
    if (__builtin_expect(!!(sub_14075ac70(v2, v3, ((void *)(v1))) != 0 || v2 == a1->f0xd0_32), 0)) {
        return;
    }
    a1->f0xd4_32 = v2 + 1;
    v4 = (uint64_t)v2 * 168 + (uint64_t)v3;
    if (v3 != NULL) {
        ((struct class_14652c0d8 *)((struct class_14652c0d8 *)(v4 + 16)))->ctor_3();
    }
    *(uint64_u *)v4 = v1;
    *(uint16_u *)(v4 + 8) = a2->f0x18_16;
    sub_14075e2f0(((struct s_14075e2f0_0 *)(v4 + 16)), ((struct s_14075e2f0_1 *)(((char *)((void *)a2)) + 40))); return;
}

void sub_14075e240(struct s_14075e240_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v6;
    struct s_14075e240_32 *v2;
    uint64_t v3;
    struct s_14075e240_33 *v5;
    bool v7;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(((char *)((void *)a1)) + (v3 << 2) + 40);
            if (__builtin_expect(!!((v4 & 0x3f8000) == 0xc0000), 0)) {
                v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f750));
                v6 = v4 & 0x7fff;
                v2 = (struct s_14075e240_32 *)((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) == 0 ? v6 * v5->f0x8_32 + v5->f0x0_64 : 0);
                break;
            }
            v3 = v3 + 1;
            if (__builtin_expect(!!(v1 == v3), 1)) {
                v2 = NULL;
                break;
            }
        }
    }
    v7 = (uint32_t)a2 != 0;
    if (__builtin_expect(!!(!v7 && v2 == NULL), 1)) {
        return;
    }
    a1->f0x70_32 = (a1->f0x70_32 & 0xffffffbf) | ((uint32_t)v7 << 6);
    if (v2 == NULL) {
        v2 = (struct s_14075e240_32 *)sub_1433e66e0(a1);
        if (v2 == NULL) {
            return;
        }
        a2 = (uint32_t)a2;
    }
    v2->f0x18_32 = a2;
    if ((uint32_t)a2 != 0) {
        a2 = *(uint32_u *)&g_14abbef40;
    }
    v2->f0x14_32 = a2;
    return;
}

struct s_14075e2f0_0 *sub_14075e2f0(struct s_14075e2f0_0 *a1, struct s_14075e2f0_1 *a2)
{
    uint32_t v1;
    uint8_t v2;

    sub_14075e3e0(((struct s_14075e3e0_0 *)(a1)));
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x10_64 = a2->f0x10_64;
    if (__builtin_expect(!!((void *)a1 == a2), 0)) {
        a1->f0x30_8 = a2->f0x30_8;
        a1->f0x28_32 = a2->f0x28_32;
        a1->f0x2c_32 = a2->f0x2c_32;
    } else {
        sub_14075b210(((struct s_14075b210_0 *)(((char *)((void *)a1)) + 24)), ((struct class_14652c220 *)(a2->f0x20_64)));
        a1->f0x30_8 = a2->f0x30_8;
        a1->f0x28_32 = a2->f0x28_32;
        a1->f0x2c_32 = a2->f0x2c_32;
        a1->f0x44_32 = 0;
        v1 = a2->f0x44_32;
        if (v1 != 0) {
            if (a1->f0x40_32 < v1) {
                a1->f0x40_32 = v1;
            }
            if (v1 != 1) {
                memcpy(((char *)((void *)a1)) + 72, ((char *)((void *)a2)) + 72, (uint64_t)v1 << 2);
            } else {
                a1->f0x48_32 = a2->f0x48_32;
            }
            a1->f0x44_32 = v1;
        }
    }
    a1->f0x8c_32 = a2->f0x8c_32;
    a1->f0x88_8 = 0;
    a1->f0x31_8 = a2->f0x31_8;
    a1->f0x32_8 = a2->f0x32_8;
    a1->f0x38_64 = a2->f0x38_64;
    v2 = a2->f0x88_8;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_143b5d820(a1, v2);
    }
    return a1;
}

void sub_14075e3e0(struct s_14075e3e0_0 *a1)
{
    sub_1452d5720(a1);
    a1->f0x8_64 = 0x3fffff;
    a1->f0x10_64 = 0;
    sub_14075b210(((struct s_14075b210_0 *)(((char *)((void *)a1)) + 24)), 0);
    a1->f0x38_64 = 0;
    a1->f0x44_32 = 0;
    a1->f0x8c_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x2f_32 = 0;
    return;
}

uint128_t sub_14075e430(struct s_14075e430_0 *a1)
{
    uint32_t v1, v3, v6, v7, v12, v14, v15, v16;
    bool v2;
    uint64_t v4;
    struct s_14075e430_33 *v5;
    void *v8, *v9, *v17;
    uint128_t v10;
    float v11;
    struct s_14075e430_32 *v13;

    v1 = a1->f0x34_32;
    v2 = v1 == 2;
    if (v1 > 1) {
        if (!v2) {
            return a1->f0x30_32;
        }
        v3 = a1->f0x14_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return a1->f0x30_32;
        }
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            return a1->f0x30_32;
        }
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
            v7 = v5->f0x30_32;
            if ((v6 & v7) == v7) {
                v8 = (void *)v5->f0x0_64;
                if (v8 != NULL) {
                    v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
                    v10 = atan2f(*(uint32_u *)(((char *)(v9)) + 68), *(uint32_u *)(((char *)(v9)) + 84));
                    v11 = as_f32((uint32_t)v10) + a1->f0x30_f32;
                    return v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11 + 3.1415927f), insert128(v10, as_u32(v11), 0, 32), insert128(v10, as_u32(v11 + 6.2831855f), 0, 32)), insert128(v10, as_u32(v11 + -6.2831855f), 0, 32));
                }
            }
        }
    } else {
        v12 = a1->f0x10_32;
        if (v12 == 0x1ffff) {
            return a1->f0x30_32;
        }
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v14 = v12 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((v12 ^ v15) <= 0x1ffff) {
            v16 = v13->f0x30_32;
            if ((v15 & v16) == v16) {
                v17 = (void *)v13->f0x0_64;
                if (v17 != NULL) {
                    return ((uint128_t)(sub_14075e560(((struct s_140090fb0_0 *)(((char *)(v17)) + v14 * v13->f0x8_32)))).reg[0]);
                }
            }
        }
    }
    return a1->f0x30_32;
}

__regs_t sub_14075e560(struct s_14075e560_0 *a1)
{
    uint128_t v1, v3;
    struct s_14075e560_32 *v2;
    float v4;

    ((uint128_t (*)(FD_ANYARGS))sub_145456fd0)(a1->f0xc_32,   &v1);
    v2 = (struct s_14075e560_32 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        ((float (*)(FD_ANYARGS))atan2f)(v2->f0x44_32, v2->f0x54_32,   &v3);
        v4 = as_f32((uint32_t)v3) + as_f32((uint32_t)v1);
        v1 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + 3.1415927f), insert128(v3, as_u32(v4), 0, 32), insert128(v3, as_u32(v4 + 6.2831855f), 0, 32)), insert128(v3, as_u32(v4 + -6.2831855f), 0, 32));
        v2 = (struct s_14075e560_32 *)__clobbered_rax;
    }
    return __regs(  (uint64_t)v2,   v1);
}

void sub_14075e5f0(struct s_14075e5f0_0 *a1, struct s_14075e5f0_1 *a2)
{
    uint32_t v1, v2, v3, v6, v7;
    struct s_14075e5f0_32 *v4;
    uint64_t v5;
    uint32_t local_ac;
    uint8_t local_a8[120];

    v1 = a2->f0x8_32;
    a1->f0xc_32 = v1;
    a1->f0x98_64 = a2->f0x10_64;
    v2 = a2->f0x28_32;
    a1->f0xa0_32 = v2;
    if ((uint64_t)a2 + 64 != (uint64_t)&a1->f0xa4_32) {
        a1->f0xa8_32 = 0;
        v3 = a2->f0x44_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            if (a1->f0xa4_32 < v3) {
                a1->f0xa4_32 = v3;
            }
            if (__builtin_expect(!!(v3 != 1), 1)) {
                memcpy(((char *)((void *)a1)) + 172, ((char *)((void *)a2)) + 72, (uint64_t)v3 << 2);
            } else {
                a1->f0xac_32 = a2->f0x48_32;
            }
            a1->f0xa8_32 = v3;
        }
    }
    sub_14075e8d0(((struct s_140006c10_32 *)(a2->f0x10_64)), a2->f0x8c_32, local_a8);
    if (*(uint32_u *)local_a8 == 0) {
        v4 = (struct s_14075e5f0_32 *)sub_1401a3430(v2);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            *(uint128_t *)local_a8 = 0;
            *(uint64_u *)&local_a8[16] = 0;
            *(uint32_u *)&local_a8[24] = 0xffffffff;
            *(uint64_u *)&local_a8[72] = 0;
            *(uint32_u *)&local_a8[80] = 0;
            *(v256_u *)&local_a8[28] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_a8[60] = 0;
            *(uint64_u *)&local_a8[88] = 0;
            *(uint8_t *)&local_a8[96] = 0;
            *(uint32_u *)&local_a8[97] = 1;
            *(uint128_u *)&local_a8[104] = 0;
            v5 = ((uint64_t)(sub_142079bf0(((struct s_1402720a0_2 *)(v4)), v1, ((struct s_1401a35e0_2 *)(local_a8)))));
            if (__builtin_expect(!!(v5 != 0), 0)) {
                sub_140fb5800(((struct s_140006c10_32 *)(*(uint64_u *)v5)), &local_ac);
                v6 = local_ac;
                if (v6 != 0) {
                    if (a2->f0x32_8 != 1) {
                        sub_14075e940(((struct s_1405e81e0_0 *)(local_a8)), a1->f0xc_32, v6);
                    } else {
                        sub_1427a73e0(local_a8, v4->f0x0_64, v6);
                        v7 = *(uint32_u *)local_a8;
                        if (v7 == 0) {
                            sub_14075e940(((struct s_1405e81e0_0 *)(local_a8)), a1->f0xc_32, v6);
                        } else {
                            sub_142794850(((struct s_1402150f0_33 *)(local_a8)), a1->f0xc_32, v6, v7);
                        }
                    }
                    a1->f0x54_64 = *(uint64_u *)local_a8;
                    a1->f0x5c_32 = *(uint32_u *)&local_a8[8];
                }
            }
        }
    }
    if (a1->f0x54_32 == 0) {
        sub_14075e7c0(a2, ((struct s_14001b020_1 *)(local_a8)));
        a1->f0x5c_32 = *(uint32_u *)&local_a8[8];
        a1->f0x54_64 = *(uint64_u *)local_a8;
    }
    return;
}

void sub_14075e7c0(struct s_14075e7c0_0 *a1, struct s_14075e7c0_1 *a2)
{
    uint32_t v1, v2, v3, v9, v10, v11;
    uint64_t v4, v5, v6, v7, v8, v12;
    uint8_t local_50[12];
    uint8_t local_40[9];
    uint32_t local_30;
    uint8_t local_2c[12];

    sub_14075e8d0(((struct s_140006c10_32 *)(a1->f0x10_64)), a1->f0x8c_32, &local_30);
    v1 = local_30;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        if (a1->f0x32_8 == 1) {
            sub_14075e8f0(local_40, a1->f0x8_32, v1);
            v2 = *(uint32_u *)local_40;
            if (__builtin_expect(!!(v2 != 0), 0)) {
                v3 = v1;
                v4 = v2;
                sub_142794850(((struct s_1402150f0_33 *)(a2)), a1->f0x8_32, v3, v4);
                return;
            }
        }
        sub_14075e940(((struct s_1405e81e0_0 *)(a2)), a1->f0x8_32, v1); return;
    }
    sub_1451e87f0(((struct s_1401807d0_0 *)(local_50)));
    if (__builtin_expect(!!(a1->f0x44_32 != 0), 0)) {
        *(ptr_u *)local_40 = ((char *)((void *)a1)) + 64;
        *(uint8_t *)&local_40[8] = 0;
        v5 = (uint64_t)local_2c;
        v6 = a1->f0x8_32;
        v7 = (uint64_t)local_40;
        v8 = (uint64_t)local_2c;
    } else {
        v5 = (uint64_t)local_40;
        v6 = a1->f0x8_32;
        v7 = 0;
        v8 = (uint64_t)local_40;
    }
    sub_14075f0e0(((struct s_1401807d0_0 *)(v5)), v6, ((struct s_14075f0e0_2 *)(v7)));
    v9 = *(uint32_u *)(v8 + 8);
    *(uint64_u *)local_50 = *(uint64_u *)v8;
    *(uint32_u *)&local_50[8] = v9;
    v10 = *(uint32_u *)local_50;
    if (v10 != 0 && a1->f0x32_8 == 1) {
        sub_14075e8f0(local_40, a1->f0x8_32, v10);
        v11 = *(uint32_u *)local_40;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v3 = v10;
            v4 = v11;
            sub_142794850(((struct s_1402150f0_33 *)(a2)), a1->f0x8_32, v3, v4);
            return;
        }
    }
    v12 = *(uint64_u *)local_50;
    a2->f0x8_32 = *(uint32_u *)&local_50[8];
    a2->f0x0_64 = v12;
    return;
}

void sub_14075e8d0(struct s_14075e8d0_0 *a1, uint64_t a2, void *a3)
{
    if ((uint32_t)a2 == 0) {
        if (a1 == NULL) {
            a2 = 0;
        } else {
            a2 = a1->f0xc_32;
        }
    }
    *(uint32_u *)a3 = a2;
    return;
}

void sub_14075e8f0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_14075e8f0_32 *v1;

    v1 = (struct s_14075e8f0_32 *)sub_144e929d0(a2);
    if (v1 == NULL || (v1->f0x99_8 & 7) != 6) {
        *(uint32_u *)a1 = 0;
        return;
    }
    sub_1427a73e0(a1, v1->f0x60_64, a3); return;
}

struct s_14075e940_0 *sub_14075e940(struct s_14075e940_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14075e940_32 *v1;

    a1->f0x0_32 = a3;
    a1->f0x4_64 = 0xff03000000000000;
    if (((a3 == 0) | ((~a2 & 0x3fffff) == 0)) != 1) {
        v1 = (struct s_14075e940_32 *)sub_144e929d0(a2);
        if (v1 != NULL) {
            sub_142794750(a1, v1->f0x264_32, v1->f0x60_64);
            sub_1407a0e70(((struct s_1401807d0_0 *)(a1)));
            return a1;
        }
    }
    sub_1451e8820(((struct s_1401807d0_0 *)(a1)));
    return a1;
}

int32_t sub_14075e9b0(struct s_14075e9b0_0 *a1, struct s_14075e9b0_1 *a2, struct s_14075e9b0_2 *a3, struct s_14075e9b0_3 *a4)
{
    uint32_t v1, v7, v10, v12, v14, v37;
    struct s_14075e9b0_32 *v2;
    struct s_14075e9b0_33 *v3;
    bool v4;
    uint8_t v5, v34;
    uint64_t v6, v9, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v30, v31, v32, v35, v36,
        v38, v40, v42, v43, v44, v45;
    uint16_t v8;
    struct s_14075e9b0_35 *v11;
    struct s_1450caf90_0 *v13;
    void *v20, *v29;
    struct s_1450caf90_0 *v28;
    struct s_1450caf90_0 *v33;
    struct s_1452e2b10_0 *v39;
    struct s_1452e2b10_0 *v41;
    struct s_1452e2b10_0 *v46;
    uint8_t local_401;
    uint64_t local_400;
    uint16_t local_3f8;
    uint64_t local_3f0;
    uint8_t local_3e8[32];
    uint8_t local_3c8[32];
    uint8_t local_3a8[32];
    uint8_t local_371[73];
    uint8_t local_319[73];
    uint8_t local_2c1[73];
    uint8_t local_278[66];
    uint64_t local_230;
    uint8_t local_228[88];
    uint8_t local_1c8[32];
    uint8_t local_1a8[74];
    uint8_t local_158[48];
    uint8_t local_128[88];
    uint32_t local_c0;
    uint8_t local_b8[88];
    uint8_t local_60[32];

    if ((uint8_t)sub_1420ccde0(a1->f0x180_32) == 0) {
        return 0xffffffff;
    }
    *(uint128_t *)local_1c8 = 0;
    *(uint64_u *)&local_1c8[16] = 0;
    *(uint32_u *)&local_1c8[20] = 0xfffcffff;
    *(uint32_u *)&local_1c8[24] = 0;
    *(uint8_t *)&local_1c8[28] = 0;
    if ((uint8_t)sub_143b5e960(a1, ((struct s_143b5e960_1 *)(local_1c8))) == 0) {
        sub_1420cce70(a1->f0x180_32);
        sub_142079a90(((struct s_14040ca90_36 *)(a1)));
        v1 = 0xffffffff;
    } else {
        v2 = (struct s_14075e9b0_32 *)a1->f0x1b0_64;
        v3 = (struct s_14075e9b0_33 *)v2->f0x20_64;
        v4 = v3 == NULL;
        if (v4) {
            v5 = 1;
        } else {
            v6 = sub_1452e9cd0(((void *)(*(uint64_u *)(v3->f0x60_64 + 24))));
            v5 = (uint32_t)v6 != 3;
        }
        v7 = v4 ? 144 : ((uint32_t)v5 << 5) | 0x90;
        v8 = v4 ? 144 : (*(uint8_t *)&g_149283b51 == 0 ? v7 : v7 + 64);
        v9 = ((uint64_t)(sub_144f91750(a1->f0x180_32)));
        if (v9 == 0) {
            v10 = 0x1ffff;
        } else {
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
            v12 = (uint32_t)((v9 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
        }
        v13 = (struct s_1450caf90_0 *)a1->f0x1e0_64;
        local_3f0 = (uint64_t)v13;
        if (v13 != NULL) {
            local_3f8 = (uint16_t)sub_1450caf90(v13, &local_3f0);
        }
        v14 = a1->f0x1c0_32;
        v15 = a2->f0x0_64;
        local_401 = a1->f0x1bc_8;
        if (__builtin_expect(!!(v15 == 0), 1)) {
            v16 = a2->f0x8_64;
            if (v16 == 0) {
                *(uint128_u *)&local_319[49] = 0;
                *(uint64_u *)&local_319[65] = 0;
            } else {
                *(uint64_u *)((uint64_t)local_319 & 0xfffffffffffffff0) = v16;
                *(ptr_u *)&local_319[49] = (void *)sub_142e7e900;
                *(ptr_u *)&local_319[57] = (void *)sub_145220e00;
                *(uint64_u *)&local_319[65] = 0;
            }
        } else {
            ((fn_t)a2->f0x10_64)((uint64_t)local_319 & 0xfffffffffffffff0, v15);
            *(uint128_u *)&local_319[49] = *(uint128_u *)&a2->f0x8_64;
            *(uint64_u *)&local_319[65] = a2->f0x18_64;
        }
        v17 = a3->f0x0_64;
        if (v17 == 0) {
            v18 = a3->f0x8_64;
            if (v18 == 0) {
                *(uint128_u *)&local_371[49] = 0;
                *(uint64_u *)&local_371[65] = 0;
            } else {
                *(uint64_u *)((uint64_t)local_371 & 0xfffffffffffffff0) = v18;
                *(ptr_u *)&local_371[57] = (void *)sub_145220e00;
                *(ptr_u *)&local_371[49] = (void *)sub_1406127e0;
                *(uint64_u *)&local_371[65] = 0;
            }
        } else {
            ((fn_t)a3->f0x10_64)((uint64_t)local_371 & 0xfffffffffffffff0, v17);
            *(uint128_u *)&local_371[49] = *(uint128_u *)&a3->f0x8_64;
            *(uint64_u *)&local_371[65] = a3->f0x18_64;
        }
        v19 = a4->f0x0_64;
        v20 = ((char *)((void *)a1)) + 368;
        if (v19 == 0) {
            v21 = a4->f0x8_64;
            if (v21 == 0) {
                *(uint64_u *)&local_2c1[65] = 0;
                *(uint128_u *)&local_2c1[49] = 0;
                local_c0 = v10;
                *(v256_u *)local_3a8 = v256(0, 0, 0, 0);
                v22 = 0;
                v23 = 0;
                v24 = 0;
                v25 = (uint64_t)local_b8;
            } else {
                v26 = (uint64_t)local_2c1 & 0xfffffffffffffff0;
                *(uint64_u *)v26 = v21;
                *(ptr_u *)&local_2c1[57] = (void *)sub_145220e00;
                *(ptr_u *)&local_2c1[49] = (void *)sub_1406127e0;
                *(uint64_u *)&local_2c1[65] = 0;
                *(v256_u *)local_3a8 = v256(0, 0, 0, 0);
                local_c0 = v10;
                v25 = (uint64_t)local_b8;
                v23 = (uint64_t)sub_145220e00;
                ((fn_t)v23)((v25 + 15) & 0xfffffffffffffff0, v26);
                v22 = *(uint64_u *)&local_2c1[49];
                v24 = *(uint64_u *)&local_2c1[65];
            }
        } else {
            local_400 = (uint64_t)v20;
            v27 = (uint64_t)local_2c1 & 0xfffffffffffffff0;
            ((fn_t)a4->f0x10_64)(v27, v19);
            v22 = a4->f0x8_64;
            *(uint64_u *)&local_2c1[49] = v22;
            v23 = a4->f0x10_64;
            *(uint64_u *)&local_2c1[57] = v23;
            v24 = a4->f0x18_64;
            *(v256_u *)local_3a8 = v256(0, 0, 0, 0);
            local_c0 = v10;
            *(uint64_u *)&local_2c1[65] = v24;
            if (v23 == 0) {
                v20 = (void *)local_400;
                v25 = (uint64_t)local_b8;
            } else {
                v25 = (uint64_t)local_b8;
                v20 = (void *)local_400;
                ((fn_t)v23)((v25 + 15) & 0xfffffffffffffff0, v27);
                v22 = *(uint64_u *)&local_2c1[49];
                v24 = *(uint64_u *)&local_2c1[65];
            }
        }
        *(uint64_u *)&local_b8[64] = v22;
        *(uint64_u *)&local_b8[72] = v23;
        *(uint64_u *)&local_b8[80] = v24;
        *(ptr_u *)local_3c8 = &local_c0;
        *(ptr_u *)&local_3c8[8] = (void *)sub_143b5f150;
        *(ptr_u *)&local_3c8[16] = (void *)sub_143b5f1b0;
        *(ptr_u *)&local_3c8[24] = (void *)sub_143b5f200;
        v28 = (struct s_1450caf90_0 *)local_3f0;
        *(uint128_t *)local_278 = *(uint128_t *)v20;
        *(uint32_u *)&local_278[16] = a1->f0x180_32;
        *(uint64_u *)&local_278[52] = a1->f0x1a4_64;
        v29 = ((char *)((void *)a1)) + 388;
        *(v256_u *)&local_278[20] = *(v256_u *)v29;
        local_230 = (uint64_t)v28;
        if (v28 != NULL) {
            *(uint16_u *)&local_278[64] = (uint16_t)sub_1450caf90(v28, &local_230);
        }
        v30 = *(uint64_u *)&local_371[57];
        if (v30 != 0) {
            ((fn_t)v30)(local_228, (uint64_t)local_371 & 0xfffffffffffffff0);
        }
        v31 = *(uint64_u *)&local_371[49];
        v32 = *(uint64_u *)&local_371[65];
        *(ptr_u *)local_3e8 = local_278;
        *(uint64_u *)&local_228[64] = v31;
        *(uint64_u *)&local_228[72] = v30;
        *(uint64_u *)&local_228[80] = v32;
        *(ptr_u *)&local_3e8[8] = (void *)sub_143b5f220;
        *(ptr_u *)&local_3e8[16] = (void *)sub_143b5f280;
        *(ptr_u *)&local_3e8[24] = (void *)sub_143b5f320;
        v33 = (struct s_1450caf90_0 *)local_3f0;
        *(uint128_t *)local_1a8 = *(uint128_t *)v20;
        *(uint32_u *)&local_1a8[16] = a1->f0x180_32;
        *(uint64_u *)&local_1a8[52] = a1->f0x1a4_64;
        v34 = local_401;
        *(uint32_u *)&local_1a8[64] = v14;
        *(v256_u *)&local_1a8[20] = *(v256_u *)v29;
        *(uint8_t *)&local_1a8[68] = v34;
        *(ptr_u *)local_158 = v33;
        if (v33 != NULL) {
            *(uint16_u *)&local_1a8[72] = (uint16_t)sub_1450caf90(v33, local_158);
        }
        v35 = *(uint64_u *)&local_319[57];
        *(v256_u *)&local_158[16] = *(v256_u *)local_1c8;
        if (v35 != 0) {
            ((fn_t)v35)(local_128, (uint64_t)local_319 & 0xfffffffffffffff0);
        }
        v36 = *(uint64_u *)&local_319[65];
        *(uint64_u *)&local_128[64] = *(uint64_u *)&local_319[49];
        *(uint64_u *)&local_128[72] = v35;
        *(uint64_u *)&local_128[80] = v36;
        *(ptr_u *)local_60 = local_1a8;
        *(ptr_u *)&local_60[8] = (void *)sub_143b5f360;
        *(ptr_u *)&local_60[16] = (void *)sub_143b5f460;
        *(ptr_u *)&local_60[24] = (void *)sub_143b5f520;
        v37 = (uint32_t)sub_140c4ff40(local_60, local_3e8, local_3c8, ((struct s_140c4ff40_3 *)(a1)), v8, ((uint64_t)(local_3a8)));
        v38 = *(uint64_u *)&local_128[80];
        if (v38 != 0) {
            ((fn_t)v38)(local_128);
        }
        v39 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_158));
        if (v39 != NULL) {
            sub_1452e2b10(v39, *(uint16_u *)&local_1a8[72]);
        }
        v40 = *(uint64_u *)&local_228[80];
        if (v40 != 0) {
            ((fn_t)v40)(local_228);
        }
        v41 = (struct s_1452e2b10_0 *)local_230;
        if (v41 != NULL) {
            sub_1452e2b10(v41, *(uint16_u *)&local_278[64]);
        }
        v42 = *(uint64_u *)&local_b8[80];
        if (v42 != 0) {
            ((fn_t)v42)((v25 + 15) & 0xfffffffffffffff0);
        }
        if (v37 == -1) {
            sub_1420cce70(a1->f0x180_32);
            sub_142079a90(((struct s_14040ca90_36 *)(a1)));
        }
        v43 = *(uint64_u *)&local_2c1[65];
        if (v43 != 0) {
            ((fn_t)v43)((uint64_t)local_2c1 & 0xfffffffffffffff0);
        }
        v44 = *(uint64_u *)&local_371[65];
        if (v44 != 0) {
            ((fn_t)v44)((uint64_t)local_371 & 0xfffffffffffffff0);
        }
        v45 = *(uint64_u *)&local_319[65];
        if (v45 != 0) {
            ((fn_t)v45)((uint64_t)local_319 & 0xfffffffffffffff0);
        }
        v46 = (struct s_1452e2b10_0 *)local_3f0;
        if (__builtin_expect(!!(v46 == NULL), 0)) {
            v1 = v37;
        } else {
            sub_1452e2b10(v46, local_3f8);
            v1 = v37;
        }
    }
    return v1;
}

int32_t sub_14075f0b0(struct s_14075f0b0_0 *a1)
{
    struct s_14075f0d0_0 *v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_14075f0d0_0 *)a1->f0x0_64;
    return sub_14075f0d0(v1, a1->f0x60_8);
}

int8_t sub_14075f0d0(struct s_14075f0d0_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        return 1;
    }
    return *(uint8_t *)(a1->f0x8_64 + 73);
}

void sub_14075f0e0(struct s_14075f0e0_0 *a1, uint32_t a2, struct s_14075f0e0_2 *a3)
{
    struct s_14075f0e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14075f0e0_32 *)sub_144e929d0(a2);
    if (v1 == NULL || (v1->f0x99_8 & 7) != 6) {
        a1->f0x8_32 = *(uint32_u *)&g_14aaeb6f4;
        v2 = *(uint64_u *)&g_14aaeb6ec;
        a1->f0x0_64 = v2;
        return;
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        sub_1427aaa60(a1, ((struct s_14075f310_1 *)(v1)), ((struct s_140001550_33 *)(a3->f0x0_64)), a3->f0x8_8); return;
    }
    sub_14075f310(a1, ((struct s_14075f310_1 *)(v1))); return;
}

int32_t sub_14075f150(struct s_14075f150_0 *a1, struct s_14075f150_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v7, v9, v11, v18;
    bool v2, v5, v8, v13, v17;
    uint64_t v6, v27, v28, v33, v34;
    int64_t v10, v12, v14, v15, v16;
    int32_t v19;
    uint128_t v20, v21, v25, v29, v30, v31, v32;
    void *v22, *v23, *v24, *v26;
    uint8_t local_3288[64];
    uint64_t local_3248;
    uint8_t local_1948[6408];

    __chkstk();
    v1 = a1->f0x58_32;
    *(uint64_u *)&local_3288[56] = a4;
    *(uint64_u *)&local_3288[48] = a3;
    v2 = v1 == 0;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = a1->f0x0_32;
        for (;;) {
            if ((v3 & 0x1ff0000) == 0) {
                v4 = atomic_cas32((uint64_t)a1, v3, v3 + 1);
                v5 = v3 == v4;
                if (v3 == v4) break;
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
            } else {
                v6 = v3;
                v7 = atomic_cas32((uint64_t)a1, v3, v3 + 256);
                v8 = v3 == v7;
                if (__builtin_expect(!!(v3 != v7), 1)) {
                    v3 = v8 ? v6 : (uint64_t)v7;
                    continue;
                }
                v9 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
                v10 = a1->f0x8_64;
                v11 = v9;
                while (v11 != 0) {
                    if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                        pause();
                        v10 = a1->f0x8_64;
                    } else {
                        v12 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v13 = v10 == v12;
                        v14 = v13 ? v10 : v12;
                        if (v10 == v14) goto L_b21;
                        v10 = v14;
                    }
                    v11 = v11 - 1;
                }
                v15 = a1->f0x8_64;
                do {
                    local_3248 = v15;
                    for (; v15 <= 4294967295; v15 = local_3248) {
                        if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 8, 1, &local_3248) != 0) goto L_b21;
                    }
                    v16 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v17 = v15 == v16;
                    v15 = v17 ? v15 : v16;
                } while (local_3248 != (uint64_t)v15);
            L_b21:
                v3 = v6;
            }
        }
    }
    v18 = a5;
    v19 = a1->f0x4c_32;
    if (v19 >= 1) {
        v20 = a2->f0x0_32;
        v21 = a2->f0x4_32;
        v22 = (void *)a1->f0x20_64;
        v23 = (void *)a1->f0x30_64;
        v24 = (void *)a1->f0x38_64;
        v25 = *(uint128_t *)*(uint64_u *)&local_3288[48];
        v26 = (void *)a1->f0x18_64;
        v27 = 0;
        do {
            v28 = v27 << 2;
            v29 = v_fsub32x4(*(uint128_t *)(((char *)(v26)) + v28), v_shuffle32x4(v20, v20, 0, 0, 0, 0));
            v30 = v_fsub32x4(*(uint128_t *)(((char *)(v22)) + v28), v_shuffle32x4(v21, v21, 0, 0, 0, 0));
            v31 = v_fcmp_olt32x4(v_fmuladd32x4(v30, v30, v_fmul32x4(v29, v29)), v_fmul32x4(v25, v25));
            v32 = v31 & *(uint128_u *)(((char *)(v23)) + v28);
            v33 = (uint64_t)local_3288 + v28;
            *(uint128_t *)(v33 + 6464) = v31 & *(uint128_u *)(((char *)(v24)) + v28);
            *(uint128_t *)(v33 + 64) = v32;
            v27 = v27 + 4;
        } while (v27 < (uint64_t)v19);
    }
    v34 = sub_1451d2670(&local_3248, local_1948, (uint32_t)v19, ((void *)(*(uint64_u *)&local_3288[56])), v18);
    sub_14241e170(a1, v2);
    return v34;
}

uint64_t sub_14075f310(struct s_14075f310_0 *a1, struct s_14075f310_1 *a2)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v6, v7, v9, v12, v13, v15, v18;
    struct s_14075f310_32 *v3;
    struct s_145b56080_0 *v4;
    uint32_t v5, v11, v14, v16, v17;
    void *v8, *v10;
    uint8_t local_48[4];
    uint8_t local_44[12];
    uint8_t local_38[12];
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    local_2c = 0x3fffff;
    v1 = a2->f0x60_64;
    sub_1400bf810(v1, &local_2c, 0);
    sub_1451e87f0(((struct s_1401807d0_0 *)(local_38)));
    v2 = a2->f0x178_16;
    v3 = (struct s_14075f310_32 *)sub_140fb4c70(v1);
    if (v3 == NULL) {
        v4 = (struct s_145b56080_0 *)sub_145b56080(a1, local_2c, 0);
        return (uint64_t)v4;
    }
    v5 = v3->f0x4_32;
    v6 = (((uint64_t)v5 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v7 = (uint64_t)local_48 - v6;
    if (v5 == 0) {
        v4 = (struct s_145b56080_0 *)sub_145b56080(a1, local_2c, 0);
        return (uint64_t)v4;
    }
    v8 = (void *)v3->f0x8_64;
    v9 = 0;
    v10 = ((char *)(v8)) + 24;
    v11 = 0;
    do {
        if (v2 != v9 && *(uint8_t *)v10 != 0) {
            *(uint32_u *)(v7 + ((uint64_t)v11 << 2)) = v9;
            v11 = v11 + 1;
        }
        v9 = v9 + 1;
        v10 = ((char *)(v10)) + 32;
    } while (v5 != v9);
    if (v11 != 0) {
        v12 = *(uint64_u *)&g_146df5b88;
        v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        *(uint64_u *)&g_146df5b88 = v13;
        v14 = *(uint32_u *)(v7 + ((uint64_t)f32_to_i32_trunc((float)(int32_t)v11 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v13 & 0x7fff)) << 2));
        ((struct s_14075e940_0 * (*)(FD_ANYARGS))sub_14075e940)(local_44, local_2c, *(uint32_u *)(((char *)(v8)) + ((uint64_t)v14 << 5)), (uint8_t)v13);
        v15 = *(uint64_u *)local_44;
        *(uint32_u *)&local_38[8] = *(uint32_u *)&local_44[8];
        *(uint64_u *)local_38 = v15;
        *(uint8_t *)&local_38[9] = *(uint8_t *)&local_38[9] | 2;
        a2->f0x178_16 = v14;
        if (__builtin_expect(!!(*(uint32_u *)local_38 == 0), 0)) {
            sub_145b56080(((struct s_1401807d0_0 *)(local_44)), local_2c, 0);
            *(uint64_u *)local_38 = *(uint64_u *)local_44;
            v16 = *(uint32_u *)&local_44[8];
            *(uint32_u *)&local_38[8] = v16;
        }
        v17 = *(uint32_u *)&local_38[8];
        v18 = *(uint64_u *)local_38;
        a1->f0x8_32 = v17;
        a1->f0x0_64 = v18;
        return v17;
    }
    v4 = (struct s_145b56080_0 *)sub_145b56080(a1, local_2c, 0);
    return (uint64_t)v4;
}

void sub_14075f4b0(struct s_14075f4b0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    int32_t v1;
    uint64_t v2, v3, v10, v16, v19, v20;
    uint8_t v4;
    uint32_t v5, v9, v22;
    void *v6, *v7, *v14, *v17;
    struct s_14075f4b0_32 *v8;
    struct s_14075f4b0_33 *v11;
    struct s_14075f4b0_34 *v12;
    struct s_14075f4b0_0 *v13, *v15;
    struct s_14075f4b0_35 *v18;
    struct s_14075f4b0_36 *v21;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_48 = rax;
    a1->f0x34_8 = 0;
    v1 = a1->f0xc_32;
    v2 = (int64_t)v1 << 3;
    v3 = (v2 + 15) & 0xfffffffffffffff0;
    __chkstk();
    local_48 = (uint64_t)&local_48 - v3;
    if (v1 < 1) {
        v4 = 0;
        v5 = v1;
    } else {
        v6 = (void *)a1->f0x10_64;
        v7 = ((char *)(v6)) + v2;
        v8 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
        v9 = 0;
        v10 = 0;
        do {
            v11 = (struct s_14075f4b0_33 *)sub_14513c8c0(v8->f0x0_32, ((void *)(v8->f0x8_64)), *(uint64_u *)v6);
            if (v11 == NULL) goto continue_b4;
            if ((uint8_t)sub_1453ff470(v11->f0x70_32) == 0) goto continue_b4;
            v12 = (struct s_14075f4b0_34 *)sub_14075a460(((struct s_1400b0140_32 *)(v11)));
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                if (v12->f0x30_8 != 3) {
                    v10 = (v10 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v10 + 1);
                } else if (v9 != 0) {
                    v13 = (struct s_14075f4b0_0 *)(uint64_t)v9;
                    v14 = NULL;
                    for (;;) {
                        if (*(uint64_u *)(local_48 + ((uint64_t)v14 << 3)) == (uint64_t)v12) break;
                        v14 = ((char *)(v14)) + 1;
                        if (v13 == v14) {
                            *(ptr_u *)(local_48 + ((uint64_t)v13 << 3)) = v12;
                            v9 = v9 + 1;
                            break;
                        }
                    }
                } else {
                    v15 = NULL;
                    *(ptr_u *)(local_48 + ((uint64_t)v15 << 3)) = v12;
                    v9 = v9 + 1;
                }
            } else {
                v10 = (v10 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v10 + 1);
            }
        continue_b4:
            v6 = ((char *)(v6)) + 8;
        } while (v6 != v7);
        v4 = (uint8_t)v10 + (uint8_t)v9;
        v5 = a1->f0xc_32;
    }
    a1->f0x34_8 = v4;
    v16 = sub_14075f620(a1->f0x33_8, v4);
    if (v5 == 0) {
        return;
    }
    v17 = (void *)a1->f0x10_64;
    v18 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
    v19 = (uint64_t)v5 << 3;
    v20 = 0;
    do {
        v21 = (struct s_14075f4b0_36 *)sub_1453b77f0(v18->f0x0_32, ((void *)(v18->f0x8_64)), *(uint64_u *)(((char *)(v17)) + v20));
        if (v21 != NULL) {
            v22 = v21->f0x70_32;
            v21->f0x70_32 = ((uint32_t)((uint8_t)v16 ^ (uint8_t)v22) & 1) ^ v22;
        }
        v20 = v20 + 8;
    } while (v19 != v20);
    return;
}

int8_t sub_14075f620(uint8_t a1, uint8_t a2)
{
    return a2 >= a1;
}
