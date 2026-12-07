#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/vfx/vfx_140394970.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de50.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/scene/scene_1405286a0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_1405c5f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/scene/scene_140735d90.h"
#include "americas/src/sub_story/game/frontend/frontend_14078c390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/animation/animation_1407cb990.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/physics/physics_1409f59d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/camera/camera_140d8e3f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/control/control_1410358c0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/task/ai_1418885d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14188bf70.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/task/ai_14188e450.h"
#include "americas/src/sub_story/game/task/ai_14188e470.h"
#include "americas/src/sub_story/game/streaming/streaming_14197fc50.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa1a60.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/audio/audio_1430a92a0.h"
#include "americas/src/sub_story/game/task/ai_143478d30.h"
#include "americas/src/sub_story/game/task/ai_143478fa0.h"
#include "americas/src/sub_story/game/task/ai_143479240.h"
#include "americas/src/sub_story/game/task/ai_1434793f0.h"
#include "americas/src/sub_story/game/peds/peds_143479bd0.h"
#include "americas/src/sub_story/game/task/ai_143623990.h"
#include "americas/src/sub_story/game/task/ai_144b34b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e67ff0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/scene/scene_144efd290.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea720.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452654d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"
#include "americas/src/sub_story/game/physics/physics_145419890.h"
#include "americas/src/sub_story/game/physics/physics_145451dd0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546d60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14575cac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c8310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c8370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c83b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c83d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c8470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c9760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d0890.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb0c70.h"
#include "americas/src/sub_story/game/audio/audio_145e13bd0.h"

int32_t class_14640ee90::vf27(uint32_t a2, uint32_t a3)
{
    struct s_14181da10_1 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(sub_1409f59d0(((struct s_1409f59d0_0 *)(this))) == 0), 1)) {
        return 1;
    }
    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        v1 = (struct s_14181da10_1 *)this->f0x10_64;
        if (a2 == 4) {
            if (a3 == 1) {
                sub_14181da10(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 0), 0)) {
                sub_141822070(this, v1);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_1457c8310(this);
            return 0;
        }
        if (a2 > 8) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_141821890(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14181e510(this, v1);
            return 0;
        case 1:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_143479bf0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143479bd0(this);
            return 0;
        case 2:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_143479cd0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143479c60(this);
            return 0;
        case 3:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_143479dc0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143479bd0(this);
            return 0;
        case 4:
            return 1;
        case 5:
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_143479f60(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_143479e10(this);
            return 0;
        case 6:
            if (a3 == 1) {
                sub_141822c00(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_1457c8370(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1457c8540(this, v1);
            return 0;
        case 7:
            if (a3 == 1) {
                sub_14347a190(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143479fa0(this);
            return 0;
        case 8:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

void sub_14181da10(struct class_14640ee90 *a1, struct s_14181da10_1 *a2)
{
    struct s_14181da10_32 *v1;
    struct s_14181da10_33 *v2;
    uint64_t v3, v8, v9;
    float v4;
    uint128_t v5, v6;
    uint32_t v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!((uint8_t)sub_14181dc30(a1) != 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7); return;
    }
    a1->f0x46c_32 = 0;
    if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 238) != 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    } else {
        ((void (*)(FD_ANYARGS))sub_14181de60)(a1, 238);
        sub_14181dbf0(a1, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(a1->f0xd4_f32 > 2.5f));
        sub_14181dd10(a1, a2);
        v1 = (struct s_14181da10_32 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
        if (v1 != NULL) {
            v2 = (struct s_14181da10_33 *)sub_1414c6fc0(((struct class_1465f5630 *)(a1)));
            if (v2 != NULL) {
                v3 = v1->f0x3d0_64;
                v2->f0x3d0_64 = ((uint32_t)((uint8_t)(((uint32_t)v3 >> 13) & 1) & (1.0f > a1->f0xd8_f32)) << 13) | ((v2->f0x3d0_64 & 0xfeffffffffffdfff) | (v3 & 0x100000000000000));
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x678_8 == 1), 0)) {
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_58, &local_38);
        sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 800)), &local_48, 0);
        v4 = a1->f0x424_f32;
        v5 = v_fsub32x4(local_38, local_48);
        v6 = v_fmul32x4(v5, v5);
        if (v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
            if ((uint8_t)sub_1418200c0(((struct class_1463ca1c0 *)(a1)), (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0) {
                a1->f0x678_8 = 0;
            }
        }
    }
    v7 = a1->f0x6ec_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        if ((uint32_t)sub_144dc06c0(v7) <= 999) {
            v8 = sub_144fa1860(a2->f0x9c_32) + 3656;
            v9 = *(uint64_u *)v8;
            if (!((v9 >> 26) & 1)) {
                *(uint64_u *)v8 = v9 | 0x4000000;
            }
        }
    }
    return;
}

void sub_14181dbf0(struct class_14640ee90 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    v2 = sub_14181e6c0(a1, a2);
    if ((uint32_t)v2 != v1) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v2); return;
    }
    return;
}

uint64_t sub_14181dc30(struct class_14640ee90 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v11, v12;
    struct s_14181dc30_34 *v3, *v8;
    struct s_14181dc30_33 *v4;
    void *v7;
    struct s_14181dc30_35 *v9, *v10;

    if (__builtin_expect(!!(*(uint8_t *)(((char *)(sub_1409f59d0(((struct s_1409f59d0_0 *)(a1))))) + 1318) == 0), 0)) {
        v1 = a1->f0x368_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 == 0x1ffff) {
            v3 = NULL;
        } else {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v4 == NULL) {
                v3 = NULL;
            } else {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
                if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                    v3 = NULL;
                } else {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) != v6) {
                        v3 = NULL;
                    } else {
                        v7 = (void *)v4->f0x0_64;
                        if (v7 == NULL) {
                            v3 = NULL;
                        } else {
                            v8 = (struct s_14181dc30_34 *)sub_144efd1d0(((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32)), 0);
                            if (v8 != NULL) {
                                v3 = v8->f0x30_8 == 2 ? v8 : NULL;
                            } else {
                                v3 = NULL;
                            }
                        }
                    }
                }
            }
        }
        v9 = (struct s_14181dc30_35 *)sub_144efd1d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            v10 = v9->f0x30_8 == 2 ? v9 : NULL;
        } else {
            v10 = NULL;
        }
        v11 = (uint64_t)v3 | (uint64_t)v10;
        v12 = (v11 & 0xffffffffffffff00) | (((void *)v10 != v3) & (v11 != 0));
    } else {
        v12 = 0;
    }
    return v12;
}

void sub_14181dd10(struct class_14640ee90 *a1, struct s_14181dd10_1 *a2)
{
    uint32_t v1, v3;
    struct s_14181dd10_32 *v2;
    uint128_t v4, v5, v7, v8;
    void *v6;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = a1->f0x368_32;
    v2 = (struct s_14181dd10_32 *)sub_144f200a0(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v2->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144fe0120(a2, ((struct s_1400016d0_33 *)(sub_144f200a0(v1))), 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
        return;
    }
    v3 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144ed25d0(v3) == 0), 1)) {
        if ((uint8_t)sub_144e72530(v3) != 0) {
            return;
        }
    }
    if (__builtin_expect(!!(a1->f0x60a_8 == 0), 0)) {
        sub_145bb0c70(((struct s_1402b1050_0 *)(((char *)((void *)a1)) + 1612)), 2, a2);
        a1->f0x60a_8 = 1;
    }
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_38);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 1152);
    sub_14188ddc0(((struct s_1409f59d0_0 *)(a1)), local_48, 0);
    v5 = v_fsub32x4(v4, local_38);
    v6 = ((char *)((void *)a1)) + 1612;
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    sub_142aa76d0(((struct s_1402b1050_0 *)(v6)), sub_144f200a0(a1->f0x368_32), local_48, &local_38, (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), 0x42200000, 0x41a00000);
    return;
}

void sub_14181de60(struct class_14640ee90 *a1)
{
    struct s_14181de60_32 *v1;
    uint64_t v2, v3, v5, v12, v17;
    void *v4;
    uint32_t v6, v7, v11;
    uint128_t v8, v15, v20;
    float v9, v10, v13, v16, v21, v22;
    uint8_t v14;
    uint32_t v18, v19;
    struct s_14181de60_33 *v23, *v24;
    uint8_t local_60[16];
    uint8_t local_4c[4];
    uint8_t local_48[16];

    v1 = (struct s_14181de60_32 *)sub_14529f3c0(((struct class_1462e6510 *)(a1->f0x10_64)), 0);
    v2 = ((uint64_t)(sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)))));
    if (__builtin_expect(!!(*(uint8_t *)(v2 + 1353) == 1), 1)) {
        sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_60)));
        v3 = *(uint64_u *)&local_60[8];
        a1->f0x644_64 = v3;
        a1->f0x63c_64 = *(uint64_u *)local_60;
    } else {
        v4 = (void *)(v2 + 1528);
        if (*(uint8_t *)v4 == 0 && *(uint8_t *)(v2 + 1319) == 1) {
            if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 800) != 0) {
                if (a1->f0x684_8 != 1) {
                    sub_14347ac80(a1, ((struct s_14347ac80_1 *)(local_60)), v1);
                    v5 = *(uint64_u *)&local_60[8];
                    a1->f0x63c_64 = *(uint64_u *)local_60;
                    a1->f0x644_64 = v5;
                    goto L_b5;
                }
                v6 = a1->f0x648_32;
                if (v6 != 5) {
                    v7 = v6;
                } else {
                    v7 = (uint8_t)sub_145451dd0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 1596)), v1);
                }
                v8 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)(sub_144d9f7c0(v1->f0x9c_32))) + 5264)), v1, local_60, 2, 0);
                sub_144e2e330(v1->f0x9c_32, v7, local_60, local_48, 0);
                v9 = f32_min_x86(*(float_u *)local_60, as_f32((uint32_t)v8));
                if (*(uint8_t *)(v2 + 1505) != 0) {
                    v10 = 1.0f;
                } else {
                    v10 = 0.5f;
                }
                a1->f0x63c_f32 = f32_max_x86(v10, f32_fma(v9 - as_f32((uint32_t)v8), 0.5f, as_f32((uint32_t)v8)));
                a1->f0x640_64 = 0x23f000000;
                goto L_b5;
            }
        }
        sub_14181e2b0(a1, ((struct s_140efc750_1 *)(local_60)));
        if (__builtin_expect(!!(*(uint8_t *)v4 == 0), 1)) {
            if (a1->f0x580_8 != 0 || a1->f0x598_8 == 1) {
                v11 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
                if (a1->f0x568_8 == 1) {
                    v12 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
                    if (v12 != 0) {
                        v13 = as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(v12 + 5264)), v1, local_48, 2, 0)) + -0.5f;
                        *(uint64_u *)&local_60[8] = 0x500000002;
                        *(float_u *)local_60 = v13;
                        if (0.0f >= v13) {
                            a1->f0x568_8 = 0;
                        }
                    }
                }
                if (v11 == 1) {
                    if (1.0f > as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_60)), v1, local_48, 0, 0))) {
                        sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_48)));
                        *(uint128_u *)local_60 = *(uint128_u *)local_48;
                    }
                }
                if (__builtin_expect(!!(a1->f0x598_8 == 0 && v11 <= 4), 1)) {
                    v14 = lshr8(19, (uint8_t)v11 & 0x1f);
                } else {
                    v14 = 0;
                }
                if (a1->f0x601_8 != 1) {
                    sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_48)));
                    v15 = sub_144e2d5a0(((struct s_140341340_1 *)(local_48)), v1, local_4c, 0, 0);
                    if ((v14 & 1) != 0) {
                        v16 = 0.4f;
                    } else {
                        v16 = 0.0f;
                    }
                    sub_1409c7a60(((struct s_140341340_1 *)(local_60)), f32_min_x86(*(float_u *)local_60, as_f32((uint32_t)v15) + v16));
                    a1->f0x63c_64 = *(uint64_u *)local_60;
                    v17 = *(uint64_u *)&local_60[8];
                } else {
                    sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_48)));
                    v18 = *(uint32_u *)&local_48[12];
                    v19 = v18 > 1 ? v18 : 1;
                    sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_48)));
                    v20 = sub_144e2d5a0(((struct s_140341340_1 *)(local_48)), v1, local_4c, 2, 0);
                    if ((v14 & 1) != 0) {
                        v21 = 1.0f;
                    } else {
                        v21 = 0.0f;
                    }
                    v22 = *(float_u *)local_60;
                    *(uint32_u *)&local_60[8] = 2;
                    *(float_u *)local_60 = f32_min_x86(v22, as_f32((uint32_t)v20) + v21);
                    *(uint32_u *)&local_60[12] = v19;
                    a1->f0x63c_64 = *(uint64_u *)local_60;
                    v17 = *(uint64_u *)&local_60[8];
                }
            } else {
                a1->f0x63c_64 = *(uint64_u *)local_60;
                v17 = *(uint64_u *)&local_60[8];
            }
        } else {
            a1->f0x63c_64 = *(uint64_u *)local_60;
            v17 = *(uint64_u *)&local_60[8];
        }
        a1->f0x644_64 = v17;
    }
L_b5:
    if (a1->f0x68_32 == 0) {
        return;
    }
    v23 = (struct s_14181de60_33 *)a1->f0x20_64;
    if (v23 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 47))(v23)   == 0) {
        return;
    }
    if (a1->f0x68_32 == 0) {
        v24 = NULL;
    } else {
        v24 = (struct s_14181de60_33 *)a1->f0x20_64;
    }
    sub_14181e290(((struct s_1400016d0_33 *)(v24->f0x10_64)));
    VCALL(v24, 137)(v24, ((char *)((void *)a1)) + 1596);
    return;
}

void sub_14181e290(struct s_14181e290_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = ((uint64_t)(((char *)(sub_144d9f7c0(a1->f0x9c_32))) + 364));
        *(uint8_t *)v1 = *(uint8_t *)v1 | 1;
    }
    return;
}

uint64_t sub_14181e2b0(struct class_14640ee90 *a1, struct s_14181e2b0_1 *a2)
{
    struct s_14181e2b0_32 *v1;
    struct s_14181e2b0_33 *v2;
    uint32_t v3, v5, v8, v9;
    float v4, v6, v10, v15, v16;
    uint128_t v7, v12, v13, v14;
    uint64_t v11;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14181e2b0_32 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
    v2 = (struct s_14181e2b0_33 *)sub_14529f3c0(((struct class_1462e6510 *)(a1->f0x10_64)), 0);
    if (v1->f0x5f8_8 == 1) {
        v3 = v1->f0x5f4_32;
        if (__builtin_expect(!!(v3 == 5), 0)) {
            v4 = v1->f0x5e8_f32;
            if (1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) goto L_14181e34c;
        } else {
            if (v3 == 0) goto L_14181e34c;
            v4 = v1->f0x5e8_f32;
        }
        a2->f0x0_f32 = v4;
        v5 = v1->f0x5f0_32;
        a2->f0x4_32 = v1->f0x5ec_32;
        a2->f0x8_32 = v5;
        a2->f0xc_32 = v3;
        return v5;
    }
L_14181e34c:
    if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 800) != 0) {
        if (__builtin_expect(!!((a1->f0x350_32 & 0x7f) != 4), 0)) {
            if ((uint8_t)sub_144ed25d0(v2->f0x9c_32) != 0) {
                sub_14347b590(a1, v2);
            } else {
                sub_1457c8470(a1, v2);
            }
            if (a1->f0x601_8 != 1) {
                v6 = a1->f0x2e4_f32;
                v7 = ~(uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, v6)), 0, 32);
                a2->f0x0_32 = v7;
                a2->f0x8_64 = 0x500000000;
                sub_1409c7a60(((struct s_140341340_1 *)(a2)), v7);
                a2->f0x4_32 = 0x3f000000;
                return 0x500000000;
            }
            a2->f0x0_32 = a1->f0x2c4_32;
            a2->f0xc_32 = 5;
            a2->f0x4_64 = 0x23f000000;
            return 0x23f000000;
        }
    }
    a2->f0x0_64 = 0x3f00000000000000;
    a2->f0x8_64 = 0;
    sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_78)));
    v8 = *(uint32_u *)&local_78[8];
    if (v8 != 0) {
        v9 = *(uint32_u *)&local_78[12];
        a2->f0x0_64 = *(uint64_u *)local_78;
        a2->f0xc_32 = v9;
        a2->f0x8_32 = v8;
        return v8;
    }
    v10 = *(float_u *)local_78;
    local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v11 = sub_14188c450(a1, &local_58);
    v12 = v_fsub32x4(local_58, local_48);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v16 = as_f32(rsqrtss(as_u32(v15)));
    sub_1409c7a60(((struct s_140341340_1 *)(a2)), f32_max_x86(v10, f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15)) / a1->f0x434_f32, 1.0f) * 3.0f));
    return v11;
}

void sub_14181e510(struct class_14640ee90 *a1, struct s_14181e5f0_1 *a2)
{
    float v1, v3;
    uint64_t v2, v4;
    uint128_t local_28;

    if (__builtin_expect(!!((a1->f0x350_32 & 0x7f) == 4), 0)) {
        sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 800)), &local_28, 0);
        *(uint128_t *)(((char *)((void *)a1)) + 944) = local_28;
    }
    v1 = a1->f0x554_f32;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (a1->f0x558_f32 - v1) * 3.051851e-5f;
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    a1->f0x550_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), v3, v1);
    sub_14181e5f0(((struct s_14181e5f0_0 *)(((char *)((void *)a1)) + 592)), a2);
    sub_14188bf70(((struct s_1409f59d0_0 *)(a1)));
    if ((uint8_t)sub_14188bce0(a1) != 0) {
        a1->f0x628_64 = 0x3eb333333eb33333;
    }
    a1->f0x684_8 = 0;
    return;
}

void sub_14181e5f0(struct s_14181e5f0_0 *a1, struct s_14181e5f0_1 *a2)
{
    uint128_t v1, v2, v3;
    float v4, v5;
    struct s_14181e5f0_32 *v6;
    uint8_t local_30[8];
    uint128_t local_28;

    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_28);
    v1 = local_28;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    a1->f0x74_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
    v6 = (struct s_14181e5f0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v6 != NULL) {
        sub_141083180(v6->f0x8_64, ((struct s_140008a30_3 *)(local_30)), ((struct s_140341340_1 *)(((char *)((void *)v6)) + 5264)), v6->f0x1318_32);
        a1->f0x94_32 = *(uint32_u *)&local_30[4];
    }
    return;
}

int32_t sub_14181e6c0(struct class_14640ee90 *a1, uint32_t a2)
{
    uint32_t v1, v6, v10, v11, v12, v38, v45, v47;
    struct s_14181e6c0_33 *v2;
    void *v3, *v32;
    uint64_t v4, v5, v24, v29, v31, v68, v70;
    struct s_14181e6c0_41 *v7;
    uint8_t v8, v25;
    struct s_14181e6c0_35 *v9;
    uint128_t v13, v14, v17, v18, v19, v27, v33, v34, v35, v36, v39, v40, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66;
    float v15, v16, v20, v21, v22, v23, v26, v28, v30, v37, v41, v42, v43, v44, v46, v67, v69;
    struct s_14181e6c0_38 *v48;
    bool v49, v50;
    struct s_14181e6c0_39 *v51;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a1->f0x568_8 != 0) {
        v1 = 3;
    } else {
        v2 = (struct s_14181e6c0_33 *)a1->f0x10_64;
        v3 = *(ptr_u *)(sub_144dd79f0(v2->f0x9c_32) + 4584);
        v4 = ((uint64_t)(sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)))));
        v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)sub_14181f000(a1, v5) != 0), 1)) {
            a1->f0x6f9_8 = 0;
            v6 = a1->f0x6ec_32;
            if (v6 != 0) {
                if ((uint32_t)sub_144dc06c0(v6) < 2000) {
                    return 6;
                }
            }
            if ((uint8_t)sub_1453c37c0(v2->f0x9c_32) != 0 || (*(uint8_t *)(((char *)(v3)) + 688) == 1 && *(uint8_t *)(((char *)(v3)) + 612) == 1 && *(uint8_t *)(((char *)(v3)) + 621) != 0)) {
                return 6;
            }
            if (a1->f0x6e0_8 == 1) {
                v7 = (struct s_14181e6c0_41 *)sub_1414c6fc0(((struct class_1465f5630 *)(a1)));
                if (v7 != NULL) {
                    v7->f0x2fd_8 = 1;
                }
            }
            if (__builtin_expect(!!(a1->f0x68_32 == 0), 1)) {
                v8 = 0;
            } else {
                v9 = (struct s_14181e6c0_35 *)a1->f0x20_64;
                if (v9 == NULL) {
                    v8 = 0;
                } else {
                    v10 = v9->f0xd0_32;
                    if (__builtin_expect(!!((v10 & 0x7ff) != 238), 1)) {
                        v8 = 0;
                    } else {
                        v11 = v10 & 0x1fc0000;
                        v8 = v11 == 0xc0000;
                    }
                }
            }
            if (__builtin_expect(!!(v8 != 0 || *(uint8_t *)(((char *)(v3)) + 0x276b) == 0 || *(uint8_t *)(v4 + 1318) == 1), 0)) {
                v12 = v2->f0x9c_32;
                if (a1->f0x5fc_8 == 0) {
                    if ((uint8_t)sub_144e72530(v12) == 0) {
                        a1->f0xca_8 = a1->f0xca_8 | 2;
                        return 6;
                    }
                }
                if (__builtin_expect(!!((uint8_t)sub_144e72530(v12) == 0), 1)) {
                    if (__builtin_expect(!!((uint8_t)sub_14181fb30(a1) != 0), 1)) {
                        a1->f0xca_8 = a1->f0xca_8 | 2;
                        return 6;
                    }
                }
                if (__builtin_expect(!!(a1->f0x6e0_8 == 1), 0)) {
                    v13 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1152), *(uint128_u *)(((char *)((void *)a1)) + 1184));
                    v14 = v_fmul32x4(v13, v13);
                    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                    v16 = as_f32(rsqrtss(as_u32(v15)));
                    if (0.25f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32)))) {
                        a1->f0xca_8 = a1->f0xca_8 | 2;
                        return 6;
                    }
                }
                sub_14188a330(a1, v5);
                sub_1457c9760(a1, v2);
                if (*(uint8_t *)(v4 + 1344) == 1) {
                    local_98 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    sub_144dc3790(&local_98, &local_a8);
                    v17 = v_fsub32x4(local_a8, *(uint128_u *)(((char *)((void *)a1)) + 1152));
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                    v21 = as_f32(rsqrtss(as_u32(v20)));
                    v22 = a1->f0x428_f32;
                    v23 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v20), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20), 0, 32)));
                    if (v23 > v22) {
                        a1->f0x6f4_f32 = f32_min_x86(3.0f, v23 - v22 + 0.3f);
                    }
                }
            }
            a1->f0xca_8 = a1->f0xca_8 | 2;
            v1 = 6;
        } else {
            v24 = sub_14181eeb0(a1, v2);
            if (__builtin_expect(!!((uint8_t)v24 != 0), 0)) {
                v1 = 5;
            } else {
                if (__builtin_expect(!!(v3 == NULL), 0)) {
                    v25 = 0;
                } else {
                    v25 = *(uint8_t *)(((char *)(v3)) + 2170);
                }
                if (v25 != 0 || a1->f0x530_8 != 0) {
                    if (a1->f0x5f7_8 == 0) {
                        a1->f0x540_8 = 1;
                    }
                } else if (a1->f0x600_8 == 0) {
                    if (a1->f0x540_8 == 1) {
                        a1->f0x540_8 = 0;
                    }
                    local_88 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    sub_144dc3790(&local_88, &local_a8);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v26 = a1->f0x550_f32;
                    if (v26 > 0.0f) {
                        v26 = v26 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                        a1->f0x550_f32 = v26;
                    }
                    v27 = local_a8;
                    if (0.0f >= v26) {
                        v28 = a1->f0x554_f32;
                        v29 = *(uint64_u *)&g_146df5b88;
                        v30 = (a1->f0x558_f32 - v28) * 3.051851e-5f;
                        v31 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
                        *(uint64_u *)&g_146df5b88 = v31;
                        a1->f0x550_f32 = f32_fma((float)(int32_t)((uint32_t)v31 & 0x7fff), v30, v28);
                        v32 = ((char *)((void *)a1)) + 1264;
                        v33 = v_fsub32x4(v27, *(uint128_u *)v32);
                        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                        v37 = as_f32(rsqrtss((uint32_t)v36));
                        if (__builtin_expect(!!(0.5f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v36)), 0, 32) & insert128(v36, as_u32(f32_fma(f32_fma(v37 * v37 * as_f32((uint32_t)v36), -0.5f, 0.5f), v37, v37) * as_f32((uint32_t)v36)), 0, 32)))), 1)) {
                            v38 = 4;
                            return v38;
                        }
                        *(uint128_t *)v32 = local_a8;
                    }
                    v39 = v_fsub32x4(v27, *(uint128_u *)(((char *)((void *)a1)) + 1152));
                    v40 = v_fmul32x4(v39, v39);
                    v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
                    v42 = as_f32(rsqrtss(as_u32(v41)));
                    v43 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v41), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v42 * v42 * v41, -0.5f, 0.5f), v42, v42) * v41), 0, 32)));
                    v44 = a1->f0x41c_f32;
                    if (__builtin_expect(!!(v44 >= 0.0f && v43 > v44), 0)) {
                        v38 = 8;
                        return v38;
                    }
                    if (!(v43 > a1->f0x420_f32)) {
                        if (*(uint8_t *)(v4 + 1319) != 0) {
                            v38 = 2;
                            return v38;
                        }
                        if ((uint8_t)a2 == 0) {
                            v45 = a1->f0xd0_32 << 7;
                            v38 = v45 > 0x1ffffff ? (int32_t)v45 >> 25 : 4;
                            return v38;
                        }
                        if (__builtin_expect(!!((uint8_t)sub_145311e60(((char *)((void *)a1)) + 800) == 0 || (a1->f0x350_32 & 0x7f) == 4), 1)) {
                            v46 = 0.0f;
                        } else {
                            v47 = a1->f0x368_32;
                            v48 = (struct s_14181e6c0_38 *)sub_144f200a0(v47);
                            if (v48 == NULL) {
                                v49 = *(uint8_t *)(sub_144dd0bd0(v47) + 48) != 2;
                                v50 = 5.0f > v43;
                                if (0.0f > v43) {
                                    v38 = 2;
                                    return v38;
                                }
                                if ((v50 & v49) == 0) goto L_14181ebe3;
                                v38 = 2;
                                return v38;
                            }
                            v51 = (struct s_14181e6c0_39 *)sub_144dd7540(v48->f0x9c_32);
                            if (__builtin_expect(!!(v51 != NULL && (v51->f0x10_8 & 0x20) != 0 && v51->f0x898_64 != 0), 1)) {
                                v38 = 2;
                                return v38;
                            }
                            if (0.0f > v43) {
                                v38 = 2;
                                return v38;
                            }
                            v46 = as_f32(a1->f0x438_32);
                        }
                        if (v46 > v43) {
                            v38 = 2;
                            return v38;
                        }
                    L_14181ebe3:
                        if (7.0f > v43) {
                            ((struct class_14640ee90 *)(a1))->vf142(&local_68);
                            v52 = v_fsub32x4(v27, local_68);
                            v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                            v56 = rsqrtps(v55);
                            v57 = v_fcmp_olt32x4(0, v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52);
                            sub_141888bc0(a1, &local_78);
                            v58 = local_78;
                            v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v61) > 0.1f) && (a1->f0x350_32 & 0x7f) != 4) {
                                v58 = *(uint128_t *)(sub_144dd0bd0(a1->f0x368_32) + 80);
                                v62 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                                v61 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                            }
                            v64 = rsqrtps(v61);
                            v65 = v_shuffle32x4(v_fmul32x4(v57, v_fcmp_olt32x4(0, v61) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v64, v64), v61), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v58)), 0, 0, 1, 2, 7);
                            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                            v38 = ((uint64_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))) > 0.0f) << 1) + 1;
                            return v38;
                        }
                    }
                    if (0.0f >= a1->f0x46c_f32) {
                        v38 = 4;
                        return v38;
                    }
                    v45 = a1->f0xd0_32 << 7;
                    v38 = v45 > 0x1ffffff ? (int32_t)v45 >> 25 : 4;
                    return v38;
                }
                if (0.0f >= a1->f0x544_f32) {
                    v67 = a1->f0x548_f32;
                    v68 = *(uint64_u *)&g_146df5b88;
                    v69 = (a1->f0x54c_f32 - v67) * 3.051851e-5f;
                    v70 = (uint64_t)(uint32_t)v68 * 0x5cdcfaa7 + (v68 >> 32);
                    *(uint64_u *)&g_146df5b88 = v70;
                    a1->f0x544_f32 = f32_fma((float)(int32_t)((uint32_t)v70 & 0x7fff), v69, v67);
                    v1 = 4;
                } else {
                    v1 = 4;
                }
            }
        }
    }
    return v1;
}

int8_t sub_14181eeb0(struct class_14640ee90 *a1, struct s_14181eeb0_1 *a2)
{
    struct s_14181eeb0_33 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    struct s_14181eeb0_32 *v6;
    uint128_t v7, v8, v9;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((uint8_t)sub_14181efc0(a2) != 0), 0)) {
        v1 = (struct s_14181eeb0_33 *)sub_144f200a0(a1->f0x368_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_144ead8e0(v1, 0) != 0) {
                v2 = sub_144f874e0(a2->f0x9c_32);
                if ((uint8_t)v2 != 0) {
                    return 1;
                }
            }
            if ((uint8_t)sub_144ead8e0(a2, 0) != 0) {
                v3 = sub_144f874e0(v1->f0x9c_32);
                if ((uint8_t)v3 != 0) {
                    return 1;
                }
            }
            if ((uint8_t)sub_144ead8e0(v1, 0) != 0) {
                v4 = sub_144ead8e0(a2, 0);
                v5 = 1;
                if ((uint8_t)v4 != 0) {
                    return v5;
                }
            }
        }
    }
    v6 = (struct s_14181eeb0_32 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
    if (__builtin_expect(!!(v6->f0x53c_8 == 1), 0)) {
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_38, &local_28);
        v7 = v_fsub32x4(local_28, *(uint128_u *)(((char *)((void *)a1)) + 1152));
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.4f);
    }
    return 0;
}

int32_t sub_14181efc0(struct s_14181efc0_0 *a1)
{
    uint64_t v1;

    v1 = sub_144ef6280(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((*(uint8_t *)(v1 + 42) & 8) == 0 && (*(uint8_t *)(v1 + 182) & 8) == 0) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
    }
    return sub_1450ea720(a1);
}

int32_t sub_14181f000(struct class_14640ee90 *a1, uint32_t a2)
{
    struct s_14181f000_32 *v1;
    struct s_14181f000_33 *v2;
    uint64_t v3, v12, v13, v26, v31, v46, v47, v80;
    bool v4, v22, v70;
    uint32_t v5, v6, v25, v29, v30, v32, v33, v35, v36, v37, v39, v50;
    uint128_t v7, v8, v9, v16, v17, v18, v41, v42, v44, v45, v54, v55, v56, v59, v60, v63, v64, v65, v66,
        v73, v74, v77;
    struct s_14181f000_40 *v10;
    uint8_t v11, v23, v27;
    void *v14, *v15, *v53;
    float v19, v40, v43, v48, v49, v57, v58, v61, v62, v67, v68, v69, v71, v72, v75, v76, v78, v79, v81;
    struct s_14181f000_34 *v20;
    struct s_14181f000_41 *v21;
    struct s_14181f000_35 *v24;
    struct s_14181f000_36 *v28;
    uint16_t v34, v38;
    struct s_14181f000_38 *v51;
    struct s_14181f000_39 *v52;
    uint32_t local_12c;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_14181f000_32 *)a1->f0x10_64;
    if ((uint8_t)sub_14181fa40(v1) != 0) {
        local_12c = 0;
        return local_12c;
    }
    if (__builtin_expect(!!((uint8_t)sub_141820db0(a1) != 0), 1)) {
        local_12c = 0;
        return local_12c;
    }
    if ((uint8_t)sub_140effe50(v1->f0x9c_32) != 0) {
        local_12c = 0;
        return local_12c;
    }
    v2 = (struct s_14181f000_33 *)sub_144f200a0(a1->f0x368_32);
    if ((uint8_t)sub_141820c30(a1, v1) != 0 || a1->f0x60f_8 != 0) {
        local_12c = 0;
        return local_12c;
    }
    v3 = sub_144ead8e0(v1, 0);
    v4 = v2 == NULL;
    if (!v4 && (uint8_t)v3 != 0) {
        local_12c = 0;
        if ((uint8_t)sub_144ead8e0(v2, 0) == 0) {
            return local_12c;
        }
    }
    if ((uint8_t)sub_14181fa00(v1) != 0) {
        if ((uint8_t)sub_14181fa00(v2) == 0) {
            local_12c = 0;
            return local_12c;
        }
    }
    if (__builtin_expect(!!(v4), 1)) {
        v5 = 0;
    } else {
        v6 = v2->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v6) != 0) {
            local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_a8, local_128);
            local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_b8, &local_78);
            v5 = ((uint64_t)local_128 & 0xffffffffffffff00) | 1;
            v7 = v_fsub32x4(*(uint128_t *)local_128, local_78);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
                v10 = (struct s_14181f000_40 *)sub_1430a92a0(v6);
                if (v10 != NULL) {
                    v11 = v10->f0x500_8 & 0x40;
                    local_12c = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
                    if (v11 != 0) {
                        return local_12c;
                    }
                }
            }
        } else {
            v5 = 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14181fa90(v1) != 0), 0)) {
        if ((uint8_t)sub_14181fa90(((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x368_32)))) != 0) {
            if (a1->f0x42c_f32 > 0.0f) {
                v12 = sub_1401ef030(v1->f0x9c_32, 0, 0);
                local_12c = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                if ((uint8_t)v12 != 0) {
                    return local_12c;
                }
            }
        }
    }
    v13 = sub_14181fbd0(a1);
    local_12c = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v13 != 0), 0)) {
        return local_12c;
    }
    if (__builtin_expect(!!((uint8_t)sub_14181fc90(a1) == 0), 1)) {
        if ((uint32_t)sub_144dc06c0(a1->f0x6ec_32) < 1000) {
            local_12c = 0;
            return local_12c;
        }
        v14 = ((char *)((void *)v1)) + 112;
        local_c8 = *(uint128_t *)v14;
        sub_144dc3790(&local_c8, local_128);
        v15 = ((char *)((void *)a1)) + 1152;
        v16 = v_fsub32x4(*(uint128_t *)local_128, *(uint128_u *)v15);
        v17 = v_fmul32x4(v16, v16);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if (__builtin_expect(!!(a1->f0x602_8 == 1 && a1->f0x603_8 == 0), 0)) {
            v19 = a1->f0x40c_f32;
            if (as_f32((uint32_t)v18) > v19 * v19) {
                local_12c = 0;
                return local_12c;
            }
        }
        v20 = (struct s_14181f000_34 *)a1->f0x390_64;
        if (v20 != NULL) {
            v21 = (struct s_14181f000_41 *)sub_144ed0b20(v20->f0xc_32);
            if (__builtin_expect(!!(v21 != NULL && a1->f0x60d_8 != 0), 0)) {
                v23 = (int32_t)v21->f0x208_32 > 2;
                v22 = (v21->f0x215_8 & 2) == 0;
                if ((!(as_f32((uint32_t)v18) > 1.0f) & ((uint8_t)a2 ^ 1)) == 0 && (v22 | v23) != 0) {
                    local_12c = 0;
                    return local_12c;
                }
            }
        }
        *(uint32_u *)&local_128[28] = v5;
        v24 = (struct s_14181f000_35 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
        v25 = a1->f0x368_32;
        v26 = (uint64_t)v25 & 0x1ffff;
        if (v26 == 0x1ffff) {
            v27 = 0;
        } else {
            v28 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
            if (__builtin_expect(!!(v28 == NULL), 1)) {
                v27 = 0;
            } else {
                v29 = v28->f0x30_32;
                v30 = *(uint32_u *)(v28->f0x28_64 + (v26 << 2));
                v31 = (((v25 >> 22) ^ ((v30 >> 17) & 0x3ff)) | ((v30 & v29) ^ v29)) == 0 ? v28->f0x8_32 * (uint32_t)v26 + v28->f0x0_64 : 0;
                v27 = v31 != 0;
                if (v31 != 0 && v24->f0x54d_8 != 0) {
                    if (__builtin_expect(!!((~v1->f0xa4_32 & 0x7ffe) != 0), 0)) {
                        v32 = v1->f0xa0_32;
                        v33 = v32 >> 16;
                        if ((uint8_t)sub_144d9d7a0((uint16_t)v32, v33) != 0) {
                            v34 = v32;
                            v35 = v33;
                            goto L_b96;
                        }
                        v27 = v33;
                    }
                    v27 = 1;
                    if ((~*(uint32_u *)(v31 + 164) & 0x7ffe) == 0) goto L_b25;
                    v36 = *(uint32_u *)(v31 + 160);
                    if ((uint8_t)sub_144d9d7a0((uint16_t)v36, v36 >> 16) == 0) goto L_b25;
                    v37 = v1->f0xa0_32;
                    v34 = v37;
                    v35 = v37 >> 16;
                L_b96:
                    sub_1405bb620(a1->f0x330_32, v25, local_128);
                    if ((uint8_t)sub_144d9d7a0(v34, v35) == 0) {
                        local_12c = 0;
                        return local_12c;
                    }
                    v38 = *(uint16_u *)local_128;
                    if ((uint8_t)sub_144d9d7a0(v38, *(uint16_u *)&local_128[2]) == 0) {
                        local_12c = 0;
                        return local_12c;
                    }
                    if (v34 != v38) {
                        local_12c = 0;
                        return local_12c;
                    }
                    v27 = 1;
                }
            }
        }
    L_b25:
        if (a1->f0x608_8 == 1) {
            if (__builtin_expect(!!((uint8_t)sub_14181ff80(a1) != 0), 0)) {
                local_12c = 0;
                return local_12c;
            }
        }
        if ((v27 & v24->f0x53b_8) == 1) {
            if (sub_141821c10(a1) != 0 && as_f32((uint32_t)v18) > 1.0f) {
                local_12c = 0;
                return local_12c;
            }
        }
        if (v24->f0x54e_8 == 1) {
            v39 = v1->f0x9c_32;
            local_d8 = *(uint128_t *)v14;
            if ((uint8_t)sub_141815480(&local_d8, v39) != 0 && as_f32((uint32_t)v18) > 1.0f) {
                local_12c = 0;
                return local_12c;
            }
        }
        if (__builtin_expect(!!((uint8_t)a2 == 0), 0)) {
            if (__builtin_expect(!!(a1->f0x608_8 != 1), 1)) {
                v40 = as_f32((uint32_t)v18);
            } else {
                local_e8 = *(uint128_t *)v14;
                sub_144dc3790(&local_e8, local_128);
                sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 800)), &local_88, 0);
                v41 = v_fsub32x4(*(uint128_t *)local_128, local_88);
                v42 = v_fmul32x4(v41, v41);
                v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
            }
            v43 = *(float_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x5fe_8 << 2) + 1068);
        } else {
            if (v24->f0x54b_8 != 1 || a1->f0x605_8 != 1) goto L_b31;
            if ((uint8_t)sub_14347a460(a1) != 0) goto L_b31;
            local_f8 = *(uint128_t *)v14;
            sub_144dc3790(&local_f8, local_128);
            sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 800)), &local_98, 0);
            v44 = v_fsub32x4(*(uint128_t *)local_128, local_98);
            v45 = v_fmul32x4(v44, v44);
            v43 = a1->f0x42c_f32;
            v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
        }
        if (__builtin_expect(!!(v43 * v43 > v40), 1)) {
            return local_12c;
        }
    L_b31:
        if ((uint8_t)sub_141821370(a1, (uint8_t)*(uint32_u *)&local_128[28]) != 0) {
            a1->f0x678_16 = 257;
            return local_12c;
        }
        v46 = sub_141820fe0(a1);
        if ((uint8_t)v46 != 0) {
            a1->f0x67a_8 = 1;
            local_12c = (v46 & 0xffffffffffffff00) | 1;
            a1->f0x678_8 = 1;
            return local_12c;
        }
        if ((uint8_t)sub_14181fe00(a1) != 0) {
            a1->f0x67b_8 = 1;
            return local_12c;
        }
        v47 = sub_1418200c0(((struct class_1463ca1c0 *)(a1)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
        if ((uint8_t)v47 != 0) {
            v48 = a1->f0x424_f32;
            if ((uint8_t)sub_14181fd80(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x368_32) == 0) {
                v49 = v48;
            } else {
                v49 = v48 + 1.0f;
            }
            if (__builtin_expect(!!((uint8_t)sub_14188ada0(a1) != 0 && a1->f0x5fc_8 == 1), 1)) {
                if (__builtin_expect(!!((uint8_t)sub_1401ef030(v1->f0x9c_32, 0, 0) == 0), 1)) {
                    v50 = v1->f0x9c_32;
                    v51 = ((struct s_14181f000_38 *)(*(ptr_u *)(sub_144dd79f0(v50) + 4584)));
                    v52 = (struct s_14181f000_39 *)sub_144d9f7c0(v50);
                    if ((uint8_t)sub_14188ada0(a1) != 0 && v52 != NULL) {
                        if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)v52)) + 5296))) != 0) {
                            if ((v52->f0x170_32 & 0x800) == 0) {
                                v53 = ((char *)((void *)v52)) + 5520;
                                sub_140066dc0(((struct s_140066dc0_0 *)(v53)));
                                v54 = *(uint128_t *)v53;
                                v55 = v_fsub32x4(*(uint128_t *)v15, v54);
                                v56 = v_fmul32x4(v55, v55);
                                v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
                                v58 = as_f32(rsqrtss(as_u32(v57)));
                                if (0.25f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v57) & as_u32(f32_fma(f32_fma(-0.5f, v58 * v58 * v57, 0.5f), v58, v58) * v57))) goto L_b61;
                                v59 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1184), v54);
                                v60 = v_fmul32x4(v59, v59);
                                v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
                                v62 = as_f32(rsqrtss(as_u32(v61)));
                                if (0.25f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v61), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v62 * v62 * v61, -0.5f, 0.5f), v62, v62) * v61), 0, 32)))) goto L_b61;
                            }
                        }
                    }
                    local_108 = *(uint128_t *)v14;
                    sub_144dc3790(&local_108, local_128);
                    v63 = *(uint128_t *)(((char *)((void *)a1)) + 1184);
                    v64 = v_fsub32x4(*(uint128_t *)local_128, v63);
                    v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                    v67 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
                    v68 = as_f32(rsqrtss(as_u32(v67)));
                    v69 = f32_fma(f32_fma(-0.5f, v68 * v68 * v67, 0.5f), v68, v68) * v67;
                    v70 = 1.1754944e-38f <= v67;
                    if (__builtin_expect(!!(v51 == NULL), 0)) {
                        v71 = 0.0f;
                    } else {
                        v71 = v51->f0x2810_f32;
                    }
                    v72 = as_f32((uint32_t)-(int32_t)v70 & as_u32(v69)) - v71;
                    if (!(0.25f > f32_max_x86(as_f32(as_u32(v72) ^ 0x80000000), v72))) goto L_b41;
                    v73 = v_fsub32x4(*(uint128_t *)v15, v63);
                    v74 = v_fmul32x4(v73, v73);
                    v75 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)));
                    v76 = as_f32(rsqrtss(as_u32(v75)));
                    if (!(0.25f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v75), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v76 * v76 * v75, -0.5f, 0.5f), v76, v76) * v75), 0, 32))))) goto L_b41;
                L_b61:
                    v77 = sub_1457d0890(a1);
                    if (__builtin_expect(!!(v51 == NULL), 0)) {
                        v78 = 0.0f;
                        v49 = f32_min_x86(f32_max_x86(0.0f, f32_max_x86(v78, as_f32((uint32_t)v77)) + -0.25f), 2.0f) + v49;
                    } else {
                        v79 = as_f32(v51->f0x27e0_32);
                        v49 = f32_min_x86(f32_max_x86(0.0f, f32_max_x86(v79, as_f32((uint32_t)v77)) + -0.25f), 2.0f) + v49;
                    }
                }
            }
        L_b41:
            if (a1->f0x5fa_8 == 0) {
                if (!(v49 * v49 > as_f32((uint32_t)v18))) goto L_b37;
            }
            v80 = sub_1457c8dd0(a1);
            local_12c = (v80 & 0xffffffffffffff00) | ((uint8_t)v80 ^ 1);
            return local_12c;
        }
        v81 = v24->f0x500_f32;
        local_12c = (v47 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v81 > 0.0f), 0)) {
            if (v81 * v81 > as_f32((uint32_t)v18)) {
                return local_12c;
            }
        }
    L_b37:
        a1->f0x684_8 = 0;
        a1->f0x688_64 = 0;
        return sub_14181fb30(a1);
    }
    a1->f0x6ec_32 = *(uint32_u *)&g_14abbef40;
    local_12c = 0;
    return local_12c;
}

int8_t sub_14181fa00(struct s_14181fa00_0 *a1)
{
    struct s_14181fa00_32 *v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_14181fa00_32 *)sub_145238d70(a1->f0x9c_32);
    if (v1 != NULL && v1->f0x58_32 != -1 && v1->f0x5c_32 != 0xffff && (int8_t)v1->f0x76_8 < 0) {
        return 1;
    }
    return 0;
}

int32_t sub_14181fa40(struct s_14181fa40_0 *a1)
{
    uint64_t rdi;
    struct s_14181fa40_32 *v1;
    uint32_t v2;

    v1 = (struct s_14181fa40_32 *)sub_144fa1860(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((v1->f0xe40_64 & 0x40000000034) != 0) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
        v2 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1401e84d0(a1, 1) != 0) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_14181fa90(struct s_144efd1d0_0 *a1)
{
    struct s_14181fa90_32 *v1;
    uint32_t v2, v4;
    struct s_14181fa90_33 *v3;
    uint64_t v5;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_14181fa90_32 *)sub_144efd1d0(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    do {
        v2 = v1->f0x9c_32;
        v3 = (struct s_14181fa90_33 *)sub_145112f90(v2);
        if (v3 != NULL) {
            if ((uint8_t)sub_145113050(v3->f0x1c_32, ((void *)(v3->f0x20_64)), a1) != 0) {
                v4 = *(uint32_u *)(v3->f0x10_64 + 8);
                if (v4 <= 8) {
                    if (((uint32_t)392 >> (v4 & 0x1f)) & 1) {
                        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                    }
                }
                v5 = sub_1451131b0(((struct s_140055980_0 *)(v3)), a1);
                return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
            }
        }
        v1 = (struct s_14181fa90_32 *)sub_144de6230(v2);
        if (v1 == NULL) {
            return 0;
        }
    } while (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1);
    return 0;
}

int8_t sub_14181fb30(struct class_14640ee90 *a1)
{
    uint32_t v1;
    void *v2;
    uint8_t v3;
    uint128_t v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(*(uint8_t *)(((char *)(sub_1409f59d0(((struct s_1409f59d0_0 *)(a1))))) + 1320) != 1), 1)) {
        return 0;
    }
    v1 = a1->f0x690_32;
    if (v1 != 0) {
        if ((uint32_t)sub_144dc06c0(v1) >= 1301) {
            local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_48, &local_28);
            v2 = ((char *)((void *)a1)) + 800;
            sub_144ff9ee0(((struct class_1464029b0 *)(v2)), &local_38, 0);
            v3 = 1;
            v4 = v_fsub32x4(local_28, local_38);
            v5 = v_fmul32x4(v4, v4);
            if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
                return v3;
            }
        }
    }
    return 0;
}

int8_t sub_14181fbd0(struct class_14640ee90 *a1)
{
    struct s_14181fbd0_32 *v1;
    uint32_t v2, v4, v6;
    struct s_14181fbd0_34 *v3;
    uint64_t v5, v7;

    v1 = (struct s_14181fbd0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!(*(uint8_t *)(sub_144fa1860(v2) + 4289) != 1), 1)) {
        return 0;
    }
    if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 800) == 0) {
        return 0;
    }
    v3 = (struct s_14181fbd0_34 *)sub_144f200a0(a1->f0x368_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145546d60(((struct s_14044cb70_0 *)(sub_144da10f0(v2))), 402) != 0) {
        return 0;
    }
    if ((~v3->f0xa4_32 & 0x7ffe) != 0) {
        v4 = v3->f0xa0_32;
        v5 = sub_144d9d7a0((uint16_t)v4, v4 >> 16);
        if ((uint8_t)v5 != 0) {
            if ((~v1->f0xa4_32 & 0x7ffe) == 0) {
                return 1;
            }
            v6 = v1->f0xa0_32;
            v7 = sub_144d9d7a0((uint16_t)v6, v6 >> 16);
            return (uint8_t)v7 ^ 1;
        }
    }
    return 0;
}

int32_t sub_14181fc90(struct class_14640ee90 *a1)
{
    struct s_14181fc90_32 *v1;
    struct s_140efffe0_0 *v2;
    uint64_t v3, v5, v6, v7, v10, v11, v13, v15;
    bool v4;
    int8_t v8, v14;
    uint32_t v9, v12, v16;
    uint128_t local_38;

    v1 = (struct s_14181fc90_32 *)a1->f0x10_64;
    v2 = (struct s_140efffe0_0 *)sub_144f200a0(a1->f0x368_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = ((uint64_t)(sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)))));
    v4 = *(uint8_t *)(v3 + 1487) != 0;
    if (!v4 && *(uint8_t *)(v3 + 1488) == 0 && *(uint8_t *)(v3 + 1489) != 1) {
        return 0;
    }
    v5 = sub_140efffe0(v1);
    v6 = (uint32_t)v5;
    v7 = sub_140efffe0(v2);
    v8 = (uint8_t)v7 | (uint8_t)v5;
    v9 = (v7 & 0xffffffffffffff00) | v8;
    if (__builtin_expect(!!(v4), 0)) {
        v10 = (v6 & 0xffffffffffffff00) | 1;
    } else {
        v10 = (v6 & 0xffffffffffffff00) | (*(uint8_t *)(v3 + 1488) & v8);
    }
    if (v8 != 0 || *(uint8_t *)(v3 + 1489) != 1) {
        if ((uint8_t)v10 == 0) {
            return 0;
        }
        v11 = 0;
    } else {
        v12 = v1->f0x9c_32;
        local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v13 = sub_141815480(&local_38, v12);
        v14 = (uint8_t)v10 | (uint8_t)v13;
        v10 = (v10 & 0xffffffffffffff00) | v14;
        if ((v14 & 1) == 0) {
            return 0;
        }
        v9 = v9;
        v11 = (uint32_t)v13;
    }
    v15 = sub_14347a850(v1, v2, (uint8_t)v9, v11);
    v16 = (v10 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v15 != 0) {
        return v16;
    }
    if ((uint8_t)sub_14347ab80(v1, v2) != 0) {
        return v16;
    }
    return 0;
}

int8_t sub_14181fd80(struct s_14181fd80_0 *a1, uint32_t a2)
{
    struct s_14181fd80_32 *v1;
    uint32_t v2;
    struct s_14181fd80_33 *v3;
    struct s_14181fd80_34 *v4;
    struct s_14181fd80_35 *v5;

    v1 = (struct s_14181fd80_32 *)sub_144f200a0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14181fd80_33 *)sub_144dd7540(v2);
    if (v3 != NULL && (v3->f0x10_8 & 0x20) != 0 && v3->f0x898_64 != 0) {
        return 0;
    }
    v4 = (struct s_14181fd80_34 *)sub_145007090(a1->f0x9c_32);
    v5 = (struct s_14181fd80_35 *)sub_145007090(v2);
    if (((v5 == NULL) | (v4 == NULL)) == 0) {
        if (__builtin_expect(!!(v4->f0x66d_8 == 0 && v5->f0x66d_8 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_14181fe00(struct class_14640ee90 *a1)
{
    uint64_t rbx;
    struct s_14181fe00_32 *v1;
    uint32_t v2, v9;
    void *v3;
    uint128_t v4, v5, v7, v8;
    float v6;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14181fe00_32 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
    if (v1->f0x537_8 != 1) {
        return 0;
    }
    v2 = a1->f0x6ec_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if ((uint32_t)sub_144dc06c0(v2) <= 999) {
            return 0;
        }
    }
    if ((uint8_t)sub_1418200c0(((struct class_1463ca1c0 *)(a1)), (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14181ff80(a1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14181fa90(((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x368_32)))) != 0) {
        return 0;
    }
    v3 = (void *)a1->f0x10_64;
    if (a1->f0x608_8 == 1) {
        local_68 = *(uint128_t *)(((char *)(v3)) + 112);
        sub_144dc3790(&local_68, &local_88);
        sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 800)), &local_58, 0);
        v4 = v_fsub32x4(local_88, local_58);
        v5 = v_fmul32x4(v4, v4);
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 6.25f), 0)) {
            return 0;
        }
        rbx = 0;
    }
    if (!(v1->f0x4d4_f32 > 0.15f)) {
        v6 = f32_max_x86(a1->f0x424_f32, a1->f0x40c_f32);
        local_78 = *(uint128_t *)(((char *)(v3)) + 112);
        sub_144dc3790(&local_78, &local_88);
        v7 = v_fsub32x4(local_88, *(uint128_u *)(((char *)((void *)a1)) + 1152));
        v8 = v_fmul32x4(v7, v7);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > v6 * v6)) {
            v9 = (rbx & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)sub_141821a80(((struct s_1409f59d0_0 *)(a1)))) > 0.75f);
            return v9;
        }
    }
    return 0;
}

uint64_t sub_14181ff80(struct class_14640ee90 *a1)
{
    uint128_t v1, v3, v4, v5;
    float v2, v6;
    struct s_14181ff80_32 *v7;
    int32_t v8, v11;
    struct s_14181ff80_33 *v9;
    struct s_14181ff80_34 *v10;
    struct s_14181ff80_35 *v12;
    uint128_t local_58;
    uint8_t local_48[12];
    uint128_t local_38;

    local_58 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_58, &local_38);
    v1 = local_38;
    v2 = a1->f0x424_f32;
    v3 = v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 1152));
    v4 = v_fmul32x4(v3, v3);
    if (__builtin_expect(!!(!(v2 * v2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))), 1)) {
        return 0;
    }
    v5 = v_shuffle64x2(v1, v1, 1, 2);
    sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 800)), local_48, 0);
    v6 = as_f32((uint32_t)v5) - *(float_u *)&local_48[8];
    if (!(f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v6), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v6) > 1.5f)) {
        return 0;
    }
    v7 = (struct s_14181ff80_32 *)sub_144f200a0(a1->f0x368_32);
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x9c_32;
    v9 = (struct s_14181ff80_33 *)sub_144dd7540(v8);
    if (v9 != NULL) {
        if ((v9->f0x10_8 & 0x20) != 0 && v9->f0x898_64 != 0) {
            return 0;
        }
        if (sub_145234b10(((struct s_1402ee3f0_37 *)(v9))) != 0) {
            return 0;
        }
    }
    v10 = (struct s_14181ff80_34 *)sub_144e63d10(v8);
    v11 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
    if (v10 == NULL) {
        return v11;
    }
    if ((v10->f0xb79_8 & 8) == 0) {
        return v11;
    }
    v12 = (struct s_14181ff80_35 *)sub_1450021b0(v10->f0x688_64);
    if (v12 == NULL) {
        return v11;
    }
    return (uint32_t)(((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(((v12->f0x30_8 - 2) & 0xfd) != 0));
}

int32_t sub_1418200c0(struct s_1418200c0_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t v1, v5, v13, v26;
    uint32_t v2, v10, v14, v21, v22, v40, v42, v43;
    struct s_1418200c0_32 *v3;
    uint8_t v4;
    struct s_1418200c0_33 *v6, *v30;
    uint128_t v7, v8, v9, v16, v17, v18, v19, v20, v27, v28, v29, v32, v33, v34, v36, v37, v38, v46, v47,
        v48, v49;
    struct s_1418200c0_34 *v11;
    bool v12, v39;
    struct s_1418200c0_39 *v15;
    struct s_1418200c0_38 *v23;
    struct s_1418200c0_40 *v24;
    struct s_1418200c0_41 *v25;
    struct s_1418200c0_35 *v31;
    struct s_144e2d5a0_0 *v35;
    struct s_1418200c0_36 *v41;
    void *v44;
    float v45;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = sub_145311e60(((char *)((void *)a1)) + 800);
    v2 = a1->f0x368_32;
    v3 = (struct s_1418200c0_32 *)a1->f0x10_64;
    v4 = ((a1->f0x350_32 & 0x7f) != 4) & (uint8_t)v1;
    v5 = (rbp & 0xffffffffffffff00) | v4;
    v6 = (struct s_1418200c0_33 *)sub_144f200a0(v2);
    if (__builtin_expect(!!(v4 == 1), 0)) {
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            if ((uint8_t)sub_141820700(v6, 3) != 0) {
                sub_141888bc0(a1, local_a8);
                v7 = *(uint128_t *)local_a8;
                v5 = (rbp & 0xffffffffffffff00) | 1;
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
                    return v5;
                }
            }
            v10 = v6->f0x9c_32;
            v11 = (struct s_1418200c0_34 *)sub_144dd7540(v10);
            v12 = v11 != NULL;
            if (v12) {
                v13 = sub_145234ca0(v11, 0);
                v5 = (v5 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v13 != 0) {
                    return v5;
                }
                if ((v11->f0x12_8 & 0x20) != 0) {
                    return v5;
                }
            }
            if ((uint8_t)sub_141820690(v10, 0) != 0) {
                return (v5 & 0xffffffffffffff00) | 1;
            }
            if ((uint8_t)sub_145204f00(v6, 0, 0, 0, 0, 0) != 0) {
                return (v5 & 0xffffffffffffff00) | 1;
            }
            v14 = v6->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v14) != 0) {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v3->f0x20_64 + 612)) != 0) {
                    if ((uint8_t)sub_1407cb990(v14) != 0) {
                        v15 = (struct s_1418200c0_39 *)sub_14575cac0(v14);
                        if (v15 != NULL) {
                            if (sub_144de7c70(v15->f0x60_32) == (uint64_t)v3) {
                                ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(v6,   &v16);
                                if (!(0.9f > as_f32((uint32_t)v16))) {
                                    if ((uint8_t)sub_145419890(v6->f0x9c_32, 1) == 0) goto L_b32;
                                }
                                v17 = *(uint128_t *)(((char *)((void *)v6)) + 112);
                                local_78 = v17;
                                sub_144dc3790(&local_78, local_a8);
                                local_88 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                                sub_144dc3790(&local_88, &local_68);
                                v18 = v_fsub32x4(*(uint128_t *)local_a8, local_68);
                                v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                                if (6.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
                                    v21 = v6->f0x9c_32;
                                    local_98 = v17;
                                    if ((uint8_t)sub_140b8d9f0(&local_98, v21) != 0) {
                                        v5 = v14;
                                        return (v5 & 0xffffffffffffff00) | 1;
                                    }
                                }
                            }
                        }
                    }
                }
            L_b32:
                v22 = v6->f0x9c_32;
                v23 = (struct s_1418200c0_38 *)sub_144da10f0(v22);
                if (v23 == NULL) {
                    v5 = v22;
                } else {
                    if (sub_144f3ea40(((struct class_146628a10 *)(v23->f0x650_64)), 13) != 0) {
                        v5 = v22;
                        return (v5 & 0xffffffffffffff00) | 1;
                    }
                    v5 = v22;
                }
            } else {
                v5 = v14;
            }
            if (v12) {
                if ((v11->f0x10_8 & 0x20) != 0) {
                    v24 = (struct s_1418200c0_40 *)v11->f0x898_64;
                    if (v24 != NULL) {
                        if ((uint8_t)sub_144dc0540(v3, 0) != 0) {
                            v25 = (struct s_1418200c0_41 *)sub_144e63d10(v3->f0x9c_32);
                            if (v25 != NULL) {
                                if (((uint64_t)(sub_145001f10(v25, 0, 1))) == (uint64_t)v24) goto L_b36;
                                if ((v25->f0xb79_8 & 8) != 0) {
                                    v26 = ((uint64_t)(sub_1450021b0(v25->f0x688_64)));
                                } else {
                                    v26 = 0;
                                }
                                if (v26 == (uint64_t)v24) goto L_b36;
                            }
                        }
                        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v24->f0x9c_32))), local_a8);
                        v27 = *(uint128_t *)local_a8;
                        v5 = (v5 & 0xffffffffffffff00) | 1;
                        v28 = v_fmul32x4(v27, v27);
                        v29 = (uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), u128(0x3e8000003e800000, 0x3e8000003e800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            return 0;
                        }
                        return v5;
                    }
                }
            L_b36:
                v30 = (struct s_1418200c0_33 *)v11->f0x8e8_64;
                v5 = *(uint32_u *)(((v11->f0x11_8 & 8) == 0 ? (uint64_t)v6 : (v30 == NULL ? (uint64_t)v6 : (uint64_t)v30)) + 156);
            }
            v31 = (struct s_1418200c0_35 *)sub_144d9f7c0((uint32_t)v5);
            if (v31 == NULL) {
                return (v5 & 0xffffffffffffff00) | 1;
            }
            if (0.1f > a1->f0xd8_f32) {
                sub_141888bc0(a1, local_a8);
                v32 = *(uint128_t *)local_a8;
                v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > 0.010000001f) {
                    return 0;
                }
            }
            if ((uint8_t)a2 == 0) {
                if ((uint8_t)sub_144dc2170(v31->f0xf04_32) != 0) {
                    return (v5 & 0xffffffffffffff00) | 1;
                }
                return 0;
            }
            v35 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v31);
            if (as_f32((uint32_t)sub_144e2d5a0(v35, ((struct s_1400016d0_33 *)(v31->f0x8_64 & 0xfffffffffffffff0)), local_a8, 0, 0)) > 0.111f) {
                return 0;
            }
            if ((uint8_t)sub_144dc2170(v31->f0xf04_32) == 0) {
                if (0.101f > v31->f0xf08_f32) {
                    return 1;
                }
                return 0;
            }
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | 1;
        }
    }
    if (v4 == 0) {
        sub_141888bc0(a1, local_a8);
        v36 = *(uint128_t *)local_a8;
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = !(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))));
        return (rbp & 0xffffffffffffff00) | (uint8_t)!v39;
    }
    v40 = v2 & 0x1ffff;
    if (v40 == 0x1ffff) {
        sub_141888bc0(a1, local_a8);
        v36 = *(uint128_t *)local_a8;
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = !(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))));
        return (rbp & 0xffffffffffffff00) | (uint8_t)!v39;
    }
    v41 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v41 == NULL) {
        sub_141888bc0(a1, local_a8);
        v36 = *(uint128_t *)local_a8;
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = !(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))));
        return (rbp & 0xffffffffffffff00) | (uint8_t)!v39;
    }
    v42 = *(uint32_u *)(v41->f0x28_64 + ((uint64_t)v40 << 2));
    if (((v42 >> 17) & 0x3ff) != v2 >> 22) {
        sub_141888bc0(a1, local_a8);
        v36 = *(uint128_t *)local_a8;
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = !(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))));
        return (rbp & 0xffffffffffffff00) | (uint8_t)!v39;
    }
    v43 = v41->f0x30_32;
    if ((v42 & v43) != v43) {
        sub_141888bc0(a1, local_a8);
        v36 = *(uint128_t *)local_a8;
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = !(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))));
        return (rbp & 0xffffffffffffff00) | (uint8_t)!v39;
    }
    v44 = (void *)v41->f0x0_64;
    if (v44 == NULL) {
        sub_141888bc0(a1, local_a8);
        v36 = *(uint128_t *)local_a8;
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = !(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))));
        return (rbp & 0xffffffffffffff00) | (uint8_t)!v39;
    }
    if (*(uint8_t *)(((char *)(v44)) + v41->f0x8_32 * v40 + 48) != 2 || (uint8_t)(*(uint8_t *)(((char *)(v44)) + v40 * v41->f0x8_32 + 250) - 9) >= 3) {
        sub_141888bc0(a1, local_a8);
        v36 = *(uint128_t *)local_a8;
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = !(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))));
        return (rbp & 0xffffffffffffff00) | (uint8_t)!v39;
    }
    sub_141888bc0(a1, local_a8);
    v45 = *(float_u *)&local_a8[8];
    if (1.0f > f32_max_x86(as_f32(as_u32(v45) ^ 0x80000000), v45)) {
        sub_141888bc0(a1, local_a8);
        v46 = *(uint128_t *)local_a8;
        v47 = v_fmul32x4(v46, v46);
    } else {
        sub_141888bc0(a1, local_a8);
        v48 = *(uint128_t *)local_a8;
        v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    }
    v39 = !(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))));
    return (rbp & 0xffffffffffffff00) | (uint8_t)!v39;
}

int8_t sub_141820690(uint32_t a1, uint8_t a2)
{
    uint64_t v1, v3;
    void *v2;

    v1 = sub_144da10f0(a1);
    if (v1 == 0) {
        return (uint8_t)v1 & 0;
    }
    v2 = (void *)(v1 + 288);
    v1 = sub_144e92640(((struct s_1404e0980_0 *)(v2)), 319);
    if (__builtin_expect(!!((uint32_t)v1 == -1), 1)) {
        return (uint8_t)v1 & 0;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v2)), 306) != -1) {
            v1 = 0;
            return (uint8_t)v1 & 1;
        }
    }
    v3 = sub_144e92640(((struct s_1404e0980_0 *)(v2)), 300);
    v1 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 == -1);
    return (uint8_t)v1 & 1;
}

int32_t sub_141820700(struct s_141820700_0 *a1, int32_t a2)
{
    struct s_141820700_32 *v1;
    int32_t v2;
    struct s_141820700_34 *v3;
    uint64_t v4, v6, v10, v11;
    uint32_t v5, v12, v23, v24;
    struct s_141820700_33 *v7;
    struct s_144e2d5a0_0 *v8;
    uint128_t v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26;
    uint8_t local_cd8[16];
    uint8_t local_cc8[12];
    uint8_t local_cb8[16];
    uint128_t local_ca8;
    uint128_t local_c98;
    uint128_t local_c88;
    uint32_t local_c78;
    uint128_t local_c68;
    uint8_t local_c58[1680];
    uint64_t local_5c8;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141820700_32 *)sub_144fdf400(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_1406d87b0(v1->f0x6080_16);
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_5c8)), a1);
    if (__builtin_expect(!!(a2 >= 1 && v2 >= a2), 0)) {
        sub_1451f54f0(((struct s_1451f54f0_0 *)(local_c58)), ((struct class_1461bf888 *)(&local_5c8)), 0);
        *(ptr_u *)local_cd8 = local_c58;
        *(uint64_u *)&local_cd8[8] = 0;
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_cd8)));
        v3 = ((struct s_140080650_33 *)(*(ptr_u *)local_cd8));
        while (v3 != NULL) {
            if ((uint8_t)sub_141821a20(v3->f0x664_32, 1) != 0) {
                v4 = (uint64_t)local_cd8;
                sub_1451f5410(((struct s_1451f5ac0_0 *)(local_c58)));
                return (v4 & 0xffffffffffffff00) | 1;
            }
            sub_14033c5e0(((struct s_14033c5e0_0 *)(local_cd8)));
            v3 = ((struct s_140080650_33 *)(*(ptr_u *)local_cd8));
        }
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_c58)));
    }
    v5 = a1->f0x9c_32;
    v6 = sub_141820b00(v5);
    v7 = (struct s_141820700_33 *)sub_144d9f7c0(v5);
    if (__builtin_expect(!!((uint8_t)v6 == 0 && v7 != NULL), 1)) {
        if ((uint8_t)sub_144eea730(v7, 1, 0) != 0) {
            return 0;
        }
        v8 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v7);
        if (0.101f > as_f32((uint32_t)sub_144e2d5a0(v8, ((struct s_1400016d0_33 *)(v7->f0x8_64 & 0xfffffffffffffff0)), local_c58, 0, 0))) {
            return 0;
        }
    }
    if (local_5c8 == 0) {
        return 0;
    }
    sub_1406d8a30(local_cd8, a1->f0x9c_32);
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_c58)), ((struct class_1461bf888 *)(&local_5c8)), 0);
    *(ptr_u *)local_cb8 = local_c58;
    *(uint64_u *)&local_cb8[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_cb8)));
    v4 = *(uint64_u *)local_cb8;
    if (v4 == 0) {
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_c58)));
        return 0;
    }
    v9 = *(uint128_t *)local_cd8;
    for (;;) {
        if ((uint8_t)sub_141821a20(*(uint32_u *)(v4 + 1636), 1) != 0) {
            v10 = v4 + 1424;
            v11 = v4 + 1652;
            local_c88 = *(uint128_t *)v10;
            v12 = *(uint32_u *)v11;
            sub_140aa8120(&local_c88, v12, local_cc8);
            if (!(*(float_u *)&local_cc8[8] > 0.7f)) {
                sub_140f6b510(((struct s_140acc9a0_0 *)(v4 + 1360)), &local_c68);
                v13 = *(uint128_t *)(((char *)((void *)a1)) + 64);
                v14 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                v15 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                v16 = *(uint128_t *)(((char *)((void *)a1)) + 96);
                v17 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
                v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v19 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v18, v18, 1, 3)), 0x4200000042000000, v_fneg32x4(v14)), local_c68);
                v20 = v_shuffle32x4(v13, v16, 0, 4, 1, 5);
                v21 = (uint32_t)v19;
                v22 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v13, v16, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v20, v17, 2, 6, 3, 7), v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v20, v17, 0, 4, 1, 5))));
                if (!(0.0f > as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3)))) {
                    local_c98 = *(uint128_t *)v10;
                    v23 = *(uint32_u *)v11;
                    sub_140aa8120(&local_c98, v23, local_cc8);
                    local_ca8 = *(uint128_t *)v10;
                    v24 = *(uint32_u *)v11;
                    sub_140aa8120(&local_ca8, v24, &local_c78);
                    v25 = v_shuffle32x4(v_fmul32x4(v9, v_shuffle32x4((uint128_t)local_c78, (uint128_t)*(uint32_u *)&local_cc8[4], 0, 4, -1, -1)), 0, 0, 1, 2, 7);
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > -0.35f)) {
                        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_c58)));
                        return (v4 & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_cb8)));
        v4 = *(uint64_u *)local_cb8;
        if (v4 == 0) break;
    }
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_c58)));
    return 0;
}

int8_t sub_141820b00(uint32_t a1)
{
    struct s_141820b00_32 *v1;
    uint64_t v2, v6, v9;
    int32_t v3, v7, v11;
    void *v4, *v5;
    uint128_t v8, v12;
    uint8_t v10;

    v1 = (struct s_141820b00_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v1)) + 288)), 14);
    if ((uint32_t)v2 == -1) {
        return 0;
    }
    v3 = v1->f0x1a4_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = ((char *)((void *)v1)) + 424;
    v5 = v4;
    v6 = v3;
    do {
        if ((*(uint32_u *)v5 ^ (uint32_t)v2) > 255) goto continue_141820b67;
        v7 = *(uint32_u *)(((char *)(v5)) + 4);
        if (((uint32_t)v7 & 0x7fffffff) != 0x52ec0025) goto continue_141820b67;
        if (v7 < 0) {
            v8 = 0;
        } else {
            v8 = *(uint32_u *)(((char *)(v5)) + 8);
        }
        v9 = 1;
        v10 = 1;
        for (;;) {
            if ((*(uint32_u *)v4 ^ (uint32_t)v2) > 255) goto continue_141820bc4;
            v11 = *(uint32_u *)(((char *)(v4)) + 4);
            if (((uint32_t)v11 & 0x7fffffff) != 0x52ca9c79) goto continue_141820bc4;
            if (v11 < 0) {
                v12 = 0;
                break;
            }
            v12 = *(uint32_u *)(((char *)(v4)) + 8);
            break;
        continue_141820bc4:
            v10 = v9 < (uint64_t)v3;
            if (v9 == (uint64_t)v3) {
                v12 = 0;
                break;
            }
            v4 = ((char *)(v4)) + 16;
            v9 = v9 + 1;
        }
        if ((v10 & 1) == 0) break;
        if (!(1.1920929e-7f > as_f32((uint32_t)(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) break;
        if (as_f32((uint32_t)(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.1920929e-7f) {
            return 1;
        }
        break;
    continue_141820b67:
        v5 = ((char *)(v5)) + 16;
        v6 = v6 - 1;
    } while (v6 != 0);
    return 0;
}

int32_t sub_141820c30(struct class_14640ee90 *a1, struct s_141820c30_1 *a2)
{
    uint32_t v1;
    struct s_141820c30_32 *v2;
    uint128_t v3, v4, v5, v6, v9, v11;
    float v7, v8, v10;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((a1->f0xd0_32 & 0x1fc0000) == 0x180000) {
        if (1.0f > a1->f0xd4_f32) {
            return 0;
        }
    }
    if ((uint8_t)sub_140e8d610(a2) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1418200c0(((struct class_1463ca1c0 *)(a1)), (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0), 1)) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_141820c30_32 *)sub_1450b03f0(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e67ff0(((struct class_1463e5de0 *)(v2->f0x20_64))) != 0) {
        return 0;
    }
    v3 = sub_1406d8a90(v1);
    sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 800)), &local_58, 0);
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_78, &local_68);
    v4 = v_fsub32x4(local_58, local_68);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
        return 0;
    }
    v7 = as_f32((uint32_t)sub_144f7b090(v4, v_shuffle32x4(v4, v4, 1, 1, 3, 3))) - as_f32((uint32_t)v3);
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v9 = fmodf(v8 + v7, 6.2831855f);
    v10 = as_f32((uint32_t)v9) - v8;
    v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
    if (!(f32_max_x86(as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v11)) > 1.4835298f)) {
        return 0;
    }
    return 1;
}

int8_t sub_141820db0(struct class_14640ee90 *a1)
{
    struct s_141820db0_32 *v1;
    uint8_t v2;
    struct s_140e69830_1 *v3;
    struct s_141820db0_33 *v4;
    struct s_141820db0_34 *v5;
    uint32_t v6, v8, v9;
    struct s_141820db0_35 *v7;
    uint64_t v10, v12;
    void *v11;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_141820db0_32 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
    } else if (v1->f0x546_8 == 1) {
        v3 = (struct s_140e69830_1 *)a1->f0x10_64;
        v4 = (struct s_141820db0_33 *)sub_144f200a0(a1->f0x368_32);
        if (v4 == NULL) {
            v2 = 0;
        } else {
            sub_145324580(((struct s_140d885d0_0 *)(&local_b8)), v3);
            v5 = (struct s_141820db0_34 *)sub_145324560(((struct s_140d885d0_0 *)(&local_b8)));
            if (v5 == NULL) {
                sub_145324a90(((struct s_140006c10_32 *)(&local_b8)));
            } else if (v5->f0x24_32 == 0) {
                sub_145324a90(((struct s_140006c10_32 *)(&local_b8)));
            } else {
                v6 = v5->f0xc_32;
                if (v6 == 0x1ffff) {
                    sub_145324a90(((struct s_140006c10_32 *)(&local_b8)));
                } else {
                    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v8 = v6 & 0x1ffff;
                    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                    if ((~v9 & v7->f0x30_32) != 0) {
                        sub_145324a90(((struct s_140006c10_32 *)(&local_b8)));
                    } else {
                        if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                            v10 = v8 * v7->f0x8_32;
                            v11 = (void *)v7->f0x0_64;
                            sub_145324a90(((struct s_140006c10_32 *)(&local_b8)));
                            if (v11 == NULL) {
                                return 0;
                            }
                            v12 = sub_143624610(v4->f0x9c_32, v3);
                            if ((uint8_t)v12 != 0) {
                                return 0;
                            }
                            local_88 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                            sub_144dc3790(&local_88, &local_b8);
                            local_98 = *(uint128_t *)(((char *)(v11)) + v10 + 112);
                            sub_144dc3790(&local_98, &local_68);
                            local_a8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                            sub_144dc3790(&local_a8, &local_78);
                            v13 = local_b8;
                            v14 = local_78;
                            v15 = v_fsub32x4(local_68, v13);
                            v16 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v14, v13), v15), 0, 0, 1, 2, 7);
                            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                            if (0.0f >= as_f32((uint32_t)v18)) {
                                return 0;
                            }
                            v19 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                            v22 = rcpps(v21);
                            v23 = v_fsub32x4(v_fmuladd32x4(v15, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v21) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v18), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13), v14);
                            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                            return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > 1.0f);
                        }
                        sub_145324a90(((struct s_140006c10_32 *)(&local_b8)));
                    }
                }
            }
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_141820fe0(struct class_14640ee90 *a1)
{
    struct s_141820fe0_32 *v1;
    uint32_t v2, v17, v20;
    struct s_1450b0320_0 *v3;
    struct s_141820fe0_34 *v4;
    bool v5, v8, v14;
    uint8_t v6, v9, v10;
    uint64_t v7;
    void *v11;
    uint128_t v12, v13, v18, v21, v24, v26, v27, v30, v31, v33, v34;
    struct s_144e2d5a0_0 *v15;
    struct s_141820fe0_35 *v16;
    struct s_141820fe0_36 *v19;
    float v22, v23, v25, v28, v29, v32;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (a1->f0x608_8 != 1) {
        return 0;
    }
    v1 = (struct s_141820fe0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1450b03d0(v2) != 0), 0)) {
        return 0;
    }
    v3 = ((struct s_140280e60_34 *)(*(ptr_u *)(sub_144dd79f0(v2) + 4584)));
    v4 = (struct s_141820fe0_34 *)sub_144d9f7c0(v2);
    v5 = v4 == NULL;
    if (v5) {
        v6 = 1;
    } else {
        v7 = sub_144eea730(v4, 1, 0);
        v6 = (uint8_t)v7 ^ 1;
    }
    v8 = v3 == NULL;
    if (v8) {
        v9 = 0;
        v10 = 0;
    } else {
        v9 = (uint8_t)sub_1450b0320(v3, 0);
        if ((uint8_t)sub_1450b0480(v3, 128) != 0) {
            v10 = 1;
        } else {
            v10 = (uint8_t)sub_1450b0480(v3, 256);
        }
    }
    v11 = ((char *)((void *)v1)) + 112;
    local_a8 = *(uint128_t *)v11;
    sub_144dc3790(&local_a8, &local_f8);
    if (v9 != 0 || v10 != 0) {
        return 0;
    }
    v12 = v_fsub32x4(local_f8, *(uint128_u *)(((char *)((void *)a1)) + 1152));
    v13 = v_fmul32x4(v12, v12);
    v14 = !(6.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))));
    if (v5) {
        return 0;
    }
    if ((v6 | v14) == 0) {
        return 0;
    }
    if (!(v4->f0x14a0_f32 > 0.101f)) {
        return 0;
    }
    v15 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v4);
    if (!(as_f32((uint32_t)sub_144e2d5a0(v15, ((struct s_1400016d0_33 *)(v4->f0x8_64 & 0xfffffffffffffff0)), &local_f8, 0, 0)) > 0.101f)) {
        return 0;
    }
    v16 = (struct s_141820fe0_35 *)sub_144edcb10(v4);
    local_b8 = *(uint128_t *)v16;
    v17 = v16->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v17, 1,   &v18);
    v19 = (struct s_141820fe0_36 *)sub_144e2c880(v4);
    local_c8 = *(uint128_t *)v19;
    v20 = v19->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v20, 1,   &v21);
    sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 800)), &local_f8, 0);
    local_d8 = *(uint128_t *)v11;
    sub_144dc3790(&local_d8, &local_e8);
    v22 = as_f32((uint32_t)v18) - as_f32((uint32_t)v21);
    v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v24 = fmodf(v23 + v22, 6.2831855f);
    v25 = as_f32((uint32_t)v24) - v23;
    v26 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v24, as_u32(v25), 0, 32));
    if (__builtin_expect(!!(!(f32_max_x86(as_f32((uint32_t)(v26 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v26)) > 2.5f)), 1)) {
        return 0;
    }
    v27 = v_fsub32x4(local_f8, local_e8);
    v28 = as_f32((uint32_t)as_u128(atan2f(v27 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v27, v27, 1, 1, 3, 3)))) - as_f32((uint32_t)v18);
    v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v30 = fmodf(v29 + v28, 6.2831855f);
    ((uint128_t (*)(FD_ANYARGS))sub_14188dc90)(a1,   &v31);
    if (!v8) {
        v32 = as_f32((uint32_t)v30) - v29;
        v33 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v32 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v30, as_u32(v32), 0, 32));
        v34 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
        if (((uint8_t)(v_fcmp_uge32x4(0x3ecccccd, v31) | v_fcmp_uge32x4(insert128(v34, as_u32(f32_max_x86(as_f32((uint32_t)v34), as_f32((uint32_t)v33))), 0, 32), 0x3f99999a)) & 1) != 0) {
            if ((uint8_t)sub_1450b0320(v3, 0) != 0) {
                return 0;
            }
        }
    }
    return 1;
}

uint64_t sub_141821370(struct class_14640ee90 *a1, uint8_t a2)
{
    struct s_141821370_32 *v1;
    uint32_t v2, v6, v9, v13;
    struct s_140efffe0_0 *v3;
    bool v4, v8, v42;
    struct s_141821370_33 *v5;
    struct s_141821370_34 *v7;
    uint64_t v10, v24, v32, v34, v37, v41;
    uint8_t v11, v33, v35, v44;
    struct s_141821370_35 *v12;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v26, v27, v28, v29, v36, v38, v40, v43, v45, v48;
    void *v21;
    float v22, v25, v39, v46, v47;
    struct s_141821370_36 *v23;
    struct s_141821370_37 *v30;
    struct s_1450b0320_0 *v31;
    uint8_t local_c9;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_141821370_32 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
    if (__builtin_expect(!!(v1->f0x529_8 != 1), 1)) {
        return 0;
    }
    v2 = a1->f0x368_32;
    v3 = (struct s_140efffe0_0 *)sub_144f200a0(v2);
    if (__builtin_expect(!!((uint8_t)sub_145311e60(((char *)((void *)a1)) + 800) == 0), 1)) {
        return 0;
    }
    if ((sub_144dd0bd0(v2) | (uint64_t)v3) == 0) {
        return 0;
    }
    v4 = v3 == NULL;
    if (!v4) {
        if ((uint8_t)sub_14181fa90(v3) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_14181ff80(a1) != 0) {
        return 0;
    }
    v5 = (struct s_141821370_33 *)a1->f0x10_64;
    v6 = v5->f0x9c_32;
    v7 = (struct s_141821370_34 *)sub_1450b03f0(v6);
    v8 = v7 == NULL;
    if (v8) {
        v9 = v6;
    } else {
        v10 = sub_1401ef030(v6, 0, 0);
        v11 = v10;
        v12 = (struct s_141821370_35 *)sub_144fe39f0(v7->f0x9c_32);
        if (v12 != NULL) {
            v11 = (uint8_t)v10 | (sub_144eb7510(((struct class_146628a10 *)(v12->f0x78_64)), 475) != 0);
        }
        v13 = v5->f0x9c_32;
        sub_1406d8a30(local_c8, v13);
        sub_141888bc0(a1, &local_b8);
        if (v11 != 0) {
            return 0;
        }
        v14 = local_b8;
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v14, *(uint128_u *)local_c8), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18)), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 0.0f) {
            return 0;
        }
        v9 = v13;
    }
    v21 = ((char *)((void *)v5)) + 112;
    local_98 = *(uint128_t *)v21;
    sub_144dc3790(&local_98, local_c8);
    v22 = *(float_u *)&local_c8[8] - a1->f0x488_f32;
    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v22) ^ u128(0x8000000080000000, 0x8000000080000000))), v22) > 1.5f) {
        return 0;
    }
    if ((uint8_t)sub_140efffe0(v5) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140efffe0(v3) != 0) {
        return 0;
    }
    v23 = (struct s_141821370_36 *)v5->f0x20_64;
    if ((uint8_t)sub_144ead9e0(v23->f0x264_32) == 0) {
        if ((uint8_t)sub_1452654d0(v23) == 0) goto L_b30;
    }
    v24 = sub_1401ef030(v9, 0, 0);
    local_a8 = *(uint128_t *)v21;
    sub_144dc3790(&local_a8, local_c8);
    v25 = a1->f0xd8_f32;
    v26 = (uint32_t)-(int32_t)(v25 < 2.0f);
    if (__builtin_expect(!!((uint8_t)v24 != 0), 1)) {
        v27 = v_fsub32x4(*(uint128_t *)local_c8, *(uint128_u *)(((char *)((void *)a1)) + 1152));
        v28 = v_fmul32x4(v27, v27);
        if (as_f32((uint32_t)v_select32x4(v26, u128(0x4010000040100000, 0x4010000040100000), u128(0x40c8000040c80000, 0x40c8000040c80000))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))) goto L_b30;
    }
    if ((uint8_t)sub_1418200c0(((struct class_1463ca1c0 *)(a1)), ((uint64_t)local_c8 & 0xffffffffffffff00) | 1) == 0) {
        ((uint128_t (*)(FD_ANYARGS))sub_14188dc90)(a1,   &v29);
        if (as_f32((uint32_t)v_select32x4(v26, u128(0x40c0000040c00000, 0x40c0000040c00000), u128(0x4080000040800000, 0x4080000040800000))) > as_f32((uint32_t)v29)) {
            v30 = (struct s_141821370_37 *)sub_144dd79f0(v5->f0x9c_32);
            if (v30 == NULL) {
                return 0;
            }
            v31 = (struct s_1450b0320_0 *)v30->f0x11e8_64;
            if (v31 == NULL) {
                return 0;
            }
            v32 = sub_1450b0480(v31, 128);
            local_c9 = 1;
            if ((uint8_t)v32 == 0) {
                local_c9 = (uint8_t)sub_1450b0480(v31, 256);
            }
            if (__builtin_expect(!!(!(as_f32((uint32_t)v29) > 0.4f)), 0)) {
                v33 = -0.5f > as_f32((uint32_t)v29);
                if (v8) goto L_b30;
                if (((uint8_t)v24 | v33) == 0) goto L_b30;
            } else if (v8) {
                if (__builtin_expect(!!(!(2.0f > v25)), 0)) {
                    v34 = sub_1450b0320(v31, 0);
                    v35 = local_c9 | (uint8_t)v34;
                    local_c9 = v35;
                    if (v35 != 0) goto L_b30;
                } else if (local_c9 != 0) goto L_b30;
            }
            sub_14188c450(a1, local_c8);
            ((__regs_t (*)(FD_ANYARGS))sub_1434793f0)(a1,   &v36);
            if (f32_max_x86(as_f32((uint32_t)(v36 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v36)) > 2.2f) {
                v37 = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_143478fa0)(a1,   &v38)).reg[0]);
                v39 = as_f32((uint32_t)*(uint128_t *)(((char *)((void *)v1)) + 1232));
                if (f32_max_x86(0.0f, f32_max_x86(as_f32(as_u32(v39) ^ 0x80000000), v39) + -1.05f) + 2.0f > f32_max_x86(as_f32((uint32_t)(v38 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v38))) {
                    return (v37 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
L_b30:
    ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(v5, 0,   &v40);
    if ((uint8_t)sub_144e72530(v5->f0x9c_32) == 0 && 1.501f >= as_f32((uint32_t)v40)) {
        v41 = sub_14188dbc0(a1->f0x368_32);
        if (!v4 && (uint8_t)v41 == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1418200c0(((struct class_1463ca1c0 *)(a1)), (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
        return 0;
    }
    v42 = v3 != NULL;
    ((uint128_t (*)(FD_ANYARGS))sub_14188dc90)(a1,   &v43);
    v44 = 20.0f > as_f32((uint32_t)v43);
    if (!(as_f32((uint32_t)v43) > 5.0f) || (v42 | v44) == 0) {
        return 0;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_143478fa0)(a1,   &v45);
    v46 = f32_max_x86(as_f32((uint32_t)(v45 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v45));
    if (a2 != 0) {
        v47 = 7.0f;
    } else {
        v47 = 3.0f;
    }
    if (v47 > v46) {
        v48 = sub_14347a760(a1);
        if (*(float_u *)(g_1461711a8 + ((uint64_t)v42 << 2)) > as_f32((uint32_t)v48)) {
            return 0x146171101;
        }
    }
    return 0;
}

void sub_141821890(struct class_14640ee90 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v8, v10;
    uint128_t v3, v4, v6;
    float v5, v7, v9;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x4d8_32;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        if (a1->f0x468_8 == 0) {
            a1->f0x460_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x464_32 = v1;
            a1->f0x468_8 = 1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14181dc30(a1) != 0), 0)) {
        v2 = 7;
    } else if ((uint8_t)sub_14181f000(a1, 0) != 0) {
        v2 = 6;
    } else {
        if ((a1->f0xd0_32 & 0xfe000000) == 0xc000000) {
            a1->f0x678_8 = 0;
        }
        local_28 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_28, &local_38);
        v3 = v_fsub32x4(local_38, *(uint128_u *)(((char *)((void *)a1)) + 1152));
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = a1->f0x420_f32;
        v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > v5 * v5), 1)) {
            v2 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        if (a1->f0x600_8 != 1) {
            v7 = a1->f0x538_f32;
            v8 = *(uint64_u *)&g_146df5b88;
            v9 = (a1->f0x53c_f32 - v7) * 3.051851e-5f;
            v10 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
            *(uint64_u *)&g_146df5b88 = v10;
            a1->f0x534_f32 = f32_fma((float)(int32_t)((uint32_t)v10 & 0x7fff), v9, v7);
            if (a1->f0x500_8 == 0) {
                sub_1434792a0(a1, a2);
            }
            *(uint128_t *)(((char *)((void *)a1)) + 1264) = local_38;
            sub_14181de60(a1);
            sub_14181dbf0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
        }
        v2 = 4;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

int8_t sub_141821a20(uint64_t a1, uint32_t a2)
{
    struct s_141821a20_33 *v1;
    uint8_t v2, v3;
    struct s_141821a20_32 *v4;

    if (__builtin_expect(!!(a2 == 1), 0)) {
        v1 = (struct s_141821a20_33 *)sub_14507deb0((uint32_t)a1);
        a1 = (uint32_t)a1;
        if (v1 != NULL) {
            v2 = v1->f0x155_8;
            if (v2 <= 15) {
                v3 = 1;
                if (((uint32_t)0x80c0 >> ((uint32_t)v2 & 0x1f)) & 1) {
                    return v3;
                }
            }
        }
    }
    v4 = (struct s_141821a20_32 *)sub_1451f53e0(a1);
    if (v4 == NULL) {
        return 0;
    }
    return v4->f0x30_8 == a2;
}

uint128_t sub_141821a80(struct s_141821a80_0 *a1)
{
    void *v1;
    struct s_141821a80_32 *v2;
    uint128_t v3, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint64_t v4;
    struct s_141821a80_33 *v5;
    uint32_t v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((char *)((void *)a1)) + 800;
    if ((uint8_t)sub_145311e60(v1) == 0) {
        return 0;
    }
    if ((a1->f0x350_32 & 0x7f) == 4) {
        return 0;
    }
    v2 = (struct s_141821a80_32 *)sub_144f200a0(a1->f0x368_32);
    if (v2 == NULL) {
        v3 = atan2f(*(uint128_u *)(((char *)((void *)a1)) + 928) ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x3a4_32);
    } else {
        v4 = ((uint64_t)(sub_144d9f7c0(v2->f0x9c_32)));
        if (v4 == 0) {
            v3 = atan2f(*(uint128_u *)(((char *)((void *)a1)) + 928) ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x3a4_32);
        } else {
            v5 = (struct s_141821a80_33 *)sub_144e2c880(((void *)(v4)));
            local_68 = *(uint128_t *)v5;
            v6 = v5->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v6, 1,   &v3);
        }
    }
    v7 = cosf(v3);
    v8 = v_shuffle32x4(as_u128(sinf(v3)) ^ u128(0x8000000080000000, 0x8000000080000000), v7, 0, 4, -1, -1);
    local_78 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_78, &local_48);
    sub_144ff9ee0(((struct class_1464029b0 *)(v1)), &local_58, 0);
    v9 = v_fsub32x4(local_48, local_58);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), v8), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
}

uint64_t sub_141821c10(struct class_14640ee90 *a1)
{
    uint64_t v1, v14, v37, v41;
    void *v2, *v8, *v9, *v18, *v21, *v45;
    struct s_141821c10_32 *v3;
    uint128_t v4, v6, v10, v11, v12, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32;
    uint32_t v5, v13, v16, v17, v36, v39, v40, v43, v44;
    struct s_145454950_0 *v7;
    struct s_141821c10_33 *v15;
    struct s_141821c10_34 *v19;
    struct s_141821c10_35 *v20;
    float v29, v33, v34, v35;
    struct s_141821c10_36 *v38;
    struct s_141821c10_37 *v42;
    uint64_t local_178;
    uint64_t local_170;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[24];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = ((uint64_t)(sub_144f200a0(a1->f0x368_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)(v1 + 112);
    local_b8 = *(uint128_t *)v2;
    v3 = (struct s_141821c10_32 *)a1->f0x10_64;
    sub_144dc3790(&local_b8, local_e8);
    local_c8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_c8, &local_a8);
    v4 = *(uint128_t *)local_e8;
    v5 = v3->f0x9c_32;
    local_170 = (uint64_t)v3;
    v6 = v_fsub32x4(v4, local_a8);
    v7 = (struct s_145454950_0 *)sub_144f20050(v5);
    if (v7 == NULL) {
        return 0;
    }
    sub_145454950(v7, ((struct s_140cac2c0_32 *)(local_e8)));
    v8 = *(ptr_u *)&local_e8[8];
    v9 = *(ptr_u *)&local_e8[16];
    if (v8 == v9) {
        return 0;
    }
    local_178 = (uint64_t)a1;
    v10 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    do {
        v13 = *(uint32_u *)v8;
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 == 0x1ffff) goto continue_14182205d;
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) goto continue_14182205d;
        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
        if (((v16 >> 17) & 0x3ff) != v13 >> 22) goto continue_14182205d;
        v17 = v15->f0x30_32;
        if ((v16 & v17) != v17) goto continue_14182205d;
        v18 = (void *)v15->f0x0_64;
        if (v18 == NULL) goto continue_14182205d;
        *(ptr_u *)local_e8 = v8;
        v19 = ((struct s_140001440_32 *)(((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32));
        do {
            if ((uint64_t)v19 != v1) {
                v20 = (struct s_141821c10_35 *)sub_144d9f7c0(v19->f0x9c_32);
                if (v20 != NULL) {
                    if (v20->f0x1490_f32 > 0.0f) goto L_b14;
                }
                v21 = ((char *)((void *)v19)) + 112;
                local_138 = *(uint128_t *)v21;
                sub_144dc3790(&local_138, &local_f8);
                local_148 = *(uint128_t *)(local_170 + 112);
                sub_144dc3790(&local_148, &local_108);
                v22 = v_fsub32x4(local_f8, local_108);
                local_158 = *(uint128_t *)v2;
                sub_144dc3790(&local_158, &local_118);
                local_168 = *(uint128_t *)v21;
                sub_144dc3790(&local_168, &local_128);
                v23 = v_fsub32x4(local_128, local_118);
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                if (__builtin_expect(!!((v_fcmp_ugt32x4(v12, v26) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (v27 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7), v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v12, v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0)), 0)) {
                    v29 = *(float_u *)(local_178 + 1060);
                    if (!(as_f32((uint32_t)v26) >= v29 * v29)) {
                        v30 = (uint64_t)v22;
                        v31 = v_fmul32x4(v_shuffle64x2(v30, v30, 0, 0), v_shuffle32x4(v6, v6, 1, 1, 6, 4));
                        v32 = rcpps(v12);
                        v33 = as_f32((uint32_t)v31) - as_f32((uint32_t)v_shuffle32x4(v31, v31, 3, 3, 7, 7));
                        v34 = v33 * v33 * f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v12, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v32), as_f32((uint32_t)v32));
                        v35 = *(float_u *)(((char *)(sub_1409f59d0(((struct s_1409f59d0_0 *)(local_178))))) + 1264);
                        if (v35 * v35 >= v34) {
                            return (uint64_t)v19;
                        }
                    }
                }
            }
        L_b14:
            v8 = ((char *)(v8)) + 4;
            for (;;) {
                if (v8 == v9) {
                    return 0;
                }
                v36 = *(uint32_u *)v8;
                v37 = (uint64_t)v36 & 0x1ffff;
                if (v37 != 0x1ffff) {
                    v38 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
                    if (v38 != NULL) {
                        v39 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
                        if (((v39 >> 17) & 0x3ff) == v36 >> 22) {
                            v40 = v38->f0x30_32;
                            if ((v39 & v40) != v40) {
                                v41 = 0;
                                goto continue_b21;
                            }
                            v41 = v38->f0x8_32 * (uint32_t)v37 + v38->f0x0_64;
                            goto continue_b21;
                        }
                    }
                }
                v41 = 0;
            continue_b21:
                if (v41 == 0) {
                    v8 = ((char *)(v8)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v37 == 0x1ffff) {
                return 0;
            }
            v42 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
            if (v42 == NULL) {
                return 0;
            }
            v43 = *(uint32_u *)(v42->f0x28_64 + (v37 << 2));
            if (((v43 >> 17) & 0x3ff) != v36 >> 22) {
                return 0;
            }
            v44 = v42->f0x30_32;
            if ((v43 & v44) != v44) {
                return 0;
            }
            v45 = (void *)v42->f0x0_64;
            v19 = ((struct s_140001440_32 *)(((char *)(v45)) + v42->f0x8_32 * (uint32_t)v37));
        } while (v45 != NULL);
        return 0;
    continue_14182205d:
        v8 = ((char *)(v8)) + 4;
    } while (v8 != v9);
    return 0;
}

void sub_141822070(struct class_14640ee90 *a1, struct s_141822070_1 *a2)
{
    struct s_141822070_32 *v1;
    uint32_t v2, v7, v8, v11, v12, v25, v29, v30;
    uint64_t v3, v4, v5, v6, v9, v17, v18, v19, v20, v22, v24, v26, v34, v35, v36, v37, v39, v40, v43,
        v48, v49;
    struct s_141822070_33 *v10;
    void *v13, *v15, *v16, *v21, *v31, *v47, *v50;
    uint16_t v14, v46;
    struct s_1418228a0_0 *v23;
    struct s_141822070_35 *v27;
    struct s_141822070_34 *v28;
    struct s_141822070_36 *v32;
    float v33, v41, v42;
    uint128_t v38, v45;
    uint8_t v44;
    struct s_1450cb0e0_0 *v51;
    struct s_1450cb0e0_0 *v52;
    struct s_1450cb0e0_0 *v53;
    uint128_t local_578;
    uint128_t local_568;
    uint8_t local_558[16];
    uint8_t local_548[936];
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[53];
    uint8_t local_150[85];
    uint8_t local_b8[21];
    uint8_t local_a0[85];

    v1 = (struct s_141822070_32 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
    sub_14188c450(a1, &local_578);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_548))->ctor(((struct s_140007b80_0 *)(((char *)((void *)v1)) + 96)), &local_578);
    sub_141822a80(a1, ((struct s_141822a80_1 *)(v1)), ((struct class_14641c4c0 *)(local_548)), &local_578);
    v2 = a1->f0x609_8;
    v3 = *(uint64_u *)&local_188[16] & 0xfaffff3f7fffdfff;
    *(uint8_t *)&local_548[918] = 1;
    v4 = v1->f0x3d0_64;
    v5 = (v4 & 0x500008000000000) | (((uint32_t)((uint8_t)(((uint32_t)v4 >> 13) & 1) & (1.0f > a1->f0xd8_f32)) << 13) | ((v2 << 31) | v3));
    *(uint64_u *)&local_188[16] = v5;
    if ((void *)&local_190 != &a1->f0x670_64) {
        sub_145302dc0(&local_190, ((struct s_1400016d0_33 *)(a1->f0x670_64)));
        v5 = *(uint64_u *)&local_188[16];
        v4 = v1->f0x3d0_64;
    }
    v6 = (v4 & 0x8000c00000000000) | (v5 & 0x5fff3fffffffffff) | 0x2000000000000000;
    *(uint32_u *)&local_188[24] = (v1->f0x3d8_32 & 0x800000) | (((uint32_t)a1->f0x608_8 << 26) | (*(uint32_u *)&local_188[24] & 0xfb7fffff));
    *(uint64_u *)&local_188[16] = v6;
    *(uint32_u *)&local_548[888] = v1->f0x378_32;
    *(uint32_u *)&local_548[852] = v1->f0x354_32;
    if (a1->f0x60b_8 == 1) {
        local_568 = local_578;
        *(uint32_u *)&local_548[864] = (uint32_t)sub_141822820(a1, &local_568);
        v6 = *(uint64_u *)&local_188[16];
        v4 = v1->f0x3d0_64;
    }
    v7 = v1->f0x2f8_32;
    *(uint64_u *)&local_188[16] = (v4 & 0x1000000010) | (v6 & 0xffffffefffffffef);
    *(uint32_u *)&local_548[760] = v7;
    if (v1->f0x54c_8 == 1) {
        *(ptr_u *)&local_548[928] = (void *)sub_144b34b80;
    }
    if (a1->f0x60c_8 == 1) {
        if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 800) != 0) {
            v8 = a1->f0x368_32;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 != 0x1ffff) {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v10 != NULL) {
                    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                    if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                        v12 = v10->f0x30_32;
                        if ((v11 & v12) == v12) {
                            v13 = (void *)v10->f0x0_64;
                            if (v13 != NULL) {
                                v14 = *(uint16_u *)&local_188[8];
                                v15 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
                                v16 = *(ptr_u *)local_188;
                                if (__builtin_expect(!!(v14 != 0), 0)) {
                                    v17 = (uint64_t)v14 << 3;
                                    v18 = 0;
                                    for (;;) {
                                        if (*(uint64_u *)(((char *)(v16)) + v18) == (uint64_t)v15) goto L_b16;
                                        v18 = v18 + 8;
                                        if (v17 == v18) break;
                                    }
                                }
                                if (v14 != *(uint16_u *)&local_188[10]) {
                                    v19 = v14;
                                    v20 = v14;
                                } else {
                                    sub_141822980(((struct s_140145b90_0 *)(local_188)), (uint64_t)v14 + 16, v14);
                                    v19 = *(uint16_u *)&local_188[8];
                                    v16 = *(ptr_u *)local_188;
                                    v20 = v19;
                                }
                                *(uint16_u *)&local_188[8] = (uint32_t)v19 + 1;
                                sub_145302dc0(((char *)(v16)) + (v20 << 3), ((struct s_1400016d0_33 *)(v15)));
                            }
                        }
                    }
                }
            }
        }
    }
L_b16:
    v21 = ((char *)((void *)a1)) + 800;
    if ((uint8_t)sub_145311e60(v21) != 0) {
        v22 = ((uint64_t)(sub_1418228a0(a2)));
        if (__builtin_expect(!!((a1->f0x350_32 & 0x7f) == 4), 0)) {
            sub_144ff9ee0(((struct class_1464029b0 *)(v21)), local_558, 0);
            v23 = (struct s_1418228a0_0 *)sub_1411ea910(local_558);
            if (v23 == NULL) goto L_b28;
            v24 = ((uint64_t)(sub_1418228a0(v23)));
        } else {
            v25 = a1->f0x368_32;
            v26 = (uint64_t)v25 & 0x1ffff;
            if (__builtin_expect(!!(v26 == 0x1ffff), 0)) {
                v27 = NULL;
                v24 = 0;
            } else {
                v28 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
                if (v28 == NULL) {
                    v27 = NULL;
                    v24 = 0;
                } else {
                    v29 = *(uint32_u *)(v28->f0x28_64 + (v26 << 2));
                    if (((v29 >> 17) & 0x3ff) != v25 >> 22) {
                        v27 = NULL;
                        v24 = 0;
                    } else {
                        v30 = v28->f0x30_32;
                        if (__builtin_expect(!!((v29 & v30) != v30), 0)) {
                            v27 = NULL;
                            v24 = 0;
                        } else {
                            v31 = (void *)v28->f0x0_64;
                            if (__builtin_expect(!!(v31 == NULL), 1)) {
                                v27 = NULL;
                                v24 = 0;
                            } else {
                                v27 = ((struct s_1400016d0_33 *)(((char *)(v31)) + (uint32_t)v26 * v28->f0x8_32));
                                v24 = ((uint64_t)(sub_1418228a0(v27)));
                            }
                        }
                    }
                }
            }
            if (v27->f0x30_8 == 3) {
                v32 = (struct s_141822070_36 *)sub_144dd7540(v27->f0x9c_32);
                if (v32 != NULL && (v32->f0x10_8 & 0x20) != 0 && v32->f0x898_64 != 0) {
                    *(uint8_t *)&local_188[26] = *(uint8_t *)&local_188[26] | 2;
                }
            }
        }
        if (__builtin_expect(!!(v24 != 0 && v24 != v22), 0)) {
            *(uint8_t *)&local_188[26] = *(uint8_t *)&local_188[26] | 2;
            *(uint64_u *)&local_188[16] = (*(uint64_u *)&local_188[16] & 0xfffffffffbfffbff) | 0x4000000;
        }
    }
L_b28:
    if (a1->f0x608_8 == 1) {
        *(uint32_u *)&local_548[864] = 0x40a00000;
    }
    *(uint32_u *)&local_188[24] = (v1->f0x3d8_32 & 0x44008) | (*(uint32_u *)&local_188[24] & 0xfffbbff7);
    v33 = v1->f0x360_f32;
    if (v33 > 1.0f) {
        *(float_u *)&local_548[864] = v33;
    }
    if ((uint8_t)sub_14181fd80(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x368_32) != 0) {
        *(float_u *)&local_548[864] = f32_max_x86(10.0f, *(float_u *)&local_548[864]);
    }
    sub_145072400(((struct s_1400ff690_0 *)(local_b8)), ((struct s_1404e9720_34 *)(((char *)((void *)v1)) + 992)));
    *(uint128_t *)&local_a0[40] = *(uint128_t *)(((char *)((void *)v1)) + 1056);
    v34 = v1->f0x430_64;
    *(uint64_u *)&local_a0[56] = v34;
    v35 = v1->f0x438_64;
    *(uint64_u *)&local_a0[64] = v35;
    v36 = v1->f0x440_64;
    *(uint64_u *)&local_a0[77] = v1->f0x445_64;
    *(uint64_u *)&local_a0[72] = v36;
    v37 = *(uint64_u *)&local_b8[13];
    *(uint128_t *)&local_188[32] = *(uint128_t *)local_b8;
    *(uint64_u *)&local_188[45] = v37;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_150)), ((struct s_1400028d0_0 *)(local_a0)));
    v38 = *(uint128_t *)&local_a0[40];
    *(uint64_u *)&local_150[24] = *(uint64_u *)&local_a0[24];
    v39 = *(uint64_u *)&local_a0[72];
    *(uint128_t *)&local_150[40] = v38;
    *(uint128_t *)&local_150[56] = v_shuffle64x2((uint128_t)v34, (uint128_t)v35, 0, 2);
    *(uint64_u *)&local_150[72] = v39;
    *(uint64_u *)&local_150[77] = *(uint64_u *)&local_a0[77];
    v40 = *(uint64_u *)&g_146df5b88;
    v41 = a1->f0x628_f32;
    v42 = (a1->f0x62c_f32 - v41) * 3.051851e-5f;
    v43 = (uint64_t)(uint32_t)v40 * 0x5cdcfaa7 + (v40 >> 32);
    *(uint64_u *)&g_146df5b88 = v43;
    a1->f0x624_f32 = f32_fma((float)(int32_t)((uint32_t)v43 & 0x7fff), v42, v41);
    a1->f0x603_8 = 1;
    a1->f0x6a4_8 = 0;
    if ((uint8_t)sub_141888b60(a2->f0x9c_32) == 0) {
        *(uint32_u *)&local_548[860] = 0x3dcccccd;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 960) = local_578;
    v44 = v1->f0x53d_8;
    a1->f0x6e0_8 = v44;
    if (v44 == 1) {
        *(uint8_t *)&local_548[765] = 1;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_14188dc90)(a1,   &v45);
    a1->f0x6e4_32 = 0;
    if (0.0f > as_f32((uint32_t)v45) && v1->f0x5c1_8 != 0) {
        a1->f0x6e4_f32 = f32_max_x86(f32_min_x86(2.0f, as_f32((uint32_t)v45 ^ 0x80000000)), v1->f0x510_f32);
    }
    sub_1414cc820(((struct class_1465f5630 *)(a1)), ((struct s_1403f7a80_1 *)(local_548)), 0);
    *(ptr_u *)local_548 = (void *)&g_1466e1680;
    v46 = *(uint16_u *)&local_188[10];
    if (v46 != 0) {
        v47 = *(ptr_u *)local_188;
        v48 = (uint32_t)v46 << 3;
        v49 = 0;
        do {
            v50 = ((char *)(v47)) + v49;
            v51 = ((struct s_1400016d0_33 *)(*(ptr_u *)v50));
            if (__builtin_expect(!!(v51 != NULL), 0)) {
                sub_1450cb0e0(v51, v50);
            }
            v49 = v49 + 8;
            *(uint64_u *)v50 = 0;
        } while (v48 != v49);
        if (v47 != NULL) {
            sub_144d9c130(((uint64_t)(v47)));
        }
    }
    v52 = (struct s_1450cb0e0_0 *)local_190;
    if (__builtin_expect(!!(v52 != NULL), 0)) {
        sub_1450cb0e0(v52, &local_190);
    }
    local_190 = 0;
    v53 = (struct s_1450cb0e0_0 *)local_198;
    if (v53 != NULL) {
        sub_1450cb0e0(v53, &local_198);
    }
    return;
}

uint128_t sub_141822820(struct class_14640ee90 *a1, void *a2)
{
    uint128_t v1, v2, v3;
    float v4, v5;
    uint128_t local_28;

    sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 800)), &local_28, 0);
    v1 = v_fsub32x4(local_28, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
}

void *sub_1418228a0(struct s_1418228a0_0 *a1)
{
    uint8_t v1;
    struct s_1418228a0_0 *v2, *v3;
    struct s_1418228a0_32 *v4;
    uint32_t v5, v6, v7;

    v1 = a1->f0x30_8;
    v2 = NULL;
    for (;;) {
        if (v1 != 3) {
            if (v1 != 4) goto L_b4;
            v3 = (struct s_1418228a0_0 *)sub_144efd290(a1);
        } else {
            v4 = (struct s_1418228a0_32 *)sub_144e63d10(a1->f0x9c_32);
            if (v4 == NULL || (v4->f0xb79_8 & 8) == 0) goto L_b4;
            v3 = (struct s_1418228a0_0 *)sub_1450021b0(v4->f0x688_64);
        }
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            if (v3->f0x30_8 == 2) {
                v2 = v3;
                goto L_b14;
            }
            goto L_b5;
        }
    L_b4:
        v5 = a1->f0x9c_32;
        if ((uint8_t)sub_144dd11b0(v5) == 0) goto L_b5;
        a1 = (struct s_1418228a0_0 *)sub_144de6230(v5);
        if (a1 == NULL) goto L_b5;
        v6 = a1->f0x30_32;
        if (!(((uint32_t)28 >> (v6 & 0x1f)) & 1)) goto L_b5;
        v1 = v6;
        v2 = (uint8_t)v6 == 2 ? a1 : v2;
    }
    return (void *)v2;
L_b5:
    if (v2 == NULL || v2->f0x30_8 != 2) {
        return NULL;
    }
L_b14:
    v7 = v2->f0x9c_32;
    if ((uint8_t)sub_14041de50(v7) == 0) {
        return NULL;
    }
    if (*(uint32_u *)(((char *)(sub_144ff6d00(v7))) + 24) != -1) {
        return (void *)v2;
    }
    return NULL;
}

void sub_141822980(struct s_141822980_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v7, *v10, *v13;
    int64_t v2, v3, v4, v5, v6, v9, v11, v14;
    struct s_1450caf90_0 *v8;
    uint16_t v12;
    struct s_1450cb0e0_0 *v15;
    uint64_t local_48;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 3;
    v3 = sub_144d9c140(8, v2);
    v4 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = v4 << 3;
        local_48 = v5;
        v6 = 0;
        for (;;) {
            v7 = (void *)(v3 + v6);
            if (__builtin_expect(!!(v7 != NULL), 1)) {
                v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v1)) + v6)));
                *(ptr_u *)v7 = v8;
                if (v8 != NULL) {
                    sub_1450caf90(v8, v7);
                }
            }
            v6 = v6 + 8;
            if (v5 == v6) break;
        }
    }
    if (a3 != a2) {
        v9 = v4 << 3;
        v10 = (void *)(v3 + v9);
        v11 = v2 - v9;
        do {
            if (v10 != NULL) {
                *(uint64_u *)v10 = 0;
            }
            v10 = ((char *)(v10)) + 8;
            v11 = v11 - 8;
        } while (v11 != 0);
    }
    v12 = a1->f0xa_16;
    if (v12 != 0) {
        v13 = v1;
        v14 = (uint32_t)v12 << 3;
        do {
            v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)v13));
            if (__builtin_expect(!!(v15 != NULL), 0)) {
                sub_1450cb0e0(v15, v13);
            }
            *(uint64_u *)v13 = 0;
            v13 = ((char *)(v13)) + 8;
            v14 = v14 - 8;
        } while (v14 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}

void sub_141822a80(struct class_14640ee90 *a1, struct s_141822a80_1 *a2, struct class_14641c4c0 *a3, void *a4)
{
    uint128_t v1;
    v256_t v2, v3;
    uint128_t local_138;
    uint8_t local_128[20];
    uint8_t local_108[224];

    a3->f0x2f4_32 = a1->f0x40c_32;
    if (a1->f0x5fc_8 == 1 && (a1->f0x608_8 != 1 || a2->f0x2fd_8 == 1)) {
        local_138 = *(uint128_t *)a4;
        ((void (*)(FD_ANYARGS))sub_14188e470)(a1, &local_138,   &v1);
        ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_128))->ctor_5(v1);
        a3->f0x200_32 = *(uint32_u *)&local_128[16];
        sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)a3)) + 528)), ((struct s_140792d60_1 *)(local_108)));
        v2 = *(v256_u *)&local_108[132];
        *(v256_u *)(((char *)((void *)a3)) + 640) = *(v256_u *)&local_108[112];
        *(v256_u *)(((char *)((void *)a3)) + 660) = v2;
        v3 = *(v256_u *)&local_108[192];
        *(v256_u *)(((char *)((void *)a3)) + 704) = *(v256_u *)&local_108[176];
        *(v256_u *)(((char *)((void *)a3)) + 720) = v3;
    }
    if (__builtin_expect(!!(a2->f0x300_8 != 1), 0)) {
        sub_1405c23b0(((struct s_1405c23b0_0 *)(a3)), a1->f0x6a5_8 != 0 ? (uint32_t)0xcd835dca : 0xf853cacd);
    } else {
        memcpy(((char *)((void *)a3)) + 120, ((char *)((void *)a2)) + 120, 136);
        a3->f0x100_32 = a2->f0x100_32;
        a3->f0x104_64 = a2->f0x104_64;
        a3->f0x10c_64 = a2->f0x10c_64;
        a3->f0x114_8 = a2->f0x114_8;
        a3->f0x300_8 = 1;
    }
    a3->f0x2fc_8 = a2->f0x2fc_8;
    a3->f0x2fd_8 = a2->f0x2fd_8;
    return;
}

void sub_141822c00(struct class_14640ee90 *a1, struct s_141822c00_1 *a2)
{
    void *v1, *v13, *v14;
    uint128_t v2, v3, v4, v5, v6, v7, v15, v17, v18, v19, v25, v36, v37, v38, v42, v43, v44, v45, v46,
        v47, v48, v49, v53, v56;
    struct s_141822c00_32 *v8;
    struct s_141822c00_33 *v9, *v58;
    uint32_t v10, v22, v32, v33, v40;
    struct s_141822c00_34 *v11;
    struct s_141822c00_37 *v12;
    float v16, v20, v21, v24, v28, v54;
    uint8_t v23, v29, v30, v31, v41, v55, v57;
    struct s_141822c00_35 *v26;
    uint64_t v27;
    int32_t v34;
    struct s_145224ba0_1 *v35;
    struct s_141822c00_38 *v39;
    struct s_141822c00_39 *v50;
    struct s_141822c00_42 *v51;
    struct s_141822c00_43 *v52;
    uint32_t local_33c;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[16];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_1c8[92];

    if (__builtin_expect(!!((uint8_t)sub_14181dc30(a1) != 0), 0)) {
        v1 = ((char *)((void *)a1)) + 800;
        if ((uint8_t)sub_145311e60(v1) == 0) {
            *(uint128_t *)local_1c8 = *(uint128_t *)(((char *)((void *)a1)) + 1152);
        } else {
            sub_144ff9ee0(((struct class_1464029b0 *)(v1)), local_1c8, 0);
        }
        v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 960), *(uint128_u *)local_1c8);
        local_328 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_328, &local_298);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 16.0f)) {
            v5 = v_fsub32x4(local_298, *(uint128_u *)(((char *)((void *)a1)) + 976));
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 16.0f)) {
                return;
            }
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    } else {
        v8 = (struct s_141822c00_32 *)sub_144d9f7c0(a2->f0x9c_32);
        if (__builtin_expect(!!(a1->f0x5fb_8 == 1), 0)) {
            sub_140735d90(v8);
        }
        if (a1->f0x68_32 != 0) {
            v9 = (struct s_141822c00_33 *)a1->f0x20_64;
            if (v9 != NULL) {
                v10 = ((int32_t)(v9->f0xd0_32 << 21) >> 21) - 199;
                if (v10 > 39 || !(((uint64_t)0x8000000003 >> ((uint64_t)v10 & 0x3f)) & 1)) goto L_b54;
                v11 = (struct s_141822c00_34 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
                if (a1->f0xd4_f32 > 0.3f) {
                    if (v11->f0x4fc_f32 > 0.1f) {
                        v12 = ((struct s_140efde00_34 *)(*(ptr_u *)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)) + 4584)));
                        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_1c8))->ctor_5();
                        if ((uint8_t)sub_145156580(v12->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v12->f0x2760_8, *(uint32_u *)&local_1c8[64], *(uint32_u *)&local_1c8[88]) != 0) {
                            v13 = (void *)sub_144d9f7c0(a2->f0x9c_32);
                            if (v13 != NULL) {
                                v14 = ((char *)(v13)) + 5520;
                                sub_140066dc0(((struct s_140066dc0_0 *)(v14)));
                                v15 = *(uint128_t *)v14;
                                local_2d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                                sub_144dc3790(&local_2d8, &local_338);
                                v16 = v12->f0x2810_f32;
                                if (v16 > 2.0f) {
                                    v17 = v_fsub32x4(v15, local_338);
                                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                                    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                                    v21 = as_f32(rsqrtss(as_u32(v20)));
                                    if (__builtin_expect(!!(v16 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v20), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20), 0, 32))) * 2.5f), 0)) {
                                        ((struct class_1465f62b0 *)((struct class_1465f62b0 *)local_1c8))->ctor(1000, 0);
                                        sub_1457c8910(((struct class_1465f5630 *)(a1)), ((struct s_140fc4060_1 *)(local_1c8)));
                                        sub_14004f4b0(v13);
                                    }
                                }
                            }
                        }
                    }
                }
                if (v11->f0x5ca_8 == 1) {
                    sub_1457c83d0(a1, a2);
                }
                sub_14181de60(a1);
                v22 = *(uint32_u *)&g_14abbef40;
                v23 = 1;
                a1->f0x448_32 = v22;
                a1->f0x44c_32 = 200;
                a1->f0x450_8 = 1;
                v24 = a1->f0x418_f32;
                a1->f0x454_32 = v22;
                a1->f0x458_32 = f32_to_i64_trunc(v24 * 1000.0f);
                a1->f0x45c_8 = 1;
                if (!(a1->f0xd4_f32 > v11->f0x580_f32)) goto L_b25;
                goto L_b15;
            }
        }
        v25 = *(uint64_u *)&g_14aaf3f98;
        v26 = (struct s_141822c00_35 *)a1->f0x10_64;
        local_2f8 = *(uint64_u *)&g_14aaf3fa0;
        local_2e8 = v25;
        sub_140aef9d0(v26, &local_2e8, &local_2f8);
    L_b54:
        v11 = (struct s_141822c00_34 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
        v23 = 0;
    L_b15:
        v27 = sub_14181fe00(a1);
        v28 = a1->f0xd4_f32;
        if (__builtin_expect(!!(a1->f0x679_8 != 1 || v28 > 1.0f), 1)) {
            if (__builtin_expect(!!(a1->f0x67a_8 == 1), 0)) {
                v29 = v28 > 1.0f;
                v30 = (uint8_t)v27 & v29;
                v31 = v29;
            } else {
                v30 = v27;
                v31 = 1;
            }
            if (__builtin_expect(!!(v30 != 0), 0)) {
                v31 = v28 > 1.0f;
            }
        } else {
            v31 = 0;
        }
        if (a1->f0x450_8 == 1) {
            if (__builtin_expect(!!(a1->f0x451_8 != 0), 0)) {
                v32 = *(uint32_u *)&g_14abbef40;
                a1->f0x448_32 = v32;
                a1->f0x451_8 = 0;
                v33 = v32;
                v34 = v32;
            } else {
                v33 = a1->f0x448_32;
                v34 = *(uint32_u *)&g_14abbef40;
            }
            if ((int32_t)(v33 + a1->f0x44c_32) <= v34) {
                if (v31 != 0) goto L_141822ee0;
                goto L_b25;
            }
        }
        if (__builtin_expect(!!((v31 & (v28 > v11->f0x580_f32)) != 0), 1)) {
        L_141822ee0:
            if (__builtin_expect(!!((uint8_t)sub_141823970(a1, v23) != 0), 0)) {
                a1->f0x679_16 = 0;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
            }
        }
    L_b25:
        if (__builtin_expect(!!((uint8_t)sub_141823730(a1, v23) == 0), 0)) {
            sub_141823590(a1);
            return;
        }
        v35 = (struct s_145224ba0_1 *)sub_14188e9c0(a1, &local_2a8);
        v36 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        local_308 = v36;
        sub_144dc3790(&local_308, &local_2b8);
        v37 = v_fsub32x4(local_2a8, local_2b8);
        v38 = v_fmul32x4(v37, v37);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > 1e-6f)) {
            sub_141823590(a1);
            return;
        }
        v39 = (struct s_141822c00_38 *)sub_144f200a0(a1->f0x368_32);
        if (v39 != NULL) {
            v40 = a2->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_14188dc00(v39->f0x9c_32, v40) != 0), 0)) {
                if ((uint8_t)sub_143624a20(v40, &local_33c) != 0) {
                    v41 = 1;
                    v42 = local_33c;
                    goto L_b32;
                }
            }
        }
        if (__builtin_expect(!!(v11->f0x5be_8 == 1), 0)) {
            local_318 = v36;
            sub_144dc3790(&local_318, local_2c8);
            ((void (*)(FD_ANYARGS))sub_14188e470)(a1, local_2c8,   &v42);
        } else {
            v43 = v_shuffle32x4(v38, 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = rsqrtps(v45);
            v47 = v_fcmp_olt32x4(0, v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v37);
            v48 = atan2f(v47 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v47, v47, 1, 1, 3, 3));
            v42 = v_select32x4(insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v48) + 3.1415927f), v48, insert128(v48, as_u32(as_f32((uint32_t)v48) + 6.2831855f), 0, 32)), insert128(v48, as_u32(as_f32((uint32_t)v48) + -6.2831855f), 0, 32));
        }
        v41 = 0;
    L_b32:
        if (v8->f0x62f9_8 != 1) {
            v49 = 0x3ca3d70a;
        } else {
            v50 = (struct s_141822c00_39 *)v8->f0x28d8_64;
            if (v50 == NULL) {
                v49 = 0x3ca3d70a;
            } else {
                v51 = ((struct s_141822c00_42 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1640) + 32)));
                if (v51 == NULL || v51->f0x68_32 == 0) {
                    v49 = 0x3ca3d70a;
                } else {
                    v52 = (struct s_141822c00_43 *)v51->f0x20_64;
                    if (v52 == NULL || (v52->f0xd0_32 & 0x7ff) != 269) {
                        v49 = 0x3ca3d70a;
                    } else {
                        v49 = (uint128_t)as_u32(f32_max_x86(v50->f0x50_f32, 0.02f));
                    }
                }
            }
        }
        v53 = insert128(v49, as_u32(f32_max_x86(as_f32((uint32_t)v49), v11->f0x50c_f32)), 0, 32);
        ((struct class_1466e16e8 *)((struct class_1466e16e8 *)&local_298))->ctor_3();
        sub_14125bda0(((struct class_1466e16d8 *)(&local_298)), 1);
        if ((v41 | v11->f0x5be_8) == 1) {
            sub_1411f2b40(((struct class_1466e16d8 *)(&local_298)), v42);
        } else if (v35 != NULL) {
            sub_141980e20(((struct class_1466e16d8 *)(&local_298)), v35);
        } else {
            ((struct class_1466e16e8 *)(&local_298))->sub_1457c83b0(((struct s_140792d60_1 *)(((char *)((void *)a1)) + 800)));
        }
        if (__builtin_expect(!!(v11->f0x526_8 == 1 && v11->f0x5be_8 == 0), 0)) {
            v54 = v11->f0x594_f32;
            if (__builtin_expect(!!(v54 >= 0.0f), 0)) {
                v55 = v11->f0x5c3_8;
                v56 = insert128(0x3f800000, as_u32(1.0f - v54), 0, 32);
            } else {
                v57 = v11->f0x5c3_8;
                v55 = v57;
                if (v57 != 0) {
                    v56 = 0;
                } else {
                    v56 = 0x3f800000;
                }
            }
            if (__builtin_expect(!!((v55 & 1) != 0), 0)) {
                sub_14125bda0(((struct class_1466e16d8 *)(&local_298)), 0);
            }
            sub_14125bcc0(((struct class_1466e16d8 *)(&local_298)), v53);
            sub_14092a020(((struct class_1466e16d8 *)(&local_298)), v56);
        }
        if (a1->f0x68_32 != 0) {
            v58 = (struct s_141822c00_33 *)a1->f0x20_64;
            if (v58 != NULL && (v58->f0xd0_32 & 0x7ff) == 201) {
                sub_1405c6030(((struct s_1405c6030_0 *)(v58)), ((struct s_140003340_34 *)(&local_298)));
                sub_141823590(a1);
                return;
            }
        }
        ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_1c8))->ctor(((struct s_140003340_34 *)(&local_298)), 0xffffffff);
        sub_1412617e0(((struct class_1465f5630 *)(a1)), ((struct s_1412617e0_1 *)(local_1c8)));
        sub_141823590(a1);
    }
    return;
}

struct class_1466e16d8 *class_1466e16d8::ctor_5(uint128_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16e8));
    sub_14087ac50(((struct class_1464029b0 *)(v1)));
    this->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16d8));
    this->f0xd0_8 = 0;
    this->f0xd4_32 = 0x3f800000;
    this->f0xe0_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0x3f3333333ecccccd;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0x4234000041a00000;
    this->f0x10_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v1)));
    this->f0x90_8 = 0;
    this->f0xa8_64 = *(uint64_u *)&g_14a955128;
    this->f0x98_64 = 0;
    this->f0xc0_32 = 0xbf800000;
    this->f0xb8_32 = 0;
    this->f0xd0_8 = 0;
    this->f0xe0_8 = 0;
    sub_14087ac80(this, 1);
    sub_1411f2b40(this, a2);
    return this;
}

struct class_1466e16e8 *class_1466e16e8::ctor_3()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_1466e16e8_vtbl *)((void *)&g_1466e16e8));
    sub_14087ac50(((struct class_1464029b0 *)(v1)));
    this->vt = ((struct class_1466e16e8_vtbl *)((void *)&g_1466e16e8));
    this->f0x10_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v1)));
    this->f0x90_8 = 0;
    this->f0xa8_64 = *(uint64_u *)&g_14a955128;
    this->f0x98_64 = 0;
    this->f0xc0_32 = 0xbf800000;
    this->f0xb8_32 = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(this)), 0);
    return this;
}

void sub_141823590(struct class_14640ee90 *a1)
{
    struct s_141823590_32 *v1;
    uint32_t v2, v7, v8;
    struct s_141823590_33 *v3;
    uint128_t v4, v6;
    void *v5;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_141823590_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_141823590_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x608_8 != 1), 1)) {
        sub_14197fd10(a1); return;
    }
    if (!(v3->f0x1630_f32 > 0.8f)) {
        sub_14197fd10(a1); return;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        sub_14197fd10(a1); return;
    }
    if ((uint8_t)sub_14078c390(v2) != 0) {
        sub_14197fd10(a1); return;
    }
    if ((uint8_t)sub_1450b03d0(v2) != 0) {
        sub_14197fd10(a1); return;
    }
    if (a1->f0x6d0_16 >= 2048) {
        sub_14347a1f0(a1); return;
    }
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v5 = ((char *)((void *)a1)) + 1712;
    local_58 = v4;
    sub_144dc3790(&local_58, local_78);
    v6 = atan2f(v1->f0x44_32, v1->f0x54_32);
    local_7c = 0;
    local_68 = v4;
    sub_14347a360(a1, &local_68, local_78, &local_7c);
    if ((~v1->f0xa4_32 & 0x7ffe) == 0) {
        v7 = 48;
    } else {
        v8 = v1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v8, v8 >> 16) == 0) {
            v7 = 48;
        } else {
            v7 = ((uint64_t)(uint8_t)sub_140b082a0(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1) << 2) + 48;
        }
    }
    sub_145e13bd0(((struct s_14067fcb0_0 *)(v5)), v1, local_78, v6, local_7c, v7);
    return;
}

int32_t sub_141823730(struct class_14640ee90 *a1, uint8_t a2)
{
    uint64_t rdi;
    struct s_141823730_32 *v1;
    uint32_t v2, v3, v4, v11, v12, v16;
    float v5;
    struct s_141823730_33 *v6;
    uint128_t v7, v8;
    struct s_140079270_0 *v9;
    uint8_t v10;
    int32_t v13;
    uint64_t v14, v17;
    struct s_141823730_34 *v15;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_141823730_32 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
    if (a1->f0x5f3_8 != 1) {
        return 0;
    }
    if (a1->f0x6fa_8 == 1) {
        v2 = a1->f0x700_32;
        if (v2 != 0) {
            v3 = a1->f0x704_32;
            if (__builtin_expect(!!(v3 != 0 && (v4 = a1->f0x6fc_32, ((v3 <= v4) & (v2 <= v4)) != 0)), 1)) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!(a2 == 0), 1)) {
        if (v1->f0x545_8 != 0) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
    }
    v5 = v1->f0x588_f32;
    v6 = (struct s_141823730_33 *)a1->f0x10_64;
    sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 800)), &local_48, 0);
    local_68 = *(uint128_t *)(((char *)((void *)v6)) + 112);
    sub_144dc3790(&local_68, &local_58);
    v7 = v_fsub32x4(local_48, local_58);
    v8 = v_fmul32x4(v7, v7);
    if (v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
        return 0;
    }
    v9 = (struct s_140079270_0 *)sub_144d9f7c0(v6->f0x9c_32);
    if (__builtin_expect(!!(v9 == NULL), 1)) {
        return 0;
    }
    if (a1->f0x45c_8 != 1) {
        v10 = 0;
    } else {
        if (__builtin_expect(!!(a1->f0x45d_8 != 0), 1)) {
            v11 = *(uint32_u *)&g_14abbef40;
            a1->f0x454_32 = v11;
            a1->f0x45d_8 = 0;
            v12 = v11;
            v13 = v11;
        } else {
            v13 = *(uint32_u *)&g_14abbef40;
            v12 = a1->f0x454_32;
        }
        v10 = (int32_t)(v12 + a1->f0x458_32) <= v13;
    }
    if (a1->f0x67b_8 == 0 && (a1->f0x678_8 & 1) == 0 && v10 == 0) {
        return 0;
    }
    if ((uint8_t)sub_144eea730(v9, 1, 0) == 0) {
        if (a1->f0x67b_8 == 1) {
            if ((uint8_t)sub_1418200c0(((struct class_1463ca1c0 *)(a1)), (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) goto L_b16;
        }
        v14 = sub_144e6ea40(v6->f0x9c_32);
        if (v14 == 0) {
            return 0;
        }
        if ((uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v14))))), 0x6e2a4a53) - 1 > 1) {
            return 0;
        }
    }
L_b16:
    v15 = (struct s_141823730_34 *)sub_144f200a0(a1->f0x368_32);
    if (v15 == NULL) {
        return 1;
    }
    v16 = v6->f0x9c_32;
    if ((uint8_t)sub_14188dc00(v15->f0x9c_32, v16) == 0) {
        return 1;
    }
    if ((uint8_t)sub_143624d40(v16) == 0) {
        if ((uint8_t)sub_141aa1cf0(v16) != 0) {
            v17 = sub_143624670(v16);
            return ((uint64_t)(uint32_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 ^ 1);
        }
    }
    return 0;
}

int32_t sub_141823970(struct class_14640ee90 *a1, uint8_t a2)
{
    uint64_t rbp;
    struct s_141823970_32 *v1;
    struct s_141823970_33 *v2;
    uint64_t v3, v4, v10, v11, v16, v23, v24, v29, v33, v35;
    bool v5, v27;
    uint8_t v6, v7;
    void *v8, *v12;
    uint32_t v9, v28, v31, v32, v34, v37;
    uint128_t v13, v14, v15, v38;
    float v17, v18, v19, v20, v21, v36;
    struct s_141823970_34 *v22;
    struct s_141823970_35 *v25;
    struct s_141823970_36 *v26;
    struct s_141823970_37 *v30;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_141823970_32 *)a1->f0x10_64;
    v2 = (struct s_141823970_33 *)sub_144f200a0(a1->f0x368_32);
    if (__builtin_expect(!!((uint8_t)sub_14181fa40(v1) != 0), 1)) {
        v3 = (uint32_t)sub_14188ce30(v2, ((struct s_140014c20_0 *)(&local_88)));
    } else {
        if (__builtin_expect(!!((uint8_t)sub_141820db0(a1) != 0), 1)) {
            return (rbp & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)sub_140effe50(v1->f0x9c_32) != 0) {
            return (rbp & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)sub_141820c30(a1, v1) != 0 || a1->f0x60f_8 != 0) {
            return (rbp & 0xffffffffffffff00) | 1;
        }
        v4 = sub_144ead8e0(v1, 0);
        v5 = v2 == NULL;
        if (!v5 && (uint8_t)v4 != 0) {
            if ((uint8_t)sub_144ead8e0(v2, 0) == 0) {
                return (rbp & 0xffffffffffffff00) | 1;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_14181fa00(v1) != 0), 0)) {
            if ((uint8_t)sub_14181fa00(v2) == 0) {
                return (rbp & 0xffffffffffffff00) | 1;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_14181fa90(v1) != 0), 0)) {
            if ((uint8_t)sub_14181fa90(((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x368_32)))) != 0) {
                if (a1->f0x42c_f32 > 0.0f) {
                    if (__builtin_expect(!!((uint8_t)sub_1401ef030(v1->f0x9c_32, 0, 0) != 0), 0)) {
                        return 0;
                    }
                    rbp = 0;
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_14181fc90(a1) == 0), 1)) {
            if ((uint32_t)sub_144dc06c0(a1->f0x6ec_32) < 1000) {
                return (rbp & 0xffffffffffffff00) | 1;
            }
            if ((uint8_t)sub_14181fb30(a1) != 0) {
                return 0;
            }
            if ((uint8_t)sub_14181fbd0(a1) != 0) {
                return 0;
            }
            if (__builtin_expect(!!(v5), 1)) {
                v6 = 0;
                v7 = 1;
                v8 = ((char *)((void *)a1)) + 1657;
            } else {
                v9 = v2->f0x9c_32;
                v10 = sub_144e238f0(v9);
                v6 = v10;
                v7 = (uint8_t)v10 ^ 1;
                if ((uint8_t)v10 != 1 || a1->f0x679_8 == 0) {
                    v8 = ((char *)((void *)a1)) + 1657;
                } else {
                    v11 = sub_14188dc00(v9, v1->f0x9c_32);
                    v6 = 1;
                    if ((uint8_t)v11 == 0) {
                        v8 = ((char *)((void *)a1)) + 1657;
                    } else {
                        if ((uint8_t)sub_1401ef030(v9, 0, 0) != 0) {
                            v8 = ((char *)((void *)a1)) + 1657;
                            goto L_b72;
                        }
                        v8 = ((char *)((void *)a1)) + 1657;
                    }
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_141821370(a1, v6) != 0), 0)) {
                *(uint8_t *)v8 = 1;
                return 0;
            }
            if ((v7 | (uint8_t)sub_144e72530(v1->f0x9c_32)) == 1) {
            L_b72:
                *(uint8_t *)v8 = 0;
            }
            v12 = ((char *)((void *)v1)) + 112;
            local_68 = *(uint128_t *)v12;
            sub_144dc3790(&local_68, &local_88);
            v13 = v_fsub32x4(local_88, *(uint128_u *)(((char *)((void *)a1)) + 1152));
            v14 = v_fmul32x4(v13, v13);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = sub_14181fd80(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x368_32);
            rbp = (uint32_t)v16;
            if (__builtin_expect(!!(a1->f0x679_8 == 0), 1)) {
                if (((uint8_t)sub_14188ada0(a1) & a2) == 0) {
                    if (a1->f0x608_8 == 1) {
                        if ((uint8_t)sub_1418200c0(((struct class_1463ca1c0 *)(a1)), (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0) goto L_141823b2c;
                    }
                    v17 = a1->f0x428_f32;
                    if ((uint8_t)v16 == 0) {
                        v18 = v17;
                    } else {
                        v18 = v17 + 2.0f;
                    }
                    v19 = v18 + a1->f0x6f4_f32;
                    if (as_f32((uint32_t)v15) > v19 * v19) {
                        return (rbp & 0xffffffffffffff00) | 1;
                    }
                }
            }
        L_141823b2c:
            if (__builtin_expect(!!(a1->f0x608_8 == 1), 0)) {
                if ((uint8_t)sub_14181ff80(a1) != 0) {
                    return (rbp & 0xffffffffffffff00) | 1;
                }
            }
            v20 = *(float_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x5fe_8 << 2) + 1068);
            if ((uint8_t)v16 == 0) {
                v21 = v20;
            } else {
                v21 = v20 + 2.5f;
            }
            if (__builtin_expect(!!((uint8_t)sub_145311e60(((char *)((void *)a1)) + 800) != 0), 0)) {
                if ((a1->f0x350_32 & 0x7f) == 4) {
                    v22 = (struct s_141823970_34 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
                    goto L_b60;
                }
            }
            v23 = sub_14188e450(((struct s_1409f59d0_0 *)(a1)));
            v24 = sub_1418200c0(((struct class_1463ca1c0 *)(a1)), (uint32_t)v23);
            rbp = (uint32_t)v24;
            v22 = (struct s_141823970_34 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
            if ((uint8_t)v24 != 0) {
                v25 = (struct s_141823970_35 *)a1->f0x390_64;
                if (v25 != NULL) {
                    v26 = (struct s_141823970_36 *)sub_144ed0b20(v25->f0xc_32);
                    if (v26 != NULL && a1->f0x60d_8 != 0) {
                        v27 = (int32_t)v26->f0x208_32 < 3;
                        if (as_f32((uint32_t)v15) > 1.0f && ((v26->f0x215_8 >> 1) & v27) == 0) {
                            return (rbp & 0xffffffffffffff00) | 1;
                        }
                    }
                }
                if (v22->f0x53b_8 == 1) {
                    v28 = a1->f0x368_32;
                    v29 = (uint64_t)v28 & 0x1ffff;
                    if (v29 != 0x1ffff) {
                        v30 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
                        if (v30 != NULL) {
                            v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
                            if (((v31 >> 17) & 0x3ff) == v28 >> 22) {
                                v32 = v30->f0x30_32;
                                if ((v31 & v32) == v32 && v30->f0x0_64 != 0) {
                                    v33 = sub_141821c10(a1);
                                    if (as_f32((uint32_t)v15) > 1.0f && v33 != 0) {
                                        return (rbp & 0xffffffffffffff00) | 1;
                                    }
                                }
                            }
                        }
                    }
                }
                if (v22->f0x54e_8 != 1) {
                    return 0;
                }
                local_78 = *(uint128_t *)v12;
                v34 = v1->f0x9c_32;
                v35 = sub_141815480(&local_78, v34);
                if (__builtin_expect(!!(!(as_f32((uint32_t)v15) > 1.0f)), 1)) {
                    return 0;
                }
                if ((uint8_t)v35 != 0) {
                    return (rbp & 0xffffffffffffff00) | 1;
                }
                return 0;
            }
        L_b60:
            v36 = v21 * v21;
            v3 = (rbp & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v15) > v36);
            if (a1->f0x605_8 != 1) {
                return v3;
            }
            if ((uint8_t)sub_14347a460(a1) == 0) {
                return 0;
            }
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
                if (!(as_f32((uint32_t)v15) > v36)) {
                    return 0;
                }
            } else {
                if (as_f32((uint32_t)v15) > 12.25f) {
                    rbp = v3;
                    return (rbp & 0xffffffffffffff00) | 1;
                }
                if (v22->f0x574_f32 > 1.5f) {
                    return 0;
                }
            }
            v37 = a1->f0x680_32;
            ((uint128_t (*)(FD_ANYARGS))sub_14188dc90)(a1,   &v38);
            if (0.0f > as_f32((uint32_t)v38)) {
                v3 = (rbp & 0xffffffffffffff00) | 1;
                if (as_f32((uint32_t)(v38 ^ u128(0x8000000080000000, 0x8000000080000000))) > v22->f0x5ac_f32) {
                    return v3;
                }
            }
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144dc06c0(a1->f0x67c_32) >= v37);
            return v3;
        }
        a1->f0x6ec_32 = *(uint32_u *)&g_14abbef40;
        v3 = (rbp & 0xffffffffffffff00) | 1;
    }
    return v3;
}
