#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/task/ai_14040c570.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14048d2f0.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/camera/camera_1406ccf10.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/peds/peds_1407c89b0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_140931680.h"
#include "americas/src/sub_story/game/audio/audio_140931e60.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/audio/audio_140af4c40.h"
#include "americas/src/sub_story/game/peds/peds_140b9a750.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/task/ai_140bd1690.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/script/script_140fed440.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/audio/audio_141352c00.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/renderer/renderer_141717190.h"
#include "americas/src/sub_story/game/renderer/renderer_141927050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfa60.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6770.h"
#include "americas/src/sub_story/game/camera/camera_142026c30.h"
#include "americas/src/sub_story/game/text/text_142042140.h"
#include "americas/src/sub_story/game/camera/camera_142063080.h"
#include "americas/src/sub_story/game/peds/peds_142d6e090.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"
#include "americas/src/sub_story/game/peds/peds_143c7f120.h"
#include "americas/src/sub_story/game/peds/peds_143c962e0.h"
#include "americas/src/sub_story/game/physics/physics_144668e10.h"
#include "americas/src/sub_story/game/control/control_14469c440.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144eb7520.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144edcba0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/network/network_14522d010.h"
#include "americas/src/sub_story/game/network/network_145269790.h"
#include "americas/src/sub_story/game/camera/camera_14526a040.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145722890.h"
#include "americas/src/sub_story/game/audio/audio_1457228d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145722c40.h"
#include "americas/src/sub_story/game/streaming/streaming_145722ce0.h"
#include "americas/src/sub_story/game/audio/audio_145d948f0.h"
#include "americas/src/sub_story/game/system/system_145d985d0.h"
#include "americas/src/sub_story/game/camera/camera_145ef4b00.h"

int32_t class_146517f10::vf27(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140bc27c0_1 *v1;
    bool v2;
    uint64_t v3, v4;
    uint32_t v5;

    v1 = (struct s_140bc27c0_1 *)this->f0x10_64;
    v2 = (uint32_t)a3 != 1;
    if (v2 || this->f0x1a8_64 == 0 || (this->f0xd0_32 & 0x1fc0000) == 0x300000) {
        if (__builtin_expect(!!((uint32_t)a2 == 37 || v2), 0)) {
            v3 = a3;
            v4 = a2;
        } else if ((uint8_t)sub_140f1b230(((struct class_1466e16d8 *)(((char *)((void *)this)) + 400))) != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0) {
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                sub_144ecf9b0();
            }
            if (__builtin_expect(!!((uint8_t)sub_1438c47f0(this->f0xd0_32) == 0), 1)) {
                if ((uint32_t)a2 != 30) {
                    sub_140f1c560(((struct class_1463ca1c0 *)(this)), 30);
                    sub_1438c4810(this);
                    return 0;
                }
                this->f0xc4_8 = this->f0xc4_8 | 1;
                return 0;
            }
            v3 = __clobbered_r8;
            a4 = __clobbered_r9;
            v4 = __clobbered_rdx;
        } else {
            v3 = __clobbered_r8;
            a4 = __clobbered_r9;
            v4 = __clobbered_rdx;
        }
        if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
            if (__builtin_expect(!!((uint32_t)a2 == 1), 1)) {
                if ((uint32_t)a3 == 0) {
                    sub_140f1bb30(this, v1);
                    return 0;
                }
                if (!v2) {
                    return sub_140f1aea0(this, v1);
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_140f1b8f0(this, v1);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a2 > 37), 0)) {
                return 1;
            }
            switch ((uint64_t)(uint32_t)a2) {
            case 0:
                if ((uint32_t)a3 == 0) {
                    sub_140f1c220(this, v1);
                    return 0;
                }
                if (__builtin_expect(!!((uint32_t)a3 == 1), 1)) {
                    sub_140f1c3b0(this, v1);
                    return 0;
                }
                break;
            case 1: case 4: case 15: case 20: case 27: case 28: case 29:
                return 1;
            case 2:
                if (__builtin_expect(!!((uint32_t)a3 == 0), 0)) {
                    sub_145722ce0(this, v1);
                    return 0;
                }
                if (!v2) {
                    sub_140f1c580(this, v1);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_145722c40(this);
                return 0;
            case 3:
                if ((uint32_t)a3 == 0) {
                    sub_1457228d0(this, v1);
                    return 0;
                }
                if (!v2) {
                    sub_140f1be40(this, v1);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_145722890(this);
                return 0;
            case 5:
                if ((uint32_t)a3 == 0) {
                    sub_1438c48b0(this, v1);
                    return 0;
                }
                if (__builtin_expect(!!(!v2), 1)) {
                    return sub_1438c4b30(this, v1);
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1438c5150(this, v1);
                return 0;
            case 6:
                if ((uint32_t)a3 == 0) {
                    sub_1438c51f0(this, v1);
                    return 0;
                }
                if (!v2) {
                    return sub_1438c57c0(this, v1);
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1438c5a80(this);
                return 0;
            case 7:
                if (__builtin_expect(!!((uint32_t)a3 == 0), 0)) {
                    sub_1438c5fd0(this);
                    return 0;
                }
                if (!v2) {
                    sub_1438c5ff0(this);
                    return 0;
                }
                break;
            case 8:
                if (__builtin_expect(!!((uint32_t)a3 == 0), 0)) {
                    sub_1438c6040(this);
                    return 0;
                }
                if (!v2) {
                    sub_1438c6050(this);
                    return 0;
                }
                break;
            case 9:
                if ((uint32_t)a3 == 0) {
                    sub_1438c5aa0(this, v1);
                    return 0;
                }
                if (!v2) {
                    return sub_1438c5d50(this, v1);
                }
                break;
            case 10:
                if ((uint32_t)a3 == 0) {
                    sub_1438c6070(this);
                    return 0;
                }
                if (!v2) {
                    sub_1438c6050(this);
                    return 0;
                }
                break;
            case 11:
                if (__builtin_expect(!!((uint32_t)a3 == 0), 0)) {
                    sub_1438c6120(this);
                    return 0;
                }
                if (v2) {
                    return 0;
                }
                sub_1438c6260(this);
                return 0;
            case 12:
                if ((uint32_t)a3 == 0) {
                    sub_1438c62b0(this);
                    return 0;
                }
                if (!v2) {
                    sub_1438c6050(this);
                    return 0;
                }
                break;
            case 13:
                if ((uint32_t)a3 == 0) {
                    sub_1438c6320(this, v1, v3);
                    return 0;
                }
                if (!v2) {
                    sub_1438c6520(this, v1);
                    return 0;
                }
                break;
            case 14:
                if ((uint32_t)a3 == 0) {
                    sub_1438c65a0(this, v1);
                    return 0;
                }
                if (!v2) {
                    sub_1438c6600(this, v1, v3, a4);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1438c6730(this, v1);
                return 0;
            case 16:
                if ((uint32_t)a3 == 0) {
                    sub_1438c6780(this, v1);
                    return 0;
                }
                if (v2) {
                    return 0;
                }
                sub_1438c6890(this);
                return 0;
            case 17:
                if ((uint32_t)a3 == 0) {
                    sub_1438c68e0(this);
                    return 0;
                }
                if (!v2) {
                    sub_1438c6050(this);
                    return 0;
                }
                break;
            case 18:
                if ((uint32_t)a3 == 0) {
                    sub_1438c6ab0(this);
                    return 0;
                }
                if (!v2) {
                    sub_1438c6d00(this);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1438c7040(this);
                return 0;
            case 19:
                if ((uint32_t)a3 == 0) {
                    return 0;
                }
                if (!v2) {
                    sub_1438c70c0(this);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1438c70f0(this);
                return 0;
            case 21:
                if ((uint32_t)a3 == 0) {
                    sub_1438c5e60(this);
                    return 0;
                }
                if (!v2) {
                    sub_1438c5e70(this);
                    return 0;
                }
                break;
            case 22:
                if ((uint32_t)a3 == 0) {
                    sub_1438c69d0(this);
                    return 0;
                }
                if (!v2) {
                    sub_1438c6a80(this);
                    return 0;
                }
                break;
            case 23:
                if ((uint32_t)a3 == 0) {
                    sub_1438c7150(this);
                    return 0;
                }
                if (!v2) {
                    sub_1438c72a0(this);
                    return 0;
                }
                break;
            case 24:
                if ((uint32_t)a3 == 0) {
                    sub_1438c7810(((struct s_1438c7810_0 *)(this)));
                    return 0;
                }
                if (!v2) {
                    sub_1438c8460(this);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1438c8900(this);
                return 0;
            case 25:
                if ((uint32_t)a3 == 0) {
                    sub_1438c8a50(this);
                    return 0;
                }
                if (!v2) {
                    sub_1438c8ba0(this);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1438c8bd0(this);
                return 0;
            case 26:
                if ((uint32_t)a3 == 0) {
                    sub_1438c8be0(this);
                    return 0;
                }
                if (!v2) {
                    sub_1438c8d70(this);
                    return 0;
                }
                break;
            case 30:
                if ((uint32_t)a3 == 0) {
                    sub_1438c8f70(this);
                    return 0;
                }
                if (!v2) {
                    sub_1438c9010(this);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1438c9560(this);
                return 0;
            case 31:
                if ((uint32_t)a3 == 0) {
                    sub_1438c95b0(this);
                    return 0;
                }
                if (!v2) {
                    sub_1438c9750(this);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1438c9820(this);
                return 0;
            case 32:
                if ((uint32_t)a3 == 0) {
                    sub_1438c9870(this);
                    return 0;
                }
                if (!v2) {
                    sub_1438c9980(this);
                    return 0;
                }
                break;
            case 33:
                if ((uint32_t)a3 == 0) {
                    sub_1438c9b50(this);
                    return 0;
                }
                if (!v2) {
                    sub_1438c9c60(this, v4, v3, a4);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1438c9f00(this);
                return 0;
            case 34:
                if ((uint32_t)a3 == 0) {
                    sub_1438c9f60(this);
                    return 0;
                }
                if (v2) {
                    return 0;
                }
                sub_1438c70c0(this);
                return 0;
            case 35:
                if ((uint32_t)a3 == 0) {
                    sub_1438ca060(this);
                    return 0;
                }
                if (!v2) {
                    sub_1438ca0e0(this);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1438ca3a0(this);
                return 0;
            case 36:
                if (__builtin_expect(!!((uint32_t)a3 == 0), 0)) {
                    sub_1438ca520(this, __noarg, v3);
                    return 0;
                }
                if (!v2) {
                    sub_1438ca5c0(this, __noarg, v3);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1438ca660(this);
                return 0;
            case 37:
                if ((uint32_t)a3 != 1) goto L_140f1abfa;
                return 1;
            default:
                __unreachable();
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            v5 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v5;
        }
    L_140f1abfa:
        if (((uint32_t)a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v5 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v5;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0) {
        sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
        sub_144ecf9b0();
    }
    sub_140f1c560(((struct class_1463ca1c0 *)(this)), 12);
    return 0;
}

int32_t sub_140f1aea0(struct class_146517f10 *a1, struct s_140f1aea0_1 *a2)
{
    uint64_t v1;
    uint8_t local_19;

    v1 = sub_140f1afb0(a2->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0), 0)) {
            return 2;
        }
        v1 = (uint32_t)v1;
    }
    sub_140f1af80(&local_19, ((struct class_1463fa7c0 *)(a1)), (uint8_t)v1);
    sub_140f1b050(a1);
    sub_140f1aff0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x328_64);
    sub_140f1b130(a1, a2);
    sub_140f1b640(a1, a2);
    sub_140f1af60(local_19);
    return 0;
}

void sub_140f1af60(uint8_t a1)
{
    uint64_t v1;

    if ((a1 & 1) != 0) {
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1956;
        *(uint8_t *)v1 = *(uint8_t *)v1 - 1;
    }
    return;
}

void *sub_140f1af80(void *a1, struct class_1463fa7c0 *a2, uint8_t a3)
{
    uint64_t v1;

    *(uint8_t *)a1 = a3;
    if (a3 != 0) {
        a2->f0xc4_8 = a2->f0xc4_8 | 0x20;
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1956;
        *(uint8_t *)v1 = *(uint8_t *)v1 + 1;
    }
    return a1;
}

int8_t sub_140f1afb0(uint32_t a1)
{
    struct s_140f1afb0_32 *v1;
    uint8_t v2;
    struct s_140f1afb0_33 *v3;
    struct s_140f1afb0_34 *v4;

    v1 = (struct s_140f1afb0_32 *)sub_1452ce390(a1);
    v2 = 1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v2;
    }
    v3 = (struct s_140f1afb0_33 *)v1->f0x28_64;
    if (v3 != NULL) {
        v4 = (struct s_140f1afb0_34 *)v3->f0x28_64;
        if (__builtin_expect(!!(v4 != NULL && (*(uint8_t *)(v4->f0x10_64 + 841) & 2) != 0), 0)) {
            v2 = 0;
        }
    }
    return v2;
}

void sub_140f1aff0(struct s_140f1aff0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_1402191e0_0 *v2;
    uint8_t local_9;

    if (a1 == NULL) {
        return;
    }
    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(v1)));
        if (__builtin_expect(!!(a2 == 0), 1)) {
            sub_1402191e0(v2, 0x54159f0); return;
        }
        local_9 = 1;
        sub_140264ac0(v2, 0x54159f0, &local_9, 0x8000);
    }
    return;
}

void sub_140f1b050(struct class_146517f10 *a1)
{
    struct s_140f1b050_33 *v1;
    uint64_t v2, v3;
    uint32_t v4;

    sub_140f1b3b0(a1);
    v1 = (struct s_140f1b050_33 *)sub_144da6540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x10c0_64;
    }
    v3 = v2 == 0 ? v2 : v2 + 32;
    if (__builtin_expect(!!((uint32_t)sub_140f1b0f0(((struct s_140f1b110_0 *)(v3 + 1584))) == 2 || *(uint8_t *)(v3 + 1688) == 1), 0)) {
        a1->f0x334_64 = 0;
    } else {
        v4 = *(uint32_u *)&g_14abbef40;
        if (__builtin_expect(!!(a1->f0x328_64 != 0), 0)) {
            a1->f0x334_32 = v4;
        } else if (a1->f0x334_32 >= a1->f0x338_32) {
            a1->f0x338_32 = v4;
        }
    }
    return;
}

int32_t sub_140f1b0f0(struct s_140f1b110_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_140f1b110(a1))) + 24);
    return v1;
}

void *sub_140f1b110(struct s_140f1b110_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x54_8 == 1), 0)) {
        return ((void *)(sub_142d6e590(((struct s_140052c00_37 *)(a1)))));
    }
    return ((char *)((void *)a1)) + 12;
}

void sub_140f1b130(struct class_146517f10 *a1, struct s_140f1b130_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3, v5;
    uint16_t v4;
    uint16_t local_1a;
    uint8_t local_18[4];
    uint8_t local_14[4];

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 != 5) goto L_b2;
        if ((uint8_t)sub_144edd090(a2, ((uint64_t)a2 & 0xffffffffffffff00) | 1, 1) == 0) goto L_b2;
        if ((uint8_t)sub_140e18f40(a2->f0x9c_32) != 0) goto L_b2;
    } else if ((uint8_t)sub_140af4c40(a2, 0, 0) == 0) goto L_b2;
    if (a1->f0x6b0_8 != 0) {
        return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PrecisionAimContext",   &v2);
    local_1a = 0;
    sub_1419cfa60(((struct s_1437ac7c0_0 *)(local_18)), 0, (uint32_t)v2, 0, ((uint64_t)(&local_1a)));
    a1->f0x6b0_8 = *(uint8_t *)local_18;
    a1->f0x6b1_8 = *(uint8_t *)&local_18[1];
    a1->f0x6b2_16 = *(uint16_u *)&local_18[2];
    return;
L_b2:
    v3 = a1->f0x6b0_8;
    if (v3 != 0) {
        v4 = a1->f0x6b2_16;
        v5 = a1->f0x6b1_8;
        *(uint8_t *)local_14 = v3;
        *(uint8_t *)&local_14[1] = v5;
        *(uint16_u *)&local_14[2] = v4;
        ((int32_t (*)(FD_ANYARGS))sub_1406ccf10)(local_14, __noarg, (uint8_t)v4);
        a1->f0x6b0_32 = 0;
    }
    return;
}

int8_t sub_140f1b230(struct s_140f1b230_0 *a1)
{
    uint64_t v1, v4, v7, v12, v16, v18;
    struct s_140f1b230_32 *v2;
    void *v3, *v11;
    uint8_t v5, v19;
    struct s_140f1b230_33 *v6;
    struct s_1452dfc40_1 *v8;
    struct s_140f1b230_34 *v9;
    uint32_t v10, v13, v14, v15, v17;

    v1 = ((uint64_t)(sub_140f1b390(((struct s_140f1b390_0 *)(a1->f0x0_64)))));
    if (v1 == 0) {
        return 0;
    }
    if (a1->f0x14_8 != 0) {
        return 0;
    }
    v2 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    if (__builtin_expect(!!(v2->f0xe94_32 == 0), 1)) {
        return 0;
    }
    v3 = ((char *)((void *)a1)) + 8;
    v4 = 0;
    v5 = 0;
    do {
        v6 = ((struct class_1464de9c0 *)(*(ptr_u *)(v2->f0xe98_64 + (v4 << 3))));
        if (v6 == NULL) goto continue_b10;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 23))(v6)   == 0) goto continue_b10;
        if (__builtin_expect(!!((v5 & 1) == 0), 0)) {
            v7 = VCALL(v6, 24)(v6, v1);
            v8 = (struct s_1452dfc40_1 *)v6->f0x90_64;
            v5 = v7;
            if (v8 != NULL) {
                if ((uint8_t)v7 != 0) {
                    sub_1452dfc40(v3, v8);
                }
                v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
                v10 = a1->f0x10_32;
                v11 = (void *)v9->f0x28_64;
                if (__builtin_expect(!!(v10 != 0x1ffff), 0)) {
                    v13 = v10 & 0x1ffff;
                    v12 = v9->f0x0_64;
                    v14 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v13 << 2));
                    if ((v10 ^ v14) <= 0x1ffff) {
                        v15 = v9->f0x30_32;
                        if (__builtin_expect(!!((v14 & v15) == v15), 0)) {
                            if (v12 != 0) {
                                v16 = v12 + v13 * v9->f0x8_32 + 136;
                                *(uint32_u *)v16 = *(uint32_u *)v16 & 0xfffeffff;
                            }
                        }
                    }
                } else {
                    v12 = v9->f0x0_64;
                }
                v17 = (uint32_t)(((uint64_t)v6 - v12) / v9->f0x8_32) & 0x1ffff;
                a1->f0x10_32 = (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
                a1->f0x14_8 = 1;
                goto continue_b10;
            }
        }
        sub_1401ae630(v6, 29);
    continue_b10:
        v18 = v2->f0xe94_32;
        v4 = v4 + 1;
    } while (v4 < v18);
    v19 = 1;
    if ((v5 & 1) != 0) {
        return v19;
    }
    return 0;
}

void *sub_140f1b390(struct s_140f1b390_0 *a1)
{
    struct s_140f1b390_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_140f1b390_32 *)a1->f0x10_64;
        if (__builtin_expect(!!(v1 != NULL && v1->f0x30_8 == 3), 1)) {
            return (void *)v1;
        }
    }
    return NULL;
}

__regs_t sub_140f1b3b0(struct class_146517f10 *a1)
{
    uint128_t xmm0;
    struct s_1452dfd90_0 *v1;
    uint32_t v2, v9, v11, v12;
    struct s_140f1b3b0_33 *v3;
    uint8_t v4, v5, v15, v19;
    void *v6, *v7, *v13;
    struct s_140f1b3b0_35 *v8;
    struct s_140f1b3b0_36 *v10;
    struct s_145302dc0_1 *v14;
    struct s_140f1b3b0_34 *v16;
    struct s_143c962e0_0 *v17;
    float v18;

    if (a1->f0x328_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x328_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 808);
        }
        a1->f0x328_64 = 0;
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14abbf350,   &xmm0);
    }
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    v3 = (struct s_140f1b3b0_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        v4 = 0;
        v5 = 0;
        v6 = NULL;
    } else {
        v7 = (void *)v3->f0x10c0_64;
        if (v7 == NULL) {
            v4 = 0;
            v5 = 0;
            v6 = NULL;
        } else {
            v4 = *(uint8_t *)(((char *)(v7)) + 44);
            v5 = *(uint8_t *)(((char *)(v7)) + 385);
            v6 = ((char *)(v7)) + 32;
        }
    }
    if ((uint8_t)sub_140f1b610(v2) == 0) {
        if ((uint8_t)sub_140f1b5d0(v2) == 0) goto L_b6;
    }
    v8 = (struct s_140f1b3b0_35 *)sub_145226dc0(v2);
    if (v8 != NULL) {
        v9 = v8->f0x660_32;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) == 0) {
                if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 != NULL) {
                        v14 = ((struct s_1400016d0_33 *)(((char *)(v13)) + v11 * v10->f0x8_32));
                        if ((uint8_t)sub_140051b90(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)((void *)v14)) + 32)))) != 0) {
                            return __tailcall(sub_145302dc0(((char *)((void *)a1)) + 808, v14));
                        }
                    }
                }
            }
        }
    }
L_b6:
    v15 = v4 | v5;
    if (v15 == 1) {
        v16 = (struct s_140f1b3b0_34 *)sub_140f1b0f0(((struct s_140f1b110_0 *)(((char *)(v6)) + 1584)));
        if ((uint32_t)(uint64_t)v16 == 2) {
            return __regs(  (uint64_t)v16,   xmm0);
        }
        if (*(uint8_t *)(((char *)(v6)) + 1688) == 1) {
            if (__builtin_expect(!!(v5 != 0), 1)) {
                v6 = ((char *)(v6)) + 320;
                if ((void *)&a1->f0x328_64 == v6) {
                    return __regs(  (uint64_t)v16,   xmm0);
                }
                v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
                return __tailcall(sub_145302dc0(((char *)((void *)a1)) + 808, v14));
            }
            if (v4 != 0) {
                if ((void *)&a1->f0x328_64 == v6) {
                    return __regs(  (uint64_t)v16,   xmm0);
                }
                v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
                return __tailcall(sub_145302dc0(((char *)((void *)a1)) + 808, v14));
            }
        }
    }
    v16 = (struct s_140f1b3b0_34 *)sub_144d9f7c0(v2);
    if (v16 == NULL) {
        return __regs(  (uint64_t)v16,   xmm0);
    }
    v17 = (struct s_143c962e0_0 *)v16->f0x1db8_64;
    if (v17 == NULL) {
        return __regs(  (uint64_t)v16,   xmm0);
    }
    v18 = a1->f0xd4_f32;
    v19 = !(v18 > 0.5f);
    if (__builtin_expect(!!((v15 | v19) != 0), 0)) {
        v16 = (struct s_140f1b3b0_34 *)(((uint64_t)v16 & 0xffffffffffffff00) | v19);
        xmm0 = (uint128_t)as_u32(v18);
        return __regs(  (uint64_t)v16,   xmm0);
    }
    return __tailcall(sub_143c962e0(v17));
}

int8_t sub_140f1b5d0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((uint8_t)sub_140f1b610(a1) == 0), 1)) {
        v1 = sub_144ef6280(a1);
        if (v1 != 0) {
            v2 = 1;
            if ((*(uint8_t *)(v1 + 120) & 0x10) != 0 || (*(uint8_t *)(v1 + 260) & 0x10) != 0) {
                return v2;
            }
        }
    }
    return 0;
}

int8_t sub_140f1b610(uint32_t a1)
{
    struct s_140f1b610_32 *v1;
    uint8_t v2;

    v1 = (struct s_140f1b610_32 *)sub_144ef6280(a1);
    if (v1 != NULL) {
        v2 = 1;
        if ((int32_t)v1->f0x80_32 < 0 || (int32_t)v1->f0x10c_32 < 0) {
            return v2;
        }
    }
    return 0;
}

void sub_140f1b640(struct class_146517f10 *a1, struct s_140f1b640_1 *a2)
{
    uint8_t v1;
    struct s_140f1b640_32 *v2;
    bool v3;
    uint32_t v4, v8, v11;
    struct s_140f1b640_36 *v5;
    uint64_t v6, v13;
    struct s_140f1b640_33 *v7;
    struct s_140f1b640_34 *v9;
    struct s_145224ba0_1 *v10;
    struct s_140f1b640_35 *v12;
    uint8_t local_58[64];

    sub_140931680(a1);
    if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(a2->f0x9c_32)))))), 0xa3cf8b14) == 0) {
        if (a1->f0x1d8_64 == 0) {
            if ((uint8_t)sub_140632350(((void *)(a1->f0x188_64)), a1->f0x358_32) == 0) {
                if ((uint8_t)sub_140299090(((void *)(a1->f0x1b0_64))) == 0) {
                    if ((uint8_t)sub_140bd1690(a1, a2) == 0) {
                        v1 = a1->f0x557_8;
                        if ((v1 & 8) != 0) {
                            if ((uint8_t)sub_1438cb820(a1->f0x308_32, v1) == 0) {
                                a1->f0x557_8 = v1 & 0xf7;
                            }
                        }
                        if (__builtin_expect(!!((uint8_t)sub_142063080(a1) != 0), 0)) {
                            return;
                        }
                        v2 = (struct s_140f1b640_32 *)sub_144fa1860(a2->f0x9c_32);
                        v3 = v2 == NULL;
                        if (!v3 && (v2->f0xe49_8 & 8) != 0) {
                            return;
                        }
                        v4 = (uint32_t)sub_140bc0b90(a1, a2);
                        if (__builtin_expect(!!(v4 != 1), 0)) {
                            if ((uint8_t)sub_145ef4b00(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd0_32) != 0) {
                                v5 = (struct s_140f1b640_36 *)sub_144f68b80(a2->f0x9c_32);
                                if (v5 != NULL) {
                                    if ((v5->f0x12_8 & 2) != 0) {
                                        v6 = 31;
                                        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v6); return;
                                    }
                                    if ((uint8_t)sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x328adb2a) != 0) {
                                        v6 = 31;
                                        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v6); return;
                                    }
                                }
                            }
                            if (v4 != (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) {
                                v6 = v4;
                                sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v6); return;
                            }
                        } else {
                            if ((uint8_t)sub_142026c30(a2) != 0) {
                                v6 = 5;
                                sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v6); return;
                            }
                            v7 = (struct s_140f1b640_33 *)sub_144f68b80(a2->f0x9c_32);
                            if (v7 != NULL) {
                                if (((uint32_t)v7->f0x11_16 & 0x240) != 0) {
                                    v6 = 31;
                                    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v6); return;
                                }
                                if ((uint8_t)sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x328adb2a) != 0) {
                                    v6 = 31;
                                    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v6); return;
                                }
                            }
                            if (!v3) {
                                sub_140916bc0(((struct s_140916bc0_0 *)(v2)));
                            }
                            if ((uint8_t)sub_140f1bfe0(a1, a2) != 0) {
                                return;
                            }
                            v8 = a2->f0x9c_32;
                            v9 = (struct s_140f1b640_34 *)sub_144da6540(v8);
                            if (v9 != NULL && v9->f0x3164_8 == 1) {
                                v6 = 32;
                                sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v6); return;
                            }
                            v10 = (struct s_145224ba0_1 *)a1->f0x328_64;
                            if (v10 == NULL) {
                                v11 = v8;
                            } else {
                                sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), v10);
                                sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x4c0f8a00, ((struct s_1404e9720_34 *)(local_58)));
                                v12 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
                                if (__builtin_expect(!!((uint8_t)sub_14014c9a0(v12->f0xe94_32, ((void *)(v12->f0xe98_64)), 0x4c0f8a00) != 0), 1)) {
                                    v13 = 35;
                                    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v13);
                                    return;
                                }
                                v11 = a2->f0x9c_32;
                            }
                            if ((uint8_t)sub_1438cafe0(v11) != 0) {
                                v13 = 36;
                                sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v13);
                                return;
                            }
                            sub_140b9a750(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                        }
                        return;
                    }
                    v6 = 11;
                } else {
                    v6 = 18;
                }
            } else {
                v6 = 2;
            }
        } else {
            v6 = 23;
        }
    } else {
        v6 = 21;
    }
    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v6); return;
}

void sub_140f1b8f0(struct class_146517f10 *a1, struct s_140f1b8f0_1 *a2)
{
    struct s_140f1b8f0_32 *v1;
    uint8_t v2, v3;
    struct s_140f1b8f0_33 *v4;
    struct s_14048d2f0_0 *v5;
    struct s_140f1b8f0_34 *v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140f1b8f0_32 *)sub_144ef6280(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x11_8 = v1->f0x11_8 & 0xdf;
    }
    v2 = a1->f0x554_8;
    if (__builtin_expect(!!((v2 & 0x40) != 0), 0)) {
        a1->f0x554_8 = v2 & 0xbf;
        if (a1->f0x5c0_64 != 0) {
            sub_143c7f120(((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 1376)), -4.0f);
        }
    }
    v3 = a1->f0x555_8;
    if (__builtin_expect(!!((v3 & 0x10) != 0), 0)) {
        a1->f0x555_8 = v3 & 0xef;
        sub_143c7f120(((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 1376)), -8.0f);
    }
    sub_140f1baa0(a1, a2);
    sub_140f1ba10(((struct class_1462e6510 *)(a1->f0x10_64)));
    sub_140f1ba50(a1);
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x140000), 1)) {
        sub_140da6160(a1);
        sub_144ecf9b0(); return;
    }
    v4 = (struct s_140f1b8f0_33 *)sub_144da6540(a2->f0x9c_32);
    if (v4 == NULL) {
        sub_140da6160(a1);
        sub_144ecf9b0(); return;
    }
    v5 = (struct s_14048d2f0_0 *)v4->f0x10a8_64;
    if (v5 != NULL) {
        if ((uint8_t)sub_14048d2f0(v5) != 0) {
            v6 = (struct s_140f1b8f0_34 *)sub_144edcc30(a2, 0);
            if (v6 != NULL && *(int8_t *)(v6->f0x10_64 + 842) <= -1) {
                sub_144ecf9b0(); return;
            }
        }
    }
    sub_140da6160(a1);
    sub_144ecf9b0(); return;
}

void sub_140f1ba10(struct s_140f1ba10_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x54159f0); return;
        }
    }
    return;
}

void sub_140f1ba50(struct class_146517f10 *a1)
{
    uint8_t v1, v3;
    uint16_t v2;
    uint8_t local_c[4];

    v1 = a1->f0x6b0_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = a1->f0x6b2_16;
        v3 = a1->f0x6b1_8;
        *(uint8_t *)local_c = v1;
        *(uint8_t *)&local_c[1] = v3;
        *(uint16_u *)&local_c[2] = v2;
        sub_1406ccf10(((struct s_1400bdeb0_32 *)(local_c)));
        a1->f0x6b0_32 = 0;
    }
    return;
}

void sub_140f1baa0(struct class_146517f10 *a1, struct s_140f1baa0_1 *a2)
{
    struct s_1452dfd90_0 *v1;

    if (__builtin_expect(!!(a1->f0x318_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x318_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 792);
        }
        a1->f0x318_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x320_32 = 0;
    sub_140931e60(a2->f0x9c_32);
    sub_14541a710(a2->f0x9c_32, ((char *)((void *)a1)) + 1540, 0); return;
}

void sub_140f1bb30(struct class_146517f10 *a1, struct s_140f1bb30_1 *a2)
{
    struct s_140f1bb30_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13, v15;
    bool v6;
    uint32_t v7, v11, v17;
    void *v9, *v10;
    struct s_140f1bb30_33 *v12;
    struct s_140d30350_0 *v14;
    struct s_140f1bc90_0 *v16;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146518340 *)((struct class_146518340 *)v10))->ctor();
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            sub_140931e60(a2->f0x9c_32);
            v11 = a2->f0x9c_32;
            v12 = (struct s_140f1bb30_33 *)sub_144fa1860(v11);
            v13 = sub_144ef6280(v11) + 17;
            *(uint8_t *)v13 = *(uint8_t *)v13 | 0x20;
            if ((v12->f0xe40_8 & 8) == 0) {
                if ((uint8_t)sub_144ead890(a2) == 0) {
                    if ((uint8_t)sub_144edcba0(a2) == 0) {
                        v14 = (struct s_140d30350_0 *)sub_1450ab0f0(a2->f0x9c_32);
                        if (__builtin_expect(!!(v14 != NULL), 0)) {
                            if ((uint8_t)sub_14147c7e0(v14) != 0) {
                                v15 = ((uint64_t)(sub_14074f4f0(a2->f0x9c_32)));
                                if (v15 != 0) {
                                    sub_140424c90(((void *)(v15)));
                                }
                            }
                        }
                    }
                }
            }
            v16 = (struct s_140f1bc90_0 *)sub_140a33620(a2, 1);
            if (v16 != NULL) {
                v17 = (int32_t)a1->f0xd0_32 >> 25;
                if (v17 != 3 && v17 != 5) {
                    sub_140f1bc90(v16);
                }
            }
            sub_140f1bd30(a1); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_140f1bc90(struct s_140f1bc90_0 *a1)
{
    a1->f0x3880_8 = 0;
    return;
}

struct class_146518340 *class_146518340::ctor()
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146518340_vtbl *)((void *)&g_146518340));
    this->f0x100_8 = (this->f0x100_8 & 0xfc) + 1;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 264)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x13;
    if ((*(uint8_t *)&g_14a955012 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955010, 0x80000);
    }
    if ((*(uint8_t *)&g_14a955092 & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955090, 0x80000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}

int8_t sub_140f1bd30(struct class_146517f10 *a1)
{
    struct s_140f1bd30_33 *v1;
    struct s_140f1bd30_34 *v2;
    uint64_t v3, v5, v7;
    uint32_t v4, v8, v9;
    struct s_140f1bd30_35 *v6;
    uint8_t local_1c[4];

    v1 = (struct s_140f1bd30_33 *)sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = (struct s_140f1bd30_34 *)sub_144eb7510(((struct class_146628a10 *)(v1->f0x650_64)), 347);
    if (v2 == NULL) {
        v2 = (struct s_140f1bd30_34 *)sub_144eb7520(((void *)(v1->f0x658_64)), 347, 1);
        if (v2 == NULL) {
            return 0;
        }
    }
    v3 = ((uint64_t)(sub_141927050(v2, 0)));
    v4 = a1->f0x6b4_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = v6->f0x30_32;
            v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v7 = (((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
        }
    } else {
        v7 = 0;
    }
    if (v3 != v7 || (v2->f0xc0_8 & 4) != 0) {
        return 0;
    }
    ((int32_t (*)(FD_ANYARGS))sub_140481d80)(v2, 1, 0, local_1c);
    a1->f0x6b4_32 = 0x1ffff;
    return 1;
}

void sub_140f1be40(struct class_146517f10 *a1, struct s_140f1be40_1 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;
    uint32_t v4;
    struct s_140916bc0_0 *v5;

    if (__builtin_expect(!!((uint8_t)sub_140632350(((void *)(a1->f0x188_64)), a1->f0x358_32) != 0), 0)) {
        v1 = 2;
    } else {
        v2 = (uint8_t)sub_140bc27c0(((struct s_140632300_0 *)(a1)), a2);
        if (__builtin_expect(!!(v2 == 255), 1)) {
            v3 = a2->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_140a39500(v3) != 0), 0)) {
                if ((uint8_t)sub_145269790(v3) == 0) {
                    if ((uint8_t)sub_1451540e0(v3, 1) == 0) {
                        v1 = 1;
                        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v1); return;
                    }
                }
            }
            if (__builtin_expect(!!((a1->f0xca_8 & 1) != 0 || a1->f0x68_32 == 0 || a1->f0x20_64 == 0), 0)) {
                v4 = a1->f0x394_32;
                if (v4 > -1) {
                    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), (uint32_t)v4);
                    a1->f0x394_32 = 0xffffffff;
                } else {
                    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), 1);
                }
            } else if ((uint8_t)sub_1404f5760(v3) == 0) {
                if ((uint8_t)sub_140f1bf60(a2, __noarg, __noarg) != 0) {
                    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), 1);
                }
            }
            v5 = (struct s_140916bc0_0 *)sub_144fa1860(a2->f0x9c_32);
            if (v5 != NULL) {
                sub_140916bc0(v5);
            }
            sub_140f1bfe0(a1, a2); return;
        }
        v1 = v2;
    }
    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v1); return;
}

int8_t sub_140f1bf60(struct s_140bc13f0_1 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1;
    uint8_t local_59;
    uint8_t local_58[56];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        *(uint128_u *)&local_58[14] = 0;
        *(uint128_t *)local_58 = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            a3 = __clobbered_r8;
        }
        *(uint64_u *)&local_58[32] = 0;
        *(uint32_u *)&local_58[40] = 0xbf800000;
        *(uint64_u *)&local_58[48] = 0;
        sub_140bc13f0(&local_59, a1, (a3 & 0xffffffffffffff00) | 5, 0, ((uint64_t)(local_58)));
        v1 = local_59;
    }
    return v1;
}

int32_t sub_140f1bfe0(struct class_146517f10 *a1, struct s_140f1bfe0_1 *a2)
{
    struct s_140f1bfe0_33 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint32_t local_28;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_140f1bfe0_33 *)sub_140f1c100(((char *)((void *)a1)) + 688);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14522d010(a2) != 0) {
        return 0;
    }
    v2 = a1->f0xd0_32 & 0x1fc0000;
    if (v2 != 0x140000) {
        if ((uint8_t)sub_141ff6770(a2) == 0) {
            if (v2 == 0xc0000) {
                v3 = v2;
            } else {
                v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                if ((uint8_t)sub_1450aa1a0(a2->f0x9c_32, 1) == 0) {
                    sub_14106b6a0(((char *)((void *)a1)) + 680, ((struct s_1400016d0_33 *)(v1)));
                    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), 33);
                    return v3;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = VCALL(v1, 1)(v1);
            local_28 = 0x4000;
            sub_1430aa350(a2, ((struct s_1400016d0_33 *)(v1)), v4, 17, local_28);
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = VCALL(v1, 1)(v1);
    local_28 = 4;
    v3 = v2;
    sub_1430aa350(a2, ((struct s_1400016d0_33 *)(v1)), v4, 17, local_28);
    return (v3 & 0xffffffffffffff00) | 1;
}

void *sub_140f1c100(void *a1)
{
    struct s_140f1c100_32 *v1;
    uint32_t v2, v4, v5, v6, v14;
    struct s_140f1c100_33 *v3;
    void *v7, *v9;
    uint64_t v8, v13;
    struct s_140f1c100_34 *v10;
    uint8_t v11;
    struct s_140f1c100_35 *v12;

    v1 = ((struct s_140f1c100_32 *)(*(ptr_u *)&g_14a951b70));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = *(uint32_u *)&g_14a951b2c;
    if (v2 == 0x1ffff) {
        return NULL;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return NULL;
    }
    v6 = v2 & 0xfffe0000;
    if ((v5 & 0x7fe0000) != v6) {
        return NULL;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return NULL;
    }
    v8 = v4 * v3->f0x8_32;
    v9 = ((char *)(v7)) + v8;
    v10 = (struct s_140f1c100_34 *)VCALL(v1, 1)(v1, v8, v3, v6);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v12 = (struct s_140f1c100_35 *)sub_144fbbe70(v10->f0x9c_32);
        if (v12 == NULL) {
            v11 = 0;
        } else {
            v11 = (*(uint8_t *)(v12->f0x40_64 + 57) & 2) >> 1;
        }
    }
    v13 = sub_141717190(((struct s_1400016d0_33 *)(v9)), ((struct s_140057c80_38 *)(v1)));
    if (v11 == 0 && (uint8_t)v13 != 0) {
        if ((uint8_t)sub_1430ba140(((struct s_1400016d0_33 *)(v9)), v1) != 0) {
            v14 = 9;
            *(uint32_u *)a1 = *(uint32_u *)a1 | v14;
            return (void *)v1;
        }
    }
    if ((uint8_t)sub_140fed440(((struct s_140fed470_0 *)(v1))) != 0) {
        if ((uint8_t)sub_1430ba3d0(((struct s_1400016d0_33 *)(v9)), v1, (uint8_t)v13, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0) {
            v14 = 17;
            *(uint32_u *)a1 = *(uint32_u *)a1 | v14;
            return (void *)v1;
        }
    }
    return NULL;
}

void sub_140f1c220(struct class_146517f10 *a1, struct s_140f1c220_1 *a2)
{
    struct s_140f1c220_32 *v1;
    uint8_t v2;
    struct s_140f1c220_33 *v3;
    uint64_t v4, v5, v6, v7, v10, v14, v15;
    bool v8;
    uint32_t v9, v13, v17, v18;
    void *v11, *v12, *v19;
    struct s_140f1c220_34 *v16;

    sub_142042140(((char *)((void *)a1)) + 400, ((struct class_1463ca1c0 *)(a1)));
    sub_14040c570(a2);
    if ((uint8_t)sub_140632350(((void *)(a1->f0x188_64)), a1->f0x358_32) != 0) {
        return;
    }
    v1 = (struct s_140f1c220_32 *)sub_144eda700(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0xf28_8;
    if ((v2 & 8) == 0) {
        return;
    }
    if ((uint8_t)sub_145d948f0((uint8_t)v1->f0x6f4_32, v2, a2) == 0) {
        return;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            v11 = (void *)v3->f0x0_64;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            v13 = v1->f0xf18_32;
            v14 = (uint64_t)v13 & 0x1ffff;
            if (v14 == 0x1ffff) {
                v15 = 0;
            } else {
                v16 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                if (v16 != NULL) {
                    v17 = v16->f0x30_32;
                    v18 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
                    v15 = (((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v14 + v16->f0x0_64 : 0;
                } else {
                    v15 = 0;
                }
            }
            ((struct class_146660100 *)((struct class_146660100 *)v12))->ctor_2(((void *)(v15)));
            v19 = ((char *)(v12)) + 309;
            *(uint8_t *)v19 = *(uint8_t *)v19 | 0x40;
            sub_145d985d0(((struct s_140632300_0 *)(a1)), ((struct class_1463ca1c0 *)(v12))); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_140f1c3b0(struct class_146517f10 *a1, struct s_140f1c3b0_1 *a2)
{
    struct s_140f1c3b0_32 *v1;
    uint64_t v2, v4, v8, v19;
    uint8_t v3;
    uint32_t v5, v7, v13, v16;
    struct s_140f1c3b0_33 *v6;
    struct s_140f1c3b0_34 *v9;
    void *v10, *v17;
    struct s_140f1c3b0_35 *v11;
    struct s_140f1c3b0_38 *v12;
    struct s_140f1c3b0_36 *v14;
    struct s_140f1c3b0_37 *v15;
    struct s_140bc18f0_2 *v18;

    v1 = (struct s_140f1c3b0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    v2 = sub_144f14c70(v1->f0x14_32, 1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v3 = 64;
    } else {
        v4 = ((int8_t (*)(FD_ANYARGS))sub_14526a040)(v1->f0x8_64, 1);
        v3 = (uint8_t)v4 << 6;
    }
    a1->f0x557_8 = (a1->f0x557_8 & 0xbf) | v3;
    v5 = a2->f0x9c_32;
    v6 = (struct s_140f1c3b0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144fa1860)(v5, 1);
    if (__builtin_expect(!!(v6 == NULL || (v6->f0xe48_8 & 2) == 0), 1)) {
        v7 = v5;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1436d2b20(((struct class_1466e16d8 *)(((char *)((void *)a1)) + 400)), 0x328adb2a) != 0), 0)) {
            v8 = 31;
            sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v8); return;
        }
        v7 = a2->f0x9c_32;
    }
    v9 = (struct s_140f1c3b0_34 *)sub_144f68b80(v7);
    if (__builtin_expect(!!(v9 != NULL && (v9->f0x11_8 & 0x40) != 0), 0)) {
        v8 = 31;
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v8); return;
    }
    if ((uint8_t)sub_140632350(((void *)(a1->f0x188_64)), a1->f0x358_32) != 0) {
        v8 = 2;
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v8); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140299090(((void *)(a1->f0x1b0_64))) != 0), 0)) {
        v8 = 18;
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v8); return;
    }
    v10 = (void *)sub_144f3a1d0(v7);
    if (v10 != NULL) {
        v11 = (struct s_140f1c3b0_35 *)sub_144f3a0a0(v10);
        if (v11 != NULL) {
            v12 = (struct s_140f1c3b0_38 *)v11->f0x28_64;
            if (v12 != NULL && v12->f0x4_32 != 1) {
                v8 = 5;
                sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v8); return;
            }
        }
    }
    v13 = a2->f0x9c_32;
    v14 = (struct s_140f1c3b0_36 *)sub_144da6540(v13);
    if (__builtin_expect(!!(v14 == NULL), 0)) {
        v15 = NULL;
    } else {
        v15 = (struct s_140f1c3b0_37 *)v14->f0x1080_64;
    }
    if (__builtin_expect(!!((a1->f0x554_8 & 4) != 0), 0)) {
        v15->f0x100_8 = v15->f0x100_8 | 2;
        v16 = a2->f0x9c_32;
    } else {
        v16 = v13;
    }
    v17 = (void *)sub_144f3a1d0(v16);
    v18 = (struct s_140bc18f0_2 *)sub_144fa1860(v16);
    v19 = sub_140bc18f0(v17, a2, v18);
    v8 = ((uint64_t)(uint8_t)sub_140bc1ed0(a2, (uint8_t)v19) << 2) + 1;
    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v8); return;
}

uint64_t sub_140f1c560(struct s_140f1c560_0 *a1, uint32_t a2)
{
    if (a2 == 2 || a2 == 26) {
        a1->f0xc4_8 = a1->f0xc4_8 | 0x80;
        return sub_14546c910(a1, a2);
    }
    return sub_14546c910(a1, a2);
}

void sub_140f1c580(struct class_146517f10 *a1, struct s_140f1c580_1 *a2)
{
    struct s_140916bc0_0 *v1;
    int32_t v2, v5, v7;
    struct s_140f1c580_33 *v3;
    uint64_t v4, v6, v8, v9, v12, v13, v15, v17, v18, v19;
    struct s_140f1c580_34 *v10;
    struct s_140f1c580_35 *v11;
    uint8_t v14;
    float v16;
    uint8_t local_158[47];
    uint8_t local_129;
    uint8_t local_128[56];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1450a1490(((struct s_14002fc40_0 *)(sub_144d9f7c0(a2->f0x9c_32))), 1);
    v1 = (struct s_140916bc0_0 *)sub_144fa1860(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_140916bc0(v1);
    }
    v2 = a1->f0x68_32;
    if (v2 < 1) {
        v3 = NULL;
    } else {
        v4 = (int64_t)v2 + 1;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 16);
            if (v6 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v5 << 3) + 48) = v6;
                v5 = v5 + 1;
            }
            v4 = v4 - 1;
        } while (v4 > 1);
        if (v5 == 0) {
            v3 = NULL;
        } else {
            for (;;) {
                v3 = ((struct class_146660100 *)(*(ptr_u *)(local_158 + ((int64_t)v5 << 3) + 40)));
                if ((v3->f0xd0_32 & 0x7ff) == 137) break;
                v7 = v3->f0x68_32;
                v5 = v5 - 1;
                if (v7 < 1) goto continue_b15;
                v8 = (int64_t)v7 + 1;
                do {
                    v9 = *(uint64_u *)(((char *)((void *)v3)) + (v8 << 3) + 16);
                    if (v9 != 0) {
                        *(uint64_u *)(local_158 + ((int64_t)v5 << 3) + 48) = v9;
                        v5 = v5 + 1;
                    }
                    v8 = v8 - 1;
                } while (v8 > 1);
            continue_b15:
                if (v5 == 0) {
                    v3 = NULL;
                    break;
                }
            }
        }
    }
    v10 = (struct s_140f1c580_34 *)sub_144da6540(a2->f0x9c_32);
    if (v10 == NULL) {
        v11 = NULL;
    } else {
        v11 = (struct s_140f1c580_35 *)v10->f0x10e8_64;
    }
    if (v3 == NULL) {
        v12 = 1;
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v12);
    } else if ((a1->f0xca_8 & 1) != 0) {
        v13 = 1;
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v13);
    } else if ((uint8_t)sub_140632350(((void *)(a1->f0x188_64)), a1->f0x358_32) == 0) {
        if (v11 == NULL || v11->f0x26_8 != 1) {
            if ((uint8_t)sub_1413c4920(v3, 0, 1, 1) == 0) {
                v14 = (uint8_t)sub_140bc27c0(((struct s_140632300_0 *)(a1)), a2);
                if (v14 != 255) {
                    v15 = v14;
                    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v15);
                    sub_144ecf9b0();
                    return;
                }
                v16 = v3->f0xd8_f32;
                if (v16 != 0.0f) {
                    if (__builtin_expect(!!((uint8_t)sub_14469cc40(v3->f0xd0_32) == 0), 1)) {
                        if (__builtin_expect(!!((uint8_t)sub_141352e10(((struct s_140632300_0 *)(a1)), a2, 0) != 0), 1)) {
                            v17 = 1;
                            sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v17);
                            sub_144ecf9b0();
                            return;
                        }
                        if (__builtin_expect(!!(v3->f0x1f0_8 == 0), 1)) {
                            if ((uint8_t)sub_140f1bfe0(a1, a2) != 0) {
                                sub_144ecf9b0();
                                return;
                            }
                        }
                    }
                }
                *(uint128_u *)&local_128[14] = 0;
                *(uint128_t *)local_128 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint64_u *)&local_128[32] = 0;
                *(uint32_u *)&local_128[40] = 0xbf800000;
                *(uint64_u *)&local_128[48] = 0;
                sub_140bc13f0(&local_129, a2, (__clobbered_r8 & 0xffffffffffffff00) | 3, 0, ((uint64_t)(local_128)));
                if (local_129 == 1) {
                    v18 = 1;
                    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v18);
                    sub_144ecf9b0();
                    return;
                }
            }
            sub_140931680(a1);
        } else {
            v19 = 3;
            sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v19);
        }
    } else {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    sub_144ecf9b0();
    return;
}
