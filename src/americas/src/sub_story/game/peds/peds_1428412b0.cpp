#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_1401268b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/script/script_140456d50.h"
#include "americas/src/sub_story/game/task/ai_140456de0.h"
#include "americas/src/sub_story/game/audio/audio_140511910.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/task/ai_14068ab70.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ba60.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/task/ai_1409edec0.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad05b0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/audio/audio_140d85ed0.h"
#include "americas/src/sub_story/game/audio/audio_140e1f4b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f540.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/task/ai_140fe67e0.h"
#include "americas/src/sub_story/game/audio/audio_14101df80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091cd0.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/vfx/vfx_141238070.h"
#include "americas/src/sub_story/game/renderer/renderer_141244e40.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/vfx/vfx_141364630.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eaf30.h"
#include "americas/src/sub_story/game/audio/audio_14156e140.h"
#include "americas/src/sub_story/game/scene/scene_14157f530.h"
#include "americas/src/sub_story/game/peds/peds_14161fd80.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/peds/peds_14161fda0.h"
#include "americas/src/sub_story/game/peds/peds_141705720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d200.h"
#include "americas/src/sub_story/game/audio/audio_1418cfba0.h"
#include "americas/src/sub_story/game/audio/audio_1418cfcc0.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a21050.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/stats/stats_141b56690.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd72c0.h"
#include "americas/src/sub_story/game/system/system_141c09670.h"
#include "americas/src/sub_story/game/animation/animation_141c47560.h"
#include "americas/src/sub_story/game/animation/animation_141c475b0.h"
#include "americas/src/sub_story/game/animation/animation_141c47620.h"
#include "americas/src/sub_story/game/streaming/streaming_141ecc5c0.h"
#include "americas/src/sub_story/game/peds/peds_141fa2ae0.h"
#include "americas/src/sub_story/game/system/system_141fc7c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14202a5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14225cfc0.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"
#include "americas/src/sub_story/game/system/system_1422f47d0.h"
#include "americas/src/sub_story/game/control/control_14237f0e0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/camera/camera_1426fde80.h"
#include "americas/src/sub_story/game/camera/camera_1426fe4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1427510e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142751110.h"
#include "americas/src/sub_story/game/audio/audio_1427fa270.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_14280ecf0.h"
#include "americas/src/sub_story/game/peds/peds_142db3b30.h"
#include "americas/src/sub_story/game/peds/peds_142db3bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1436004d0.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/streaming/streaming_1437ea390.h"
#include "americas/src/sub_story/game/peds/peds_1437eb900.h"
#include "americas/src/sub_story/game/peds/peds_143998020.h"
#include "americas/src/sub_story/game/peds/peds_143998080.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ebae0.h"
#include "americas/src/sub_story/game/task/ai_143bea330.h"
#include "americas/src/sub_story/game/task/ai_143bea4e0.h"
#include "americas/src/sub_story/game/task/ai_143bea520.h"
#include "americas/src/sub_story/game/stats/stats_143d9a380.h"
#include "americas/src/sub_story/game/audio/audio_144ac18b0.h"
#include "americas/src/sub_story/game/task/ai_144b14d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/peds/peds_145168730.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452eb8d0.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_145324240.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/scene/scene_14537e3a0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/streaming/streaming_14544ed40.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1458c0940.h"
#include "americas/src/sub_story/game/system/system_145cd0770.h"
#include "americas/src/sub_story/game/system/system_145cd07a0.h"
#include "americas/src/sub_story/game/physics/physics_145ebd2a0.h"
#include "americas/src/sub_story/game/physics/physics_145ebd2b0.h"

void sub_1428412b0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_58[32];
    uint8_t local_38[52];

    v1 = *(uint64_u *)&g_14ab56e38;
    v2 = a5;
    *(uint32_u *)local_38 = a1;
    *(uint64_u *)&local_38[8] = 0;
    *(uint64_u *)&local_38[16] = v1;
    *(ptr_u *)&local_38[24] = a2;
    *(uint32_u *)&local_38[32] = a3;
    *(uint32_u *)&local_38[36] = a4;
    *(uint32_u *)&local_38[40] = v2;
    *(uint64_u *)&local_38[44] = 0;
    *(ptr_u *)local_58 = local_38;
    *(ptr_u *)&local_58[8] = (void *)sub_142841330;
    *(ptr_u *)&local_58[16] = (void *)sub_1422f5220;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    return;
}

void sub_142841330(struct s_142841330_0 *a1)
{
    uint32_t v1, v2, v3, v4;
    void *v5;
    struct class_1462b03e0 *v6;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[304];

    v1 = a1->f0x2c_32;
    v2 = a1->f0x28_32;
    v3 = a1->f0x24_32;
    v4 = a1->f0x30_32;
    v5 = (void *)a1->f0x10_64;
    if (v5 == NULL) {
        local_178 = 0;
    } else {
        local_168 = *(uint128_t *)(((char *)(v5)) + 112);
        sub_144dc3790(&local_168, &local_178);
    }
    ((struct class_146237930 *)((struct class_146237930 *)local_158))->ctor(a1->f0x0_32, ((struct s_1400016d0_33 *)(a1->f0x18_64)), a1->f0x20_32, ((uint64_t)(&local_178)), v4, v3, v2, v1, 1, 0, 0, 0, 0, 0, 0);
    v6 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v6->vt->vf1(v6, local_158, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_158))->dtor();
    return;
}

int32_t sub_142841410(void *a1)
{
    void *v1;

    v1 = ((char *)(a1)) + 368;
    if ((uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(v1)), 1970) == 0) {
        return 0;
    }
    return sub_1451acf50(((struct s_14012ea30_0 *)(v1)), ((struct s_14012ea30_0 *)(&g_14ab5cdc0)));
}

int32_t sub_142841450(void *a1)
{
    void *v1;

    v1 = ((char *)(a1)) + 336;
    if ((uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(v1)), 1970) == 0) {
        return 0;
    }
    return sub_1451acf50(((struct s_14012ea30_0 *)(v1)), ((struct s_14012ea30_0 *)(&g_14ab5cdc0)));
}

uint64_t sub_142841490(struct s_142841490_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v10, v12;
    uint64_t v2, v7, v8;
    void *v3, *v6, *v9;
    struct s_142841490_32 *v11;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            if (!(v5 != 1)) {
                *(uint32_u *)v3 = *(uint32_u *)v6;
            } else {
                if (v5 != 2) {
                    memcpy(v3, v6, (uint64_t)v5 << 2);
                } else {
                    *(uint64_u *)v3 = *(uint64_u *)v6;
                }
            }
        }
        v7 = a1->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return v2;
    }
    v8 = *(uint64_u *)a2;
    v9 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 2);
    *(uint32_u *)v9 = 0x1ffff;
    if (v8 == 0) {
        v10 = 0x1ffff;
    } else {
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = (uint32_t)((v8 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
        v8 = v12;
    }
    *(uint32_u *)v9 = v10;
    return v8;
}

int8_t sub_142841580(struct s_142841580_0 *a1)
{
    struct s_142841580_33 *v1;
    uint8_t v2;
    uint32_t v3, v6;
    uint64_t v4, v5, v12;
    uint128_t v7, v9, v10, v11;
    float v8;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        v2 = 0;
    L_b14:
        return v2;
    }
    v3 = v1->f0x9c_32;
    v4 = ((uint64_t)(sub_144f20050(v3)));
    if (v4 == 0) {
        return 0;
    }
    v5 = sub_1452eb8d0(((struct s_14004a9e0_33 *)(v4 + 896)), a1);
    if ((void *)v1 == a1) {
        return 0;
    }
    if ((uint8_t)v5 == 0) {
        return 0;
    }
    v6 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v6) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e725b0(v6) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450e1ac0(v6) != 0) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_14544ed40)(v3,   &v7);
    v8 = as_f32((uint32_t)v7) * as_f32((uint32_t)v7);
    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_78, &local_58);
    local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v9 = v_fsub32x4(local_58, local_68);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > v8) {
        return 0;
    }
    if ((uint8_t)sub_1453d8230(v6) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_8c = 52;
        if ((uint32_t)sub_1437b5720(v1, a1, &local_8c) == 0) {
            v12 = sub_144f47580(a1->f0x9c_32, 1, 0);
            v2 = (uint8_t)v12 ^ 1;
            goto L_b14;
        }
    }
    return 0;
}

int8_t sub_142841710(struct s_142841710_0 *a1)
{
    struct s_142841710_33 *v1;
    uint32_t v2;

    if (*(int8_t *)(a1->f0x10_64 + 842) < 0 && a1->f0x118_16 != 0) {
        v1 = ((struct s_142841710_33 *)(*(ptr_u *)a1->f0x110_64));
        if (v1 != NULL) {
            v2 = *(uint32_u *)(v1->f0x10_64 + 28) - 7;
            return v2 < 2;
        }
    }
    return 0;
}

int8_t sub_142841750(struct s_140e1f540_0 *a1)
{
    uint64_t v1;

    v1 = sub_140e1f540(a1);
    return (uint8_t)v1 & (*(uint32_u *)&g_1478b0574 != 0);
}

int8_t sub_142841770(struct s_140e1f540_0 *a1)
{
    uint64_t v1;

    v1 = sub_142841750(a1);
    return ~(uint8_t)v1 & (*(uint32_u *)&g_1478b0584 != 0);
}

void sub_142841790(void)
{
    struct s_142841790_32 *v1;
    struct s_145454950_0 *v2;
    uint32_t v3, v7, v10, v11, v14, v17, v18, v23, v29, v32, v33, v36, v37;
    uint8_t v4, v21;
    void *v5, *v6, *v12, *v38;
    uint64_t v8, v15, v24, v26, v30, v34;
    struct s_142841790_33 *v9;
    struct s_142841790_34 *v13;
    struct s_142841790_35 *v16;
    struct s_14067cd10_0 *v19;
    uint128_t v20;
    uint32_t v22, v28;
    struct s_1452e2b10_0 *v25;
    struct s_1452e2b10_0 *v27;
    struct s_142841790_36 *v31;
    struct s_142841790_37 *v35;
    uint8_t local_3b8[60];
    uint32_t local_37c;
    uint8_t local_378[16];
    uint8_t local_368[64];
    uint8_t local_328[24];
    uint8_t local_310[33];
    uint8_t local_2e8[269];
    uint8_t local_1c8[305];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145454950_0 *)sub_144f20050(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (uint8_t)sub_140e1f540(v1);
        sub_145454950(v2, ((struct s_140cac2c0_32 *)(local_328)));
        v5 = *(ptr_u *)&local_328[8];
        v6 = *(ptr_u *)&local_328[16];
        if (v5 == v6) {
            v3 = 0;
            *(uint32_u *)&g_1478b0594 = v3;
            return;
        }
        do {
            v7 = *(uint32_u *)v5;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) goto continue_142841870;
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) goto continue_142841870;
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_142841870;
            v11 = v9->f0x30_32;
            if ((v10 & v11) != v11) goto continue_142841870;
            v12 = (void *)v9->f0x0_64;
            if (v12 == NULL) goto continue_142841870;
            *(ptr_u *)local_328 = v5;
            *(uint32_u *)&local_3b8[56] = 0;
            v13 = ((struct s_1400016d0_33 *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32));
            v3 = 0;
            do {
                if ((uint8_t)sub_142841580(v13) != 0) {
                    v14 = *(uint32_u *)&g_1478b0590;
                    *(uint8_t *)&local_3b8[55] = v4;
                    if (v14 == 0x1ffff) {
                        v15 = 0;
                    } else {
                        v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v17 = v14 & 0x1ffff;
                        v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                        if ((~v18 & v16->f0x30_32) != 0) {
                            v15 = 0;
                        } else if ((v18 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                            v15 = 0;
                        } else {
                            v15 = v17 * v16->f0x8_32 + v16->f0x0_64;
                        }
                    }
                    if (__builtin_expect(!!(v15 != (uint64_t)v13), 1)) {
                        v19 = (struct s_14067cd10_0 *)sub_144edc640(v13->f0x9c_32);
                        if (v19 != NULL) {
                            if (__builtin_expect(!!((uint8_t)sub_14067cd10(v19, 0.05f, 0, 0, 0) == 0), 1)) {
                                v4 = *(uint8_t *)&local_3b8[55];
                                goto L_b40;
                            }
                        }
                        if ((uint8_t)sub_140ce1090(v1, v13, 0, 0) == 0) {
                            v4 = *(uint8_t *)&local_3b8[55];
                            goto L_b40;
                        }
                    }
                    *(uint32_u *)&local_2e8[40] = 0;
                    *(v256_u *)&local_2e8[8] = v256(0, 0, 0, 0);
                    *(ptr_u *)local_2e8 = (void *)&g_1466e4b68;
                    *(v256_u *)&local_2e8[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_2e8[48] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_2e8[96] = 0x1ffff;
                    *(uint128_u *)&local_2e8[112] = 0;
                    *(uint128_u *)&local_2e8[100] = 0;
                    *(uint32_u *)&local_2e8[128] = 0xffffff;
                    *(uint8_t *)&local_2e8[268] = 0;
                    *(uint32_u *)&local_2e8[152] = 0;
                    *(uint128_u *)&local_2e8[136] = 0;
                    *(uint8_t *)&local_2e8[176] = 0;
                    *(uint128_t *)&local_2e8[160] = 0;
                    *(uint8_t *)&local_2e8[200] = 0;
                    *(uint128_u *)&local_2e8[184] = 0;
                    *(uint32_u *)&local_2e8[224] = 0;
                    *(uint128_t *)&local_2e8[208] = 0;
                    *(uint64_u *)&local_2e8[256] = 0;
                    *(uint128_t *)&local_2e8[240] = 0;
                    sub_144fdb460(((struct s_1400028d0_0 *)(local_2e8)));
                    sub_140a51600(((struct class_1466e4b68 *)(local_2e8)), v13);
                    ((void (*)(FD_ANYARGS))sub_14544ed40)(v1->f0x9c_32,   &v20);
                    sub_141a71a10(((struct s_141a71a10_0 *)(local_1c8)), v1, ((struct s_1400028d0_0 *)(local_2e8)));
                    *(uint8_t *)&local_1c8[304] = *(uint8_t *)&local_1c8[304] | 1;
                    *(uint64_u *)local_378 = 0;
                    *(ptr_u *)&local_378[8] = (void *)sub_14101e060;
                    ((struct class_146506700 *)((struct class_146506700 *)local_310))->ctor_2(local_378);
                    *(uint8_t *)&local_310[32] = 0;
                    v21 = *(uint8_t *)&local_3b8[55];
                    *(uint32_u *)&local_310[24] = 1;
                    *(v256_u *)&local_368[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_368 = v256(0, 0, 0, 0);
                    if (v21 != 0) {
                        sub_140511970(local_368);
                        *(uint32_u *)&local_368[60] = 1;
                    }
                    if ((uint8_t)sub_140e1f4b0(v1, v13) != 0) {
                        sub_1405119b0(&local_37c);
                        v22 = *(uint32_u *)&local_368[60];
                        v23 = local_37c;
                        *(uint32_u *)&local_368[60] = v22 + 1;
                        *(uint32_u *)(local_3b8 + ((int64_t)v22 << 2) + 80) = v23;
                    }
                    ((struct class_146506700 *)((struct class_146506700 *)local_310))->vf2(((struct s_1437ae4f0_1 *)(local_1c8)), ((struct s_140036d30_32 *)(local_368)));
                    ((struct class_146506700 *)((struct class_146506700 *)local_310))->dtor();
                    *(ptr_u *)&local_1c8[16] = (void *)&g_1466e4b68;
                    *(uint32_u *)&local_1c8[268] = 0;
                    v24 = *(uint64_u *)&local_1c8[272];
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                    *(uint32_u *)&local_1c8[264] = 0;
                    *(uint64_u *)&local_1c8[272] = 0;
                    v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1c8[256]));
                    if (v25 != NULL) {
                        sub_1452e2b10(v25, *(uint16_u *)&local_1c8[248]);
                    }
                    v26 = *(uint64_u *)&local_2e8[256];
                    if (v26 != 0) {
                        sub_144d9c130(v26);
                    }
                    v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2e8[240]));
                    if (v27 != NULL) {
                        sub_1452e2b10(v27, *(uint16_u *)&local_2e8[232]);
                    }
                    v28 = *(uint32_u *)&local_3b8[56];
                    if (v28 > 8) {
                        v3 = v20;
                        *(uint32_u *)&g_1478b0594 = v3;
                        return;
                    }
                    *(uint32_u *)&local_3b8[56] = v28 + 1;
                    v4 = v21;
                    v3 = v20;
                }
            L_b40:
                v5 = ((char *)(v5)) + 4;
                for (;;) {
                    if (v5 == v6) {
                        *(uint32_u *)&g_1478b0594 = v3;
                        return;
                    }
                    v29 = *(uint32_u *)v5;
                    v30 = (uint64_t)v29 & 0x1ffff;
                    if (v30 != 0x1ffff) {
                        v31 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
                        if (v31 != NULL) {
                            v32 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
                            if (((v32 >> 17) & 0x3ff) == v29 >> 22) {
                                v33 = v31->f0x30_32;
                                if ((v32 & v33) != v33) {
                                    v34 = 0;
                                    goto continue_b48;
                                }
                                v34 = v31->f0x8_32 * (uint32_t)v30 + v31->f0x0_64;
                                goto continue_b48;
                            }
                        }
                    }
                    v34 = 0;
                continue_b48:
                    if (v34 == 0) {
                        v5 = ((char *)(v5)) + 4;
                    } else {
                        break;
                    }
                }
                if ((uint32_t)v30 == 0x1ffff) {
                    *(uint32_u *)&g_1478b0594 = v3;
                    return;
                }
                v35 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
                if (v35 == NULL) {
                    *(uint32_u *)&g_1478b0594 = v3;
                    return;
                }
                v36 = *(uint32_u *)(v35->f0x28_64 + (v30 << 2));
                if (((v36 >> 17) & 0x3ff) != v29 >> 22) {
                    *(uint32_u *)&g_1478b0594 = v3;
                    return;
                }
                v37 = v35->f0x30_32;
                if ((v36 & v37) != v37) {
                    *(uint32_u *)&g_1478b0594 = v3;
                    return;
                }
                v38 = (void *)v35->f0x0_64;
                v13 = ((struct s_1400016d0_33 *)(((char *)(v38)) + v35->f0x8_32 * (uint32_t)v30));
            } while (v38 != NULL);
            *(uint32_u *)&g_1478b0594 = v3;
            return;
        continue_142841870:
            v5 = ((char *)(v5)) + 4;
        } while (v5 != v6);
        v3 = 0;
    }
    *(uint32_u *)&g_1478b0594 = v3;
    return;
}

uint64_t sub_142841cc0(void)
{
    uint32_t v1;

    v1 = (*(uint32_u *)&g_1478b0590 ^ 0x1ffff) | *(uint32_u *)&g_1478b0574 | *(uint32_u *)&g_1478b0584;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
}

void sub_142841ce0(void)
{
    uint64_t v1, v2, v14, v25, v26, v28, v34, v35, v37, v42, v43, v51, v52, v58, v59, v60, v73, v74, v75,
        v85, v87, v88;
    uint32_t v3, v6, v7, v8, v9, v15, v17, v19, v20, v22, v27, v29, v30, v31, v36, v38, v39, v40, v41,
        v46, v47, v48, v54, v55, v56, v62, v65, v66, v71, v77, v80, v81;
    void *v4, *v16, *v21, *v32, *v45, *v49, *v50, *v57, *v61, *v70, *v72, *v76, *v84;
    struct s_142841ce0_33 *v5;
    struct s_142841ce0_35 *v10;
    struct s_140fe67e0_0 *v11;
    struct s_14537e3a0_0 *v12;
    struct s_140fe67e0_2 *v13;
    struct s_142841ce0_36 *v18;
    bool v23;
    struct s_142841ce0_37 *v24;
    struct s_142841ce0_38 *v33;
    struct s_142841ce0_39 *v44;
    struct s_142841ce0_41 *v53;
    struct s_1437b5720_1 *v63;
    struct s_142841ce0_43 *v64;
    struct s_140082c90_2 *v67;
    struct s_140d24360_0 *v68;
    struct s_140d24360_0 *v69;
    struct s_1437b5720_1 *v78;
    struct s_142841ce0_45 *v79;
    struct s_140082c90_2 *v82;
    struct s_140d24360_0 *v83;
    struct s_1452e2b10_0 *v86;
    uint64_t local_598;
    uint64_t local_590;
    uint64_t local_588;
    uint64_t local_580;
    uint32_t local_574;
    uint32_t local_570;
    uint32_t local_56c;
    uint8_t local_568[269];
    uint8_t local_448[148];
    uint8_t local_2c0[24];
    uint32_t local_2a8;
    uint8_t local_120[224];

    v1 = *(uint64_u *)&g_14ab56e38;
    local_598 = v1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_1478b0574 != 0), 1)) {
        if ((uint8_t)sub_140e1f540(((struct s_1400016d0_33 *)(local_598))) == 0) {
            *(uint32_u *)&g_1478b0574 = 0;
            v2 = *(uint64_u *)&g_1478b0578;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            *(uint64_u *)&g_1478b0578 = 0;
            *(uint32_u *)&g_1478b0570 = 0;
        }
    }
    v3 = *(uint32_u *)&g_1478b0590;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v4 = (void *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    v8 = *(uint32_u *)&g_1478b0584 | *(uint32_u *)&g_1478b0574;
    *(uint32_u *)&g_1478b0590 = 0x1ffff;
    if (v8 == 0) {
        *(uint32_u *)&g_1478b0594 = 0;
    } else {
        v9 = *(uint32_u *)(local_598 + 156);
        v10 = (struct s_142841ce0_35 *)sub_144da6540(v9);
        if (v10 == NULL) {
            *(uint32_u *)&g_1478b0594 = 0;
        } else {
            v11 = (struct s_140fe67e0_0 *)v10->f0x10c8_64;
            if (v11 == NULL) {
                *(uint32_u *)&g_1478b0594 = 0;
            } else {
                v12 = (struct s_14537e3a0_0 *)sub_144eda700(v9);
                if (v12 == NULL) {
                    *(uint32_u *)&g_1478b0594 = 0;
                } else {
                    v13 = (struct s_140fe67e0_2 *)sub_140074070(((struct s_1400016d0_33 *)(local_598)), 0);
                    *(uint32_u *)&local_568[40] = 0;
                    *(v256_u *)&local_568[8] = v256(0, 0, 0, 0);
                    *(ptr_u *)local_568 = (void *)&g_1466e4b68;
                    *(v256_u *)&local_568[48] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_568[64] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_568[96] = 0x1ffff;
                    *(uint128_u *)&local_568[100] = 0;
                    *(uint128_u *)&local_568[112] = 0;
                    *(uint32_u *)&local_568[128] = 0xffffff;
                    *(uint8_t *)&local_568[268] = 0;
                    *(uint128_u *)&local_568[136] = 0;
                    *(uint32_u *)&local_568[152] = 0;
                    *(uint128_t *)&local_568[160] = 0;
                    *(uint8_t *)&local_568[176] = 0;
                    *(uint128_u *)&local_568[184] = 0;
                    *(uint8_t *)&local_568[200] = 0;
                    *(uint32_u *)&local_568[224] = 0;
                    *(uint128_t *)&local_568[208] = 0;
                    *(uint128_t *)&local_568[240] = 0;
                    *(uint64_u *)&local_568[256] = 0;
                    sub_144fdb460(((struct s_1400028d0_0 *)(local_568)));
                    v14 = ((uint64_t)(sub_14537e3a0(v12)));
                    sub_140fe67e0(v11, ((struct s_1400028d0_0 *)(local_568)), v13, 262, 0, v14);
                    v15 = *(uint32_u *)&local_568[96];
                    if ((uint8_t)sub_14501bbd0(v15, *(uint8_t *)&local_568[176]) == 0) {
                        v16 = v4;
                    } else {
                        v17 = v15 & 0x1ffff;
                        if (v17 != 0x1ffff) {
                            v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                            if (v18 == NULL) {
                                v16 = NULL;
                            } else {
                                v19 = v18->f0x30_32;
                                v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v17 << 2));
                                v16 = (void *)((((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v17 * v18->f0x8_32 + v18->f0x0_64 : 0);
                            }
                        } else {
                            v16 = NULL;
                        }
                    }
                    v22 = *(uint32_u *)&g_1478b0574;
                    v21 = *(ptr_u *)&g_1478b0578;
                    v23 = v22 == 0;
                    if (!v23) {
                        v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v25 = (uint64_t)v22 << 2;
                        v26 = 0;
                        do {
                            v27 = *(uint32_u *)(((char *)(v21)) + v26);
                            if (v27 == 0x1ffff) {
                                v28 = 0;
                            } else {
                                v29 = v27 & 0x1ffff;
                                v30 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v29 << 2));
                                if ((~v30 & v24->f0x30_32) != 0) {
                                    v28 = 0;
                                } else if ((v30 & 0x7fe0000) != (v27 & 0xfffe0000)) {
                                    v28 = 0;
                                } else {
                                    v28 = v29 * v24->f0x8_32 + v24->f0x0_64;
                                }
                            }
                            if (v28 == (uint64_t)v16) goto L_b39;
                            v26 = v26 + 4;
                        } while (v25 != v26);
                    }
                    v31 = *(uint32_u *)&g_1478b0584;
                    if (v31 == 0) {
                        v16 = v4;
                    } else {
                        v32 = *(ptr_u *)&g_1478b0588;
                        v33 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v34 = (uint64_t)v31 << 2;
                        v35 = 0;
                        for (;;) {
                            v36 = *(uint32_u *)(((char *)(v32)) + v35);
                            if (v36 == 0x1ffff) {
                                v37 = 0;
                            } else {
                                v38 = v36 & 0x1ffff;
                                v39 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v38 << 2));
                                if ((~v39 & v33->f0x30_32) != 0) {
                                    v37 = 0;
                                } else if ((v39 & 0x7fe0000) != (v36 & 0xfffe0000)) {
                                    v37 = 0;
                                } else {
                                    v37 = v38 * v33->f0x8_32 + v33->f0x0_64;
                                }
                            }
                            if (v37 == (uint64_t)v16) break;
                            v35 = v35 + 4;
                            if (v34 == v35) {
                                v16 = v4;
                                break;
                            }
                        }
                    }
                L_b39:
                    if (v16 != NULL) {
                        v40 = *(uint32_u *)&g_14abbef40;
                        if (v23) {
                            v41 = v40;
                        } else {
                            v42 = (uint64_t)v22 << 2;
                            v43 = 0;
                            for (;;) {
                                v44 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                v45 = (void *)((*(uint32_u *)(((char *)(v21)) + v43) & 0x1ffff) * v44->f0x8_32 + v44->f0x0_64);
                                v46 = (uint32_t)sub_14157f5e0(*(uint32_u *)(local_598 + 156), v45);
                                v47 = v40 - v46;
                                if (((v40 == v46) | (v46 == 0)) == 0 && v47 <= *(uint32_u *)&g_14a4a0258) break;
                                v43 = v43 + 4;
                                if (v42 == v43) {
                                    v45 = v16;
                                    break;
                                }
                            }
                            v41 = *(uint32_u *)&g_14abbef40;
                            v16 = v45;
                        }
                        v48 = *(uint32_u *)&g_1478b0584;
                        if (v48 == 0) {
                            v49 = v16;
                        } else {
                            v50 = *(ptr_u *)&g_1478b0588;
                            v51 = (uint64_t)v48 << 2;
                            v52 = 0;
                            for (;;) {
                                v53 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                v49 = (void *)((*(uint32_u *)(((char *)(v50)) + v52) & 0x1ffff) * v53->f0x8_32 + v53->f0x0_64);
                                v54 = (uint32_t)sub_14157f5e0(*(uint32_u *)(local_598 + 156), v49);
                                v55 = v41 - v54;
                                if (((v41 == v54) | (v54 == 0)) == 0 && v55 <= *(uint32_u *)&g_14a4a0258) break;
                                v52 = v52 + 4;
                                if (v51 == v52) {
                                    v49 = v16;
                                    break;
                                }
                            }
                        }
                        v56 = *(uint32_u *)&g_1478b0574;
                        if (__builtin_expect(!!(v56 != 0), 1)) {
                            v57 = *(ptr_u *)&g_1478b0578;
                            v58 = (uint64_t)v56 << 2;
                            v59 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                            local_588 = (uint64_t)local_120;
                            local_580 = v59 + 5192;
                            local_590 = (uint64_t)local_2c0;
                            v60 = 0;
                            do {
                                v61 = ((char *)(v57)) + v60;
                                v62 = *(uint32_u *)v61;
                                if (v62 == 0x1ffff) {
                                    v63 = NULL;
                                } else {
                                    v64 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                    v65 = v62 & 0x1ffff;
                                    v66 = *(uint32_u *)(v64->f0x28_64 + ((uint64_t)v65 << 2));
                                    if ((~v66 & v64->f0x30_32) != 0) {
                                        v63 = NULL;
                                    } else if ((v66 & 0x7fe0000) != (v62 & 0xfffe0000)) {
                                        v63 = NULL;
                                    } else {
                                        v63 = (struct s_1437b5720_1 *)(v65 * v64->f0x8_32 + v64->f0x0_64);
                                    }
                                }
                                if (v49 != v63) goto continue_b65;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v67 = (struct s_140082c90_2 *)local_598;
                                local_2a8 = (uint32_t)-(int32_t)(*(uint64_u *)local_580 != 0) | 0x34;
                                if ((uint32_t)sub_1437b5720(v67, v63, &local_2a8) != 0) break;
                                sub_1452a2590(((struct s_1452a2590_0 *)(local_448)));
                                *(uint32_u *)&local_448[144] = 0x37e9b097;
                                sub_145224ba0(((struct s_1401013c0_1 *)(local_448)), v63, 0);
                                v68 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
                                *(uint8_t *)&local_448[20] = *(uint8_t *)&local_448[20] | 1;
                                sub_1405119b0(&local_56c);
                                sub_140417e80(v68, local_56c, ((struct s_1404e9720_34 *)(local_448)));
                                v69 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
                                sub_140511970(&local_570);
                                sub_140417e80(v69, local_570, ((struct s_1404e9720_34 *)(local_448)));
                                sub_140908a10(((struct s_140908a10_0 *)(&local_2a8)), 0, 74, 1500, ((uint64_t)(local_448)), 1, 1);
                                sub_1452a2530(((struct s_1400016d0_33 *)(local_598)), &g_1478b0568, ((struct s_1401013c0_1 *)(&local_2a8)), 1);
                                v70 = (void *)local_588;
                                *(uint32_u *)&g_1478b0590 = *(uint32_u *)v61;
                                sub_1452a2430(v70);
                                sub_1452a2430(((void *)(local_590)));
                            continue_b65:
                                v60 = v60 + 4;
                            } while (v58 != v60);
                        }
                        v71 = *(uint32_u *)&g_1478b0584;
                        if (v71 != 0) {
                            v72 = *(ptr_u *)&g_1478b0588;
                            v73 = (uint64_t)v71 << 2;
                            v74 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                            local_588 = (uint64_t)local_120;
                            local_580 = v74 + 5192;
                            local_590 = (uint64_t)local_2c0;
                            v75 = 0;
                            do {
                                v76 = ((char *)(v72)) + v75;
                                v77 = *(uint32_u *)v76;
                                if (v77 == 0x1ffff) {
                                    v78 = NULL;
                                } else {
                                    v79 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                    v80 = v77 & 0x1ffff;
                                    v81 = *(uint32_u *)(v79->f0x28_64 + ((uint64_t)v80 << 2));
                                    if ((~v81 & v79->f0x30_32) != 0) {
                                        v78 = NULL;
                                    } else if ((v81 & 0x7fe0000) != (v77 & 0xfffe0000)) {
                                        v78 = NULL;
                                    } else {
                                        v78 = (struct s_1437b5720_1 *)(v80 * v79->f0x8_32 + v79->f0x0_64);
                                    }
                                }
                                if (v49 != v78) goto continue_b78;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v82 = (struct s_140082c90_2 *)local_598;
                                local_2a8 = (uint32_t)-(int32_t)(*(uint64_u *)local_580 != 0) | 0x34;
                                if ((uint32_t)sub_1437b5720(v82, v78, &local_2a8) != 0) break;
                                sub_1452a2590(((struct s_1452a2590_0 *)(local_448)));
                                *(uint32_u *)&local_448[144] = 0xac66c58e;
                                sub_145224ba0(((struct s_1401013c0_1 *)(local_448)), v78, 0);
                                v83 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
                                *(uint8_t *)&local_448[20] = *(uint8_t *)&local_448[20] | 1;
                                sub_1405119b0(&local_574);
                                sub_140417e80(v83, local_574, ((struct s_1404e9720_34 *)(local_448)));
                                sub_140908a10(((struct s_140908a10_0 *)(&local_2a8)), 0, 74, 1500, ((uint64_t)(local_448)), 1, 1);
                                sub_1452a2530(((struct s_1400016d0_33 *)(local_598)), &g_1478b0568, ((struct s_1401013c0_1 *)(&local_2a8)), 1);
                                v84 = (void *)local_588;
                                *(uint32_u *)&g_1478b0590 = *(uint32_u *)v76;
                                sub_1452a2430(v84);
                                sub_1452a2430(((void *)(local_590)));
                            continue_b78:
                                v75 = v75 + 4;
                            } while (v73 != v75);
                        }
                    }
                    *(ptr_u *)local_568 = (void *)&g_1466e4b68;
                    *(uint32_u *)&local_568[252] = 0;
                    v85 = *(uint64_u *)&local_568[256];
                    if (v85 != 0) {
                        sub_144d9c130(v85);
                    }
                    *(uint32_u *)&local_568[248] = 0;
                    *(uint64_u *)&local_568[256] = 0;
                    v86 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_568[240]));
                    if (v86 != NULL) {
                        sub_1452e2b10(v86, *(uint16_u *)&local_568[232]);
                    }
                    if (*(uint32_u *)&g_1478b0590 == 0x1ffff) {
                        *(uint32_u *)&g_1478b0594 = 0;
                    }
                }
            }
        }
    }
    *(uint32_u *)&g_1478b0574 = 0;
    v87 = *(uint64_u *)&g_1478b0578;
    if (v87 != 0) {
        sub_144d9c130(v87);
    }
    *(uint64_u *)&g_1478b0578 = 0;
    *(uint32_u *)&g_1478b0584 = 0;
    *(uint32_u *)&g_1478b0570 = 0;
    v88 = *(uint64_u *)&g_1478b0588;
    if (v88 != 0) {
        sub_144d9c130(v88);
    }
    *(uint64_u *)&g_1478b0588 = 0;
    *(uint32_u *)&g_1478b0580 = 0;
    return;
}

void sub_1428425a0(void)
{
    struct class_146194cc0 *v1;

    if (*(uint64_u *)&g_1478b05f8 != 0) {
        v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v1->vt->vf28(v1, &g_1478b05f0);
        *(uint128_u *)&g_1478b05f0 = 0;
    }
    return;
}

int32_t sub_1428425e0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v7, v8, v9;
    uint32_t v4;
    float v5, v10, v11;
    void *v6;
    uint8_t local_30[48];

    if (a1 == 0) {
        v1 = 0xffffffff;
    } else if (a1 != 1) {
        v2 = a1 < 10 ? a1 : 10;
        v3 = 0;
        v4 = 0;
        v5 = 0.0f;
        v6 = ((char *)(a2)) + 40;
        do {
            if (a3 != v3) {
                *(uint32_u *)(local_30 + ((uint64_t)v4 << 2) + 8) = v3;
                v4 = v4 + 1;
                v5 = v5 + *(float_u *)v6;
            }
            v3 = v3 + 1;
            v6 = ((char *)(v6)) + 44;
        } while (v2 != v3);
        v7 = *(uint64_u *)&g_146df5b88;
        v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        *(uint64_u *)&g_146df5b88 = v8;
        if (v4 != 0) {
            v9 = 0;
            v10 = v5 * 3.051851e-5f * (float)(int32_t)((uint32_t)v8 & 0x7fff);
            do {
                v1 = *(uint32_u *)(local_30 + (v9 << 2) + 8);
                v11 = *(float_u *)(((char *)(a2)) + v1 * 44 + 40);
                if (v11 >= v10) {
                    return v1;
                }
                v9 = v9 + 1;
                v10 = v10 - v11;
            } while (v4 != v9);
        }
        v1 = *(uint32_u *)(local_30 + ((uint64_t)(v4 - 1) << 2) + 8);
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_1428426b0(struct s_1428426c0_0 *a1)
{
    sub_1428426c0(a1); return;
}

void sub_1428426c0(struct s_1428426c0_0 *a1)
{
    uint64_t local_28;
    uint8_t local_20[16];

    sub_140073530(((struct class_14670d520 *)(local_20)), a1->f0x0_32, a1->f0x4_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
        ((struct class_14670d520 *)((struct class_14670d520 *)local_20))->vf3();
    }
    sub_14525fbb0(&local_28);
    a1->f0x0_64 = local_28;
    return;
}

void sub_142842710(struct s_142842710_0 *a1, void *a2)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_20[16];

    v1 = *(uint64_u *)a2;
    if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)a1->f0x0_64, v1)) & v_eq32x4(v1, v1) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        sub_1428426c0(a1);
        v2 = *(uint64_u *)a2;
        a1->f0x0_64 = v2;
        sub_140073530(((struct class_14670d520 *)(local_20)), v2, v2 >> 32);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
            sub_140522190(((struct class_14670d520 *)(local_20)));
        }
    }
    return;
}

struct s_142842780_0 *sub_142842780(struct s_142842780_0 *a1, struct s_142842780_1 *a2)
{
    void *v1, *v2, *v3;

    v1 = ((char *)((void *)a1)) + 32;
    v2 = ((char *)((void *)a1)) + 16;
    *(uint128_u *)v2 = 0;
    sub_14525fbb0(v1);
    a1->f0x28_32 = 0;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    if ((void *)a1 != a2) {
        v3 = ((char *)((void *)a1)) + 24;
        sub_14546b690(v2, ((struct s_1400016d0_33 *)(a2->f0x10_64)));
        sub_14546b690(v3, ((struct s_1400016d0_33 *)(a2->f0x18_64)));
    }
    sub_142842710(((struct s_140196350_32 *)(v1)), ((char *)((void *)a2)) + 32);
    a1->f0x2a_8 = a2->f0x2a_8;
    a1->f0x28_16 = a2->f0x28_16;
    a1->f0x2b_8 = 0;
    a1->f0x2c_8 = a2->f0x2c_8;
    return a1;
}

void sub_142842810(struct s_142842810_0 *a1, uint64_t a2, uint64_t a3, struct s_14546b690_1 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8)
{
    struct s_14546b690_1 *v1;
    void *v2;
    struct s_142842810_32 *v3;
    uint8_t v4;

    v1 = (struct s_14546b690_1 *)a5;
    v2 = (void *)a6;
    v3 = (struct s_142842810_32 *)a8;
    v4 = a7;
    a1->f0x0_64 = a2;
    a1->f0x8_64 = a3;
    sub_14546b690(((char *)((void *)a1)) + 16, a4);
    sub_14546b690(((char *)((void *)a1)) + 24, v1);
    sub_142842710(((struct s_140196350_32 *)(((char *)((void *)a1)) + 32)), v2);
    a1->f0x2a_8 = v3->f0x2_8;
    a1->f0x28_16 = v3->f0x0_16;
    a1->f0x2b_8 = 0;
    a1->f0x2c_8 = v4;
    return;
}

void sub_142842890(struct s_142842890_0 *a1)
{
    struct s_1452dfd90_0 *v1;
    struct s_1452dfd90_0 *v2;

    *(uint128_u *)a1 = 0;
    if (a1->f0x10_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x10_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 16);
        }
        a1->f0x10_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (a1->f0x18_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)a1->f0x18_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)a1)) + 24);
        }
        a1->f0x18_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    sub_1428426c0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 32)));
    a1->f0x2a_8 = 0;
    a1->f0x28_16 = 0;
    a1->f0x2c_8 = 0;
    return;
}

void sub_142842940(struct s_142842940_0 *a1, void *a2)
{
    uint32_t v1, v2;

    if (a1 != NULL) {
        v1 = a1->f0xc_32;
        if (v1 != 0) {
            v2 = v1;
            *(uint32_u *)a2 = v2;
            return;
        }
    }
    v2 = 0x7bae77c3;
    *(uint32_u *)a2 = v2;
    return;
}

void sub_142842960(struct s_142842960_0 *a1, void *a2)
{
    uint32_t v1, v2;

    if (a1 != NULL) {
        v1 = a1->f0x10_32;
        if (v1 != 0) {
            v2 = v1;
            *(uint32_u *)a2 = v2;
            return;
        }
    }
    v2 = 0x339d2f6;
    *(uint32_u *)a2 = v2;
    return;
}

float sub_142842980(struct s_142842980_0 *a1)
{
    if (a1 == NULL) {
        return 0.0f;
    }
    return as_f32(a1->f0x14_32);
}

int64_t sub_142842990(struct s_142842990_0 *a1)
{
    float v1, v3;
    uint64_t v2, v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x4_f32;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (a1->f0x8_f32 - v1) * 3.051851e-5f;
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    return f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), v3, v1) * 1000.0f);
}

int8_t sub_1428429f0(struct s_1428429f0_0 *a1)
{
    if (a1 == NULL) {
        return 1;
    }
    return a1->f0x18_8;
}

int8_t sub_142842a00(struct s_142842a00_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x19_8;
}

int8_t sub_142842a10(struct s_142842a10_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x1a_8;
}

int8_t sub_142842a20(struct s_142842a20_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x1b_8;
}

uint64_t sub_142842a30(struct s_142842a30_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_142842a60(a1->f0x24_32);
        if (v1 != 0) {
            return v1 + 8;
        }
    }
    return 0;
}

uint64_t sub_142842a60(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1478b063c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1478b0640;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        do {
            if (*(uint32_u *)v2 == a1) {
                return (uint64_t)v2;
            }
            v2 = ((char *)(v2)) + 40;
            v3 = v3 - 40;
        } while (v3 != 0);
    }
    return 0;
}

uint64_t sub_142842a90(struct s_142842a90_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_142842a60(a1->f0x24_32);
        if (v1 != 0) {
            return v1 + 24;
        }
    }
    return 0;
}

struct s_142842ac0_0 *sub_142842ac0(struct s_142842ac0_0 *a1)
{
    sub_14525fbb0(((char *)((void *)a1)) + 32);
    sub_14525fbb0(((char *)((void *)a1)) + 40);
    sub_14525fbb0(((char *)((void *)a1)) + 48);
    sub_14525fbb0(((char *)((void *)a1)) + 56);
    sub_14525fbb0(((char *)((void *)a1)) + 64);
    sub_14525fbb0(((char *)((void *)a1)) + 72);
    sub_14525fbb0(((char *)((void *)a1)) + 80);
    sub_14525fbb0(((char *)((void *)a1)) + 88);
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    sub_145cd0770(((struct s_140187f80_32 *)(((char *)((void *)a1)) + 144)));
    a1->f0xd0_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = 0;
    a1->f0xd8_32 = 0xffffffff;
    a1->f0xdc_16 = 32;
    a1->f0xde_16 = 0;
    a1->f0xe0_32 = 0;
    a1->f0xe4_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 232) = 0;
    a1->f0x100_32 = 0xffffffff;
    a1->f0xf8_64 = 0;
    a1->f0x104_16 = 32;
    a1->f0x106_16 = 0;
    a1->f0x108_32 = 0;
    a1->f0x10c_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 272) = 0;
    a1->f0x120_64 = 0;
    a1->f0x128_64 = 0x20ffffffff;
    a1->f0x130_32 = 0;
    a1->f0x134_8 = 0;
    a1->f0x138_32 = 0;
    a1->f0x150_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 320) = 0;
    a1->f0x158_64 = 0x20ffffffff;
    a1->f0x160_32 = 0;
    a1->f0x164_8 = 0;
    a1->f0x178_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 360) = 0;
    a1->f0x180_64 = 0x20ffffffff;
    a1->f0x188_32 = 0;
    a1->f0x18c_8 = 0;
    a1->f0x1a0_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 400) = 0;
    a1->f0x1a8_64 = 0x20ffffffff;
    a1->f0x1b0_32 = 0;
    a1->f0x1b4_8 = 0;
    a1->f0x1c0_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 464) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 474) = 0;
    a1->f0x1ef_8 = a1->f0x1ef_8 & 0xc0;
    *(uint64_u *)(((char *)((void *)a1)) + 512) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 520) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 528) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 536) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 544) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 552) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 560) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 576) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 584) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 592) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 600) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 608) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 616) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 624) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 640) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 648) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 656) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 664) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 672) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 680) = 0x3f800000;
    a1->f0x2c0_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 688) = 0;
    a1->f0x2d4_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 708) = 0;
    a1->f0x2d8_32 = 8;
    a1->f0x2dc_16 = 0;
    a1->f0x1ee_8 = 11;
    *(uint128_t *)(((char *)((void *)a1)) + 736) = 0;
    a1->f0x2f0_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 756) = 0;
    a1->f0x304_16 = 257;
    a1->f0x309_32 = 0;
    a1->f0x306_32 = 0;
    sub_145ebd2a0(a1);
    sub_145ebd2b0(a1);
    return a1;
}

void sub_142842d40(struct s_142842d40_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 400)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 360)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 320)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 272)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 232)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 192)));
    sub_1428426b0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 176)));
    v1 = (struct s_1450cb0e0_0 *)a1->f0xa8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 168);
    }
    a1->f0xa8_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0xa0_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 160);
    }
    a1->f0xa0_64 = 0;
    sub_1428426b0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 88)));
    sub_1428426b0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 80)));
    sub_1428426b0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 72)));
    sub_1428426b0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 64)));
    sub_1428426b0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 56)));
    sub_1428426b0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 48)));
    sub_1428426b0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 40)));
    sub_1428426b0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 32))); return;
}

void sub_142842e40(struct s_142842e40_0 *a1, struct s_140ad0710_1 *a2, struct s_140ad0710_2 *a3, uint32_t a4)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3, v6, v12, v19, v25, v35, v36, v38, v40, v41, v42, v44, v46, v47, v48, v50, v52;
    uint32_t v4, v7, v10, v15, v17, v21, v23, v37, v39, v43, v45, v49, v51;
    void *v5;
    struct class_146600350 *v8;
    struct s_142842e40_34 *v9;
    struct s_142842e40_35 *v11, *v27, *v30;
    struct class_146600350 *v13, *v14;
    struct s_142842e40_36 *v16;
    struct s_142842e40_37 *v18, *v31, *v32;
    struct class_146600350 *v20;
    struct s_142842e40_38 *v22;
    struct s_142842e40_39 *v24, *v33, *v34;
    struct class_146600350 *v26;
    struct s_1400d0320_1 *v28;
    struct s_142842e40_41 *v29;
    struct s_142842e40_42 *v53;
    uint32_t local_a68;
    uint8_t local_a64[28];
    uint8_t local_a48[32];
    uint8_t local_a20[258];
    uint8_t local_918[2264];

    a1->f0x2e4_64 = 0x100000001;
    sub_1428434a0(a1, ((struct s_1400548c0_2 *)(local_a48)));
    sub_145ebd2a0(a1);
    sub_140ad0710(((struct s_140ad0710_0 *)(a1)), a2, a3);
    *(ptr_u *)&local_a64[12] = a2;
    *(uint16_u *)local_a20 = 0;
    *(uint8_t *)&local_a20[2] = 1;
    *(v256_u *)&local_a20[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a20[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a20[72] = 0;
    *(v256_u *)&local_a20[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a20[112] = 0;
    *(v256_u *)&local_a20[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a20[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a20[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a20[224] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a20[256] = 0;
    sub_144ed0120(local_a20, 0, a2);
    *(ptr_u *)&local_a64[20] = a3;
    sub_144ed0120(local_a20, 1, a3);
    sub_144ed0150(local_918);
    *(ptr_u *)&local_a20[120] = local_918;
    v1 = a1->f0x2f0_32;
    if (v1 < 0) {
        v2 = a1->f0x306_8;
    } else {
        v3 = sub_1407caee0(a1->f0x2ec_32, (uint32_t)v1);
        v2 = (uint8_t)v3 != 0 ? (uint32_t)a1->f0x306_8 : 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint32_u *)&g_1478b064c;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1478b0650;
        v6 = ((uint64_t)v4 << 5) + (uint64_t)v5;
        *(uint64_u *)&local_a64[4] = v6;
        v7 = 0;
        do {
            v8 = ((struct class_146600350 *)(*(ptr_u *)v5));
            if (v8 != NULL) {
                if ((uint8_t)sub_14519fae0(v8, ((struct s_1400704c0_1 *)(local_a20))) == 0) goto continue_b55;
            }
            if (__builtin_expect(!!(a4 <= 1), 1)) {
                v9 = ((struct s_142842e40_34 *)(*(ptr_u *)(((char *)(v5)) + 8)));
                if (__builtin_expect(!!(v9 != NULL), 1)) {
                    if (__builtin_expect(!!(a1->f0x8_64 == 0), 1)) {
                        v10 = v9->f0x4_32;
                        if (v10 != 0) {
                            local_a68 = v7;
                            v11 = (struct s_142842e40_35 *)v9->f0x8_64;
                            v12 = (uint64_t)v10 * 56;
                            if ((v2 & 1) == 0) {
                                for (;;) {
                                    if (v11->f0x31_8 != 0) goto continue_b21;
                                    v13 = (struct class_146600350 *)v11->f0x0_64;
                                    if (v13 == NULL) break;
                                    if ((uint8_t)sub_14519fae0(v13, ((struct s_1400704c0_1 *)(local_a20))) != 0) break;
                                continue_b21:
                                    if (v12 == 56) {
                                        v7 = local_a68;
                                        goto L_b24;
                                    }
                                    v11 = ((struct s_142842e40_35 *)(((char *)((void *)v11)) + 56));
                                    v12 = v12 - 56;
                                }
                            } else {
                                for (;;) {
                                    v14 = (struct class_146600350 *)v11->f0x0_64;
                                    if (v14 == NULL) break;
                                    if ((uint8_t)sub_14519fae0(v14, ((struct s_1400704c0_1 *)(local_a20))) != 0) break;
                                    if (v12 == 56) {
                                        v7 = local_a68;
                                        goto L_b24;
                                    }
                                    v11 = ((struct s_142842e40_35 *)(((char *)((void *)v11)) + 56));
                                    v12 = v12 - 56;
                                }
                            }
                            v15 = local_a68;
                            a1->f0x8_64 = (uint64_t)v11;
                            v7 = v15 | 2;
                        }
                    }
                }
            }
        L_b24:
            if (a4 != 0) {
                if (a4 == 3) goto L_b40;
                if (a4 != 2) goto L_b52;
            }
            v16 = ((struct s_142842e40_36 *)(*(ptr_u *)(((char *)(v5)) + 16)));
            if (v16 != NULL) {
                if (a1->f0x10_64 == 0) {
                    v17 = v16->f0x4_32;
                    if (v17 != 0) {
                        local_a68 = v7;
                        v18 = (struct s_142842e40_37 *)v16->f0x8_64;
                        v19 = (uint64_t)v17 * 56;
                        do {
                            if (v18->f0x31_8 == 1 && (v2 & 1) == 0) goto continue_b35;
                            v20 = (struct class_146600350 *)v18->f0x0_64;
                            if (v20 != NULL) {
                                if ((uint8_t)sub_14519fae0(v20, ((struct s_1400704c0_1 *)(local_a20))) == 0) goto continue_b35;
                            }
                            v21 = local_a68;
                            a1->f0x10_64 = (uint64_t)v18;
                            v7 = v21 | 4;
                            goto L_b38;
                        continue_b35:
                            v18 = ((struct s_142842e40_35 *)(((char *)((void *)v18)) + 56));
                            v19 = v19 - 56;
                        } while (v19 != 0);
                        v7 = local_a68;
                    }
                }
            }
        L_b38:
            if (a4 == 3 || a4 == 0) {
            L_b40:
                v22 = ((struct s_142842e40_38 *)(*(ptr_u *)(((char *)(v5)) + 24)));
                if (v22 != NULL) {
                    if (a1->f0x18_64 == 0) {
                        v23 = v22->f0x4_32;
                        if (v23 != 0) {
                            v24 = (struct s_142842e40_39 *)v22->f0x8_64;
                            v25 = (uint64_t)v23 * 56;
                            do {
                                if (v24->f0x31_8 == 1 && (v2 & 1) == 0) goto continue_b48;
                                v26 = (struct class_146600350 *)v24->f0x0_64;
                                if (v26 != NULL) {
                                    if ((uint8_t)sub_14519fae0(v26, ((struct s_1400704c0_1 *)(local_a20))) == 0) goto continue_b48;
                                }
                                a1->f0x18_64 = (uint64_t)v24;
                                v7 = v7 | 8;
                                v6 = *(uint64_u *)&local_a64[4];
                                goto L_b52;
                            continue_b48:
                                v24 = ((struct s_142842e40_35 *)(((char *)((void *)v24)) + 56));
                                v25 = v25 - 56;
                            } while (v25 != 0);
                            v7 = v7;
                            v6 = *(uint64_u *)&local_a64[4];
                        }
                    }
                }
            }
        L_b52:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (v7 == 14) break;
        continue_b55:
            v5 = ((char *)(v5)) + 32;
        } while ((uint64_t)v5 != v6);
    }
    v27 = (struct s_142842e40_35 *)a1->f0x8_64;
    v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a64[20]));
    v29 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a64[12]));
    if (v27 != NULL) {
        if ((uint64_t)v27 == *(uint64_u *)&local_a48[8]) {
            if (a1->f0x304_8 == 1) {
                a1->f0x64_32 = (uint32_t)sub_1428425e0(v27->f0x14_32, ((void *)(v27->f0x18_64)), a1->f0x64_32);
                a1->f0x304_8 = 0;
            }
            if (a1->f0x305_8 == 0) goto L_b63;
        } else {
            a1->f0x64_32 = (uint32_t)sub_1428425e0(v27->f0x14_32, ((void *)(v27->f0x18_64)), a1->f0x64_32);
            a1->f0x304_8 = 0;
        }
        v30 = (struct s_142842e40_35 *)a1->f0x8_64;
        a1->f0x74_32 = (uint32_t)sub_1428425e0(v30->f0x24_32, ((void *)(v30->f0x28_64)), a1->f0x74_32);
        a1->f0x305_8 = 0;
    }
L_b63:
    v31 = (struct s_142842e40_37 *)a1->f0x10_64;
    if (v31 != NULL) {
        if ((uint64_t)v31 == *(uint64_u *)&local_a48[16]) {
            if (a1->f0x304_8 == 1) {
                a1->f0x68_32 = (uint32_t)sub_1428425e0(v31->f0x14_32, ((void *)(v31->f0x18_64)), a1->f0x68_32);
                a1->f0x304_8 = 0;
            }
            if (a1->f0x305_8 != 1) goto L_b70;
        } else {
            a1->f0x68_32 = (uint32_t)sub_1428425e0(v31->f0x14_32, ((void *)(v31->f0x18_64)), a1->f0x68_32);
            a1->f0x304_8 = 0;
        }
        v32 = (struct s_142842e40_37 *)a1->f0x10_64;
        a1->f0x78_32 = (uint32_t)sub_1428425e0(v32->f0x24_32, ((void *)(v32->f0x28_64)), a1->f0x78_32);
        a1->f0x305_8 = 0;
    }
L_b70:
    v33 = (struct s_142842e40_39 *)a1->f0x18_64;
    if (v33 != NULL) {
        if ((uint64_t)v33 == *(uint64_u *)&local_a48[24]) {
            if (a1->f0x304_8 == 1) {
                a1->f0x6c_32 = (uint32_t)sub_1428425e0(v33->f0x14_32, ((void *)(v33->f0x18_64)), a1->f0x6c_32);
                a1->f0x304_8 = 0;
            }
            if (a1->f0x305_8 != 1) goto L_b77;
        } else {
            a1->f0x6c_32 = (uint32_t)sub_1428425e0(v33->f0x14_32, ((void *)(v33->f0x18_64)), a1->f0x6c_32);
            a1->f0x304_8 = 0;
        }
        v34 = (struct s_142842e40_39 *)a1->f0x18_64;
        a1->f0x7c_32 = (uint32_t)sub_1428425e0(v34->f0x24_32, ((void *)(v34->f0x28_64)), a1->f0x7c_32);
        a1->f0x305_8 = 0;
    }
L_b77:
    v35 = ((uint64_t)(sub_1428434c0(a1, 1, 0)));
    v36 = ((uint64_t)(sub_1428434c0(a1, 1, 1)));
    if (v35 == 0) {
        v37 = 0;
    } else {
        v37 = *(uint32_u *)v35;
    }
    *(uint32_u *)local_a64 = v37;
    v38 = sub_142843500(((struct s_140196350_32 *)(((char *)((void *)a1)) + 40)), a1->f0x8_64, local_a64, v29, ((uint64_t)(v28)));
    a1->f0x30a_8 = a1->f0x30a_8 | (uint8_t)v38;
    if (v36 == 0) {
        v39 = 0;
    } else {
        v39 = *(uint32_u *)v36;
    }
    *(uint32_u *)local_a64 = v39;
    v40 = sub_142843500(((struct s_140196350_32 *)(((char *)((void *)a1)) + 72)), a1->f0x8_64, local_a64, v29, ((uint64_t)(v28)));
    a1->f0x30a_8 = a1->f0x30a_8 | (uint8_t)v40;
    v41 = ((uint64_t)(sub_1428434c0(a1, 2, 0)));
    v42 = ((uint64_t)(sub_1428434c0(a1, 2, 1)));
    if (v41 == 0) {
        v43 = 0;
    } else {
        v43 = *(uint32_u *)v41;
    }
    *(uint32_u *)local_a64 = v43;
    v44 = sub_142843500(((struct s_140196350_32 *)(((char *)((void *)a1)) + 48)), a1->f0x10_64, local_a64, v29, ((uint64_t)(v28)));
    a1->f0x30b_8 = a1->f0x30b_8 | (uint8_t)v44;
    if (v42 == 0) {
        v45 = 0;
    } else {
        v45 = *(uint32_u *)v42;
    }
    *(uint32_u *)local_a64 = v45;
    v46 = sub_142843500(((struct s_140196350_32 *)(((char *)((void *)a1)) + 80)), a1->f0x10_64, local_a64, v29, ((uint64_t)(v28)));
    a1->f0x30b_8 = a1->f0x30b_8 | (uint8_t)v46;
    v47 = ((uint64_t)(sub_1428434c0(a1, 3, 0)));
    v48 = ((uint64_t)(sub_1428434c0(a1, 3, 1)));
    if (v47 == 0) {
        v49 = 0;
    } else {
        v49 = *(uint32_u *)v47;
    }
    *(uint32_u *)local_a64 = v49;
    v50 = sub_142843500(((struct s_140196350_32 *)(((char *)((void *)a1)) + 56)), a1->f0x18_64, local_a64, v29, ((uint64_t)(v28)));
    a1->f0x30c_8 = a1->f0x30c_8 | (uint8_t)v50;
    if (v48 == 0) {
        v51 = 0;
    } else {
        v51 = *(uint32_u *)v48;
    }
    *(uint32_u *)local_a64 = v51;
    v52 = sub_142843500(((struct s_140196350_32 *)(((char *)((void *)a1)) + 88)), a1->f0x18_64, local_a64, v29, ((uint64_t)(v28)));
    a1->f0x30c_8 = a1->f0x30c_8 | (uint8_t)v52;
    v53 = (struct s_142842e40_42 *)sub_144fa1860(v29->f0x9c_32);
    if (v53 != NULL && (v53->f0xe50_8 & 8) == 0) {
        sub_1428436c0(((struct s_1428436c0_0 *)(a1)), v29, v28);
        sub_142843cc0(((struct s_142843cc0_0 *)(a1)), v29, v28);
    }
    return;
}

void sub_1428434a0(struct s_1428434a0_0 *a1, struct s_1428434a0_1 *a2)
{
    a2->f0x0_64 = a1->f0x0_64;
    a2->f0x8_64 = a1->f0x8_64;
    a2->f0x10_64 = a1->f0x10_64;
    a2->f0x18_64 = a1->f0x18_64;
    return;
}

void *sub_1428434c0(void *a1, int32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v4;
    int32_t v3;

    v1 = a2;
    v2 = *(uint64_u *)(((char *)(a1)) + (v1 << 3));
    if (v2 == 0) {
        return NULL;
    }
    if (a3 == 0) {
        v3 = *(uint32_u *)(((char *)(a1)) + (v1 << 2) + 96);
        v4 = 24;
    } else {
        v3 = *(uint32_u *)(((char *)(a1)) + (v1 << 2) + 112);
        v4 = 40;
    }
    if (v3 != -1) {
        return (void *)((uint64_t)v3 * 44 + *(uint64_u *)(v2 + v4));
    }
    return NULL;
}

int8_t sub_142843500(struct s_142843500_0 *a1, uint64_t a2, void *a3, struct s_140522a80_2 *a4, uint64_t a5)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v5, v6;
    uint128_t v4;
    struct s_140522a80_2 *v7;
    uint8_t local_a0[16];
    uint64_t local_90;
    uint8_t local_88[48];
    uint8_t local_58[48];

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        sub_140073530(((struct class_14670d520 *)(local_88)), v1, a1->f0x4_32);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_88[8]) != 0) {
            if (a2 != 0) {
                sub_140e55a50(((struct s_140014c20_0 *)(local_88)), local_a0);
                if (*(uint32_u *)local_a0 == *(uint32_u *)a3) goto L_b5;
            }
            sub_1428426c0(a1);
        }
    L_b5:
        v2 = a1->f0x0_32 != 0;
    }
    if (a2 == 0) {
        return 0;
    }
    if (v2 != 0) {
        return 0;
    }
    *(uint64_u *)&local_88[8] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_88[16] = 0;
    }
    *(uint32_u *)&local_88[24] = 0;
    sub_14525fbb0(&local_88[28]);
    *(uint64_u *)&local_88[40] = 0;
    *(uint32_u *)local_88 = *(uint32_u *)a3;
    *(uint32_u *)&local_88[36] = 10;
    ((struct class_14670d520 *)((struct class_14670d520 *)local_a0))->ctor_2();
    v3 = *(uint64_u *)&local_88[16];
    v4 = *(uint128_u *)&local_88[24];
    *(uint128_t *)local_58 = *(uint128_u *)local_88;
    *(uint64_u *)&local_58[16] = v3;
    v5 = *(uint64_u *)&local_88[40];
    *(uint128_u *)&local_58[24] = v4;
    *(uint64_u *)&local_58[40] = v5;
    ((struct class_14670d520 *)((struct class_14670d520 *)local_a0))->vf2(((struct s_14007d080_36 *)(local_58)));
    v6 = *(uint64_u *)&local_a0[8];
    if ((uint32_t)v6 != 0) {
        if ((uint8_t)sub_144da3550(v6) != 0) {
            v7 = (struct s_140522a80_2 *)a5;
            local_90 = *(uint64_u *)&local_a0[8];
            sub_142842710(a1, &local_90);
            sub_140522a80(((struct class_14670d520 *)(local_a0)), 0x6f0783f5, a4, 0, 0);
            sub_140522a80(((struct class_14670d520 *)(local_a0)), 0x2c9c4e99, v7, 0, 0);
            sub_1405222d0(((struct class_14670d520 *)(local_a0)));
            return 1;
        }
    }
    return 0;
}

void sub_1428436c0(struct s_1428436c0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v6, v29, v41;
    bool v3, v4, v5;
    void *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v52, *v53, *v61, *v63;
    uint64_t v14, v15, v16, v42, v54, v55, v56, v57, v59, v64;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v28, v30, v31, v32, v33, v34, v40;
    uint8_t v25, v26, v27, v35, v36, v37, v38, v39, v50, v51;
    v256_t v43, v44, v45, v46, v47, v48;
    struct s_1400d0320_1 *v49;
    uint16_t v58;
    struct s_1428436c0_34 *v60, *v62;
    uint8_t local_e5b;
    uint8_t local_e5a;
    uint8_t local_e59;
    uint64_t local_e58;
    uint64_t local_e50;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1240];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    if (__builtin_expect(!!(a1->f0x2e8_32 != 1), 0)) {
        return;
    }
    v1 = a1->f0x138_32;
    v2 = v1 + 1;
    a1->f0x138_32 = v2;
    v3 = a1->f0xe0_32 == 4;
    v4 = a1->f0xde_16 != 0;
    local_e5b = a1->f0x108_32 == 4;
    v5 = a1->f0x106_16 != 0;
    local_e59 = a1->f0x130_32 == 4;
    local_e5a = a1->f0x12e_16 != 0;
    v6 = v1 + (uint64_t)(v2 / 3 * 0xfffffffd) + 1;
    v7 = ((char *)((void *)a1)) + (uint64_t)v6 * 40;
    v8 = ((char *)(v7)) + 192;
    v9 = ((char *)(v7)) + 216;
    ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)v9, __noarg);
    v10 = ((char *)(v7)) + 222;
    *(uint16_u *)v10 = 0;
    v11 = ((char *)(v7)) + 224;
    *(uint32_u *)v11 = 0;
    v12 = *(ptr_u *)v8;
    if (v12 != NULL) {
        v13 = ((char *)(v7)) + 220;
        memset(v12, 0, (uint32_t)*(uint16_u *)v13 << 6);
        if (*(uint16_u *)v13 != 0) {
            v14 = 0;
            v15 = 42;
            do {
                v14 = v14 + 1;
                v16 = *(uint64_u *)v8 + v15;
                *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                *(uint8_t *)v16 = 0;
                *(uint16_u *)(v16 - 2) = 0xffff;
                v15 = v15 + 64;
            } while (v14 < *(uint16_u *)v13);
        }
    }
    v17 = *(uint128_t *)(((char *)(a2)) + 112);
    local_e58 = (uint64_t)a2;
    local_e38 = v17;
    sub_144dc3790(&local_e38, &local_e18);
    v18 = *(uint128_t *)(((char *)(a3)) + 112);
    local_e50 = (uint64_t)a3;
    local_e48 = v18;
    sub_144dc3790(&local_e48, &local_e28);
    v19 = local_e18;
    v20 = local_e28;
    v21 = v_fsub32x4(v20, v19);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v24) > 0.0f), 0)) {
        v21 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(rsqrtps(v24), v21);
    }
    v25 = local_e5b;
    v26 = v4 & v3;
    v27 = v5 & v25;
    if (v6 != 0) {
        v28 = (uint32_t)v21;
        v29 = v6 & 1;
        v30 = v_shuffle32x4(v28, v28, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
        v31 = v_shuffle32x4(v21, v21, 5, -1, -1, -1);
        v32 = v_shuffle32x4(v31, v30, 0, 4, 1, 5);
        v33 = (uint128_t)as_u32((float)(int32_t)((v6 >> 1) + v29) * *(float_u *)(g_146162818 + ((uint64_t)(v29 == 0) << 2)));
        v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7)), v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v30, 1, 0, 4, 5), v_shuffle32x4(v21, v21, 1, 2, 4, 7))), v_shuffle32x4(v33, v33, 0, 0, 0, 0));
        v19 = v_fadd32x4(v34, v19);
        v20 = v_fadd32x4(v20, v34);
    }
    v35 = local_e59;
    v36 = local_e5a;
    v37 = v3 & v25;
    v38 = v26 | v27;
    *(uint32_u *)&local_458[368] = 0;
    v39 = v36 & v35;
    v40 = v_fmul32x4(v21, u128(0x3e3333333e333333, 0x3e3333333e333333));
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_df8)));
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8f8, local_df8, 1280);
    } else {
        v41 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v41 != 0) {
            v42 = (uint64_t)v41 << 2;
            if (v41 >= 257) {
                *(uint32_u *)&local_8f8[32] = v41;
            }
            memcpy(local_8d0, local_dd0, v42);
            *(uint32_u *)&local_8f8[36] = v41;
        }
        v43 = *(v256_u *)&local_dd0[1024];
        v44 = *(v256_u *)&local_dd0[1101];
        v45 = *(v256_u *)&local_dd0[1088];
        *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_dd0[1056];
        v46 = *(v256_u *)&local_dd0[1144];
        *(v256_u *)&local_8d0[1101] = v44;
        *(v256_u *)&local_8d0[1088] = v45;
        *(v256_u *)&local_8d0[1024] = v43;
        v47 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)local_458 = v46;
        v48 = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_458[32] = v47;
        *(v256_u *)&local_458[64] = v48;
    }
    v49 = (struct s_1400d0320_1 *)local_e58;
    v50 = v37 & v35;
    v51 = v38 | v39;
    *(ptr_u *)local_8f8 = local_458;
    *(uint64_u *)&local_8d0[1096] = 0x6112ac4;
    *(uint64_u *)&local_8d0[1104] = 0x800000;
    sub_144f64030(((struct s_140095710_0 *)(local_8f8)), v49, 0);
    sub_1400d0320(((struct s_140095710_0 *)(local_8f8)), ((struct s_1400016d0_33 *)(local_e50)), 0);
    *(ptr_u *)&local_458[376] = v8;
    if (__builtin_expect(!!(*(uint32_u *)v11 == 3), 0)) {
        sub_144e71130(*(uint32_u *)v9);
        *(uint16_u *)v10 = 0;
        *(uint32_u *)v11 = 0;
        v52 = *(ptr_u *)v8;
        if (v52 == NULL) goto L_b30;
        v53 = ((char *)(v7)) + 220;
        memset(v52, 0, (uint32_t)*(uint16_u *)v53 << 6);
        if (*(uint16_u *)v53 != 0) {
            v54 = 0;
            v55 = 42;
            do {
                v54 = v54 + 1;
                v56 = *(uint64_u *)v8 + v55;
                *(uint64_u *)(v56 - 10) = 0xffffffff00000000;
                *(uint8_t *)v56 = 0;
                *(uint16_u *)(v56 - 2) = 0xffff;
                v55 = v55 + 64;
            } while (v54 < *(uint16_u *)v53);
        }
    }
    v57 = *(uint64_u *)v8;
    if (__builtin_expect(!!(v57 == 0), 0)) {
    L_b30:
        sub_144ec6720();
        v58 = *(uint16_u *)(((char *)(v7)) + 220);
        v59 = (uint32_t)v58 << 6;
        v60 = (struct s_1428436c0_34 *)sub_144f97130(v59);
        if (__builtin_expect(!!(v58 != 0 && v60 != NULL), 1)) {
            v61 = ((char *)((void *)v60)) + v59;
            v62 = v60;
            do {
                *(v256_u *)(((char *)((void *)v62)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v62 = v256(0, 0, 0, 0);
                v62->f0x20_64 = 0xffffffff00000000;
                v62->f0x28_16 = 0xffff;
                v62 = ((struct s_1400dd220_37 *)(((char *)((void *)v62)) + 64));
            } while (v62 != v61);
        }
        *(ptr_u *)v8 = v60;
        sub_144ec6670();
        *(uint8_t *)(((char *)(v7)) + 228) = 1;
        v57 = *(uint64_u *)v8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8f8)), ((void *)(v57)), *(uint16_u *)(((char *)(v7)) + 220), 0);
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = v8;
    v63 = (void *)sub_144febb80(local_8f8);
    *(uint128_t *)local_df8 = v_fadd32x4(v40, v19);
    local_e08 = u128(0x3e3333333e333333, 0x3e3333333e333333);
    *(uint128_t *)&local_df8[16] = v_fsub32x4(v20, v40);
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v63, local_df8, &local_e08, 0);
    sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 1);
    if (((~v50 | v51) & 1) != 0) {
        a1->f0x2e8_32 = 30;
    }
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v64 = *(uint64_u *)&local_458[392];
    if (__builtin_expect(!!((uint64_t)local_2c8 != v64 && v64 != 0), 1)) {
        sub_144d9c130(v64);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    return;
}

void sub_142843cc0(struct s_142843cc0_0 *a1, struct s_142843cc0_1 *a2, struct s_1400d0320_1 *a3)
{
    uint32_t v1, v10, v21;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23;
    int32_t v8;
    uint8_t v9;
    bool v11;
    float v12;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[64];

    if (a1->f0x2e8_32 != 1) {
        return;
    }
    v1 = a1->f0x2e0_32 + 1;
    a1->f0x2e0_32 = v1;
    sub_144ac18b0(a2, a3, local_98, 0);
    v2 = sub_144e63d10(a2->f0x9c_32);
    if (v2 == 0) {
        local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_e8, &local_f8);
    } else {
        sub_1406e5a30(((struct s_1406e5a30_0 *)(v2 + 1600)), &local_f8);
    }
    v3 = *(uint128_t *)&local_98[48];
    v4 = v_fsub32x4(local_f8, v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (as_f32((uint32_t)v7) > 0.0f) {
        v4 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(rsqrtps(v7), v4);
    }
    v8 = v1 & 1;
    v9 = (uint8_t)sub_144b31af0(a2);
    if (v9 == 0) {
        v10 = 0;
    } else {
        v10 = 0xbddd2f1b;
    }
    v11 = v9 != 0;
    if (v11) {
        v12 = 0.486f;
    } else {
        v12 = 0.64695174f;
    }
    v13 = (uint128_t)as_u32(f32_fma(v12, (float)v8, as_f32(v10)));
    v14 = v_fmuladd32x4(v4, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v3);
    v15 = v_shuffle64x2(v14, v14, 1, 2);
    *(uint64_u *)local_a8 = v14;
    *(float_u *)&local_a8[8] = as_f32((uint32_t)v15) + 1.59274f;
    *(uint32_u *)&local_a8[12] = (uint32_t)(v14 >> 96);
    local_b8 = v_shuffle32x4(v14, insert128(v15, as_u32(as_f32((uint32_t)v15) + 0.46726f), 0, 32), 0, 1, 4, 3);
    if ((uint8_t)sub_142843f10(((struct s_142843f10_0 *)(a1)), a2, a3, ((uint64_t)(&local_b8)), ((uint64_t)(local_a8)), v8) != 0) {
        a1->f0x2e8_32 = 928;
        return;
    }
    v16 = v10;
    v17 = v_fmul32x4(v4, u128(0x3ebc09813ebc0981, 0x3ebc09813ebc0981));
    v18 = v_fadd32x4(v3, v_fmuladd32x4(v4, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fneg32x4(v17)));
    v19 = v_shuffle64x2(v18, v18, 1, 2);
    v20 = v_shuffle32x4(v18, insert128(v19, as_u32(as_f32((uint32_t)v19) + 0.46726f), 0, 32), 0, 1, 4, 3);
    if (v11) {
        v21 = 0x3ec18937;
    } else {
        v21 = 0x3f259ea1;
    }
    local_d8 = v20;
    v22 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0), v4, v17), v3);
    v23 = v_shuffle64x2(v22, v22, 1, 2);
    local_c8 = v_shuffle32x4(v22, insert128(v23, as_u32(as_f32((uint32_t)v23) + 0.46726f), 0, 32), 0, 1, 4, 3);
    if ((uint8_t)sub_1428443c0(((struct s_1428443c0_0 *)(a1)), a2, a3, ((uint64_t)(&local_d8)), ((uint64_t)(&local_c8))) == 0) {
        return;
    }
    a1->f0x2e8_32 = 928;
    return;
}

int32_t sub_142843f10(struct s_142843f10_0 *a1, void *a2, struct s_1400d0320_1 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v13, v14, v15, v17, v25, v28, v29, v30, v31, v33, v41;
    uint32_t v2, v3, v16, v42, v46;
    uint16_t v4, v5, v32;
    void *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v26, *v27, *v35, *v37, *v40;
    v256_t v18, v19, v20, v21, v22, v23;
    struct s_1400d0320_1 *v24;
    struct s_142843f10_34 *v34, *v36;
    uint128_t v38, v39;
    uint8_t v43, v44, v45;
    uint32_t local_dfc;
    uint64_t local_df8;
    uint64_t local_df0;
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1240];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = a6;
    local_df8 = (uint64_t)a2;
    v2 = a1->f0x188_32;
    v3 = a1->f0x160_32;
    v4 = a1->f0x15e_16;
    v5 = a1->f0x186_16;
    local_df0 = a4;
    local_dfc = v2;
    v6 = ((char *)((void *)a1)) + v1 * 40;
    v7 = ((char *)(v6)) + 320;
    v8 = ((char *)(v6)) + 344;
    ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)v8, (uint8_t)v2);
    v9 = ((char *)(v6)) + 350;
    *(uint16_u *)v9 = 0;
    v10 = ((char *)(v6)) + 352;
    *(uint32_u *)v10 = 0;
    v11 = *(ptr_u *)v7;
    if (v11 != NULL) {
        v12 = ((char *)(v6)) + 348;
        memset(v11, 0, (uint32_t)*(uint16_u *)v12 << 6);
        if (*(uint16_u *)v12 != 0) {
            v13 = 0;
            v14 = 42;
            do {
                v13 = v13 + 1;
                v15 = *(uint64_u *)v7 + v14;
                *(uint64_u *)(v15 - 10) = 0xffffffff00000000;
                *(uint8_t *)v15 = 0;
                *(uint16_u *)(v15 - 2) = 0xffff;
                v14 = v14 + 64;
            } while (v13 < *(uint16_u *)v12);
        }
    }
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_dd8)));
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8d8, local_dd8, 1280);
    } else {
        v16 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v16 != 0) {
            v17 = (uint64_t)v16 << 2;
            if (v16 >= 257) {
                *(uint32_u *)&local_8d8[32] = v16;
            }
            memcpy(local_8b0, local_db0, v17);
            *(uint32_u *)&local_8d8[36] = v16;
        }
        v18 = *(v256_u *)&local_db0[1024];
        v19 = *(v256_u *)&local_db0[1101];
        v20 = *(v256_u *)&local_db0[1088];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_db0[1056];
        v21 = *(v256_u *)&local_db0[1144];
        *(v256_u *)&local_8b0[1101] = v19;
        *(v256_u *)&local_8b0[1088] = v20;
        *(v256_u *)&local_8b0[1024] = v18;
        v22 = *(v256_u *)&local_db0[1176];
        *(v256_u *)local_438 = v21;
        v23 = *(v256_u *)&local_db0[1208];
        *(v256_u *)&local_438[32] = v22;
        *(v256_u *)&local_438[64] = v23;
    }
    v24 = (struct s_1400d0320_1 *)local_df8;
    v25 = a5;
    *(ptr_u *)local_8d8 = local_438;
    *(uint64_u *)&local_8b0[1096] = 0x6112ac4;
    *(uint64_u *)&local_8b0[1104] = 0x800000;
    sub_144f64030(((struct s_140095710_0 *)(local_8d8)), v24, 0);
    sub_1400d0320(((struct s_140095710_0 *)(local_8d8)), a3, 0);
    *(ptr_u *)&local_438[376] = v7;
    if (__builtin_expect(!!(*(uint32_u *)v10 == 3), 0)) {
        sub_144e71130(*(uint32_u *)v8);
        *(uint16_u *)v9 = 0;
        *(uint32_u *)v10 = 0;
        v26 = *(ptr_u *)v7;
        if (v26 == NULL) goto L_b22;
        v27 = ((char *)(v6)) + 348;
        memset(v26, 0, (uint32_t)*(uint16_u *)v27 << 6);
        if (*(uint16_u *)v27 != 0) {
            v28 = 0;
            v29 = 42;
            do {
                v28 = v28 + 1;
                v30 = *(uint64_u *)v7 + v29;
                *(uint64_u *)(v30 - 10) = 0xffffffff00000000;
                *(uint8_t *)v30 = 0;
                *(uint16_u *)(v30 - 2) = 0xffff;
                v29 = v29 + 64;
            } while (v28 < *(uint16_u *)v27);
        }
    }
    v31 = *(uint64_u *)v7;
    if (__builtin_expect(!!(v31 == 0), 0)) {
    L_b22:
        sub_144ec6720();
        v32 = *(uint16_u *)(((char *)(v6)) + 348);
        v33 = (uint32_t)v32 << 6;
        v34 = (struct s_142843f10_34 *)sub_144f97130(v33);
        if (__builtin_expect(!!(v32 != 0 && v34 != NULL), 1)) {
            v35 = ((char *)((void *)v34)) + v33;
            v36 = v34;
            do {
                *(v256_u *)(((char *)((void *)v36)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v36 = v256(0, 0, 0, 0);
                v36->f0x20_64 = 0xffffffff00000000;
                v36->f0x28_16 = 0xffff;
                v36 = ((struct s_1400dd220_37 *)(((char *)((void *)v36)) + 64));
            } while (v36 != v35);
        }
        *(ptr_u *)v7 = v34;
        sub_144ec6670();
        *(uint8_t *)(((char *)(v6)) + 356) = 1;
        v31 = *(uint64_u *)v7;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v31)), *(uint16_u *)(((char *)(v6)) + 348), 0);
    v37 = (void *)local_df0;
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = v7;
    v39 = *(uint128_t *)v25;
    v38 = *(uint128_t *)v37;
    v40 = (void *)sub_144febb80(local_8d8);
    *(uint128_t *)local_dd8 = v38;
    *(uint128_t *)&local_dd8[16] = v39;
    local_de8 = u128(0x3ebc09813ebc0981, 0x3ebc09813ebc0981);
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v40, local_dd8, &local_de8, 0);
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 1);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v41 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v41 && v41 != 0), 1)) {
        sub_144d9c130(v41);
    }
    v42 = local_dfc;
    v43 = (v5 != 0) & (v42 == 4);
    v44 = v3 == 4;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    v45 = ((v4 != 0) & v44) | v43;
    v46 = (v25 & 0xffffffffffffff00) | ((((v3 ^ 4) | (v42 ^ 4)) != 0) | v45);
    ((void (*)(FD_ANYARGS))sub_144f67c80)(local_8d8, (__clobbered_rdx & 0xffffffffffffff00) | v43, (__clobbered_r8 & 0xffffffffffffff00) | v44, (__clobbered_r9 & 0xffffffffffffff00) | v45);
    return v46;
}

int32_t sub_1428443c0(struct s_1428443c0_0 *a1, struct s_1400d0320_1 *a2, struct s_1400d0320_1 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t rsi;
    uint32_t v1, v27;
    uint64_t v2, v6, v23, v24, v25, v28, v34, v35, v36, v37, v39, v46;
    int32_t v3;
    void *v4, *v5, *v32, *v41, *v43, *v45;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v44;
    uint16_t v14, v38;
    struct s_1428443c0_32 *v22, *v33, *v40, *v42;
    v256_t v26, v29, v30, v31;
    uint64_t local_ec8;
    uint64_t local_ec0;
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint8_t local_e98[40];
    uint8_t local_e70[1133];
    uint8_t local_9f8[272];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = a1->f0x1b0_32;
    local_ec0 = a4;
    if (v1 != 4) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        sub_140ab4810(((char *)((void *)a1)) + 448, ((struct s_14031f560_33 *)(local_8e8)));
        v3 = *(uint32_u *)&local_8e8[16];
        if (v3 < 1) {
            v2 = 0;
        } else {
            v4 = *(ptr_u *)local_8e8;
            v5 = (void *)(*(uint64_u *)&local_8e8[8] + 62);
            v6 = 1;
            v2 = ((uint64_t)local_8e8 & 0xffffffffffffff00) | 1;
            for (;;) {
                if (__builtin_expect(!!(*(uint32_u *)(((char *)(v5)) - 30) == 0), 0)) {
                    v7 = *(uint128_t *)(((char *)(v4)) + 48);
                    v8 = *(uint128_t *)(((char *)(v4)) + 96);
                    v9 = *(uint32_u *)(((char *)(v5)) - 18);
                    v10 = *(uint128_t *)(((char *)(v4)) + 64);
                    v11 = *(uint32_u *)(((char *)(v5)) - 10);
                    v12 = *(uint128_t *)(((char *)(v4)) + 80);
                    v13 = *(uint32_u *)(((char *)(v5)) - 6);
                    v14 = *(uint16_u *)v5;
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v5)) - 2),   &v15);
                    v16 = *(uint32_u *)(((char *)(v5)) - 14);
                    v17 = (uint32_t)v15;
                    __unknown("unlifted vcvtph2ps",   v14,   &v18);
                    v19 = (uint32_t)v18;
                    v20 = v_fadd32x4(v_fmuladd32x4(v12, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v8))), v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v10, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v8)))));
                    v21 = v_fmul32x4(v20, v20);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 0.010000001f) break;
                }
                v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v6 < (uint64_t)v3);
                if (v6 == (uint64_t)v3) break;
                v5 = ((char *)(v5)) + 64;
                v6 = v6 + 1;
            }
        }
    }
    sub_144e71130(a1->f0x1a8_32);
    a1->f0x1ae_16 = 0;
    a1->f0x1b0_32 = 0;
    v22 = (struct s_1428443c0_32 *)a1->f0x190_64;
    if (v22 != NULL) {
        memset(v22, 0, (uint32_t)a1->f0x1ac_16 << 6);
        if (a1->f0x1ac_16 != 0) {
            v23 = 0;
            v24 = 42;
            do {
                v23 = v23 + 1;
                v25 = a1->f0x190_64 + v24;
                *(uint64_u *)(v25 - 10) = 0xffffffff00000000;
                *(uint8_t *)v25 = 0;
                *(uint16_u *)(v25 - 2) = 0xffff;
                v24 = v24 + 64;
            } while (v23 < a1->f0x1ac_16);
        }
    }
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_14086ba80(((struct s_140095710_0 *)(local_e98)));
    if (*(uint8_t *)(*(uint64_u *)local_e98 + 30) != 3) {
        memcpy(local_8e8, local_e98, 1456);
    } else {
        v26 = *(v256_u *)local_e98;
        local_ec8 = (uint64_t)a2;
        v27 = *(uint32_u *)&local_e98[36];
        *(v256_u *)local_8e8 = v26;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v27 != 0) {
            v28 = (uint64_t)v27 << 2;
            if (v27 >= 257) {
                *(uint32_u *)&local_8e8[32] = v27;
            }
            memcpy(local_8c0, local_e70, v28);
            *(uint32_u *)&local_8e8[36] = v27;
        }
        v29 = *(v256_u *)&local_e70[1024];
        v30 = *(v256_u *)&local_e70[1056];
        v31 = *(v256_u *)&local_e70[1088];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_e70[1101];
        *(v256_u *)&local_8c0[1088] = v31;
        *(v256_u *)&local_8c0[1056] = v30;
        *(v256_u *)&local_8c0[1024] = v29;
        memcpy(local_448, local_9f8, 272);
        a2 = (struct s_1400d0320_1 *)local_ec8;
    }
    v32 = (void *)a5;
    *(ptr_u *)local_8e8 = local_448;
    *(uint64_u *)&local_8c0[1096] = 0x6112ac4;
    *(uint64_u *)&local_8c0[1104] = 0x800000;
    sub_144f64030(((struct s_140095710_0 *)(local_8e8)), a2, 0);
    sub_1400d0320(((struct s_140095710_0 *)(local_8e8)), a3, 0);
    *(ptr_u *)&local_448[376] = ((char *)((void *)a1)) + 400;
    if (__builtin_expect(!!(a1->f0x1b0_32 == 3), 0)) {
        sub_144e71130(a1->f0x1a8_32);
        a1->f0x1ae_16 = 0;
        a1->f0x1b0_32 = 0;
        v33 = (struct s_1428443c0_32 *)a1->f0x190_64;
        if (v33 == NULL) goto L_b30;
        memset(v33, 0, (uint32_t)a1->f0x1ac_16 << 6);
        if (a1->f0x1ac_16 != 0) {
            v34 = 0;
            v35 = 42;
            do {
                v34 = v34 + 1;
                v36 = a1->f0x190_64 + v35;
                *(uint64_u *)(v36 - 10) = 0xffffffff00000000;
                *(uint8_t *)v36 = 0;
                *(uint16_u *)(v36 - 2) = 0xffff;
                v35 = v35 + 64;
            } while (v34 < a1->f0x1ac_16);
        }
    }
    v37 = a1->f0x190_64;
    if (__builtin_expect(!!(v37 == 0), 0)) {
    L_b30:
        sub_144ec6720();
        v38 = a1->f0x1ac_16;
        v39 = (uint32_t)v38 << 6;
        v40 = (struct s_1428443c0_32 *)sub_144f97130(v39);
        if (v38 != 0 && v40 != NULL) {
            v41 = ((char *)((void *)v40)) + v39;
            v42 = v40;
            do {
                *(v256_u *)(((char *)((void *)v42)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v42 = v256(0, 0, 0, 0);
                v42->f0x20_64 = 0xffffffff00000000;
                v42->f0x28_16 = 0xffff;
                v42 = ((struct s_1400dd220_37 *)(((char *)((void *)v42)) + 64));
            } while (v42 != v41);
        }
        a1->f0x190_64 = (uint64_t)v40;
        sub_144ec6670();
        a1->f0x1b4_8 = 1;
        v37 = a1->f0x190_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v37)), a1->f0x1ac_16, 0);
    v43 = (void *)local_ec0;
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = ((char *)((void *)a1)) + 400;
    *(uint128_t *)local_e98 = *(uint128_t *)v43;
    v44 = *(uint128_t *)v32;
    *(uint128_t *)&local_e98[16] = v44;
    v45 = (void *)sub_144febb80(local_8e8);
    local_eb8 = 0;
    local_ea8 = u128(0x80000000bf800000, 0x8000000080000000);
    sub_14086bb70(v45, local_e98, &local_ea8, &local_eb8);
    a1->f0x1c0_64 = *(uint64_u *)&local_448[376];
    memcpy(((char *)((void *)a1)) + 464, v45, 272);
    sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 1);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v46 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v46 && v46 != 0), 1)) {
        sub_144d9c130(v46);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_142844980(void *a1)
{
    sub_1428426c0(((struct s_140196350_32 *)(((char *)(a1)) + 40)));
    sub_1428426c0(((struct s_140196350_32 *)(((char *)(a1)) + 72)));
    *(uint8_t *)(((char *)(a1)) + 778) = 0;
    sub_1428426c0(((struct s_140196350_32 *)(((char *)(a1)) + 48)));
    sub_1428426c0(((struct s_140196350_32 *)(((char *)(a1)) + 80)));
    *(uint8_t *)(((char *)(a1)) + 779) = 0;
    sub_1428426c0(((struct s_140196350_32 *)(((char *)(a1)) + 56)));
    sub_1428426c0(((struct s_140196350_32 *)(((char *)(a1)) + 88)));
    *(uint8_t *)(((char *)(a1)) + 780) = 0;
    sub_145ebd2a0(a1);
    sub_145ebd2b0(a1); return;
}

int8_t sub_1428449f0(void *a1, int32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = ((uint64_t)(sub_1428434c0(a1, (uint32_t)a2, a3)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)v1 != 0;
    }
    return v2;
}

void sub_142844a10(void *a1, int32_t a2, struct s_14546b690_1 *a3, void *a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1, v3, v5, v6;
    uint8_t v2;
    void *v4;

    v1 = a6;
    v2 = a5;
    v3 = (int64_t)a2 << 3;
    v4 = ((char *)(a1)) + v3;
    v5 = *(uint64_u *)v4;
    if (v5 == 0) {
        return;
    }
    v6 = ((uint64_t)(sub_1428434c0(a1, (uint32_t)a2, v2)));
    if (v6 == 0) {
        return;
    }
    sub_142842810(((struct s_142842810_0 *)(((char *)(a1)) + 144)), v5, v6, a3, ((uint64_t)(a4)), ((uint64_t)(((char *)(a1)) + ((uint32_t)v2 << 5) + v3 + 32)), v2, v1);
    if (v2 == 0) {
        *(uint8_t *)(((char *)(a1)) + 772) = 1;
    } else {
        *(uint8_t *)(((char *)(a1)) + 773) = 1;
    }
    if (*(uint8_t *)(*(uint64_u *)v4 + 49) == 1) {
        *(uint8_t *)(((char *)(a1)) + 774) = 1;
    }
    return;
}

void sub_142844ac0(struct s_142844ac0_0 *a1)
{
    uint32_t v1, v2, v3, v4;

    v1 = a1->f0xb0_32;
    v2 = a1->f0xb4_32;
    if (v1 != a1->f0x20_32 || v2 != a1->f0x24_32) {
        v3 = v1;
        v4 = v2;
    } else {
        sub_1428426c0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 32)));
        v3 = a1->f0xb0_32;
        v4 = a1->f0xb4_32;
    }
    if (v3 == a1->f0x40_32 && v4 == a1->f0x44_32) {
        sub_1428426c0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 64)));
        v3 = a1->f0xb0_32;
        v4 = a1->f0xb4_32;
    }
    if (v3 == a1->f0x28_32 && v4 == a1->f0x2c_32) {
        sub_1428426c0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 40)));
        v3 = a1->f0xb0_32;
        v4 = a1->f0xb4_32;
    }
    if (v3 == a1->f0x48_32 && v4 == a1->f0x4c_32) {
        sub_1428426c0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 72)));
        v3 = a1->f0xb0_32;
        v4 = a1->f0xb4_32;
    }
    if (v3 == a1->f0x30_32 && v4 == a1->f0x34_32) {
        sub_1428426c0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 48)));
        v3 = a1->f0xb0_32;
        v4 = a1->f0xb4_32;
    }
    if (v3 == a1->f0x50_32 && v4 == a1->f0x54_32) {
        sub_1428426c0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 80)));
        v3 = a1->f0xb0_32;
        v4 = a1->f0xb4_32;
    }
    if (v3 == a1->f0x38_32 && v4 == a1->f0x3c_32) {
        sub_1428426c0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 56)));
        v3 = a1->f0xb0_32;
        v4 = a1->f0xb4_32;
    }
    if (v3 == a1->f0x58_32 && v4 == a1->f0x5c_32) {
        sub_1428426c0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 88)));
    }
    sub_142842890(((struct s_142842780_1 *)(((char *)((void *)a1)) + 144))); return;
}

void sub_142844be0(struct s_142844be0_0 *a1)
{
    a1->f0x2f0_32 = 0xffffffff;
    a1->f0x306_8 = 0;
    a1->f0x2f8_32 = *(uint32_u *)&g_14abbef40;
    return;
}

uint64_t sub_142844c00(void *a1, int32_t a2, void *a3)
{
    struct s_142844c00_32 *v1;
    uint32_t v2;

    v1 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(a1)) + ((int64_t)a2 << 3))));
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        *(uint32_u *)a3 = v2;
        v1 = (struct s_142844c00_32 *)(uint64_t)v2;
    }
    return (uint64_t)v1;
}

void sub_142844c20(struct s_142844c20_0 *a1, uint64_t a2)
{
    a1->f0x80_64 = a2;
    a1->f0x88_32 = *(uint32_u *)&g_14abbef40;
    if (a1->f0x306_8 == 1) {
        a1->f0x2f0_32 = 0xffffffff;
        a1->f0x306_8 = 0;
    }
    return;
}

int8_t sub_142844c50(struct s_142844c50_0 *a1, int32_t a2)
{
    struct s_142844c50_32 *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = (struct s_142844c50_32 *)a1->f0x80_64;
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(v1->f0x30_8 == 1 && (uint64_t)v1 == *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)a2 << 3))), 0)) {
        v2 = a1->f0x88_32;
        if (v2 != 0) {
            v3 = 1;
            if (*(uint32_u *)&g_14abbef40 - v2 <= 4999) {
                return v3;
            }
        }
    }
    return 0;
}

int8_t sub_142844c90(struct s_142844c90_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5;

    v1 = *(uint32_u *)&g_14abbef40;
    if (a1->f0x306_8 != 0) {
        a1->f0x2f4_32 = v1;
        return 1;
    }
    v2 = a1->f0x2f8_32;
    if (((v2 != 0) & (v1 - v2 < 0x7530)) != 0 || (v3 = a1->f0x2fc_32, ((v3 != 0) & (v1 - v3 < 0x7530)) != 0) || (v4 = a1->f0x2f4_32, ((v4 != 0) & (v1 - v4 < 0x927c0)) != 0) || (v5 = a1->f0x300_32, ((v5 != 0) & (v1 - v5 < 0x7530)) != 0)) {
        return 0;
    }
    a1->f0x2f4_32 = v1;
    return 1;
}

uint64_t sub_142844d40(uint32_t a1)
{
    uint64_t rax;
    struct s_141bd72c0_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = ((struct s_1412da940_0 *)(*(ptr_u *)&g_1478b0768));
    v2 = a1 == 7;
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!(((v1 != NULL) & v2) == 1), 1)) {
        return sub_142844d60(v1);
    }
    return v3;
}

uint64_t sub_142844d60(struct s_141bd72c0_0 *a1)
{
    return sub_1458c0a90(a1);
}

void sub_142844d70(void)
{
    struct s_142844d70_32 *v1;
    uint64_t v2, v3, v6, v7, v8, v11, v12, v14, v16, v20, v22, v26, v28, v32, v34, v38, v40, v44, v46,
        v50, v52, v56;
    uint16_t v4, v9;
    void *v5, *v10, *v13;
    uint32_t v15, v17, v21, v23, v27, v29, v33, v35, v39, v41, v45, v47, v51, v53;
    struct s_142844d70_33 *v18, *v19;
    struct s_142844d70_34 *v24, *v25;
    struct s_142844d70_35 *v30, *v31;
    struct s_142844d70_36 *v36, *v37;
    struct s_142844d70_37 *v42, *v43;
    struct s_142844d70_38 *v48, *v49;
    struct s_142844d70_39 *v54, *v55;

    v1 = ((struct s_142844d70_32 *)(*(ptr_u *)&g_1478b0768));
    if (v1 == NULL) {
        *(uint64_u *)&g_1478b0768 = 0;
        return;
    }
    if (v1->f0x112_16 != 0) {
        v2 = v1->f0x108_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (v1->f0x102_16 != 0) {
        v3 = v1->f0xf8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    v4 = v1->f0xf2_16;
    if (v4 != 0) {
        v5 = (void *)v1->f0xe8_64;
        v6 = (uint32_t)v4 << 5;
        v7 = 0;
        do {
            sub_142695840(*(uint64_u *)(((char *)(v5)) + v7 + 8));
            v7 = v7 + 32;
        } while (v6 != v7);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    if (v1->f0xda_16 != 0) {
        v8 = v1->f0xd0_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    v9 = v1->f0xc2_16;
    if (v9 != 0) {
        v10 = (void *)v1->f0xb8_64;
        v11 = (uint32_t)v9 << 5;
        v12 = 0;
        do {
            v13 = ((char *)(v10)) + v12;
            if (*(uint16_u *)(((char *)(v13)) + 26) == 0) goto continue_b20;
            v14 = *(uint64_u *)(((char *)(v13)) + 16);
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
        continue_b20:
            v12 = v12 + 32;
        } while (v11 != v12);
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
    }
    v15 = v1->f0x98_32;
    if (v15 != 0) {
        v16 = 0;
        v17 = v15;
        do {
            v18 = ((struct s_142844d70_33 *)(*(ptr_u *)(v1->f0x90_64 + (v16 << 3))));
            if (v18 == NULL) goto continue_b28;
            do {
                v19 = (struct s_142844d70_33 *)v18->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 16);
                v18 = v19;
            } while (v18 != NULL);
            v17 = v1->f0x98_32;
        continue_b28:
            v16 = v16 + 1;
        } while (v16 < v17);
    }
    v20 = v1->f0x90_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    v1->f0x90_64 = 0;
    v1->f0xa0_32 = 0;
    v1->f0x98_32 = 0;
    v21 = v1->f0x80_32;
    if (v21 != 0) {
        v22 = 0;
        v23 = v21;
        do {
            v24 = ((struct s_142844d70_34 *)(*(ptr_u *)(v1->f0x78_64 + (v22 << 3))));
            if (v24 == NULL) goto continue_b36;
            do {
                v25 = (struct s_142844d70_34 *)v24->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 16);
                v24 = v25;
            } while (v24 != NULL);
            v23 = v1->f0x80_32;
        continue_b36:
            v22 = v22 + 1;
        } while (v22 < v23);
    }
    v26 = v1->f0x78_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    v1->f0x78_64 = 0;
    v1->f0x88_32 = 0;
    v1->f0x80_32 = 0;
    v27 = v1->f0x68_32;
    if (v27 != 0) {
        v28 = 0;
        v29 = v27;
        do {
            v30 = ((struct s_142844d70_35 *)(*(ptr_u *)(v1->f0x60_64 + (v28 << 3))));
            if (v30 == NULL) goto continue_b44;
            do {
                v31 = (struct s_142844d70_35 *)v30->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 16);
                v30 = v31;
            } while (v30 != NULL);
            v29 = v1->f0x68_32;
        continue_b44:
            v28 = v28 + 1;
        } while (v28 < v29);
    }
    v32 = v1->f0x60_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    v1->f0x60_64 = 0;
    v1->f0x70_32 = 0;
    v1->f0x68_32 = 0;
    v33 = v1->f0x50_32;
    if (v33 != 0) {
        v34 = 0;
        v35 = v33;
        do {
            v36 = ((struct s_142844d70_36 *)(*(ptr_u *)(v1->f0x48_64 + (v34 << 3))));
            if (v36 == NULL) goto continue_b52;
            do {
                v37 = (struct s_142844d70_36 *)v36->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 16);
                v36 = v37;
            } while (v36 != NULL);
            v35 = v1->f0x50_32;
        continue_b52:
            v34 = v34 + 1;
        } while (v34 < v35);
    }
    v38 = v1->f0x48_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    v1->f0x48_64 = 0;
    v1->f0x58_32 = 0;
    v1->f0x50_32 = 0;
    v39 = v1->f0x38_32;
    if (v39 != 0) {
        v40 = 0;
        v41 = v39;
        do {
            v42 = ((struct s_142844d70_37 *)(*(ptr_u *)(v1->f0x30_64 + (v40 << 3))));
            if (v42 == NULL) goto continue_b60;
            do {
                v43 = (struct s_142844d70_37 *)v42->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v42, 16);
                v42 = v43;
            } while (v42 != NULL);
            v41 = v1->f0x38_32;
        continue_b60:
            v40 = v40 + 1;
        } while (v40 < v41);
    }
    v44 = v1->f0x30_64;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    v1->f0x30_64 = 0;
    v1->f0x40_32 = 0;
    v1->f0x38_32 = 0;
    v45 = v1->f0x20_32;
    if (v45 != 0) {
        v46 = 0;
        v47 = v45;
        do {
            v48 = ((struct s_142844d70_38 *)(*(ptr_u *)(v1->f0x18_64 + (v46 << 3))));
            if (v48 == NULL) goto continue_b68;
            do {
                v49 = (struct s_142844d70_38 *)v48->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v48, 16);
                v48 = v49;
            } while (v48 != NULL);
            v47 = v1->f0x20_32;
        continue_b68:
            v46 = v46 + 1;
        } while (v46 < v47);
    }
    v50 = v1->f0x18_64;
    if (v50 != 0) {
        sub_144d9c130(v50);
    }
    v1->f0x18_64 = 0;
    v1->f0x28_32 = 0;
    v1->f0x20_32 = 0;
    v51 = v1->f0x8_32;
    if (v51 != 0) {
        v52 = 0;
        v53 = v51;
        do {
            v54 = ((struct s_142844d70_39 *)(*(ptr_u *)(v1->f0x0_64 + (v52 << 3))));
            if (v54 == NULL) goto continue_b76;
            do {
                v55 = (struct s_142844d70_39 *)v54->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v54, 16);
                v54 = v55;
            } while (v54 != NULL);
            v53 = v1->f0x8_32;
        continue_b76:
            v52 = v52 + 1;
        } while (v52 < v53);
    }
    v56 = v1->f0x0_64;
    if (v56 != 0) {
        sub_144d9c130(v56);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    *(uint64_u *)&g_1478b0768 = 0;
    return;
}

int8_t sub_1428450f0(void *a1, struct s_142845110_1 *a2, void *a3)
{
    bool v1;

    v1 = (uint32_t)sub_142845110(a1, a2, a3) > 6;
    return v1;
}

int32_t sub_142845110(void *a1, struct s_142845110_1 *a2, void *a3)
{
    uint8_t v1;

    v1 = a2->f0x30_8;
    if (v1 == 2) {
        return sub_142845370(a1, a2, a3);
    }
    if (v1 != 3) {
        return 0;
    }
    if ((uint8_t)sub_144e72530(a2->f0x9c_32) == 0) {
        return sub_142845270(a1, a2, a3);
    }
    return sub_142845180(a1, a2, a3);
}

int32_t sub_142845180(void *a1, struct s_142845180_1 *a2, void *a3)
{
    uint32_t v1, v3, v5;
    uint8_t v2;
    struct s_142845180_32 *v4;
    struct s_142845180_33 *v6;
    bool v7;
    struct s_1406b8d70_0 *v8;
    uint32_t local_30;
    uint32_t local_2c;

    local_2c = 4;
    local_30 = 0;
    v1 = (uint32_t)sub_1427ff850(a2, &local_30, &local_2c);
    if (__builtin_expect(!!(v1 > 6), 1)) {
        v2 = (uint8_t)sub_14161fd80(a1, local_30, local_2c);
    } else {
        v2 = 0;
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_142845180_32 *)sub_144e23c00(v3);
    if (v4 != NULL) {
        v5 = v4->f0x48_32;
        if ((uint8_t)sub_144e23d10(v5) != 0) {
            v6 = (struct s_142845180_33 *)sub_1452efd90(v5);
            if (v1 < 7 || v6 == NULL) {
                return 0;
            }
            if ((v2 | (*(uint8_t *)(v6->f0x50_64 + 64) ^ 1)) != 0) {
                *(uint32_u *)a3 = local_30;
                return v1;
            }
            return 0;
        }
    }
    v7 = v1 < 7;
    v8 = (struct s_1406b8d70_0 *)sub_144fab120(v3);
    if (((v8 == NULL) | v7) != 0) {
        return 0;
    }
    if ((v2 | (*(uint8_t *)(((char *)(sub_1406b8d70(v8))) + 68) ^ 1)) != 1) {
        return 0;
    }
    *(uint32_u *)a3 = local_30;
    return v1;
}

int32_t sub_142845270(void *a1, struct s_142845270_1 *a2, void *a3)
{
    struct s_142845270_32 *v1;
    void *v2;
    struct s_142845270_33 *v3;
    struct s_142845270_34 *v4;
    uint8_t v5, v6;
    struct s_142845270_35 *v7;
    uint32_t v8, v10;
    struct s_142845270_36 *v9;
    uint32_t local_38;
    uint32_t local_34;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_142845270_33 *)sub_144da6540(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v4 = (struct s_142845270_34 *)v3->f0x1080_64;
            if (v4 == NULL) {
                v2 = NULL;
            } else {
                v2 = (void *)v4->f0xe0_64;
            }
        }
    }
    local_34 = 4;
    local_38 = 0;
    v5 = (uint8_t)sub_141238070(((uint64_t)(a2)), ((uint64_t)(&local_38)), ((uint64_t)(&local_34)));
    if (v5 == 0) {
        v6 = 0;
    } else if (v2 == a2) {
        v6 = 1;
    } else {
        v6 = (uint8_t)sub_14161fd80(a1, local_38, local_34);
    }
    v7 = (struct s_142845270_35 *)sub_144e23c00(a2->f0x9c_32);
    if (v7 != NULL) {
        v8 = v7->f0x48_32;
        if ((uint8_t)sub_144e23d10(v8) != 0) {
            v9 = (struct s_142845270_36 *)sub_1452efd90(v8);
            if (((v5 ^ 1) | (v9 == NULL)) != 0) {
                return 0;
            }
            if ((v6 | (*(uint8_t *)(v9->f0x50_64 + 64) ^ 1)) != 0) {
                v10 = 18;
                *(uint32_u *)a3 = local_38;
                return v10;
            }
            return 0;
        }
    }
    if ((v5 & v6) != 1) {
        return 0;
    }
    v10 = 7;
    *(uint32_u *)a3 = local_38;
    return v10;
}

int32_t sub_142845370(void *a1, struct s_1427ff850_0 *a2, void *a3)
{
    uint32_t v1, v2, v3;
    uint32_t local_30;
    uint32_t local_2c;

    local_2c = 4;
    local_30 = 0;
    v1 = (uint32_t)sub_1427ff850(a2, &local_30, &local_2c);
    if (v1 < 7) {
        v2 = 0;
    } else {
        v3 = local_30;
        if ((uint8_t)sub_14161fd80(a1, v3, local_2c) == 0) {
            v2 = 0;
        } else {
            *(uint32_u *)a3 = v3;
            v2 = v1;
        }
    }
    return v2;
}

void sub_1428453e0(struct s_142845400_0 *a1, void *a2)
{
    sub_142845400(a1, a2);
    return;
}

void sub_142845400(struct s_142845400_0 *a1, void *a2)
{
    uint8_t v1;

    *(uint32_u *)a2 = 0;
    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 == 2), 1)) {
        sub_1428456d0(((struct class_1463e5de0 *)(a1->f0x20_64)), a2); return;
    }
    if (v1 != 3) {
        return;
    }
    if ((uint8_t)sub_144e72530(a1->f0x9c_32) == 0) {
        sub_142845530(a1, a2); return;
    }
    sub_142845470(a1, a2); return;
}

int32_t sub_142845470(struct s_142845470_0 *a1, void *a2)
{
    struct s_143998080_0 *v1;
    uint32_t v2, v9, v10, v12;
    uint16_t v3;
    struct s_142845470_32 *v4, *v6;
    uint64_t v5, v7;
    void *v8;
    struct s_142845470_33 *v11;
    uint32_t local_1c;

    v1 = (struct s_143998080_0 *)sub_1450a16e0(a1->f0x9c_32);
    sub_143998080(v1, &local_1c);
    v2 = local_1c;
    if (v2 != 0) {
        v3 = *(uint16_u *)&g_14a9e8f48;
        if (v3 != 0) {
            v4 = ((struct s_140005030_32 *)(*(ptr_u *)&g_14a9e8f40));
            v5 = v3;
            v6 = v4;
            do {
                v7 = v5 >> 1;
                v8 = ((char *)((void *)v6)) + (v7 << 3);
                v9 = *(uint32_u *)v8;
                v5 = v9 >= v2 ? v7 : ~v7 + v5;
                v6 = (struct s_142845470_32 *)(v9 < v2 ? (uint64_t)v8 + 8 : (uint64_t)v6);
            } while ((int64_t)v5 > 0);
            if ((uint64_t)v6 != (uint64_t)v4 + ((uint64_t)v3 << 3) && v6->f0x0_32 == v2) {
                v10 = v6->f0x4_32;
                *(uint32_u *)a2 = v10;
                if (v10 != 0) {
                    return 13;
                }
            }
        }
    }
    v11 = (struct s_142845470_33 *)a1->f0x20_64;
    if (v11 != NULL) {
        v12 = v11->f0x26c_32;
        *(uint32_u *)a2 = v12;
        if (v12 != 0) {
            return 14;
        }
    }
    *(uint32_u *)a2 = 0x66eedb7c;
    return 2;
}

int32_t sub_142845530(struct s_142845530_0 *a1, void *a2)
{
    uint64_t rbp;
    struct s_143998080_0 *v1;
    uint32_t v2, v6, v7, v11;
    struct s_142845530_32 *v3;
    uint64_t v4, v8;
    struct s_142845530_33 *v5;
    struct s_142845530_34 *v9;
    uint8_t v10;
    struct s_142845530_35 *v12;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_143998080_0 *)sub_1450a16e0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_143998080(v1, &local_34);
        v2 = local_34;
    }
    v3 = (struct s_142845530_32 *)a1->f0x20_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x60_64;
    }
    v5 = (struct s_142845530_33 *)sub_144e23c00(a1->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = v5->f0x48_32;
        if ((uint8_t)sub_144e23d10(v7) == 0) {
            v6 = 0;
            rbp = v7;
        } else {
            v6 = (uint32_t)sub_140c89640(v7);
            rbp = v7;
        }
    }
    v8 = sub_142845700(v4, v2, v6, a2);
    if (__builtin_expect(!!((uint32_t)v8 > 6), 0)) {
        return v8;
    }
    v9 = (struct s_142845530_34 *)sub_144ef6110(a1->f0x9c_32);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        sub_140019da0(v9->f0x184_32, &local_38);
        v11 = local_38;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            *(uint32_u *)a2 = v11;
            return 8;
        }
        if (v9->f0x158_32 == 0) {
            v10 = 0;
        } else {
            v10 = sub_144f81f90(v9->f0x128_32) != 0;
        }
    }
    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v12 == NULL) {
        v8 = sub_1428457e0(a1, a2);
        if ((uint32_t)v8 > 6) {
            return v8;
        }
    } else {
        if (((uint64_t)(sub_14202a5f0(v12->f0x9c_32))) == (uint64_t)a1) {
            if (__builtin_expect(!!((uint8_t)sub_1436e3c20(a1) != 0), 0)) {
                *(uint32_u *)a2 = 0xc703db5f;
                return 10;
            }
        }
        v8 = sub_1428457e0(a1, a2);
        if ((v10 & ((uint32_t)v8 > 6)) != 0) {
            return v8;
        }
        if ((uint8_t)sub_1413eaf30(v12, a1) != 0) {
            *(uint32_u *)a2 = 0x5b77803a;
            return 9;
        }
        if ((uint32_t)v8 >= 7) {
            return (uint64_t)(uint32_t)v8;
        }
    }
    *(uint32_u *)a2 = (*(uint8_t *)(sub_144e59150(a1->f0x9c_32) + 43) & 8) == 0 ? (uint32_t)0xb849cc12 : 0x5524a1b5;
    return 1;
}

int32_t sub_1428456d0(struct s_1428456d0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3;

    if (a1 != NULL) {
        v1 = a1->f0x120_32;
        if (v1 != 0) {
            v2 = v1;
            v3 = 14;
            *(uint32_u *)a2 = v2;
            return v3;
        }
    }
    v2 = 0x75d5d338;
    v3 = 3;
    *(uint32_u *)a2 = v2;
    return v3;
}

int32_t sub_142845700(uint64_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_142845700_32 *v1;
    uint32_t v2, v3, v4, v11, v12, v14;
    uint16_t v5;
    struct s_142845700_34 *v6, *v8;
    uint64_t v7, v9;
    void *v10;
    struct s_142845700_35 *v13;

    if (a3 != 0) {
        v1 = (struct s_142845700_32 *)sub_145168730(a3);
        if (v1 != NULL) {
            v2 = *(uint32_u *)(v1->f0x50_64 + 56);
            if (v2 != 0) {
                v3 = 12;
                v4 = v2;
                *(uint32_u *)a4 = v4;
                return v3;
            }
        }
    }
    if (a2 != 0) {
        v5 = *(uint16_u *)&g_14a9e8f48;
        if (v5 != 0) {
            v6 = ((struct s_140005030_32 *)(*(ptr_u *)&g_14a9e8f40));
            v7 = v5;
            v8 = v6;
            do {
                v9 = v7 >> 1;
                v10 = ((char *)((void *)v8)) + (v9 << 3);
                v11 = *(uint32_u *)v10;
                v7 = v11 >= a2 ? v9 : ~v9 + v7;
                v8 = (struct s_142845700_34 *)(v11 < a2 ? (uint64_t)v10 + 8 : (uint64_t)v8);
            } while ((int64_t)v7 > 0);
            if ((uint64_t)v8 != (uint64_t)v6 + ((uint64_t)v5 << 3) && v8->f0x0_32 == a2) {
                v12 = v8->f0x4_32;
                *(uint32_u *)a4 = v12;
                if (v12 != 0) {
                    return 13;
                }
            }
        }
    }
    if (a1 == 0) {
        return 0;
    }
    v13 = (struct s_142845700_35 *)sub_1400bf810(a1, 0, 0);
    if (v13 == NULL || (v13->f0x99_8 & 7) != 6) {
        return 0;
    }
    v14 = v13->f0x26c_32;
    if (v14 == 0) {
        return 0;
    }
    v3 = 14;
    v4 = v14;
    *(uint32_u *)a4 = v4;
    return v3;
}

int32_t sub_1428457e0(struct s_1428457e0_0 *a1, void *a2)
{
    uint32_t v1, v3, v5;
    struct s_1428457e0_32 *v2;
    struct s_1428457e0_34 *v4;
    uint8_t local_48[40];

    v1 = (uint32_t)sub_142845870(a1, a2);
    if (v1 >= 7) {
        if ((uint8_t)sub_1418cfba0(a1) != 0) {
            return v1;
        }
    }
    v2 = (struct s_1428457e0_32 *)sub_144e59150(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    sub_144ef63d0(((struct s_144ef63d0_0 *)(local_48)), v2);
    v3 = *(uint32_u *)(((char *)(sub_144ef6450(v2->f0x15c_16))) + 220);
    v4 = (struct s_1428457e0_34 *)sub_1418cfcc0(v3, ((struct s_140081f60_1 *)(local_48)));
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x40_32;
    if (v5 == 0) {
        return 0;
    }
    *(uint32_u *)a2 = v5;
    return 16;
}

int32_t sub_142845870(struct s_142845870_0 *a1, void *a2)
{
    struct s_142845870_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v14, v15, v16;
    struct s_142845870_34 *v3;
    struct s_142845870_35 *v5;
    uint64_t v8;
    struct s_142845870_36 *v9;
    struct s_142845870_37 *v11;
    struct s_142845870_39 *v13;
    uint8_t local_68[16];
    uint8_t local_58[40];

    v1 = (struct s_142845870_32 *)sub_144e59150(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_144ef63d0(((struct s_144ef63d0_0 *)(local_58)), v1);
    v2 = *(uint32_u *)(((char *)(sub_144ef6450(v1->f0x15c_16))) + 220);
    v3 = (struct s_142845870_34 *)sub_1418cfcc0(v2, ((struct s_140081f60_1 *)(local_58)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x48_32;
    if (v4 == 0) {
        return 0;
    }
    *(uint32_u *)a2 = v4;
    if ((v1->f0x2b_8 & 8) != 0) {
        return 17;
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_68)), a1);
    v5 = (struct s_142845870_35 *)sub_145042180(((struct s_140d885d0_0 *)(local_68)));
    if (v5 == NULL) {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_68)));
        return 17;
    }
    v6 = v5->f0xc_32;
    if (v6 == 0) {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_68)));
        return 17;
    }
    v7 = 0;
    v8 = v6;
    do {
        v9 = (struct s_142845870_36 *)sub_144f92f40(v8, ((void *)(v5->f0x10_64)), v7);
        if (v9 == NULL) goto continue_b13;
        v10 = v9->f0x9c_32;
        if ((uint8_t)sub_144e3fa30(v10) != 0) goto continue_b13;
        v11 = (struct s_142845870_37 *)sub_144e59150(v10);
        if (v11 == NULL || (v11->f0x2b_8 & 8) == 0) goto continue_b13;
        sub_144ef63d0(((struct s_144ef63d0_0 *)(local_58)), v11);
        v12 = *(uint32_u *)(((char *)(sub_144ef6450(v11->f0x15c_16))) + 220);
        v13 = (struct s_142845870_39 *)sub_1418cfcc0(v12, ((struct s_140081f60_1 *)(local_58)));
        if (v13 == NULL) goto continue_b13;
        v14 = v13->f0x48_32;
        if (v14 != 0) {
            *(uint32_u *)a2 = v14;
            break;
        }
    continue_b13:
        v15 = v5->f0xc_32;
        v16 = v7 + 1;
        v7 = v16;
        v8 = v15;
    } while (v7 < v15);
    sub_1450422a0(((struct s_140d885d0_0 *)(local_68)));
    return 17;
}

int8_t sub_1428459b0(uint64_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    bool v1;

    v1 = (uint32_t)sub_142845700(a1, a2, a3, a4) > 6;
    return v1;
}

int8_t sub_1428459d0(uint64_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    bool v1;

    v1 = (uint32_t)sub_1427ffc80(a1, a2, a3, a4) > 6;
    return v1;
}

int32_t sub_1428459f0(uint64_t a1, void *a2)
{
    struct s_1428459f0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1428459f0_32 *)sub_1400bf810(a1, 0, 0);
    if (v1 == NULL || (v1->f0x99_8 & 7) != 5) {
        v2 = 0;
    } else {
        v3 = v1->f0x118_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            *(uint32_u *)a2 = v3;
            v2 = 21;
        }
    }
    return v2;
}

int32_t sub_142845a40(struct s_142845e80_0 *a1, struct s_142845a40_1 *a2, struct s_14079e350_0 *a3)
{
    uint32_t v1, v3, v4, v11, v15, v16, v17;
    uint8_t v2, v6, v7;
    struct s_142845a40_32 *v5;
    uint64_t v8, v10, v18, v19;
    struct s_142845a40_33 *v9;
    struct s_142845a40_34 *v12;
    struct s_142845a40_35 *v13;
    struct s_142845a40_36 *v14;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_48[16];

    local_5c = 0;
    v1 = (uint32_t)sub_142845c80(a1, a2, &local_5c);
    if (a2->f0x30_8 != 3) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = a2->f0x9c_32;
        v5 = (struct s_142845a40_32 *)sub_144fab120(v4);
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = v5->f0xec_32 == 1;
        }
        if ((uint8_t)sub_142845e80(a1, ((struct class_1463e5de0 *)(a2->f0x20_64)), v4) != 0) {
            v7 = 1;
        } else {
            v7 = (uint8_t)sub_142845ee0(((struct s_142845ee0_0 *)(a1)), ((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32);
        }
        v8 = sub_1400fce80(0x84be0827);
        if (v7 == 0) {
            v2 = 0;
            v3 = 0;
        } else if ((v6 & (uint8_t)v8) == 0) {
            v2 = 0;
            v3 = 0;
        } else {
            v9 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14ab56d88));
            v10 = ((uint64_t)(sub_140456de0(((void *)(v9->f0x10_64)), v9->f0x18_16, a2)));
            v11 = a2->f0x9c_32;
            v12 = (struct s_142845a40_34 *)sub_144db7b80(v11);
            if (__builtin_expect(!!(v10 != 0), 0)) {
                v2 = 1;
                v3 = 0x1a01a182;
            } else if ((uint8_t)sub_141fc7c60(v11) != 0 || (v12 != NULL && (int32_t)v12->f0x540_32 > 0)) {
                v2 = 1;
                v3 = 0xc72cf5f;
            } else if ((uint8_t)sub_144e23920(v11) == 0) {
                v2 = 0;
                v3 = 0;
            } else {
                v13 = (struct s_142845a40_35 *)sub_144db7b80(v11);
                if (v13 == NULL) {
                    v14 = (struct s_142845a40_36 *)sub_144eda820(v11);
                    if (v14 == NULL) {
                        v2 = 0;
                        v3 = 0;
                        goto L_b24;
                    }
                    v15 = v14->f0x388_32;
                    if (v15 == 2) {
                        v3 = 0x7bbd8be1;
                        v2 = 1;
                        goto L_b24;
                    }
                    if (__builtin_expect(!!(v15 != 1), 0)) {
                        if (v15 != 0) {
                            v2 = 0;
                            v3 = 0;
                            goto L_b24;
                        }
                        v3 = 0x2164f274;
                        v2 = 1;
                        goto L_b24;
                    }
                } else {
                    v16 = (int32_t)(v13->f0x4dc_32 << 29) >> 29;
                    if (v16 > 3) {
                        v2 = 0;
                        v3 = 0;
                        goto L_b24;
                    }
                    switch ((uint64_t)v16) {
                    case 0: case 1:
                        v3 = 0x1a01a182;
                        v2 = 1;
                        goto L_b24;
                    case 2:
                        break;
                    case 3:
                        v3 = 0x7bbd8be1;
                        v2 = 1;
                        goto L_b24;
                    default:
                        __unreachable();
                    }
                }
                v3 = 0xab274f10;
                v2 = 1;
            }
        }
    }
L_b24:
    v17 = local_5c;
    if (v17 == 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "INTERACT_LOCKON",   &v18);
        sub_14079e350(a3, sub_1410fbf80((uint32_t)v18, 1));
        v1 = 5;
    } else {
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v19 = ((uint64_t)(sub_1410fbf80(v17, 1)));
        } else {
            sub_14059ed00(((struct s_140026270_2 *)(local_48)), v17);
            sub_14059ed00(((struct s_140026270_2 *)(local_58)), v3);
            v19 = ((uint64_t)(sub_14059ee90(0x6005278, 2, local_58, local_48)));
        }
        sub_14079e350(a3, ((void *)(v19)));
    }
    return v1;
}

int32_t sub_142845c80(void *a1, struct s_142845c80_1 *a2, void *a3)
{
    uint8_t v1, v6;
    uint32_t v2, v3, v5, v9, v13;
    uint64_t v4, v7, v11;
    struct s_142845c80_33 *v8;
    struct s_142845c80_32 *v10;
    struct s_142845c80_34 *v12;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    local_38 = 0;
    v1 = a2->f0x30_8;
    if (__builtin_expect(!!(v1 == 2), 1)) {
        local_30 = 4;
        local_34 = 0;
        v2 = (uint32_t)sub_1427ff850(a2, &local_34, &local_30);
        if (__builtin_expect(!!(v2 >= 7), 0)) {
            v3 = local_34;
            if ((uint8_t)sub_14161fd80(a1, v3, local_30) != 0) {
                local_38 = v3;
                v4 = v2;
                *(uint32_u *)a3 = local_38;
                return v4;
            }
        }
        v4 = sub_1428456d0(((struct class_1463e5de0 *)(a2->f0x20_64)), &local_38);
    } else if (v1 != 3) {
        if (((uint32_t)28 >> ((uint32_t)v1 & 0x1f)) & 1) {
            local_30 = 4;
            local_34 = 0;
            v4 = sub_1427ff850(a2, &local_34, &local_30);
            v5 = local_30;
            if (__builtin_expect(!!((uint32_t)v4 < 7), 0)) {
                v6 = 1;
            } else {
                v7 = sub_14161fd80(a1, local_34, v5);
                v4 = (uint32_t)v4;
                v6 = (uint8_t)v7 ^ 1;
            }
            if (v5 != 2) {
                if (a2->f0x30_8 != 4) {
                    *(uint32_u *)a3 = local_38;
                    return v4;
                }
                v8 = (struct s_142845c80_33 *)sub_1450da490(a2->f0x9c_32);
                if (v8 != NULL && v8->f0x1050_64 != 0) {
                    sub_141244f40(v8->f0x1058_32, v8->f0x105c_32, &local_2c);
                    v9 = local_2c;
                    local_38 = v9;
                    if (v9 != 0) {
                        v4 = 25;
                        *(uint32_u *)a3 = local_38;
                        return v4;
                    }
                }
                v10 = (struct s_142845c80_32 *)a2->f0x20_64;
                if (v10 == NULL) {
                    v11 = 0;
                } else {
                    v11 = v10->f0x60_64;
                }
                v12 = (struct s_142845c80_34 *)sub_1400bf810(v11, 0, 0);
                if (v12 == NULL) {
                    v13 = 0;
                } else {
                    v13 = v12->f0x68_32;
                }
                local_38 = v13;
                v4 = 15;
            } else if ((((uint32_t)v4 < 7) | v6) == 0) {
                local_38 = local_34;
            } else {
                local_38 = 0x31c1ccf0;
                v4 = 4;
            }
        } else {
            v4 = 0;
        }
    } else if ((uint8_t)sub_144e72530(a2->f0x9c_32) == 0) {
        v4 = sub_142845270(a1, a2, &local_38);
        if ((uint32_t)v4 <= 6) {
            v4 = sub_142845530(a2, &local_38);
        }
    } else {
        v4 = sub_142845180(a1, a2, &local_38);
        if ((uint32_t)v4 <= 6) {
            v4 = sub_142845470(a2, &local_38);
        }
    }
    *(uint32_u *)a3 = local_38;
    return v4;
}

int8_t sub_142845e80(struct s_142845e80_0 *a1, struct s_142845e80_1 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_143998020_0 *v2;
    uint32_t v3;
    uint32_t local_1c;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = a2->f0x60_64;
    }
    v2 = (struct s_143998020_0 *)sub_1450a16e0(a3);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_143998020(v2, &local_1c);
        v3 = local_1c;
    }
    return sub_142846010(((struct s_14001b020_1 *)(a1->f0xf8_64)), a1->f0x100_16, v1, v3);
}

int8_t sub_142845ee0(struct s_142845ee0_0 *a1, struct s_142845ee0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_143998020_0 *v2;
    uint32_t v3;
    uint32_t local_1c;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = a2->f0x60_64;
    }
    v2 = (struct s_143998020_0 *)sub_1450a16e0(a3);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_143998020(v2, &local_1c);
        v3 = local_1c;
    }
    return sub_142845f40(((struct s_14001b020_1 *)(a1->f0x108_64)), a1->f0x110_16, v1, v3, 0);
}

int8_t sub_142845f40(struct s_142845f40_0 *a1, uint16_t a2, uint64_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v2, v6, v12, v14;
    uint64_t v3, v5, v8, v9, v16, v17;
    uint32_t v4, v11;
    bool v7, v15;
    void *v10, *v13, *v18, *v19;

    v1 = a5;
    if (a2 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x0_64;
        v4 = a1->f0x8_32;
        v5 = a2;
        if (v1 == 0) {
            v6 = v4 == a4;
            v7 = v4 == 0;
            if (v3 == a3) {
                if (__builtin_expect(!!((v6 | v7) != 0), 0)) {
                    return 1;
                }
            }
            v8 = v5 - 1;
            v9 = 0;
            v10 = ((char *)((void *)a1)) + 24;
            for (;;) {
                if (v8 == v9) {
                    v9 = v5;
                    break;
                }
                v11 = *(uint32_u *)v10;
                v12 = v11 == a4;
                v13 = ((char *)(v10)) + 16;
                v14 = v11 == 0;
                v9 = v9 + 1;
                if (*(uint64_u *)(((char *)(v10)) - 8) == a3 && (v12 | v14) != 0) break;
                v10 = v13;
            }
            v15 = v9 < v5;
        } else {
            if (((v3 == a3) & (v4 == a4)) != 0) {
                return 1;
            }
            v9 = (uint32_t)(v5 - 1);
            v16 = v9 + 1;
            v17 = 0;
            v18 = ((char *)((void *)a1)) + 24;
            for (;;) {
                if (v9 == v17) {
                    v17 = v16;
                    break;
                }
                v17 = v17 + 1;
                v19 = ((char *)(v18)) + 16;
                if (*(uint64_u *)(((char *)(v18)) - 8) == a3 && *(uint32_u *)v18 == a4) break;
                v18 = v19;
            }
            v15 = v17 < v5;
        }
        v2 = v15;
    }
    return v2;
}

int8_t sub_142846010(struct s_142845f40_0 *a1, uint16_t a2, uint64_t a3, uint32_t a4)
{
    return sub_142845f40(a1, a2, a3, a4, 0);
}

int32_t sub_142846030(struct s_142845e80_0 *a1, struct s_142846030_1 *a2, struct s_14079e350_0 *a3)
{
    uint64_t v1;

    v1 = sub_142846070(a2->f0x9c_32, a3);
    if (__builtin_expect(!!((uint32_t)v1 < 7), 0)) {
        return sub_142845a40(a1, a2, a3);
    }
    return v1;
}

int32_t sub_142846070(uint32_t a1, struct s_14079e350_0 *a2)
{
    struct s_142846070_32 *v1;
    uint8_t v2, v5;
    bool v3, v6;
    uint32_t v4, v7, v8;
    uint64_t v9, v10;

    v1 = (struct s_142846070_32 *)sub_142751110(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x37_8;
    v3 = v2 < 0;
    if ((v3 ? (uint32_t)(uint8_t)v2 & 0x7f : (uint32_t)v1->f0x30_16) == 0) {
        v4 = v1->f0x20_32;
        if (v4 == 0) {
            v5 = v1->f0x4f_8;
            v6 = v5 < 0;
            if ((v6 ? (uint32_t)(uint8_t)v5 & 0x7f : (uint32_t)v1->f0x48_16) == 0) {
                v7 = v1->f0x3c_32;
                if (v7 == 0) {
                    v8 = 0;
                } else {
                    sub_14079e350(a2, sub_1410fbf80(v7, 1));
                    v8 = 31;
                }
            } else {
                v9 = v1->f0x40_64;
                sub_14079e350(a2, ((void *)(v6 ? (uint64_t)&v1->f0x40_64 : (v9 != 0 ? v9 : (uint64_t)&g_14678d1bb))));
                v8 = 30;
            }
        } else {
            sub_14079e350(a2, sub_1410fbf80(v4, 1));
            v8 = 29;
        }
    } else {
        v10 = v1->f0x28_64;
        sub_14079e350(a2, ((void *)(v3 ? (uint64_t)&v1->f0x28_64 : (v10 != 0 ? v10 : (uint64_t)&g_14678d1bb))));
        v8 = 28;
    }
    return v8;
}

void sub_142846170(struct s_142845e80_0 *a1, struct s_142846180_1 *a2, struct s_142846180_2 *a3, uint8_t a4)
{
    sub_142846180(a1, a2, a3, a4); return;
}

int32_t sub_142846180(struct s_142845e80_0 *a1, struct s_142846180_1 *a2, struct s_142846180_2 *a3, uint8_t a4)
{
    uint32_t v1;
    struct s_142846180_2 *v2, *v3;
    uint128_t local_248;
    uint16_t local_22a;
    uint8_t local_228;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        if (a4 != 0) {
            v1 = 0;
        } else {
            v1 = (uint32_t)sub_142846030(a1, a2, a3);
        }
        local_248 = 0;
        sub_1427510e0(a2->f0x9c_32, &local_248);
        local_228 = 0;
        v2 = (struct s_142846180_2 *)a3->f0x0_64;
        local_22a = 0;
        if ((uint8_t)sub_142846280(a2, ((void *)((int8_t)a3->f0xf_8 < 0 ? (uint64_t)a3 : (v2 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v2))), ((struct s_140143bb0_42 *)(&local_22a))) == 0 || local_22a == 0) {
            v3 = (struct s_142846180_2 *)a3->f0x0_64;
            if ((uint8_t)sub_1428464d0(a2, ((void *)((int8_t)a3->f0xf_8 < 0 ? (uint64_t)a3 : (v3 != NULL ? (uint64_t)v3 : (uint64_t)&g_14678d1bb))), ((struct s_140143bb0_42 *)(&local_22a)), v1) != 0 && local_22a != 0) {
                sub_14079e350(a3, &local_228);
            }
        } else {
            sub_14079e350(a3, &local_228);
        }
        if (a4 != 0) {
            v1 = sub_overflow_s8(0, a3->f0xf_8) ? v1 : (a3->f0x0_64 == 0 ? v1 : 32);
        }
        sub_140161950(((struct s_14007c4d0_32 *)(&local_248)));
    }
    return v1;
}

int8_t sub_142846280(struct s_142846280_0 *a1, void *a2, struct s_142846280_2 *a3)
{
    uint64_t v1, v6, v8, v10, v11, v13, v14, v15, v16, v17;
    uint32_t v2, v3;
    uint8_t v4;
    struct s_142846280_32 *v5;
    void *v7, *v12;
    int64_t v9;
    uint16_t v18;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint32_t local_3c;

    a3->f0x2_8 = 0;
    a3->f0x0_16 = 0;
    if (__builtin_expect(!!(a1 == NULL || a1->f0x30_8 != 3), 0)) {
        return 0;
    }
    local_5c = 4;
    local_60 = 0;
    if ((uint8_t)sub_141238070(((uint64_t)(a1)), ((uint64_t)(&local_60)), ((uint64_t)(&local_5c)))   == 0 || local_5c != 1) {
        return 0;
    }
    v1 = sub_1400fce80(0x84be0827);
    sub_142db3b30(&local_3c, a1);
    v2 = local_3c;
    if (((v2 != 0) & (uint8_t)v1) != 1) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    if ((uint8_t)sub_144e23920(v3) == 0) {
        v4 = 0;
    } else {
        v5 = (struct s_142846280_32 *)sub_144db7b80(v3);
        if (v5 == NULL) {
            v6 = 3;
        } else {
            v6 = (uint32_t)((int32_t)(v5->f0x4dc_32 << 29) >> 29);
        }
        sub_142db3bd0(&local_64, v6);
        if (local_64 == 0) {
            v4 = 0;
        } else {
            *(uint128_t *)local_58 = 0;
            sub_143bea520(((struct s_14007c4d0_32 *)(local_58)), &local_64);
            v4 = (uint8_t)sub_143bea330(((struct s_14034f550_32 *)(local_58)), a2, a3, 0);
            sub_140161950(((struct s_14007c4d0_32 *)(local_58)));
        }
    }
    v7 = (void *)sub_14161fd90();
    if (v7 == NULL) {
        if (v4 != 0) {
            return 1;
        }
        return 0;
    }
    v7 = (void *)sub_14161fd80(v7, local_60, 1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v7 == 0), 1)) {
        if (v4 != 0) {
            return 1;
        }
        return 0;
    }
    v7 = (void *)sub_1410fbf80(v2, 1);
    if (v7 == NULL) {
        if (v4 != 0) {
            return 1;
        }
        return 0;
    }
    if (v4 == 0) {
        if (a2 == NULL) {
            v8 = (uint64_t)local_58;
            a2 = NULL;
            v9 = 0;
        } else {
            v9 = (uint32_t)strlen(a2);
            v8 = (uint64_t)local_58;
        }
    } else {
        a2 = a3->f0x0_16 == 0 ? (void *)&g_14678d1bb : ((char *)((void *)a3)) + 2;
        v9 = (uint32_t)strlen(a2);
        v8 = (uint64_t)local_58;
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(v8)), a2, v9);
    a3->f0x2_8 = 0;
    a3->f0x0_16 = 0;
    v10 = strlen(v7);
    v11 = v10 < 511 ? v10 : 511;
    memcpy(((char *)((void *)a3)) + 2, v7, v11);
    *(uint8_t *)(((char *)((void *)a3)) + v11 + 2) = 0;
    a3->f0x0_16 = v11;
    v12 = ((char *)((void *)a3)) + 2 + v11;
    v13 = *(uint64_u *)local_58;
    v14 = *(int8_t *)&local_58[15] < 0 ? (uint64_t)local_58 : (v13 != 0 ? v13 : (uint64_t)&g_14678d1bb);
    v15 = strlen(((void *)(v14)));
    v16 = v11 ^ 0x1ff;
    v17 = v16 >= v15 ? v15 : v16;
    memcpy(v12, ((void *)(v14)), v17);
    v18 = a3->f0x0_16;
    *(uint8_t *)(((char *)((void *)a3)) + (v18 + v17) + 2) = 0;
    a3->f0x0_16 = (uint32_t)v17 + v18;
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_58,   &v7);
    return 1;
}

int32_t sub_1428464d0(struct s_1428464d0_0 *a1, void *a2, struct s_1428464d0_2 *a3, uint32_t a4)
{
    uint64_t rbp;
    struct s_1428464d0_32 *v1;
    struct s_1428464d0_33 *v2;
    uint64_t v3, v6, v13, v14, v17, v19, v21, v23, v25, v30, v31, v32, v34, v36, v37, v38, v39, v42, v43;
    struct s_1428464d0_34 *v4;
    uint32_t v5, v8, v9, v10, v11, v16, v24, v27, v28, v29;
    struct s_1428464d0_35 *v7;
    void *v12, *v33, *v35;
    struct s_1428464d0_36 *v15;
    struct s_1428464d0_37 *v18;
    struct s_1428464d0_38 *v20;
    struct s_1428464d0_39 *v22;
    struct s_1428464d0_40 *v26;
    uint16_t v40, v41;
    uint128_t local_58;
    uint32_t local_3c;

    local_58 = 0;
    sub_1427510e0(a1->f0x9c_32, &local_58);
    a3->f0x2_8 = 0;
    a3->f0x0_16 = 0;
    v1 = (struct s_1428464d0_32 *)sub_145324240(a1);
    v2 = (struct s_1428464d0_33 *)sub_144fa0d70(a1->f0x9c_32);
    if ((v1 == NULL || (int8_t)v1->f0x84_8 >= 0) && (v2 == NULL || (v2->f0x14_8 & 1) == 0)) {
        if (a1->f0x30_8 != 2) {
            v3 = __clobbered_r9;
        } else {
            v4 = (struct s_1428464d0_34 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xa4f6f7fe);
            if (v4 == NULL) {
                v3 = __clobbered_r9;
            } else {
                v5 = v4->f0x58_32;
                v6 = (uint64_t)v5 & 0x1ffff;
                if (v6 == 0x1ffff) {
                    v3 = __clobbered_r9;
                } else {
                    v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                    if (v7 == NULL) {
                        v3 = __clobbered_r9;
                    } else {
                        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                        v9 = (v8 >> 17) & 0x3ff;
                        if (v9 != v5 >> 22) {
                            v3 = v9;
                        } else {
                            v10 = v7->f0x30_32;
                            if ((v8 & v10) != v10) {
                                v3 = v9;
                            } else if ((uint32_t)v6 * v7->f0x8_32 + v7->f0x0_64 != (uint64_t)a1) {
                                v3 = v9;
                            } else {
                                v11 = (rbp & 0xffffffffffffff00) | 1;
                                v12 = (void *)sub_1410fbf80(0xc80338c7, 1);
                                if (v12 != NULL) {
                                    v13 = strlen(v12);
                                    v14 = a3->f0x0_16;
                                    goto L_b16;
                                }
                                v3 = __clobbered_r9;
                            }
                        }
                    }
                }
            }
        }
        if (a4 != 10) {
            if (a1->f0x30_8 == 3) {
                if (__builtin_expect(!!((uint8_t)sub_1436d4ba0(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), a1) != 0), 0)) {
                    v3 = __clobbered_r9;
                } else {
                    v15 = (struct s_1428464d0_36 *)sub_14074ba60(a1->f0x9c_32);
                    if (v15 == NULL) {
                        v3 = __clobbered_r9;
                    } else {
                        v16 = v15->f0x54_32;
                        if ((uint8_t)sub_1437eb2f0(v16) == 0) {
                            v3 = __clobbered_r9;
                        } else if ((uint8_t)sub_1437eb900(v16, 4) != 0) {
                            v3 = __clobbered_r9;
                        } else {
                            v17 = sub_14074bad0(v15, v16);
                            sub_143bea4e0(((struct s_14007c4d0_32 *)(&local_58)), (uint32_t)v17);
                            v3 = __clobbered_r9;
                        }
                    }
                }
            }
        } else {
            local_3c = 0xb937a2ef;
            sub_143bea520(((struct s_14007c4d0_32 *)(&local_58)), &local_3c);
            v3 = __clobbered_r9;
        }
        v18 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v18 == NULL) {
            v19 = 0;
            v11 = (uint32_t)sub_143bea330(((struct s_14034f550_32 *)(&local_58)), a2, a3, v19);
            sub_140161950(((struct s_14007c4d0_32 *)(&local_58)));
            return v11;
        }
        v20 = (struct s_1428464d0_38 *)sub_144da6540(v18->f0x9c_32);
        if (v20 == NULL) {
            v21 = 0;
            v11 = (uint32_t)sub_143bea330(((struct s_14034f550_32 *)(&local_58)), a2, a3, v21);
            sub_140161950(((struct s_14007c4d0_32 *)(&local_58)));
            return v11;
        }
        v22 = (struct s_1428464d0_39 *)v20->f0x10c8_64;
        if (v22 == NULL) {
            v23 = 0;
            v11 = (uint32_t)sub_143bea330(((struct s_14034f550_32 *)(&local_58)), a2, a3, v23);
            sub_140161950(((struct s_14007c4d0_32 *)(&local_58)));
            return v11;
        }
        v24 = v22->f0x14f0_32;
        v25 = (uint64_t)v24 & 0x1ffff;
        if (v25 != 0x1ffff) {
            v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
            if (v26 != NULL) {
                v27 = v26->f0x30_32;
                v28 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                v29 = (v28 >> 17) & 0x3ff;
                v30 = (((v24 >> 22) ^ v29) | ((v28 & v27) ^ v27)) == 0 ? v26->f0x8_32 * (uint32_t)v25 + v26->f0x0_64 : 0;
                v31 = v29;
                v32 = (v31 & 0xffffffffffffff00) | (uint8_t)(v30 == (uint64_t)a1);
                v11 = (uint32_t)sub_143bea330(((struct s_14034f550_32 *)(&local_58)), a2, a3, v32);
                sub_140161950(((struct s_14007c4d0_32 *)(&local_58)));
                return v11;
            }
            v33 = NULL;
        } else {
            v33 = NULL;
        }
        v34 = (v3 & 0xffffffffffffff00) | (uint8_t)(v33 == a1);
        v11 = (uint32_t)sub_143bea330(((struct s_14034f550_32 *)(&local_58)), a2, a3, v34);
        sub_140161950(((struct s_14007c4d0_32 *)(&local_58)));
        return v11;
    }
    v11 = (rbp & 0xffffffffffffff00) | 1;
    v35 = (void *)sub_1410fbf80(0x4093aab6, 1);
    v36 = a3->f0x0_16;
    if (__builtin_expect(!!(v35 == NULL), 0)) {
        v13 = strlen(a2);
        v12 = a2;
        v14 = (uint16_t)v36;
    } else {
        v37 = strlen(v35);
        v38 = 511 - v36;
        v39 = v38 >= v37 ? v37 : v38;
        memcpy(((char *)((void *)a3)) + 2 + v36, v35, v39);
        *(uint8_t *)(((char *)((void *)a3)) + (a3->f0x0_16 + v39) + 2) = 0;
        v40 = (uint16_t)v39 + a3->f0x0_16;
        a3->f0x0_16 = v40;
        v41 = v40;
        v13 = strlen(a2);
        v12 = a2;
        v14 = v41;
    }
L_b16:
    v42 = 511 - v14;
    v43 = v42 >= v13 ? v13 : v42;
    memcpy(((char *)((void *)a3)) + 2 + v14, v12, v43);
    *(uint8_t *)(((char *)((void *)a3)) + (a3->f0x0_16 + v43) + 2) = 0;
    a3->f0x0_16 = a3->f0x0_16 + (uint16_t)v43;
    sub_140161950(((struct s_14007c4d0_32 *)(&local_58)));
    return v11;
}

int8_t sub_1428467f0(uint32_t a1, struct s_14079e350_0 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_142846070(a1, a2) > 6;
    return v1;
}

int8_t sub_142846810(uint32_t a1, void *a2)
{
    bool v1;

    v1 = (uint32_t)sub_142846830(a1, a2) > 6;
    return v1;
}

int32_t sub_142846830(uint32_t a1, void *a2)
{
    struct s_142846830_32 *v1;
    uint32_t v2, v3, v4, v5, v6;

    v1 = (struct s_142846830_32 *)sub_142751110(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x20_32;
        if (v3 != 0) {
            v4 = 29;
            v5 = v3;
        } else {
            v6 = v1->f0x3c_32;
            if (v6 == 0) {
                return 0;
            }
            v4 = 31;
            v5 = v6;
        }
        *(uint32_u *)a2 = v5;
        v2 = v4;
    }
    return v2;
}

void sub_142846870(struct s_142846870_0 *a1, struct s_142846870_1 *a2, uint32_t a3, uint32_t a4)
{
    struct class_146194cc0 *v1;
    bool v2;
    struct class_146194cc0 *v3;
    struct class_146194cc0 *v4;
    struct class_146194cc0 *v5;
    uint16_t v6;
    struct s_1427ff7f0_0 *v7;
    uint32_t v8, v9, v11, v17, v24;
    uint64_t v10, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23;
    void *v25;
    uint32_t local_164;
    uint64_t local_160;
    uint32_t local_154;
    uint8_t local_150[16];
    uint8_t local_140[16];
    uint8_t local_130[16];
    uint8_t local_120[96];
    uint8_t local_b0[24];
    uint8_t local_98[24];
    uint8_t local_78[28];

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    if (*(uint8_t *)(v1->vt->vf9(v1)   + 892) != 1) {
        return;
    }
    v2 = a4 == 5;
    if (v2) {
        v3 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        if (*(uint8_t *)(v3->vt->vf9(v3)   + 893) != 1) {
            return;
        }
    } else if (a4 == 3) {
        v4 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        if (*(uint8_t *)(v4->vt->vf9(v4)   + 894) == 0) {
            return;
        }
    } else {
        if (a4 != 1) {
            return;
        }
        v5 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        if (*(uint8_t *)(v5->vt->vf9(v5)   + 895) == 0) {
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_141c475b0(a1, a3) == 0), 1)) {
        return;
    }
    v7 = (struct s_1427ff7f0_0 *)a1->f0xe8_64;
    v6 = a1->f0xf0_16;
    if ((uint8_t)sub_142846c50(v7, v6, a3) == 0) {
        return;
    }
    sub_1427ff7f0(v7, v6, &local_154, a3);
    v8 = local_154;
    if (v8 == 0) {
        v9 = a3;
    } else {
        if ((uint8_t)sub_1436006e0(a1, v8, a4, a1, a3) != 0) {
            return;
        }
        v9 = v8;
    }
    v10 = sub_144ef6280(a2->f0x9c_32);
    if ((v10 != 0 && ((*(uint8_t *)(v10 + 109) & 1) != 0 || (*(uint8_t *)(v10 + 249) & 1) != 0)) || *(uint8_t *)&g_146d318a4 != 1) {
        return;
    }
    v11 = v9;
    v12 = ((uint64_t)(sub_1427ff7a0(((void *)(a1->f0xd0_64)), a1->f0xd8_16, v9)));
    local_164 = 0xfdeccf42;
    if (v12 == 0) {
        v13 = 0;
    } else {
        v14 = sub_142846cb0(a1, *(uint32_u *)v12);
        v15 = sub_142846d60(a1, *(uint32_u *)v12);
        if ((int32_t)v15 >= (int32_t)v14) {
            v13 = ((uint64_t)(sub_14059ee90(0x7a80752, 0)));
            v11 = *(uint32_u *)v12;
            local_164 = 0x33104e7c;
        } else {
            sub_143d9a380(((struct s_140026270_2 *)(local_130)), (uint32_t)v14);
            sub_143d9a380(((struct s_140026270_2 *)(local_140)), (uint32_t)v15);
            sub_14059ed00(((struct s_140026270_2 *)(local_150)), *(uint32_u *)v12);
            v13 = ((uint64_t)(sub_14059ee90(0x98c6d21a, 3, local_150, local_140, local_130)));
        }
    }
    if (v2) {
        if (v12 != 0) {
            v16 = 0x110829b26a12fb4e;
            v17 = 0x59b2c700;
            v18 = 0xa11675ac55836506;
        } else {
            v19 = 0x10f73ab3;
            v16 = 0x110829b26a12fb4e;
            v17 = 0x59b2c700;
            v18 = 0xa11675ac55836506;
            v13 = ((uint64_t)(sub_14059ee90(v19, 0)));
        }
    } else if (a4 == 3) {
        if (v12 != 0) {
            v16 = 0xce7ea91843dcde03;
            v17 = 0x687f2b4d;
            v18 = 0x2359c948a3da41cf;
        } else {
            v20 = 0x75cdf7e2;
            v16 = 0xce7ea91843dcde03;
            v17 = 0x687f2b4d;
            v18 = 0x2359c948a3da41cf;
            v13 = ((uint64_t)(sub_14059ee90(v20, 0)));
        }
    } else {
        if (a4 != 1) {
            sub_142846e30(((struct s_141b56690_0 *)(a1->f0xb8_64)), a1->f0xc0_16, &local_160, v11);
            return;
        }
        if (v12 != 0) {
            v16 = 0xe03df9aa43e0b1ca;
            v17 = 0x64ef6849;
            v18 = 0xe974a0069e96dc05;
        } else {
            v21 = 0xd618b5e4;
            v16 = 0xe03df9aa43e0b1ca;
            v17 = 0x64ef6849;
            v18 = 0xe974a0069e96dc05;
            v13 = ((uint64_t)(sub_14059ee90(v21, 0)));
        }
    }
    sub_142846e30(((struct s_141b56690_0 *)(a1->f0xb8_64)), a1->f0xc0_16, &local_160, v11);
    v22 = local_160;
    v23 = v22 != 0 ? v22 : v16;
    ((struct class_1463a7c80 *)((struct class_1463a7c80 *)local_120))->ctor();
    v24 = local_164;
    *(uint32_u *)&local_120[76] = 0x40800000;
    *(uint32_u *)&local_120[52] = v24;
    *(uint32_u *)&local_98[8] = v11;
    sub_140c1b970(local_78, ((void *)(v13)));
    *(uint64_u *)&local_120[88] = v23;
    *(uint32_u *)&local_120[64] = v17;
    *(uint32_u *)&local_120[60] = 0xc39b8368;
    *(uint32_u *)&local_78[8] = 0x40f57733;
    *(uint64_u *)&local_78[12] = v18;
    *(uint32_u *)&local_78[20] = v9;
    *(uint32_u *)&local_78[24] = 0;
    sub_144ec8b40();
    sub_14225cfc0(((struct s_1416cbe00_34 *)(sub_1401268f0())), ((struct s_14225cfc0_1 *)(local_120)));
    sub_144fb0750(((void *)(*(uint64_u *)local_78)));
    sub_144fb0750(((void *)(*(uint64_u *)&local_98[16])));
    sub_144fefc30(local_98);
    sub_1419e9a40(((struct s_1404f4210_37 *)(local_b0)));
    *(ptr_u *)local_120 = (void *)&g_1466259a0;
    *(ptr_u *)&local_120[16] = (void *)&g_1466259f8;
    v25 = *(ptr_u *)&local_120[24];
    if (v25 != NULL) {
        VCALL(v25, 0)(v25, 1);
    }
    *(ptr_u *)local_120 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_120)));
    return;
}

int8_t sub_142846c50(struct s_142846c50_0 *a1, uint16_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2, v4;
    struct s_142846c50_0 *v3;
    void *v5;
    uint32_t v6;

    v1 = 1;
    if (a2 == 0) {
        return v1;
    }
    v2 = a2;
    v3 = a1;
    do {
        v4 = v2 >> 1;
        v5 = ((char *)((void *)v3)) + (v4 << 5);
        v6 = *(uint32_u *)v5;
        v2 = v6 >= a3 ? v4 : ~v4 + v2;
        v3 = (struct s_142846c50_0 *)(v6 < a3 ? (uint64_t)v5 + 32 : (uint64_t)v3);
    } while ((int64_t)v2 > 0);
    if ((uint64_t)v3 != (uint64_t)a1 + ((uint32_t)a2 << 5) && v3->f0x0_32 == a3) {
        v1 = v3->f0x14_8;
    }
    return v1;
}

int32_t sub_142846cb0(struct s_142846cb0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_142846cb0_32 *v2, *v4;
    uint64_t v3, v5, v9, v10;
    void *v6;
    uint32_t v7, v8;

    v1 = a1->f0xc0_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_142846cb0_32 *)a1->f0xb8_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 5);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_142846cb0_32 *)(v7 < a2 ? (uint64_t)v6 + 32 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 5) || v4->f0x0_32 != a2) {
        v8 = 0;
    } else if (v4->f0x18_16 == 0) {
        v8 = 0;
    } else {
        v9 = 0;
        v8 = 0;
        do {
            v10 = sub_142846e90(((struct s_1427ff7f0_0 *)(a1->f0xe8_64)), a1->f0xf0_16, *(uint32_u *)(v4->f0x10_64 + (v9 << 2)));
            v9 = v9 + 1;
            v8 = v8 + (uint8_t)v10;
        } while (v9 < v4->f0x18_16);
    }
    return v8;
}

int32_t sub_142846d60(struct s_142846d60_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_142846d60_32 *v2, *v4;
    uint64_t v3, v5, v8;
    void *v6;
    uint32_t v7, v9, v10;

    v1 = a1->f0xc0_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_142846d60_32 *)a1->f0xb8_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 5);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_142846d60_32 *)(v7 < a2 ? (uint64_t)v6 + 32 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 5) || v4->f0x0_32 != a2) {
        return 0;
    }
    if (v4->f0x18_16 == 0) {
        return 0;
    }
    v8 = 0;
    v9 = 0;
    do {
        v10 = *(uint32_u *)(v4->f0x10_64 + (v8 << 2));
        if ((uint8_t)sub_142846e90(((struct s_1427ff7f0_0 *)(a1->f0xe8_64)), a1->f0xf0_16, v10) != 0) {
            v9 = v9 + (uint8_t)sub_142846f70(((struct s_143600590_0 *)(a1)), v10);
        }
        v8 = v8 + 1;
    } while (v8 < v4->f0x18_16);
    return v9;
}

void sub_142846e30(struct s_142846e30_0 *a1, uint16_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v4;
    struct s_142846e30_0 *v3;
    void *v5;
    uint32_t v6;

    if (a2 == 0) {
        v1 = 0;
        *(uint64_u *)a3 = v1;
        return;
    }
    v2 = a2;
    v3 = a1;
    do {
        v4 = v2 >> 1;
        v5 = ((char *)((void *)v3)) + (v4 << 5);
        v6 = *(uint32_u *)v5;
        v2 = v6 >= a4 ? v4 : ~v4 + v2;
        v3 = (struct s_142846e30_0 *)(v6 < a4 ? (uint64_t)v5 + 32 : (uint64_t)v3);
    } while ((int64_t)v2 > 0);
    if ((uint64_t)v3 != (uint64_t)a1 + ((uint32_t)a2 << 5) && v3->f0x0_32 == a4) {
        v1 = v3->f0x8_64;
        *(uint64_u *)a3 = v1;
        return;
    }
    v1 = 0;
    *(uint64_u *)a3 = v1;
    return;
}

int32_t sub_142846e90(struct s_142846e90_0 *a1, uint16_t a2, uint32_t a3)
{
    uint64_t rsi;
    uint32_t v1, v6;
    uint64_t v2, v4, v9;
    struct s_142846e90_0 *v3;
    void *v5;
    int32_t v7;
    struct s_141a21120_0 *v8;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == 0) {
        return v1;
    }
    v2 = a2;
    v3 = a1;
    do {
        v4 = v2 >> 1;
        v5 = ((char *)((void *)v3)) + (v4 << 5);
        v6 = *(uint32_u *)v5;
        v2 = v6 >= a3 ? v4 : ~v4 + v2;
        v3 = (struct s_142846e90_0 *)(v6 < a3 ? (uint64_t)v5 + 32 : (uint64_t)v3);
    } while ((int64_t)v2 > 0);
    if ((uint64_t)v3 == (uint64_t)a1 + ((uint32_t)a2 << 5) || v3->f0x0_32 != a3) {
        return v1;
    }
    v7 = v3->f0x18_32;
    if (__builtin_expect(!!(v7 > 620478390), 0)) {
        if (__builtin_expect(!!(v7 == 1776335071), 0)) {
            v8 = (struct s_141a21120_0 *)sub_1403744e0(((void *)(*(uint64_u *)&g_1499aa6b8)));
            v9 = 0x69e0b8df;
        } else {
            if (v7 != 620478391) {
                return 0;
            }
            v8 = (struct s_141a21120_0 *)sub_1403744e0(((void *)(*(uint64_u *)&g_1499aa6b8)));
            v9 = 0x24fbbfb7;
        }
        if ((uint8_t)sub_141c09670(v8, v9) != 0) {
            return v1;
        }
    } else {
        if (v7 == 0) {
            return v1;
        }
        if (v7 == 609351462) {
            return sub_141c09670(((struct s_1409dd860_0 *)(sub_1403744e0(((void *)(*(uint64_u *)&g_1499aa6b8))))), 0x2451f726);
        }
    }
    return 0;
}

int8_t sub_142846f70(struct s_143600590_0 *a1, uint32_t a2)
{
    return sub_143600590(a1, a2);
}

void *sub_142846f80(struct s_142846f80_0 *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    struct s_142846f80_0 *v2;
    void *v4;
    uint32_t v5;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = a1;
    do {
        v3 = v1 >> 1;
        v4 = ((char *)((void *)v2)) + (v3 << 5);
        v5 = *(uint32_u *)v4;
        v1 = v5 >= a3 ? v3 : ~v3 + v1;
        v2 = (struct s_142846f80_0 *)(v5 < a3 ? (uint64_t)v4 + 32 : (uint64_t)v2);
    } while ((int64_t)v1 > 0);
    if ((uint64_t)v2 != (uint64_t)a1 + ((uint32_t)a2 << 5) && v2->f0x0_32 == a3) {
        return (void *)v2->f0x8_64;
    }
    return NULL;
}

uint64_t sub_142846fe0(uint32_t a1, uint32_t a2)
{
    uint8_t local_30[16];
    uint8_t local_20[32];

    *(uint64_u *)local_30 = 0;
    *(uint32_u *)&local_30[8] = a1;
    *(uint32_u *)&local_30[12] = a2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_142847030;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
}

void sub_142847030(struct s_142847030_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_b8[176];

    ((struct class_1462386b0 *)((struct class_1462386b0 *)local_b8))->ctor(a1->f0x8_32, a1->f0xc_32);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_b8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_b8))->dtor();
    return;
}

int32_t sub_142847080(void *a1, void *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    uint32_t local_20;
    uint32_t local_1c;

    if (a2 != NULL) {
        local_1c = 4;
        local_20 = 0;
        if ((uint8_t)sub_141238070(((uint64_t)(a2)), ((uint64_t)(&local_20)), ((uint64_t)(&local_1c)))   != 0) {
            v2 = local_20;
            v1 = local_1c;
            v3 = sub_141c47560(a1, v2, v1);
            if ((uint8_t)v3 != 0) {
                return (v3 & 0xffffffffffffff00) | 1;
            }
            v4 = sub_141c47620(a1, v2, v1);
            return v4;
        }
    }
    return 0;
}

int8_t sub_1428470f0(struct s_1428470f0_0 *a1)
{
    uint8_t v1, v2;
    struct s_1406b8d70_0 *v3;
    struct s_1428470f0_32 *v4;

    v1 = a1->f0x30_8;
    if (v1 != 3) {
        v2 = ((uint32_t)28 >> ((uint32_t)v1 & 0x1f)) & 1;
    } else {
        v3 = (struct s_1406b8d70_0 *)sub_144fab120(a1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_1428470f0_32 *)sub_1406b8d70(v3);
            v2 = v4->f0x44_8;
        }
    }
    return v2;
}

void sub_142847130(void *a1, struct s_142847130_1 *a2)
{
    uint32_t v1, v2;
    struct s_141248370_0 *v3;
    struct s_142810780_0 *v4;
    uint32_t local_28;
    uint32_t local_24;

    local_24 = 4;
    local_28 = 0;
    if ((uint8_t)sub_141238070(((uint64_t)(a2)), ((uint64_t)(&local_28)), ((uint64_t)(&local_24)))   == 0) {
        return;
    }
    v1 = local_24;
    v2 = local_28;
    if (__builtin_expect(!!((uint8_t)sub_14161fd80(a1, v2, v1) == 0), 1)) {
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_1428412b0(a2->f0x30_8 == 2 ? (uint32_t)0xa4f6f7fe : 0xbd00aea7, a2, v2, v1, 2);
            v4 = (struct s_142810780_0 *)sub_145cd07a0(v3);
            if (v4 != NULL) {
                sub_1428471e0(v4, a2); return;
            }
        }
    }
    return;
}

void sub_1428471e0(struct s_142810780_0 *a1, struct s_1428471e0_1 *a2)
{
    struct s_1439f05f0_0 *v1;
    uint64_t v2;

    sub_142810780(a1);
    if (a2 != NULL && a2->f0x30_8 == 3 && (a2->f0xb2_8 & 0x40) != 0) {
        v1 = (struct s_1439f05f0_0 *)sub_14068ab70(a2, 1);
        if (v1 != NULL) {
            v2 = sub_14280ee90();
            sub_1439f05f0(v1, (uint8_t)v2); return;
        }
    }
    return;
}
