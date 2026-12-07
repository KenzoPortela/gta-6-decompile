#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14012ac40.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/vfx/vfx_140196530.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/stats/stats_140353450.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/network/network_140549cc0.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/peds/peds_1407c89b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/peds/peds_140ba3fa0.h"
#include "americas/src/sub_story/game/task/ai_140bdfc70.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/audio/audio_140e9fd60.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/peds/peds_141041f30.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fcf00.h"
#include "americas/src/sub_story/game/task/ai_1416b2240.h"
#include "americas/src/sub_story/game/task/ai_141742120.h"
#include "americas/src/sub_story/game/vfx/vfx_141f81e50.h"
#include "americas/src/sub_story/game/task/ai_142028d50.h"
#include "americas/src/sub_story/game/physics/physics_1420afb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1420afc50.h"
#include "americas/src/sub_story/game/physics/physics_1420afd10.h"
#include "americas/src/sub_story/game/physics/physics_1420afd60.h"
#include "americas/src/sub_story/game/physics/physics_1420afdf0.h"
#include "americas/src/sub_story/game/physics/physics_1420afe70.h"
#include "americas/src/sub_story/game/task/ai_142365da0.h"
#include "americas/src/sub_story/game/vfx/vfx_14250a140.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/network/network_14255a7a0.h"
#include "americas/src/sub_story/game/task/ai_142cfd4f0.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/renderer/renderer_1440f5170.h"
#include "americas/src/sub_story/game/camera/camera_1440f5a20.h"
#include "americas/src/sub_story/game/camera/camera_1440f6820.h"
#include "americas/src/sub_story/game/camera/camera_1440f68e0.h"
#include "americas/src/sub_story/game/camera/camera_1440f69e0.h"
#include "americas/src/sub_story/game/camera/camera_1440f6bf0.h"
#include "americas/src/sub_story/game/camera/camera_1440f6c00.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e737f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa530.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3e740.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451ac320.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451ee010.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/camera/camera_14527b410.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/task/ai_145430d40.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/system/system_1454e8500.h"
#include "americas/src/sub_story/game/system/system_1454e85f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1459df040.h"
#include "americas/src/sub_story/game/peds/peds_145de66c0.h"

void sub_141039a20(struct s_141039a20_0 *a1)
{
    struct s_141039a20_32 *v1;
    struct s_141039a20_33 *v2;
    struct s_141039a20_34 *v3;
    uint32_t v4;
    struct s_141039a20_35 *v5;
    void *v6;
    uint8_t v7, v8;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = (struct s_141039a20_32 *)a1->f0x8_64;
    v2 = (struct s_141039a20_33 *)sub_144da6540(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = NULL;
    } else {
        v3 = (struct s_141039a20_34 *)v2->f0x10d0_64;
    }
    v4 = v3->f0x18_32;
    sub_144f3e760(v1, 0);
    local_2a = 0;
    local_29 = 0;
    v5 = (struct s_141039a20_35 *)sub_144da6540(v1->f0x9c_32);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (void *)v5->f0x10c0_64;
    }
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v6)) + 4736) != 1 || *(uint8_t *)(((char *)(v6)) + 4737) == 1), 0)) {
        if ((uint8_t)sub_141039b80(v1) != 0) {
            sub_141041590(a1, 1);
            sub_14103fa80(a1);
            a1->f0x4d1_8 = a1->f0x4d1_8 & 0xfe;
        }
    }
    if (a1->f0x1699_8 != 1) {
        v7 = 0;
        v8 = 0;
    } else {
        sub_141039cf0(a1, v4, &local_29, &local_2a, a1->f0x4c8_8);
        v7 = local_29;
        v8 = local_2a;
    }
    sub_14103a250(a1);
    sub_1454e8500(((struct s_14103a6b0_0 *)(a1)));
    sub_141039c30(a1);
    sub_141039bb0(a1, v8 & 1, v7 & 1);
    sub_141039b90(((struct s_141039b90_0 *)(a1)));
    if ((v3->f0x10_8 & 4) != 0) {
        sub_14103a060(a1, (v3->f0x18_32 == 5) | (v3->f0x14_32 != 5), 0);
    }
    sub_141039bf0(a1); return;
}

int32_t sub_141039b80(struct s_1454e85f0_0 *a1)
{
    return sub_1454e85f0(a1, 1);
}

void sub_141039b90(struct s_141039b90_0 *a1)
{
    uint8_t v1;

    v1 = atomic_xchg8((uint64_t)&a1->f0x169a_8, 0);
    if ((v1 & 1) != 0) {
        sub_14103ad10(((struct s_14012ac40_0 *)(a1))); return;
    }
    return;
}

void sub_141039bb0(struct s_14103ad10_0 *a1, uint8_t a2, uint64_t a3)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_141041590(a1, 1);
        sub_14103fa80(a1);
        a3 = (uint32_t)a3;
    }
    if (__builtin_expect(!!((uint8_t)a3 != 0), 0)) {
        sub_14103ad10(a1); return;
    }
    return;
}

void sub_141039bf0(struct s_141039bf0_0 *a1)
{
    struct s_141039bf0_32 *v1;

    v1 = (struct s_141039bf0_32 *)a1->f0x4e0_64;
    if (__builtin_expect(!!(v1 != NULL && v1->f0x30_8 != 3), 0)) {
        if ((uint8_t)sub_140dd58e0(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64))) != 0) {
            a1->f0x1694_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}

void sub_141039c30(struct s_141039c30_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_141039c30_32 *v3;
    uint8_t local_40[12];
    uint8_t local_30[32];

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = ((uint64_t)(sub_1452cd380(((struct s_1400016d0_33 *)(a1->f0x4e0_64)))));
    if (v2 != 0) {
        *(uint64_u *)local_40 = v2;
        *(ptr_u *)local_30 = local_40;
        *(ptr_u *)&local_30[8] = (void *)sub_14352bb10;
        *(uint32_u *)&local_40[8] = v1;
        *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    }
    v3 = (struct s_141039c30_32 *)a1->f0xf80_64;
    if (v3 != NULL && v3->f0x30_8 == 3) {
        *(ptr_u *)local_40 = v3;
        *(ptr_u *)local_30 = local_40;
        *(ptr_u *)&local_30[8] = (void *)sub_14352bb10;
        *(uint32_u *)&local_40[8] = v1;
        *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    }
    return;
}

void sub_141039cf0(struct s_141039cf0_0 *a1, uint32_t a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    if (__builtin_expect(!!(a2 != 5), 0)) {
        if (a2 > 7) {
            return;
        }
        switch ((uint64_t)a2) {
        case 0:
            if ((uint8_t)sub_14501bbd0(a1->f0x1b0_32, a1->f0x200_8) != 0 || (v1 & 1) != 0) {
                return;
            }
            a1->f0x15fa_8 = a1->f0x15fa_8 | 1;
            return;
        case 1: case 3: case 4: case 5:
            return;
        case 2:
            sub_1440f5170(((struct s_1440f5170_0 *)(a1)), ((struct s_14352bbf0_1 *)(((char *)((void *)a1)) + 16))); return;
        case 6:
            if (__builtin_expect(!!(a1->f0x130_32 != 16), 1)) {
                return;
            }
            a1->f0x15fa_8 = a1->f0x15fa_8 | 1;
            return;
        case 7:
            break;
        default:
            __unreachable();
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)(((char *)(sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156)))) + 4304) + 20) != a2), 0)) {
        *(uint8_t *)a3 = 1;
        *(uint8_t *)a4 = 1;
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(a1->f0x2d0_32, a1->f0x320_8) != 0), 0)) {
        *(uint8_t *)a3 = 1;
    }
    return;
}

void *sub_141039db0(struct s_141039db0_0 *a1)
{
    struct s_141039db0_32 *v1, *v4;
    uint8_t v2;
    struct s_14103ade0_1 *v3;
    struct s_141039db0_33 *v5;
    struct s_141039db0_34 *v6;

    v1 = (struct s_141039db0_32 *)a1->f0x4e0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x30_8;
        if (__builtin_expect(!!(v2 == 2), 0)) {
            v3 = (struct s_14103ade0_1 *)sub_144eb3750(v1->f0x9c_32);
        } else if (v2 == 3) {
            v4 = (struct s_141039db0_32 *)sub_144dd7510(v1->f0x9c_32);
            if (v4 != NULL) {
                v3 = (struct s_14103ade0_1 *)sub_144eb3750(v4->f0x9c_32);
            } else {
                v3 = NULL;
            }
        } else {
            v3 = NULL;
        }
        if ((uint8_t)sub_14103ade0(((struct class_1462e6510 *)(a1->f0x8_64)), v3) != 0) {
            return (void *)v3;
        }
    }
    v5 = (struct s_141039db0_33 *)a1->f0xf80_64;
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return NULL;
    }
    if (v5->f0x30_8 != 3) {
        v3 = NULL;
    } else {
        v6 = (struct s_141039db0_34 *)sub_144dd7510(v5->f0x9c_32);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v3 = (struct s_14103ade0_1 *)sub_144eb3750(v6->f0x9c_32);
        } else {
            v3 = NULL;
        }
    }
    if ((uint8_t)sub_14103ade0(((struct class_1462e6510 *)(a1->f0x8_64)), v3) != 0) {
        return (void *)v3;
    }
    return NULL;
}

int32_t sub_141039e80(uint32_t a1, uint8_t a2)
{
    struct s_141039e80_32 *v1;
    uint32_t v2;
    void *v3;

    if (__builtin_expect(!!((uint8_t)sub_144f474e0(a1, 0) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_141039e80_32 *)sub_144eda700(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xfaa0_32;
    if ((uint8_t)sub_1409c7c50(v1, (uint32_t)v2) == 0) {
        return 0;
    }
    v3 = *(ptr_u *)(((char *)((void *)v1)) + (int64_t)v2 * 1744 + 0xfed8);
    if (v3 != NULL && *(int8_t *)(((char *)(v3)) + 182) > -1 && (a2 == 0 || (*(uint8_t *)(((char *)(v3)) + 129) & 2) == 0)) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int8_t sub_141039f00(struct s_141039f00_0 *a1)
{
    struct s_141039f00_33 *v1;
    uint32_t v2, v3, v6;
    struct s_141039f00_37 *v4;
    uint64_t v5, v8;
    struct s_141039f00_40 *v7;
    uint128_t v9, v10;
    struct s_1450bc1b0_1 *v11;
    uint8_t local_38[12];
    uint128_t local_28;

    if (a1->f0xf80_64 != 0) {
        return 0;
    }
    v1 = (struct s_141039f00_33 *)a1->f0x8_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)(((char *)(sub_144da6540(v2))) + 4304) + 24) - 4 <= 0xfffffffc), 1)) {
        return 0;
    }
    v3 = *(uint32_u *)(((char *)(sub_144efb270(v2))) + 316);
    v4 = (struct s_141039f00_37 *)sub_144efb2c0(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = sub_140083270(v4->f0x18c_32);
    v6 = v4->f0x184_32;
    if ((uint8_t)v5 == 0) {
        v7 = (struct s_141039f00_40 *)sub_1408e7d50(v6);
        if (v7 == NULL) {
            return 0;
        }
        if ((int32_t)v7->f0x204_32 <= 0) {
            return 0;
        }
    }
    v8 = sub_1408e7d50(v6);
    if (v8 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_38[8] = 0;
        *(uint64_u *)local_38 = 0;
    }
    v9 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_28 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
    v11 = (struct s_1450bc1b0_1 *)sub_143027840(v8, &local_28, 8.0f, 0, ((uint64_t)(local_38)), 1, 0);
    if (v11 != NULL) {
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 4104)), v11);
        return 1;
    }
    return 0;
}

void sub_14103a060(struct s_14103a060_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_14103a060_32 *v1;
    uint32_t v2;
    struct s_14103b600_1 *v3;
    uint64_t v4;
    struct s_14103a060_35 *v5;
    struct s_14103a060_36 *v6;
    struct s_14103a060_38 *v7;
    uint8_t v8;
    struct s_14103a060_39 *v9;
    uint8_t local_2d[5];

    if ((uint8_t)a3 != 0) {
        sub_14012ac40(a1, 1);
    }
    v1 = (struct s_14103a060_32 *)a1->f0x8_64;
    v2 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_144da6540(v1->f0x9c_32))) + 4304) + 24);
    v3 = (struct s_14103b600_1 *)sub_144f3e740(v1, 0);
    if (__builtin_expect(!!(v2 > 7), 1)) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0: case 1: case 2:
        *(uint16_u *)&local_2d[2] = 257;
        *(uint8_t *)&local_2d[4] = 0;
        *(uint8_t *)local_2d = a2;
        *(uint8_t *)&local_2d[1] = 1;
        v4 = (uint64_t)local_2d;
        sub_14103aeb0(((struct s_14098b250_0 *)(a1)), v3, ((void *)(v4)));
        break;
    case 3:
        *(uint16_u *)&local_2d[2] = 257;
        *(uint8_t *)&local_2d[4] = 0;
        *(uint8_t *)local_2d = a2;
        *(uint8_t *)&local_2d[1] = 1;
        sub_14103aeb0(((struct s_14098b250_0 *)(a1)), v3, local_2d);
        sub_14103ad10(a1);
        if ((uint8_t)a3 == 0) {
            return;
        }
        v5 = (struct s_14103a060_35 *)sub_144da6540(v1->f0x9c_32);
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v6 = NULL;
        } else {
            v6 = (struct s_14103a060_36 *)v5->f0x10c8_64;
        }
        if ((uint8_t)sub_1404f6220(((struct s_1400016d0_33 *)(v1))) == 0) {
            v6->f0x15ba_8 = 1;
        }
        sub_1407c89b0(v6, 0);
        break;
    case 4:
        if (a1->f0x4e0_64 != 0) {
            sub_141041590(a1, 1);
        }
        *(uint8_t *)local_2d = a2;
        *(uint32_u *)&local_2d[1] = 0x10001;
        sub_14103aeb0(((struct s_14098b250_0 *)(a1)), v3, local_2d);
        sub_14103ad10(a1);
        if (__builtin_expect(!!((uint8_t)a3 != 0), 0)) {
            v6 = ((struct class_146419660 *)(*(ptr_u *)(((char *)(sub_144da6540(v1->f0x9c_32))) + 4296)));
            sub_1407c89b0(v6, 0);
        }
        break;
    case 5:
        break;
    case 6:
        v7 = (struct s_14103a060_38 *)sub_144da6540(v1->f0x9c_32);
        if (!(v7 == NULL)) {
            v9 = (struct s_14103a060_39 *)v7->f0x10a8_64;
            if (v9 == NULL) {
                v8 = 0;
            } else {
                v8 = v9->f0xcb2_8 > 63;
            }
        } else {
            v8 = 0;
        }
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            if (v8 == 0) {
                if ((uint8_t)sub_14103d530(a1) == 0) break;
            }
            *(uint8_t *)&local_2d[4] = 0;
            *(uint8_t *)local_2d = a2;
            *(uint8_t *)&local_2d[1] = 1;
            *(uint8_t *)&local_2d[2] = v8;
            *(uint8_t *)&local_2d[3] = v8;
            v4 = (uint64_t)local_2d;
            sub_14103aeb0(((struct s_14098b250_0 *)(a1)), v3, ((void *)(v4)));
        }
        break;
    case 7:
        *(uint8_t *)local_2d = a2;
        *(uint32_u *)&local_2d[1] = 1;
        v4 = (uint64_t)local_2d;
        sub_14103aeb0(((struct s_14098b250_0 *)(a1)), v3, ((void *)(v4)));
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_14103a250(struct s_14103a250_0 *a1)
{
    void *v1, *v5, *v7, *v27, *v28, *v29, *v30, *v35;
    struct s_14103a250_32 *v2;
    uint8_t v3;
    struct s_140ea02b0_1 *v4;
    uint32_t v6;
    uint128_t v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    uint64_t v9, v33, v34;
    v256_t v31, v32;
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

    a1->f0xfa4_8 = 0;
    sub_1407c8450(((struct s_140005030_32 *)(&local_78)));
    v1 = ((char *)((void *)a1)) + 4016;
    *(uint128_t *)v1 = local_78;
    v2 = (struct s_14103a250_32 *)a1->f0xf80_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        a1->f0xfc0_32 = 0;
        return;
    }
    local_c8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_c8, &local_108);
    v3 = v2->f0x30_8;
    if (__builtin_expect(!!(v3 != 3), 0)) {
        if (v3 != 4) {
            a1->f0xfa4_8 = 0;
            a1->f0xfc0_32 = 0;
            return;
        }
        v4 = (struct s_140ea02b0_1 *)a1->f0x8_64;
        local_f8 = local_108;
        if ((uint8_t)sub_140ea02b0(v2, v4, &local_f8) != 0) {
            local_108 = local_f8;
        }
        v5 = (void *)sub_144d9c140(16, 16);
        *(uint128_t *)v5 = local_108;
        v6 = 1;
    } else {
        v7 = (void *)sub_144fa1020(v2->f0x9c_32);
        sub_145225c60(v7, &local_f8, 0);
        sub_145225c60(v7, &local_88, 4);
        sub_145225c60(v7, &local_98, 5);
        v8 = v_fmul32x4(v_fadd32x4(local_88, local_98), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v9 = ((uint64_t)(sub_1453aaf60(1)));
        v10 = *(uint128_t *)(v9 + 48);
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
        v13 = v_fsub32x4(local_108, v12);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
        v19 = v_fsub32x4(local_f8, v8);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(v9 + 16), v_fsub32x4(v12, v8)), v19), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v25 = rcpps(v24);
        v26 = v_fmuladd32x4(v19, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v24) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8);
        v27 = (void *)sub_144d9c140(16, 16);
        *(uint128_t *)v27 = v26;
        v28 = (void *)sub_144d9c140(16, 32);
        *(uint128_t *)v28 = *(uint128_t *)v27;
        sub_144d9c130(((uint64_t)(v27)));
        *(uint128_t *)(((char *)(v28)) + 16) = local_f8;
        v29 = (void *)sub_144d9c140(16, 48);
        *(v256_u *)v29 = *(v256_u *)v28;
        sub_144d9c130(((uint64_t)(v28)));
        *(uint128_t *)(((char *)(v29)) + 32) = local_88;
        v30 = (void *)sub_144d9c140(16, 64);
        v31 = *(v256_u *)(((char *)(v29)) + 16);
        *(v256_u *)v30 = *(v256_u *)v29;
        *(v256_u *)(((char *)(v30)) + 16) = v31;
        sub_144d9c130(((uint64_t)(v29)));
        *(uint128_t *)(((char *)(v30)) + 48) = local_98;
        sub_145225c60(v7, &local_a8, 7);
        sub_145225c60(v7, &local_b8, 6);
        v5 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(16, 96, 6);
        v32 = *(v256_u *)(((char *)(v30)) + 32);
        *(v256_u *)v5 = *(v256_u *)v30;
        *(v256_u *)(((char *)(v5)) + 32) = v32;
        sub_144d9c130(((uint64_t)(v30)));
        *(uint128_t *)(((char *)(v5)) + 64) = local_b8;
        *(uint128_t *)(((char *)(v5)) + 80) = local_a8;
        v6 = 6;
    }
    v33 = v6 << 4;
    v34 = 0;
    for (;;) {
        local_d8 = *(uint128_t *)v1;
        local_e8 = *(uint128_t *)(((char *)(v5)) + v34);
        if ((uint8_t)sub_14103dc60(&local_e8, &local_d8, 0.0) != 0) goto continue_14103a663;
        a1->f0xfa4_8 = 0;
        a1->f0xfc0_32 = 0;
        sub_144d9c130(((uint64_t)(v5))); return;
    continue_14103a663:
        v34 = v34 + 16;
        if (v33 == v34) {
            v35 = (void *)a1->f0x4e0_64;
            a1->f0xfa4_8 = v35 != v2;
            if (v35 == v2) {
                a1->f0xfc0_32 = 0;
                sub_144d9c130(((uint64_t)(v5))); return;
            }
            a1->f0xfc0_32 = a1->f0xfc0_32 + *(uint32_u *)&g_14a943778;
            break;
        }
    }
    sub_144d9c130(((uint64_t)(v5))); return;
}

int32_t sub_14103a6b0(struct s_14103a6b0_0 *a1)
{
    struct s_14103a6b0_32 *v1;
    struct s_14103a6b0_35 *v2, *v3, *v6;
    uint8_t v4, v5;
    struct s_14103a6b0_42 *v7;
    uint32_t v8, v10, v11, v12, v13, v16, v23, v25, v26, v29;
    struct s_14103a6b0_43 *v9;
    struct s_14103a6b0_45 *v14;
    struct s_144fdb1c0_1 *v15;
    struct s_14103a6b0_36 *v17, *v40, *v42;
    uint64_t v18, v19, v20, v30, v37, v39, v46;
    struct s_14103a6b0_37 *v21;
    struct s_14103a6b0_38 *v22;
    struct s_14103a6b0_39 *v24;
    void *v27, *v41, *v45;
    struct s_14103ba50_1 *v28;
    v256_t v31, v32, v33, v34, v35, v36;
    uint16_t v38;
    uint128_t v43, v44;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = (struct s_14103a6b0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)(((char *)(sub_144da6540(v1->f0x9c_32))) + 4304) + 24) != 3), 1)) {
        return 0;
    }
    v2 = (struct s_14103a6b0_35 *)a1->f0x4e0_64;
    v3 = (struct s_14103a6b0_35 *)a1->f0xf80_64;
    if (v2 == NULL) {
        v4 = __clobbered_rcx;
    } else {
        v5 = v2->f0x30_8;
        v4 = v5;
        if ((v5 & 0xfe) == 2) goto L_b29;
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x30_8;
        v2 = v3;
    L_b29:
        if (v4 != 3) {
            if (v4 != 2) goto L_b6;
            if ((uint8_t)sub_14103ae90(v2->f0xfa_8) == 0) goto L_b6;
            v6 = (struct s_14103a6b0_35 *)sub_144eb3750(v2->f0x9c_32);
        } else {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v2->f0x20_64 + 612)) != 0) {
                return 0;
            }
            v7 = (struct s_14103a6b0_42 *)sub_144f03110(v2->f0x9c_32);
            if (v7 == NULL) goto L_b6;
            v8 = v7->f0x50_32;
            if (v8 == 0x1ffff) goto L_b6;
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) != 0) goto L_b6;
            if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) goto L_b6;
            v6 = (struct s_14103a6b0_35 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
        }
        if (v6 != NULL) {
            if ((uint8_t)sub_144e23920(v6->f0x9c_32) == 0) {
                sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)a1)) + 4088)), ((struct s_1400016d0_33 *)(v6)));
                sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 4776)));
                return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
            }
            v2 = v6;
        }
    }
L_b6:
    v12 = a1->f0x12c8_32;
    if (v12 != 4) {
        v13 = v12;
    } else {
        v2 = ((struct s_14103a6b0_35 *)(((char *)((void *)a1)) + 4088));
        sub_144fdb1c0(((struct s_140c8d450_0 *)(v2)), 0);
        if (__builtin_expect(!!(a1->f0x12c6_16 != 0), 0)) {
            v14 = (struct s_14103a6b0_45 *)sub_14540d1f0(*(uint32_u *)(a1->f0x12a8_64 + 32));
            if (v14 != NULL && v14->f0x30_8 == 2) {
                if ((uint8_t)sub_14103ae90(v14->f0xfa_8) != 0) {
                    v15 = (struct s_144fdb1c0_1 *)sub_144eb3750(v14->f0x9c_32);
                    if (v15 != NULL) {
                        sub_144fdb1c0(((struct s_140c8d450_0 *)(v2)), v15);
                    }
                }
            }
        }
        v13 = a1->f0x12c8_32;
    }
    v16 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v13 == 3), 0)) {
        return v16;
    }
    sub_144e71130(a1->f0x12c0_32);
    a1->f0x12c6_16 = 0;
    a1->f0x12c8_32 = 0;
    v17 = (struct s_14103a6b0_36 *)a1->f0x12a8_64;
    if (v17 != NULL) {
        memset(v17, 0, (uint32_t)a1->f0x12c4_16 << 6);
        if (a1->f0x12c4_16 != 0) {
            v18 = 0;
            v19 = 42;
            do {
                v18 = v18 + 1;
                v20 = a1->f0x12a8_64 + v19;
                *(uint64_u *)(v20 - 10) = 0xffffffff00000000;
                *(uint8_t *)v20 = 0;
                *(uint16_u *)(v20 - 2) = 0xffff;
                v19 = v19 + 64;
            } while (v18 < a1->f0x12c4_16);
        }
    }
    v21 = (struct s_14103a6b0_37 *)sub_1450e1520(v1->f0x9c_32);
    if (v21 == NULL) {
        return v16;
    }
    v22 = (struct s_14103a6b0_38 *)v21->f0x88_64;
    if (v22 == NULL) {
        return v16;
    }
    v23 = v22->f0x18_32;
    if (v23 == 0x1ffff) {
        return v16;
    }
    v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v25 = v23 & 0x1ffff;
    v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
    if ((~v26 & v24->f0x30_32) != 0) {
        return v16;
    }
    if ((v26 & 0x7fe0000) != (v23 & 0xfffe0000)) {
        return v16;
    }
    v27 = (void *)v24->f0x0_64;
    if (v27 == NULL) {
        return v16;
    }
    v28 = (struct s_14103ba50_1 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v27)) + v25 * v24->f0x8_32 + 156));
    if (v28 == NULL) {
        return v16;
    }
    local_de8 = 0;
    local_df8 = 0;
    if ((uint8_t)sub_14103ba50(v1, v28, &local_de8, &local_df8, 0) == 0) {
        return v16;
    }
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v29 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v29 != 0) {
            v30 = (uint64_t)v29 << 2;
            if (v29 >= 257) {
                *(uint32_u *)&local_8c8[32] = v29;
            }
            memcpy(local_8a0, local_d90, v30);
            *(uint32_u *)&local_8c8[36] = v29;
        }
        v31 = *(v256_u *)&local_d90[1024];
        v32 = *(v256_u *)&local_d90[1101];
        v33 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v34 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v32;
        *(v256_u *)&local_8a0[1088] = v33;
        *(v256_u *)&local_8a0[1024] = v31;
        v35 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v34;
        v36 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v35;
        *(v256_u *)&local_428[48] = v36;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(ptr_u *)&local_428[376] = ((char *)((void *)a1)) + 4776;
    if (__builtin_expect(!!(a1->f0x12c8_32 == 3), 0)) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 4776)));
    }
    v37 = a1->f0x12a8_64;
    if (__builtin_expect(!!(v37 == 0), 0)) {
        sub_144ec6720();
        v38 = a1->f0x12c4_16;
        v39 = (uint32_t)v38 << 6;
        v40 = (struct s_14103a6b0_36 *)sub_144f97130(v39);
        if (v38 != 0 && v40 != NULL) {
            v41 = ((char *)((void *)v40)) + v39;
            v42 = v40;
            do {
                *(v256_u *)(((char *)((void *)v42)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v42 = v256(0, 0, 0, 0);
                v42->f0x20_64 = 0xffffffff00000000;
                v42->f0x28_16 = 0xffff;
                v42 = ((struct s_140350e60_32 *)(((char *)((void *)v42)) + 64));
            } while (v42 != v41);
        }
        a1->f0x12a8_64 = (uint64_t)v40;
        sub_144ec6670();
        a1->f0x12cc_8 = 1;
        v37 = a1->f0x12a8_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v37)), a1->f0x12c4_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = ((char *)((void *)a1)) + 4776;
    v43 = local_df8;
    v44 = local_de8;
    v45 = (void *)sub_144febb80(local_8c8);
    local_dd8 = v43;
    local_dc8 = v44;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v45, &local_dc8, &local_dd8, 0);
    sub_14103cc00(v1, ((struct s_140095710_0 *)(local_8c8)), 0, 0);
    sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 1);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v46 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v46 && v46 != 0), 0)) {
        sub_144d9c130(v46);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v16;
}

void sub_14103ad10(struct s_14103ad10_0 *a1)
{
    struct s_14103ad10_32 *v1;
    uint32_t v2;
    struct s_14103ad10_33 *v3;
    void *v4, *v5;

    v1 = (struct s_14103ad10_32 *)a1->f0x8_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14103ad10_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (void *)v3->f0x10c0_64;
    }
    if (*(uint8_t *)(((char *)(v4)) + 4736) == 1 && *(uint8_t *)(((char *)(v4)) + 4737) != 1) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return;
    }
    v5 = ((char *)((void *)a1)) + 624;
    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(a1->f0x2d0_32, a1->f0x320_8) != 0), 0)) {
        sub_14012ae30(((struct class_1466e4b68 *)(((char *)((void *)a1)) + 912)), ((struct s_1400028d0_0 *)(v5)));
        a1->f0x4c0_32 = *(uint32_u *)&g_14abbef40;
    }
    if (__builtin_expect(!!((uint8_t)sub_1454e85f0(v1, 0) != 0), 0)) {
        a1->f0x4d1_8 = a1->f0x4d1_8 & 0xfe;
        sub_141041590(a1, 1);
        sub_14103fa80(a1);
    }
    sub_144fdb460(((struct s_1400028d0_0 *)(v5))); return;
}

int8_t sub_14103ade0(struct s_140ce37a0_0 *a1, struct s_14103ade0_1 *a2)
{
    struct s_144f01450_0 *v1;
    struct s_14103ade0_32 *v2;
    uint64_t v3;
    uint8_t local_1a[2];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_144f01450_0 *)sub_144f013e0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_140133280(local_1a, 1, 1);
    v2 = (struct s_14103ade0_32 *)sub_144f01450(v1);
    if (v2 == NULL) {
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
    } else if (((uint64_t)(sub_144f200a0(v2->f0x68_32))) == (uint64_t)a1) {
        if ((uint8_t)sub_142cfd4f0(v2) == 0) {
            if ((uint8_t)sub_140afa4f0(v2) == 0) {
                sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
                return 0;
            }
        }
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
        v3 = sub_140ce37a0(a1, a2, 5);
        if ((uint32_t)v3 == 0) {
            return 1;
        }
    } else {
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
    }
    return 0;
}

uint64_t sub_14103ae90(uint8_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)397 >> (a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 15));
}

void sub_14103aeb0(struct s_14103aeb0_0 *a1, struct s_14103b600_1 *a2, void *a3)
{
    uint64_t r15;
    uint8_t v1, v2, v3, v4, v5, v13, v27;
    uint32_t v6;
    void *v7, *v8, *v12;
    uint128_t v9, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26;
    struct s_14103b600_2 *v10;
    uint64_t v11;
    struct s_14103b250_0 *v14;
    bool v24;
    uint8_t local_12a;
    uint8_t local_129;
    uint128_t local_128;
    uint8_t local_118[24];
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint8_t *)(((char *)(a3)) + 1);
    v2 = *(uint8_t *)(((char *)(a3)) + 3);
    v3 = *(uint8_t *)a3;
    v4 = *(uint8_t *)(((char *)(a3)) + 2);
    v5 = *(uint8_t *)(((char *)(a3)) + 4);
    v6 = (r15 & 0xffffffffffffff00) | v5;
    v7 = ((char *)((void *)a1)) + 4368;
    v8 = ((char *)((void *)a1)) + 4384;
    *(uint128_t *)v8 = 0;
    v9 = *(uint128_t *)v8;
    local_12a = v1;
    local_129 = v2;
    *(ptr_u *)&local_118[16] = v8;
    *(uint128_t *)v7 = v9;
    v10 = (struct s_14103b600_2 *)((void * (*)(FD_ANYARGS))sub_14103d610)(a1->f0x8_64, v2);
    v11 = sub_14103b250(((struct class_1462e6510 *)(a1->f0x8_64)));
    local_128 = 0;
    *(uint128_t *)local_118 = 0;
    local_f8 = 0;
    local_100 = 0xffffffff00000000;
    if (__builtin_expect(!!(a2 == NULL || (uint32_t)v11 == -1), 0)) {
        v12 = *(ptr_u *)&local_118[16];
        a1->f0x15f4_16 = 0;
        a1->f0x15f0_32 = 0;
        v13 = v6;
    } else {
        v14 = (struct s_14103b250_0 *)a1->f0x8_64;
        if (__builtin_expect(!!(v10 == NULL), 0)) {
            sub_1440f5a20(v14, (uint32_t)v11, &local_128, local_118);
        } else {
            sub_14103b600(v14, a2, v10, &local_128, ((uint64_t)(local_118)));
        }
        if (v4 != 0) {
            local_68 = *(uint128_t *)local_118;
            v15 = local_128;
            local_78 = v15;
            sub_14103fbe0(a1, ((uint64_t)(&local_78)), ((uint64_t)(&local_68)), a2, ((uint64_t)(&local_f8)), ((uint64_t)(&local_100)), v3, v5);
            v13 = v6;
        } else {
            v16 = local_128;
            local_88 = *(uint128_t *)local_118;
            local_98 = v16;
            sub_14103dd70(a1, ((uint64_t)(&local_98)), ((uint64_t)(&local_88)), &local_f8, v3, v5);
            v13 = v6;
        }
        v17 = local_f8;
        v12 = *(ptr_u *)&local_118[16];
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v17, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v17, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
            v17 = *(uint128_t *)(((char *)((void *)a1)) + 4048);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v17, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v17, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                v17 = *(uint128_t *)local_118;
            }
        }
        if (a1->f0x15f0_8 == 1) {
            v18 = v_fsub32x4(v17, local_128);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            v17 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v21), v_fmul32x4(v_fmul32x4(v18, u128(0x3ccccccd3ccccccd, 0x3ccccccd3ccccccd)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22)), 0x3ccccccd), v17);
        }
        v23 = local_128;
        local_a8 = v17;
        local_b8 = v23;
        sub_14103cd40(a1, &local_b8, &local_a8);
        sub_14103b2f0(a1);
        *(uint128_t *)v7 = local_128;
        *(uint128_t *)v12 = *(uint128_t *)local_118;
    }
    v24 = (uint32_t)v11 == -1;
    if (v24 || local_129 == 0) {
        if (v24) {
            return;
        }
    } else {
        v25 = *(uint128_t *)local_118;
        v26 = local_128;
        v27 = local_12a;
        local_c8 = local_f8;
        local_d8 = v25;
        local_e8 = v26;
        sub_14103e690(a1, &local_e8, &local_d8, &local_c8, ((uint64_t)(&local_100)), ((uint64_t)(a2)), v27, v13);
    }
    *(uint128_t *)v7 = local_128;
    *(uint128_t *)v12 = *(uint128_t *)local_118;
    return;
}

int32_t sub_14103b250(struct s_14103b250_0 *a1)
{
    uint32_t v1;
    struct s_14103b250_32 *v2;
    struct s_14103b250_33 *v3;

    if (__builtin_expect(!!(sub_14103d610(a1) != 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1451ac320(a1->f0x9c_32) != 0), 0)) {
        v1 = 1;
    } else if ((uint8_t)sub_1404f6050(a1->f0x9c_32) != 0) {
        v1 = 2;
    } else {
        v2 = (struct s_14103b250_32 *)sub_144da6540(a1->f0x9c_32);
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            v1 = ((uint32_t)(uint8_t)sub_144f3e890() - 1) | 4;
            return v1;
        }
        v3 = (struct s_14103b250_33 *)v2->f0x10c8_64;
        if (v3 != NULL && v3->f0x17ab_8 == 1) {
            if (v3->f0x17ac_f32 > 0.0f) {
                return 3;
            }
        }
        v1 = ((uint32_t)(uint8_t)sub_144f3e890() - 1) | 4;
    }
    return v1;
}

void sub_14103b2f0(struct s_14103b2f0_0 *a1)
{
    struct s_14103b2f0_32 *v1;
    uint64_t v2;
    void *v3, *v9, *v15, *v16, *v17, *v18;
    struct s_14103b2f0_33 *v4;
    struct s_14103b2f0_34 *v5;
    struct s_14103b2f0_35 *v6;
    struct s_14103b2f0_36 *v7;
    uint8_t v8, v10, v11, v12, v13, v14;
    uint8_t local_2c[4];

    a1->f0x15f3_8 = 0;
    v1 = (struct s_14103b2f0_32 *)a1->f0x8_64;
    v2 = ((uint64_t)(sub_144f3a1d0(v1->f0x9c_32)));
    if (v2 == 0) {
        return;
    }
    v3 = (void *)sub_145097680(((struct s_140407090_0 *)(v2 + 5136)), 0);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14103b2f0_33 *)((uint64_t (*)(FD_ANYARGS))sub_1406c11e0)(v3, 0);
    if (v4 == NULL) {
        return;
    }
    if (__builtin_expect(!!(sub_14103b570(a1) != 0), 0)) {
        v5 = (struct s_14103b2f0_34 *)sub_144da6540(v1->f0x9c_32);
        if (v5 != NULL) {
            v6 = (struct s_14103b2f0_35 *)v5->f0x10a8_64;
            if (v6 != NULL) {
                if ((v6->f0xcb2_8 & 4) != 0) {
                    if ((uint8_t)sub_144edd090(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) != 0) {
                        if ((uint8_t)sub_140e190c0(v1->f0x9c_32) == 0) {
                            if ((uint8_t)sub_140e18f40(v1->f0x9c_32) == 0) {
                                a1->f0x15f4_8 = 1;
                            }
                        }
                    }
                }
                if (a1->f0x15f4_8 == 1) {
                    if (a1->f0x15f5_8 == 0) {
                        a1->f0x15f5_8 = 1;
                        v7 = (struct s_14103b2f0_36 *)sub_140a33620(v1, 1);
                        if (v7 != NULL) {
                            v8 = v7->f0x2b1e_8;
                            v9 = ((char *)((void *)v7)) + 704;
                            *(uint16_u *)local_2c = v7->f0x2b1c_16;
                            *(uint8_t *)&local_2c[2] = v8;
                            *(uint8_t *)&local_2c[3] = 0;
                            sub_1441cc940(((struct class_1465b4a10 *)(v9)), ((struct s_140143bb0_42 *)(local_2c)));
                            v10 = v7->f0x2cde_8;
                            *(uint16_u *)local_2c = v7->f0x2cdc_16;
                            *(uint8_t *)&local_2c[2] = v10;
                            *(uint8_t *)&local_2c[3] = 0;
                            sub_1441cc940(((struct class_1465b4a10 *)(v9)), ((struct s_140143bb0_42 *)(local_2c)));
                            v11 = v7->f0x2d3e_8;
                            *(uint16_u *)local_2c = v7->f0x2d3c_16;
                            *(uint8_t *)&local_2c[2] = v11;
                            *(uint8_t *)&local_2c[3] = 0;
                            sub_1441cc940(((struct class_1465b4a10 *)(v9)), ((struct s_140143bb0_42 *)(local_2c)));
                            v12 = v7->f0x2fc2_8;
                            *(uint16_u *)local_2c = v7->f0x2fc0_16;
                            *(uint8_t *)&local_2c[2] = v12;
                            *(uint8_t *)&local_2c[3] = 0;
                            sub_1441cc940(((struct class_1465b4a10 *)(v9)), ((struct s_140143bb0_42 *)(local_2c)));
                            v13 = v7->f0x2ef2_8;
                            *(uint16_u *)local_2c = v7->f0x2ef0_16;
                            *(uint8_t *)&local_2c[2] = v13;
                            *(uint8_t *)&local_2c[3] = 0;
                            sub_1441cc940(((struct class_1465b4a10 *)(v9)), ((struct s_140143bb0_42 *)(local_2c)));
                            v14 = v7->f0x2eba_8;
                            *(uint16_u *)local_2c = v7->f0x2eb8_16;
                            *(uint8_t *)&local_2c[2] = v14;
                            *(uint8_t *)&local_2c[3] = 0;
                            sub_1441cc940(((struct class_1465b4a10 *)(v9)), ((struct s_140143bb0_42 *)(local_2c)));
                        }
                    }
                    a1->f0x15f3_8 = 0;
                    return;
                }
                a1->f0x15f3_8 = 1;
                v15 = (void *)v4->f0x348_64;
                a1->f0x15f5_8 = 0;
                if (__builtin_expect(!!(v15 != NULL), 1)) {
                    VCALL(v15, 11)(v15);
                }
                v4->f0x11cc_8 = 1;
                v16 = (void *)v4->f0x348_64;
                if (v16 != NULL) {
                    VCALL(v16, 11)(v16);
                }
                v4->f0x11cd_8 = 1;
                return;
            }
        }
    }
    v17 = (void *)v4->f0x348_64;
    if (__builtin_expect(!!(v17 != NULL), 1)) {
        VCALL(v17, 11)(v17);
    }
    v4->f0x11cc_8 = 0;
    v18 = (void *)v4->f0x348_64;
    if (v18 != NULL) {
        VCALL(v18, 11)(v18);
    }
    v4->f0x11cd_8 = 0;
    return;
}

void *sub_14103b570(struct s_14103b570_0 *a1)
{
    struct s_14103b570_32 *v1;
    uint64_t v2;
    struct s_140d1c240_1 *v3;
    void *v4;

    v1 = (struct s_14103b570_32 *)sub_1452cd380(((struct s_1400016d0_33 *)(a1->f0x4e0_64)));
    if (v1 == NULL) {
        v1 = (struct s_14103b570_32 *)sub_1400519f0(((struct s_1400519f0_0 *)(a1->f0xf80_64)));
        if (v1 == NULL) {
            return NULL;
        }
    }
    v2 = sub_144ef6280(v1->f0x9c_32);
    if (v2 == 0) {
        return NULL;
    }
    if (*(int8_t *)(v2 + 120) >= 0 && *(int8_t *)(v2 + 260) > -1) {
        return NULL;
    }
    v3 = (struct s_140d1c240_1 *)sub_144f3e740(((struct class_1462e6510 *)(a1->f0x8_64)), 0);
    if ((uint8_t)sub_140d1c240(((struct s_1400016d0_33 *)(a1->f0x8_64)), v3, ((struct s_1400519f0_0 *)(v1))) == 0) {
        return NULL;
    }
    v4 = (uint8_t)sub_1401e7170(v1, ((void *)(a1->f0x8_64))) == 0 ? (void *)v1 : NULL;
    return v4;
}

void sub_14103b600(struct s_14103b600_0 *a1, struct s_14103b600_1 *a2, struct s_14103b600_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v24;
    struct s_14103b600_32 *v2;
    struct s_14103b600_33 *v3;
    uint32_t v4, v31, v32, v33, v34, v36;
    float v5, v20;
    struct s_14103b600_40 *v6;
    uint8_t v7, v8;
    struct s_14103b600_35 *v9;
    uint64_t v10, v27;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v28, v37;
    struct s_14103b600_36 *v23;
    struct s_14103b600_41 *v25;
    struct s_14103b600_43 *v26;
    struct s_14103b600_37 *v29;
    struct s_14103b600_38 *v30;
    struct s_14103b600_44 *v35;
    uint128_t local_108;
    uint8_t local_f0[8];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = (void *)a5;
    v2 = (struct s_14103b600_32 *)sub_144f3a1d0(a1->f0x9c_32);
    local_e8 = 0;
    local_108 = 0;
    v3 = (struct s_14103b600_33 *)sub_14103b9f0();
    v4 = v3->f0x48_32;
    local_d8 = v3->f0xc_64;
    if ((uint8_t)sub_14103ba10(&local_d8, v4, local_f0) != 0) {
        v5 = *(float_u *)local_f0;
        v6 = (struct s_14103b600_40 *)sub_144e3bfa0(((void *)(*(uint64_u *)&g_14a94d9f0)));
        sub_1411fcf00(((struct s_140031a00_35 *)(v6)), v5 * f32_round_trunc(f32_fma(v6->f0x200_f32, 2.0f, 0.5f)), f32_round_trunc(f32_fma(-2.0f, v6->f0x214_f32, 0.5f)) * *(float_u *)&local_f0[4], &local_e8, ((uint64_t)(&local_108)));
    } else {
        v7 = (*(uint8_t *)(a2->f0x10_64 + 844) >> 3) & 1;
        v8 = v7;
        v9 = (struct s_14103b600_35 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v9 != NULL) {
            v8 = (uint8_t)sub_14537e520(((struct s_14014bcc0_33 *)(v9->f0x6e68_64))) == 0 ? (uint32_t)v7 : 1;
        }
        sub_14103ba50(a1, ((struct s_1400b1400_33 *)(a3)), &local_e8, &local_108, (uint16_t)((uint32_t)v8 << 8));
        v10 = ((uint64_t)(sub_1453aaf60(1)));
        v11 = *(uint128_t *)(v10 + 48);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
        v14 = v_fsub32x4(local_108, v13);
        sub_1403e2d30(((struct s_1403e2be0_0 *)(sub_144fa1020(a1->f0x9c_32))), 0x216b0232, &local_c8);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v_fsub32x4(local_c8, v13)), 0, 0, 1, 2, 7);
        v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v19) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        v21 = (uint32_t)(~insert128(v19, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v20)), 0, 32));
        v22 = v_fmuladd32x4(v14, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v13);
        local_e8 = v22;
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            v23 = (struct s_14103b600_36 *)sub_144f3f430(((struct s_1400016d0_33 *)(v2->f0x1420_64)), v2->f0x14c0_32);
            if (v23 != NULL) {
                v24 = (void *)v23->f0x0_64;
                v25 = (struct s_14103b600_41 *)VTCALL(v24, 25)(v23, v24, 0.0);
                if (v25 != NULL) {
                    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v23, 8))(v23)   == 8 && (*(uint8_t *)(v25->f0x10_64 + 873) & 0x40) != 0), 0)) {
                        sub_140196530(v23, local_b8);
                        local_e8 = *(uint128_t *)&local_b8[48];
                        VCALL(v23, 37)(v23, &local_108);
                        goto L_b8;
                    }
                    v26 = (struct s_14103b600_43 *)sub_14250dee0(v23);
                    if (__builtin_expect(!!(v26 == NULL), 0)) {
                        v27 = 0;
                    } else {
                        v27 = v26->f0x14_32;
                    }
                    v28 = *(uint128_t *)(v10 + 16);
                    goto L_b16;
                }
            }
        }
        v29 = (struct s_14103b600_37 *)a3->f0x28_64;
        if (v29 == NULL) goto L_b8;
        v30 = (struct s_14103b600_38 *)v29->f0x28_64;
        if (v30 == NULL) goto L_b8;
        if (*(int8_t *)(v30->f0x10_64 + 849) >= 0) goto L_b8;
        sub_14255a7a0(((struct s_140005030_32 *)(local_b8)), ((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32);
        v31 = *(uint32_u *)&local_b8[4];
        v25 = (struct s_14103b600_41 *)sub_1452f7180(v31);
        if (v25 == NULL) goto L_b8;
        v32 = *(uint32_u *)local_b8;
        v33 = (uint32_t)sub_140b734e0(v32, v31);
        if (v33 == -1) {
            v34 = *(uint32_u *)(v25->f0x10_64 + 40);
        } else if (v33 >= v25->f0x118_16) {
            v34 = *(uint32_u *)(v25->f0x10_64 + 40);
        } else {
            v35 = ((struct s_14103b600_44 *)(*(ptr_u *)(v25->f0x110_64 + ((uint64_t)v33 << 3))));
            if (v35 == NULL) {
                v34 = *(uint32_u *)(v25->f0x10_64 + 40);
            } else {
                v36 = *(uint32_u *)(v35->f0x10_64 + 224);
                if (v36 != 0) {
                    v34 = v36;
                } else {
                    v34 = *(uint32_u *)(v25->f0x10_64 + 40);
                }
            }
        }
        if (v34 != 3) goto L_b8;
        v28 = *(uint128_t *)(v10 + 16);
        v27 = (uint32_t)sub_140b734e0(v32, v31);
    L_b16:
        v37 = (uint32_t)sub_1405fda70(v25, ((struct s_1400016d0_33 *)(a1)), v27);
        local_108 = v_fmuladd32x4(v28, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v22);
    }
L_b8:
    *(uint128_t *)a4 = local_e8;
    *(uint128_t *)v1 = local_108;
    return;
}

void *sub_14103b9f0(void)
{
    return (void *)(sub_140353470() + 208);
}

int8_t sub_14103ba10(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;

    v1 = *(uint128_t *)a1;
    v2 = sub_14529a9c0(a2, 0);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        *(uint64_u *)a3 = v1;
    }
    return v2;
}

uint64_t sub_14103ba50(struct s_14103ba50_0 *a1, struct s_14103ba50_1 *a2, void *a3, void *a4, uint16_t a5)
{
    uint64_t v1;
    struct s_14103ba50_0 *v2, *v3, *v14;
    v256_t v4;
    uint128_t v5, v6;
    uint32_t v7, v9;
    struct s_14103ba50_32 *v8;
    uint8_t v10;
    struct s_14103bba0_0 *v11;
    uint16_t v12;
    struct s_14103ba50_33 *v13;
    uint8_t local_78[64];

    *(uint128_t *)a3 = 0;
    *(uint128_t *)a4 = 0;
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_14103ba50_0 *)a2->f0x340_64;
        v3 = v2 == NULL ? a1 : v2;
        v4 = *(v256_u *)(((char *)((void *)v3)) + 64);
        *(v256_u *)&local_78[16] = *(v256_u *)(((char *)((void *)v3)) + 80);
        *(v256_u *)local_78 = v4;
        v5 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        v7 = a1->f0x9c_32;
        v8 = (struct s_14103ba50_32 *)sub_144da6540(v7);
        if (v8 == NULL) {
            v9 = v7;
            v10 = 0;
        } else {
            v11 = (struct s_14103bba0_0 *)v8->f0x10c8_64;
            if (v11 == NULL) {
                v9 = v7;
                v10 = 0;
            } else {
                v10 = (uint8_t)sub_14103bba0(v11, 1, 0);
                v9 = a1->f0x9c_32;
            }
        }
        v12 = a5;
        v13 = (struct s_14103ba50_33 *)sub_144dd7540(v9);
        if (__builtin_expect(!!(v13 == NULL || (v13->f0x10_8 & 0x20) == 0), 0)) {
            v14 = NULL;
        } else {
            v14 = (struct s_14103ba50_0 *)v13->f0x898_64;
        }
        v1 = sub_14103bc40(((struct s_1400b3550_1 *)(a2)), ((struct s_1400016d0_33 *)(v14 != NULL ? (uint64_t)v14 : (uint64_t)a1)), ((uint64_t)(local_78)), a3, ((uint64_t)(a4)), 0, 0, (uint8_t)v12 & 1, (uint8_t)(((uint32_t)v12 >> 8) & 1), 0, v10);
    }
    return v1;
}

int8_t sub_14103bba0(struct s_14103bba0_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_14103bba0_33 *v1;
    struct s_14103bba0_34 *v2;
    uint64_t v3;

    v1 = (struct s_14103bba0_33 *)sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_14103bba0_34 *)v1->f0x10b8_64;
        if (v2 != NULL) {
            v3 = sub_14501bbd0(a1->f0xfc0_32, a1->f0x1010_8);
            if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
                if (__builtin_expect(!!(a2 == 0), 1)) {
                    v3 = sub_144fa2360(v2->f0x14_32);
                    if ((uint8_t)v3 != 0) {
                        v3 = (v3 & 0xffffffffffffff00) | 1;
                        if (a3 != 0 || (a1->f0x106f_8 & 8) == 0) {
                            return v3;
                        }
                    }
                }
                v3 = (v3 & 0xffffffffffffff00) | 1;
                if (v2->f0xe33_8 != 0) {
                    return v3;
                }
            }
            if (__builtin_expect(!!((v2->f0x14_8 & 8) != 0), 0)) {
                return (v3 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v3 = sub_140353470();
    if (__builtin_expect(!!(*(uint8_t *)(v3 + 206) != 0), 0)) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    return (v3 & 0xffffffffffffff00) | *(uint8_t *)(v3 + 207);
}

uint64_t sub_14103bc40(struct s_14103bc40_0 *a1, struct s_14103bc40_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11)
{
    bool v1, v30;
    struct s_14103bc40_1 *v2;
    uint8_t v3, v4, v5, v9, v37, v85;
    void *v6, *v28, *v72, *v78;
    struct s_14103bc40_32 *v7, *v69;
    struct s_14103bc40_33 *v8;
    uint64_t v10, v13, v36, v39, v40, v92, v93;
    uint128_t v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v31, v32,
        v33, v34, v35, v38, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v74, v86, v87, v88, v89, v90, v91;
    struct s_14103bc40_34 *v29;
    float v51, v56, v75, v76;
    struct s_1405fda70_0 *v70;
    uint32_t v71, v81;
    struct s_1405fda70_1 *v73;
    uint16_t v77;
    struct s_14103bc40_35 *v79;
    struct s_14103bc40_37 *v80;
    struct s_14103bc40_40 *v82, *v84;
    struct s_14103bc40_38 *v83;
    uint8_t local_1ec;
    uint8_t local_1eb;
    uint8_t local_1ea;
    uint8_t local_1e9;
    uint8_t local_1e8[48];
    uint8_t local_1b8[64];
    uint32_t local_170;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    *(uint64_u *)&local_1e8[32] = a3;
    v1 = a2 == NULL;
    if (__builtin_expect(!!(v1 || a2->f0x30_8 != 3), 1)) {
        v2 = NULL;
    } else {
        v2 = a2;
    }
    v3 = a11;
    v4 = a10;
    v5 = a9;
    local_1ea = a8;
    local_1e9 = a7;
    local_1ec = a6;
    v6 = (void *)a5;
    if (__builtin_expect(!!((uint8_t)sub_1405fd910(v2) != 0), 0)) {
        return sub_14252f8f0(a1, a4, v6);
    }
    v7 = (struct s_14103bc40_32 *)a1->f0x28_64;
    *(ptr_u *)&local_1e8[40] = v6;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        *(uint64_u *)&local_1e8[24] = 0;
    } else {
        *(uint64_u *)&local_1e8[24] = v7->f0x28_64;
    }
    *(uint64_u *)local_1e8 = 0x3f80000000000000;
    *(uint64_u *)&local_1e8[8] = 0;
    v8 = (struct s_14103bc40_33 *)sub_144f4a070(1);
    local_1eb = v4;
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        sub_140bdfe80(v2, a4, local_1e8);
        v9 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, 0x2f96ebcd)   != 0) {
        v10 = (v8->f0x29c_8 & 2) != 0 ? (uint64_t)v8 + 208 : (uint64_t)v8 + 32;
        v11 = *(uint128_t *)(v10 + 48);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
        *(uint128_t *)local_1e8 = *(uint128_t *)(v10 + 16);
        v9 = 1;
    } else {
        sub_140bdfe80(v2, a4, local_1e8);
        v9 = 0;
    }
    v13 = sub_144f92d40(sub_145073c10(), 0, 0);
    if (__builtin_expect(!!(v3 == 0), 1)) {
        if (v1 || a2->f0x30_8 != 2) {
            ((struct class_1466ceab0 *)(local_1b8))->sub_14103c570();
            v14 = *(uint128_t *)local_1e8;
            v15 = *(uint128_t *)local_1b8;
            v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
            v17 = v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7));
            v18 = v_fmuladd32x4(v17, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v16, v_shuffle32x4(v14, v14, 2, 0, 5, 7)));
            v19 = v_fadd32x4(v18, v18);
            v20 = *(uint32_u *)&local_1b8[12];
            *(uint128_t *)local_1e8 = v_fadd32x4(v_fmuladd32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v14), v_fmuladd32x4(v17, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v16)));
        }
        if (__builtin_expect(!!((((uint8_t)v13 ^ 1) | (v2 == NULL)) == 0), 0)) {
            if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
                if ((uint8_t)sub_14107b510(__noarg) != 0) {
                    ((struct class_1466ceab0 *)(local_1b8))->sub_14252f970();
                    v21 = *(uint128_t *)local_1e8;
                    v22 = *(uint128_t *)local_1b8;
                    v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
                    v24 = v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7));
                    v25 = v_fmuladd32x4(v24, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v23, v_shuffle32x4(v21, v21, 2, 0, 5, 7)));
                    v26 = v_fadd32x4(v25, v25);
                    v27 = *(uint32_u *)&local_1b8[12];
                    *(uint128_t *)local_1e8 = v_fadd32x4(v_fmuladd32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v21), v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v23)));
                }
            }
        }
    }
    v28 = *(ptr_u *)&local_1e8[40];
    v29 = ((struct s_14103bc40_34 *)(*(ptr_u *)&local_1e8[24]));
    if ((v9 | local_1e9 | (uint8_t)v13) == 0) {
        v30 = v2 == NULL;
        if (((v5 ^ 1) | v30) == 0) {
            local_158 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_158, local_1b8);
            v31 = *(uint128_t *)a4;
            v32 = *(uint128_t *)local_1e8;
            v33 = v_shuffle32x4(v_fmul32x4(v32, v_fsub32x4(*(uint128_t *)local_1b8, v31)), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) + -0.15f);
            *(uint128_t *)a4 = v_fmuladd32x4(v32, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v31);
        } else {
            sub_14527bf10(a1, ((void *)(*(uint64_u *)&local_1e8[32])), local_1b8);
            if (v29 == NULL) {
                v36 = __clobbered_rdx;
                v37 = 0;
            } else {
                v37 = (uint8_t)sub_1450e1330(((void *)(a1->f0x28_64)), 4);
                v36 = 4;
            }
            if (v30) {
                v38 = *(uint128_t *)local_1e8;
            } else {
                v39 = sub_144edd090(v2, (v36 & 0xffffffffffffff00) | 1, 1);
                v40 = sub_144e58980(v2->f0x9c_32);
                v38 = *(uint128_t *)local_1e8;
                if ((v37 & (uint8_t)v39) == 1 && v40 == 0) {
                    v41 = *(uint128_t *)a4;
                    v42 = *(uint128_t *)&local_1b8[48];
                    v43 = v_fsub32x4(v42, v41);
                    local_e8 = v42;
                    v44 = v_shuffle32x4(v43, 0, 0, 1, 6, 3);
                    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = rsqrtps(v47);
                    local_d8 = u128(0x3f8000003f800000, 0x0);
                    local_f8 = v41;
                    local_108 = v38;
                    v49 = sub_14103c600(&local_d8, &local_e8, &local_f8, &local_108);
                    local_128 = v42;
                    local_138 = v41;
                    local_148 = v38;
                    local_118 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v47), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44), 0x3f800000);
                    v50 = sub_14103c600(&local_118, &local_128, &local_138, &local_148);
                    if (local_1eb != 0) {
                        local_170 = v49;
                        if (!((int16_t)_fdtest(&local_170, &local_128, &local_138, &local_148)   > 0)) {
                            local_170 = v50;
                            if ((int16_t)_fdtest(&local_170)   > 0) {
                                v51 = as_f32((uint32_t)v49);
                            } else {
                                v52 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                                v55 = rsqrtps(v54);
                                v56 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v54));
                                if (as_f32((uint32_t)v49) > v56) {
                                    v51 = as_f32((uint32_t)v50);
                                } else {
                                    v57 = v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v56), (uint128_t)as_u32(v56), 0, 0, 0, 0), v_shuffle32x4(v50, v49, 0, 4, 2, 3));
                                    v58 = v_fmax_x86_32x4(v57 ^ u128(0x8000000080000000, 0x8000000080000000), v57);
                                    v51 = as_f32((uint32_t)v_select32x4(insert128(v58, (uint32_t)-(int32_t)(as_f32((uint32_t)v58) < as_f32((uint32_t)v_shuffle32x4(v58, v58, 1, 1, 3, 3))), 0, 32), v50, v49));
                                }
                            }
                        } else {
                            v51 = as_f32((uint32_t)v50);
                        }
                    } else {
                        v59 = v_shuffle32x4(v_fmul32x4(v43, v38), 0, 0, 1, 2, 7);
                        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                        v51 = f32_max_x86(as_f32((uint32_t)(v61 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v61));
                    }
                    v62 = (uint128_t)as_u32(v51 + -0.15f);
                    v63 = v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v38, *(uint128_u *)a4);
                    *(uint128_t *)a4 = v63;
                    goto L_b27;
                }
            }
            v64 = *(uint128_t *)a4;
            v65 = v_shuffle32x4(v_fmul32x4(v38, v_fsub32x4(*(uint128_t *)&local_1b8[48], v64)), 0, 0, 1, 2, 7);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))) + -0.15f);
            v68 = v_fmuladd32x4(v38, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v64);
            *(uint128_t *)a4 = v68;
        }
    }
L_b27:
    v69 = (struct s_14103bc40_32 *)a1->f0x28_64;
    if (v69 == NULL) {
        v70 = NULL;
    } else {
        v70 = (struct s_1405fda70_0 *)v69->f0x28_64;
    }
    v71 = a1->f0x14_32;
    v72 = (void *)a1->f0x348_64;
    if (v72 == NULL) {
        v73 = NULL;
    } else {
        v73 = (struct s_1405fda70_1 *)VCALL(v72, 11)(v72);
    }
    v74 = sub_1405fda70(v70, v73, v71);
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(&local_170)), 0xd3fa20dc);
    *(uint64_u *)&local_1b8[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_1b8[16] = 0;
    *(ptr_u *)local_1b8 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_1b8[32] = 0;
    if ((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(&local_170)), ((struct s_145334830_2 *)(local_1b8))) != 0) {
        v75 = *(float_u *)&local_1b8[32];
    } else {
        v75 = 1.0f;
    }
    v76 = v75 * as_f32((uint32_t)v74);
    if (v29 != NULL) {
        v77 = v29->f0x118_16;
        if (v77 != 0) {
            v78 = (void *)v29->f0x110_64;
            v79 = ((struct s_14103bc40_35 *)(*(ptr_u *)v78));
            if (v79 != NULL) {
                if (__builtin_expect(!!((*(uint32_u *)(v79->f0x10_64 + 28) & 0xfffffffe) == 2), 0)) {
                    v80 = (struct s_14103bc40_37 *)v29->f0x10_64;
                    if ((int8_t)v80->f0x34a_8 <= -1) {
                        v81 = a1->f0x14_32;
                        if (v81 >= v77) {
                            v82 = NULL;
                            v76 = f32_max_x86(v76, *(float_u *)((v82 != NULL ? (uint64_t)v82 : (uint64_t)v80 + 404) + 52));
                        } else {
                            v83 = ((struct s_14103bc40_38 *)(*(ptr_u *)(((char *)(v78)) + ((uint64_t)v81 << 3))));
                            if (v83 == NULL) {
                                v84 = NULL;
                            } else {
                                v84 = ((struct s_1400739a0_32 *)(*(ptr_u *)(v83->f0x10_64 + 232)));
                            }
                            v76 = f32_max_x86(v76, *(float_u *)((v84 != NULL ? (uint64_t)v84 : (uint64_t)v80 + 404) + 52));
                        }
                    }
                }
            }
        }
    }
    if (v2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_14527f5c0(v2, 0, 0, 1) != 0), 0)) {
            v76 = f32_max_x86(1.0f, v76);
        }
    }
    v85 = local_1ec;
    v86 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v76), (uint128_t)as_u32(v76), 0, 0, 0, 0), *(uint128_t *)local_1e8, *(uint128_u *)a4);
    *(uint128_t *)v28 = v86;
    v87 = v_fcmp_olt32x4(u128(0x4700000047000000, 0x4700000047000000), v86 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v88 = v_shuffle64x2(v86, v86, 1, 2);
    if (__builtin_expect(!!((v_shuffle32x4(v87, v87, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0), 1)) {
        if (!(-1700.0f > as_f32((uint32_t)v88)) && !(as_f32((uint32_t)v88) > 2700.0f)) goto L_b43;
    }
    v89 = v_fdiv32x4(v_select32x4(v_fcmp_olt32x4(0, v86), u128(0x4700000047000000, 0x4700000047000000), u128(0xc7000000c7000000, 0xc7000000c7000000)), v86);
    v90 = *(uint128_t *)a4;
    v91 = (uint128_t)as_u32(f32_min_x86(f32_min_x86(as_f32((uint32_t)v89), as_f32((uint32_t)v_shuffle32x4(v89, v89, 1, 1, 3, 3))), as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v88)), u128(0x4528c0004528c000, 0x4528c0004528c000), u128(0xc4d48000c4d48000, 0xc4d48000c4d48000))) / as_f32((uint32_t)v88)));
    *(uint128_t *)v28 = v_fmuladd32x4(v_fsub32x4(v86, v90), v_shuffle32x4(v91, v91, 0, 0, 0, 0), v90);
L_b43:
    v92 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (v85 == 0) {
        if ((uint8_t)sub_140ba41e0(((struct class_1465b6020 *)(sub_145073c10()))) == 0) {
            v93 = sub_14103c5a0(((struct s_140084350_38 *)(sub_145073c10())));
            v92 = (uint32_t)v93;
            if (__builtin_expect(!!(((local_1ea ^ 1) | (uint8_t)v93) == 0), 0)) {
                v92 = (v92 & 0xffffffffffffff00) | (uint8_t)(sub_1406becf0() != 0);
            }
        }
    }
    return (uint32_t)v92;
}

void class_1466ceab0::sub_14103c570()
{
    uint64_t v1;

    v1 = *(uint64_u *)(sub_140353470() + 136);
    this->sub_14103c690((uint32_t)v1, v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 1, 1, 3, 3)); return;
}

int8_t sub_14103c5a0(struct s_14103c5a0_0 *a1)
{
    void *v1, *v2;
    struct s_14103c5a0_32 *v3;

    v1 = (void *)a1->f0x910_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x1f13c983)   == 0), 0)) {
            v2 = (void *)a1->f0x910_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xa2e92989)   == 0) {
                return 0;
            }
        }
        v3 = (struct s_14103c5a0_32 *)sub_144eb0860();
        return (v3->f0x154_8 & 0x10) >> 4;
    }
    return 0;
}

float sub_14103c600(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v6, v7, v8, v9;
    float v4, v5;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(as_u32(v4) & 0x7fffffff) + -1e-6f;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) {
        return 0.0f;
    }
    v6 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    return (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) / v4;
}

void class_1466ceab0::sub_14103c690(uint128_t a2, uint128_t a3)
{
    struct class_1466ceab0 *self = this;
    uint64_t v1, v4;
    float v2, v3;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45;
    uint8_t local_c8[8];

    *(uint64_u *)self = 0;
    *(uint64_u *)(((char *)((void *)self)) + 8) = 0x3f80000000000000;
    if (!(as_f32((uint32_t)a2) >= 0.0f)) {
        return;
    }
    if (!(1.0f >= as_f32((uint32_t)a2))) {
        return;
    }
    if (as_f32((uint32_t)a3) >= 0.0f && 1.0f >= as_f32((uint32_t)a3)) {
        v1 = *(uint64_u *)&g_14a94d9f0;
        if (v1 != 0) {
            sub_14103ca70(local_c8, a2, a3);
            v2 = *(float_u *)local_c8;
            v3 = *(float_u *)&local_c8[4];
            v4 = ((uint64_t)(sub_144e3bfa0(((void *)(v1)))));
            v5 = (uint128_t)as_u32(v2 * 0.5f);
            v6 = (uint128_t)as_u32(v2 * 0.31830987f);
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = v_ftosi_rtz32x4(v_fadd32x4(v7, (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v9 = v_sitof32x4(v8);
            v10 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v9, v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v5, v5, 0, 0, 0, 0)));
            v11 = v_fmul32x4(v10, v10);
            v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
            v13 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v14 = v8 & u128(0x100000001, 0x100000001);
            v15 = v_select32x4(v_eq32x4(v14, 0), v12, v13);
            v16 = v_select32x4(v_sub32x4(0, v14), v12, v13);
            v17 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
            v18 = (uint128_t)as_u32(v3 * 0.31830987f);
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            v20 = (uint128_t)as_u32(0.5f * v3);
            v21 = v_ftosi_rtz32x4(v_fadd32x4(v19, (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v22 = v_sitof32x4(v21);
            v23 = v21 & u128(0x100000001, 0x100000001);
            v24 = v_fmuladd32x4(v22, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v20, v20, 0, 0, 0, 0)));
            v25 = v_fmul32x4(v24, v24);
            v26 = *(uint128_t *)(v4 + 208);
            v27 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v28 = v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
            v29 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_select32x4(v_eq32x4(v23, 0), v28, v27);
            v32 = v_select32x4(v_sub32x4(0, v23), v28, v27);
            v33 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v34 = rsqrtps(v33);
            v35 = *(uint128_t *)(v4 + 192);
            v36 = v_fmul32x4(v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v26));
            v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = rsqrtps(v39);
            v41 = (uint32_t)v36;
            v42 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v35, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40)), v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v21, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v43 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
            v44 = v_shuffle32x4(v43, v42, 0, 5, 2, 7);
            v45 = v_shuffle32x4(v43, v42, 4, 1, 2, 7);
            *(uint128_t *)self = v_fmuladd32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_shuffle32x4(v45, v45, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_shuffle64x2(v42, v43, 1, 2), v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v44, v44, 3, 2, 5, 4), v_fmul32x4(v42, v_shuffle32x4(v17, v17, 3, 3, 7, 7)))));
        }
    }
    return;
}

void sub_14103ca70(void *a1, float a2, float a3)
{
    uint64_t v1;
    uint128_t v2, v6, v7, v8;
    struct s_14103ca70_32 *v3;
    float v4, v5;

    v1 = *(uint64_u *)&g_14a94d9f0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_14103ca70_32 *)sub_144e3bfa0(((void *)(v1)));
        v4 = v3->f0x6d0_f32;
        v5 = v4 + v4;
        v6 = (uint128_t)as_u32(v5 * v3->f0x6f4_f32 * (0.5f - a3));
        v7 = sub_14103cb30(v5 * v3->f0x6f0_f32 * (0.5f - a2), v4);
        v8 = v_shuffle32x4(v7, sub_14103cb30(v6, v4), 0, 0, 4, 4);
        v2 = v_shuffle32x4(v8, v8, 0, 2, 5, 7);
    }
    *(uint128_t *)a1 = v2;
    return;
}

uint128_t sub_14103cb30(uint128_t a1, float a2)
{
    uint128_t v1, v2;

    if (__builtin_expect(!!(!(a2 > 1e-12f)), 0)) {
        if (!(-1e-12f > a2)) {
            if (!(as_f32((uint32_t)a1) > 1e-12f)) {
                v1 = insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < -1e-12f), 0, 32) & 0xbfc90fdb;
            } else {
                v1 = 0x3fc90fdb;
            }
        } else if (!(as_f32((uint32_t)a1) > 1e-12f)) {
            if (!(-1e-12f > as_f32((uint32_t)a1))) {
                v1 = 0x40490fdb;
            } else {
                v2 = atanf(as_f32((uint32_t)a1) / a2);
                v1 = insert128(v2, as_u32(as_f32((uint32_t)v2) + -3.1415927f), 0, 32);
            }
        } else {
            v1 = insert128(0x40490fdb, as_u32(3.1415927f - as_f32((uint32_t)as_u128(atanf(as_f32((uint32_t)(a1 ^ u128(0x8000000080000000, 0x8000000080000000))) / a2)))), 0, 32);
        }
    } else {
        if (as_f32((uint32_t)a1 & 0x7fffffff) > 1e-12f) {
            return atanf(as_f32((uint32_t)a1) / a2);
        }
        v1 = 0;
    }
    return v1;
}

void sub_14103cc00(struct s_14103cc00_0 *a1, struct s_14103cc00_1 *a2, uint8_t a3, uint64_t a4)
{
    uint32_t v1;
    struct s_14103cc00_32 *v2;
    bool v3;
    uint8_t v4, v8, v9;
    uint64_t v5, v10, v11;
    struct s_14103cc00_33 *v6;
    struct s_14103cc00_34 *v7;
    uint8_t local_48[16];

    a2->f0x470_64 = 0x2000093484;
    if (a3 != 0) {
        a2->f0x478_64 = 0xa00000;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_14103cc00_32 *)sub_144dd7540(v1);
    v3 = v2 == NULL;
    if (__builtin_expect(!!(v3), 1)) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = (struct s_14103cc00_33 *)v2->f0x898_64;
        if (((v6 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) == 0) {
            v7 = (struct s_14103cc00_34 *)sub_144eb3780(v6->f0x9c_32);
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                v8 = 0;
            } else {
                v8 = (uint32_t)sub_144db6280(v7->f0x8_64) > 8;
            }
            v9 = a1->f0x31_8;
            v5 = sub_140549cc0(v6->f0xfa_8);
            if (v8 != 0) {
                v10 = 224;
                goto L_b10;
            }
            v4 = (v9 & 2) >> 1;
        } else {
            v4 = 0;
            v5 = 0;
        }
    }
    if (v4 != 0) {
        v10 = 224;
    } else if ((uint8_t)v5 != 0) {
        v10 = 224;
    } else if (sub_144e58980(v1) == 0) {
        v10 = 0;
    } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404eccb0)(a1, 0, 0)   == 0) {
        v10 = 0;
    } else {
        v10 = 224;
    }
L_b10:
    if (__builtin_expect(!!(!v3 && (v2->f0x11_8 & 8) != 0), 0)) {
        v11 = v2->f0x8e8_64;
        if (v11 != 0) {
            *(ptr_u *)local_48 = a1;
            *(uint64_u *)&local_48[8] = v11;
            sub_1451ae770(a2, local_48, 2, (uint32_t)v10);
            return;
        }
    }
    sub_144f64030(a2, ((struct s_1400016d0_33 *)(a1)), v10); return;
}

void sub_14103cd40(struct s_14103cd40_0 *a1, void *a2, void *a3)
{
    uint8_t v1, v38;
    struct s_14103cd40_33 *v2;
    struct s_14103cd40_34 *v3;
    struct s_14103cd40_35 *v4;
    float v5, v12;
    struct s_14103cd40_36 *v6;
    struct s_1405fda70_0 *v7;
    uint32_t v8, v17;
    void *v9, *v16, *v29, *v33;
    struct s_1405fda70_1 *v10;
    uint128_t v11, v15, v27, v31, v32, v35;
    uint64_t v13, v14, v20, v22, v26;
    struct class_1462b03e0 *v18;
    struct s_14103cd40_39 *v19;
    struct s_1452cd380_0 *v21;
    struct s_14103cd40_44 *v23;
    struct s_14103cd40_45 *v24;
    struct s_140d1c240_0 *v25;
    struct s_14103cd40_41 *v28;
    struct s_14103cd40_47 *v30;
    struct s_14103cd40_49 *v34;
    struct s_14103cd40_43 *v36;
    struct s_14103cd40_50 *v37;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[32];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1bc[12];
    uint8_t local_1b0[12];
    uint8_t local_1a4[12];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint64_t local_138;
    uint8_t local_118[164];

    a1->f0x15f0_8 = 0;
    v1 = a1->f0x15f0_8;
    a1->f0x15f1_16 = 0;
    if ((uint8_t)sub_14103d530(((struct s_14012ac40_0 *)(a1))) == 0) {
        return;
    }
    v2 = (struct s_14103cd40_33 *)a1->f0x8_64;
    v3 = (struct s_14103cd40_34 *)sub_144edcc30(v2, 0);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return;
    }
    v4 = (struct s_14103cd40_35 *)sub_14103d610(((struct class_1462e6510 *)(a1->f0x8_64)));
    local_218 = (uint64_t)v2;
    if (v4 == NULL) {
        v5 = 100.0f;
    } else {
        v6 = (struct s_14103cd40_36 *)v4->f0x28_64;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_1405fda70_0 *)v6->f0x28_64;
        }
        v8 = v4->f0x14_32;
        v9 = (void *)v4->f0x348_64;
        if (v9 == NULL) {
            v10 = NULL;
        } else {
            v10 = (struct s_1405fda70_1 *)VCALL(v9, 11)(v9);
        }
        v11 = sub_1405fda70(v7, v10, v8);
        sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_208)), 0xd3fa20dc);
        *(uint64_u *)&local_118[8] = 0xe4df46d58451f94f;
        *(uint8_t *)&local_118[16] = 0;
        *(ptr_u *)local_118 = (void *)&g_1466ceab0;
        *(uint32_u *)&local_118[32] = 0;
        if (__builtin_expect(!!((uint8_t)sub_145334830(v4, ((struct s_140001550_33 *)(local_208)), ((struct s_145334830_2 *)(local_118))) != 0), 1)) {
            v12 = *(float_u *)&local_118[32];
        } else {
            v12 = 1.0f;
        }
        v2 = (struct s_14103cd40_33 *)local_218;
        v5 = f32_max_x86(v12 * as_f32((uint32_t)v11), 100.0f);
    }
    v13 = sub_144efb370(v2->f0x9c_32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(v3->f0x10_64 + 866) & 0x20) != 0) {
        v14 = ((uint64_t)(sub_140074070(v2, 0)));
    } else {
        v14 = 0;
    }
    *(uint64_u *)local_208 = 0;
    *(uint32_u *)&local_208[8] = 0;
    *(uint8_t *)&local_208[12] = 0;
    *(uint64_u *)&local_208[16] = 0x7f8000007f800000;
    *(uint64_u *)&local_208[24] = 0x7f8000007f800000;
    local_148 = *(uint128_t *)a3;
    v15 = *(uint128_t *)a2;
    *(uint64_u *)local_1a4 = 32;
    *(uint32_u *)&local_1a4[8] = 0;
    local_158 = v15;
    sub_14103d730(a1, ((struct s_14001b020_1 *)(local_1a4)), (uint32_t)v13, &local_158, ((uint64_t)(&local_148)), v5, ((uint64_t)(local_208)), v14);
    v16 = *(ptr_u *)local_208;
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        a1->f0x15f0_8 = 1;
    }
    if (__builtin_expect(!!(v1 == 0 && a1->f0x15f0_8 == 1), 0)) {
        v17 = *(uint32_u *)&local_208[8];
        ((struct class_146209880 *)((struct class_146209880 *)local_118))->ctor();
        v18 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        *(uint32_u *)&local_118[160] = v17;
        *(uint32_u *)&local_118[16] = 406;
        *(ptr_u *)local_118 = (void *)&g_1465a7d90;
        v18->vt->vf1(v18, local_118, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_118))->dtor();
    }
    v19 = (struct s_14103cd40_39 *)a1->f0xf80_64;
    v20 = ((uint64_t)(sub_1400519f0(v19)));
    if (__builtin_expect(!!(v20 != 0), 0)) {
        v21 = (struct s_1452cd380_0 *)a1->f0x4e0_64;
        local_210 = v20;
        v19 = NULL;
    } else {
        if (v19 == NULL || a1->f0x4e0_64 != 0 || v19->f0x30_8 != 2) goto L_b20;
        v22 = sub_144eb3750(v19->f0x9c_32);
        local_210 = v22;
        if (v22 == 0) goto L_b20;
        v21 = NULL;
    }
    if (sub_1452cd380(v21) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1450a0e20(((struct s_1400016d0_33 *)(local_218)), 0) == 0), 1)) {
            v23 = (struct s_14103cd40_44 *)local_218;
            v24 = (struct s_14103cd40_45 *)sub_145226dc0(v23->f0x9c_32);
            if (v24 != NULL) {
                if ((uint8_t)sub_1439a4d80(v24->f0x8_64, v24->f0x680_32, ((struct s_1400016d0_33 *)(local_210))) != 0) goto L_b83;
            }
            if (__builtin_expect(!!((uint8_t)sub_144fe0120(v23, ((struct s_1400016d0_33 *)(local_210)), 0, 0, 0, 1) != 0), 0)) {
            L_b83:
                if (v19 == NULL) {
                    v25 = (struct s_140d1c240_0 *)local_218;
                    v19 = (struct s_14103cd40_39 *)local_210;
                } else {
                    v25 = (struct s_140d1c240_0 *)local_218;
                }
                if ((uint8_t)sub_140d1c240(v25, v3, v19) == 0) {
                    a1->f0x15f2_8 = 1;
                }
            }
            v26 = sub_144ef6280(*(uint32_u *)(local_210 + 156));
            if (v26 != 0) {
                if ((*(uint8_t *)(v26 + 130) & 0x10) == 0 && (*(uint8_t *)(v26 + 270) & 0x10) == 0) {
                    if ((*(uint8_t *)(v26 + 138) & 0x40) == 0 && (*(uint8_t *)(v26 + 278) & 0x40) == 0) goto L_b20;
                }
                if ((uint8_t)sub_140d1c240(((struct s_1400016d0_33 *)(local_218)), v3, ((struct s_1400519f0_0 *)(local_210))) == 0) {
                    a1->f0x15f2_8 = 1;
                }
            }
        }
    }
L_b20:
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint64_u *)local_118 = 0;
    *(uint8_t *)&local_118[12] = 0;
    local_168 = *(uint128_t *)a3;
    v27 = *(uint128_t *)a2;
    *(uint64_u *)local_1b0 = 0x80000000000000;
    *(uint32_u *)&local_1b0[8] = 0;
    local_178 = v27;
    sub_14103d730(a1, ((struct s_14001b020_1 *)(local_1b0)), (uint32_t)v13, &local_178, ((uint64_t)(&local_168)), v5, ((uint64_t)(local_118)), 0);
    v28 = ((struct s_14001a900_38 *)(*(ptr_u *)local_118));
    if (__builtin_expect(!!(v28 != NULL), 0)) {
        if (__builtin_expect(!!(v16 != NULL && a1->f0x15f0_8 != 0), 0)) {
            if (v28 == v16) {
                a1->f0x15f1_8 = 1;
            } else if (*(uint8_t *)&local_118[12] != 1 || *(uint8_t *)&local_208[12] == 0) {
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_208[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0), 1)) {
                    local_1d8 = *(uint128_t *)&local_208[16];
                    v29 = (void *)v28->f0x18_64;
                    if (v29 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 8))(v29, &local_1d8)   != 0) {
                            a1->f0x15f1_8 = 1;
                        }
                    }
                }
            } else {
                a1->f0x15f1_8 = 1;
            }
        }
        if (__builtin_expect(!!(a1->f0x15f1_8 == 0), 0)) {
            v30 = (struct s_14103cd40_47 *)sub_1440f6820(a1);
            if (v30 != NULL) {
                if (v30->f0x30_8 == 3) {
                    v31 = *(uint128_t *)(((char *)((void *)v30)) + 112);
                    v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    local_1e8 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
                    v33 = (void *)v28->f0x18_64;
                    if (v33 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v33, 8))(v33, &local_1e8)   != 0) {
                            v34 = (struct s_14103cd40_49 *)sub_145226dc0(*(uint32_u *)(local_218 + 156));
                            if (v34 != NULL) {
                                if ((uint8_t)sub_1439a4d80(v34->f0x8_64, v34->f0x680_32, ((struct s_1400016d0_33 *)(v30))) != 0) goto L_b59;
                            }
                            if ((uint8_t)sub_144fe0120(((struct s_1400016d0_33 *)(local_218)), ((struct s_1400016d0_33 *)(v30)), 0, 0, 0, 1) == 0) goto L_b22;
                        L_b59:
                            if ((uint8_t)sub_140d1c240(((struct s_1400016d0_33 *)(local_218)), v3, v30) == 0) {
                                a1->f0x15f1_8 = 1;
                            }
                        }
                    }
                }
            }
        }
    }
L_b22:
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    local_138 = 0;
    local_188 = *(uint128_t *)a3;
    v35 = *(uint128_t *)a2;
    *(uint64_u *)local_1bc = 0x8000000000000000;
    *(uint32_u *)&local_1bc[8] = 3;
    local_198 = v35;
    sub_14103d730(a1, ((struct s_14001b020_1 *)(local_1bc)), (uint32_t)v13, &local_198, ((uint64_t)(&local_188)), v5, ((uint64_t)(&local_138)), 0);
    v36 = (struct s_14103cd40_43 *)local_138;
    if (__builtin_expect(!!(v36 == NULL), 1)) {
        return;
    }
    v37 = (struct s_14103cd40_50 *)sub_1440f6820(a1);
    if (__builtin_expect(!!(v37 == NULL), 1)) {
        return;
    }
    v38 = v37->f0x30_8;
    if (v38 != 3) {
        if (v38 != 2) {
            return;
        }
        v37 = (struct s_14103cd40_50 *)sub_144eb3750(v37->f0x9c_32);
        if (v37 == NULL) {
            return;
        }
    }
    if ((uint8_t)sub_1401e7170(v37, ((void *)(local_218))) != 0) {
        return;
    }
    if ((uint8_t)sub_142365da0(v36->f0x24_32, ((void *)(v36->f0x28_64)), 63, (uint8_t)v13) != 0) {
        a1->f0x15f2_8 = 1;
        return;
    }
    if ((uint8_t)sub_142365da0(v36->f0x24_32, ((void *)(v36->f0x28_64)), 64, (uint8_t)v13) == 0) {
        if ((uint8_t)sub_142365da0(v36->f0x24_32, ((void *)(v36->f0x28_64)), 65, (uint8_t)v13) == 0) {
            return;
        }
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v37->f0x20_64 + 612)) != 0) {
            return;
        }
    } else if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v37->f0x20_64 + 612)) == 0) {
        return;
    }
    a1->f0x15f2_8 = 1;
    return;
}

int32_t sub_14103d530(struct s_14103d530_0 *a1)
{
    struct s_14103d530_32 *v1;
    struct s_14103d530_33 *v2;
    struct s_14103d530_34 *v3;
    struct s_14103d530_37 *v4;
    struct s_14103d530_35 *v5;
    uint64_t v6, v8;
    struct s_14103d530_36 *v7;

    v1 = (struct s_14103d530_32 *)a1->f0x8_64;
    v2 = (struct s_14103d530_33 *)sub_144edcc30(v1, 0);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if (sub_14103d610(((struct class_1462e6510 *)(a1->f0x8_64))) == 0) {
        return 0;
    }
    v3 = (struct s_14103d530_34 *)v2->f0x10_64;
    if (__builtin_expect(!!((v3->f0x34c_32 & 0x20001000) != 0), 0)) {
        if ((v3->f0x362_8 & 0x20) == 0) {
            v4 = (struct s_14103d530_37 *)sub_144fa1860(v1->f0x9c_32);
            if (v4 == NULL || (v4->f0xe6f_8 & 0x20) == 0) {
                return 0;
            }
        }
    }
    v5 = (struct s_14103d530_35 *)a1->f0x4e0_64;
    if (v5 != NULL) {
        v6 = sub_144ef6280(v5->f0x9c_32);
        if (v6 != 0) {
            if ((*(uint8_t *)(v6 + 116) & 0x40) != 0 || (*(uint8_t *)(v6 + 256) & 0x40) != 0) {
                return 0;
            }
        }
    }
    v7 = (struct s_14103d530_36 *)a1->f0xf80_64;
    if (v7 == NULL) {
        return 1;
    }
    v8 = sub_144ef6280(v7->f0x9c_32);
    if (v8 == 0) {
        return 1;
    }
    if ((*(uint8_t *)(v8 + 116) & 0x40) == 0 && (*(uint8_t *)(v8 + 256) & 0x40) == 0) {
        return 1;
    }
    return 0;
}

void *sub_14103d610(struct s_14103d610_0 *a1)
{
    uint32_t v1, v4, v7, v8, v12;
    struct s_14103d610_32 *v2;
    struct s_14103d610_33 *v3;
    void *v5, *v9, *v14;
    struct s_14103d610_36 *v6;
    struct s_14103d610_34 *v10;
    struct s_14103d610_35 *v11;
    uint64_t v13, v15;
    struct s_14103d610_37 *v16;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14103d610_32 *)sub_1450e1520(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return NULL;
    }
    v3 = (struct s_14103d610_33 *)v2->f0x88_64;
    if (v3 != NULL) {
        v4 = v3->f0x18_32;
        if (v4 == 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v5 = NULL;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = NULL;
            } else {
                v9 = (void *)v6->f0x0_64;
                if (v9 == NULL) {
                    v5 = NULL;
                } else {
                    v5 = (void *)sub_144eaa5a0(*(uint32_u *)(((char *)(v9)) + v7 * v6->f0x8_32 + 156));
                }
            }
        }
    } else {
        v5 = NULL;
    }
    v10 = (struct s_14103d610_34 *)sub_144dd7540(v1);
    if (v10 == NULL || v5 != NULL) {
        return v5;
    }
    v11 = (struct s_14103d610_35 *)v10->f0x898_64;
    if (v11 == NULL) {
        return v5;
    }
    v12 = v11->f0x9c_32;
    v13 = ((uint64_t)(sub_14518cf10(v12)));
    if (v13 == 0) {
        v13 = sub_140fe0260(v12, a1);
        if (v13 == 0) {
            return NULL;
        }
    }
    v14 = (void *)sub_144eb3780(v12);
    if (__builtin_expect(!!(v14 == NULL), 0)) {
        v15 = 0;
    } else {
        v15 = (uint32_t)sub_1450e1d70(v14, a1);
    }
    v16 = (struct s_14103d610_37 *)sub_141f81e50(((struct s_140749930_0 *)(v13 + 24)), v15);
    if (v16 != NULL) {
        return (void *)v16->f0x40_64;
    }
    return NULL;
}

void sub_14103d730(struct s_14103d730_0 *a1, struct s_14103d730_1 *a2, uint8_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v3, v11, v15;
    void *v2, *v8, *v9, *v10, *v24;
    struct s_14103d730_34 *v4, *v7, *v27;
    uint128_t v5, v6, v16, v17, v18, v21, v22, v23, v25, v26;
    struct s_14103d730_36 *v12;
    uint32_t v13;
    struct s_1401e7170_0 *v14;
    float v19;
    struct s_14103d730_35 *v20;
    uint32_t local_3bc;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint64_t local_390;
    uint8_t local_388[12];
    uint8_t local_378[12];
    uint8_t local_368[12];
    uint8_t local_358[12];
    uint8_t local_348[48];
    uint128_t local_318;
    uint128_t local_308;
    uint8_t local_2f8[32];
    uint8_t local_2d8[32];
    uint8_t local_2b8[32];
    uint8_t local_298[32];
    uint8_t local_278[104];

    v1 = a8;
    v2 = (void *)a5;
    *(uint128_u *)&local_278[41] = 0;
    *(uint128_t *)&local_278[32] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)&g_14ab773d0;
    *(uint32_u *)&local_278[88] = 109;
    *(uint128_u *)&local_278[72] = 0;
    *(uint128_u *)&local_278[60] = 0;
    *(uint32_u *)&local_278[76] = 4096;
    *(uint32_u *)&local_278[92] = 2;
    *(uint128_t *)local_278 = *(uint128_t *)a4;
    *(uint64_u *)&local_278[96] = v3;
    *(uint128_t *)&local_278[16] = *(uint128_t *)v2;
    *(uint32_u *)&local_278[52] = 3;
    *(uint8_t *)&local_278[56] = 0;
    local_390 = v1;
    *(ptr_u *)local_298 = &local_390;
    *(ptr_u *)&local_298[8] = (void *)sub_1440f68e0;
    *(ptr_u *)&local_298[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_298[24] = (void *)sub_140004380;
    *(uint64_u *)local_358 = a2->f0x0_64;
    *(uint32_u *)&local_358[8] = a2->f0x8_32;
    local_308 = *(uint128_t *)a4;
    v4 = (struct s_14103d730_34 *)sub_14103db80(&local_308, ((struct s_14001b020_1 *)(local_358)), a3, local_298);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        *(ptr_u *)local_2b8 = &local_390;
        *(ptr_u *)&local_2b8[8] = (void *)sub_1440f68e0;
        *(ptr_u *)&local_2b8[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_2b8[24] = (void *)sub_140004380;
        *(uint64_u *)local_368 = a2->f0x0_64;
        *(uint32_u *)&local_368[8] = a2->f0x8_32;
        v5 = *(uint128_t *)(a1->f0x8_64 + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_318 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        v4 = (struct s_14103d730_34 *)sub_14103db80(&local_318, ((struct s_14001b020_1 *)(local_368)), a3, local_2b8);
        if (v4 == NULL) {
            *(ptr_u *)local_2d8 = &local_390;
            *(ptr_u *)&local_2d8[8] = (void *)sub_1440f68e0;
            *(ptr_u *)&local_2d8[16] = (void *)sub_1401167b0;
            *(uint64_u *)local_378 = a2->f0x0_64;
            *(uint32_u *)&local_378[8] = a2->f0x8_32;
            *(ptr_u *)&local_2d8[24] = (void *)sub_140004380;
            v7 = (struct s_14103d730_34 *)sub_145289540(((struct s_140004850_16 *)(local_278)), ((struct s_14001b020_1 *)(local_378)), a3, ((uint64_t)(local_2d8)));
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                return;
            }
            local_3bc = 0;
            v8 = (void *)v7->f0x18_64;
            local_3a8 = *(uint128_t *)a4;
            if (v8 == NULL) {
                v9 = (void *)a5;
                v10 = NULL;
            } else {
                v11 = VCALL(v8, 8)(v8, &local_3a8);
                v9 = (void *)a5;
                if ((uint8_t)v11 != 0) {
                    v12 = (struct s_14103d730_36 *)a7;
                    v12->f0x0_64 = (uint64_t)v7;
                    v13 = v7->f0x14_32;
                    goto L_b17;
                }
                v10 = (void *)v7->f0x18_64;
            }
            *(uint128_t *)&local_348[32] = *(uint128_t *)v9;
            *(uint128_t *)&local_348[16] = *(uint128_t *)a4;
            if ((uint8_t)sub_1402b7370(v10) == 0) {
                return;
            }
            v14 = (struct s_1401e7170_0 *)sub_1400519f0(((struct s_1400519f0_0 *)(a1->f0xf80_64)));
            v15 = a1->f0x8_64;
            if (__builtin_expect(!!(((v14 == NULL) | (v15 == 0)) == 0), 0)) {
                if (__builtin_expect(!!((uint8_t)sub_1401e7170(v14, ((void *)(v15))) != 0), 0)) {
                    return;
                }
            }
            v16 = *(uint128_t *)a4;
            v17 = local_3bc;
            v18 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v9, v16), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16);
            local_3b8 = v18;
            if ((uint8_t)sub_1410417e0(a1, v7, &local_3b8) != 0) {
                return;
            }
            if ((uint8_t)sub_141041a20(a1, v7, ((uint64_t)(&local_3b8))) != 0) {
                return;
            }
            v19 = as_f32(a6);
            v20 = (struct s_14103d730_35 *)a7;
            v20->f0x8_32 = v7->f0x14_32;
            if (__builtin_expect(!!(!(v19 > 1e-6f)), 0)) {
                v20->f0x0_64 = (uint64_t)v7;
                return;
            }
            v21 = v_fsub32x4(*(uint128_t *)a4, v18);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if (__builtin_expect(!!(!(v19 * v19 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))))), 0)) {
                v24 = (void *)a1->f0x4e0_64;
                if (v24 == NULL) {
                    return;
                }
                *(v256_u *)local_2f8 = v256(0, 0, 0, 0);
                *(uint64_u *)local_388 = a2->f0x0_64;
                *(uint32_u *)&local_388[8] = a2->f0x8_32;
                v25 = *(uint128_t *)(((char *)(v24)) + 112);
                v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)local_348 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v25);
                v27 = (struct s_14103d730_34 *)sub_14103db80(local_348, ((struct s_14001b020_1 *)(local_388)), a3, local_2f8);
                if (v27 == NULL) {
                    return;
                }
                v20 = (struct s_14103d730_35 *)a7;
                v20->f0x0_64 = (uint64_t)v27;
                v20->f0x8_32 = v27->f0x14_32;
            } else {
                v20->f0x0_64 = (uint64_t)v7;
            }
            *(uint128_t *)(((char *)((void *)v20)) + 16) = local_3b8;
            return;
        }
    }
    v12 = (struct s_14103d730_36 *)a7;
    v12->f0x0_64 = (uint64_t)v4;
    v13 = v4->f0x14_32;
L_b17:
    v12->f0x8_32 = v13;
    v12->f0xc_8 = 1;
    return;
}

void *sub_14103db80(void *a1, struct s_14103db80_1 *a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    uint8_t local_268[12];
    uint8_t local_258[32];
    uint8_t local_238[104];

    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_238[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_238[48] = 0;
    *(uint8_t *)&local_238[56] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    *(uint64_u *)&local_238[88] = 0x20000006d;
    v1 = *(uint64_u *)&g_14ab773d0;
    *(uint128_u *)&local_238[72] = 0;
    *(uint128_u *)&local_238[60] = 0;
    *(uint32_u *)&local_238[76] = 4096;
    *(uint64_u *)&local_238[96] = v1;
    *(v256_u *)local_258 = *(v256_u *)a4;
    *(uint32_u *)&local_268[8] = a2->f0x8_32;
    *(uint64_u *)local_268 = a2->f0x0_64;
    return (void *)sub_145289540(((struct s_140004850_16 *)(local_238)), ((struct s_14001b020_1 *)(local_268)), a3, ((uint64_t)(local_258)));
}

int8_t sub_14103dc60(void *a1, void *a2, uint128_t a3)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    float v3, v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    if (__builtin_expect(!!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32))) > 1e-6f), 0)) {
        local_48 = *(uint128_t *)a1;
        sub_14352bb50(&local_38, &local_48);
        v5 = local_38;
        v6 = v_fmul32x4(v5, v5);
        v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        if (as_f32((uint32_t)v8) > as_f32((uint32_t)a3) * as_f32((uint32_t)a3)) {
            v9 = *(uint128_t *)a2;
            v10 = v_fmul32x4(v9, v9);
            v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            v13 = rsqrtps(v12);
            v14 = rsqrtps(v8);
            v15 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v9, v5), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14));
            if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_14103dd70(struct s_14103dd70_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v3, v5;
    uint64_t v2, v12, v13, v14, v16, v24, v25, v26, v27, v29, v38, v39, v40, v42, v46, v48, v49, v50,
        v52, v60, v61, v62, v63, v65, v74;
    struct s_14103cc00_0 *v4;
    uint32_t v6, v7, v10, v15, v44, v51;
    struct s_14103dd70_32 *v8;
    void *v9, *v31, *v33, *v34, *v37, *v45, *v67, *v69, *v70, *v73;
    struct s_14103dd70_33 *v11, *v23, *v30, *v32;
    v256_t v17, v18, v19, v20, v21, v22, v53, v54, v55, v56, v57, v58;
    uint16_t v28, v64;
    uint128_t v35, v36, v71, v72;
    struct s_14103dd70_37 *v41;
    struct s_14103dd70_36 *v43, *v47, *v59, *v66, *v68;
    uint64_t local_e20;
    uint64_t local_e18;
    uint64_t local_e10;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    local_e10 = a2;
    v1 = a6;
    v2 = (a2 & 0xffffffffffffff00) | v1;
    v3 = a5;
    local_e18 = a3;
    *(uint128_t *)a4 = 0;
    v4 = (struct s_14103cc00_0 *)a1->f0x8_64;
    v5 = v3 | v1;
    if (v5 == 1) {
        v6 = a1->f0x1150_32;
        if (((v6 != 0) | v1) != 0) {
            if (v6 != 4) {
                v7 = v6;
                v8 = ((struct s_14103dd70_32 *)(((char *)((void *)a1)) + 4400));
                goto L_b32;
            }
            local_e20 = (uint64_t)a4;
            v8 = ((struct s_14103dd70_32 *)(((char *)((void *)a1)) + 4400));
            v9 = ((char *)((void *)a1)) + 4432;
            goto L_b19;
        }
    }
    v10 = a1->f0x1148_32;
    local_e20 = (uint64_t)a4;
    sub_144e71130(v10);
    a1->f0x114e_16 = 0;
    a1->f0x1150_32 = 0;
    v11 = (struct s_14103dd70_33 *)a1->f0x1130_64;
    if (v11 != NULL) {
        memset(v11, 0, (uint32_t)a1->f0x114c_16 << 6);
        if (a1->f0x114c_16 != 0) {
            v12 = 0;
            v13 = 42;
            do {
                v12 = v12 + 1;
                v14 = a1->f0x1130_64 + v13;
                *(uint64_u *)(v14 - 10) = 0xffffffff00000000;
                *(uint8_t *)v14 = 0;
                *(uint16_u *)(v14 - 2) = 0xffff;
                v13 = v13 + 64;
            } while (v12 < a1->f0x114c_16);
        }
    }
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8d8, local_dc8, 1264);
    } else {
        v15 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v15 != 0) {
            v16 = (uint64_t)v15 << 2;
            if (v15 >= 257) {
                *(uint32_u *)&local_8d8[32] = v15;
            }
            memcpy(local_8b0, local_da0, v16);
            *(uint32_u *)&local_8d8[36] = v15;
        }
        v17 = *(v256_u *)&local_da0[1024];
        v18 = *(v256_u *)&local_da0[1101];
        v19 = *(v256_u *)&local_da0[1088];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_da0[1056];
        v20 = *(v256_u *)&local_da0[1144];
        *(v256_u *)&local_8b0[1101] = v18;
        *(v256_u *)&local_8b0[1088] = v19;
        *(v256_u *)&local_8b0[1024] = v17;
        v21 = *(v256_u *)&local_da0[1176];
        *(v256_u *)local_438 = v20;
        v22 = *(v256_u *)&local_da0[1192];
        *(v256_u *)&local_438[32] = v21;
        *(v256_u *)&local_438[48] = v22;
    }
    *(ptr_u *)local_8d8 = local_438;
    *(ptr_u *)&local_438[376] = ((char *)((void *)a1)) + 4400;
    if (__builtin_expect(!!(a1->f0x1150_32 == 3), 0)) {
        sub_144e71130(a1->f0x1148_32);
        a1->f0x114e_16 = 0;
        a1->f0x1150_32 = 0;
        v23 = (struct s_14103dd70_33 *)a1->f0x1130_64;
        if (v23 == NULL) goto L_b58;
        memset(v23, 0, (uint32_t)a1->f0x114c_16 << 6);
        if (a1->f0x114c_16 != 0) {
            v24 = 0;
            v25 = 42;
            do {
                v24 = v24 + 1;
                v26 = a1->f0x1130_64 + v25;
                *(uint64_u *)(v26 - 10) = 0xffffffff00000000;
                *(uint8_t *)v26 = 0;
                *(uint16_u *)(v26 - 2) = 0xffff;
                v25 = v25 + 64;
            } while (v24 < a1->f0x114c_16);
        }
    }
    v27 = a1->f0x1130_64;
    if (__builtin_expect(!!(v27 == 0), 0)) {
    L_b58:
        sub_144ec6720();
        v28 = a1->f0x114c_16;
        v29 = (uint32_t)v28 << 6;
        v30 = (struct s_14103dd70_33 *)sub_144f97130(v29);
        if (__builtin_expect(!!(v28 != 0 && v30 != NULL), 1)) {
            v31 = ((char *)((void *)v30)) + v29;
            v32 = v30;
            do {
                *(v256_u *)(((char *)((void *)v32)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v32 = v256(0, 0, 0, 0);
                v32->f0x20_64 = 0xffffffff00000000;
                v32->f0x28_16 = 0xffff;
                v32 = ((struct s_140350e60_32 *)(((char *)((void *)v32)) + 64));
            } while (v32 != v31);
        }
        a1->f0x1130_64 = (uint64_t)v30;
        sub_144ec6670();
        a1->f0x1154_8 = 1;
        v27 = a1->f0x1130_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v27)), a1->f0x114c_16, 0);
    v33 = (void *)local_e18;
    v34 = (void *)local_e10;
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = ((char *)((void *)a1)) + 4400;
    v36 = *(uint128_t *)v33;
    v35 = *(uint128_t *)v34;
    v37 = (void *)sub_144febb80(local_8d8);
    local_de8 = v36;
    local_dd8 = v35;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v37, &local_dd8, &local_de8, 0);
    sub_14103cc00(v4, ((struct s_140095710_0 *)(local_8d8)), 1, 0);
    *(uint8_t *)&local_8b0[1098] = *(uint8_t *)&local_8b0[1098] & 0xf7;
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v38 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v38 && v38 != 0), 1)) {
        sub_144d9c130(v38);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    v8 = ((struct s_14103dd70_32 *)(((char *)((void *)a1)) + 4400));
    v2 = __clobbered_rdx;
    v9 = ((char *)((void *)a1)) + 4432;
L_b19:
    if (__builtin_expect(!!(a1->f0x114e_16 != 0), 1)) {
        v39 = 32;
        v40 = 0;
        do {
            v41 = (struct s_14103dd70_37 *)sub_14540d1f0(*(uint32_u *)(v8->f0x0_64 + v39));
            if (v41 != NULL) {
                v42 = ((uint64_t)(sub_144de6230(v41->f0x9c_32)));
                if (((v42 != 0) & (v42 == (uint64_t)v4)) != 0) {
                    v2 = __clobbered_rdx;
                    goto continue_b27;
                }
            }
            v43 = (struct s_14103dd70_36 *)v8->f0x0_64;
            v44 = *(uint32_u *)(((char *)((void *)v43)) + v39);
            v45 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v2 = (uint64_t)v45 + ((uint32_t)(uint16_t)v44 << 4);
            if (*(uint16_u *)(v2 + 8) != (uint16_t)(v44 >> 16)) {
                v46 = 0;
                v2 = (uint64_t)v45;
            } else {
                v46 = *(uint64_u *)v2;
            }
            if (((uint64_t)v41 | v46) != 0) {
                *(uint128_t *)local_e20 = *(uint128_t *)(((char *)((void *)v43)) + (v40 << 6));
                goto L_b30;
            }
        continue_b27:
            v40 = v40 + 1;
            v39 = v39 + 64;
        } while (v40 < a1->f0x114e_16);
    }
L_b30:
    if (v5 == 0) {
        return;
    }
    v7 = *(uint32_u *)v9;
    v2 = (v2 & 0xffffffffffffff00) | a6;
L_b32:
    if (((v7 == 3) | (uint8_t)v2) != 0) {
        return;
    }
    sub_144e71130(v8->f0x18_32);
    v8->f0x1e_16 = 0;
    v8->f0x20_32 = 0;
    v47 = (struct s_14103dd70_36 *)v8->f0x0_64;
    if (v47 != NULL) {
        memset(v47, 0, (uint32_t)v8->f0x1c_16 << 6);
        if (v8->f0x1c_16 != 0) {
            v48 = 0;
            v49 = 42;
            do {
                v48 = v48 + 1;
                v50 = v8->f0x0_64 + v49;
                *(uint64_u *)(v50 - 10) = 0xffffffff00000000;
                *(uint8_t *)v50 = 0;
                *(uint16_u *)(v50 - 2) = 0xffff;
                v49 = v49 + 64;
            } while (v48 < v8->f0x1c_16);
        }
    }
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8d8, local_dc8, 1264);
    } else {
        v51 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v51 != 0) {
            v52 = (uint64_t)v51 << 2;
            if (v51 >= 257) {
                *(uint32_u *)&local_8d8[32] = v51;
            }
            memcpy(local_8b0, local_da0, v52);
            *(uint32_u *)&local_8d8[36] = v51;
        }
        v53 = *(v256_u *)&local_da0[1024];
        v54 = *(v256_u *)&local_da0[1101];
        v55 = *(v256_u *)&local_da0[1088];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_da0[1056];
        v56 = *(v256_u *)&local_da0[1144];
        *(v256_u *)&local_8b0[1101] = v54;
        *(v256_u *)&local_8b0[1088] = v55;
        *(v256_u *)&local_8b0[1024] = v53;
        v57 = *(v256_u *)&local_da0[1176];
        *(v256_u *)local_438 = v56;
        v58 = *(v256_u *)&local_da0[1192];
        *(v256_u *)&local_438[32] = v57;
        *(v256_u *)&local_438[48] = v58;
    }
    *(ptr_u *)local_8d8 = local_438;
    *(ptr_u *)&local_438[376] = v8;
    if (__builtin_expect(!!(v8->f0x20_32 == 3), 0)) {
        sub_144e71130(v8->f0x18_32);
        v8->f0x1e_16 = 0;
        v8->f0x20_32 = 0;
        v59 = (struct s_14103dd70_36 *)v8->f0x0_64;
        if (v59 == NULL) goto L_b68;
        memset(v59, 0, (uint32_t)v8->f0x1c_16 << 6);
        if (v8->f0x1c_16 != 0) {
            v60 = 0;
            v61 = 42;
            do {
                v60 = v60 + 1;
                v62 = v8->f0x0_64 + v61;
                *(uint64_u *)(v62 - 10) = 0xffffffff00000000;
                *(uint8_t *)v62 = 0;
                *(uint16_u *)(v62 - 2) = 0xffff;
                v61 = v61 + 64;
            } while (v60 < v8->f0x1c_16);
        }
    }
    v63 = v8->f0x0_64;
    if (__builtin_expect(!!(v63 == 0), 0)) {
    L_b68:
        sub_144ec6720();
        v64 = v8->f0x1c_16;
        v65 = (uint32_t)v64 << 6;
        v66 = (struct s_14103dd70_36 *)sub_144f97130(v65);
        if (__builtin_expect(!!(v64 != 0 && v66 != NULL), 1)) {
            v67 = ((char *)((void *)v66)) + v65;
            v68 = v66;
            do {
                *(v256_u *)(((char *)((void *)v68)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v68 = v256(0, 0, 0, 0);
                v68->f0x20_64 = 0xffffffff00000000;
                v68->f0x28_16 = 0xffff;
                v68 = ((struct s_1400dd220_37 *)(((char *)((void *)v68)) + 64));
            } while (v68 != v67);
        }
        v8->f0x0_64 = (uint64_t)v66;
        sub_144ec6670();
        v8->f0x24_8 = 1;
        v63 = v8->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v63)), v8->f0x1c_16, 0);
    v69 = (void *)local_e18;
    v70 = (void *)local_e10;
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = v8;
    v72 = *(uint128_t *)v69;
    v71 = *(uint128_t *)v70;
    v73 = (void *)sub_144febb80(local_8d8);
    local_e08 = v72;
    local_df8 = v71;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v73, &local_df8, &local_e08, 0);
    sub_14103cc00(v4, ((struct s_140095710_0 *)(local_8d8)), 1, 0);
    *(uint8_t *)&local_8b0[1098] = *(uint8_t *)&local_8b0[1098] & 0xf7;
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 1);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v74 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v74 && v74 != 0), 1)) {
        sub_144d9c130(v74);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return;
}

void sub_14103e690(struct s_14103e690_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    struct s_14103e690_32 *v1, *v178, *v183;
    uint8_t v2, v5, v7, v8, v50, v51;
    uint64_t v3, v77, v78, v79, v81, v82, v83, v86, v87, v88, v221, v230;
    uint128_t v4, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v113, v115, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v146, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158,
        v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174,
        v175, v176, v184, v185, v186, v187, v188, v189, v190, v191, v192, v202, v203, v204, v205, v206,
        v207, v208, v209, v210, v211, v212, v215, v216, v217, v218, v222, v223, v224, v225, v226, v227,
        v228, v229, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244,
        v245, v246, v247, v248, v249, v250, v251;
    struct s_14103e690_33 *v6;
    float v11, v12, v48, v49, v89, v116, v131, v147, v148;
    uint32_t v14, v84, v193, v194, v201;
    struct s_14103e690_36 *v45;
    struct s_14103e690_37 *v47;
    void *v80, *v85, *v112, *v145, *v177, *v179, *v181, *v182, *v195, *v196;
    bool v114;
    struct class_1462b03e0 *v180;
    struct s_14103e690_38 *v197;
    struct s_14103e690_40 *v198;
    uint16_t v199, v200, v219, v220;
    struct s_14103e690_41 *v213;
    struct s_14103e690_43 *v214;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[16];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint128_t local_198;

    v1 = (struct s_14103e690_32 *)a1->f0xf70_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 1;
    } else if (v1->f0x30_8 != 3) {
        v2 = 0;
    } else {
        v3 = sub_140dd5de0(a1, v1);
        v2 = (uint8_t)v3 ^ 1;
    }
    if (v2 != 0) {
        v4 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
        if (__builtin_expect(!!(((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v4, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 7), 1)) {
            v5 = a7;
            v6 = (struct s_14103e690_33 *)a6;
            if (v6 == NULL) {
                a1->f0x4d0_8 = a1->f0x4d0_8 & 0xfd;
            } else if (*(uint32_u *)(v6->f0x10_64 + 44) != 0xb7bbd827) {
                a1->f0x4d0_8 = a1->f0x4d0_8 & 0xfd;
            } else if ((uint8_t)sub_144f92d40(sub_145073c10(), 0, 0) == 0) {
                a1->f0x4d0_8 = a1->f0x4d0_8 & 0xfd;
            } else {
                a1->f0x4d0_8 = a1->f0x4d0_8 | 2;
            }
            local_238 = *(uint128_t *)a3;
            local_198 = *(uint128_t *)a2;
            sub_1420afc50(((struct s_1400016d0_33 *)(a1->f0x8_64)), v6, &local_198, &local_238);
            if (v5 == 0) {
                a1->f0x4d0_8 = a1->f0x4d0_8 & 0xfb;
                v7 = 0;
            } else if ((uint8_t)sub_1420afd10(((struct s_1400016d0_33 *)(a1->f0x8_64))) == 0) {
                a1->f0x4d0_8 = a1->f0x4d0_8 | 4;
                v7 = 1;
            } else {
                a1->f0x4d0_8 = a1->f0x4d0_8 & 0xfb;
                v7 = 0;
            }
            v8 = a8;
            sub_1420afd60(a1->f0xf80_64, local_1a8);
            v9 = local_198;
            v10 = local_238;
            v11 = *(float_u *)local_1a8;
            v12 = *(float_u *)&local_1a8[4];
            v13 = *(uint128_t *)local_1a8;
            v14 = *(uint32_u *)(a1->f0x8_64 + 156);
            local_2b8 = v9;
            v15 = v_fsub32x4(v10, v9);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            v20 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19);
            v21 = v_fmul32x4(v20, v15);
            local_2a8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v20, v18);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = rsqrtps(v24);
            v26 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
            v27 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
            v28 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
            v29 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v26, v26, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v28, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v27, 0x3f800000)));
            v30 = v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v29, v29, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 1, 2, 4, 7), v28));
            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = rsqrtps(v33);
            v35 = v_fmul32x4(v30, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34));
            v36 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
            v37 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
            v38 = v_fmuladd32x4(v_fneg32x4(v37), v28, v_fmul32x4(v36, v27));
            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = rsqrtps(v41);
            v43 = v_fmul32x4(v38, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42));
            v44 = v_fmuladd32x4(v_fneg32x4(v36), v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v37));
            v45 = (struct s_14103e690_36 *)sub_144da6540(v14);
            v46 = v_fmul32x4(v13, v13);
            v47 = (struct s_14103e690_37 *)v45->f0x10d0_64;
            local_298 = v35;
            v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
            v49 = as_f32(rsqrtss(as_u32(v48)));
            v50 = (v5 ^ 1) & (v47->f0x18_32 != v47->f0x14_32);
            v51 = a1->f0x4d0_8;
            if (!(!(!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v48), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v49 * v49 * v48, -0.5f, 0.5f), v49, v49) * v48), 0, 32))) > 0.01f)))) {
                a1->f0x4d0_8 = v51 & 0xf6;
                sub_1420afb00(((struct s_1420afb00_0 *)(a1)));
                v52 = (uint128_t)as_u32(v11 * 0.63661975f);
                v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
                v54 = v_ftosi_rtz32x4(v_fadd32x4(v53, (v53 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v55 = v_sitof32x4(v54);
                v56 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v55, v_fmuladd32x4(v55, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0)));
                v57 = v_fmul32x4(v56, v56);
                v58 = v_fmuladd32x4(v_fmul32x4(v57, v56), v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v56);
                v59 = v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v60 = v54 & u128(0x100000001, 0x100000001);
                v61 = v_select32x4(v_eq32x4(v60, 0), v58, v59);
                v62 = v_select32x4(v_sub32x4(0, v60), v58, v59);
                v63 = v_eq32x4(v54 & u128(0x200000002, 0x200000002), 0);
                v64 = v_eq32x4(v63, v63);
                v65 = (uint128_t)as_u32(v12 * 0.63661975f);
                v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
                v67 = v_ftosi_rtz32x4(v_fadd32x4(v66, (v66 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v68 = v_sitof32x4(v67);
                v69 = v_fmuladd32x4(v68, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v68, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0)));
                v70 = v_fmul32x4(v69, v69);
                v71 = v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v72 = v_fmuladd32x4(v_fmul32x4(v70, v69), v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v69);
                v73 = v67 & u128(0x100000001, 0x100000001);
                v74 = v_select32x4(v_eq32x4(v73, 0), v72, v71);
                v75 = v_select32x4(v_sub32x4(0, v73), v72, v71);
                v76 = v_fmuladd32x4(v_fmuladd32x4(v_select32x4(v_eq32x4(v67 & u128(0x200000002, 0x200000002), 0), v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000)), local_298, v_fneg32x4(v_fmul32x4(v_fmuladd32x4(v43, v_select32x4(v63, v61, v61 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fneg32x4(v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v54, v64) & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000)), v44))), v_select32x4(v_eq32x4(v_sub32x4(v67, v64) & u128(0x200000002, 0x200000002), 0), v75, v75 ^ u128(0x8000000080000000, 0x8000000080000000))))), local_2a8, local_2b8);
                v77 = ((uint64_t)(sub_140d79430(((struct s_14012ac40_0 *)(a1)))));
                local_1b8 = local_198;
                local_1c8 = v76;
                v78 = (uint64_t)&local_1b8;
                v79 = (uint64_t)&local_1c8;
            } else {
                local_2c8 = v43;
                a1->f0x4d0_8 = v51 | 9;
                sub_144e71130(a1->f0x1170_32);
                a1->f0x1176_16 = 0;
                a1->f0x1178_32 = 0;
                v80 = (void *)a1->f0x1158_64;
                if (__builtin_expect(!!(v80 != NULL), 1)) {
                    memset(v80, 0, (uint32_t)a1->f0x1174_16 << 6);
                    if (a1->f0x1174_16 != 0) {
                        v81 = 0;
                        v82 = 42;
                        do {
                            v81 = v81 + 1;
                            v83 = a1->f0x1158_64 + v82;
                            *(uint64_u *)(v83 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v83 = 0;
                            *(uint16_u *)(v83 - 2) = 0xffff;
                            v82 = v82 + 64;
                        } while (v81 < a1->f0x1174_16);
                    }
                }
                v84 = a1->f0x1198_32;
                local_268 = v44;
                sub_144e71130(v84);
                a1->f0x119e_16 = 0;
                a1->f0x11a0_32 = 0;
                *(uint128_t *)local_278 = (uint128_t)as_u32(v12);
                v85 = (void *)a1->f0x1180_64;
                if (v85 != NULL) {
                    memset(v85, 0, (uint32_t)a1->f0x119c_16 << 6);
                    if (a1->f0x119c_16 != 0) {
                        v86 = 0;
                        v87 = 42;
                        do {
                            v86 = v86 + 1;
                            v88 = a1->f0x1180_64 + v87;
                            *(uint64_u *)(v88 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v88 = 0;
                            *(uint16_u *)(v88 - 2) = 0xffff;
                            v87 = v87 + 64;
                        } while (v86 < a1->f0x119c_16);
                    }
                }
                local_248 = (uint128_t)as_u32(v11);
                v89 = 0.0f * *(float_u *)local_278;
                v90 = (uint128_t)as_u32(v11 * 0.0f);
                v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
                local_288 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                local_258 = u128(0x100000001, 0x100000001);
                v92 = v_ftosi_rtz32x4(v_fadd32x4(v91, (v91 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v93 = v_sitof32x4(v92);
                v94 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v93, v_fmuladd32x4(v93, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v91));
                v95 = v_fmul32x4(v94, v94);
                v96 = v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v97 = v_fmuladd32x4(v_fmul32x4(v95, v94), v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v94);
                v98 = v92 & u128(0x100000001, 0x100000001);
                v99 = v_select32x4(v_eq32x4(v98, 0), v97, v96);
                v100 = v_select32x4(v_sub32x4(0, v98), v97, v96);
                v101 = v_shuffle32x4((uint128_t)as_u32(v89), (uint128_t)as_u32(v89), 0, 0, 0, 0);
                v102 = v_ftosi_rtz32x4(v_fadd32x4(v101, (v101 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v103 = v_sitof32x4(v102);
                v104 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v103, v_fmuladd32x4(v103, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v101));
                v105 = v_fmul32x4(v104, v104);
                v106 = v_fmuladd32x4(v_fmul32x4(v105, v104), v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v104);
                v107 = v_fmuladd32x4(v105, v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v108 = v102 & u128(0x100000001, 0x100000001);
                v109 = v_select32x4(v_eq32x4(v108, 0), v106, v107);
                v110 = v_select32x4(v_sub32x4(0, v108), v106, v107);
                v111 = local_198;
                v112 = ((char *)((void *)a1)) + ((uint32_t)((a1->f0x4d0_8 & 2) >> 1) << 7) + 4528;
                v113 = v_fmuladd32x4(v_fmuladd32x4(v_select32x4(v_eq32x4(v102 & u128(0x200000002, 0x200000002), 0), v109, v109 ^ u128(0x8000000080000000, 0x8000000080000000)), local_298, v_fneg32x4(v_fmul32x4(v_fmuladd32x4(local_2c8, v_select32x4(v_eq32x4(v92 & u128(0x200000002, 0x200000002), 0), v99, v99 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fneg32x4(v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v92, v_eq32x4(v99, v99)) & u128(0x200000002, 0x200000002), 0), v100, v100 ^ u128(0x8000000080000000, 0x8000000080000000)), local_268))), v_select32x4(v_eq32x4(v_sub32x4(v102, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v110, v110 ^ u128(0x8000000080000000, 0x8000000080000000))))), local_2a8, local_2b8);
                local_1e8 = v113;
                local_1d8 = v111;
                sub_141742120(((struct s_140d774f0_34 *)(a1)), &local_1d8, &local_1e8, v50, ((uint64_t)(v112)), v8, v7);
                v114 = v5 != 0;
                if (__builtin_expect(!!(!v114 && a1->f0xf80_64 != 0), 0)) {
                    return;
                }
                v115 = local_288;
                v116 = as_f32((uint32_t)local_248);
                v117 = (uint128_t)as_u32(v116 * 0.21220659f);
                v118 = v_shuffle32x4(v117, v117, 0, 0, 0, 0);
                v119 = (uint128_t)as_u32(v116 * 0.33333334f);
                v120 = v_ftosi_rtz32x4(v_fadd32x4(v118, v115 | (v118 & u128(0x8000000080000000, 0x8000000080000000))));
                v121 = v_sitof32x4(v120);
                v122 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v121, v_fmuladd32x4(v121, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v119, v119, 0, 0, 0, 0)));
                v123 = v_fmul32x4(v122, v122);
                v124 = v_fmuladd32x4(v123, v_fmuladd32x4(v123, v_fmuladd32x4(v123, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v125 = local_258;
                v126 = v_fmuladd32x4(v_fmul32x4(v123, v122), v_fmuladd32x4(v123, v_fmuladd32x4(v123, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v122);
                v127 = v120 & v125;
                v128 = v_sub32x4(0, v127);
                v129 = v_select32x4(v_eq32x4(v127, 0), v126, v124);
                v130 = v_select32x4(v128, v126, v124);
                v131 = as_f32((uint32_t)*(uint128_t *)local_278);
                v132 = (uint128_t)as_u32(v131 * 0.33333334f);
                v133 = (uint128_t)as_u32(v131 * 0.21220659f);
                v134 = v_shuffle32x4(v133, v133, 0, 0, 0, 0);
                v135 = v_ftosi_rtz32x4(v_fadd32x4(v134, v115 | (v134 & u128(0x8000000080000000, 0x8000000080000000))));
                v136 = v_sitof32x4(v135);
                v137 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v136, v_fmuladd32x4(v136, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v132, v132, 0, 0, 0, 0)));
                v138 = v_fmul32x4(v137, v137);
                v139 = v_fmuladd32x4(v138, v_fmuladd32x4(v138, v_fmuladd32x4(v138, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v140 = v_fmuladd32x4(v_fmul32x4(v138, v137), v_fmuladd32x4(v138, v_fmuladd32x4(v138, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v137);
                v141 = v135 & v125;
                v142 = v_select32x4(v_eq32x4(v141, 0), v140, v139);
                v143 = v_select32x4(v_sub32x4(0, v141), v140, v139);
                v144 = local_2c8 ^ u128(0x8000000080000000, 0x8000000080000000);
                v145 = ((char *)((void *)a1)) + ((uint32_t)((a1->f0x4d0_8 & 2) >> 1) << 7) + 4568;
                v146 = v_fmuladd32x4(v_fmuladd32x4(local_298, v_select32x4(v_eq32x4(v135 & u128(0x200000002, 0x200000002), 0), v142, v142 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_fmuladd32x4(v144, v_select32x4(v_eq32x4(v120 & u128(0x200000002, 0x200000002), 0), v129, v129 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v120, v_eq32x4(v128, v128)) & u128(0x200000002, 0x200000002), 0), v130, v130 ^ u128(0x8000000080000000, 0x8000000080000000)), local_268)), v_select32x4(v_eq32x4(v_sub32x4(v135, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v143, v143 ^ u128(0x8000000080000000, 0x8000000080000000)))), local_2a8, local_2b8);
                local_1f8 = v111;
                local_208 = v146;
                sub_141742120(((struct s_140d774f0_34 *)(a1)), &local_1f8, &local_208, v50, ((uint64_t)(v145)), v8, v7);
                if (!v114 && a1->f0xf80_64 != 0) {
                    return;
                }
                v147 = as_f32((uint32_t)local_248);
                local_2c8 = v111;
                v148 = as_f32((uint32_t)*(uint128_t *)local_278);
                v77 = ((uint32_t)((a1->f0x4d0_8 & 2) >> 1) << 7) + (uint64_t)a1 + 4608;
                v149 = (uint128_t)as_u32(v147 * 0.42441317f);
                v150 = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
                v151 = (uint128_t)as_u32(v148 * 0.42441317f);
                v152 = v_shuffle32x4(v151, v151, 0, 0, 0, 0);
                v153 = v_ftosi_rtz32x4(v_fadd32x4(v150, (v150 & u128(0x8000000080000000, 0x8000000080000000)) | local_288));
                v154 = v_sitof32x4(v153);
                v155 = (uint128_t)as_u32(v147 * 0.6666667f);
                v156 = (uint128_t)as_u32(v148 * 0.6666667f);
                v157 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v154, v_fmuladd32x4(v154, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v155, v155, 0, 0, 0, 0)));
                v158 = v_fmul32x4(v157, v157);
                v159 = v_fmuladd32x4(v_fmul32x4(v158, v157), v_fmuladd32x4(v158, v_fmuladd32x4(v158, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v157);
                v160 = v_fmuladd32x4(v158, v_fmuladd32x4(v158, v_fmuladd32x4(v158, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v161 = local_258;
                v162 = v153 & v161;
                v163 = v_select32x4(v_eq32x4(v162, 0), v159, v160);
                v164 = v_select32x4(v_sub32x4(0, v162), v159, v160);
                v165 = v_eq32x4(v153 & u128(0x200000002, 0x200000002), 0);
                v166 = v_eq32x4(v165, v165);
                v167 = v_ftosi_rtz32x4(v_fadd32x4(v152, (v152 & u128(0x8000000080000000, 0x8000000080000000)) | local_288));
                v168 = v_sitof32x4(v167);
                v169 = v_fmuladd32x4(v168, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v168, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v156, v156, 0, 0, 0, 0)));
                v170 = v_fmul32x4(v169, v169);
                v171 = v_fmuladd32x4(v170, v_fmuladd32x4(v170, v_fmuladd32x4(v170, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v172 = v_fmuladd32x4(v_fmul32x4(v170, v169), v_fmuladd32x4(v170, v_fmuladd32x4(v170, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v169);
                v173 = v167 & v161;
                v174 = v_select32x4(v_sub32x4(0, v173), v172, v171);
                v175 = v_select32x4(v_eq32x4(v173, 0), v172, v171);
                v176 = v_fmuladd32x4(v_fmuladd32x4(v_select32x4(v_eq32x4(v167 & u128(0x200000002, 0x200000002), 0), v175, v175 ^ u128(0x8000000080000000, 0x8000000080000000)), local_298, v_fmul32x4(v_fmuladd32x4(v144, v_select32x4(v165, v163, v163 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v153, v166) & u128(0x200000002, 0x200000002), 0), v164, v164 ^ u128(0x8000000080000000, 0x8000000080000000)), local_268)), v_select32x4(v_eq32x4(v_sub32x4(v167, v166) & u128(0x200000002, 0x200000002), 0), v174, v174 ^ u128(0x8000000080000000, 0x8000000080000000)))), local_2a8, local_2b8);
                local_218 = local_2c8;
                local_228 = v176;
                v78 = (uint64_t)&local_218;
                v79 = (uint64_t)&local_228;
            }
            sub_141742120(((struct s_140d774f0_34 *)(a1)), ((void *)(v78)), ((void *)(v79)), v50, v77, v8, v7);
            return;
        }
    }
    v177 = (void *)a1->f0xf80_64;
    v178 = (struct s_14103e690_32 *)a1->f0xf70_64;
    if (((v177 != v178) | (v177 == NULL)) == 1) {
        a1->f0xfe8_32 = *(uint32_u *)&g_14abbef44;
        a1->f0xfec_32 = *(uint32_u *)&g_14a943768;
    }
    v179 = ((char *)((void *)a1)) + 3960;
    if (v177 != v178) {
        v180 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_1462524b0 *)((struct class_1462524b0 *)&local_198))->ctor(v178, *(uint32_u *)&g_14abbef40);
        v180->vt->vf1(v180, &local_198, 0);
        ((struct class_146209880 *)((struct class_146209880 *)&local_198))->dtor();
        v178 = (struct s_14103e690_32 *)a1->f0xf70_64;
    }
    v181 = (void *)a5;
    sub_1450bc1b0(((struct s_140030be0_0 *)(v179)), v178);
    v182 = ((char *)((void *)a1)) + 4208;
    *(uint128_t *)v182 = *(uint128_t *)a4;
    a1->f0x10b0_8 = 1;
    v183 = (struct s_14103e690_32 *)a1->f0xf70_64;
    if (v183 == NULL) {
        v184 = 0;
    } else {
        v185 = *(uint128_t *)(((char *)((void *)v183)) + 112);
        v186 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v185, v185, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v187 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v186, v186, 1, 3)), 0x4200000042000000, v_fneg32x4(v185)), *(uint128_u *)a4);
        v188 = v_shuffle32x4(v_fmul32x4(v187, *(uint128_u *)(((char *)((void *)v183)) + 64)), 0, 0, 1, 2, 7);
        v189 = v_shuffle32x4(v_fmul32x4(v187, *(uint128_u *)(((char *)((void *)v183)) + 80)), 0, 0, 1, 2, 7);
        v190 = v_shuffle32x4(v_fmul32x4(v187, *(uint128_u *)(((char *)((void *)v183)) + 96)), 0, 0, 1, 2, 7);
        v191 = v_fadd32x4(v_shuffle32x4(v190, v189, 0, 2, 4, 6), v_shuffle32x4(v190, v189, 1, 3, 5, 7));
        v192 = v_fadd32x4(v_shuffle32x4(v188, v189, 0, 2, 4, 6), v_shuffle32x4(v188, v189, 1, 3, 5, 7));
        v184 = v_fadd32x4(v_shuffle32x4(v192, v191, 0, 2, 4, 6), v_shuffle32x4(v192, v191, 1, 3, 5, 7));
    }
    *(uint128_t *)(((char *)((void *)a1)) + 4224) = v184;
    *(uint128_t *)(((char *)((void *)a1)) + 4256) = *(uint128_t *)a4;
    a1->f0x1038_64 = *(uint64_u *)v181;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 4352)), 0);
    a1->f0xfe5_8 = a1->f0xfe5_8 | 0x20;
    sub_1459e0380(((struct class_1465a74d0 *)(a1)));
    v193 = a1->f0x1038_32;
    if (__builtin_expect(!!(v193 == 0), 1)) {
        return;
    }
    v194 = (uint16_t)v193;
    v195 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v196 = ((char *)(v195)) + ((uint32_t)(uint16_t)v193 << 4);
    if (*(uint16_u *)(((char *)(v196)) + 8) != (uint16_t)(v193 >> 16)) {
        return;
    }
    v197 = ((struct s_14103e690_38 *)(*(ptr_u *)v196));
    if (v197 == NULL) {
        return;
    }
    v198 = ((struct s_14103e690_40 *)(*(ptr_u *)(v197->f0x8_64 + 32)));
    if (v198 == NULL) {
        return;
    }
    if (v198->f0x10_8 == 6) {
        v199 = a1->f0x103c_16;
        if (v199 != 0xfffe) {
            v200 = (uint16_t)sub_1403dc2f0(v197, v199);
            if (v200 == 0xffff || v200 >= v198->f0x9a_16) {
                return;
            }
            if (*(uint64_u *)(v198->f0x70_64 + ((uint64_t)v200 << 3)) == 0) {
                return;
            }
            v201 = a1->f0x1038_32;
            v195 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            if (*(uint16_u *)(((char *)(v195)) + ((uint32_t)(uint16_t)v201 << 4) + 8) != (uint16_t)(v201 >> 16)) {
                v202 = 0;
                v203 = 0x3f800000;
                v204 = 0x3f80000000000000;
                v205 = u128(0x3f800000, 0x0);
                v206 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v202, v202, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v207 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v206, v206, 1, 3)), 0x4200000042000000, v_fneg32x4(v202)), *(uint128_u *)v182);
                v208 = v_shuffle32x4(v_fmul32x4(v207, v203), 0, 0, 1, 2, 7);
                v209 = v_shuffle32x4(v_fmul32x4(v207, v204), 0, 0, 1, 2, 7);
                v210 = v_shuffle32x4(v_fmul32x4(v207, v205), 0, 0, 1, 2, 7);
                v211 = v_fadd32x4(v_shuffle32x4(v210, v209, 0, 2, 4, 6), v_shuffle32x4(v210, v209, 1, 3, 5, 7));
                v212 = v_fadd32x4(v_shuffle32x4(v208, v209, 0, 2, 4, 6), v_shuffle32x4(v208, v209, 1, 3, 5, 7));
                *(uint128_t *)(((char *)((void *)a1)) + 4240) = v_fadd32x4(v_shuffle32x4(v212, v211, 0, 2, 4, 6), v_shuffle32x4(v212, v211, 1, 3, 5, 7));
                return;
            }
            v194 = (uint16_t)v201;
        }
    }
    v213 = ((struct s_14103e690_41 *)(*(ptr_u *)(((char *)(v195)) + (v194 << 4))));
    if (v213 == NULL) {
        v202 = 0;
        v203 = 0x3f800000;
        v204 = 0x3f80000000000000;
        v205 = u128(0x3f800000, 0x0);
        v206 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v202, v202, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v207 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v206, v206, 1, 3)), 0x4200000042000000, v_fneg32x4(v202)), *(uint128_u *)v182);
        v208 = v_shuffle32x4(v_fmul32x4(v207, v203), 0, 0, 1, 2, 7);
        v209 = v_shuffle32x4(v_fmul32x4(v207, v204), 0, 0, 1, 2, 7);
        v210 = v_shuffle32x4(v_fmul32x4(v207, v205), 0, 0, 1, 2, 7);
        v211 = v_fadd32x4(v_shuffle32x4(v210, v209, 0, 2, 4, 6), v_shuffle32x4(v210, v209, 1, 3, 5, 7));
        v212 = v_fadd32x4(v_shuffle32x4(v208, v209, 0, 2, 4, 6), v_shuffle32x4(v208, v209, 1, 3, 5, 7));
        *(uint128_t *)(((char *)((void *)a1)) + 4240) = v_fadd32x4(v_shuffle32x4(v212, v211, 0, 2, 4, 6), v_shuffle32x4(v212, v211, 1, 3, 5, 7));
        return;
    }
    v214 = ((struct s_14103e690_43 *)(*(ptr_u *)(v213->f0x8_64 + 32)));
    if (v214 == NULL) {
        v215 = 0x3f800000;
        v216 = 0x3f80000000000000;
        v217 = u128(0x3f800000, 0x0);
        v218 = 0;
    } else if (v214->f0x10_8 != 6) {
        v215 = 0x3f800000;
        v216 = 0x3f80000000000000;
        v217 = u128(0x3f800000, 0x0);
        v218 = 0;
    } else {
        v219 = a1->f0x103c_16;
        if (__builtin_expect(!!(v219 == 0xfffe), 0)) {
            v215 = 0x3f800000;
            v216 = 0x3f80000000000000;
            v217 = u128(0x3f800000, 0x0);
            v218 = 0;
        } else {
            v220 = (uint16_t)sub_1403dc2f0(v213, v219);
            if (__builtin_expect(!!(v220 == 0xffff), 0)) {
                v215 = 0x3f800000;
                v216 = 0x3f80000000000000;
                v217 = u128(0x3f800000, 0x0);
                v218 = 0;
            } else if (v220 >= v214->f0x9a_16) {
                v215 = 0x3f800000;
                v216 = 0x3f80000000000000;
                v217 = u128(0x3f800000, 0x0);
                v218 = 0;
            } else {
                v221 = v214->f0x78_64 + ((uint32_t)v220 << 6);
                v215 = *(uint128_t *)v221;
                v216 = *(uint128_t *)(v221 + 16);
                v217 = *(uint128_t *)(v221 + 32);
                v218 = *(uint128_t *)(v221 + 48);
            }
        }
    }
    v222 = *(uint128_t *)(((char *)((void *)v213)) + 128);
    v223 = *(uint128_t *)(((char *)((void *)v213)) + 80);
    v224 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v213)) + 112), 4, 5, 6, 3);
    v225 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v222, v222, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v226 = v_fmuladd32x4(v_shuffle64x2(v225, v225, 1, 3), 0x4200000042000000, v222);
    v227 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v228 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v227), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v227, v227);
    v229 = v_fround_rtz32x4(v_fmul32x4(v226, v228));
    v230 = v_truncsats32to16x4(v_ftosi_rtz32x4(v229));
    v231 = ((uint128_t)v230 << 64) | v230;
    v232 = v_shuffle32x4(v_shuffle32x4(v226, v_fmuladd32x4(v_fneg32x4(v229), u128(0x4200000042000000, 0x4200000042000000), v226), 4, 5, 2, 3), v231, 0, 1, 2, 4);
    v233 = v_shuffle32x4(v_fmul32x4(v215, v215), 0, 0, 1, 2, 7);
    v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
    v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
    v236 = rsqrtps(v235);
    v237 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v213)) + 96), 4, 5, 6, 3);
    v238 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v235) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v236, v236), v235), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v236, v236), v235);
    v239 = rcpps(v238);
    v240 = v_select32x4(v_fcmp_oeq32x4(v238, v238 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v238, v239, u128(0xbf800000bf800000, 0xbf800000bf800000))), v239, v239));
    v241 = v_fmul32x4(v215, v240);
    v242 = v_fmul32x4(v216, v240);
    v243 = v_fmul32x4(v240, v217);
    v244 = (uint32_t)v241;
    v245 = (uint32_t)v242;
    v246 = (uint32_t)v243;
    v247 = (uint32_t)v218;
    v248 = v_fmuladd32x4(v224, v_shuffle32x4(v218, v218, 2, 2, 2, 2), v_fmuladd32x4(v237, v_shuffle32x4(v218, v218, 1, 1, 1, 1), v_fmuladd32x4(v223, v_shuffle32x4(v247, v247, 0, 0, 0, 0), v232)));
    v249 = v_shuffle32x4(v248, v231, 0, 1, 2, 4);
    v250 = v_fround_rtz32x4(v_fmul32x4(v249, v228));
    v251 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v250));
    v202 = v_shuffle32x4(v_shuffle32x4(v248, v_fmuladd32x4(v_fneg32x4(v250), u128(0x4200000042000000, 0x4200000042000000), v249), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v251, v251, 0, 0, 0, 0), v232), 0, 1, 2, 7);
    v203 = v_fmuladd32x4(v224, v_shuffle32x4(v241, v241, 2, 2, 6, 6), v_fmuladd32x4(v237, v_shuffle32x4(v241, v241, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v244, v244, 0, 0, 0, 0), v223)));
    v204 = v_shuffle32x4(v_fmuladd32x4(v224, v_shuffle32x4(v242, v242, 2, 2, 6, 6), v_fmuladd32x4(v237, v_shuffle32x4(v242, v242, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v245, v245, 0, 0, 0, 0), v223))), 0, 0, 1, 2, 7);
    v205 = v_shuffle32x4(v_fmuladd32x4(v224, v_shuffle32x4(v243, v243, 2, 2, 6, 6), v_fmuladd32x4(v237, v_shuffle32x4(v243, v243, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v246, v246, 0, 0, 0, 0), v223))), 0, 0, 1, 2, 7);
    v206 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v202, v202, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v207 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v206, v206, 1, 3)), 0x4200000042000000, v_fneg32x4(v202)), *(uint128_u *)v182);
    v208 = v_shuffle32x4(v_fmul32x4(v207, v203), 0, 0, 1, 2, 7);
    v209 = v_shuffle32x4(v_fmul32x4(v207, v204), 0, 0, 1, 2, 7);
    v210 = v_shuffle32x4(v_fmul32x4(v207, v205), 0, 0, 1, 2, 7);
    v211 = v_fadd32x4(v_shuffle32x4(v210, v209, 0, 2, 4, 6), v_shuffle32x4(v210, v209, 1, 3, 5, 7));
    v212 = v_fadd32x4(v_shuffle32x4(v208, v209, 0, 2, 4, 6), v_shuffle32x4(v208, v209, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 4240) = v_fadd32x4(v_shuffle32x4(v212, v211, 0, 2, 4, 6), v_shuffle32x4(v212, v211, 1, 3, 5, 7));
    return;
}

void sub_14103fa80(struct s_14103fa80_0 *a1)
{
    struct s_1450bc1b0_1 *v1;
    uint32_t v2;
    struct class_1462b03e0 *v3;
    uint8_t local_d0[184];

    v1 = (struct s_1450bc1b0_1 *)a1->f0xf80_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 3976)), v1);
        v2 = *(uint32_u *)&g_14abbef40;
        a1->f0xf98_32 = v2;
        v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_1462524b0 *)((struct class_1462524b0 *)local_d0))->ctor(0, v2);
        v3->vt->vf1(v3, local_d0, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
    }
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 3960)), 0);
    a1->f0xfe5_8 = 0;
    a1->f0x1038_64 = 0xffffffff00000000;
    a1->f0x15f8_8 = 0;
    a1->f0xfe8_64 = 0;
    sub_14103fb50(a1);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 4352)), 0);
    *(v256_u *)(((char *)((void *)a1)) + 4224) = v256(0, 0, 0, 0);
    return;
}

void sub_14103fb50(struct s_14103fb50_0 *a1)
{
    a1->f0xfa4_8 = 0;
    a1->f0xfc0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 4016) = 0;
    return;
}

struct class_1462524b0 *class_1462524b0::ctor(struct s_1400016d0_33 *a2, uint32_t a3)
{
    void *v1;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v1 = 0;
    this->f0x10_32 = 599;
    this->vt = ((struct class_1462524b0_vtbl *)((void *)&g_1462524b0));
    if (a2 != NULL) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v1)), 2);
    }
    this->f0xb0_8 = a2 != NULL;
    this->f0xb4_32 = a3;
    return this;
}

void sub_14103fbe0(struct s_14103fbe0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t rbp;
    uint64_t v1, v8, v11, v14, v18, v19, v20, v22, v30, v31, v32, v33, v35, v44, v50, v53, v54, v62, v63,
        v65, v72, v76, v78, v79, v80, v81, v82, v85, v86, v87, v91, v93, v95, v98, v108, v109, v110, v112,
        v115, v125, v126, v130, v132, v133, v134, v135, v138, v141, v142, v149, v154, v156, v165, v166,
        v169, v174, v175, v176, v179, v187, v188, v189, v190, v192, v201;
    void *v2, *v7, *v37, *v39, *v40, *v43, *v47, *v48, *v61, *v68, *v71, *v73, *v94, *v131, *v140, *v148,
        *v155, *v157, *v161, *v168, *v177, *v194, *v196, *v197, *v200;
    uint8_t v3, v5, v15, v56, v57, v70, v84, v114, v120, v129, v136, v139, v145, v164, v167, v171;
    uint32_t v4, v6, v13, v21, v45, v74, v83, v107, v111, v117, v118, v127, v137, v143, v147, v162, v170,
        v178;
    struct s_14103fbe0_34 *v9;
    struct s_14103fbe0_35 *v10;
    struct s_14103fbe0_38 *v12;
    struct s_14103fbe0_39 *v16, *v55, *v75;
    struct s_14103fbe0_40 *v17, *v29, *v36, *v38, *v173, *v186, *v193, *v195;
    v256_t v23, v24, v25, v26, v27, v28, v180, v181, v182, v183, v184, v185;
    uint16_t v34, v52, v92, v97, v153, v191;
    uint128_t v41, v42, v64, v99, v100, v101, v102, v103, v104, v105, v106, v158, v159, v172, v198, v199;
    struct s_14103fbe0_43 *v46;
    struct s_14103fbe0_44 *v49;
    struct s_14103fbe0_45 *v51;
    bool v58, v67, v122;
    struct s_1453c60b0_0 *v59;
    struct s_1453c60b0_0 *v60;
    struct s_14103fbe0_46 *v66, *v116, *v150;
    struct class_14651c7e0 *v69;
    struct s_14103fbe0_47 *v77;
    struct s_14103fbe0_48 *v88;
    struct s_14103fbe0_49 *v89;
    struct s_14103fbe0_50 *v90, *v96;
    struct s_14103fbe0_60 *v113;
    struct s_14103fbe0_51 *v119;
    float v121;
    struct s_14103fbe0_52 *v123;
    struct s_14103fbe0_53 *v124;
    struct s_14103fbe0_55 *v128;
    struct s_14103fbe0_63 *v144;
    struct s_14103fbe0_64 *v146;
    struct s_14103fbe0_65 *v151;
    struct s_14103fbe0_67 *v152;
    struct s_1450bc1b0_1 *v160;
    struct class_1462b03e0 *v163;
    uint8_t local_f18[24];
    uint32_t local_ef0;
    uint8_t local_ee9;
    uint64_t local_ee8;
    uint64_t local_ee0;
    uint64_t local_ed8;
    uint64_t local_ed0;
    uint32_t local_ec4;
    uint8_t local_ec0[8];
    uint64_t local_eb8;
    uint8_t local_eb0[8];
    uint64_t local_ea8;
    uint64_t local_ea0;
    uint8_t local_e98[8];
    uint8_t local_e90[8];
    uint64_t local_e88;
    uint64_t local_e80;
    uint64_t local_e78;
    uint8_t local_e70[8];
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint8_t local_df8[16];
    uint8_t local_de8[40];
    uint8_t local_dc0[1224];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = a1->f0x8_64;
    v2 = (void *)a6;
    v3 = a8;
    v4 = (rbp & 0xffffffffffffff00) | v3;
    v5 = a7;
    local_e80 = a3;
    local_e78 = a2;
    local_e88 = (uint64_t)a4;
    *(uint64_u *)v2 = 0xffffffff00000000;
    local_ee0 = v1;
    if ((uint8_t)sub_14527f5c0(((void *)(v1)), 0, 0, 1) == 0) {
        v6 = 0;
    } else {
        v7 = *(ptr_u *)(local_e88 + 16);
        if (*(int8_t *)(((char *)(v7)) + 849) < 0 || (*(uint8_t *)(((char *)(v7)) + 847) & 0x20) != 0) {
            if ((uint8_t)sub_1451ac320(*(uint32_u *)(a1->f0x8_64 + 156)) == 0) {
                v8 = sub_1404f6050(*(uint32_u *)(local_ee0 + 156));
                v6 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1);
            } else {
                v6 = 0;
            }
        } else {
            v9 = (struct s_14103fbe0_34 *)sub_144da6540(*(uint32_u *)(local_ee0 + 156));
            if (v9 == NULL) {
                v6 = 0;
            } else {
                v10 = (struct s_14103fbe0_35 *)v9->f0x10a8_64;
                if (v10 == NULL) {
                    v6 = 0;
                } else if ((v10->f0xcb2_8 & 0xc4) != 0) {
                    v6 = 0;
                } else {
                    v11 = sub_144edd090(((struct s_1400016d0_33 *)(local_ee0)), (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
                    v6 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 ^ 1);
                }
            }
        }
    }
    v12 = (struct s_14103fbe0_38 *)local_ee0;
    local_ef0 = v6;
    v13 = v12->f0x9c_32;
    local_ed0 = sub_144dd7510(v13);
    v14 = sub_144dd11b0(v13);
    v15 = (~(uint8_t)v14 & v5) | v3;
    v16 = (struct s_14103fbe0_39 *)(((uint64_t)(uint32_t)v14 & 0xffffffffffffff00) | v15);
    if (__builtin_expect(!!(v15 == 0), 1)) {
        sub_144e71130(a1->f0x1148_32);
        a1->f0x114e_16 = 0;
        a1->f0x1150_32 = 0;
        v17 = (struct s_14103fbe0_40 *)a1->f0x1130_64;
        if (v17 != NULL) {
            memset(v17, 0, (uint32_t)a1->f0x114c_16 << 6);
            if (a1->f0x114c_16 != 0) {
                v18 = 0;
                v19 = 42;
                do {
                    v18 = v18 + 1;
                    v20 = a1->f0x1130_64 + v19;
                    *(uint64_u *)(v20 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v20 = 0;
                    *(uint16_u *)(v20 - 2) = 0xffff;
                    v19 = v19 + 64;
                } while (v18 < a1->f0x114c_16);
            }
        }
        *(uint32_u *)&local_458[368] = 0;
        *(uint128_u *)&local_458[376] = 0;
        *(ptr_u *)&local_458[392] = local_2c8;
        *(uint32_u *)&local_458[384] = 6;
        *(uint64_u *)&local_2c8[48] = 128;
        *(uint32_u *)&local_2c8[568] = 0;
        sub_1451ae520(((struct s_14010a590_0 *)(local_de8)));
        if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
            memcpy(local_8f8, local_de8, 1264);
        } else {
            v21 = *(uint32_u *)&local_de8[36];
            *(v256_u *)local_8f8 = *(v256_u *)local_de8;
            *(uint64_u *)&local_8f8[32] = 256;
            if (v21 != 0) {
                v22 = (uint64_t)v21 << 2;
                if (v21 >= 257) {
                    *(uint32_u *)&local_8f8[32] = v21;
                }
                memcpy(local_8d0, local_dc0, v22);
                *(uint32_u *)&local_8f8[36] = v21;
            }
            v23 = *(v256_u *)&local_dc0[1024];
            v24 = *(v256_u *)&local_dc0[1101];
            v25 = *(v256_u *)&local_dc0[1088];
            *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_dc0[1056];
            v26 = *(v256_u *)&local_dc0[1144];
            *(v256_u *)&local_8d0[1101] = v24;
            *(v256_u *)&local_8d0[1088] = v25;
            *(v256_u *)&local_8d0[1024] = v23;
            v27 = *(v256_u *)&local_dc0[1176];
            *(v256_u *)local_458 = v26;
            v28 = *(v256_u *)&local_dc0[1192];
            *(v256_u *)&local_458[32] = v27;
            *(v256_u *)&local_458[48] = v28;
        }
        *(ptr_u *)local_8f8 = local_458;
        *(ptr_u *)&local_458[376] = ((char *)((void *)a1)) + 4400;
        if (__builtin_expect(!!(a1->f0x1150_32 == 3), 0)) {
            sub_144e71130(a1->f0x1148_32);
            a1->f0x114e_16 = 0;
            a1->f0x1150_32 = 0;
            v29 = (struct s_14103fbe0_40 *)a1->f0x1130_64;
            if (v29 == NULL) goto L_b246;
            memset(v29, 0, (uint32_t)a1->f0x114c_16 << 6);
            if (a1->f0x114c_16 != 0) {
                v30 = 0;
                v31 = 42;
                do {
                    v30 = v30 + 1;
                    v32 = a1->f0x1130_64 + v31;
                    *(uint64_u *)(v32 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v32 = 0;
                    *(uint16_u *)(v32 - 2) = 0xffff;
                    v31 = v31 + 64;
                } while (v30 < a1->f0x114c_16);
            }
        }
        v33 = a1->f0x1130_64;
        if (__builtin_expect(!!(v33 == 0), 0)) {
        L_b246:
            sub_144ec6720();
            v34 = a1->f0x114c_16;
            v35 = (uint32_t)v34 << 6;
            v36 = (struct s_14103fbe0_40 *)sub_144f97130(v35);
            if (__builtin_expect(!!(v34 != 0 && v36 != NULL), 1)) {
                v37 = ((char *)((void *)v36)) + v35;
                v38 = v36;
                do {
                    *(v256_u *)(((char *)((void *)v38)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v38 = v256(0, 0, 0, 0);
                    v38->f0x20_64 = 0xffffffff00000000;
                    v38->f0x28_16 = 0xffff;
                    v38 = ((struct s_140350e60_32 *)(((char *)((void *)v38)) + 64));
                } while (v38 != v37);
            }
            a1->f0x1130_64 = (uint64_t)v36;
            sub_144ec6670();
            a1->f0x1154_8 = 1;
            v33 = a1->f0x1130_64;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8f8)), ((void *)(v33)), a1->f0x114c_16, 0);
        v39 = (void *)local_e80;
        v40 = (void *)local_e78;
        *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = ((char *)((void *)a1)) + 4400;
        v42 = *(uint128_t *)v39;
        v41 = *(uint128_t *)v40;
        v43 = (void *)sub_144febb80(local_8f8);
        local_e18 = v42;
        local_e08 = v41;
        ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v43, &local_e08, &local_e18, 0);
        sub_14103cc00(((struct class_1462e6510 *)(local_ee0)), ((struct s_140095710_0 *)(local_8f8)), 1, 0);
        sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 0);
        *(uint64_u *)&local_2c8[48] = 128;
        *(uint32_u *)&local_458[388] = 0;
        v44 = *(uint64_u *)&local_458[392];
        if (__builtin_expect(!!((uint64_t)local_2c8 != v44 && v44 != 0), 1)) {
            sub_144d9c130(v44);
        }
        *(uint32_u *)&local_458[384] = 6;
        *(uint64_u *)&local_458[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    }
    v45 = a1->f0x1150_32;
    local_ed8 = (uint64_t)&a1->f0x1130_64;
    if ((v15 & (v45 != 4)) == 0) {
        local_ee9 = v15;
        *(uint128_t *)(((char *)((void *)a1)) + 4048) = 0;
        if (a1->f0x114e_16 == 0) {
            local_ec4 = 0;
        } else {
            v46 = (struct s_14103fbe0_43 *)sub_14540d1f0(*(uint32_u *)(a1->f0x1130_64 + 32));
            if (v46 == NULL) {
                local_ec4 = 0;
            } else {
                local_ec4 = ((uint64_t)v46 & 0xffffffffffffff00) | (uint8_t)(v46->f0x30_8 == 2);
            }
        }
        v47 = ((char *)((void *)a1)) + 3792;
        sub_145118560(((struct s_1401013c0_1 *)(v47)));
        v48 = ((char *)((void *)a1)) + 3856;
        sub_145118560(((struct s_1401013c0_1 *)(v48)));
        v49 = (struct s_14103fbe0_44 *)sub_14504fd40(((struct s_1400016d0_33 *)(local_ee0)));
        if (__builtin_expect(!!(v49 == NULL), 0)) {
            v50 = a1->f0x114e_16;
        } else {
            v51 = (struct s_14103fbe0_45 *)sub_144e737f0(((struct s_14004a9e0_33 *)(v49->f0x70_64)), ((struct s_14004a9e0_33 *)(v49->f0x78_64)), 2);
            if (v51 == NULL) {
                v50 = a1->f0x114e_16;
            } else if ((v51->f0xa9_8 & 2) != 0) {
                v50 = sub_144e58980(*(uint32_u *)(local_ee0 + 156));
                v52 = a1->f0x114e_16;
                *(uint64_u *)local_ec0 = v50;
                if (v52 == 0) {
                    a1->f0x15f7_8 = 0;
                    goto L_b156;
                }
                *(ptr_u *)local_eb0 = ((char *)((void *)a1)) + 3816;
                local_ee8 = (uint64_t)a1 + 3880;
                v53 = 0;
                v54 = 0;
                do {
                    v55 = (struct s_14103fbe0_39 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_ed8 + v53 + 32));
                    if (v55 == NULL) goto continue_b153;
                    v16 = (struct s_14103fbe0_39 *)sub_144de6230(v55->f0x9c_32);
                    v56 = v55->f0x30_8;
                    v57 = (((uint64_t)v16 & 0xffffffffffffff00) | v56) - 4;
                    v58 = v57 > 253;
                    if (__builtin_expect(!!(v58), 0)) {
                        if ((uint64_t)v55 == local_ee0 || (uint64_t)v55 == *(uint64_u *)local_ec0) goto continue_b153;
                        if (v56 != 2) goto L_14104098d;
                    } else {
                        if ((uint64_t)v16 == local_ee0 || (uint64_t)v16 == *(uint64_u *)local_ec0) goto continue_b153;
                        if (v16 == NULL) goto L_b151;
                        if (v16->f0x30_8 != 2) goto L_141040972;
                    }
                    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v47))) == 0) {
                        local_e48 = *(uint128_t *)(a1->f0x1130_64 + v53);
                        sub_145430d40(((struct s_1400ff690_0 *)(local_8f8)), ((struct s_1400016d0_33 *)(v57 < 254 ? (uint64_t)v16 : (uint64_t)v55)), &local_e48, 0);
                        v59 = ((struct s_1400028d0_0 *)(*(ptr_u *)local_eb0));
                        *(uint128_t *)v47 = *(uint128_t *)local_8f8;
                        a1->f0xedd_64 = *(uint64_u *)&local_8f8[13];
                        sub_1453c60b0(v59, ((struct s_1400028d0_0 *)(&local_8f8[24])));
                        a1->f0xf00_64 = *(uint64_u *)&local_8d0[8];
                        if (v55->f0x30_8 == 3) goto L_14104098d;
                    }
                L_141040972:
                    if (((v16 == NULL) | v58) == 0 && v16->f0x30_8 == 3) {
                    L_14104098d:
                        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v48))) == 0) {
                            local_e58 = *(uint128_t *)(a1->f0x1130_64 + v53);
                            sub_145430d40(((struct s_1400ff690_0 *)(local_8f8)), ((struct s_1400016d0_33 *)(v57 < 254 ? (uint64_t)v16 : (uint64_t)v55)), &local_e58, 0);
                            v60 = (struct s_1453c60b0_0 *)local_ee8;
                            *(uint128_t *)v48 = *(uint128_t *)local_8f8;
                            a1->f0xf1d_64 = *(uint64_u *)&local_8f8[13];
                            sub_1453c60b0(v60, ((struct s_1400028d0_0 *)(&local_8f8[24])));
                            a1->f0xf40_64 = *(uint64_u *)&local_8d0[8];
                        }
                    }
                L_b151:
                    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v47))) == 0) goto continue_b153;
                    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v48))) != 0) {
                        v50 = a1->f0x114e_16;
                        goto L_b36;
                    }
                continue_b153:
                    v50 = a1->f0x114e_16;
                    v54 = v54 + 1;
                    v53 = v53 + 64;
                } while (v54 < v50);
            } else {
                v50 = a1->f0x114e_16;
            }
        }
    L_b36:
        v61 = (void *)local_ed8;
        a1->f0x15f7_8 = 0;
        if ((uint16_t)v50 != 0) {
            v62 = (v50 & 0xffffffffffff0000) | 0xffff;
            local_eb8 = 0xffffffffffffffff;
            local_ea0 = 0;
            *(uint64_u *)local_e70 = 0;
            *(uint64_u *)local_ec0 = 0;
            *(uint64_u *)local_eb0 = 0;
            local_ea8 = (uint64_t)a1;
            *(uint64_u *)local_e90 = v62;
            *(uint64_u *)local_e98 = v62;
            v63 = 32;
            v64 = 0;
            v65 = 0;
            do {
                v66 = (struct s_14103fbe0_46 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)v61 + v63));
                v67 = v66 == NULL;
                if (v67) {
                    v68 = *(ptr_u *)v61;
                    v69 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    v70 = 0;
                } else {
                    v69 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    v68 = *(ptr_u *)v61;
                    if (v66->f0x30_8 != 2) {
                        v70 = 0;
                    } else {
                        v71 = ((char *)(v68)) + v63;
                        v72 = (((uint64_t)*(uint32_u *)(((char *)(v71)) - 20) << 32) | *(uint32_u *)(((char *)(v71)) - 4)) & v69->f0x10_64;
                        if (__builtin_expect(!!(v72 >= v69->f0x18_32), 0)) {
                            v72 = 0;
                        }
                        v70 = (uint8_t)sub_144dd7660(*(uint32_u *)(v69->f0x20_64 + v69->f0x1c_32 * v72 + 64), 2);
                    }
                }
                v73 = ((char *)(v68)) + v63;
                v74 = *(uint32_u *)(((char *)(v73)) - 4);
                v75 = (struct s_14103fbe0_39 *)(((uint64_t)v16 & 0xffffffffffffff00) | 1);
                v76 = ((uint64_t)*(uint32_u *)(((char *)(v73)) - 20) << 32) | v74;
                if ((v74 & 0x88000000) == 0) {
                    v77 = (struct s_14103fbe0_47 *)v69->f0x20_64;
                    v78 = v69->f0x10_64 & v76;
                    if (v78 >= v69->f0x18_32) {
                        if ((v77->f0x88_8 & 2) == 0) {
                            v79 = v69->f0x1c_32;
                            v80 = 0;
                            v75 = (struct s_14103fbe0_39 *)(((uint64_t)v16 & 0xffffffffffffff00) | ((*(uint8_t *)(((char *)((void *)v77)) + v79 * v80 + 136) & 4) >> 2));
                        }
                    } else {
                        v81 = v69->f0x1c_32;
                        if ((*(uint8_t *)(((char *)((void *)v77)) + v78 * v81 + 136) & 2) == 0) {
                            v75 = (struct s_14103fbe0_39 *)(((uint64_t)v16 & 0xffffffffffffff00) | ((*(uint8_t *)(((char *)((void *)v77)) + v81 * v78 + 136) & 4) >> 2));
                        }
                    }
                }
                if (v70 == 0) {
                    v82 = v76 & v69->f0x10_64;
                    if (v82 >= v69->f0x18_32) {
                        v82 = 0;
                    }
                    if (__builtin_expect(!!(!((v74 >> 26) & 1)), 1)) {
                        v83 = *(uint32_u *)(v69->f0x20_64 + v82 * v69->f0x1c_32 + 136) & 1;
                        if (v83 == 0) {
                            v76 = v83;
                            goto L_b52;
                        }
                    }
                    a1->f0x15f7_8 = 1;
                    v61 = (void *)local_ed8;
                    v84 = 0;
                    v16 = v75;
                    goto continue_b88;
                }
            L_b52:
                if (__builtin_expect(!!((*(uint8_t *)local_ec0 & 1) != 0), 1)) {
                    if (v67) {
                        v85 = (v76 & 0xffffffffffffff00) | 1;
                        v61 = (void *)local_ed8;
                        v84 = 0;
                    } else {
                        if (v66->f0x30_8 == 3) goto L_141040269;
                        v85 = (v76 & 0xffffffffffffff00) | 1;
                        v61 = (void *)local_ed8;
                        v84 = 0;
                    }
                    *(uint64_u *)local_ec0 = v85;
                    v16 = v75;
                    goto continue_b88;
                }
            L_141040269:
                v86 = *(uint64_u *)v73;
                v87 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v86 << 4);
                if (*(uint16_u *)(v87 + 8) == (uint16_t)(v86 >> 16)) {
                    v88 = ((struct s_14103fbe0_48 *)(*(ptr_u *)v87));
                    if (v88 != NULL) {
                        v89 = (struct s_14103fbe0_49 *)v88->f0x8_64;
                        v90 = (struct s_14103fbe0_50 *)v89->f0x20_64;
                        if (v90 != NULL) {
                            v91 = v86 >> 32;
                            if (__builtin_expect(!!((uint16_t)(v86 >> 32) != 0xfffe && v90->f0x10_8 == 6), 1)) {
                                v92 = (uint16_t)sub_1403dc2f0(v88, v91);
                                if (v92 == 0xffff || v92 >= v90->f0x9a_16 || *(uint64_u *)(v90->f0x70_64 + ((uint64_t)v92 << 3)) == 0) goto L_b72;
                                v93 = *(uint64_u *)(*(uint64_u *)local_ed8 + v63);
                                v89 = ((struct s_14103fbe0_49 *)(*(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40)));
                                v94 = ((char *)((void *)v89)) + ((uint32_t)(uint16_t)v93 << 4);
                                if (*(uint16_u *)(((char *)(v94)) + 8) != (uint16_t)(v93 >> 16)) goto L_b72;
                                v88 = ((struct s_14103fbe0_48 *)(*(ptr_u *)v94));
                                if (v88 == NULL) goto L_b72;
                                v91 = v93 >> 32;
                            }
                            v95 = v88->f0xf8_64;
                            if ((uint16_t)v91 != 0xfffe) {
                                v89 = (struct s_14103fbe0_49 *)v88->f0x8_64;
                                v96 = (struct s_14103fbe0_50 *)v89->f0x20_64;
                                if (v96->f0x10_8 == 6) {
                                    if (v96->f0x88_64 != 0) {
                                        v97 = (uint16_t)sub_1403dc2f0(v88, v91);
                                        if (v97 == 0xffff) goto L_b72;
                                        v89 = (struct s_14103fbe0_49 *)(uint64_t)((uint32_t)v97 << 4);
                                        v95 = v95 & *(uint64_u *)(((char *)((void *)v89)) + v96->f0x88_64);
                                    }
                                }
                            }
                            if ((v95 >> 19) & 1) {
                                *(uint64_u *)local_e70 = ((uint64_t)v89 & 0xffffffffffffff00) | 1;
                                v61 = (void *)local_ed8;
                                v84 = 0;
                                v16 = v75;
                                goto continue_b88;
                            }
                        }
                    }
                }
            L_b72:
                v61 = (void *)local_ed8;
                v98 = *(uint64_u *)v61 + v63;
                v99 = *(uint128_t *)(v98 - 32);
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v64, 0)) & 7) == 0), 0)) {
                    v64 = v99;
                } else {
                    v100 = *(uint128_t *)local_e78;
                    v101 = v_fsub32x4(v99, v100);
                    v102 = v_fsub32x4(v64, v100);
                    v103 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
                    v104 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
                    v105 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                    v106 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)))) {
                        v64 = v99;
                    }
                }
                if (v67) {
                    v107 = *(uint32_u *)v98;
                    v108 = *(uint64_u *)&g_14abbf348 + 40;
                    v109 = *(uint64_u *)v108 + ((uint32_t)(uint16_t)v107 << 4);
                    if (*(uint16_u *)(v109 + 8) != (uint16_t)(v107 >> 16)) {
                        v84 = 0;
                        v16 = v75;
                        goto continue_b88;
                    }
                    if (*(uint64_u *)v109 != 0) {
                        *(uint128_t *)a5 = v99;
                        v110 = *(uint64_u *)v61 + (v65 << 6);
                        v111 = *(uint32_u *)(v110 + 32);
                        v112 = *(uint64_u *)v108 + ((uint32_t)(uint16_t)v111 << 4);
                        if (*(uint16_u *)(v112 + 8) != (uint16_t)(v111 >> 16)) {
                            v113 = NULL;
                        } else {
                            v113 = ((struct s_14103fbe0_60 *)(*(ptr_u *)v112));
                        }
                        v114 = local_ef0;
                        v66 = (struct s_14103fbe0_46 *)local_ea0;
                        local_eb8 = ((uint64_t)*(uint32_u *)(v110 + 12) << 32) | *(uint32_u *)(v110 + 28);
                        v115 = 0xffffffffffffffff;
                        v16 = v75;
                        v116 = NULL;
                        v84 = 0;
                        goto L_b158;
                    }
                    v84 = 0;
                    v16 = v75;
                    goto continue_b88;
                }
                v117 = v66->f0x30_32;
                v118 = *(uint32_u *)(v98 - 4);
                *(uint64_u *)local_eb0 = *(uint64_u *)v98;
                if (__builtin_expect(!!(((uint32_t)28 >> (v117 & 0x1f)) & 1), 1)) {
                    if (!((uint8_t)v117 != 3)) {
                        *(uint32_u *)local_de8 = 0;
                        sub_145362750(local_8f8);
                        local_e68 = *(uint128_t *)(((char *)((void *)v66)) + 112);
                        sub_144dc3790(&local_e68, local_df8);
                        *(uint128_u *)local_f18 = 0;
                        local_ee8 = 0;
                        if ((uint32_t)sub_144f413e0(local_df8, local_de8, 1, 0, *(uint64_u *)local_f18, *(uint64_u *)&local_f18[8], 1, ((uint64_t)(local_8f8)), 0) != 0) {
                            v125 = *(uint64_u *)local_ed8;
                            local_ee8 = (v125 & 0xffffffffffffff00) | (uint8_t)(*(float_u *)local_de8 > *(float_u *)(v125 + v63 - 24));
                        }
                        v120 = v66->f0x30_8;
                        a1 = (struct s_14103fbe0_0 *)local_ea8;
                    } else {
                        v119 = (struct s_14103fbe0_51 *)sub_144dd1230(v66->f0x9c_32);
                                    if (__builtin_expect(!!(v124 != NULL), 0)) {
                            local_ee8 = 0;
                            v120 = v117;
                        } else {
                            v121 = v119->f0x44_f32;
                            local_ee8 = 0;
                            v122 = f32_unordered(v121, 1.0f);
                            if (f32_lessgreater(v121, 1.0f) || v122) {
                                v120 = v117;
                            } else {
                                v123 = (struct s_14103fbe0_52 *)local_e88;
                                if (v123->f0x118_16 != 0) {
                                    v124 = ((struct s_14103fbe0_53 *)(*(ptr_u *)v123->f0x110_64));
                                    if (v124 != NULL) {
                                        local_ee8 = *(uint32_u *)(v124->f0x10_64 + 28);
                                    }
                                }
                                local_ee8 = sub_140dbc1b0(local_ee8, 0);
                                v120 = v117;
                            }
                        }
                    }
                } else {
                    local_ee8 = 0;
                    v120 = v117;
                }
                local_eb8 = ((uint64_t)(uint32_t)(v99 >> 96) << 32) | v118;
                v126 = *(uint64_u *)local_eb0;
                *(uint64_u *)local_e90 = v126 >> 48;
                v127 = (uint32_t)v120 - 1;
                *(uint64_u *)local_e98 = v126 >> 32;
                if (v127 > 3) {
                    v66 = (struct s_14103fbe0_46 *)local_ea0;
                    v114 = local_ef0;
                    v115 = 0xffffffffffffffff;
                    v16 = v75;
                    v113 = NULL;
                    v116 = NULL;
                    v84 = local_ee8;
                    goto L_b158;
                }
                v61 = (void *)local_ed8;
                switch ((uint64_t)v127) {
                case 0:
                    v114 = local_ef0;
                    *(uint128_t *)a5 = *(uint128_t *)(*(uint64_u *)v61 + (v65 << 6));
                    v115 = 0xffffffffffffffff;
                    v16 = v75;
                    v113 = NULL;
                    v116 = NULL;
                    v84 = local_ee8;
                    goto L_b158;
                case 1:
                    v128 = (struct s_14103fbe0_55 *)sub_144eb3780(v66->f0x9c_32);
                    if (v128 == NULL) {
                        v129 = 0;
                    } else {
                        v129 = v128->f0x18_8 & 1;
                    }
                    if ((v70 & (uint8_t)(uint64_t)v75) != 1) {
                        v114 = local_ef0;
                        *(uint128_t *)a5 = *(uint128_t *)(*(uint64_u *)v61 + (v65 << 6));
                        v115 = 0xffffffffffffffff;
                        v16 = v75;
                        v113 = NULL;
                        v116 = NULL;
                        v84 = local_ee8;
                        goto L_b158;
                    }
                    if (v129 != 0) {
                        v114 = local_ef0;
                        *(uint128_t *)a5 = *(uint128_t *)(*(uint64_u *)v61 + (v65 << 6));
                        v115 = 0xffffffffffffffff;
                        v16 = v75;
                        v113 = NULL;
                        v116 = NULL;
                        v84 = local_ee8;
                        goto L_b158;
                    }
                    v130 = ((uint64_t)(sub_145282ce0(((struct s_1400016d0_33 *)(local_ee0)), 1, 0, 0)));
                    v84 = local_ee8;
                    if (__builtin_expect(!!(v130 == (uint64_t)v66), 1)) {
                        v16 = v75;
                        goto continue_b88;
                    }
                    v131 = *(ptr_u *)v61;
                    local_ea0 = (uint64_t)v66;
                    v132 = a5;
                    *(uint128_t *)v132 = *(uint128_t *)(((char *)(v131)) + v63 - 32);
                    v133 = (v132 & 0xffffffffffffff00) | 1;
                    *(uint64_u *)local_ec0 = v133;
                    v16 = v75;
                    goto continue_b88;
                case 2:
                    v84 = local_ee8;
                    if (local_ed0 != 0) {
                        v134 = sub_144dd7510(v66->f0x9c_32);
                        if (local_ed0 == v134) {
                            if ((*(uint8_t *)(local_ee0 + 49) & 2) == 0) {
                                v135 = sub_140549cc0(*(uint8_t *)(local_ed0 + 250));
                                v16 = (struct s_14103fbe0_39 *)(uint64_t)(uint32_t)v135;
                                if ((uint8_t)sub_1404eccb0(((struct s_1400016d0_33 *)(local_ee0)), 0) == 0) {
                                    if ((uint8_t)v135 == 0) goto continue_b88;
                                } else if ((uint8_t)sub_1404eccb0(v66, 0) == 0) {
                                    v136 = (uint8_t)v135 | ((v66->f0x31_8 & 2) >> 1);
                                    v16 = (struct s_14103fbe0_39 *)(((uint64_t)v16 & 0xffffffffffffff00) | v136);
                                    if (v136 == 0) goto continue_b88;
                                }
                            }
                        }
                    }
                    v137 = *(uint32_u *)(local_ee0 + 156);
                    if ((*(uint8_t *)local_e70 & 1) == 0) {
                        if ((uint8_t)sub_1420afdf0(v137) == 0) goto L_b126;
                    }
                    v138 = sub_144ef6280(v137);
                    if (v138 == 0) {
                        v139 = 0;
                    } else if ((*(uint8_t *)(v138 + 154) & 0x40) != 0) {
                        v139 = 1;
                    } else {
                        v139 = (*(uint8_t *)(v138 + 294) & 0x40) >> 6;
                    }
                    *(uint128_u *)&local_f18[8] = 0;
                    if ((uint8_t)sub_1401a8c80(((struct s_1400016d0_33 *)(local_ee0)), v66, 0, 0xffffffff, 0, *(uint64_u *)&local_f18[8], *(uint64_u *)&local_f18[16], v139) != 0) {
                        if (__builtin_expect(!!((uint8_t)sub_142028d50(((struct s_1400016d0_33 *)(local_ee0)), v66) == 0), 0)) {
                            v16 = (struct s_14103fbe0_39 *)(uint64_t)v137;
                            v115 = 0xffffffffffffffff;
                            v66 = (struct s_14103fbe0_46 *)local_ea0;
                            v114 = local_ef0;
                            v113 = NULL;
                            v116 = NULL;
                            goto L_b158;
                        }
                    }
                L_b126:
                    if ((uint8_t)sub_144ebbeb0(v66) == 0) {
                        v16 = (struct s_14103fbe0_39 *)(uint64_t)v137;
                        goto continue_b88;
                    }
                    v140 = (void *)a6;
                    v141 = v65 << 6;
                    *(uint128_t *)a5 = *(uint128_t *)(*(uint64_u *)v61 + v141);
                    *(uint64_u *)v140 = *(uint64_u *)(*(uint64_u *)v61 + v141 + 32);
                    v142 = *(uint64_u *)v61 + v141;
                    v143 = *(uint32_u *)(v142 + 28);
                    v115 = ((uint64_t)*(uint32_u *)(v142 + 12) << 32) | v143;
                    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140f7a970)(*(uint64_u *)(v142 + 32), (uint8_t)v143)   != 0) {
                        v16 = (struct s_14103fbe0_39 *)(uint64_t)v137;
                        v116 = v66;
                        v114 = local_ef0;
                        v113 = NULL;
                        goto L_b158;
                    }
                    if (v65 >= a1->f0x114e_16) {
                        v16 = (struct s_14103fbe0_39 *)(uint64_t)v137;
                        v116 = NULL;
                        v114 = local_ef0;
                        v113 = NULL;
                        goto L_b158;
                    }
                    v75 = (struct s_14103fbe0_39 *)(uint64_t)v137;
                    do {
                        v144 = (struct s_14103fbe0_63 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)v61 + v63));
                        if (v144 == NULL) goto continue_b221;
                        v145 = v144->f0x30_8;
                        if (__builtin_expect(!!(v145 == 2), 0)) {
                            if (__builtin_expect(!!(v66 != NULL), 0)) {
                                v146 = (struct s_14103fbe0_64 *)sub_144dd7540(v66->f0x9c_32);
                                if (v146 == NULL || v146->f0x898_64 == (uint64_t)v144) goto continue_b221;
                                v16 = v75;
                                v114 = local_ef0;
                                v113 = NULL;
                                v116 = NULL;
                                goto L_b158;
                            }
                        } else {
                            if (v145 != 3) {
                                v16 = v75;
                                v114 = local_ef0;
                                v113 = NULL;
                                v116 = NULL;
                                goto L_b158;
                            }
                            v147 = v144->f0x9c_32;
                            local_ed0 = (uint64_t)v144;
                            if (sub_144e63d10(v147) == 0) goto continue_b221;
                            v148 = *(ptr_u *)v61;
                            v75 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v148)) + v63)));
                            if ((uint32_t)sub_1451ee010(((uint64_t)(v75))) != 0) {
                                if ((uint8_t)sub_140f7a970(((uint64_t)(v75))) == 0) goto continue_b221;
                                v149 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)(uint64_t)v75 << 4);
                                if (*(uint16_u *)(v149 + 8) != (uint16_t)((uint64_t)v75 >> 16)) {
                                    v150 = (struct s_14103fbe0_46 *)local_ed0;
                                    goto break_b201;
                                }
                                v150 = (struct s_14103fbe0_46 *)local_ed0;
                                v151 = ((struct s_14103fbe0_65 *)(*(ptr_u *)v149));
                                if (v151 == NULL) goto break_b201;
                                v152 = ((struct s_14103fbe0_67 *)(*(ptr_u *)(v151->f0x8_64 + 32)));
                                if (v152 == NULL) goto break_b201;
                                v16 = (struct s_14103fbe0_39 *)((uint64_t)v75 >> 32);
                                if ((uint16_t)((uint64_t)v75 >> 32) != 0xfffe && v152->f0x10_8 == 6) {
                                    v153 = (uint16_t)sub_1403dc2f0(v151, (uint16_t)(uint32_t)((uint64_t)v75 >> 32));
                                    if (v153 == 0xffff) {
                                        v66 = (struct s_14103fbe0_46 *)local_ed0;
                                        a1 = (struct s_14103fbe0_0 *)local_ea8;
                                        v114 = local_ef0;
                                        v113 = NULL;
                                        v116 = v66;
                                        v84 = local_ee8;
                                        goto L_b158;
                                    }
                                    if (v153 >= v152->f0x9a_16) {
                                        v66 = (struct s_14103fbe0_46 *)local_ed0;
                                        a1 = (struct s_14103fbe0_0 *)local_ea8;
                                        v114 = local_ef0;
                                        v113 = NULL;
                                        v116 = v66;
                                        v84 = local_ee8;
                                        goto L_b158;
                                    }
                                    if (*(uint64_u *)(v152->f0x70_64 + ((uint64_t)v153 << 3)) == 0) {
                                        v66 = (struct s_14103fbe0_46 *)local_ed0;
                                        a1 = (struct s_14103fbe0_0 *)local_ea8;
                                        v114 = local_ef0;
                                        v113 = NULL;
                                        v116 = v66;
                                        v84 = local_ee8;
                                        goto L_b158;
                                    }
                                    v148 = *(ptr_u *)local_ed8;
                                }
                                v154 = v65 << 6;
                                v155 = (void *)local_ed8;
                                *(uint128_t *)a5 = *(uint128_t *)(((char *)(v148)) + v154);
                                *(uint64_u *)a6 = *(uint64_u *)(*(uint64_u *)v155 + v154 + 32);
                                v66 = (struct s_14103fbe0_46 *)local_ed0;
                                a1 = (struct s_14103fbe0_0 *)local_ea8;
                                v114 = local_ef0;
                                v113 = NULL;
                                v116 = v66;
                                v84 = local_ee8;
                                goto L_b158;
                            }
                        }
                        v66 = NULL;
                    continue_b221:
                        v65 = v65 + 1;
                        v61 = (void *)local_ed8;
                        v63 = v63 + 64;
                    } while (v65 < a1->f0x114e_16);
                    v16 = v75;
                    v114 = local_ef0;
                    v113 = NULL;
                    v116 = NULL;
                    goto L_b158;
                case 3:
                    if ((uint8_t)sub_144f4e390(((uint64_t)(v66)), 4) != 0) {
                        *(uint128_t *)a5 = *(uint128_t *)(*(uint64_u *)v61 + (v65 << 6));
                        v150 = (struct s_14103fbe0_46 *)sub_144eaa530(v66->f0x9c_32);
                        v84 = local_ee8;
                        if (__builtin_expect(!!(v150 == NULL), 0)) {
                            v115 = 0xffffffffffffffff;
                            v116 = NULL;
                            v16 = v75;
                            v114 = local_ef0;
                            v113 = NULL;
                            goto L_b158;
                        }
                        if ((uint8_t)sub_140d1c240(((struct s_1400016d0_33 *)(local_ee0)), ((struct s_1400b2bd0_32 *)(local_e88)), ((struct s_1400519f0_0 *)(v150))) == 0) {
                            v115 = 0xffffffffffffffff;
                            break;
                        }
                        v115 = 0xffffffffffffffff;
                        v116 = NULL;
                        v16 = v75;
                        v114 = local_ef0;
                        v113 = NULL;
                        goto L_b158;
                    }
                    v84 = local_ee8;
                    v16 = v75;
                    goto continue_b88;
                default:
                    __unreachable();
                }
            break_b201:
                v116 = v150;
                v16 = v75;
                v66 = v150;
                v114 = local_ef0;
                v113 = NULL;
                goto L_b158;
            continue_b88:
                v65 = v65 + 1;
                v63 = v63 + 64;
            } while (v65 < a1->f0x114e_16);
            v115 = 0xffffffffffffffff;
            v66 = (struct s_14103fbe0_46 *)local_ea0;
            v114 = local_ef0;
            v113 = NULL;
            v116 = NULL;
            goto L_b158;
        }
    L_b156:
        v156 = (v50 & 0xffffffffffff0000) | 0xffff;
        local_eb8 = 0xffffffffffffffff;
        *(uint64_u *)local_eb0 = 0;
        *(uint64_u *)local_e98 = v156;
        *(uint64_u *)local_e90 = v156;
        v64 = 0;
        v115 = 0xffffffffffffffff;
        v66 = NULL;
        v116 = NULL;
        v84 = 0;
        v114 = local_ef0;
        v113 = NULL;
    L_b158:
        v157 = ((char *)((void *)a1)) + 4048;
        *(uint64_u *)local_ec0 = v115;
        v158 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
        v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7))) > 0.01f)) {
            *(uint128_t *)v157 = *(uint128_t *)local_e80;
        } else {
            *(uint128_t *)v157 = v64;
        }
        v4 = (v115 & 0xffffffffffffff00) | a8;
        v16 = (struct s_14103fbe0_39 *)(((uint64_t)v16 & 0xffffffffffffff00) | local_ee9);
        a1->f0x1040_64 = 0xffffffff00000000;
        if ((v114 | (v66 == NULL)) == 0) {
            a1->f0xfe4_8 = 0;
            v160 = (struct s_1450bc1b0_1 *)a1->f0x4e0_64;
            if ((void *)v66 != v160) {
                local_ee8 = (uint64_t)v113;
                v161 = ((char *)((void *)a1)) + 1240;
                local_ed0 = (uint64_t)v116;
                sub_1420afe70(((struct s_1405cc1d0_0 *)(a1)), v160);
                sub_1450bc1b0(((struct s_140030be0_0 *)(v161)), v66);
                v162 = *(uint32_u *)&g_14abbef40;
                a1->f0xf50_32 = v162;
                a1->f0xf54_32 = *(uint32_u *)&g_14a943768;
                v163 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_146252040 *)((struct class_146252040 *)local_8f8))->ctor(v66, v162);
                v16 = (struct s_14103fbe0_39 *)(((uint64_t)v163 & 0xffffffffffffff00) | local_ee9);
                v113 = (struct s_14103fbe0_60 *)local_ee8;
                v163->vt->vf1(v163, local_8f8, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_8f8))->dtor();
                v116 = (struct s_14103fbe0_46 *)local_ed0;
                v4 = v4;
            }
            a1->f0x15f6_8 = v84;
            sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 3944)), v116);
            v164 = v66->f0x30_8;
            v165 = *(uint64_u *)local_ec0;
            if (v164 == 3) {
                v166 = sub_145de66c0(a1, v66);
                if ((uint8_t)v166 != 0) {
                    a1->f0xfe4_8 = a1->f0xfe4_8 | 2;
                }
                v167 = v66->f0x30_8;
            } else {
                v167 = v164;
            }
            if (__builtin_expect(!!(v167 == 2), 1)) {
                if ((uint8_t)sub_1440f6bf0(((struct s_1400519f0_0 *)(a1->f0xf80_64))) != 0) {
                    v168 = (void *)a6;
                    *(uint32_u *)local_8f8 = 0xffffffff;
                    *(uint32_u *)local_de8 = 0;
                    if ((uint8_t)sub_1440f6c00(v66, ((void *)(a5)), *(uint64_u *)v168, v165, ((uint64_t)(local_8f8)), ((uint64_t)(local_de8))) != 0) {
                        a1->f0xfe4_8 = a1->f0xfe4_8 | 1;
                    }
                }
            }
            v169 = local_eb8;
            a1->f0x1040_64 = *(uint32_u *)local_eb0 | (((uint64_t)*(uint16_u *)local_e98 << 32) | ((uint64_t)*(uint16_u *)local_e90 << 48));
            if (v113 == NULL) {
                v170 = 0;
                v171 = local_ec4;
            } else {
                v170 = v113->f0x10_32;
                v171 = local_ec4;
            }
        } else if (v113 == NULL) {
            *(uint128_t *)a5 = 0;
            sub_141041590(((struct s_14012ac40_0 *)(a1)), 1);
            v170 = 0;
            v169 = local_eb8;
            v171 = local_ec4;
        } else {
            v172 = *(uint128_t *)v157;
            sub_141041590(((struct s_14012ac40_0 *)(a1)), 0);
            v169 = local_eb8;
            *(uint128_t *)v157 = v172;
            v170 = v113->f0x10_32;
            v171 = local_ec4;
        }
        a1->f0x1028_32 = v170;
        a1->f0x1030_64 = v169;
        a1->f0x15f9_8 = v171;
    }
    if ((uint8_t)(uint64_t)v16 == 0) {
        return;
    }
    if (((a1->f0x1150_32 == 3) | (uint8_t)v4) != 0) {
        return;
    }
    sub_144e71130(a1->f0x1148_32);
    a1->f0x114e_16 = 0;
    a1->f0x1150_32 = 0;
    v173 = (struct s_14103fbe0_40 *)a1->f0x1130_64;
    if (v173 != NULL) {
        memset(v173, 0, (uint32_t)a1->f0x114c_16 << 6);
        if (a1->f0x114c_16 != 0) {
            v174 = 0;
            v175 = 42;
            do {
                v174 = v174 + 1;
                v176 = a1->f0x1130_64 + v175;
                *(uint64_u *)(v176 - 10) = 0xffffffff00000000;
                *(uint8_t *)v176 = 0;
                *(uint16_u *)(v176 - 2) = 0xffff;
                v175 = v175 + 64;
            } while (v174 < a1->f0x114c_16);
        }
    }
    *(uint32_u *)&local_458[368] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8f8, local_de8, 1264);
        v177 = (void *)local_ed8;
    } else {
        v178 = *(uint32_u *)&local_de8[36];
        v177 = (void *)local_ed8;
        *(v256_u *)local_8f8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v178 != 0) {
            v179 = (uint64_t)v178 << 2;
            if (v178 >= 257) {
                *(uint32_u *)&local_8f8[32] = v178;
            }
            memcpy(local_8d0, local_dc0, v179);
            *(uint32_u *)&local_8f8[36] = v178;
            v177 = (void *)local_ed8;
        }
        v180 = *(v256_u *)&local_dc0[1024];
        v181 = *(v256_u *)&local_dc0[1101];
        v182 = *(v256_u *)&local_dc0[1088];
        *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_dc0[1056];
        v183 = *(v256_u *)&local_dc0[1144];
        *(v256_u *)&local_8d0[1101] = v181;
        *(v256_u *)&local_8d0[1088] = v182;
        *(v256_u *)&local_8d0[1024] = v180;
        v184 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)local_458 = v183;
        v185 = *(v256_u *)&local_dc0[1192];
        *(v256_u *)&local_458[32] = v184;
        *(v256_u *)&local_458[48] = v185;
    }
    *(ptr_u *)local_8f8 = local_458;
    *(ptr_u *)&local_458[376] = v177;
    if (__builtin_expect(!!(a1->f0x1150_32 == 3), 0)) {
        sub_144e71130(a1->f0x1148_32);
        a1->f0x114e_16 = 0;
        a1->f0x1150_32 = 0;
        v186 = (struct s_14103fbe0_40 *)a1->f0x1130_64;
        if (v186 == NULL) goto L_b256;
        memset(v186, 0, (uint32_t)a1->f0x114c_16 << 6);
        if (a1->f0x114c_16 != 0) {
            v187 = 0;
            v188 = 42;
            do {
                v187 = v187 + 1;
                v189 = a1->f0x1130_64 + v188;
                *(uint64_u *)(v189 - 10) = 0xffffffff00000000;
                *(uint8_t *)v189 = 0;
                *(uint16_u *)(v189 - 2) = 0xffff;
                v188 = v188 + 64;
            } while (v187 < a1->f0x114c_16);
        }
    }
    v190 = *(uint64_u *)v177;
    if (__builtin_expect(!!(v190 == 0), 0)) {
    L_b256:
        sub_144ec6720();
        v191 = a1->f0x114c_16;
        v192 = (uint32_t)v191 << 6;
        v193 = (struct s_14103fbe0_40 *)sub_144f97130(v192);
        if (__builtin_expect(!!(v191 != 0 && v193 != NULL), 1)) {
            v194 = ((char *)((void *)v193)) + v192;
            v195 = v193;
            do {
                *(v256_u *)(((char *)((void *)v195)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v195 = v256(0, 0, 0, 0);
                v195->f0x20_64 = 0xffffffff00000000;
                v195->f0x28_16 = 0xffff;
                v195 = ((struct s_140350e60_32 *)(((char *)((void *)v195)) + 64));
            } while (v195 != v194);
        }
        a1->f0x1130_64 = (uint64_t)v193;
        sub_144ec6670();
        a1->f0x1154_8 = 1;
        v190 = a1->f0x1130_64;
        v177 = (void *)local_ed8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8f8)), ((void *)(v190)), a1->f0x114c_16, 0);
    v196 = (void *)local_e80;
    v197 = (void *)local_e78;
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = v177;
    v198 = *(uint128_t *)v197;
    v199 = *(uint128_t *)v196;
    v200 = (void *)sub_144febb80(local_8f8);
    local_e38 = v199;
    local_e28 = v198;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v200, &local_e28, &local_e38, 0);
    sub_14103cc00(((struct class_1462e6510 *)(local_ee0)), ((struct s_140095710_0 *)(local_8f8)), 1, 0);
    sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 1);
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v201 = *(uint64_u *)&local_458[392];
    if ((uint64_t)local_2c8 != v201 && v201 != 0) {
        sub_144d9c130(v201);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    return;
}

void sub_141041590(struct s_141041590_0 *a1, uint8_t a2)
{
    void *v1, *v4;
    struct s_1450bc1b0_1 *v2;
    struct class_1462b03e0 *v3;
    uint64_t v5, v6, v7;
    uint8_t local_e0[184];

    v1 = ((char *)((void *)a1)) + 1240;
    v2 = (struct s_1450bc1b0_1 *)a1->f0x4e0_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_141041730(a1, v2);
        v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146252040 *)((struct class_146252040 *)local_e0))->ctor(0, a1->f0xf5c_32);
        v3->vt->vf1(v3, local_e0, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
    }
    sub_1450bc1b0(((struct s_140030be0_0 *)(v1)), 0);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 1256)), 0);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 3944)), 0);
    a1->f0x10b0_8 = 0;
    a1->f0xf50_64 = 0;
    a1->f0x15f9_8 = 0;
    sub_144e71130(a1->f0x1148_32);
    a1->f0x114e_16 = 0;
    a1->f0x1150_32 = 0;
    v4 = (void *)a1->f0x1130_64;
    if (v4 != NULL) {
        memset(v4, 0, (uint32_t)a1->f0x114c_16 << 6);
        if (a1->f0x114c_16 != 0) {
            v5 = 0;
            v6 = 42;
            do {
                v5 = v5 + 1;
                v7 = a1->f0x1130_64 + v6;
                *(uint64_u *)(v7 - 10) = 0xffffffff00000000;
                *(uint8_t *)v7 = 0;
                *(uint16_u *)(v7 - 2) = 0xffff;
                v6 = v6 + 64;
            } while (v5 < a1->f0x114c_16);
        }
    }
    a1->f0x15f7_8 = 0;
    a1->f0x1694_32 = 0;
    a1->f0x1040_64 = 0xffffffff00000000;
    a1->f0xfe4_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 4048) = 0;
    a1->f0x15f3_32 = 0;
    if (a2 != 0) {
        a1->f0x15f0_16 = 0;
        a1->f0x15f2_8 = 0;
    }
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 3792)));
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 3856)));
    return;
}

void sub_141041730(struct s_141041730_0 *a1, struct s_1450bc1b0_1 *a2)
{
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 1272)), a2);
    a1->f0xf5c_32 = *(uint32_u *)&g_14abbef40;
    a1->f0xf58_32 = a1->f0xf50_32;
    return;
}

struct class_146252040 *class_146252040::ctor(struct s_1400016d0_33 *a2, uint32_t a3)
{
    void *v1;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v1 = 0;
    this->f0x10_32 = 598;
    this->vt = ((struct class_146252040_vtbl *)((void *)&g_146252040));
    if (a2 != NULL) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v1)), 2);
    }
    this->f0xb0_8 = a2 != NULL;
    this->f0xb4_32 = a3;
    return this;
}

int32_t sub_1410417e0(struct s_1410417e0_0 *a1, struct s_141041f30_1 *a2, void *a3)
{
    uint64_t rbp;
    struct s_1410417e0_32 *v1, *v2, *v4;
    void *v3, *v5;
    uint32_t v6;
    struct s_1410417e0_33 *v7;
    uint64_t v8, v9;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_1410417e0_32 *)a1->f0x4e0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_88, local_38);
        if (__builtin_expect(!!((uint8_t)sub_141041f30(a1, a2, a3, local_38, 0) != 0), 0)) {
            v2 = (struct s_1410417e0_32 *)a1->f0x4e0_64;
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if (v2->f0x30_8 != 3) {
                return rbp;
            }
            if ((uint8_t)sub_1440f69e0(a1, a2, a3, v2) != 0) {
                return rbp;
            }
        }
        v3 = ((char *)((void *)a1)) + 4048;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) != 0) {
            local_48 = *(uint128_t *)v3;
            if ((uint8_t)sub_141041f30(a1, a2, a3, &local_48, 0) != 0) {
                v4 = (struct s_1410417e0_32 *)a1->f0x4e0_64;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if (v4->f0x30_8 != 3) {
                    return rbp;
                }
                if ((uint8_t)sub_1440f69e0(a1, a2, a3, v4) != 0) {
                    return rbp;
                }
            }
        }
    } else {
        v5 = ((char *)((void *)a1)) + 4048;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) != 0) {
            local_58 = *(uint128_t *)v5;
            if (__builtin_expect(!!((uint8_t)sub_141041f30(a1, a2, a3, &local_58, 0) != 0), 0)) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
        }
    }
    v6 = a1->f0x2d0_32;
    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v6, a1->f0x320_8) != 0), 0)) {
        v7 = (struct s_1410417e0_33 *)sub_144de7c70(v6);
        if (v7 == NULL || v7->f0x30_8 != 3) {
            rbp = v6;
        } else {
            local_98 = *(uint128_t *)(((char *)((void *)v7)) + 112);
            sub_144dc3790(&local_98, local_68);
            v8 = sub_141041f30(a1, a2, a3, local_68, 0);
            rbp = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v8 != 0) {
                return rbp;
            }
        }
    } else {
        rbp = v6;
    }
    v9 = ((uint64_t)(sub_1400519f0(((struct s_1400519f0_0 *)(a1->f0xf80_64)))));
    if (__builtin_expect(!!(v9 != 0), 0)) {
        local_a8 = *(uint128_t *)(v9 + 112);
        sub_144dc3790(&local_a8, local_78);
        if ((uint8_t)sub_141041f30(a1, a2, a3, local_78, 0) != 0) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
    }
    rbp = 0;
    return rbp;
}

int32_t sub_141041a20(struct s_141041a20_0 *a1, void *a2, uint64_t a3)
{
    struct s_141041a20_32 *v1;
    struct s_145454950_0 *v2;
    uint64_t v3, v9, v35, v39;
    struct s_141041a20_33 *v4;
    void *v5, *v6, *v7, *v13, *v18, *v43;
    uint32_t v8, v11, v12, v34, v37, v38, v41, v42;
    struct s_141041a20_34 *v10;
    uint128_t v14, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33;
    struct s_1401a8c80_1 *v15;
    struct s_141041f30_0 *v16;
    struct s_141041f30_1 *v17;
    float v26;
    struct s_141041a20_35 *v36;
    struct s_141041a20_36 *v40;
    uint8_t local_1b0[16];
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_110[24];
    uint128_t local_f8;

    v1 = (struct s_141041a20_32 *)a1->f0x8_64;
    local_170 = (uint64_t)a1;
    local_180 = a3;
    local_188 = (uint64_t)a2;
    v2 = (struct s_145454950_0 *)sub_144f20050(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144edcc30(v1, 0)));
    local_178 = v3;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return 0;
    }
    local_f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_f8, &local_128);
    v4 = (struct s_141041a20_33 *)local_188;
    local_138 = local_128;
    v5 = (void *)v4->f0x18_64;
    if (v5 != NULL) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v5, 8))(v5, &local_138)   != 0), 0)) {
            return 0;
        }
    }
    sub_145454950(v2, ((struct s_140cac2c0_32 *)(local_110)));
    v6 = *(ptr_u *)&local_110[8];
    v7 = *(ptr_u *)&local_110[16];
    if (v6 == v7) {
        return 0;
    }
    local_190 = (uint64_t)v1;
    do {
        v8 = *(uint32_u *)v6;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) goto continue_141041eaa;
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) goto continue_141041eaa;
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_141041eaa;
        v12 = v10->f0x30_32;
        if ((v11 & v12) != v12) goto continue_141041eaa;
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) goto continue_141041eaa;
        *(ptr_u *)local_110 = v6;
        v14 = local_128;
        v15 = ((struct s_1400016d0_33 *)(((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32));
        do {
            local_158 = *(uint128_t *)(((char *)((void *)v15)) + 112);
            sub_144dc3790(&local_158, &local_168);
            v16 = (struct s_141041f30_0 *)local_170;
            v17 = (struct s_141041f30_1 *)local_188;
            v18 = (void *)local_180;
            local_148 = local_168;
            if (__builtin_expect(!!((uint8_t)sub_141041f30(v16, v17, v18, &local_148, 0) != 0), 0)) {
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v15, 0)   != 0) {
                    *(uint128_u *)local_1b0 = 0;
                    if ((uint8_t)sub_1401a8c80(((struct s_1400016d0_33 *)(local_190)), v15, 0, 0xffffffff, 0, *(uint64_u *)local_1b0, *(uint64_u *)&local_1b0[8], 0) == 0) {
                        v19 = v_fsub32x4(local_168, v14);
                        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                        v23 = rsqrtps(v22);
                        v24 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23);
                        v25 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v22)), 0, 32) & insert128(v24, as_u32(as_f32((uint32_t)v24) * as_f32((uint32_t)v22)), 0, 32);
                        v26 = f32_fma(0.06666667f, as_f32((uint32_t)v25), -0.33333334f);
                        v27 = v_fsub32x4(*(uint128_t *)local_180, v14);
                        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                        v31 = rsqrtps(v30);
                        v32 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v22) & v_fmul32x4(v24, v19), v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31))), 0, 0, 1, 2, 7);
                        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > as_f32((uint32_t)v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32), u128(0x3f7746dc3f7746dc, 0x3f7746dc3f7746dc), insert128(0x3f800000, as_u32(f32_fma(-0.09990001f, f32_min_x86(1.0f, v26), 0.965925f)), 0, 32)))) {
                            if ((int32_t)sub_1416b2240(((struct s_1400016d0_33 *)(local_190)), v15, ((void *)(local_178)), 0, 0, 0, 0) >= 2) {
                                return 1;
                            }
                        }
                    }
                }
            }
            v6 = ((char *)(v6)) + 4;
            for (;;) {
                if (v6 == v7) {
                    return 0;
                }
                v34 = *(uint32_u *)v6;
                v35 = (uint64_t)v34 & 0x1ffff;
                if (v35 != 0x1ffff) {
                    v36 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
                    if (v36 != NULL) {
                        v37 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
                        if (__builtin_expect(!!(((v37 >> 17) & 0x3ff) == v34 >> 22), 0)) {
                            v38 = v36->f0x30_32;
                            if ((v37 & v38) != v38) {
                                v39 = 0;
                                goto continue_b20;
                            }
                            v39 = v36->f0x8_32 * (uint32_t)v35 + v36->f0x0_64;
                            goto continue_b20;
                        }
                    }
                }
                v39 = 0;
            continue_b20:
                if (v39 == 0) {
                    v6 = ((char *)(v6)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v35 == 0x1ffff) {
                return 0;
            }
            v40 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
            if (v40 == NULL) {
                return 0;
            }
            v41 = *(uint32_u *)(v40->f0x28_64 + (v35 << 2));
            if (((v41 >> 17) & 0x3ff) != v34 >> 22) {
                return 0;
            }
            v42 = v40->f0x30_32;
            if ((v41 & v42) != v42) {
                return 0;
            }
            v43 = (void *)v40->f0x0_64;
            v15 = ((struct s_1400016d0_33 *)(((char *)(v43)) + v40->f0x8_32 * (uint32_t)v35));
        } while (v43 != NULL);
        return 0;
    continue_141041eaa:
        v6 = ((char *)(v6)) + 4;
    } while (v6 != v7);
    return 0;
}
