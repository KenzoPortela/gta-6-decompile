#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/audio/audio_1400933f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/peds/peds_14019bff0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea720.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_1402bbcf0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/physics/physics_140334fa0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/system/system_140513990.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ca840.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/animation/animation_1408249e0.h"
#include "americas/src/sub_story/game/script/script_14084bb60.h"
#include "americas/src/sub_story/game/script/script_14084bd50.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/scene/scene_140a2c340.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8b0b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e210.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e430.h"
#include "americas/src/sub_story/game/network/network_140d5ce30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140dc4760.h"
#include "americas/src/sub_story/game/peds/peds_140de2fc0.h"
#include "americas/src/sub_story/game/script/script_141072810.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/camera/camera_14124ea50.h"
#include "americas/src/sub_story/game/peds/peds_141301640.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/animation/animation_14142d8f0.h"
#include "americas/src/sub_story/game/network/network_141479430.h"
#include "americas/src/sub_story/game/scene/scene_1415819b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141718370.h"
#include "americas/src/sub_story/game/peds/peds_1417b0360.h"
#include "americas/src/sub_story/game/network/network_1417fbc60.h"
#include "americas/src/sub_story/game/network/network_1419bb9c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141bb4a70.h"
#include "americas/src/sub_story/game/animation/animation_141c7e5c0.h"
#include "americas/src/sub_story/game/scene/scene_141c7e730.h"
#include "americas/src/sub_story/game/network/network_141de8c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420018b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142001920.h"
#include "americas/src/sub_story/game/network/network_1420596e0.h"
#include "americas/src/sub_story/game/peds/peds_142089440.h"
#include "americas/src/sub_story/game/animation/animation_142bae1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1431682b0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/audio/audio_1433ac830.h"
#include "americas/src/sub_story/game/audio/audio_1433b5f00.h"
#include "americas/src/sub_story/game/task/ai_143be3410.h"
#include "americas/src/sub_story/game/task/ai_143c3e180.h"
#include "americas/src/sub_story/game/animation/animation_143c403c0.h"
#include "americas/src/sub_story/game/system/system_143d170f0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/audio/audio_14437eb80.h"
#include "americas/src/sub_story/game/audio/audio_1443816a0.h"
#include "americas/src/sub_story/game/audio/audio_144381710.h"
#include "americas/src/sub_story/game/scene/scene_1443819d0.h"
#include "americas/src/sub_story/game/network/network_144381b60.h"
#include "americas/src/sub_story/game/script/script_14487b590.h"
#include "americas/src/sub_story/game/control/control_144a37a90.h"
#include "americas/src/sub_story/game/camera/camera_144a4fa10.h"
#include "americas/src/sub_story/game/audio/audio_144c4a480.h"
#include "americas/src/sub_story/game/camera/camera_144c71910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/network/network_144db6760.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144e74500.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_144f4fb50.h"
#include "americas/src/sub_story/game/audio/audio_144f7bd40.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/peds/peds_1450a9d60.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/audio/audio_1451a42b0.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf660.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/system/system_1452290f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/camera/camera_1452a14f0.h"
#include "americas/src/sub_story/game/network/network_1452cb110.h"
#include "americas/src/sub_story/game/network/network_1452cb7a0.h"
#include "americas/src/sub_story/game/network/network_1452cb890.h"
#include "americas/src/sub_story/game/weapons/weapons_1452e8fa0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/control/control_1453597d0.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"
#include "americas/src/sub_story/game/physics/physics_145380ad0.h"
#include "americas/src/sub_story/game/physics/physics_145380b90.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"
#include "americas/src/sub_story/game/task/ai_1453dea00.h"
#include "americas/src/sub_story/game/physics/physics_1453ed290.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d86d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456ac200.h"
#include "americas/src/sub_story/game/peds/peds_1456b5b40.h"
#include "americas/src/sub_story/game/peds/peds_1456b5b60.h"
#include "americas/src/sub_story/game/peds/peds_1456b5c10.h"
#include "americas/src/sub_story/game/peds/peds_1456b5da0.h"
#include "americas/src/sub_story/game/control/control_145869010.h"
#include "americas/src/sub_story/game/audio/audio_1458eb4a0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void class_146704030::vf41(struct s_1402422a0_32 *a2, uint64_t a3)
{
    int32_t v1, v9, v11;
    struct class_1466cb1e0 *v2;
    uint128_t v3;
    void *v4, *v8;
    struct s_1413f1060_0 *v5;
    uint64_t v6, v10;
    struct s_14037ffb0_32 *v7;
    uint64_t local_20;

    ((struct class_146705a30 *)((struct class_146705a30 *)this))->vf41(((struct s_14023cbc0_0 *)(a2)), a3);
    if (__builtin_expect(!!((uint32_t)a3 == 3), 1)) {
        if (__builtin_expect(!!(this->f0x1d0_32 != 3), 1)) {
            return;
        }
        v1 = a2->f0x43c_32;
        if (__builtin_expect(!!(v1 == 7), 1)) {
            return;
        }
        if (v1 - 6 > 3) {
            return;
        }
        v2 = (struct class_1466cb1e0 *)sub_145227ef0(((struct class_1466cb1e0 *)(this->f0x160_64)));
        if (v2 != NULL) {
            if ((uint8_t)sub_140382fc0(this->f0x218_8, v2) != 0) {
                this->sub_140380510(v2, (uint64_t)(&v3));
                this->f0x214_32 = v3;
                if (this->f0x1f2_8 == 1) {
                    this->sub_1456b5c10(this->f0x1f4_32);
                    this->f0x1f2_8 = 0;
                }
            }
        }
    } else {
        if ((uint32_t)a3 != 1) {
            return;
        }
        sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), &local_20);
        v4 = (void *)local_20;
        if (__builtin_expect(!!(VCALL(v4, 57)(v4, &local_20)   == 0), 0)) {
            v5 = (struct s_1413f1060_0 *)this->f0x160_64;
            if (v5 != NULL) {
                sub_1413f1060(v5, 1, 0, 0);
                this->f0x1d0_32 = 1;
            }
        }
        v6 = sub_14503fa20(v4);
        v7 = (struct s_14037ffb0_32 *)sub_1403803c0(this);
        if (__builtin_expect(!!(v6 != 0 && v7 != NULL), 1)) {
            v8 = (void *)sub_144e688c0(v7->f0x9c_32);
            if (v8 != NULL) {
                VCALL(v8, 36)(v8, v6, 255);
            }
        }
        v9 = this->f0x1d0_32;
        v10 = 0;
        for (;;) {
            if (v9 != 1) {
                if (v9 != 3) {
                    if (v9 != 2) {
                        return;
                    }
                    this->sub_1403859b0();
                } else if (this->f0x1d8_64 != 0) {
                    this->sub_1456b5c10(-1.0f);
                } else {
                    this->sub_140382e80();
                    if ((this->f0x151_8 & 4) != 0) {
                        this->sub_144c71910();
                    }
                }
            } else if (this->f0x1d8_64 != 0) {
                this->f0x1d0_32 = 2;
            }
            v11 = this->f0x1d0_32;
            if (v11 == v9 || v11 == 0) {
                return;
            }
            if ((uint32_t)v10 < 3) {
                v9 = v11;
                v10 = (uint32_t)(v10 + 1);
            } else {
                break;
            }
        }
    }
    return;
}

uint64_t class_146528580::vf36(struct s_1400016d0_33 *a2, uint32_t a3)
{
    ((struct class_14650f240 *)((struct class_14650f240 *)this))->vf36(a2, a3);
    return this->vf35((uint8_t)a3);
}

uint64_t class_146528580::vf35(uint64_t a2)
{
    uint8_t v1;

    v1 = a2;
    ((struct class_14650f240 *)((struct class_14650f240 *)this))->vf35((uint8_t)a2);
    if ((uint8_t)a2 == 255) {
        sub_140adff40(((struct class_14650f240 *)(this)), 0, ((struct s_1400016d0_33 *)(this->vf34(0))));
        v1 = 3;
    }
    return sub_140adff40(((struct class_14650f240 *)(this)), v1, ((struct s_1400016d0_33 *)(this->vf34(v1))));
}

void *class_146528580::vf34(uint8_t a2)
{
    uint64_t v1;
    struct s_140380240_32 *v2;
    struct s_140380240_33 *v3;
    uint32_t v4;

    v1 = (this->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = (struct s_140380240_32 *)sub_1450449c0(*(uint32_u *)v1);
    if (v2 != NULL && (v2->f0x10_8 & 1) != 0) {
        return NULL;
    }
    v3 = (struct s_140380240_33 *)sub_144eda750(((struct s_140004b40_0 *)(this->f0x1b0_64)), a2);
    if (v3 != NULL) {
        return (void *)v3;
    }
    v3 = (struct s_140380240_33 *)sub_1403802d0(*(uint32_u *)v1);
    if (v3 != NULL) {
        return (void *)v3;
    }
    v3 = (struct s_140380240_33 *)this->f0x1e0_64;
    if (v3 != NULL) {
        return (void *)v3;
    }
    v4 = *(uint32_u *)v1;
    if (__builtin_expect(!!(sub_144eaa5a0(v4) != 0), 0)) {
        v3 = (struct s_140380240_33 *)sub_144de6230(v4);
        if (v3 != NULL) {
            if (__builtin_expect(!!(v3->f0x30_8 == 3), 1)) {
                return (void *)v3;
            }
        }
    }
    return NULL;
}

uint64_t sub_1403802d0(uint32_t a1)
{
    struct s_1403802d0_32 *v1;
    uint8_t local_14[8];

    v1 = (struct s_1403802d0_32 *)sub_140380320(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(uint32_u *)&local_14[4] = 0;
        if ((uint8_t)sub_14124ea50(v1->f0x9c_32, ((struct s_14001b020_1 *)(local_14))) != 0 && (*(uint32_u *)&local_14[4] & 3) == 1) {
            return (uint64_t)v1;
        }
    }
    return 0;
}

void *sub_140380320(uint32_t a1)
{
    struct s_140380320_32 *v1;
    struct s_140380320_33 *v2;

    v1 = (struct s_140380320_32 *)sub_140380350(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140380320_33 *)VCALL(&v1->f0x10_64, 1)(((char *)((void *)v1)) + 16, 0);
        if (v2 != NULL) {
            return (void *)v2->f0x10_64;
        }
    }
    return NULL;
}

void *sub_140380350(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf414 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (__builtin_expect(!!(v4 != 0xffff), 0)) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

uint64_t sub_1403803c0(struct class_146704030 *a1)
{
    struct s_1403803c0_32 *v1;
    uint64_t local_10;

    sub_140380400(a1, &local_10);
    v1 = (struct s_1403803c0_32 *)local_10;
    if (v1 == NULL) {
        return 0;
    }
    return sub_144dd0bd0(v1->f0x110_32);
}

void sub_140380400(struct class_146704030 *a1, void *a2)
{
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), a2); return;
}

void *class_14650f240::vf36(struct s_1400016d0_33 *a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == a2) {
        return v1;
    }
    if ((uint8_t)a3 == 255) {
        this->sub_140380460(a2, 0);
        a3 = (__clobbered_r8 & 0xffffffffffffff00) | 3;
    }
    return ((void *)(this->sub_140380460(a2, a3)));
}

uint64_t class_14650f240::sub_140380460(struct s_1400016d0_33 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_140004b40_0 *v3;
    struct s_140380460_32 *v4;

    v1 = (uint8_t)a3 == 3;
    v2 = (uint8_t)a3 == 0 ? 0 : (uint32_t)((v1 << 1) - 1);
    if (v2 == -1) {
        return v1;
    }
    v3 = (struct s_140004b40_0 *)sub_140adffd0(this);
    v1 = ((uint64_t)(sub_144eda780(v3, v2)));
    if (v1 == (uint64_t)a2) {
        return v1;
    }
    if (a2 != NULL) {
        v4 = (struct s_140380460_32 *)sub_1454d86d0(a2->f0x9c_32);
        if (v4 != NULL) {
            sub_144eda750(((struct s_140004b40_0 *)(v4->f0x1b0_64)), (uint8_t)a3);
        }
    }
    sub_1420596e0(v3, v2, a2);
    return this->vt->vf35(this, a3);
}

void class_146704030::sub_140380510(struct class_1466cb1e0 *a2, uint64_t x1)
{
    uint32_t v1;
    uint64_t local_20;

    if (this->f0x218_8 != 1) {
        sub_144a3bdf0(a2); return;
    }
    v1 = this->f0x220_32;
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_20);
    if (v1 == (uint32_t)sub_145228e90(*(uint8_t *)(local_20 + 1175))) {
        return;
    }
    sub_1452cb7a0(a2); return;
}

void *sub_140380580(struct s_140380580_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t local_10;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        local_10 = 0;
        sub_145147090(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x78_32 * 48 + 128)), a2, &local_10);
        v1 = (void *)local_10;
    }
    return v1;
}

int32_t sub_1403805c0(struct s_1403805c0_0 *a1, void *a2)
{
    struct s_1403805c0_32 *v1;
    uint32_t v2;
    uint64_t local_20;

    sub_145100600(a1, &local_20);
    v1 = (struct s_1403805c0_32 *)local_20;
    if (v1 == NULL) {
        v2 = *(uint32_u *)(a1->f0x8_64 + 8);
    } else {
        v2 = v1->f0x84_32;
    }
    *(uint32_u *)a2 = v2;
    return v2;
}

void sub_140380600(struct s_1450a9d60_0 *a1, uint32_t a2, struct s_140240750_0 *a3)
{
    struct s_140380600_32 *v1;
    struct s_1401ea720_1 *v2;
    uint64_t local_20;

    sub_140240750(a3, &local_20, a2, 1, 0);
    v1 = (struct s_140380600_32 *)local_20;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
            v2 = (struct s_1401ea720_1 *)sub_1453597d0(a3, v1->f0x318_32);
            if (v2 != NULL) {
                sub_1450a9d60(a1, v2); return;
            }
        }
    }
    return;
}

int32_t sub_140380670(struct class_146705a30 *a1, struct s_140380670_1 *a2, uint8_t a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint8_t v2, v4;
    uint128_t v3;
    uint64_t v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((int8_t)a2->f0x496_8 < 0) {
        return v1;
    }
    if ((*(uint8_t *)(a1->f0x8_64 + 136) & 0x40) != 0 || a2->f0x50_8 != 1) {
        return 0;
    }
    v2 = a1->f0x88_64;
    if ((v2 & 0x20) != 0) {
        return 0;
    }
    if ((v2 & 8) != 0) {
        if (__builtin_expect(!!(as_f32(((uint32_t (*)(FD_ANYARGS))a1->vt->vf52)(a1)) > 0.001f), 0)) {
            return 0;
        }
        if (__builtin_expect(!!((a1->f0x88_8 & 8) != 0), 1)) {
            ((void (*)(FD_ANYARGS))sub_1413f0630)(a1,   &v3);
            v4 = 1e-5f > as_f32((uint32_t)v3);
        } else {
            v4 = 0;
        }
    } else {
        v4 = 0;
    }
    v5 = sub_1450fe3e0(a2);
    if ((uint8_t)sub_14023ddb0(a2) == 0) {
        if (((uint8_t)v5 & (v4 ^ 1)) == 0) {
            return v1;
        }
    } else if ((uint8_t)(v4 != 0 ? (uint32_t)a3 : (uint32_t)(uint8_t)v5) == 0) {
        return v1;
    }
    return 0;
}

void sub_140380750(struct s_140380750_0 *a1)
{
    struct s_140380750_32 *v1;
    uint64_t v2, v5, v7, v15;
    uint8_t v3, v12, v13;
    struct s_140380750_33 *v4;
    uint32_t v6, v9, v14;
    void *v8;
    struct s_140380750_34 *v10;
    struct s_140380750_35 *v11;
    struct s_140264ac0_0 *v16;
    struct s_140380750_36 *v17;
    uint8_t local_21;

    v1 = (struct s_140380750_32 *)a1->f0x10_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return;
    }
    if ((a1->f0x510_32 & 0x100001) == 0) {
        if ((a1->f0x505_8 & 0x40) == 0) {
            if ((uint8_t)sub_1411148c0(a1) != 0) {
                v2 = sub_144e6ea40(v1->f0x9c_32);
                if (v2 != 0) {
                    if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x3205730e1) != 0) {
                        sub_1419bb9c0(v1->f0x9c_32); return;
                    }
                }
            }
        }
    }
    v3 = (a1->f0x504_32 & 2) >> 1;
    v4 = (struct s_140380750_33 *)sub_145228df0((struct class_1466cb1e0 *)a1);
    v5 = sub_144f4fb50(v1->f0x9c_32, ((struct class_14633aab0 *)(v4->f0x50_64)), v3);
    if (a1->f0xaf0_16 != 0) {
        sub_1417fbc60(v1, ((struct s_1417fbc60_1 *)(((char *)((void *)a1)) + 2776)), a1->f0xad0_32); return;
    }
    if (a1->f0xad8_8 != 0) {
        sub_1417fbc60(v1, ((struct s_1417fbc60_1 *)(((char *)((void *)a1)) + 2776)), a1->f0xad0_32); return;
    }
    v6 = v1->f0x9c_32;
    v7 = ((uint64_t)(sub_144d9f7c0(v6)));
    if ((uint8_t)v5 == 0) {
        sub_1419bb9c0(v6);
    } else {
        v8 = (void *)(v7 + 8144);
        if ((uint8_t)sub_144f87230(((struct s_140030170_0 *)(v8))) != 0) {
            sub_1431fd900(((struct s_140030170_0 *)(v8)));
        }
    }
    sub_142089440(v1->f0x9c_32);
    v9 = v1->f0x9c_32;
    v10 = (struct s_140380750_34 *)sub_144f3a1d0(v9);
    v11 = (struct s_140380750_35 *)a1->f0x20_64;
    if (((v11 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        v12 = (v11->f0xd0_32 & 0x7ff) == 18;
    } else {
        v12 = 0;
    }
    if (v10 == NULL) {
        v13 = 0;
    } else {
        v13 = v10->f0x17c4_8;
    }
    if ((v12 | v13) != 1) {
        v14 = v9;
    } else {
        v15 = sub_144e6ea40(v9);
        if (v15 == 0) {
            v14 = v9;
        } else {
            v16 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v15)));
            local_21 = 0;
            sub_140264ac0(v16, 0xd3df3a81, &local_21, 1);
            v14 = v1->f0x9c_32;
        }
    }
    v17 = (struct s_140380750_36 *)sub_144d9f7c0(v14);
    if (v17 == NULL) {
        return;
    }
    v17->f0x177_8 = v17->f0x177_8 | 4;
    return;
}

void sub_140380920(struct s_140380920_0 *a1, float a2)
{
    a1->f0x374_32 = as_u32(a2);
    return;
}

void sub_140380930(struct class_146705a30 *a1)
{
    struct s_140380930_32 *v1;
    struct s_140380930_33 *v2;
    uint32_t v3, v6;
    uint64_t v4, v13, v68;
    float v5;
    uint128_t v7, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67;
    bool v8;
    struct s_140380930_34 *v9;
    struct class_14655f2f0 *v12;
    uint8_t v69, v73;
    struct s_140380930_35 *v70;
    struct s_140380930_36 *v71;
    void *v72;
    struct s_140380930_37 *v74;
    struct s_140380930_38 *v75;
    uint32_t local_15c;
    uint128_t local_158;
    uint64_t local_140;
    uint8_t local_138[64];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    if ((uint8_t)sub_145228eb0(((struct s_14023d040_32 *)(a1->f0x8_64)), a1->f0x150_32) == 0) {
        return;
    }
    if ((a1->f0x88_8 & 0x20) != 0) {
        if ((uint8_t)sub_140a1aea0() != 0) {
            return;
        }
    }
    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_140);
    v1 = (struct s_140380930_32 *)local_140;
    if ((uint8_t)sub_144db68d0(v1->f0x4c_32) == 0) {
        return;
    }
    v2 = (struct s_140380930_33 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = sub_144d9fa40(v3);
    if (v4 == 0) {
        return;
    }
    v5 = v1->f0x468_f32;
    if (!(v5 >= 0.0f)) {
        return;
    }
    v6 = v1->f0x43c_32;
    if (v6 == 8 || (int8_t)v1->f0x496_8 < 0) {
        return;
    }
    if (v5 > 2.0f) {
        v7 = *(uint32_u *)&g_14abbef4c;
    } else {
        v8 = f32_unordered(v5, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v5, 0.0f) || v8 || v6 == 7), 0)) {
            v7 = (uint128_t)as_u32(v5);
        } else {
            v7 = *(uint32_u *)&g_14abbef4c;
        }
    }
    v9 = (struct s_140380930_34 *)sub_144faf160(v3);
    if (v9 == NULL) {
        if (v2->f0x30_8 != 3 || (a1->f0x88_8 & 8) == 0) goto L_b24;
        v9 = (struct s_140380930_34 *)sub_144faf160(v3);
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v2, v2->f0xc0_16, 37, 1, 1, 1, 1, 5);
            v9 = (struct s_140380930_34 *)sub_144faf160(v2->f0x9c_32);
            if (v9 == NULL) goto L_b24;
        }
    }
    v9->f0x48_32 = v7;
    if ((uint8_t)sub_140a1aea0() != 0) {
        if (v9->f0x1c0_32 == 0 || v9->f0x18c_32 != *(uint32_u *)&g_14abbef44) {
            ((void (*)(FD_ANYARGS))sub_140384c60)(a1,   &v10);
            v11 = ((struct class_146712b10 *)(a1))->sub_140384e70(a1->f0x40_f32 + 0.005f);
            v12 = (struct class_14655f2f0 *)sub_145229410(((struct s_140188290_32 *)(a1->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg)));
            if (v12 != NULL) {
                v13 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                sub_1408249e0(local_138, v12, __noarg, v13);
                v14 = *(uint128_t *)local_138;
                v15 = *(uint128_t *)&local_138[16];
                v16 = *(uint128_t *)&local_138[32];
                v17 = *(uint32_u *)local_138;
                v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                v19 = *(uint32_u *)&local_138[20];
                v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                v21 = *(uint32_u *)&local_138[40];
                v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                local_158 = *(uint128_t *)&local_138[48];
                sub_1408249e0(local_138, v12, __noarg, v13);
                local_15c = v11;
                v23 = v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 6), v_shuffle32x4(v23, v23, 1, 2, 4, 5));
                v25 = v_fadd32x4(v24, v_shuffle32x4(v23, v23, 0, 1, 6, 4));
                v26 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v23, v24), v25, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v27 = rsqrtps(v26);
                v28 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v14, 2, 0, 5, 4);
                v29 = v_shuffle32x4(v_shuffle32x4(v14, v15, 4, 5, 2, 3), v16, 0, 5, 2, 3);
                v30 = v_shuffle32x4(v29, v29, 1, 2, 4, 4);
                v31 = v_fadd32x4(v30, v28);
                v32 = v_fsub32x4(v28, v30);
                v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v34 = v_shuffle32x4(v31, v32, 4, 1, 2, 3);
                v35 = v_shuffle32x4(v31, v32, 0, 5, 2, 3);
                v36 = (uint32_t)v33;
                v37 = *(uint128_t *)&local_138[32];
                v38 = *(uint32_u *)local_138;
                v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                v40 = *(uint32_u *)&local_138[20];
                v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                v42 = *(uint128_t *)local_138;
                v43 = *(uint128_t *)&local_138[16];
                v44 = (uint32_t)v_fcmp_olt32x4(0, v25);
                v45 = v_shuffle32x4(v37, v_shuffle32x4(v42, v43, 0, 5, 2, 3), 4, 5, 2, 3);
                v46 = v_shuffle32x4(v_shuffle32x4(v42, v43, 4, 5, 2, 3), v37, 0, 5, 2, 3);
                v47 = v_shuffle32x4(v46, v46, 1, 2, 4, 4);
                v48 = v_fadd32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 6), v_shuffle32x4(v45, v45, 1, 2, 4, 5));
                v49 = v_fadd32x4(v48, v_shuffle32x4(v45, v45, 0, 1, 6, 4));
                v50 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v45, v48), v49, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v51 = (uint32_t)v_fcmp_olt32x4(0, v49);
                v52 = rsqrtps(v50);
                v53 = v_shuffle32x4(v_shuffle32x4(v43, v37, 4, 5, 2, 3), v42, 2, 0, 5, 4);
                v54 = v_fadd32x4(v47, v53);
                v55 = v_fsub32x4(v53, v47);
                v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v57 = v_shuffle32x4(v54, v55, 4, 1, 2, 3);
                v58 = v_shuffle32x4(v54, v55, 0, 5, 2, 3);
                v59 = (uint32_t)v56;
                v60 = *(uint32_u *)&local_138[40];
                v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                v62 = v_fsub32x4(*(uint128_t *)&local_138[48], local_158);
                v63 = (uint128_t)as_u32(as_f32(local_15c) - as_f32((uint32_t)v10));
                v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v65 = rcpps(v64);
                v66 = v_fcmp_une32x4(v64, v64 | u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65);
                local_f8 = v66;
                local_d8 = v_select32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v_shuffle32x4(v32, v26, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v18, v22) & v_fcmp_olt32x4(v20, v22), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v31, v32, 1, 0, 6, 6), v26, 0, 1, 6, 3), v_shuffle32x4(v33, v33, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v18, v20), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v35, v35, 1, 2), v26, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v34, v34, 0, 2, 5, 4), v26, 4, 1, 2, 3)))));
                local_e8 = v_select32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v55, v50, 0, 1, 2, 7), v_shuffle32x4(v56, v56, 3, 3, 7, 7)), v_select32x4(v_fcmp_olt32x4(v39, v61) & v_fcmp_olt32x4(v41, v61), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v54, v55, 1, 0, 6, 6), v50, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v39, v41), v_fmul32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v58, v58, 1, 2), v50, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v57, v57, 0, 2, 5, 4), v50, 4, 1, 2, 3)))));
                sub_144e74500(local_138, &local_d8, &local_e8, &local_f8);
                v67 = *(uint128_t *)local_138;
                v9->f0x1c0_32 = 3;
                *(uint128_t *)(((char *)((void *)v9)) + 416) = v_fmul32x4(v66, v62);
                *(uint128_t *)(((char *)((void *)v9)) + 432) = v67;
                v9->f0x18c_32 = *(uint32_u *)&g_14abbef44;
            }
        }
    }
L_b24:
    v68 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
    v69 = *(uint8_t *)(v4 + v68 + 28);
    if (v69 != 30) {
        v70 = ((struct s_140380930_35 *)(*(ptr_u *)(v4 + ((uint64_t)v69 << 3) + 160)));
        if (v70 != NULL) {
            *(uint32_u *)local_138 = 0;
            v71 = (struct s_140380930_36 *)v70->f0x18_64;
            v72 = ((char *)((void *)v71)) + (uint64_t)v71->f0x10_32 * 48 + 24;
            if (__builtin_expect(!!((uint8_t)sub_145146ab0(((struct s_14003bdc0_0 *)(v72)), 0xeaf2b177, local_138) != 0), 0)) {
                v7 = insert128(v7, as_u32(as_f32((uint32_t)v7) + *(float_u *)local_138), 0, 32);
            }
            sub_144e4df00(((struct s_14003bdc0_0 *)(v72)), 0xeaf2b177, insert128(v7, as_u32(f32_max_x86(as_f32((uint32_t)v7), 0.0f)), 0, 32));
            v68 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
        }
    }
    v73 = *(uint8_t *)(v4 + v68 + 29);
    if (v73 != 30) {
        v74 = ((struct s_140380930_37 *)(*(ptr_u *)(v4 + ((uint64_t)v73 << 3) + 160)));
        if (v74 != NULL) {
            v75 = (struct s_140380930_38 *)v74->f0x18_64;
            sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v75)) + (uint64_t)v75->f0x10_32 * 48 + 24)), 0xeaf2b177, insert128(v7, as_u32(f32_max_x86(as_f32((uint32_t)v7), 0.0f)), 0, 32));
        }
    }
    return;
}

int32_t sub_140380fd0(struct s_140380fd0_0 *a1, void *a2, struct s_1452290f0_2 *a3, uint32_t a4)
{
    struct s_140380fd0_32 *v1;
    void *v2;
    uint64_t v3, v9;
    v256_t v4;
    uint32_t v5, v6;
    uint8_t v7;
    struct s_1403813a0_0 *v8;
    uint8_t local_78[48];
    uint8_t local_48[31];

    v1 = (struct s_140380fd0_32 *)sub_145228df0((struct class_1466cb1e0 *)a1);
    if (v1 == NULL || v1->f0x50_64 == 0) {
        a1->f0xb28_8 = a1->f0xb28_8 | 0x18;
    }
    sub_1452290f0(((struct s_141c96c90_0 *)(local_78)), a2, a3, a4);
    v2 = ((char *)((void *)a1)) + 2144;
    v3 = sub_1453ed290(((struct s_140a0ad50_0 *)(local_78)), ((struct s_1453ed290_1 *)(v2)));
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        v4 = *(v256_u *)local_78;
        *(v256_u *)(((char *)((void *)a1)) + 2160) = *(v256_u *)&local_78[16];
        *(v256_u *)v2 = v4;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 2192)), ((struct s_142b7ddb0_1 *)(local_48)));
        v5 = *(uint32_u *)&local_48[24];
        v6 = *(uint32_u *)&local_48[27];
        a1->f0x8a8_32 = v5;
        a1->f0x8ab_32 = v6;
        v3 = v5;
    }
    v7 = (a3 != NULL) << 2;
    a1->f0xb2b_8 = (a1->f0xb2b_8 & 0xfb) | v7;
    v8 = (struct s_1403813a0_0 *)a1->f0xa10_64;
    if (v8 == NULL) {
        v9 = (v3 & 0xffffffffffffff00) | v7;
    } else {
        v9 = sub_1403813a0(v8, ((struct s_1403823f0_1 *)(v2)));
    }
    return v9;
}

uint64_t class_1462e6510::class_14633e180__vf89_off1(uint64_t a2)
{
    void *v1;

    v1 = (void *)sub_144de6230(this->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return VCALL(v1, 89)(v1, a2);
    }
    return 0;
}

int8_t sub_1403810f0(struct s_1403810f0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    while (a1->f0x30_8 != 2 || (uint8_t)(a1->f0xfa_8 - 15) < 253) {
        a1 = (struct s_1403810f0_0 *)sub_144de6230(a1->f0x9c_32);
        if (a1 == NULL) {
            return 0;
        }
    }
    return 1;
}

void sub_140381130(struct s_140381130_0 *a1, uint8_t a2, struct s_140240750_0 *a3)
{
    struct s_140381130_33 *v1, *v3, *v6, *v13;
    uint64_t v2, v5, v10, v12, v16, v17;
    uint32_t v4, v7, v14;
    struct s_140381130_34 *v8;
    struct s_140381130_36 *v9;
    struct s_140264ac0_0 *v11;
    struct s_140381130_35 *v15;
    void *v18, *v26;
    uint8_t v19, v20, v21, v22, v23, v24, v25;
    uint64_t local_28;

    v1 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = VCALL(v1, 1)(v1);
    v3 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    if (__builtin_expect(!!(v2 == *(uint64_u *)&g_146dea750), 0)) {
        v4 = v3->f0x8_32;
        if (v4 != 0) {
            sub_1415819b0(((struct s_140ac4790_0 *)(*(uint64_u *)&g_14ab5ce10)), v4, a2, 0); return;
        }
    } else {
        v5 = VCALL(v3, 1)(v3);
        v6 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
        if (__builtin_expect(!!(v5 == *(uint64_u *)&g_146dea858), 0)) {
            if (v6->f0x18_32 == 0) {
                return;
            }
            v7 = v6->f0x10_32;
            if (v7 == 0) {
                return;
            }
            sub_140240750(a3, &local_28, v7, 1, 0);
            v8 = (struct s_140381130_34 *)local_28;
            if (v8 == NULL) {
                return;
            }
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 6))(v8)   != 2) {
                return;
            }
            v9 = (struct s_140381130_36 *)sub_1450fb340(v8->f0x110_32);
            if (v9 == NULL) {
                return;
            }
            v10 = sub_144e6ea40(v9->f0x9c_32);
            if (v10 == 0) {
                return;
            }
            v11 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v10)));
            sub_143c3e180(v11, v6->f0x1c_32, v6->f0x18_32, a2, 0x8000);
            if (a1->f0x10e_8 != 0) {
                return;
            }
            a1->f0x10e_8 = 1;
        } else {
            v12 = VCALL(v6, 1)(v6);
            if (__builtin_expect(!!(v12 != *(uint64_u *)&g_146dea8d8), 1)) {
                return;
            }
            v13 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
            if (v13->f0x18_32 == 0) {
                return;
            }
            v14 = v13->f0x10_32;
            if (v14 == 0) {
                return;
            }
            sub_140240750(a3, &local_28, v14, 1, 0);
            v8 = (struct s_140381130_34 *)local_28;
            if (v8 == NULL) {
                return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 17))(v8)   == 0) {
                return;
            }
            v15 = (struct s_140381130_35 *)sub_144dd0bd0(v8->f0x110_32);
            if (v15 == NULL) {
                return;
            }
            v16 = sub_144d9fa40(v15->f0x9c_32);
            if (v16 == 0) {
                return;
            }
            v17 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v18 = (void *)(v16 + v17);
            v19 = *(uint8_t *)(((char *)(v18)) + 24);
            if (v19 != 30) {
                v20 = v19;
            } else {
                v21 = *(uint8_t *)(((char *)(v18)) + 25);
                if (v21 != 30) {
                    v20 = v21;
                } else {
                    v22 = *(uint8_t *)(((char *)(v18)) + 26);
                    if (v22 != 30) {
                        v20 = v22;
                    } else {
                        v23 = *(uint8_t *)(((char *)(v18)) + 27);
                        if (v23 != 30) {
                            v20 = v23;
                        } else {
                            v24 = *(uint8_t *)(((char *)(v18)) + 28);
                            if (v24 != 30) {
                                v20 = v24;
                            } else {
                                v25 = *(uint8_t *)(((char *)(v18)) + 29);
                                if (v25 == 30) {
                                    return;
                                }
                                v20 = v25;
                            }
                        }
                    }
                }
            }
            v26 = *(ptr_u *)(v16 + ((uint64_t)v20 << 3) + 160);
            if (v26 == NULL) {
                return;
            }
            sub_144f7bd40(((struct s_1400716e0_0 *)(((char *)(v26)) + 168)), v13->f0x18_64, a2, 2);
            if (a1->f0x10e_8 != 0) {
                return;
            }
            a1->f0x10e_8 = 1;
        }
        sub_14065de60(((struct s_14065de60_0 *)(v8)), a1);
    }
    return;
}

int32_t sub_1403813a0(struct s_1403813a0_0 *a1, struct s_1403823f0_1 *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11;
    uint8_t v4;
    uint32_t v12;
    uint128_t local_98;
    uint8_t local_88[48];
    uint8_t local_58[48];

    if (__builtin_expect(!!(a1->f0x788_64 == 0), 1)) {
        return sub_1403823f0(((struct s_140380920_0 *)(((char *)((void *)a1)) + 320)), a2);
    }
    sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a1)) + 320)), local_58, 0);
    v1 = sub_144fde390(((struct s_140380920_0 *)(a2)), local_88, 0);
    v2 = *(uint128_t *)&local_58[16];
    v3 = *(uint128_t *)&local_88[16];
    v4 = 1;
    local_98 = v_sub16x8(v3, v2);
    v5 = v_shuffle32x4(v_fsub32x4(v3, v2), local_98, 0, 1, 2, 7);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) & 7) == 0) {
        v7 = *(uint128_t *)local_88;
        v8 = *(uint128_t *)local_58;
        v9 = v_fadd32x4(v7, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
        if ((~(v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xba83126fba83126f, 0xba83126fba83126f)), v8) & v_fcmp_ole32x4(v8, v9)) & v_eq32x4(v9, v9)) == 0) {
            v11 = *(uint128_t *)&local_58[32];
            v10 = *(uint128_t *)&local_88[32];
            v12 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v10, u128(0xba83126fba83126f, 0xba83126fba83126f)), v11) & v_fcmp_ole32x4(v11, v_fadd32x4(v10, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))));
            v4 = (~(uint8_t)v12 & 7) != 0;
        }
    }
    *(uint8_t *)(a1->f0x788_64 + 98) = v4;
    return sub_1403823f0(((struct s_140380920_0 *)(((char *)((void *)a1)) + 320)), a2);
}

int8_t sub_1403814f0(struct class_146705a30 *a1, struct s_1403814f0_1 *a2, struct s_1403814f0_2 *a3)
{
    uint8_t v1;
    void *v2, *v12, *v14;
    uint32_t v3, v7, v8;
    uint64_t v4;
    struct s_1452290f0_2 *v5;
    v256_t v6, v10;
    struct s_1403814f0_33 *v9;
    uint128_t v11, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35;
    struct s_1403814f0_34 *v36;
    uint128_t local_168;
    uint8_t local_158[48];
    uint64_t local_120;
    uint8_t local_118[8];
    uint64_t local_110;
    uint8_t local_108[48];
    uint8_t local_d8[31];

    v1 = (uint8_t)*(uint32_u *)(a1->f0x8_64 + 136) & 1;
    if (v1 == 0) {
        return v1;
    }
    sub_145100c20(((struct class_1463cda20 *)(a1->f0x48_64)), local_118);
    sub_140381890(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
    sub_145100c20(((struct class_1463cda20 *)(a1->f0x48_64)), &local_120);
    v2 = (void *)local_120;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = a2->f0xa60_32;
        v4 = sub_145380b20(v3, a2->f0xa64_32);
        v5 = (struct s_1452290f0_2 *)sub_144de7c70(v3);
        sub_145380b90(((struct s_140dc4160_33 *)(a2->f0x9c8_64)), local_158);
        sub_1452290f0(((struct s_141c96c90_0 *)(local_108)), local_158, v5, (uint32_t)v4);
        v6 = *(v256_u *)&local_108[16];
        *(v256_u *)a3 = *(v256_u *)local_108;
        *(v256_u *)(((char *)((void *)a3)) + 16) = v6;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a3)) + 48)), ((struct s_142b7ddb0_1 *)(local_d8)));
        v8 = *(uint32_u *)&local_d8[27];
        v7 = *(uint32_u *)&local_d8[24];
    } else {
        VCALL(v2, 10)(v2, local_108);
        v9 = ((struct s_1403814f0_33 *)(*(ptr_u *)local_108));
        v10 = *(v256_u *)(((char *)((void *)v9)) + 32);
        *(v256_u *)(((char *)((void *)a3)) + 16) = *(v256_u *)(((char *)((void *)v9)) + 48);
        *(v256_u *)a3 = v10;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a3)) + 48)), ((struct s_142b7ddb0_1 *)(((char *)((void *)v9)) + 80)));
        v7 = v9->f0x68_32;
        v8 = v9->f0x6b_32;
    }
    a3->f0x48_32 = v7;
    a3->f0x4b_32 = v8;
    v11 = *(uint128_t *)a3;
    v12 = ((char *)((void *)a3)) + 16;
    v13 = *(uint128_t *)v12;
    v14 = ((char *)((void *)a3)) + 32;
    v15 = *(uint128_t *)v14;
    v16 = a3->f0xc_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = a3->f0x0_32;
    v19 = a3->f0x4_32;
    v20 = a3->f0x8_32;
    ((struct class_146705a30 *)(a1))->sub_1403818a0(((struct s_14007c4d0_32 *)(local_108)), 1);
    v21 = *(uint128_t *)&local_108[16];
    local_168 = v13;
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = v_fmul32x4(v15, v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21));
    v24 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v25 = v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7));
    v26 = v_fmuladd32x4(v25, v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v24));
    v27 = v_fadd32x4(v26, v26);
    v28 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v17, v27, v_fadd32x4(v13, v23)), v_fmuladd32x4(v25, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v24))), local_168, 0, 1, 2, 7);
    v29 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v30 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v29, v29), v28));
    v31 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
    v32 = *(uint128_t *)local_108;
    v33 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
    v34 = v_shuffle32x4(v33, v32, 0, 5, 2, 7);
    v35 = v_shuffle32x4(v33, v32, 4, 1, 2, 7);
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v35, v35, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle64x2(v32, v33, 1, 2), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v34, v34, 3, 2, 5, 4), v_fmul32x4(v17, v32))));
    *(uint128_t *)v12 = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v28), 0, 1, 2, 7);
    *(uint64_u *)v14 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(v14)) + 8) = 0x3f8000003f800000;
    if ((*(uint8_t *)(a1->f0x8_64 + 137) & 0x10) == 0) {
        return v1;
    }
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_158[12] = 0x3f800000;
    *(uint64_u *)&local_158[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_158[40] = 0x3f8000003f800000;
    sub_140240750(((struct class_1463cd830 *)(a2)), &local_110, 0x2f575ab6, 1, 0);
    v36 = (struct s_1403814f0_34 *)local_110;
    if (v36 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v36, 6))(v36)   == 24) {
            sub_1403839b0(v36, local_158, 0, 0);
        }
    }
    sub_140382c60(((struct s_140380920_0 *)(a3)), local_158);
    return v1;
}

uint64_t sub_140381890(struct s_145100600_0 *a1)
{
    return sub_1404aef40(a1);
}

void class_146705a30::sub_1403818a0(struct s_14007c4d0_32 *a2, uint8_t a3)
{
    v256_t v1;
    struct s_1403818a0_32 *v2;
    struct s_1403818a0_33 *v3;
    struct s_1403818a0_36 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108;
    uint64_t v36, v89;
    void *v37, *v90;
    struct s_1403818a0_34 *v56;
    struct s_1403818a0_35 *v57;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];

    if (__builtin_expect(!!(a3 == 0), 0)) {
        sub_140381eb0(this, local_98);
        v1 = *(v256_u *)local_98;
        *(v256_u *)(((char *)((void *)a2)) + 16) = *(v256_u *)&local_98[16];
        *(v256_u *)a2 = v1;
    } else {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(((char *)((void *)a2)) + 8) = 0x3f80000000000000;
        *(uint128_t *)(((char *)((void *)a2)) + 16) = 0;
        *(uint64_u *)(((char *)((void *)a2)) + 32) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)a2)) + 40) = 0x3f8000003f800000;
    }
    sub_145227d10(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), local_98);
    v2 = ((struct s_1403818a0_32 *)(*(ptr_u *)local_98));
    if (v2 != NULL) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   != 0), 0)) {
            v3 = (struct s_1403818a0_33 *)v2->f0x180_64;
            if (v3 != NULL) {
                v4 = (struct s_1403818a0_36 *)v3->f0x8_64;
                v5 = *(uint128_t *)&v4->f0x10_32;
                v6 = *(uint128_t *)(((char *)((void *)v4)) + 32);
                v7 = *(uint128_t *)(((char *)((void *)v4)) + 48);
                v8 = *(uint128_t *)(((char *)((void *)v4)) + 64);
                v9 = v_shuffle32x4(v7, v_shuffle32x4(v5, v6, 0, 5, 2, 3), 4, 5, 2, 3);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 6), v_shuffle32x4(v9, v9, 1, 2, 4, 5));
                v11 = v_fadd32x4(v10, v_shuffle32x4(v9, v9, 0, 1, 6, 4));
                v12 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v9, v10), v11, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v13 = rsqrtps(v12);
                v14 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v5, 2, 0, 5, 4);
                v15 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v7, 0, 5, 2, 3);
                v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 4);
                v17 = v_fadd32x4(v14, v16);
                v18 = v_fsub32x4(v14, v16);
                v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v20 = v4->f0x38_32;
                v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                v22 = v_shuffle32x4(v17, v18, 4, 1, 2, 3);
                v23 = v_shuffle32x4(v17, v18, 0, 5, 2, 3);
                v24 = (uint32_t)v19;
                v25 = v4->f0x10_32;
                v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                v27 = v4->f0x24_32;
                v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                v29 = a2->f0xc_32;
                v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                v31 = (uint32_t)v_fcmp_olt32x4(0, v11);
                v32 = v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_shuffle32x4(v18, v12, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v21) & v_fcmp_olt32x4(v28, v21), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v17, v18, 1, 0, 6, 6), v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v26, v28), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v23, v23, 1, 2), v12, 0, 5, 2, 3), v_shuffle32x4(v19, v19, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 2, 5, 4), v12, 4, 1, 2, 3)))));
                v33 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v34 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33);
                v35 = v_fround_rtz32x4(v_fmul32x4(v34, v8));
                v36 = v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
                v37 = ((char *)((void *)a2)) + 16;
                v38 = *(uint128_t *)v37;
                v39 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), ((uint128_t)v36 << 64) | v36, 0, 1, 2, 4);
                v40 = *(uint128_t *)a2;
                v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v42 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v39), *(uint128_u *)(((char *)((void *)a2)) + 32));
                v43 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
                v44 = v_fneg32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7));
                v45 = v_fmuladd32x4(v44, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v43));
                v46 = v_fadd32x4(v45, v45);
                v47 = a2->f0x4_32;
                v48 = a2->f0x8_32;
                v49 = a2->f0x0_32;
                local_a8 = v38;
                v50 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v30, v46, v_fadd32x4(v42, v38)), v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v43))), local_a8, 0, 1, 2, 7);
                v51 = v_fround_rtz32x4(v_fmul32x4(v50, v34));
                v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
                *(uint128_t *)v37 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v50), 0, 1, 2, 7);
                v53 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
                v54 = v_shuffle32x4(v53, v32, 0, 5, 2, 7);
                v55 = v_shuffle32x4(v53, v32, 4, 1, 2, 7);
                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle64x2(v32, v53, 1, 2), v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v54, v54, 3, 2, 5, 4), v_fmul32x4(v30, v32))));
            }
        }
    }
    v56 = (struct s_1403818a0_34 *)this->f0x178_64;
    if (v56 != NULL) {
        v57 = (struct s_1403818a0_35 *)v56->f0x8_64;
        v58 = *(uint128_t *)&v57->f0x10_32;
        v59 = *(uint128_t *)(((char *)((void *)v57)) + 32);
        v60 = *(uint128_t *)(((char *)((void *)v57)) + 48);
        v61 = *(uint128_t *)(((char *)((void *)v57)) + 64);
        v62 = v_shuffle32x4(v60, v_shuffle32x4(v58, v59, 0, 5, 2, 3), 4, 5, 2, 3);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 6), v_shuffle32x4(v62, v62, 1, 2, 4, 5));
        v64 = v_fadd32x4(v63, v_shuffle32x4(v62, v62, 0, 1, 6, 4));
        v65 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v62, v63), v64, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v66 = rsqrtps(v65);
        v67 = v_shuffle32x4(v_shuffle32x4(v59, v60, 4, 5, 2, 3), v58, 2, 0, 5, 4);
        v68 = v_shuffle32x4(v_shuffle32x4(v58, v59, 4, 5, 2, 3), v60, 0, 5, 2, 3);
        v69 = v_shuffle32x4(v68, v68, 1, 2, 4, 4);
        v70 = v_fadd32x4(v67, v69);
        v71 = v_fsub32x4(v67, v69);
        v72 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v73 = v57->f0x38_32;
        v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
        v75 = v_shuffle32x4(v70, v71, 4, 1, 2, 3);
        v76 = v_shuffle32x4(v70, v71, 0, 5, 2, 3);
        v77 = (uint32_t)v72;
        v78 = v57->f0x10_32;
        v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
        v80 = v57->f0x24_32;
        v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
        v82 = a2->f0xc_32;
        v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
        v84 = (uint32_t)v_fcmp_olt32x4(0, v64);
        v85 = v_select32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v72, v72, 3, 3, 7, 7), v_shuffle32x4(v71, v65, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v79, v74) & v_fcmp_olt32x4(v81, v74), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v70, v71, 1, 0, 6, 6), v65, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v79, v81), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v76, v76, 1, 2), v65, 0, 5, 2, 3), v_shuffle32x4(v72, v72, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v75, v75, 0, 2, 5, 4), v65, 4, 1, 2, 3)))));
        v86 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v87 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v86, v86);
        v88 = v_fround_rtz32x4(v_fmul32x4(v87, v61));
        v89 = v_truncsats32to16x4(v_ftosi_rtz32x4(v88));
        v90 = ((char *)((void *)a2)) + 16;
        v91 = *(uint128_t *)v90;
        v92 = v_shuffle32x4(v_shuffle32x4(v61, v_fmuladd32x4(v_fneg32x4(v88), u128(0x4200000042000000, 0x4200000042000000), v61), 4, 5, 2, 3), ((uint128_t)v89 << 64) | v89, 0, 1, 2, 4);
        v93 = *(uint128_t *)a2;
        v94 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v92, v92, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v95 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v94, v94, 1, 3), 0x4200000042000000, v92), *(uint128_u *)(((char *)((void *)a2)) + 32));
        v96 = v_shuffle32x4(v93, v93, 1, 2, 4, 7);
        v97 = v_fneg32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7));
        v98 = v_fmuladd32x4(v97, v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7), v96));
        v99 = v_fadd32x4(v98, v98);
        v100 = a2->f0x4_32;
        v101 = a2->f0x8_32;
        v102 = a2->f0x0_32;
        local_b8 = v91;
        v103 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v83, v99, v_fadd32x4(v95, v91)), v_fmuladd32x4(v97, v_shuffle32x4(v99, v99, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 7), v96))), local_b8, 0, 1, 2, 7);
        v104 = v_fround_rtz32x4(v_fmul32x4(v103, v87));
        v105 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v104));
        *(uint128_t *)v90 = v_shuffle32x4(v_shuffle32x4(v103, v_fmuladd32x4(v_fneg32x4(v104), u128(0x4200000042000000, 0x4200000042000000), v103), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v103), 0, 1, 2, 7);
        v106 = v85 ^ u128(0x8000000080000000, 0x8000000080000000);
        v107 = v_shuffle32x4(v106, v85, 0, 5, 2, 7);
        v108 = v_shuffle32x4(v106, v85, 4, 1, 2, 7);
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_shuffle32x4(v108, v108, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_shuffle64x2(v85, v106, 1, 2), v_fmuladd32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_shuffle32x4(v107, v107, 3, 2, 5, 4), v_fmul32x4(v83, v85))));
    }
    return;
}

void sub_140381eb0(struct class_146705a30 *a1, void *a2)
{
    struct s_145100c20_0 *v1;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_145100c20_0 *)a1->f0x48_64;
    sub_145100c20(v1, &local_30);
    sub_1453588a0(v1, &local_38);
    sub_145227d10(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_40);
    sub_140381f20(a2, ((struct s_14023f840_35 *)(local_40)), ((struct s_140381f20_2 *)(local_38)), ((struct s_1400010f0_32 *)(local_30))); return;
}

void sub_140381f20(void *a1, struct s_140381f20_1 *a2, struct s_140381f20_2 *a3, struct s_145228e40_1 *a4)
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2, v6, v8, v37;
    struct s_140381f20_32 *v3;
    struct s_140381f20_33 *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v38;
    uint8_t local_a8[32];

    sub_140382200(a3, a1, ((uint64_t)(a4)));
    if (a2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 18))(a2)   == 0) {
        return;
    }
    v1 = a2->f0x110_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = v3->f0x0_64;
    if (v6 == 0) {
        return;
    }
    v7 = a3->f0xa60_32;
    v8 = v6 + (uint32_t)v2 * v3->f0x8_32;
    if (__builtin_expect(!!(v8 != ((uint64_t)(sub_145228e40(v7, a4)))), 1)) {
        return;
    }
    if (v8 != sub_144de7c70(v7)) {
        sub_145380b90(((struct s_140dc4160_33 *)(a3->f0x9c8_64)), local_a8);
    } else {
        v9 = (struct s_140381f20_33 *)a3->f0x8_64;
        v10 = *(uint128_t *)&v9->f0x20_32;
        v11 = *(uint128_t *)(((char *)((void *)v9)) + 48);
        v12 = *(uint128_t *)(((char *)((void *)v9)) + 64);
        v13 = *(uint128_t *)(((char *)((void *)v9)) + 80);
        v14 = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 6), v_shuffle32x4(v14, v14, 1, 2, 4, 5));
        v16 = v_fadd32x4(v15, v_shuffle32x4(v14, v14, 0, 1, 6, 4));
        v17 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v14, v15), v16, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v18 = rsqrtps(v17);
        v19 = v_shuffle32x4(v_shuffle32x4(v11, v12, 4, 5, 2, 3), v10, 2, 0, 5, 4);
        v20 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v12, 0, 5, 2, 3);
        v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 4);
        v22 = v_fadd32x4(v19, v21);
        v23 = v_fsub32x4(v19, v21);
        v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v25 = v9->f0x48_32;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = v_shuffle32x4(v22, v23, 4, 1, 2, 3);
        v28 = v_shuffle32x4(v22, v23, 0, 5, 2, 3);
        v29 = (uint32_t)v24;
        v30 = v9->f0x20_32;
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = v9->f0x34_32;
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = (uint32_t)v_fcmp_olt32x4(0, v16);
        *(uint128_t *)local_a8 = v_select32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v_shuffle32x4(v23, v17, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v33, v26) & v_fcmp_olt32x4(v31, v26), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v22, v23, 1, 0, 6, 6), v17, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v31, v33), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v28, v28, 1, 2), v17, 0, 5, 2, 3), v_shuffle32x4(v24, v24, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 2, 5, 4), v17, 4, 1, 2, 3)))));
        v35 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v36 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35, v35), v13));
        v37 = v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
        *(uint128_t *)&local_a8[16] = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), ((uint128_t)v37 << 64) | v37, 0, 1, 2, 4);
    }
    v38 = *(uint128_u *)&local_a8[16];
    *(uint128_u *)a1 = *(uint128_u *)local_a8;
    *(uint128_u *)(((char *)(a1)) + 16) = v38;
    *(uint64_u *)(((char *)(a1)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(a1)) + 40) = 0x3f8000003f800000;
    return;
}

struct s_140382200_16 *sub_140382200(void *a1, void *a2, uint64_t a3)
{
    struct s_140382200_16 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;
    uint64_t v29;
    uint64_t local_70;

    sub_1450fcf60(((struct s_14023cbc0_0 *)(a1)), &local_70, ((void *)(a3)));
    v1 = ((struct s_14023f840_38 *)(*(ptr_u *)(local_70 + 8)));
    v2 = *(uint128_t *)&v1->f0x10_32;
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 48);
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v6 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 6), v_shuffle32x4(v6, v6, 1, 2, 4, 5));
    v8 = v_fadd32x4(v7, v_shuffle32x4(v6, v6, 0, 1, 6, 4));
    v9 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v6, v7), v8, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = rsqrtps(v9);
    v11 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v12 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 4);
    v14 = v_fadd32x4(v11, v13);
    v15 = v_fsub32x4(v11, v13);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v17 = v1->f0x38_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = v_shuffle32x4(v14, v15, 4, 1, 2, 3);
    v20 = v_shuffle32x4(v14, v15, 0, 5, 2, 3);
    v21 = (uint32_t)v16;
    v22 = v1->f0x10_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v1->f0x24_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = (uint32_t)v_fcmp_olt32x4(0, v8);
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v_shuffle32x4(v15, v9, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v23, v18) & v_fcmp_olt32x4(v25, v18), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v14, v15, 1, 0, 6, 6), v9, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v25), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v9, 0, 5, 2, 3), v_shuffle32x4(v16, v16, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v9, 4, 1, 2, 3)))));
    v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v28 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27), v5));
    v29 = v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), ((uint128_t)v29 << 64) | v29, 0, 1, 2, 4);
    *(uint64_u *)(((char *)(a2)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(a2)) + 40) = 0x3f8000003f800000;
    return v1;
}

int32_t sub_1403823f0(struct s_1403823f0_0 *a1, struct s_1403823f0_1 *a2)
{
    struct s_1403823f0_1 *v1;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v107, v108, v109, v110;
    uint64_t v4, v80, v106, v111;
    void *v5, *v23, *v29, *v35, *v53, *v56;
    v256_t v112;
    uint32_t v113, v114;
    struct s_1430ce3a0_0 *v115;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[48];

    if (a1->f0x434_8 != 1) {
        v1 = a2;
    } else {
        if (__builtin_expect(!!((v_fcmp_une32x4(*(uint128_t *)a1, *(uint128_u *)a2) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v2 = *(uint128_t *)(((char *)((void *)a1)) + 16);
            v3 = *(uint128_t *)(((char *)((void *)a2)) + 16);
            if (((uint8_t)(v_eq32x4(v2, v3) >> 96) & 1) != 0) {
                if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, v2)) & 7) == 7) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a1)) + 32), *(uint128_u *)(((char *)((void *)a2)) + 32))) & 7) == 0) {
                        v4 = ((uint64_t)(sub_144fde790(a2->f0x40_32, ((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x4c_8)));
                        if (v4 == ((uint64_t)(sub_144fde790(a1->f0x40_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x4c_8)))) {
                            if (a2->f0x48_32 == a1->f0x48_32) {
                                v1 = (struct s_1403823f0_1 *)__clobbered_rdx;
                                goto L_b3;
                            }
                        }
                    }
                }
            }
        }
        sub_144fde390(a1, local_e8, 0);
        v5 = ((char *)((void *)a1)) + 1040;
        v6 = *(uint128_t *)v5;
        v7 = *(uint128_t *)&local_e8[32];
        v8 = *(uint128_t *)local_e8;
        v9 = *(uint128_t *)&local_e8[16];
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v10, v10, 1, 3), v6), v7);
        v12 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v13 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
        v14 = v_fmuladd32x4(v13, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v12));
        v15 = v_fadd32x4(v14, v14);
        v16 = *(uint32_u *)&local_e8[12];
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        local_f8 = v9;
        v18 = *(uint32_u *)local_e8;
        v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v20 = *(uint32_u *)&local_e8[4];
        v21 = *(uint32_u *)&local_e8[8];
        v22 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v17, v15, v_fadd32x4(v11, v9)), v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v12))), local_f8, 0, 1, 2, 7);
        v23 = ((char *)((void *)a1)) + 1056;
        v24 = v_fmul32x4(v7, *(uint128_u *)v23);
        v25 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19);
        v26 = v_fround_rtz32x4(v_fmul32x4(v25, v22));
        v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
        v28 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v22), 0, 1, 2, 7);
        v29 = ((char *)((void *)a1)) + 1024;
        v30 = *(uint128_t *)v29;
        v31 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
        v32 = v_shuffle32x4(v31, v30, 0, 5, 2, 7);
        v33 = v_shuffle32x4(v31, v30, 4, 1, 2, 7);
        v34 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v33, v33, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle64x2(v30, v31, 1, 2), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 3, 2, 5, 4), v_fmul32x4(v30, v17))));
        sub_144fde390(a1, local_e8, 0);
        v35 = ((char *)((void *)a1)) + 992;
        v36 = *(uint128_t *)v35;
        v37 = *(uint128_t *)&local_e8[32];
        v38 = *(uint128_t *)local_e8;
        v39 = *(uint128_t *)&local_e8[16];
        v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v41 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v40, v40, 1, 3), v36), v37);
        v42 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
        v43 = v_fneg32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7));
        v44 = v_fmuladd32x4(v43, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v42));
        v45 = v_fadd32x4(v44, v44);
        v46 = *(uint32_u *)&local_e8[12];
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        local_108 = v39;
        v48 = *(uint32_u *)local_e8;
        v49 = *(uint32_u *)&local_e8[8];
        v50 = *(uint32_u *)&local_e8[4];
        v51 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v47, v45, v_fadd32x4(v41, v39)), v_fmuladd32x4(v43, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v42))), local_108, 0, 1, 2, 7);
        v52 = v_fround_rtz32x4(v_fmul32x4(v25, v51));
        v53 = ((char *)((void *)a1)) + 1008;
        v54 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
        v55 = v_shuffle32x4(v_shuffle32x4(v51, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v51), 0, 1, 2, 7);
        v56 = ((char *)((void *)a1)) + 976;
        v57 = *(uint128_t *)v56;
        local_138 = v_fmul32x4(v37, *(uint128_u *)v53);
        v58 = v57 ^ u128(0x8000000080000000, 0x8000000080000000);
        v59 = v_shuffle32x4(v58, v57, 0, 5, 2, 7);
        v60 = v_shuffle32x4(v58, v57, 4, 1, 2, 7);
        v61 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v60, v60, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle64x2(v57, v58, 1, 2), v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v59, v59, 3, 2, 5, 4), v_fmul32x4(v57, v47))));
        sub_144fde390(((struct s_140380920_0 *)(a2)), local_e8, 0);
        v62 = *(uint128_t *)&local_e8[16];
        local_118 = v_sub16x8(v28, v62);
        v63 = v_shuffle32x4(v_fsub32x4(v28, v62), local_118, 0, 1, 2, 7);
        v64 = *(uint128_t *)local_e8;
        v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v66 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v65, v65, 1, 3), v63);
        v67 = *(uint128_t *)&local_e8[32];
        v68 = v_shuffle32x4(v64 ^ u128(0x8000000080000000, 0x8000000080000000), v64, 0, 1, 2, 7);
        v69 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
        v70 = v_fneg32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7));
        v71 = v_fmuladd32x4(v70, v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7), v69));
        v72 = v_fadd32x4(v71, v71);
        v73 = *(uint32_u *)&local_e8[8];
        v74 = *(uint32_u *)&local_e8[12];
        v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
        v76 = rcpps(v67);
        v77 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v76, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v76, v76);
        v78 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v75, v72, v66), v_fmuladd32x4(v70, v_shuffle32x4(v72, v72, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 7), v69))), v77);
        v79 = v_fround_rtz32x4(v_fmul32x4(v25, v78));
        v80 = v_truncsats32to16x4(v_ftosi_rtz32x4(v79));
        v81 = *(uint32_u *)&local_e8[4];
        v82 = *(uint32_u *)local_e8;
        *(uint128_t *)v5 = v_shuffle32x4(v_shuffle32x4(v78, v_fmuladd32x4(v_fneg32x4(v79), u128(0x4200000042000000, 0x4200000042000000), v78), 4, 5, 2, 3), ((uint128_t)v80 << 64) | v80, 0, 1, 2, 4);
        v83 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
        v84 = v_shuffle32x4(v83, v34, 0, 5, 2, 7);
        v85 = v_shuffle32x4(v83, v34, 4, 1, 2, 7);
        *(uint128_t *)v29 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0)), v_shuffle32x4(v85, v85, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_shuffle64x2(v34, v83, 1, 2), v_fmuladd32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_shuffle32x4(v84, v84, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v34, v75))))));
        *(uint128_t *)v23 = v_fmul32x4(v24, v77);
        sub_144fde390(((struct s_140380920_0 *)(a2)), local_e8, 0);
        v86 = *(uint128_t *)&local_e8[16];
        local_128 = v_sub16x8(v55, v86);
        v87 = v_shuffle32x4(v_fsub32x4(v55, v86), local_128, 0, 1, 2, 7);
        v88 = *(uint128_t *)local_e8;
        v89 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v87, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v90 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v89, v89, 1, 3), v87);
        v91 = *(uint128_t *)&local_e8[32];
        v92 = v_shuffle32x4(v88 ^ u128(0x8000000080000000, 0x8000000080000000), v88, 0, 1, 2, 7);
        v93 = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
        v94 = v_fneg32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7));
        v95 = v_fmuladd32x4(v94, v_shuffle32x4(v90, v90, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7), v93));
        v96 = v_fadd32x4(v95, v95);
        v97 = *(uint32_u *)&local_e8[8];
        v98 = *(uint32_u *)&local_e8[12];
        v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
        v100 = *(uint32_u *)local_e8;
        v101 = *(uint32_u *)&local_e8[4];
        v102 = rcpps(v91);
        v103 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v102, v91, u128(0xbf800000bf800000, 0xbf800000bf800000))), v102, v102);
        v104 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v99, v96, v90), v_fmuladd32x4(v94, v_shuffle32x4(v96, v96, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v96, v96, 2, 0, 5, 7), v93))), v103);
        v105 = v_fround_rtz32x4(v_fmul32x4(v25, v104));
        v106 = v_truncsats32to16x4(v_ftosi_rtz32x4(v105));
        v107 = v_fmul32x4(v103, local_138);
        *(uint128_t *)v35 = v_shuffle32x4(v_shuffle32x4(v104, v_fmuladd32x4(v_fneg32x4(v105), u128(0x4200000042000000, 0x4200000042000000), v104), 4, 5, 2, 3), ((uint128_t)v106 << 64) | v106, 0, 1, 2, 4);
        v108 = v61 ^ u128(0x8000000080000000, 0x8000000080000000);
        v109 = v_shuffle32x4(v108, v61, 0, 5, 2, 7);
        v110 = v_shuffle32x4(v108, v61, 4, 1, 2, 7);
        *(uint128_t *)v56 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0)), v_shuffle32x4(v110, v110, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_shuffle64x2(v61, v108, 1, 2), v_fmuladd32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_shuffle32x4(v109, v109, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v61, v99))))));
        *(uint128_t *)v53 = v107;
        v1 = (struct s_1403823f0_1 *)__clobbered_rdx;
    }
L_b3:
    v111 = ((uint64_t)(sub_144fde790(a2->f0x40_32, ((uint64_t)v1 & 0xffffffffffffff00) | a2->f0x4c_8)));
    if (v111 != ((uint64_t)(sub_144fde790(a1->f0x40_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x4c_8)))   || a2->f0x48_32 != a1->f0x48_32) {
        sub_140dc4760(1);
    }
    v112 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)a1 = v112;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 48)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 48)));
    v113 = a2->f0x48_32;
    v114 = a2->f0x4b_32;
    a1->f0x48_32 = v113;
    a1->f0x4b_32 = v114;
    v115 = (struct s_1430ce3a0_0 *)a1->f0x358_64;
    if (v115 == NULL) {
        return v113;
    }
    return sub_1430ce3a0(v115, ((struct s_1402da0c0_46 *)(a1)));
}

int32_t class_146705a30::vf60(void *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_140382b20_32 *v3;
    struct s_1404c8fd0_0 *v4;

    v1 = ((struct class_146712b10 *)((struct class_146712b10 *)this))->vf60(a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_140382b20_32 *)this->f0x158_64;
    if (v3 != NULL) {
        v4 = (struct s_1404c8fd0_0 *)v3->f0x50_64;
        if (v4 != NULL) {
            sub_1404c8fd0(v4, 0xba5ed3a2, a2, 0);
            return v2;
        }
    }
    return 0;
}

int8_t class_146712b10::vf60(void *a2)
{
    uint64_t v1;
    void *v2;
    struct s_140382b70_32 *v3;

    v1 = this->vt->vf51(this);
    v2 = ((char *)(a2)) + 4;
    *(uint8_t *)v2 = v1;
    *(uint8_t *)(((char *)(a2)) + 5) = !((this->f0x150_32 >> 21) & 1);
    v3 = (struct s_140382b70_32 *)this->vt->vf56(this);
    if (v3 != NULL) {
        sub_140382c20(((struct s_140096f50_44 *)(v3->f0x0_64)), 0xba5ed3a2, a2, 1);
        *(uint8_t *)v2 = (uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v3->f0x19_8);
    }
    return v3 != NULL;
}

int8_t class_146712b10::vf51()
{
    return (this->f0x152_8 & 4) >> 2;
}

uint64_t class_146705a30::vf56()
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_145227ef0(((struct class_1466cb1e0 *)(this->f0x160_64)))));
    return v1 != 0 ? v1 + 2496 : v1;
}

int32_t sub_140382c20(struct s_140382c20_0 *a1, uint32_t a2, void *a3, uint8_t a4)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x50_64;
        if (v1 != NULL) {
            return sub_145146ab0(((struct s_14003bdc0_0 *)((uint64_t)*(uint32_u *)(a4 != 0 ? (uint64_t)v1 + 120 : (uint64_t)v1 + 16) * 48 + (a4 == 0 ? (uint64_t)v1 + 24 : (uint64_t)v1 + 128))), a2, a3);
        }
    }
    return 0;
}

uint64_t sub_140382c60(struct s_144fde660_0 *a1, void *a2)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v27, v28, v29, v30, v31;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4, v26;
    uint128_t local_88;
    uint8_t local_78[48];

    if (__builtin_expect(!!((v_fcmp_une32x4(0, *(uint128_u *)a2) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v1 = *(uint128_t *)(((char *)(a2)) + 16);
        if ((uint32_t)(v1 >> 96) == 0) {
            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 7) {
                v2 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(a2)) + 32)));
                v3 = ~(uint8_t)v2;
                v4 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
                if ((v3 & 7) == 0) {
                    return v4;
                }
            }
        }
    }
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_78[12] = 0x3f800000;
    *(uint64_u *)&local_78[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_78[40] = 0x3f8000003f800000;
    sub_144fde660(a1, ((struct s_14007c4d0_32 *)(local_78)), 0);
    v5 = *(uint128_t *)(((char *)(a2)) + 16);
    v6 = *(uint128_t *)&local_78[16];
    local_88 = v_sub16x8(v5, v6);
    v7 = v_shuffle32x4(v_fsub32x4(v5, v6), local_88, 0, 1, 2, 7);
    v8 = *(uint128_t *)local_78;
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v7);
    v11 = *(uint128_t *)&local_78[32];
    v12 = v_shuffle32x4(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v8, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v14 = v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7));
    v15 = v_fmuladd32x4(v14, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v13));
    v16 = v_fadd32x4(v15, v15);
    v17 = *(uint32_u *)&local_78[12];
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = rcpps(v11);
    v20 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19);
    v21 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v18, v16, v10), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v13))), v20);
    v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v23 = *(uint32_u *)&local_78[8];
    v24 = v_fround_rtz32x4(v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22)));
    v25 = *(uint32_u *)&local_78[4];
    v26 = v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
    v27 = *(uint32_u *)local_78;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), ((uint128_t)v26 << 64) | v26, 0, 1, 2, 4);
    v28 = *(uint128_t *)a2;
    v29 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    v30 = v_shuffle32x4(v29, v28, 0, 5, 2, 7);
    v31 = v_shuffle32x4(v29, v28, 4, 1, 2, 7);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0)), v_shuffle32x4(v31, v31, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle64x2(v28, v29, 1, 2), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v30, v30, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v28, v18))))));
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v_fmul32x4(v20, *(uint128_u *)(((char *)(a2)) + 32));
    v4 = sub_1453b2ce0(a1);
    return v4;
}

void class_146704030::sub_140382e80()
{
    struct s_140382e80_32 *v1;
    int32_t v2, v4;
    struct s_140382e80_33 *v3;
    int8_t v5;
    void *v6, *v8;
    uint128_t v7, v10;
    float v9;
    uint64_t local_50;

    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_50);
    v1 = (struct s_140382e80_32 *)local_50;
    v2 = v1->f0x43c_32;
    if (v2 == 7) {
        return;
    }
    if (v2 - 6 > 3) {
        return;
    }
    v3 = (struct s_140382e80_33 *)sub_145227ef0(((struct class_1466cb1e0 *)(this->f0x160_64)));
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_140382fc0(this->f0x218_8, v3) == 0) {
        return;
    }
    v4 = this->f0x220_32;
    if (v4 >= (uint32_t)sub_145228e90(v1->f0x497_8)) {
        return;
    }
    v5 = v3->f0xb2e_8;
    if (((v5 > 191) | ((v5 & 0x40) == 0)) == 0) {
        if ((uint8_t)sub_144a3c640(v3) == 0) {
            return;
        }
    } else {
        v6 = (void *)v3->f0x4c0_64;
        if (v6 == NULL) {
            return;
        }
        v7 = VCALL(v6, 4)(v6);
        v8 = (void *)v3->f0x4c0_64;
        if (v8 == NULL) {
            v9 = 0.0f;
        } else {
            v10 = sub_1452cb6a0(v3);
            v9 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v8, 4))(v8)) * as_f32((uint32_t)v10);
        }
        if (!(this->f0x210_f32 >= as_f32((uint32_t)v7) - v9)) {
            return;
        }
    }
    this->sub_1456b5c10(-1.0f); return;
}

uint64_t sub_140382fc0(uint8_t a1, struct s_140382fc0_1 *a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = a2->f0xd0_32 << 7;
    if (__builtin_expect(!!(v1 < 33554432), 0)) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | (((a2->f0xb2e_8 & 0x40) >> 6) | a1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

struct class_1463cbb20 *class_1463cbb20::ctor()
{
    v256_t v1;

    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_3();
    this->f0x18_32 = 0x1ffff;
    this->f0x20_64 = 16;
    this->f0xa8_64 = 16;
    this->f0x130_64 = 0;
    this->f0x138_8 = 0;
    this->f0x139_16 = 1;
    this->vt = ((struct class_1463cbb20_vtbl *)((void *)&g_1463cbb20));
    sub_141072810(((struct s_141072810_0 *)(((char *)((void *)this)) + 320)));
    this->f0x5d0_64 = 0;
    ((struct class_1463376a0 *)((struct class_1463376a0 *)((uint64_t)this + 1496)))->ctor();
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 1520)))->ctor();
    *(uint64_u *)(((char *)((void *)this)) + 1616) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1624) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 1632) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1648) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1656) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1664) = 0;
    this->f0x690_32 = 0x1ffff;
    this->f0x694_64 = 0;
    this->f0x69c_16 = 255;
    this->f0x69e_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1776) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1788) = 0;
    this->f0x70c_64 = 0x3f800000;
    this->f0x714_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 1816) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1829) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1848) = 0;
    this->f0x748_64 = 0;
    this->f0x750_64 = 0x20ffffffff;
    this->f0x758_32 = 0;
    this->f0x75c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1964) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1952) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1920) = v256(0, 0, 0, 0);
    v1 = *(v256_t *)&g_14616b520;
    this->f0x7cc_64 = *(uint64_u *)&g_147f0a480;
    this->f0x7d4_32 = *(uint32_u *)&g_147f0a488;
    *(v256_u *)(((char *)((void *)this)) + 2008) = v1;
    this->f0x7f8_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x7fc_32 = 0;
    }
    this->f0x800_32 = 0;
    this->f0x804_8 = 32;
    return this;
}

void sub_1403831d0(struct class_146705a30 *a1, struct s_1403831d0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1403831d0_33 *v1;
    struct s_1403831d0_34 *v2;
    struct s_1403831d0_35 *v3;
    int32_t v4, v5, v8, v48, v49;
    void *v6, *v11;
    uint32_t v7, v10, v12, v13;
    uint64_t v9;
    struct s_1403831d0_36 *v14;
    struct s_145100c20_0 *v15;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;
    uint8_t local_148[16];
    uint8_t local_138[24];
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[64];
    uint8_t local_c8[44];

    v1 = ((struct s_140005d90_32 *)(*(ptr_u *)(a1->f0x8_64 + 184)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = (struct s_1403831d0_34 *)sub_145229410(((struct s_140188290_32 *)(a1->f0xa0_64)), __noarg, __noarg, ((void *)(a4)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_140c2ea80(((struct s_140380920_0 *)(((char *)((void *)a2)) + 320))); return;
    }
    *(uint64_u *)local_c8 = v2->f0x40_64;
    *(uint64_u *)&local_c8[8] = 0xffffffff;
    *(uint64_u *)&local_c8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[32] = 0x3f80000000000000;
    *(uint32_u *)&local_c8[40] = 0xca197031;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_c8)));
    v3 = ((struct s_140014650_34 *)(*(ptr_u *)local_c8));
    v4 = *(uint32_u *)&local_c8[8];
    v5 = v3->f0x1c_32 & 0x7fffffff;
    if (__builtin_expect(!!(((v4 >= v5) | (v4 < *(int32_u *)&local_c8[16])) != 0), 1)) {
        return;
    }
    v6 = ((char *)((void *)a2)) + 320;
    v7 = v4;
    v8 = v5;
    for (;;) {
        v9 = v3->f0x20_64;
        if (((v9 == 0xffffffffffffffe0 - (uint64_t)v3) | (v9 == 1)) != 0) break;
        sub_140092750(&local_110, sub_144d9e2f0(((struct s_1400525e0_35 *)(((char *)((void *)v3)) + 32 + v9 + (uint64_t)(uint32_t)((int32_t)(v7 + *(uint32_u *)&local_c8[12]) % v8) * 80)), 0x2073d68d));
        v10 = *(uint32_u *)sub_1403b78b0(((struct s_140088f00_0 *)(local_110)));
        v11 = (void *)v1->f0x10_64;
        v12 = (uint32_t)sub_141301640(v1->f0x8_32, v11, v10);
        if (__builtin_expect(!!(v12 != -1), 0)) {
            v13 = *(uint32_u *)(((char *)(v11)) + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24 + 32);
            sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), local_138);
            sub_140240750(((struct class_1463cd830 *)(*(uint64_u *)local_138)), local_108, v13, 1, 0);
            v14 = ((struct s_140240890_32 *)(*(ptr_u *)local_108));
            if (v14 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v14, 6))(v14)   == 25) {
                    sub_145100c20(((struct class_1463cda20 *)(a1->f0x48_64)), &local_118);
                    sub_140659390(v14, ((struct s_140659390_1 *)(local_108)), local_118);
                    *(uint128_t *)local_138 = *(uint128_t *)&local_108[48];
                    v15 = (struct s_145100c20_0 *)a1->f0x48_64;
                    *(ptr_u *)&local_138[16] = v15;
                    sub_1453588a0(v15, local_148);
                    sub_145380b90(((struct s_140dc4160_33 *)(*(uint64_u *)(*(uint64_u *)local_148 + 2504))), local_108);
                    v16 = *(uint128_t *)local_108;
                    v17 = *(uint32_u *)&local_108[12];
                    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                    v19 = *(uint128_t *)&local_108[32];
                    v20 = *(uint128_t *)&local_108[16];
                    v21 = v_fadd32x4(v16, v16);
                    v22 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
                    v23 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
                    v24 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
                    v25 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
                    v26 = v_fmuladd32x4(v23, v21, v_fmul32x4(v24, v18));
                    v27 = v_fmuladd32x4(v_fneg32x4(v18), v25, v_fmul32x4(v22, v21));
                    v28 = v_fmuladd32x4(v_fneg32x4(v25), v23, v_fneg32x4(v_fmuladd32x4(v22, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v29 = *(uint32_u *)local_138;
                    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v31 = *(uint32_u *)&local_138[4];
                    v32 = *(uint32_u *)&local_138[8];
                    *(uint128_t *)local_138 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v28, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3), v19), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v26, v_shuffle32x4(v27, v28, 0, 5, 2, 3), 4, 5, 2, 3), v19), v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v27, v_shuffle32x4(v28, v26, 0, 5, 2, 3), 4, 5, 2, 3), v19), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v20))));
                    sub_143be3410(((void *)(v14->f0x8_64)), local_148);
                    sub_1453588a0(((struct class_1463cda20 *)(*(uint64_u *)&local_138[16])), &local_120);
                    sub_145380b90(((struct s_140dc4160_33 *)(*(uint64_u *)(local_120 + 2504))), local_108);
                    v33 = *(uint128_t *)local_108;
                    v34 = *(uint32_u *)&local_108[12];
                    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
                    v36 = *(uint128_t *)&local_108[32];
                    v37 = v_fadd32x4(v33, v33);
                    v38 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
                    v39 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
                    v40 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
                    v41 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
                    v42 = v_fmuladd32x4(v_fneg32x4(v35), v41, v_fmul32x4(v38, v37));
                    v43 = v_fmuladd32x4(v39, v37, v_fmul32x4(v40, v35));
                    v44 = v_fmuladd32x4(v_fneg32x4(v41), v39, v_fneg32x4(v_fmuladd32x4(v38, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v45 = *(uint32_u *)&local_148[8];
                    v46 = *(uint32_u *)&local_148[4];
                    v47 = *(uint32_u *)local_148;
                    *(uint128_t *)local_148 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v44, v_shuffle32x4(v43, v42, 0, 5, 2, 3), 4, 5, 2, 3), v36), v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v43, v_shuffle32x4(v42, v44, 0, 5, 2, 3), 4, 5, 2, 3), v36), v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v42, v_shuffle32x4(v44, v43, 0, 5, 2, 3), 4, 5, 2, 3), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v36))));
                    if (a2->f0x498_64 == 0) {
                        sub_1430d7100(((struct s_140380920_0 *)(v6)));
                    }
                    sub_1430d8060(((struct s_140380920_0 *)(v6)), v10, local_138, ((uint64_t)(local_148)));
                }
            }
        }
        sub_14549f490(((struct s_14549f490_0 *)(local_c8)));
        v3 = ((struct s_140014650_34 *)(*(ptr_u *)local_c8));
        v48 = *(uint32_u *)&local_c8[8];
        v49 = v3->f0x1c_32 & 0x7fffffff;
        if (((v48 >= *(int32_u *)&local_c8[16]) & (v48 < v49)) == 0) break;
        v7 = v48;
        v8 = v49;
    }
    return;
}

void sub_140383690(struct class_146705a30 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_14655f2f0 *v1;
    struct s_140383690_32 *v2;
    struct s_140383690_33 *v3;
    uint8_t local_178[72];
    uint8_t local_130[20];
    uint8_t local_118[24];
    uint8_t local_d8[168];

    v1 = (struct class_14655f2f0 *)sub_145229410(((struct s_140188290_32 *)(a1->f0xa0_64)), __noarg, __noarg, ((void *)(a4)));
    if (v1 != NULL) {
        sub_144f92480(((struct s_140075a70_38 *)(local_178)));
        *(uint64_u *)local_130 = 0;
        *(uint64_u *)&local_130[12] = 0;
        sub_14521d290(((struct s_140075a70_38 *)(local_178)), local_130, 24);
        sub_1403706f0(((struct s_140075a70_38 *)(local_178)), 0x2deefadd, 0x4a8569c0, 2);
        sub_1403706f0(((struct s_140075a70_38 *)(local_178)), 0x2deefadd, 0xf9f3c039, 0);
        sub_14521d3d0(((struct s_140034e90_1 *)(local_118)), ((struct s_140075a70_38 *)(local_178)), local_d8, 160, 1);
        *(ptr_u *)&local_118[16] = (void *)&g_14ab6cf90;
        sub_140384c60(((struct class_146712b10 *)(a1)));
        sub_14521d490(v1, local_118, __noarg);
        v2 = ((struct s_140006000_32 *)(*(ptr_u *)&local_118[8]));
        sub_1401cfec0(((void *)(*(uint64_u *)local_118)), ((void *)(v2->f0x0_64)), v2->f0x30_32, 0x2deefadd, 0x4a8569c0, a2);
        v3 = ((struct s_140006000_32 *)(*(ptr_u *)&local_118[8]));
        sub_1401cfec0(((void *)(*(uint64_u *)local_118)), ((void *)(v3->f0x0_64)), v3->f0x30_32, 0x2deefadd, 0xf9f3c039, a3);
        sub_144e3f350(((struct s_140034e90_1 *)(local_118)));
        sub_14521d280(((struct s_140b0ad20_0 *)(local_178)));
    }
    return;
}

void sub_1403837e0(uint32_t a1, uint32_t a2, struct s_1403837e0_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    uint32_t v1;
    uint128_t v2;
    uint8_t v3, v4;
    struct s_1403837e0_32 *v5;
    struct s_1403837e0_33 *v6;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a6;
    v2 = a5;
    v3 = a8;
    v4 = a7;
    v5 = (struct s_1403837e0_32 *)sub_140383930(a1);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        return;
    }
    if (((uint8_t)a2 & 2) == 0) {
        if (__builtin_expect(!!(!(a3->f0x8_f32 > -990.0f)), 0)) {
            sub_14084bb60(a1, (uint8_t)a2); return;
        }
    }
    v6 = (struct s_1403837e0_33 *)sub_14066f0d0(v5->f0x9c_32);
    if (__builtin_expect(!!(v6 != NULL && v6->f0x2a0_64 == 0), 0)) {
        sub_1456b5b40(((struct s_1411ca900_32 *)(sub_1456b5b60(v6))));
    }
    if (v4 != 0) {
        local_68 = *(uint128_t *)a3;
        sub_1433b5f00(v5->f0x9c_32, &local_68, v2, v1, v3);
    } else {
        local_78 = *(uint128_t *)a4;
        local_88 = *(uint128_t *)a3;
        sub_140383940(v5->f0x9c_32, &local_88, &local_78, v2, v1, v3);
    }
    return;
}

uint64_t sub_140383930(uint32_t a1)
{
    return sub_144dd0bd0(a1);
}

void sub_140383940(uint32_t a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    struct s_1403843d0_0 *v1;
    uint32_t v2;
    uint8_t v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1403843d0_0 *)sub_1451b7e20(a1);
    if (v1 != NULL) {
        v2 = a5;
        v3 = a6;
        local_38 = *(uint128_t *)a3;
        local_48 = *(uint128_t *)a2;
        sub_1403843d0(v1, ((struct s_1400044d0_16 *)(&local_48)), &local_38, a4, v2, v3);
    }
    return;
}

uint64_t sub_1403839b0(struct s_1403839b0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v33, v35, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136;
    uint64_t v31, v68, v104;
    void *v34, *v36;
    uint32_t v37;
    struct s_1403839b0_32 *v38;
    struct s_14487bec0_1 *v39;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = *(uint128_t *)&a1->f0x190_32;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 416);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 432);
    v4 = a1->f0x1b8_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 448);
    v7 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v8 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v9 = v_shuffle32x4(v8, v8, 1, 2, 4, 4);
    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 6), v_shuffle32x4(v7, v7, 1, 2, 4, 5));
    v11 = v_fadd32x4(v10, v_shuffle32x4(v7, v7, 0, 1, 6, 4));
    v12 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v7, v10), v11, 0, 1, 2, 7));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v15 = v_fadd32x4(v9, v14);
    v16 = v_fsub32x4(v14, v9);
    v17 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13));
    v18 = v_shuffle32x4(v15, v16, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v15, v16, 0, 5, 2, 3);
    v20 = (uint32_t)v17;
    v21 = v_fmuladd32x4(v3, v3, v_fmuladd32x4(v2, v2, v_fmul32x4(v1, v1)));
    v22 = a1->f0x190_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = a1->f0x1a4_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = (uint32_t)v_fcmp_olt32x4(0, v11);
    v27 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v_shuffle32x4(v16, v12, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v5) & v_fcmp_olt32x4(v23, v5), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v15, v16, 1, 0, 6, 6), v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v25), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v12, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v12, 4, 1, 2, 3), v_shuffle32x4(v20, v20, 0, 0, 0, 0)))));
    *(uint128_t *)a2 = v27;
    v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28);
    v30 = v_fround_rtz32x4(v_fmul32x4(v29, v6));
    v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
    v32 = rsqrtps(v21);
    v33 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), ((uint128_t)v31 << 64) | v31, 0, 1, 2, 4);
    v34 = ((char *)(a2)) + 16;
    *(uint128_t *)v34 = v33;
    v35 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v21);
    v36 = ((char *)(a2)) + 32;
    *(uint128_t *)v36 = v35;
    v37 = a1->f0x1d4_32;
    if (__builtin_expect(!!(v37 != 0 && v37 != 2), 0)) {
        if (v37 != 3) {
            return v37;
        }
        v38 = (struct s_1403839b0_32 *)a1->f0x220_64;
        if (__builtin_expect(!!(v38 == NULL), 1)) {
            return (uint64_t)v38;
        }
        v39 = (struct s_14487bec0_1 *)sub_144dd0bd0(v38->f0x110_32);
        if (__builtin_expect(!!((uint8_t)sub_1456ac200(v39) == 0), 0)) {
            v38 = ((struct class_1466857a0 *)(*(ptr_u *)(a1->f0x8_64 + 128)));
            if ((*(uint8_t *)(((char *)((void *)v38)) + 28) & 1) == 0) {
                return (uint64_t)v38;
            }
            v40 = *(uint128_t *)&a1->f0x1e0_32;
            v41 = *(uint128_t *)(((char *)((void *)a1)) + 496);
            v42 = *(uint128_t *)(((char *)((void *)a1)) + 512);
            v43 = a1->f0x1f4_32;
            v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
            v45 = *(uint128_t *)(((char *)((void *)a1)) + 528);
            v46 = v_shuffle32x4(v42, v_shuffle32x4(v40, v41, 0, 5, 2, 3), 4, 5, 2, 3);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 6), v_shuffle32x4(v46, v46, 1, 2, 4, 5));
            v48 = v_fadd32x4(v47, v_shuffle32x4(v46, v46, 0, 1, 6, 4));
            v49 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v46, v47), v48, 0, 1, 2, 7));
            v50 = rsqrtps(v49);
            v51 = v_shuffle32x4(v_shuffle32x4(v41, v42, 4, 5, 2, 3), v40, 2, 0, 5, 4);
            v52 = v_shuffle32x4(v_shuffle32x4(v40, v41, 4, 5, 2, 3), v42, 0, 5, 2, 3);
            v53 = v_shuffle32x4(v52, v52, 1, 2, 4, 4);
            v54 = v_fadd32x4(v51, v53);
            v55 = v_fsub32x4(v51, v53);
            v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v57 = v_shuffle32x4(v54, v55, 4, 1, 2, 3);
            v58 = v_shuffle32x4(v54, v55, 0, 5, 2, 3);
            v59 = (uint32_t)v56;
            v60 = a1->f0x208_32;
            v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
            v62 = a1->f0x1e0_32;
            v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
            v64 = (uint32_t)v_fcmp_olt32x4(0, v48);
            v65 = v_select32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v56, v56, 3, 3, 7, 7), v_shuffle32x4(v55, v49, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v44, v61) & v_fcmp_olt32x4(v63, v61), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v54, v55, 1, 0, 6, 6), v49, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v63, v44), v_fmul32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v58, v58, 1, 2), v49, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v57, v57, 0, 2, 5, 4), v49, 4, 1, 2, 3), v_shuffle32x4(v59, v59, 0, 0, 0, 0)))));
            v66 = v_fround_rtz32x4(v_fmul32x4(v45, v29));
            v67 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
            v68 = v_truncsats32to16x4(v_ftosi_rtz32x4(v66));
            v69 = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), v45), 4, 5, 2, 3), ((uint128_t)v68 << 64) | v68, 0, 1, 2, 4);
            local_108 = v69;
            v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v71 = v_fmuladd32x4(v_shuffle64x2(v70, v70, 1, 3), 0x4200000042000000, v33);
            v72 = v_fneg32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7));
            v73 = v_fmuladd32x4(v72, v_shuffle32x4(v71, v71, 1, 2, 4, 7), v_fmul32x4(v67, v_shuffle32x4(v71, v71, 2, 0, 5, 7)));
            v74 = v_fadd32x4(v73, v73);
            v75 = v_shuffle32x4(v65, v65, 3, 3, 7, 7);
            v76 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v75, v74, v_fadd32x4(v69, v71)), v_fmuladd32x4(v72, v_shuffle32x4(v74, v74, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v74, v74, 2, 0, 5, 7), v67))), local_108, 0, 1, 2, 7);
        } else {
            *(v256_u *)local_f8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_f8 = 0x3f800000;
            *(uint32_u *)&local_f8[20] = 0x3f800000;
            *(uint32_u *)&local_f8[40] = 0x3f800000;
            v38 = (struct s_1403839b0_32 *)sub_14487bec0(((struct s_140003730_35 *)(*(uint64_u *)(a1->f0x8_64 + 128))), v39, ((struct s_140066da0_32 *)(local_f8)));
            v77 = *(uint128_t *)local_f8;
            v78 = *(uint128_t *)&local_f8[16];
            v79 = *(uint128_t *)&local_f8[32];
            v80 = *(uint32_u *)&local_f8[20];
            v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
            v82 = *(uint128_t *)&local_f8[48];
            v83 = v_shuffle32x4(v79, v_shuffle32x4(v77, v78, 0, 5, 2, 3), 4, 5, 2, 3);
            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 6), v_shuffle32x4(v83, v83, 1, 2, 4, 5));
            v85 = v_fadd32x4(v84, v_shuffle32x4(v83, v83, 0, 1, 6, 4));
            v86 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v83, v84), v85, 0, 1, 2, 7));
            v87 = rsqrtps(v86);
            v88 = v_shuffle32x4(v_shuffle32x4(v78, v79, 4, 5, 2, 3), v77, 2, 0, 5, 4);
            v89 = v_shuffle32x4(v_shuffle32x4(v77, v78, 4, 5, 2, 3), v79, 0, 5, 2, 3);
            v90 = v_shuffle32x4(v89, v89, 1, 2, 4, 4);
            v91 = v_fadd32x4(v88, v90);
            v92 = v_fsub32x4(v88, v90);
            v93 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v94 = v_shuffle32x4(v91, v92, 4, 1, 2, 3);
            v95 = v_shuffle32x4(v91, v92, 0, 5, 2, 3);
            v96 = (uint32_t)v93;
            v97 = *(uint32_u *)&local_f8[40];
            v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
            v99 = *(uint32_u *)local_f8;
            v100 = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
            v101 = (uint32_t)v_fcmp_olt32x4(0, v85);
            v65 = v_select32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v93, v93, 3, 3, 7, 7), v_shuffle32x4(v92, v86, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v81, v98) & v_fcmp_olt32x4(v100, v98), v_fmul32x4(v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v91, v92, 1, 0, 6, 6), v86, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v100, v81), v_fmul32x4(v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v95, v95, 1, 2), v86, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v94, v94, 0, 2, 5, 4), v86, 4, 1, 2, 3), v_shuffle32x4(v96, v96, 0, 0, 0, 0)))));
            v102 = v_fround_rtz32x4(v_fmul32x4(v82, v29));
            v103 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
            v104 = v_truncsats32to16x4(v_ftosi_rtz32x4(v102));
            v105 = v_shuffle32x4(v_shuffle32x4(v82, v_fmuladd32x4(v_fneg32x4(v102), u128(0x4200000042000000, 0x4200000042000000), v82), 4, 5, 2, 3), ((uint128_t)v104 << 64) | v104, 0, 1, 2, 4);
            local_118 = v105;
            v106 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v107 = v_fmuladd32x4(v_shuffle64x2(v106, v106, 1, 3), 0x4200000042000000, v33);
            v108 = v_fneg32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7));
            v109 = v_fmuladd32x4(v108, v_shuffle32x4(v107, v107, 1, 2, 4, 7), v_fmul32x4(v103, v_shuffle32x4(v107, v107, 2, 0, 5, 7)));
            v110 = v_fadd32x4(v109, v109);
            v75 = v_shuffle32x4(v65, v65, 3, 3, 7, 7);
            v76 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v75, v110, v_fadd32x4(v105, v107)), v_fmuladd32x4(v108, v_shuffle32x4(v110, v110, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v110, v110, 2, 0, 5, 7), v103))), local_118, 0, 1, 2, 7);
        }
        v111 = v_fround_rtz32x4(v_fmul32x4(v76, v29));
        v112 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v111));
        v113 = (uint32_t)v65;
        *(uint128_t *)v34 = v_shuffle32x4(v_shuffle32x4(v76, v_fmuladd32x4(v_fneg32x4(v111), u128(0x4200000042000000, 0x4200000042000000), v76), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v76), 0, 1, 2, 7);
        v114 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
        v115 = v_shuffle32x4(v114, v27, 0, 5, 2, 7);
        v116 = v_shuffle32x4(v114, v27, 4, 1, 2, 7);
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_shuffle32x4(v116, v116, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_shuffle64x2(v27, v114, 1, 2), v_fmuladd32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_shuffle32x4(v115, v115, 3, 2, 5, 4), v_fmul32x4(v75, v27))));
    } else {
        v38 = (struct s_1403839b0_32 *)sub_140384230(a1, local_f8, a3, a4);
        v117 = *(uint128_t *)&local_f8[32];
        v118 = *(uint128_t *)local_f8;
        v119 = *(uint128_t *)&local_f8[16];
        v120 = v_shuffle32x4(v118, v118, 1, 2, 4, 7);
        v121 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v122 = v_fmul32x4(v117, v_fmuladd32x4(v_shuffle64x2(v121, v121, 1, 3), 0x4200000042000000, v33));
        v123 = v_fneg32x4(v_shuffle32x4(v118, v118, 2, 0, 5, 7));
        v124 = v_fmuladd32x4(v123, v_shuffle32x4(v122, v122, 1, 2, 4, 7), v_fmul32x4(v120, v_shuffle32x4(v122, v122, 2, 0, 5, 7)));
        v125 = v_fadd32x4(v124, v124);
        v126 = *(uint32_u *)&local_f8[12];
        v127 = v_shuffle32x4(v126, v126, 0, 0, 0, 0);
        local_128 = v119;
        v128 = *(uint32_u *)local_f8;
        v129 = *(uint32_u *)&local_f8[4];
        v130 = *(uint32_u *)&local_f8[8];
        v131 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v127, v125, v_fadd32x4(v122, v119)), v_fmuladd32x4(v123, v_shuffle32x4(v125, v125, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v125, v125, 2, 0, 5, 7), v120))), local_128, 0, 1, 2, 7);
        v132 = v_fround_rtz32x4(v_fmul32x4(v131, v29));
        v133 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v132));
        *(uint128_t *)v34 = v_shuffle32x4(v_shuffle32x4(v131, v_fmuladd32x4(v132, u128(0xc2000000c2000000, 0xc2000000c2000000), v131), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v133, v133, 0, 0, 0, 0), v131), 0, 1, 2, 7);
        v134 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
        v135 = v_shuffle32x4(v134, v27, 0, 5, 2, 7);
        v136 = v_shuffle32x4(v134, v27, 4, 1, 2, 7);
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_shuffle32x4(v136, v136, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_shuffle64x2(v27, v134, 1, 2), v_fmuladd32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_shuffle32x4(v135, v135, 3, 2, 5, 4), v_fmul32x4(v127, v27))));
        *(uint128_t *)v36 = v_fmul32x4(v35, v117);
    }
    return (uint64_t)v38;
}

uint64_t sub_140384230(struct s_140384230_0 *a1, void *a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1;
    uint64_t local_20;

    if (__builtin_expect(!!(a4 != 0), 0)) {
        v1 = a1->f0x48_64;
        a3 = 0;
    } else {
        if (a3 == 0) {
            sub_140384290(a1, &local_20);
            a3 = local_20;
        }
        v1 = a1->f0x48_64;
        if (a3 == 0) {
            return ((uint64_t)(sub_1450fcbe0(((void *)(v1)), a2)));
        }
    }
    return ((uint64_t)(sub_140382200(((void *)(v1)), a2, a3)));
}

void sub_140384290(struct s_140384290_0 *a1, void *a2)
{
    struct s_140384290_34 *v1, *v4;
    struct s_140384290_32 *v2, *v15;
    uint64_t v3, v5, v11, v14;
    uint32_t v6, v8;
    struct s_140384290_35 *v7;
    void *v9, *v13;
    struct s_140384290_36 *v10;
    int32_t v12;
    uint8_t local_4c[12];

    if (a1->f0x228_8 == 0) {
        v1 = ((struct s_1403839b0_34 *)(*(ptr_u *)(a1->f0x8_64 + 128)));
        if (v1 == NULL) {
            v2 = NULL;
            *(ptr_u *)a2 = v2;
            return;
        }
        v3 = VCALL(v1, 1)(v1);
        if (v3 != *(uint64_u *)&g_146df3990) {
            v2 = NULL;
            *(ptr_u *)a2 = v2;
            return;
        }
        v4 = ((struct s_1403839b0_34 *)(*(ptr_u *)(a1->f0x8_64 + 128)));
        if (v4 == NULL) {
            v2 = NULL;
            *(ptr_u *)a2 = v2;
            return;
        }
        v5 = VCALL(v4, 1)(v4);
        if (v5 != *(uint64_u *)&g_146df3990) {
            v2 = NULL;
            *(ptr_u *)a2 = v2;
            return;
        }
        v6 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 128) + 8);
        if (v6 == 0) {
            v2 = NULL;
            *(ptr_u *)a2 = v2;
            return;
        }
        v7 = (struct s_140384290_35 *)a1->f0x48_64;
        v8 = v7->f0x93c_32;
        if (v8 == 0) {
            v2 = NULL;
            *(ptr_u *)a2 = v2;
            return;
        }
        v9 = (void *)v7->f0x940_64;
        *(ptr_u *)&local_4c[4] = ((char *)(v9)) + ((uint64_t)v8 << 3);
        do {
            v10 = ((struct s_140384290_36 *)(*(ptr_u *)v9));
            if (v10 == NULL) goto continue_b13;
            v11 = v10->f0x68_64;
            if (((uint8_t)(((uint32_t)v11 & 0x40) >> 6) | (uint8_t)sub_1450fdf70(v11)) != 0) goto continue_b13;
            v12 = v10->f0x2c_32;
            if (v12 < 1) goto continue_b13;
            v13 = (void *)v10->f0x30_64;
            v14 = 0;
            do {
                v15 = ((struct s_140384290_32 *)(*(ptr_u *)(((char *)(v13)) + (v14 << 3))));
                if (v15 == NULL) goto continue_1403843a2;
                sub_140019da0(v15->f0xb0_32, local_4c);
                if (*(uint32_u *)local_4c == v6) {
                    v2 = *(uint32_u *)(v15->f0x8_64 + 28) == 0 ? v15 : NULL;
                    *(ptr_u *)a2 = v2;
                    return;
                }
            continue_1403843a2:
                v14 = v14 + 1;
            } while (v14 < (uint64_t)v12);
        continue_b13:
            v9 = ((char *)(v9)) + 8;
        } while ((uint64_t)v9 != *(uint64_u *)&local_4c[4]);
        v2 = NULL;
        *(ptr_u *)a2 = v2;
        return;
    }
    v2 = NULL;
    *(ptr_u *)a2 = v2;
    return;
}

void sub_1403843d0(struct s_1403843d0_0 *a1, struct s_1403843d0_1 *a2, void *a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    void *v1, *v5;
    uint64_t v2, v7, v8;
    struct s_140a9e210_0 *v3;
    uint8_t v4, v6, v9, v12, v14;
    uint128_t v10;
    uint32_t v11, v13;
    uint32_t local_11c;
    uint8_t local_118[40];
    uint8_t local_e8[48];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x70_64))) != 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x78_64))) != 0), 1)) {
            if (*(uint8_t *)(((char *)(v1)) + 48) != 2) {
                return;
            }
            *(uint32_u *)local_e8 = 0x3f800000;
            local_11c = 0x3f800000;
            sub_140384890(*(uint32_u *)(((char *)(v1)) + 156), local_e8, &local_11c);
            if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x70_64))) != 0) {
                *(uint128_t *)local_118 = 0;
                v2 = VCALL(v1, 36)(v1);
                if (v2 == 0) {
                    v3 = NULL;
                } else {
                    v4 = *(uint8_t *)(v2 + *(uint8_t *)&g_14a95df40 + 192);
                    if (v4 == 255) {
                        v3 = NULL;
                    } else {
                        v3 = ((struct s_140005d90_0 *)(*(ptr_u *)(v2 + ((uint64_t)v4 << 3) + 16)));
                    }
                }
                if (__builtin_expect(!!((a1->f0x89_8 & 2) != 0), 0)) {
                    if ((uint8_t)sub_1433acc10(((struct class_1462e6510 *)(v1)), local_118) != 0) goto L_1403844d6;
                }
                if (v3 != NULL) {
                    if ((uint8_t)sub_14019bff0(v3, 0xeb676ad) != 0) goto L_1403844d6;
                }
                local_98 = *(uint128_t *)a2;
                sub_14437fe60(((char *)((void *)a1)) + 112, &local_98);
                sub_140acbf60(((char *)((void *)a1)) + 112, *(uint32_u *)local_e8);
                goto L_b12;
            L_1403844d6:
                a2->f0x8_f32 = *(float_u *)&local_118[8] + a2->f0x8_f32;
                local_88 = *(uint128_t *)a2;
                sub_140384720(((char *)((void *)a1)) + 112, &local_88);
                sub_140acbf60(((char *)((void *)a1)) + 112, *(uint32_u *)local_e8);
            }
        L_b12:
            if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x78_64))) == 0) {
                return;
            }
            local_a8 = *(uint128_t *)a3;
            sub_1403847b0(((char *)((void *)a1)) + 120, &local_a8);
            sub_140acbf60(((char *)((void *)a1)) + 120, local_11c);
            return;
        }
    }
    v5 = ((char *)(v1)) + 156;
    v6 = a6;
    v7 = sub_144dd1230(*(uint32_u *)v5);
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v8 = 0;
    } else {
        local_b8 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_b8, local_118);
        *(uint64_u *)&local_118[16] = 0x3e4ccccd00000000;
        *(uint128_u *)&local_118[24] = 0;
        *(ptr_u *)local_e8 = &local_11c;
        *(v256_u *)&local_e8[8] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_e8[40] = 0;
        v8 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1453325c0(((struct s_1453325c0_0 *)(v7 + 16)), ((struct s_1453325c0_1 *)(local_118)), ((struct s_1453325c0_2 *)(local_e8))) != 0);
    }
    v9 = (uint8_t)v8 & v6;
    v10 = a5;
    a1->f0x89_8 = (a1->f0x89_8 & 0xfd) | (uint8_t)(((v8 & 0xffffffffffffff00) | v9) << 1);
    sub_140385c50(((void *)(a1->f0x8_64 & 0xfffffffffffffff0)), v9);
    *(uint32_u *)local_118 = 0x3f800000;
    *(uint32_u *)local_e8 = 0x3f800000;
    sub_140384890(*(uint32_u *)v5, local_118, local_e8);
    if (__builtin_expect(!!((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x70_64))) == 0), 1)) {
        v12 = (a1->f0x89_8 & 2) >> 1;
        v11 = *(uint32_u *)local_118;
        local_68 = *(uint128_t *)a2;
        sub_140385f80(a1, ((struct s_1400044d0_16 *)(&local_68)), a4, v10, v12, v11);
    }
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x78_64))) != 0) {
        return;
    }
    v14 = (a1->f0x89_8 & 2) >> 1;
    v13 = *(uint32_u *)local_e8;
    local_78 = *(uint128_t *)a3;
    sub_1456b5da0(a1, &local_78, a4, v10, v14, v13);
    return;
}

void sub_140384720(void *a1, void *a2)
{
    uint128_t local_28;

    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)a1))) != 0) {
        local_28 = *(uint128_t *)a2;
        sub_140384770(((struct s_1400525e0_35 *)(sub_1452a14f0(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 400)))))), &local_28);
    }
    return;
}

void sub_140384770(struct s_1440ab850_0 *a1, void *a2)
{
    uint8_t local_29[1];
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_140a8b280(a1, &local_28);
    sub_14039b130(local_29, a1);
    return;
}

void sub_1403847b0(void *a1, void *a2)
{
    uint128_t local_28;

    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)a1))) != 0) {
        local_28 = *(uint128_t *)a2;
        sub_140384800(((struct s_1400525e0_35 *)(sub_1452a14f0(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 400)))))), &local_28);
    }
    return;
}

void sub_140384800(struct s_1440ab850_0 *a1, void *a2)
{
    uint8_t local_29[1];
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_140384840(a1, &local_28);
    sub_14039b360(local_29, a1);
    return;
}

uint64_t sub_140384840(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0xf1655f13);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    } else {
        local_28 = *(uint128_t *)a2;
        v1 = ((uint64_t)(sub_14039b040(a1, 0xf1655f13, &local_28)));
    }
    return v1;
}

void sub_140384890(uint32_t a1, void *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    uint128_t v2, v3, v4;
    uint32_t local_2c;

    local_2c = 0;
    v1 = (struct s_144d9e2f0_0 *)sub_1453dea00(a1, &local_2c);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = local_2c;
        ((void (*)(FD_ANYARGS))sub_1420018b0)(v1, v2,   &v3);
        *(uint32_u *)a2 = v3;
        ((void (*)(FD_ANYARGS))sub_142001920)(v1, v2,   &v4);
    } else {
        *(uint32_u *)a2 = 0x3f800000;
        v4 = 0x3f800000;
    }
    *(uint32_u *)a3 = v4;
    return;
}

uint64_t class_146712b10::vf50(struct s_140384900_1 *a2)
{
    uint128_t v1, v14, v16, v21, v26, v27, v28, v31;
    float v2, v5, v8, v13, v15, v17, v19, v20, v23, v32, v33, v34;
    struct s_140384900_32 *v3;
    uint32_t v4, v11, v12, v25;
    uint8_t v6, v18, v24;
    uint64_t v7, v9, v10;
    struct s_140384900_33 *v22;
    bool v29;
    struct s_140384900_34 *v30;
    uint64_t local_90;

    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_90);
    ((void (*)(FD_ANYARGS))sub_1452cb890)(((char *)((void *)this)) + 320, &local_90,   &v1);
    if ((uint8_t)sub_145227d70(((struct class_146187b70 *)(((char *)((void *)this)) + 256))) == 0) {
        v2 = *(float_u *)&g_14abbef4c;
    } else {
        v3 = (struct s_140384900_32 *)this->f0x108_64;
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            v2 = 0.0f;
        } else {
            v2 = v3->f0x1c0_f32;
        }
    }
    v4 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf6)(this);
    if (__builtin_expect(!!(v4 != 121), 0)) {
        v5 = a2->f0x0_f32;
        if (v5 != -1.0f) {
            v6 = a2->f0x5_8;
            v7 = (__clobbered_r8 & 0xffffffffffffff00) | v6;
            if (v6 != 1) {
                v8 = v5;
            } else {
                v7 = (v7 & 0xffffffffffffff00) | a2->f0x5_8;
                v8 = this->f0xf8_f32;
            }
        } else {
            v9 = __clobbered_r8;
            v8 = this->f0xf8_f32;
            v7 = (v9 & 0xffffffffffffff00) | a2->f0x5_8;
        }
    } else {
        v10 = __clobbered_r8;
        v7 = (v10 & 0xffffffffffffff00) | a2->f0x5_8;
        v8 = this->f0xf8_f32;
    }
    v11 = this->f0x150_32;
    if ((uint8_t)sub_140384c70(this->f0x88_64, v11, v7) != 0) {
        v12 = v11;
        v13 = v8;
    } else {
        ((void (*)(FD_ANYARGS))sub_140384c60)(this,   &v14);
        v12 = this->f0x150_32;
        v13 = as_f32((uint32_t)v14);
    }
    v15 = f32_max_x86(0.0f, v13);
    if (__builtin_expect(!!(((((uint8_t)v12 & 0x20) == 0) | (v4 == 121)) == 0), 0)) {
        if (a2->f0x4_8 != 1) {
            v16 = (uint128_t)as_u32(v15);
            v17 = v8;
            v18 = 0;
        } else {
            v19 = as_f32((uint32_t)nexttowardf(v1, 0.0));
            v16 = (uint128_t)as_u32(f32_min_x86(v15, v19));
            v17 = f32_min_x86(v8, v19);
            v18 = 1;
        }
    } else {
        v16 = (uint128_t)as_u32(v15);
        v17 = v8;
        v18 = 0;
    }
    v20 = as_f32((uint32_t)v16) - v17;
    v21 = insert128(v16, as_u32(v20), 0, 32);
    this->f0x150_32 = v12 & 0xfffffeff;
    v22 = (struct s_140384900_33 *)local_90;
    v23 = v22->f0x474_f32 * v22->f0x470_f32;
    if (__builtin_expect(!!(v23 >= 0.0f), 0)) {
        if (0.0f > v20) {
            if ((v12 >> 8) & 1) goto L_b28;
            v24 = 1;
            goto L_b13;
        }
    }
    v25 = v_fcmp_ole32x4(0, (uint128_t)as_u32(v23)) | v_fcmp_uge32x4(0, v21);
    v24 = (uint8_t)v25 ^ 1;
    if (__builtin_expect(!!((v12 >> 8) & 1 && ((uint8_t)v25 & 1) == 0), 0)) {
    L_b28:
        if (v18 != 0) {
            this->vt->vf55(this, v16);
            v20 = 0.0f;
            v24 = 0;
        } else {
            v26 = sub_145100b40(((struct class_146707380 *)(this)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v27);
            v28 = insert128(v26, as_u32(as_f32((uint32_t)v26) - as_f32((uint32_t)v27)), 0, 32);
            v20 = v20 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v24 = 0;
        }
    }
L_b13:
    v29 = v22->f0x43c_32 == 8;
    if (v29 || (int8_t)v22->f0x496_8 < 0) {
        a2->f0x14_8 = 1;
    }
    v30 = (struct s_140384900_34 *)v22->f0x8_64;
    if (__builtin_expect(!!(v30 != NULL && (v30->f0x158_8 & 1) != 0 && *(uint8_t *)(this->f0xa0_64 + 16) == 0), 0)) {
        if (!v29) {
            this->sub_144c4be00(v22, v16, 0);
        }
        v31 = this->sub_144c4bff0(v16);
        if ((uint8_t)sub_143c40670(((struct s_140188290_0 *)(((char *)((void *)this)) + 152)), v31, v31, __noarg) == 0 && (this->f0x88_8 & 0x20) != 0) {
            this->f0x150_8 = this->f0x150_8 | 2;
        }
    }
    v32 = v22->f0x474_f32;
    v33 = v22->f0x470_f32 * *(float_u *)(this->f0x8_64 + 92);
    if (__builtin_expect(!!((v24 & 1) != 0), 0)) {
        v34 = f32_fma(-v33, v32, -0.0f);
    } else {
        v34 = v33 * v32;
    }
    a2->f0xc_f32 = v34;
    a2->f0x8_f32 = f32_fma(-v34, v2, v20);
    a2->f0x10_f32 = v20;
    this->f0xf8_32 = v16;
    return this->vt->vf61(this, a2);
}

void sub_140384c60(struct class_146712b10 *a1)
{
    ((struct class_146712b10 *)(a1))->sub_140384e70(a1->f0x40_32); return;
}

int8_t sub_140384c70(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!((a1 >> 17) & 1), 1)) {
        return v1;
    }
    if (__builtin_expect(!!(!((a2 >> 20) & 1) || (a3 & 1) != 0), 0)) {
        v1 = 0;
    }
    return v1;
}

uint64_t class_146703e10::vf61(struct s_140003340_34 *a2)
{
    struct s_140384c90_32 *v1;
    int64_t v2;
    struct s_140384c90_33 *v3;

    ((struct class_146705a30 *)((struct class_146705a30 *)this))->vf61(((struct s_140384d00_1 *)(a2)));
    v1 = (struct s_140384c90_32 *)this->f0x38_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((int32_t)v1->f0x1c_32 < 1) {
        return (uint64_t)v1;
    }
    v2 = 0;
    do {
        v3 = ((struct s_140384c90_33 *)(*(ptr_u *)(v1->f0x20_64 + (v2 << 3))));
        if (v3 == NULL) goto continue_b5;
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   == 146), 0)) {
            v3->f0x224_32 = a2->f0x10_32;
        }
    continue_b5:
        v1 = (struct s_140384c90_32 *)this->f0x38_64;
        v2 = v2 + 1;
    } while (v2 < (int32_t)v1->f0x1c_32);
    return (uint64_t)v1;
}

void class_146705a30::vf61(struct s_140384d00_1 *a2)
{
    struct s_140384d00_32 *v1;
    struct s_14042fa70_0 *v2;

    ((struct class_146712b10 *)((struct class_146712b10 *)this))->vf61(a2);
    v1 = (struct s_140384d00_32 *)this->f0x158_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_14042fa70_0 *)v1->f0x50_64;
        if (v2 != NULL) {
            sub_14042fa70(v2, 0x66e58d41, a2->f0x8_32);
            sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(this->f0x158_64 + 80))), 0x7e68c088, a2->f0xc_32); return;
        }
    }
    return;
}

void class_146712b10::vf61(struct s_140384d00_1 *a2)
{
    struct s_140384d60_32 *v1;

    v1 = (struct s_140384d60_32 *)this->vt->vf56(this);
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a2->f0x14_8 == 1), 0)) {
        v1->f0x1a_8 = 1;
    }
    sub_140384de0(((struct class_14633ab50 *)(v1->f0x0_64)), a2->f0x8_32, 0);
    sub_140384dc0(((struct class_14633ab50 *)(v1->f0x0_64)), a2->f0xc_32); return;
}

void sub_140384dc0(struct s_140384dc0_0 *a1, uint128_t a2)
{
    struct s_14042fa70_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14042fa70_0 *)a1->f0x50_64;
        if (v1 != NULL) {
            sub_14042fa70(v1, 0x8fa91e, a2); return;
        }
    }
    return;
}

void sub_140384de0(struct s_140384de0_0 *a1, uint128_t a2, uint8_t a3)
{
    struct s_140384de0_32 *v1;
    uint32_t local_2c;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140384de0_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        if (a3 != 0) {
            local_2c = 0;
            sub_145146ab0(((struct s_14003bdc0_0 *)(((char *)((void *)v1)) + (uint64_t)v1->f0x10_32 * 48 + 24)), 0x744780e1, &local_2c);
            a2 = insert128(a2, as_u32(as_f32((uint32_t)a2) + as_f32(local_2c)), 0, 32);
        }
        sub_14042fa70(v1, 0x744780e1, a2); return;
    }
    return;
}

float class_146712b10::sub_140384e70(uint128_t a2)
{
    uint128_t v1, v2, v4, v8, v10;
    float v3, v7, v9;
    struct s_1453588a0_0 *v5;
    double v6;
    uint32_t local_64;
    uint8_t local_60[8];

    v1 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v2);
    v3 = as_f32((uint32_t)v1) - as_f32((uint32_t)v2);
    v4 = insert128(v1, as_u32(v3), 0, 32);
    local_64 = as_u32(v3);
    v5 = (struct s_1453588a0_0 *)this->f0x48_64;
    sub_1453588a0(v5, local_60);
    if (__builtin_expect(!!((uint8_t)sub_1450fe3e0(((struct s_14023cbc0_0 *)(*(uint64_u *)local_60))) != 0), 0)) {
        sub_1453588a0(v5, local_60);
        v6 = (double)as_f32((uint32_t)sub_1450fe0a0(((struct s_14023cbc0_0 *)(*(uint64_u *)local_60))));
        sub_1452e8fa0(&local_64, v6);
        v4 = local_64;
    }
    v7 = as_f32((uint32_t)v4) + as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf53)(this));
    ((void (*)(FD_ANYARGS))sub_1403850c0)(this,   &v8);
    v9 = *(float_u *)(this->f0x8_64 + 92);
    v10 = insert128(v4, as_u32(f32_fma(v9, v7, as_f32((uint32_t)v8))), 0, 32);
    *(float_u *)local_60 = f32_fma(v9, as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(v4, as_u32(f32_min_x86(v7, as_f32((uint32_t)a2))), 0, 32))), as_f32((uint32_t)v8));
    sub_140385250(((struct s_140385250_0 *)(sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg))))), local_60, v8, v10);
    return f32_max_x86(0.0f, *(float_u *)local_60);
}

uint64_t class_146712b10::vf53(uint64_t x1)
{
    struct s_140384ff0_0 *v1;
    uint128_t v2;
    uint64_t v3;
    uint64_t local_18;

    sub_145227d10(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
    v1 = (struct s_140384ff0_0 *)local_18;
    if (v1 != NULL) {
        v2 = ((float (*)(FD_ANYARGS))sub_140384ff0)(v1,   &v3);
        if (as_f32((uint32_t)v2) >= 0.0f) {
            return v3;
        }
    }
    return this->f0x8_64;
}

float sub_140384ff0(struct s_140384ff0_0 *a1)
{
    float v1;
    uint64_t v2;

    v1 = a1->f0x390_f32;
    if (v1 != -1.0f) {
        v2 = sub_145228e90(*(uint8_t *)(a1->f0x48_64 + 1175));
        if ((uint32_t)v2 <= a1->f0x394_32) {
            return v1;
        }
    }
    return -1.0f;
}

void *sub_140385050(uint32_t a1, uint32_t a2, uint64_t a3, void *a4)
{
    void *v1;
    uint8_t local_18[5];

    if (((a2 == 0) | (a1 == 0)) != 0) {
        v1 = NULL;
    } else {
        *(uint32_u *)local_18 = 0;
        *(uint8_t *)&local_18[4] = 0;
        sub_1402e3f60(((struct s_140241810_32 *)(local_18)), a1, 1, ((uint64_t)a4 & 0xffffffffffff0000) | 0xffff);
        if (__builtin_expect(!!(*(uint32_u *)local_18 == 0), 0)) {
            v1 = NULL;
        } else {
            v1 = (void *)sub_140385180(((struct s_140241810_32 *)(local_18)), a2);
        }
        sub_145376d50(((struct s_140241810_32 *)(local_18)));
    }
    return v1;
}

void sub_1403850c0(struct class_146712b10 *a1)
{
    struct s_1453588a0_0 *v1;
    double v2;
    uint32_t local_34;
    uint64_t local_30;

    local_34 = *(uint32_u *)(a1->f0x8_64 + 88);
    v1 = (struct s_1453588a0_0 *)a1->f0x48_64;
    sub_1453588a0(v1, &local_30);
    if (__builtin_expect(!!((uint8_t)sub_1450fe3e0(((struct s_14023cbc0_0 *)(local_30))) != 0), 0)) {
        sub_1453588a0(v1, &local_30);
        v2 = (double)as_f32((uint32_t)sub_1450fe0a0(((struct s_14023cbc0_0 *)(local_30))));
        sub_1452e8fa0(&local_34, v2);
    }
    ((struct class_146712b10 *)(a1))->sub_140385150(__noarg); return;
}

uint128_t class_146712b10::sub_140385150(uint32_t a2)
{
    uint128_t xmm1;

    if (this->f0x140_64 != 0) {
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1451cf660)(((struct s_140014c60_0 *)(((char *)((void *)this)) + 320)), a2, 1)));
    }
    return xmm1;
}

void *sub_140385180(struct s_140385180_0 *a1, uint32_t a2)
{
    struct s_140385180_32 *v1;
    uint32_t v2, v5;
    uint8_t v3;
    uint64_t v4;
    struct s_140385180_33 *v6;
    uint32_t local_1c;

    if (a1->f0x0_32 == 0) {
        return NULL;
    }
    if (a2 == 0) {
        return NULL;
    }
    if ((uint8_t)sub_1451a42b0(a1) == 0) {
        return NULL;
    }
    sub_142bae1e0(&local_1c, a1->f0x0_32);
    v1 = (struct s_140385180_32 *)sub_142bae1f0(local_1c);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = a1->f0x0_32;
    v3 = v1->f0x6c_8;
    v4 = ((uint64_t)v2 << 32) | a2;
    if (v2 == 0) {
        if (((uint32_t)v3 & 3) != 2) {
            if ((v3 & 1) != 0) {
                return NULL;
            }
        } else {
            v4 = ((uint64_t)v1->f0x68_32 << 32) | a2;
        }
    } else {
        v4 = (v3 & 2) == 0 ? (uint64_t)a2 : v4;
    }
    v5 = v1->f0x50_32;
    if (v5 == 0) {
        return NULL;
    }
    v6 = ((struct s_140385180_33 *)(*(ptr_u *)(v1->f0x48_64 + ((v4 % v5) << 3))));
    if (v6 == NULL) {
        return NULL;
    }
    while (v4 != v6->f0x0_64) {
        v6 = (struct s_140385180_33 *)v6->f0x10_64;
        if (v6 == NULL) {
            return NULL;
        }
    }
    return (void *)v6->f0x8_64;
}

void sub_140385250(struct s_140385250_0 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint16_t v1;
    uint8_t v2;
    uint32_t v3;
    void *v4, *v7, *v19, *v30;
    float v5, v6, v10, v13, v14, v23, v27, v28;
    uint128_t v8, v12, v20, v25, v26, v34, v35;
    uint64_t v9, v15, v16, v17, v18, v21, v24, v29, v32, v37;
    double v11, v22, v31, v33, v36;

    if (as_f32((uint32_t)a3) >= as_f32((uint32_t)a4)) {
        return;
    }
    if (a1 != NULL && a1->f0x20_32 == 2) {
        v1 = a1->f0x70_16;
        v2 = !(as_f32((uint32_t)a4) - as_f32((uint32_t)a3) >= 0.05f) | (v1 < 2);
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v3 = (uint32_t)v1 - 1;
            v4 = (void *)(a1->f0x68_64 + 16);
            v5 = f32_max_x86(as_f32((uint32_t)a3) + 0.008333334f, 0.0f);
            v6 = f32_max_x86(as_f32((uint32_t)a4) + -0.008333334f, 0.0f);
            v7 = v4;
            v8 = 0;
            v9 = 0;
            for (;;) {
                v10 = *(float_u *)v7;
                v11 = as_f64((uint64_t)v8) + (double)v10;
                v12 = insert128(v8, as_u64(v11), 0, 64);
                if (!((float)v11 > v5)) goto continue_140385351;
                v13 = (float)((double)v5 - as_f64((uint64_t)v8));
                if (0.0f > v13) {
                    v12 = 0;
                    break;
                }
                v14 = f32_min_x86(v10, v13);
                v12 = 0;
            L_b11:
                if (!(0.016666668f > v14)) goto L_b4;
                break;
            continue_140385351:
                v9 = v9 + 1;
                if (v1 == v9) {
                    v14 = v10;
                    v9 = v3;
                    goto L_b11;
                }
                v7 = ((char *)(v7)) + 24;
                v8 = v12;
            }
            if ((uint32_t)v9 != 0) {
                v15 = (uint32_t)v9;
                v16 = (v15 << 3) + (v15 << 4);
                v17 = 0;
                do {
                    v17 = v17 + 24;
                } while (v16 != v17);
            }
            v18 = 0xffffffffffffffff;
            v19 = v4;
            v20 = 0;
            do {
                v21 = v18 + 2;
                v18 = v18 + 1;
                if (v21 >= v1) break;
                v22 = as_f64((uint64_t)v20) + (double)*(float_u *)v19;
                v20 = insert128(v20, as_u64(v22), 0, 64);
                v23 = (float)v22;
                v12 = insert128(v20, as_u32(v23), 0, 32);
                v19 = ((char *)(v19)) + 24;
            } while (!(v23 > v6));
            v24 = *(uint64_u *)nextafterf;
            v25 = ((fn_t)v24)(v21, v2, v20, v12);
            v26 = ((fn_t)v24)(a4, a3);
            if (v3 <= (uint32_t)v18) {
                v27 = *(float_u *)a2;
                *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 < as_f32((uint32_t)v25)), v25, insert128(v26, as_u32(f32_min_x86(as_f32((uint32_t)v26), v27)), 0, 32));
                return;
            }
            v28 = as_f32((uint32_t)a4) + 0.008333334f;
            v29 = 0xffffffffffffffff;
            v30 = v4;
            v31 = 0.0;
            for (;;) {
                v32 = v29 + 1;
                if (v29 + 2 >= v1) break;
                v33 = v31 + (double)*(float_u *)v30;
                if (!((float)v33 > v28)) {
                    v29 = v32;
                    v30 = ((char *)(v30)) + 24;
                    v31 = v33;
                } else {
                    break;
                }
            }
            if ((uint32_t)v32 - (uint32_t)v18 != 1) {
                v27 = *(float_u *)a2;
                *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 < as_f32((uint32_t)v25)), v25, insert128(v26, as_u32(f32_min_x86(as_f32((uint32_t)v26), v27)), 0, 32));
                return;
            }
            if (v29 == -1) {
                v34 = 0;
            } else {
                v35 = 0;
                do {
                    v36 = as_f64((uint64_t)v35) + (double)*(float_u *)v4;
                    v35 = insert128(v35, as_u64(v36), 0, 64);
                    v4 = ((char *)(v4)) + 24;
                    v32 = v32 - 1;
                } while (v32 != 0);
                v34 = insert128(v35, as_u32((float)v36), 0, 32);
            }
            v26 = insert128(v26, as_u32(f32_min_x86(as_f32((uint32_t)v26), as_f32((uint32_t)nextafterf(v34, a3)))), 0, 32);
            v27 = *(float_u *)a2;
            *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 < as_f32((uint32_t)v25)), v25, insert128(v26, as_u32(f32_min_x86(as_f32((uint32_t)v26), v27)), 0, 32));
            return;
        }
    }
L_b4:
    v37 = *(uint64_u *)nextafterf;
    v25 = ((fn_t)v37)(a3, a4);
    v26 = ((fn_t)v37)(a4, a3);
    v27 = *(float_u *)a2;
    *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 < as_f32((uint32_t)v25)), v25, insert128(v26, as_u32(f32_min_x86(as_f32((uint32_t)v26), v27)), 0, 32));
    return;
}

void *sub_1403854c0(struct s_1403854c0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v8, v13, v15, v18, v19, v22, v25, v27, v30, v32, v34, v36, v38, v39, v40, v42,
        v43, v45, v46, v49, v51, v52, v53, v54;
    void *v2, *v12, *v14, *v16, *v24, *v37, *v41, *v47, *v50;
    struct s_1403854c0_32 *v3;
    uint64_t v6, v10, v11, v21, v29, v33, v35;
    struct s_1403854c0_33 *v7, *v9;
    struct s_1403854c0_34 *v17;
    uint8_t v20, v28;
    struct s_1403854c0_35 *v23;
    struct s_1403854c0_36 *v26;
    struct s_1403854c0_37 *v31;
    uint128_t v44, v48;
    bool v55;
    uint32_t local_48;
    uint32_t local_44;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = NULL;
    } else {
        v3 = ((struct s_1403854c0_32 *)(*(ptr_u *)&g_14ab73ae8));
        v4 = v1;
        do {
            v5 = a1->f0x0_32;
            v6 = v3->f0x58_64 + ((v5 & 0x7fffff) << 4);
            v7 = ((struct s_140005030_32 *)(*(ptr_u *)(v6 + 8)));
            v8 = *(uint32_u *)(v6 + 4);
            if (__builtin_expect(!!(v8 == 0), 0)) {
                v9 = v7;
            } else {
                v10 = v8;
                v9 = v7;
                do {
                    v11 = v10 >> 1;
                    v12 = ((char *)((void *)v9)) + (v11 << 3);
                    v13 = *(uint32_u *)v12;
                    v10 = v13 >= v4 ? v11 : ~v11 + v10;
                    v9 = (struct s_1403854c0_33 *)(v13 < v4 ? (uint64_t)v12 + 8 : (uint64_t)v9);
                } while ((int64_t)v10 > 0);
            }
            if ((uint64_t)v9 == (uint64_t)v7 + ((uint64_t)v8 << 3) || v4 < v9->f0x0_32) {
                if ((v5 & 0x3f800000) < 0x1800000) {
                    v14 = ((char *)((void *)a1)) + 4;
                } else {
                    v14 = (void *)(((uint64_t)a1->f0x4_32 << 2) + v3->f0x68_64);
                }
                v15 = (v5 >> 23) & 0x7f;
                if (v15 != 0) {
                    v16 = ((char *)(v14)) + ((uint64_t)v15 << 2);
                    do {
                        sub_142bae1e0(&local_48, *(uint32_u *)v14);
                        v17 = (struct s_1403854c0_34 *)sub_142bae1f0(local_48);
                        if (v17 == NULL) goto continue_b23;
                        v18 = *(uint32_u *)v14;
                        v19 = *(uint32_u *)a2;
                        v20 = v17->f0x6c_8;
                        v21 = ((uint64_t)v18 << 32) | v19;
                        if (v18 == 0) {
                            if (__builtin_expect(!!(((uint32_t)v20 & 3) != 2), 0)) {
                                if ((v20 & 1) != 0) goto continue_b23;
                            } else {
                                v21 = ((uint64_t)v17->f0x68_32 << 32) | v19;
                            }
                        } else {
                            v21 = (v20 & 2) == 0 ? (uint64_t)v19 : v21;
                        }
                        v22 = v17->f0x50_32;
                        if (v22 == 0) goto continue_b23;
                        v23 = ((struct s_1403854c0_35 *)(*(ptr_u *)(v17->f0x48_64 + ((v21 % v22) << 3))));
                        for (; v23 != NULL; v23 = ((struct s_1403854c0_35 *)(v23->f0x10_64))) {
                            if (v21 == v23->f0x0_64) {
                                v2 = (void *)v23->f0x8_64;
                                if (v2 == NULL) break;
                                return v2;
                            }
                        }
                    continue_b23:
                        v14 = ((char *)(v14)) + 4;
                    } while (v14 != v16);
                }
            } else {
                if ((v5 & 0x3f800000) < 0x1800000) {
                    v24 = ((char *)((void *)a1)) + 4;
                } else {
                    v24 = (void *)(((uint64_t)a1->f0x4_32 << 2) + v3->f0x68_64);
                }
                v25 = *(uint32_u *)(((char *)(v24)) + ((uint64_t)((v9->f0x4_32 >> 2) & 0x1f) << 2));
                sub_142bae1e0(&local_44, v25);
                v26 = (struct s_1403854c0_36 *)sub_142bae1f0(local_44);
                if (v26 != NULL) {
                    v27 = *(uint32_u *)a2;
                    v28 = v26->f0x6c_8;
                    v29 = ((uint64_t)v25 << 32) | v27;
                    if (v25 == 0) {
                        if (((uint32_t)v28 & 3) != 2) {
                            if ((v28 & 1) != 0) goto L_b39;
                        } else {
                            v29 = ((uint64_t)v26->f0x68_32 << 32) | v27;
                        }
                    } else {
                        v29 = (v28 & 2) == 0 ? (uint64_t)v27 : v29;
                    }
                    v30 = v26->f0x50_32;
                    if (v30 != 0) {
                        v31 = ((struct s_1403854c0_37 *)(*(ptr_u *)(v26->f0x48_64 + ((v29 % v30) << 3))));
                        for (; v31 != NULL; v31 = ((struct s_1403854c0_37 *)(v31->f0x10_64))) {
                            if (v29 == v31->f0x0_64) {
                                v2 = (void *)v31->f0x8_64;
                                if (v2 == NULL) break;
                                return v2;
                            }
                        }
                    }
                }
            }
        L_b39:
            if (__builtin_expect(!!((a1->f0x3_8 & 0x40) == 0), 1)) {
                return NULL;
            }
            v3 = ((struct s_1403854c0_32 *)(*(ptr_u *)&g_14ab73ae8));
            v32 = *(uint32_u *)(((char *)((void *)a1)) - 4);
            v33 = v3->f0x38_64;
            v34 = v3->f0x30_32 - 1;
            v35 = v34 & v32;
            v36 = *(uint32_u *)(v33 + (v35 << 3));
            if (v36 != 0 && v36 != v32) {
                v37 = (void *)(v33 + 8);
                do {
                    v35 = (uint32_t)(((uint64_t)v37 + (v35 << 3) - v33) >> 3) & v34;
                    v38 = *(uint32_u *)(v33 + (v35 << 3));
                } while (v38 != 0 && v38 != v32);
            }
            v39 = v3->f0x20_32;
            if (v39 == 0) {
                v40 = 0xffffffff;
                v41 = (void *)v3->f0x28_64;
            } else {
                v42 = *(uint32_u *)(v33 + (v35 << 3) + 4);
                v41 = (void *)v3->f0x28_64;
                v43 = v39 - 1;
                v44 = (uint8_t)v42 & 0x7f;
                v45 = v42 >> 7;
                for (;;) {
                    v46 = v45 & v43;
                    v47 = ((char *)(v41)) + (uint64_t)v46 * 272;
                    v48 = *(uint128_t *)v47;
                    v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v49 != 0) {
                        v50 = ((char *)(v47)) + 16;
                        v51 = (uint16_t)v49;
                        do {
                            v52 = ctz32(v51);
                            if (*(uint32_u *)(((char *)(v50)) + (v52 << 4)) == v42) {
                                v40 = v52 | (v46 << 4);
                                goto break_b55;
                            }
                            v53 = (v51 - 1) & v51;
                            v51 = v53;
                        } while (v51 != 0);
                    }
                    if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) {
                        v40 = 0xffffffff;
                        break;
                    }
                    v45 = v46 + 1;
                }
            }
        break_b55:
            v54 = *(uint32_u *)a2;
            v55 = v40 == -1;
            a1 = (struct s_1403854c0_0 *)(v55 ? 0 : (v55 ? 0 : ((v40 & 0xf) << 4) + ((uint64_t)(v40 >> 4) * 272 + (uint64_t)v41) + 16) + 4);
            v4 = v54;
        } while (v4 != 0);
        v2 = NULL;
    }
    return v2;
}

void sub_140385840(struct s_140385840_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v8, v10;
    void *v2, *v7, *v13, *v14;
    uint64_t v4, v5, v6, v12, v15, v17;
    int32_t v9;
    int64_t v11;
    struct s_140385840_32 *v16;
    uint64_t local_80;
    uint8_t local_78[8];
    uint8_t local_70[16];
    uint8_t local_60[32];

    if (__builtin_expect(!!(a1->f0x8c_32 == 0), 1)) {
        return;
    }
    v1 = a1->f0x88_32;
    v2 = (void *)a1->f0x90_64;
    local_80 = (uint64_t)a1;
    v3 = (uint32_t)sub_1406ca840(v1, v2, 2);
    if (v3 == -1) {
        return;
    }
    v4 = v3 >> 4;
    v5 = v3 & 0xf;
    ((struct s_140644b10_0 * (*)(FD_ANYARGS))sub_140644b10)(local_78, 2, 2);
    v6 = (uint64_t)v2 + v4 * 400 + v5 * 24;
    v7 = (void *)(v6 + 28);
    v8 = *(uint32_u *)v7;
    v9 = v8 - 1;
    if (v9 < 0) {
        v10 = v8;
    } else {
        v11 = (uint64_t)(uint32_t)v9 + 1;
        v12 = ~(uint64_t)(uint32_t)v9 << 3;
        for (;;) {
            v13 = (void *)(*(uint64_u *)(v6 + 32) + (v11 << 3));
            v14 = ((char *)(v13)) - 8;
            v15 = *(uint64_u *)v14;
            if (v15 == 0) {
                memmove(v14, v13, v12 + ((uint64_t)*(uint32_u *)v7 << 3));
                *(uint32_u *)v7 = *(uint32_u *)v7 - 1;
            } else {
                *(uint8_t *)local_70 = a2;
                *(uint64_u *)&local_70[8] = v15;
                *(ptr_u *)&local_60[8] = (void *)sub_1431682b0;
                *(ptr_u *)local_60 = local_70;
                *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_140242550(local_60);
            }
            if (v11 > 1) {
                v11 = v11 - 1;
                v12 = v12 + 8;
            } else {
                break;
            }
        }
        v10 = *(uint32_u *)v7;
    }
    if (__builtin_expect(!!(v10 == 0), 0)) {
        v16 = (struct s_140385840_32 *)local_80;
        v17 = sub_1406ca840(v16->f0x88_32, ((void *)(v16->f0x90_64)), 2);
        if ((uint32_t)v17 != -1) {
            ((void (*)(FD_ANYARGS))sub_14084bd50)(local_80 + 136, (uint32_t)v17, 2);
        }
    }
    sub_140644920(((struct s_140005030_32 *)(local_78)));
    return;
}

__regs_t class_146704030::sub_1403859b0()
{
    uint128_t xmm0;
    struct s_1403859b0_33 *v1;
    float v2, v10;
    uint128_t v3;
    void *v4;
    uint32_t v5, v6, v8, v9;
    uint8_t v7;
    uint64_t local_70;

    v1 = (struct s_1403859b0_33 *)sub_145227ef0(((struct class_1466cb1e0 *)(this->f0x160_64)));
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = this->f0x21c_f32;
    v3 = sub_140385bf0(((struct s_140004850_16 *)(this->f0x8_64)), this->f0x1f8_32);
    if (v1->f0x118_8 == 0) {
        v1->f0x118_8 = 1;
    }
    v4 = ((char *)((void *)this)) + 472;
    if (__builtin_expect(!!(this->f0x1f0_8 == 0), 0)) {
        v5 = this->f0x1ec_32;
        v6 = this->f0x1e8_32;
        v7 = this->f0x1f1_8;
        v8 = this->f0x1e0_32;
        v9 = this->f0x1e4_32;
        v10 = v2 / as_f32((uint32_t)v3);
        sub_144a4fab0(((struct class_1466cb1e0 *)(v1)), ((struct s_1400016d0_33 *)(sub_1403803c0(this))), v8, v9, 0, 0, v6, v5, v10, v7, 0);
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        sub_141398950(((struct class_1466cb1e0 *)(v1)), this->f0x1e0_32, this->f0x1e4_32, this->f0x1e8_32, this->f0x1ec_32, 2, 0, 1, 0, this->f0x1f1_8);
    }
    *(uint128_u *)(((char *)((void *)this)) + 512) = *(uint128_u *)v4;
    this->f0x210_32 = this->f0x1ec_32;
    this->f0x218_16 = this->f0x1f0_16;
    this->f0x1d0_32 = 3;
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_70);
    this->f0x220_32 = (uint32_t)sub_145228e90(*(uint8_t *)(local_70 + 1175));
    return __tailcall(sub_1417b03c0(((struct s_140607520_0 *)(v4))));
}

uint128_t sub_140385bf0(struct s_140385bf0_0 *a1, uint128_t a2)
{
    if (!(as_f32((uint32_t)a2) > 0.0f)) {
        a2 = a1->f0x5c_32;
    }
    return a2;
}

uint64_t class_146704030::vf53()
{
    void *v1;
    uint64_t local_18;

    sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), &local_18);
    v1 = (void *)local_18;
    if (v1 == NULL) {
        return ((struct class_146712b10 *)((struct class_146712b10 *)this))->vf53();
    }
    return VCALL(v1, 53)(v1, &local_18);
}

void sub_140385c50(void *a1, uint8_t a2)
{
    uint64_t v1, v7;
    uint8_t v2;
    struct s_140385c50_32 *v3;
    uint32_t v4, v5;
    struct s_1401ef860_0 *v6;
    uint128_t local_138;
    uint32_t local_114;
    uint8_t local_110[17];
    uint8_t local_f8[24];
    uint8_t local_d8[96];

    v1 = VCALL(a1, 36)(a1);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v2 == 255) {
        v3 = NULL;
    } else {
        v3 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
    }
    sub_1404b0740(v3);
    v4 = a2 != 0 ? (uint32_t)0xeb4c026e : 0xecdd5687;
    *(ptr_u *)&local_f8[16] = local_d8;
    *(uint64_u *)local_f8 = 2;
    local_114 = v4;
    *(uint64_u *)local_d8 = 0x8080808080808080;
    *(uint64_u *)&local_d8[8] = 0x8080808080808080;
    *(uint64_u *)&local_d8[80] = 0x8080808080808080;
    *(uint64_u *)&local_d8[88] = 0x8080808080808080;
    sub_1404b14f0(((struct s_1400056a0_0 *)(local_f8)), ((struct s_1400155c0_1 *)(local_110)), &local_114);
    if (*(uint8_t *)&local_110[16] == 1) {
        v5 = *(uint32_u *)&local_110[12];
        *(uint32_u *)((uint64_t)(v5 >> 4) * 80 + *(uint64_u *)local_110 + ((uint64_t)(v5 & 0xf) << 2) + 16) = v4;
    }
    v6 = (struct s_1401ef860_0 *)v3->f0x20_64;
    local_138 = 0;
    sub_143d19350(a1, v6, 0, 0, 0, ((uint64_t)(local_f8)), __unset(stack_38), __unset(stack_40), 0);
    sub_140de2fc0(((struct s_1400056a0_0 *)(local_f8)));
    v7 = *(uint64_u *)&local_f8[16];
    if (((v7 == 0) | ((uint64_t)local_d8 == v7)) == 0) {
        sub_144d9c130(v7);
    }
    return;
}

struct s_140385d80_16 *class_146704030::vf50(struct s_140385d80_1 *a2)
{
    void *v1;
    struct s_140385d80_16 *v2;
    float v3, v5;
    uint32_t v4;
    struct s_140385d80_32 *v6;
    uint64_t local_30;

    sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), &local_30);
    v1 = (void *)local_30;
    v2 = (struct s_140385d80_16 *)VCALL(v1, 57)(v1, &local_30);
    if (v2 == NULL) {
        return v2;
    }
    v3 = this->f0x224_f32;
    this->f0x224_32 = 0x501502f9;
    v4 = -(int32_t)(v3 != 10000000000.0f);
    a2->f0x14_8 = v2->f0x1a_8;
    sub_140382c20(((struct s_140096f50_44 *)(v2->f0x0_64)), 0xc9dceb75, ((char *)((void *)a2)) + 12, 1);
    if ((uint8_t)sub_145227d70(((struct class_146187b70 *)(((char *)((void *)this)) + 256))) == 0) {
        v5 = *(float_u *)&g_14abbef4c;
    } else {
        v6 = (struct s_140385d80_32 *)this->f0x108_64;
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v5 = 0.0f;
        } else {
            v5 = as_f32(v6->f0x1c0_32);
        }
    }
    a2->f0x8_f32 = f32_fma(-v5, a2->f0xc_f32, as_f32(v4 & as_u32(v3)));
    return ((struct s_140385d80_16 *)(this->vt->vf61(this, a2)));
}

void *sub_140385e60(void *a1, uint32_t a2, void *a3, uint8_t a4)
{
    struct class_1465e9640 *v1;
    uint64_t local_48;
    uint8_t local_40;
    uint128_t local_38;

    local_38 = *(uint128_t *)a3;
    v1 = (struct class_1465e9640 *)sub_144f97130(48);
    if (v1 == NULL) {
        local_40 = a4;
        local_48 = (uint64_t)&local_38;
        v1 = NULL;
    } else {
        ((struct class_1465e7f00 *)((struct class_1465e7f00 *)v1))->ctor();
        local_40 = a4;
        local_48 = (uint64_t)&local_38;
        v1->vt = ((struct class_1465e9640_vtbl *)((void *)&g_1465e9640));
    }
    sub_141de8c20(a1, ((struct class_1465e7f20 *)(v1)), 8, a2, local_48, local_40);
    return a1;
}

void *sub_140385ef0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct class_1465e7ec0 *v1;
    uint32_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a5;
    v1 = (struct class_1465e7ec0 *)sub_144f97130(64);
    if (v1 == NULL) {
        local_48 = 1;
        v1 = NULL;
    } else {
        ((struct class_1465e7ec0 *)(v1))->ctor();
        local_48 = 1;
    }
    sub_144381b60(a1, ((struct class_1465e7e90 *)(v1)), a2, a3, local_48, ((uint64_t)(&local_38)));
    *(uint32_u *)(*(uint64_u *)a1 + 48) = a4;
    return a1;
}

void sub_140385f80(struct s_140385f80_0 *a1, struct s_140385f80_1 *a2, uint128_t a3, uint128_t a4, uint8_t a5, uint32_t a6)
{
    void *v1, *v17, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34,
        *v35, *v36, *v37, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62,
        *v63, *v64, *v65, *v77, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v91, *v92,
        *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v103, *v104, *v105, *v106, *v107, *v108, *v109, *v110,
        *v111, *v112, *v113, *v114, *v115, *v116, *v117, *v118, *v121;
    uint8_t v2, v7;
    uint32_t v3, v4, v9, v12, v15, v16, v18, v39, v42, v45, v46, v47, v69, v72, v75, v76, v78, v100, v120;
    uint64_t v5, v19, v20, v48, v49, v79, v80, v101, v102;
    struct s_140a9e210_0 *v6;
    struct s_140385f80_42 *v8;
    struct class_1465eaa20 *v10;
    struct s_140385f80_43 *v11;
    struct s_140385f80_44 *v13;
    struct s_140385f80_45 *v14;
    struct s_140385f80_38 *v38;
    struct class_1465eaa20 *v40;
    struct s_140385f80_39 *v41;
    struct s_140385f80_40 *v43;
    struct s_140385f80_41 *v44;
    struct s_140385f80_32 *v66;
    uint128_t v67;
    struct s_140385f80_34 *v68;
    struct class_1465eaa20 *v70;
    struct s_140385f80_35 *v71;
    struct s_140385f80_36 *v73;
    struct s_140385f80_37 *v74;
    struct s_140385f80_33 *v119;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[40];
    uint64_t local_140;
    uint8_t local_138[16];
    uint64_t local_128;
    uint8_t local_120[88];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(((char *)(v1)) + 48) != 2) {
        return;
    }
    v2 = a5;
    v3 = a6;
    v4 = v2 != 0 ? (uint32_t)0xeb4c026e : 0xecdd5687;
    local_88 = u128(0x3f800000, 0x0);
    sub_144381710(&local_140, v4, &local_88);
    sub_140173450(((struct s_140173450_0 *)(local_120)), 0xa96169d7);
    sub_140173500(((struct s_140173500_0 *)(local_120)), a3);
    sub_140173510(((struct s_140173510_0 *)(local_120)), a4);
    sub_140d5ce30(((struct s_140068c00_35 *)(local_120)), 0x6fdc81d4);
    sub_140a2c340(((struct s_140073c90_0 *)(local_120)), 0xbf57b8e6);
    sub_140173520(((struct s_1400668b0_32 *)(local_120)), 4);
    sub_140173570(((struct s_140060340_1 *)(local_120)), 0);
    sub_140513990(((struct s_14003aff0_32 *)(local_120)), v3);
    *(uint128_t *)local_138 = 0;
    v5 = VCALL(v1, 36)(v1, 0);
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v7 = *(uint8_t *)(v5 + *(uint8_t *)&g_14a95df40 + 192);
        if (v7 == 255) {
            v6 = NULL;
        } else {
            v6 = ((struct s_140005d90_0 *)(*(ptr_u *)(v5 + ((uint64_t)v7 << 3) + 16)));
        }
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1433acc10(((struct class_1462e6510 *)(v1)), local_138) != 0), 0)) {
            a2->f0x8_f32 = *(float_u *)&local_138[8] + a2->f0x8_f32;
            local_98 = *(uint128_t *)a2;
            sub_141c7e5c0(&local_188, 0xde7ecd51, &local_98);
            sub_141c7e730(((struct s_1401737a0_0 *)(local_178)), ((struct s_141c17100_3 *)(local_120)), &local_188, 0xde7ecd51, ((uint64_t)(&local_140)), 0);
            sub_1458eb4a0(a1, &local_180, ((struct s_14016e410_3 *)(local_178)));
            sub_140acbf50(((char *)((void *)a1)) + 112, &local_180);
            v8 = (struct s_140385f80_42 *)local_180;
            if (v8 != NULL) {
                v9 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                if (v9 == 1) {
                    VCALL(v8, 0)(v8, 1);
                }
            }
            v10 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_178[32]));
            if (v10 != NULL) {
                v10->vt->vf0(v10, 1);
            }
            v11 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_178[24]));
            if (v11 != NULL) {
                v12 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
                if (v12 == 1) {
                    VCALL(v11, 0)(v11, 1);
                }
            }
            v13 = ((struct s_140385f80_44 *)(*(ptr_u *)&local_178[16]));
            if (v13 != NULL) {
                v14 = (struct s_140385f80_45 *)v13->f0x18_64;
                v15 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
                if (v15 == 1) {
                    VCALL(v13, 0)(v13, 1);
                }
                if (v14 != NULL) {
                    v16 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
                    if (v16 == 1) {
                        VCALL(v14, 0)(v14, 1);
                    }
                }
            }
            v17 = *(ptr_u *)&local_178[8];
            v18 = *(uint32_u *)local_178;
            if (v18 == 0) goto L_b210;
            v19 = ((uint64_t)v18 << 4) + ((uint64_t)v18 << 6);
            v20 = 0;
            do {
                v21 = ((char *)(v17)) + v20;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = ((char *)(v21)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = ((char *)(v21)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = ((char *)(v21)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = ((char *)(v21)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = ((char *)(v21)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = ((char *)(v21)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = ((char *)(v21)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = ((char *)(v21)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = ((char *)(v21)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = ((char *)(v21)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = ((char *)(v21)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = ((char *)(v21)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = ((char *)(v21)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v35 = ((char *)(v21)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                    *(uint8_t *)v35 = 128;
                }
                v36 = ((char *)(v21)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                    *(uint8_t *)v36 = 128;
                }
                v20 = v20 + 80;
            } while (v19 != v20);
            v17 = *(ptr_u *)&local_178[8];
            goto L_b210;
        }
    }
    if (v6 != NULL) {
        if ((uint8_t)sub_14019bff0(v6, 0xeb676ad) != 0) {
            *(ptr_u *)local_178 = (void *)&g_146681060;
            *(uint64_u *)&local_178[16] = 0x3f8000003f800000;
            *(uint64_u *)&local_178[24] = 0x3f8000003ba3d70a;
            sub_145869010(&local_188, local_178);
            sub_14595bdb0(&local_140, ((void *)(local_188)));
            v37 = (void *)local_188;
            if (__builtin_expect(!!(v37 != NULL), 0)) {
                VCALL(v37, 0)(v37, 1);
            }
            local_a8 = *(uint128_t *)a2;
            sub_1443819d0(&local_188, 0xde7ecd51, 0x275822c4, 0xeb676ad, ((uint64_t)(&local_a8)));
            sub_141c7e730(((struct s_1401737a0_0 *)(local_178)), ((struct s_141c17100_3 *)(local_120)), &local_188, 0xde7ecd51, ((uint64_t)(&local_140)), 0);
            sub_1458eb4a0(a1, &local_180, ((struct s_14016e410_3 *)(local_178)));
            sub_140acbf50(((char *)((void *)a1)) + 112, &local_180);
            v38 = (struct s_140385f80_38 *)local_180;
            if (v38 != NULL) {
                v39 = atomic_add32((uint64_t)&v38->f0x10_32, 0xffffffff);
                if (v39 == 1) {
                    VCALL(v38, 0)(v38, 1);
                }
            }
            v40 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_178[32]));
            if (v40 != NULL) {
                v40->vt->vf0(v40, 1);
            }
            v41 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_178[24]));
            if (v41 != NULL) {
                v42 = atomic_add32((uint64_t)&v41->f0x10_32, 0xffffffff);
                if (v42 == 1) {
                    VCALL(v41, 0)(v41, 1);
                }
            }
            v43 = ((struct s_140385f80_40 *)(*(ptr_u *)&local_178[16]));
            if (v43 != NULL) {
                v44 = (struct s_140385f80_41 *)v43->f0x18_64;
                v45 = atomic_add32((uint64_t)&v43->f0x10_32, 0xffffffff);
                if (v45 == 1) {
                    VCALL(v43, 0)(v43, 1);
                }
                if (v44 != NULL) {
                    v46 = atomic_add32((uint64_t)&v44->f0x10_32, 0xffffffff);
                    if (v46 == 1) {
                        VCALL(v44, 0)(v44, 1);
                    }
                }
            }
            v17 = *(ptr_u *)&local_178[8];
            v47 = *(uint32_u *)local_178;
            if (v47 == 0) goto L_b210;
            v48 = ((uint64_t)v47 << 4) + ((uint64_t)v47 << 6);
            v49 = 0;
            do {
                v50 = ((char *)(v17)) + v49;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = ((char *)(v50)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = ((char *)(v50)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = ((char *)(v50)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = ((char *)(v50)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v55 = ((char *)(v50)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                    *(uint8_t *)v55 = 128;
                }
                v56 = ((char *)(v50)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                    *(uint8_t *)v56 = 128;
                }
                v57 = ((char *)(v50)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                    *(uint8_t *)v57 = 128;
                }
                v58 = ((char *)(v50)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                    *(uint8_t *)v58 = 128;
                }
                v59 = ((char *)(v50)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                    *(uint8_t *)v59 = 128;
                }
                v60 = ((char *)(v50)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                    *(uint8_t *)v60 = 128;
                }
                v61 = ((char *)(v50)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                    *(uint8_t *)v61 = 128;
                }
                v62 = ((char *)(v50)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                    *(uint8_t *)v62 = 128;
                }
                v63 = ((char *)(v50)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                    *(uint8_t *)v63 = 128;
                }
                v64 = ((char *)(v50)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                    *(uint8_t *)v64 = 128;
                }
                v65 = ((char *)(v50)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                    *(uint8_t *)v65 = 128;
                }
                v49 = v49 + 80;
            } while (v48 != v49);
            v17 = *(ptr_u *)&local_178[8];
            goto L_b210;
        }
    }
    v66 = ((struct s_140060340_1 *)(*(ptr_u *)(((char *)(v1)) + 32)));
    if (v66 != NULL) {
        v67 = v66->f0x38_32;
        local_b8 = v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), u128(0x3f800000, 0x0));
        sub_141c7e5c0(&local_188, 0xde7ecd51, &local_b8);
        local_c8 = *(uint128_t *)a2;
        sub_1443816a0(&local_180, v4, &local_c8);
        sub_141c7e730(((struct s_1401737a0_0 *)(local_178)), ((struct s_141c17100_3 *)(local_120)), &local_188, 0xde7ecd51, ((uint64_t)(&local_180)), 0);
        sub_1458eb4a0(a1, &local_128, ((struct s_14016e410_3 *)(local_178)));
        sub_140acbf50(((char *)((void *)a1)) + 112, &local_128);
        v68 = (struct s_140385f80_34 *)local_128;
        if (v68 != NULL) {
            v69 = atomic_add32((uint64_t)&v68->f0x10_32, 0xffffffff);
            if (v69 == 1) {
                VCALL(v68, 0)(v68, 1);
            }
        }
        v70 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_178[32]));
        if (v70 != NULL) {
            v70->vt->vf0(v70, 1);
        }
        v71 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_178[24]));
        if (v71 != NULL) {
            v72 = atomic_add32((uint64_t)&v71->f0x10_32, 0xffffffff);
            if (v72 == 1) {
                VCALL(v71, 0)(v71, 1);
            }
        }
        v73 = ((struct s_140385f80_36 *)(*(ptr_u *)&local_178[16]));
        if (v73 != NULL) {
            v74 = (struct s_140385f80_37 *)v73->f0x18_64;
            v75 = atomic_add32((uint64_t)&v73->f0x10_32, 0xffffffff);
            if (v75 == 1) {
                VCALL(v73, 0)(v73, 1);
            }
            if (v74 != NULL) {
                v76 = atomic_add32((uint64_t)&v74->f0x10_32, 0xffffffff);
                if (v76 == 1) {
                    VCALL(v74, 0)(v74, 1);
                }
            }
        }
        v77 = *(ptr_u *)&local_178[8];
        v78 = *(uint32_u *)local_178;
        if (v78 != 0) {
            v79 = ((uint64_t)v78 << 4) + ((uint64_t)v78 << 6);
            v80 = 0;
            do {
                v81 = ((char *)(v77)) + v80;
                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                    *(uint8_t *)v81 = 128;
                }
                v82 = ((char *)(v81)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                    *(uint8_t *)v82 = 128;
                }
                v83 = ((char *)(v81)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                    *(uint8_t *)v83 = 128;
                }
                v84 = ((char *)(v81)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                    *(uint8_t *)v84 = 128;
                }
                v85 = ((char *)(v81)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                    *(uint8_t *)v85 = 128;
                }
                v86 = ((char *)(v81)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                    *(uint8_t *)v86 = 128;
                }
                v87 = ((char *)(v81)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                    *(uint8_t *)v87 = 128;
                }
                v88 = ((char *)(v81)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                    *(uint8_t *)v88 = 128;
                }
                v89 = ((char *)(v81)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                    *(uint8_t *)v89 = 128;
                }
                v90 = ((char *)(v81)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                    *(uint8_t *)v90 = 128;
                }
                v91 = ((char *)(v81)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                    *(uint8_t *)v91 = 128;
                }
                v92 = ((char *)(v81)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                    *(uint8_t *)v92 = 128;
                }
                v93 = ((char *)(v81)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                    *(uint8_t *)v93 = 128;
                }
                v94 = ((char *)(v81)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                    *(uint8_t *)v94 = 128;
                }
                v95 = ((char *)(v81)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                    *(uint8_t *)v95 = 128;
                }
                v96 = ((char *)(v81)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                    *(uint8_t *)v96 = 128;
                }
                v80 = v80 + 80;
            } while (v79 != v80);
            v77 = *(ptr_u *)&local_178[8];
        }
        *(uint32_u *)&local_178[4] = 0;
        if (v77 != NULL) {
            sub_144d9c130(((uint64_t)(v77)));
        }
        v97 = (void *)local_180;
        if (v97 != NULL) {
            VCALL(v97, 0)(v97, 1);
            goto L_b212;
        L_b210:
            *(uint32_u *)&local_178[4] = 0;
            if (v17 != NULL) {
                sub_144d9c130(((uint64_t)(v17)));
            }
        }
    L_b212:
        v98 = (void *)local_188;
        if (v98 != NULL) {
            VCALL(v98, 0)(v98, 1);
        }
    }
    sub_145028490(((struct s_14016dc20_32 *)(a1->f0x70_64)));
    v99 = *(ptr_u *)&local_120[80];
    v100 = *(uint32_u *)&local_120[72];
    if (v100 != 0) {
        v101 = ((uint64_t)v100 << 4) + ((uint64_t)v100 << 6);
        v102 = 0;
        do {
            v103 = ((char *)(v99)) + v102;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
            }
            v104 = ((char *)(v103)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v105 = ((char *)(v103)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
            }
            v106 = ((char *)(v103)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
            }
            v107 = ((char *)(v103)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
            }
            v108 = ((char *)(v103)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
            }
            v109 = ((char *)(v103)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                *(uint8_t *)v109 = 128;
            }
            v110 = ((char *)(v103)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
            }
            v111 = ((char *)(v103)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
            }
            v112 = ((char *)(v103)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
            }
            v113 = ((char *)(v103)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
            }
            v114 = ((char *)(v103)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
            }
            v115 = ((char *)(v103)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                *(uint8_t *)v115 = 128;
            }
            v116 = ((char *)(v103)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
            }
            v117 = ((char *)(v103)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = ((char *)(v103)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v102 = v102 + 80;
        } while (v101 != v102);
        v99 = *(ptr_u *)&local_120[80];
    }
    *(uint32_u *)&local_120[76] = 0;
    if (v99 != NULL) {
        sub_144d9c130(((uint64_t)(v99)));
    }
    *(uint32_u *)&local_120[72] = 0;
    *(uint64_u *)&local_120[80] = 0;
    v119 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_120));
    if (v119 != NULL) {
        v120 = atomic_add32((uint64_t)&v119->f0x10_32, 0xffffffff);
        if (v120 == 1) {
            VCALL(v119, 0)(v119, 1);
        }
    }
    v121 = (void *)local_140;
    if (v121 != NULL) {
        VCALL(v121, 0)(v121, 1);
    }
    return;
}
