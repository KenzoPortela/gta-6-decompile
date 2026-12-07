#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002c860.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_14006f610.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_140092790.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/physics/physics_1401684c0.h"
#include "americas/src/sub_story/game/peds/peds_14019ae30.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a55c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/stats/stats_14034cec0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/camera/camera_140445690.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/animation/animation_140524900.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140604ec0.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec6c0.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/network/network_1407dda30.h"
#include "americas/src/sub_story/game/task/ai_140874130.h"
#include "americas/src/sub_story/game/scene/scene_1408a6810.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_1409366b0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/stats/stats_140a28500.h"
#include "americas/src/sub_story/game/task/ai_140a5e540.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/stats/stats_140b48a70.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/physics/physics_140c00c80.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/control/control_140c3b8f0.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6f790.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89430.h"
#include "americas/src/sub_story/game/control/control_140d115b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e04ea0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/peds/peds_1410a4240.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bf100.h"
#include "americas/src/sub_story/game/animation/animation_141110fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141201b50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141201d10.h"
#include "americas/src/sub_story/game/peds/peds_14121bb50.h"
#include "americas/src/sub_story/game/physics/physics_14124c700.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/system/system_141425030.h"
#include "americas/src/sub_story/game/weapons/weapons_14150cd60.h"
#include "americas/src/sub_story/game/task/ai_14152d6b0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141602400.h"
#include "americas/src/sub_story/game/task/ai_14162c060.h"
#include "americas/src/sub_story/game/task/ai_1417446b0.h"
#include "americas/src/sub_story/game/script/script_1417921a0.h"
#include "americas/src/sub_story/game/scene/scene_1417921c0.h"
#include "americas/src/sub_story/game/audio/audio_1417a9810.h"
#include "americas/src/sub_story/game/audio/audio_1417acb90.h"
#include "americas/src/sub_story/game/renderer/renderer_14181afe0.h"
#include "americas/src/sub_story/game/stats/stats_1418af120.h"
#include "americas/src/sub_story/game/system/system_1418af1f0.h"
#include "americas/src/sub_story/game/stats/stats_1418af320.h"
#include "americas/src/sub_story/game/text/text_141960f00.h"
#include "americas/src/sub_story/game/camera/camera_1419b9e50.h"
#include "americas/src/sub_story/game/network/network_141a15c20.h"
#include "americas/src/sub_story/game/network/network_141a15d00.h"
#include "americas/src/sub_story/game/renderer/renderer_141a674b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aca680.h"
#include "americas/src/sub_story/game/frontend/frontend_141b21960.h"
#include "americas/src/sub_story/game/network/network_141b254c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/audio/audio_141b9f860.h"
#include "americas/src/sub_story/game/frontend/frontend_141bb4a40.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2360.h"
#include "americas/src/sub_story/game/peds/peds_141c397e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1ade0.h"
#include "americas/src/sub_story/game/scene/scene_141d2abe0.h"
#include "americas/src/sub_story/game/task/ai_141f65e50.h"
#include "americas/src/sub_story/game/network/network_141fbc210.h"
#include "americas/src/sub_story/game/audio/audio_141febf10.h"
#include "americas/src/sub_story/game/peds/peds_1420098c0.h"
#include "americas/src/sub_story/game/network/network_142098790.h"
#include "americas/src/sub_story/game/frontend/frontend_1421c3bb0.h"
#include "americas/src/sub_story/game/script/script_1421c6c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/camera/camera_142f81380.h"
#include "americas/src/sub_story/game/camera/camera_142f81520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143126ac0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/network/network_143dcc7c0.h"
#include "americas/src/sub_story/game/network/network_143dcc7e0.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/animation/animation_14434b400.h"
#include "americas/src/sub_story/game/peds/peds_14471ddb0.h"
#include "americas/src/sub_story/game/peds/peds_14471de50.h"
#include "americas/src/sub_story/game/peds/peds_14471de70.h"
#include "americas/src/sub_story/game/peds/peds_14471dfa0.h"
#include "americas/src/sub_story/game/peds/peds_14471e250.h"
#include "americas/src/sub_story/game/peds/peds_14471e2c0.h"
#include "americas/src/sub_story/game/peds/peds_14471e360.h"
#include "americas/src/sub_story/game/peds/peds_14471e3e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/audio/audio_144eb1010.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/network/network_144ecb1e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/physics/physics_144f836d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ee0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5f10.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/task/ai_1450de4f0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/network/network_14512af20.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/script/script_145171a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccaf0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/scene/scene_145214910.h"
#include "americas/src/sub_story/game/network/network_14522b4e0.h"
#include "americas/src/sub_story/game/network/network_14522d530.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/system/system_1454e8bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"
#include "americas/src/sub_story/game/renderer/renderer_1455293a0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"
#include "americas/src/sub_story/game/network/network_14553b9c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145548730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145548be0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1455eb450.h"
#include "americas/src/sub_story/game/vfx/vfx_1456d02e0.h"
#include "americas/src/sub_story/game/peds/peds_1457b7040.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_14585ee50.h"
#include "americas/src/sub_story/game/animation/animation_1458740b0.h"
#include "americas/src/sub_story/game/network/network_145894580.h"
#include "americas/src/sub_story/game/physics/physics_1458dce90.h"
#include "americas/src/sub_story/game/audio/audio_1458f2c30.h"
#include "americas/src/sub_story/game/task/ai_1458f2c50.h"
#include "americas/src/sub_story/game/task/ai_1458f2e00.h"
#include "americas/src/sub_story/game/audio/audio_1458f42f0.h"
#include "americas/src/sub_story/game/audio/audio_1458f4330.h"
#include "americas/src/sub_story/game/audio/audio_1458f46e0.h"
#include "americas/src/sub_story/game/audio/audio_1458f4c60.h"
#include "americas/src/sub_story/game/audio/audio_1458f4f30.h"
#include "americas/src/sub_story/game/audio/audio_1458f4f80.h"
#include "americas/src/sub_story/game/audio/audio_1458f4fe0.h"
#include "americas/src/sub_story/game/audio/audio_1458f6360.h"
#include "americas/src/sub_story/game/audio/audio_1458f6430.h"
#include "americas/src/sub_story/game/audio/audio_1458f6460.h"
#include "americas/src/sub_story/game/audio/audio_1458f6490.h"
#include "americas/src/sub_story/game/audio/audio_1458f64f0.h"

void sub_141c0a730(struct s_141c0a730_0 *a1)
{
    struct s_141c0a730_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_141c0a730_32 *)a1->f0xc8_64;
    if (v1 != NULL) {
        v2 = a1->f0xc4_8;
        if (__builtin_expect(!!((v2 & 4) != 0), 0)) {
            a1->f0xc4_8 = v2 & 0xfb;
            v3 = v1->f0xbc_32;
            if (v3 != -1) {
                sub_141c0a770(v3, a1->f0x10c_32); return;
            }
        }
    }
    return;
}

void sub_141c0a770(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1475289b0 + (uint64_t)a1 * 24;
    sub_1423d3ef0(*(uint32_u *)(v1 + 8), *(uint32_u *)v1, a2); return;
}

void sub_141c0a790(struct s_141c0a790_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x0_16;
    if (__builtin_expect(!!(v1 < 2048), 0)) {
        sub_140c3b8f0(v1);
    }
    a1->f0x0_16 = 0xffff;
    a1->f0x4_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    a1->f0x30_32 = 0xbf800000;
    return;
}

void sub_141c0a7e0(struct s_141c0a7e0_0 *a1)
{
    struct class_14633d7c0 *v1;
    void *v2, *v8, *v9, *v12;
    uint32_t v3, v4, v11;
    struct s_14585ee50_0 *v5;
    struct class_1463b6688 *v6;
    struct class_1461f5dd0 *v7;
    struct s_141c0a7e0_32 *v10;
    struct class_1463b6648 *v13;
    struct s_141c0a7e0_33 *v14;

    v1 = (struct class_14633d7c0 *)a1->f0x6d8_64;
    v2 = ((char *)((void *)a1)) + 1744;
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            v1->vt->vf1(v1);
            v4 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                v1->vt->vf2(v1);
            }
        }
    }
    *(uint128_t *)v2 = 0;
    v5 = (struct s_14585ee50_0 *)a1->f0x6e0_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_14585ee50(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 240);
        a1->f0x6e0_64 = 0;
    }
    v6 = (struct class_1463b6688 *)a1->f0x710_64;
    if (v6 != NULL) {
        v6->vt->vf0(v6, 1);
        a1->f0x710_64 = 0;
    }
    v7 = (struct class_1461f5dd0 *)a1->f0xa50_64;
    if (v7 != NULL) {
        v7->vt->vf0(v7, 1);
        a1->f0xa50_64 = 0;
    }
    v8 = (void *)a1->f0x3f0_64;
    if (v8 != NULL) {
        VCALL(v8, 0)(v8, 1);
        a1->f0x3f0_64 = 0;
    }
    v9 = (void *)a1->f0x418_64;
    if (v9 != NULL) {
        VCALL(v9, 0)(v9, 1);
        a1->f0x418_64 = 0;
    }
    v10 = (struct s_141c0a7e0_32 *)a1->f0x7b0_64;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        v11 = atomic_add32((uint64_t)&v10->f0x30_32, 0xffffffff);
        if (v11 == 1) {
            sub_144e3f350(((struct s_140034e90_1 *)(v10)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 64);
        }
        a1->f0x7b0_64 = 0;
    }
    v12 = (void *)a1->f0xad8_64;
    if (v12 != NULL) {
        VCALL(v12, 0)(v12, 1);
        a1->f0xad8_64 = 0;
    }
    v13 = (struct class_1463b6648 *)a1->f0xab0_64;
    if (v13 != NULL) {
        v13->vt->vf0_deleting_dtor(v13, 1);
        a1->f0xab0_64 = 0;
    }
    sub_141febf10(a1);
    v14 = (struct s_141c0a7e0_33 *)a1->f0x10_64;
    if (v14 != NULL && v14->f0x30_8 == 3) {
        sub_142f81380(v14->f0x9c_32, ((char *)((void *)a1)) + 264, 0xcdbf2eb3, 0x1a34c285);
    }
    sub_142f81520(((struct s_142f81520_0 *)(a1))); return;
}

int32_t class_14666dee0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        if (__builtin_expect(!!(a2 > 10), 1)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1458f2e00(this);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14471de50(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14471ddb0(this);
            return 0;
        case 2:
            if (a3 == 1) {
                sub_1458f2eb0(this);
                return 0;
            }
            break;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1458f30c0(this);
            return 0;
        case 4:
            if (a3 == 1) {
                sub_1458f2c50(this);
                return 0;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1458f2f50(this);
            return 0;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14471de70(this);
            return 0;
        case 6:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14471e360(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14471e2c0(this);
            return 0;
        case 7:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14471e250(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14471dfa0(this);
            return 0;
        case 8:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1458f2fc0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1458f2c30(this);
            return 0;
        case 9:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14471e3e0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1408d0550(((struct class_1463ca1c0 *)(this)));
            return 0;
        case 10:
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
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

uint64_t class_14662f9d0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_141c0ab40_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2d038)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2d030));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_14662a040 *)((struct class_14662a040 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2d038)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2d038)));
    return (uint64_t)v10;
}

struct class_14662a040 *class_14662a040::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662a040_vtbl *)((void *)&g_14662a040));
    this->f0x6e_8 = this->f0x6e_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 104)), 0);
    this->f0x70_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->f0xa0_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 164) = 0;
    this->f0xb4_64 = 0;
    this->f0xbc_32 = 0xe38fcf16;
    return this;
}

int32_t sub_141c0ac70(struct s_141c0ac70_0 *a1)
{
    uint64_t v1, v4, v5, v8;
    struct class_146396e20 *v2;
    uint32_t v3, v7, v10;
    struct class_146396ed0 *v6;
    struct class_146397030 *v9;

    v1 = sub_144fd5ee0(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    if (__builtin_expect(!!(a1->f0x510_64 == 0), 0)) {
        v2 = (struct class_146396e20 *)sub_144f97130(40);
        if (v2 != NULL) {
            ((struct class_146396e20 *)(v2))->ctor(a1);
        }
        a1->f0x510_64 = (uint64_t)v2;
        v3 = a1->f0xe4_32;
        a1->f0xe4_32 = v3 + 1;
        *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v3 << 3) + 232) = v2;
    }
    if (__builtin_expect(!!(a1->f0x518_64 == 0), 0)) {
        v4 = VCALL(a1, 1)(a1);
        v5 = sub_141c0adb0((uint32_t)v4);
        if ((uint32_t)v5 != -1) {
            v6 = (struct class_146396ed0 *)sub_144f97130(9040);
            if (v6 != NULL) {
                ((struct class_146396ed0 *)(v6))->ctor(a1, (uint32_t)v5);
            }
            a1->f0x518_64 = (uint64_t)v6;
            v7 = a1->f0xe4_32;
            a1->f0xe4_32 = v7 + 1;
            *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v7 << 3) + 232) = v6;
        }
    }
    v8 = VCALL(a1, 1)(a1);
    v1 = sub_141c0ada0((uint32_t)v8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (a1->f0x528_64 == 0) {
        v9 = (struct class_146397030 *)sub_144f97130(8720);
        if (v9 != NULL) {
            ((struct class_146397030 *)(v9))->ctor(a1);
        }
        a1->f0x528_64 = (uint64_t)v9;
        v10 = a1->f0xe4_32;
        a1->f0xe4_32 = v10 + 1;
        *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v10 << 3) + 232) = v9;
        v1 = v10;
    }
    return v1;
}

int8_t sub_141c0ada0(uint32_t a1)
{
    return a1 + 0x3ffffffe < 3;
}

int32_t sub_141c0adb0(uint32_t a1)
{
    struct s_141c0adb0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    if ((uint8_t)sub_144fd5f10(a1) == 0) {
        return 0xffffffff;
    }
    v1 = (struct s_141c0adb0_32 *)sub_140604ec0(((struct s_140604ec0_0 *)(*(uint64_u *)&g_14a922bd8)));
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = v1->f0x3c_32;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = (void *)v1->f0x40_64;
    v4 = (uint64_t)v2 << 3;
    while (*(uint32_u *)v3 != a1) {
        if (__builtin_expect(!!(v4 == 8), 1)) {
            return 0xffffffff;
        }
        v3 = ((char *)(v3)) + 8;
        v4 = v4 - 8;
    }
    return *(uint32_u *)(((char *)(v3)) + 4);
}

void *sub_141c0ae10(struct class_146397030 *a1)
{
    void *v1;
    uint8_t local_c48[64];
    uint8_t local_c08[3052];

    memset(local_c48, 0, 3120);
    ((struct class_1463973c0 *)((struct class_1463973c0 *)local_c48))->ctor();
    *(v256_u *)local_c08 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_c08[64] = 0;
    *(uint128_u *)&local_c08[76] = 0;
    *(v256_u *)&local_c08[96] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c08[128] = 0;
    *(uint64_u *)&local_c08[268] = 0;
    *(v256_u *)&local_c08[168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[196] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c08[412] = 0;
    *(v256_u *)&local_c08[312] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[280] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[340] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c08[556] = 0;
    *(v256_u *)&local_c08[484] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[456] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[424] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c08[700] = 0;
    *(v256_u *)&local_c08[628] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[600] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[568] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c08[844] = 0;
    *(v256_u *)&local_c08[772] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[712] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c08[988] = 0;
    *(v256_u *)&local_c08[916] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[888] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c08[1132] = 0;
    *(v256_u *)&local_c08[1060] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[1032] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[1000] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c08[1276] = 0;
    *(v256_u *)&local_c08[1204] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[1176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[1144] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c08[1420] = 0;
    *(v256_u *)&local_c08[1348] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[1320] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[1288] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c08[1564] = 0;
    *(v256_u *)&local_c08[1492] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[1464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[1432] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c08[1708] = 0;
    *(v256_u *)&local_c08[1636] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[1608] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[1576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c08[1852] = 0;
    *(v256_u *)&local_c08[1780] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[1752] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[1720] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c08[1996] = 0;
    *(v256_u *)&local_c08[1924] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[1896] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[1864] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c08[2140] = 0;
    *(v256_u *)&local_c08[2068] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[2040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[2008] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c08[2284] = 0;
    *(v256_u *)&local_c08[2212] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[2184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[2152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c08[2428] = 0;
    *(v256_u *)&local_c08[2356] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[2328] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[2296] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c08[2572] = 0;
    *(v256_u *)&local_c08[2500] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[2472] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[2440] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c08[2716] = 0;
    *(v256_u *)&local_c08[2644] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[2616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[2584] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c08[2860] = 0;
    *(v256_u *)&local_c08[2788] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[2760] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[2728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c08[3004] = 0;
    *(v256_u *)&local_c08[2932] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[2904] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c08[2872] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c08[3048] = 0;
    *(v256_u *)&local_c08[3016] = v256(0, 0, 0, 0);
    a1->f0x28_64 = *(uint64_u *)&local_c48[24];
    *(uint128_u *)(((char *)((void *)a1)) + 24) = *(uint128_u *)&local_c48[8];
    a1->f0x30_64 = *(uint64_u *)&local_c48[32];
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)&local_c48[48];
    v1 = (void *)memcpy(((char *)((void *)a1)) + 80, local_c08, 3052);
    a1->f0xc40_32 = 0;
    return v1;
}

int8_t sub_141c0b130(struct s_141c0b130_0 *a1, struct s_141c0b130_1 *a2, void *a3)
{
    uint64_t rax;
    struct s_141c0b130_32 *v1;
    struct s_141c0b130_33 *v2, *v11;
    uint8_t v3, v12, v15, v37, v47, v68, v87;
    uint32_t v4, v6, v7, v16, v18, v19, v20, v26, v30, v33, v36, v38, v39, v43, v44, v51, v53, v57, v60,
        v72, v74, v75, v76, v77, v80, v82, v84, v86;
    uint64_t v5, v40, v41, v42, v46, v50, v62, v83;
    uint128_t v8, v9, v10, v25, v32, v48, v56, v58, v64, v70, v71, v73;
    float v13, v14, v17, v45, v49, v59, v63, v65, v66, v67, v69, v88;
    void *v21, *v22, *v27, *v28, *v29, *v34, *v35, *v54, *v55, *v78, *v79;
    uint16_t v23, v31, v52;
    bool v24, v61, v85;
    int8_t v81;
    uint8_t local_151;
    uint8_t local_150[4];
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = ((struct s_141c0b130_32 *)(*(ptr_u *)a3));
    if (__builtin_expect(!!(v1->f0x1cc_8 == 1 && (v1->f0x15d_8 & 1) != 0), 0)) {
        return 1;
    }
    v2 = (struct s_141c0b130_33 *)a2->f0x98_64;
    v3 = a1->f0x24_8;
    v4 = a2->f0xc8_32;
    v5 = (uint64_t)a1 - *(uint64_u *)(v2->f0x10_64 + ((uint32_t)v3 << 4));
    v6 = (uint32_t)(v5 >> 2) * 0xba2e8ba3 + *(uint32_u *)(v2->f0x18_64 + ((uint64_t)v3 << 2));
    v7 = *(uint32_u *)(a2->f0xe0_64 + 24);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1454e8bd0)(((char *)((void *)v1)) + 446, (uint8_t)a1->f0x8_32, a1->f0x18_32, v5 >> 2)   == 0) {
        return 0;
    }
    sub_144e9fea0(a2, a1, ((struct s_14005d3e0_0 *)(&local_f8)));
    v8 = v_fsub32x4(local_f8, *(uint128_u *)(*(uint64_u *)a3 + 208));
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v1->f0x9d8_32 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v11 = (struct s_141c0b130_33 *)a2->f0x98_64;
    v12 = a1->f0x24_8;
    v13 = as_f32((uint32_t)sub_1450dead0(a2, (uint32_t)(((uint64_t)a1 - *(uint64_u *)(v11->f0x10_64 + ((uint32_t)v12 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v11->f0x18_64 + ((uint64_t)v12 << 2))));
    v14 = v1->f0x1ac_f32;
    v1->f0x9d4_f32 = v13 + v1->f0x9d4_f32;
    v15 = v1->f0x1ca_8;
    if (__builtin_expect(!!(!(0.0f >= v14) || (v15 & 1) != 0), 1)) {
        v16 = a1->f0x4_32;
        local_108 = v_shuffle32x4((uint128_t)v1->f0x190_64, (uint128_t)v1->f0x198_32, 0, 1, 4, 3);
        if (__builtin_expect(!!((uint8_t)sub_145548730(a2, v16, v14, ((0.0f >= v14) | v15) & 1, ((uint64_t)(&local_108))) == 0), 1)) {
            return 0;
        }
    }
    v17 = v1->f0x1b4_f32 - v13;
    if (__builtin_expect(!!(!(0.0f >= v17)), 0)) {
        v1->f0x1b4_f32 = v17;
        return 0;
    }
    v18 = a1->f0x4_32;
    v19 = v18 & 0xf;
    if (__builtin_expect(!!(v19 < 3), 0)) {
        v1->f0x1b4_f32 = v17;
        return 0;
    }
    v20 = v18 >> 4;
    v21 = *(ptr_u *)(a2->f0x80_64 + 16);
    v22 = *(ptr_u *)(((char *)(v21)) + ((v18 >> 13) & 0x7f0));
    local_130 = (uint64_t)v21;
    v23 = *(uint16_u *)(((char *)(v22)) + ((uint64_t)(v20 & 0x1fff) << 1));
    v24 = ((uint8_t)a2->f0x10_32 & 1) == 0;
    if (__builtin_expect(!!(v24), 0)) {
        v25 = *(uint128_t *)(a2->f0x78_64 + ((uint32_t)v23 << 4));
    } else {
        v26 = (((uint32_t)v23 >> 1) * 0xc00d) >> 26;
        v27 = *(ptr_u *)(*(uint64_u *)(a2->f0x70_64 + 16) + (v26 << 4));
        if (v27 == NULL) {
            v25 = *(uint128_t *)(a2->f0x78_64 + ((uint32_t)v23 << 4));
        } else {
            v28 = ((char *)(v27)) + (uint64_t)(v23 + v26 * 0xfffff556) * 6;
            v25 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v28, *(uint16_u *)(((char *)(v28)) + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)(((char *)((void *)a2)) + 96)), *(uint128_u *)a2->f0xe0_64);
        }
    }
    v29 = (void *)local_130;
    local_148 = v7;
    v30 = (v20 & 0xfffff) + 1;
    v31 = *(uint16_u *)(*(uint64_u *)(((char *)(v29)) + (v30 >> 13 << 4)) + ((uint64_t)(v30 & 0x1fff) << 1));
    if (__builtin_expect(!!(v24), 1)) {
        v32 = *(uint128_t *)(a2->f0x78_64 + ((uint32_t)v31 << 4));
    } else {
        v33 = (((uint32_t)v31 >> 1) * 0xc00d) >> 26;
        v34 = *(ptr_u *)(*(uint64_u *)(a2->f0x70_64 + 16) + (v33 << 4));
        if (v34 == NULL) {
            v32 = *(uint128_t *)(a2->f0x78_64 + ((uint32_t)v31 << 4));
        } else {
            v35 = ((char *)(v34)) + (uint64_t)(v31 + v33 * 0xfffff556) * 6;
            v32 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v35, *(uint16_u *)(((char *)(v35)) + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)(((char *)((void *)a2)) + 96)), *(uint128_u *)a2->f0xe0_64);
        }
    }
    local_144 = v4;
    local_138 = -v19;
    local_128 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    local_140 = as_u32(v13 * 3.051851e-5f);
    v36 = 0;
    v37 = v4;
    v38 = 0x7fffffff;
    v39 = v19;
    while (0.0f >= v17) {
        v40 = *(uint64_u *)&g_146df5b88;
        local_14c = v36;
        v41 = local_138;
        v42 = (uint64_t)(uint32_t)v40 * 0x5cdcfaa7 + (v40 >> 32);
        *(uint64_u *)&g_146df5b88 = v42;
        v43 = a2->f0x10_32;
        v44 = a1->f0x4_32;
        v45 = (float)(int32_t)((uint32_t)v42 & 0x7fff) * as_f32(local_140);
        local_13c = v43;
        v46 = 3;
        v47 = v43;
        v48 = v32;
        v49 = 0.0f;
        v50 = 0;
        v37 = 1;
        for (;;) {
            v51 = v46 + ((v44 >> 4) & 0xfffff) - 1;
            v52 = *(uint16_u *)(*(uint64_u *)(local_130 + (v51 >> 13 << 4)) + ((uint64_t)(v51 & 0x1fff) << 1));
            if (__builtin_expect(!!((v47 & 1) == 0), 0)) {
                v32 = *(uint128_t *)(a2->f0x78_64 + ((uint32_t)v52 << 4));
            } else {
                v53 = (((uint32_t)v52 >> 1) * 0xc00d) >> 26;
                v54 = *(ptr_u *)(*(uint64_u *)(a2->f0x70_64 + 16) + (v53 << 4));
                if (__builtin_expect(!!(v54 == NULL), 0)) {
                    v32 = *(uint128_t *)(a2->f0x78_64 + ((uint32_t)v52 << 4));
                } else {
                    v55 = ((char *)(v54)) + (uint64_t)(v52 + v53 * 0xfffff556) * 6;
                    v32 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v55, *(uint16_u *)(((char *)(v55)) + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)(((char *)((void *)a2)) + 96)), *(uint128_u *)a2->f0xe0_64);
                }
            }
            v56 = v_fsub32x4(v32, v25);
            v57 = v41 + v46;
            v58 = v_fmul32x4(v_shuffle32x4(v56, v56, 1, 0, 6, 7), v_fsub32x4(v48, v25));
            v59 = f32_fma(as_f32(v38 & (uint32_t)v_fsub32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))), 0.5f, v49);
            v49 = v59;
            if (!(v59 > v45) && v57 != 0) {
                v60 = v44;
                goto continue_b25;
            }
            v61 = v57 == 0;
            v62 = (uint64_t)(uint32_t)v42 * 0x5cdcfaa7 + (v42 >> 32);
            v42 = (uint64_t)(uint32_t)v62 * 0x5cdcfaa7 + (v62 >> 32);
            *(uint64_u *)&g_146df5b88 = v42;
            v63 = (float)(int32_t)((uint32_t)v62 & 0x7fff) * 3.051851e-5f;
            v64 = insert128(v25, as_u32(v63), 0, 32);
            v65 = (float)(int32_t)((uint32_t)v42 & 0x7fff) * 3.051851e-5f;
            v66 = v65 + v63;
            if (__builtin_expect(!!(v66 > 1.0f), 0)) {
                v65 = 1.0f - v65;
            }
            v67 = v1->f0x1b0_f32;
            v68 = v1->f0x1ce_8;
            local_151 = v37;
            *(uint32_u *)local_150 = (v50 & 0xffffffffffffff00) | ((uint8_t)v50 | v61);
            v69 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v66), 0, 32), insert128(0x3f800000, as_u32(1.0f - v63), 0, 32), v64));
            v70 = (uint128_t)as_u32(1.0f - (v65 + v69));
            v71 = v_fmuladd32x4(v25, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4((uint128_t)as_u32(v65), (uint128_t)as_u32(v65), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v69), (uint128_t)as_u32(v69), 0, 0, 0, 0), v48)));
            if (__builtin_expect(!!(v68 != 0 || v67 >= 0.0f), 0)) {
                v72 = a1->f0x4_32;
                local_118 = v71;
                v39 = v39;
                v73 = ((float (*)(FD_ANYARGS))sub_145548be0)(a2, v72, &local_118, 255);
                if (v67 > as_f32((uint32_t)v73)) {
                    v41 = local_138;
                    v37 = v39;
                    v60 = v72;
                    v38 = local_128;
                    v50 = *(uint32_u *)local_150;
                    goto continue_b25;
                }
            } else {
                v73 = 0;
            }
            v74 = v1->f0x9d0_32;
            v75 = local_144;
            v76 = local_148;
            v77 = local_14c;
            v1->f0x9d0_32 = v74 + 1;
            rax = v74 & 0x3f;
            v78 = ((char *)((void *)v1)) + rax * 12;
            *(uint64_u *)(((char *)(v78)) + 464) = v71;
            *(uint32_u *)(((char *)(v78)) + 472) = (uint32_t)(v71 >> 64);
            *(uint32_u *)(((char *)(v78)) + 1232) = v75;
            *(uint32_u *)(((char *)(v78)) + 1236) = v6;
            *(uint32_u *)(((char *)(v78)) + 1240) = v76;
            v79 = ((char *)((void *)v1)) + (rax << 2);
            *(uint32_u *)(((char *)(v79)) + 2000) = v73;
            if (v77 != 0) {
                v36 = v77;
                v37 = v75;
            } else {
                v80 = a1->f0x18_32;
                v81 = a1->f0x8_8;
                v82 = v80 & 0xe0000;
                v83 = !((v80 >> 9) & 1) + ((uint64_t)((v80 >> 30) & 1) << 2);
                v84 = v83 + 1;
                v85 = v81 > -1;
                v86 = v85 ? v84 : (v82 > 0x5ffff ? v84 : (uint32_t)(v83 + 9));
                v36 = ((v80 >> 5) & 0x20) | (v85 ? v86 : (v82 < 0x60000 ? v86 : v86 + 16));
                v37 = v81;
            }
            *(uint32_u *)(((char *)(v79)) + 2256) = v36;
            if (__builtin_expect(!!(v74 == 63), 0)) {
                if (v1->f0x1cb_8 == 0) {
                    v38 = local_128;
                    break;
                }
                return 1;
            }
            v38 = local_128;
            break;
        continue_b25:
            v87 = (uint32_t)v46 < v39;
            v37 = v87;
            if ((uint32_t)(v41 + v46 + 1) == 1) {
                v36 = local_14c;
                local_151 = v87;
                *(uint32_u *)local_150 = v50;
                break;
            }
            v44 = v60;
            v46 = (uint32_t)v46 + 1;
            v47 = local_13c;
            v48 = v32;
        }
        if ((local_151 & 1) != 0) {
            v88 = as_f32(v1->f0x1a4_32);
        } else {
            v88 = 0.0f;
        }
        v17 = v88 + v17;
        if ((*(uint8_t *)local_150 & 1) != 0) break;
    }
    v1->f0x1b4_f32 = v17;
    return 0;
}

struct s_141c0b970_0 *sub_141c0b970(struct s_141c0b970_0 *a1, struct s_141c0b970_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v8, v9;
    void *v7;

    if ((void *)a1 == a2) {
        return a1;
    }
    v2 = a2->f0x8_16;
    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == v2 || a1->f0xa_16 == 0), 0)) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x0_64;
        if (__builtin_expect(!!(v5 == 0), 1)) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x8_16;
            v4 = a2->f0x8_16;
        }
    }
    if (v3 != v4) {
        a1->f0x8_16 = v4;
        a1->f0xa_16 = v4;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            a1->f0x0_64 = 0;
            return a1;
        }
        v6 = ((uint64_t)(sub_141c0ba10(v4)));
        a1->f0x0_64 = v6;
        v4 = a1->f0x8_16;
    } else {
        v6 = a1->f0x0_64;
    }
    if (v4 != 0) {
        v7 = (void *)a2->f0x0_64;
        v8 = (uint32_t)v4 << 3;
        v9 = 0;
        do {
            *(uint64_u *)(v6 + v9) = *(uint64_u *)(((char *)(v7)) + v9);
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    return a1;
}

void *sub_141c0ba10(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = (uint64_t)a1 << 3;
        v2 = (void *)sub_144d9c140(4, v1);
        v3 = 0;
        for (;;) {
            v4 = ((char *)(v2)) + v3;
            if (v4 != NULL) {
                sub_14124c700(v4);
            }
            v3 = v3 + 8;
            if (v1 == v3) {
                return v2;
            }
        }
    }
    return NULL;
}

struct s_141c0ba60_0 *sub_141c0ba60(struct s_141c0ba60_0 *a1, struct s_141c0ba60_1 *a2)
{
    int16_t v1, v2, v3, v4;
    uint64_t v5, v6, v7, v8, v11, v12;
    void *v9, *v10, *v13, *v14;

    if ((void *)a1 == a2) {
        return a1;
    }
    v2 = a2->f0x8_16;
    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == v2 || a1->f0xa_16 == 0), 1)) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x0_64;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x8_16;
            v4 = a2->f0x8_16;
        }
    }
    if (v3 != v4) {
        a1->f0x8_16 = v4;
        a1->f0xa_16 = v4;
        if (v4 == 0) {
            a1->f0x0_64 = 0;
            return a1;
        }
        v6 = (uint64_t)((uint32_t)v4 << 2) * 3;
        v7 = sub_144d9c140(4, v6);
        v8 = 0;
        do {
            v9 = (void *)(v7 + v8);
            if (v9 != NULL) {
                *(uint64_u *)v9 = 0;
            }
            v8 = v8 + 12;
        } while (v6 != v8);
        a1->f0x0_64 = v7;
        v4 = a1->f0x8_16;
    } else {
        v7 = a1->f0x0_64;
    }
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v10 = (void *)a2->f0x0_64;
        v11 = (uint64_t)((uint32_t)v4 << 2) * 3;
        v12 = 0;
        do {
            v13 = ((char *)(v10)) + v12;
            v14 = (void *)(v7 + v12);
            *(uint32_u *)(((char *)(v14)) + 8) = *(uint32_u *)(((char *)(v13)) + 8);
            *(uint64_u *)v14 = *(uint64_u *)v13;
            v12 = v12 + 12;
        } while (v11 != v12);
    }
    return a1;
}

void sub_141c0bb70(struct s_141c0bb70_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1458f49c0_0 *v1, *v3, *v5, *v6, *v12;
    uint64_t v2, v4, v7, v8, v10, v13;
    struct s_141c0bb70_32 *v9;
    uint16_t v11;

    v1 = (struct s_1458f49c0_0 *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 216;
    v3 = (struct s_1458f49c0_0 *)sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v3;
        v6 = v1;
        v7 = v4 * 216;
        do {
            if (v5 != NULL) {
                sub_1458f4c60(v5, v6);
            }
            v5 = ((struct s_1458f49c0_0 *)(((char *)((void *)v5)) + 216));
            v6 = ((struct s_1458f49c0_0 *)(((char *)((void *)v6)) + 216));
            v7 = v7 - 216;
        } while (v7 != 0);
    }
    if (a3 != a2) {
        v8 = v4 * 216;
        v9 = ((struct s_141c0bb70_32 *)(((char *)((void *)v3)) + v8));
        v10 = v2 - v8;
        do {
            if (v9 != NULL) {
                v9->f0x0_32 = 0;
                v9->f0x8_64 = 0;
                v9->f0x10_32 = 0;
                v9->f0x18_64 = 0;
                v9->f0x20_32 = 0;
                v9->f0x28_64 = 0;
                v9->f0x30_32 = 0;
                v9->f0x38_64 = 0;
                v9->f0x40_32 = 0;
                v9->f0x48_64 = 0;
                v9->f0x50_32 = 0;
                v9->f0x58_64 = 0;
                v9->f0x60_32 = 0;
                v9->f0x68_64 = 0;
                v9->f0x70_32 = 0;
                v9->f0x78_64 = 0;
                v9->f0x80_32 = 0;
                v9->f0x88_64 = 0;
                v9->f0x90_32 = 0;
                v9->f0x98_64 = 0;
                v9->f0xa0_32 = 0;
                v9->f0xa8_64 = 0;
                v9->f0xb0_32 = 0;
                v9->f0xb8_64 = 0;
                v9->f0xc0_32 = 0;
                v9->f0xc8_64 = 0;
                v9->f0xd0_32 = 0;
            }
            v9 = ((struct s_141c0bb70_32 *)(((char *)((void *)v9)) + 216));
            v10 = v10 - 216;
        } while (v10 != 0);
    }
    v11 = a1->f0xa_16;
    if (v11 != 0) {
        v12 = v1;
        v13 = (uint64_t)v11 * 216;
        do {
            sub_1458f49c0(v12);
            v12 = ((struct s_1458f49c0_0 *)(((char *)((void *)v12)) + 216));
            v13 = v13 - 216;
        } while (v13 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_64 = (uint64_t)v3;
    a1->f0xa_16 = a2;
    return;
}

int8_t sub_141c0bd00(void)
{
    struct s_141c0bd00_32 *v1;
    uint64_t v2, v3, v7, v10, v14, v15, v17;
    uint32_t v4, v5, v12;
    void *v6, *v11, *v13, *v16;
    struct class_14618dfd0 *v8;
    uint32_t v9;
    uint128_t v18, v19;
    v256_t v20;

    *(uint64_u *)&g_14aa28300 = 0;
    v1 = (struct s_141c0bd00_32 *)sub_144ddb100(7);
    v2 = sub_145171ae0(((void *)(v1->f0x58_64)), v1->f0x60_16);
    v3 = *(uint8_t *)&g_14764b488;
    *(uint32_u *)&g_14aa282ec = v2;
    v4 = (uint32_t)f32_to_i64_trunc(*(float_u *)(g_14764b47c + (v3 << 2))) + (uint32_t)v2;
    *(uint32_u *)&g_14aa282e8 = v4;
    if (v4 == 0) {
        return v4 != 0;
    }
    if (*(uint32_u *)&g_14aa282f4 >= (uint32_t)v2 || *(uint32_u *)&g_14aa282f0 >= (uint32_t)v2) {
        v5 = v4;
    } else {
        sub_1458f4fe0((uint32_t)v2);
        v5 = *(uint32_u *)&g_14aa282e8;
    }
    *(uint32_u *)&g_14aa282f4 = v2;
    v6 = (void *)sub_1458f4f80((uint64_t)v5 * 328, 128);
    v7 = *(uint32_u *)&g_14aa282e8;
    *(ptr_u *)&g_14764b490 = v6;
    memset(v6, 0, v7 * 328);
    v8 = (struct class_14618dfd0 *)sub_144f97130(80);
    sub_141bf2360();
    v9 = *(uint32_u *)&g_14aa282e8;
    v10 = *(uint64_u *)&g_14764b490;
    *(ptr_u *)&g_149f148e0 = v8;
    v8->f0x8_64 = (uint64_t)&g_146d7a568;
    *(uint128_u *)(((char *)((void *)v8)) + 16) = 0;
    v8->f0x20_64 = 0;
    v8->f0x28_64 = 328;
    v8->f0x30_64 = 0;
    v8->f0x38_8 = 0;
    v11 = ((char *)((void *)v8)) + 64;
    v8->vt = ((struct class_14618dfd0_vtbl *)((void *)&g_14618dfd0));
    *(uint128_u *)v11 = 0;
    sub_1458f4f30(v8, v10, (int64_t)v9 * 328);
    sub_145520620(((struct s_140003fc0_36 *)(v11)), (uint32_t)v9);
    *(uint64_u *)&g_149f148e8 = sub_1458f4f80((uint64_t)*(uint32_u *)&g_14aa282e8 * 112, 128);
    v12 = *(uint32_u *)&g_14aa282ec;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_14aa282f8;
        v14 = (uint64_t)v12 << 4;
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            *(uint32_u *)(((char *)(v16)) + 8) = 0;
            *(uint64_u *)v16 = 0;
            v15 = v15 + 16;
        } while (v14 != v15);
    }
    sub_1417acc70(0x44e21c90, 0);
    sub_141c0bec0();
    v17 = ((uint64_t (*)(FD_ANYARGS))sub_1417a9810)(16, 16,   &v18,   &v19);
    v20 = concat256_128(v18, v19);
    *(uint64_u *)&g_14764b498 = v17;
    *(v256_u *)v17 = v_eq32x8(v20, v20);
    return v4 != 0;
}

void sub_141c0bec0(void)
{
    uint32_t v1, v4, v5, v6, v9, v11, v14;
    void *v2, *v3, *v10, *v12, *v13, *v16;
    uint64_t v7, v15;
    uint8_t v8;

    v1 = *(uint32_u *)&g_14aa282ec;
    v2 = *(ptr_u *)&g_14aa282f8;
    v3 = ((char *)(v2)) + 8;
    v4 = v1;
    do {
        v5 = v4 * 10 / 13;
        v6 = (uint32_t)((uint64_t)(v4 << 1) * 5 - 117) < 26 ? 11 : (v5 < 2 ? 1 : v5);
        v7 = v1 - v6;
        if (v1 == v6) {
            v8 = 0;
            goto continue_b7;
        }
        v9 = v6;
        v10 = v3;
        v8 = 0;
        do {
            v11 = *(uint32_u *)v10;
            v12 = ((char *)(v2)) + ((uint64_t)v9 << 4);
            v13 = ((char *)(v12)) + 8;
            v14 = *(uint32_u *)v13;
            if (v11 > v14) {
                v15 = *(uint64_u *)v12;
                *(uint32_u *)v13 = v11;
                v16 = ((char *)(v10)) - 8;
                *(uint64_u *)v12 = *(uint64_u *)v16;
                *(uint32_u *)v10 = v14;
                *(uint64_u *)v16 = v15;
                v8 = 1;
            }
            v9 = v9 + 1;
            v10 = ((char *)(v10)) + 16;
            v7 = v7 - 1;
        } while (v7 != 0);
    continue_b7:
        v4 = v6;
    } while ((((v4 != 1) | v8) & 1) != 0);
    return;
}

void *sub_141c0bf90(void *a1, int32_t a2, void *a3)
{
    void *v1;

    if (a2 > -311924) {
        if (a2 > 859184676) {
            if (__builtin_expect(!!(a2 > 1393252517), 0)) {
                if (__builtin_expect(!!(a2 != 1393252518), 0)) {
                    if (a2 != 1963834363) {
                        if (a2 != 2112339523) {
                            return sub_14240a0d0(a1, (uint32_t)a2, a3);
                        }
                        *(uint32_u *)a3 = 13;
                        v1 = ((char *)(a1)) + 12;
                    } else {
                        *(uint32_u *)a3 = 13;
                        v1 = ((char *)(a1)) + 36;
                    }
                } else {
                    *(uint32_u *)a3 = 13;
                    v1 = ((char *)(a1)) + 52;
                }
            } else if (a2 > 1192878550) {
                if (a2 != 1192878551) {
                    if (a2 != 1382624207) {
                        return sub_14240a0d0(a1, (uint32_t)a2, a3);
                    }
                    *(uint32_u *)a3 = 12;
                    v1 = ((char *)(a1)) + 140;
                } else {
                    *(uint32_u *)a3 = 13;
                    v1 = ((char *)(a1)) + 20;
                }
            } else if (a2 != 859184677) {
                if (a2 != 1184550332) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 13;
                v1 = ((char *)(a1)) + 132;
            } else {
                *(uint32_u *)a3 = 13;
                v1 = ((char *)(a1)) + 84;
            }
        } else if (a2 != 369667127) {
            if (!(a2 != -311923)) {
                *(uint32_u *)a3 = 13;
                v1 = ((char *)(a1)) + 152;
            } else {
                if (__builtin_expect(!!(a2 != 303459437), 0)) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 13;
                v1 = ((char *)(a1)) + 100;
            }
        } else {
            *(uint32_u *)a3 = 13;
            v1 = ((char *)(a1)) + 60;
        }
    } else if (a2 > -396120029) {
        if (a2 != -385065607) {
            if (a2 != -140704050) {
                if (__builtin_expect(!!(a2 != -396120028), 0)) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 13;
                v1 = ((char *)(a1)) + 160;
            } else {
                *(uint32_u *)a3 = 13;
                v1 = ((char *)(a1)) + 68;
            }
        } else {
            *(uint32_u *)a3 = 13;
            v1 = ((char *)(a1)) + 76;
        }
    } else if (a2 > -1498371465) {
        if (a2 > -753346271) {
            if (__builtin_expect(!!(a2 != -753346270), 0)) {
                if (a2 != -642623214) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 13;
                v1 = ((char *)(a1)) + 28;
            } else {
                *(uint32_u *)a3 = 13;
                v1 = ((char *)(a1)) + 108;
            }
        } else if (a2 != -1498371464) {
            if (a2 != -859801451) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = ((char *)(a1)) + 92;
        } else {
            *(uint32_u *)a3 = 13;
            v1 = ((char *)(a1)) + 116;
        }
    } else if (a2 != -1643546641) {
        if (!(a2 != -2130924598)) {
            *(uint32_u *)a3 = 13;
            v1 = ((char *)(a1)) + 144;
        } else {
            if (a2 != -2031455177) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = ((char *)(a1)) + 124;
        }
    } else {
        *(uint32_u *)a3 = 13;
        v1 = ((char *)(a1)) + 44;
    }
    return v1;
}

uint64_t sub_141c0c1f0(void *a1)
{
    *(uint64_u *)a1 = 0x8541e929aecfe23;
    return 0x8541e929aecfe23;
}

int32_t sub_141c0c200(struct s_141c0c200_0 *a1, uint8_t a2)
{
    uint64_t rdi;
    uint32_t v1, v5;
    void *v2;
    struct s_141c0c200_33 *v3;
    uint64_t v4, v6, v7, v8;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a1->f0x9c_32;
    v2 = (void *)sub_144f12500(v1);
    if (v2 != NULL) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((int8_t)sub_145214910(v2, (uint8_t)(a2 != 0 ? (uint32_t)7 : 13), 1) > 1), 0)) {
            return rdi;
        }
    }
    v3 = (struct s_141c0c200_33 *)sub_144f3e9a0(v1, 0, 0xffffffff);
    if (v3 != NULL && (v3->f0xd0_32 & 0x1fc0000) != 0x80000) {
        v4 = sub_14114fdc0(v3);
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if (a2 == 0) {
            if ((uint8_t)v4 != 0) {
                return rdi;
            }
            if (v3->f0x568_32 == 1) {
                return rdi;
            }
        } else {
            if ((uint8_t)v4 != 0) {
                return rdi;
            }
            if (v3->f0x568_32 == 2) {
                return rdi;
            }
        }
    }
    v5 = a2 != 0 ? (uint32_t)0xc9843c43 : 0xe4b1cf68;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v7 = *(uint64_u *)v6;
    if (v7 == 0) {
        local_2c = 0;
    }
    local_30 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v6;
    }
    if (v7 == 0) {
        local_30 = 0;
    }
    v8 = sub_141c0c3a0(a1, v5, 1, ((uint64_t)(&local_2c)), 0, 0, ((uint64_t)(&local_30)));
    rdi = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1);
    return rdi;
}

int8_t sub_141c0c3a0(struct s_144f662d0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v3, *v24, *v30, *v37;
    struct s_144f662d0_0 *v2;
    uint32_t v4, v6, v7, v8, v10, v12, v13, v15, v17, v19, v20, v21, v23, v27, v28, v31, v32, v35, v36,
        v38, v39, v40, v41, v42, v43, v45, v46, v47, v49, v50, v53, v54;
    uint64_t v5, v22, v26, v34, v44, v48, v51, v52;
    struct s_141c0c3a0_40 *v9;
    uint8_t v11, v14;
    struct s_141c0c3a0_42 *v16;
    struct s_141c0c3a0_43 *v18;
    struct s_141c0c3a0_35 *v25;
    struct s_141c0c3a0_36 *v29;
    struct s_141c0c3a0_37 *v33;
    uint8_t local_128[80];
    uint8_t local_d8[44];
    uint8_t local_a8[44];
    uint32_t local_70;

    *(uint64_u *)&local_128[40] = a4;
    *(uint32_u *)&local_128[52] = a2;
    *(ptr_u *)&local_128[72] = a1;
    if (__builtin_expect(!!((uint8_t)sub_144f662d0(a1) != 0), 0)) {
        v1 = *(ptr_u *)&local_128[40];
        *(uint8_t *)v1 = *(uint8_t *)v1 | 8;
        return 0;
    }
    v2 = (struct s_144f662d0_0 *)a5;
    if (v2 != NULL) {
        if ((uint8_t)sub_144f662d0(v2) != 0) {
            v1 = *(ptr_u *)&local_128[40];
            *(uint8_t *)v1 = *(uint8_t *)v1 | 8;
            return 0;
        }
    }
    v3 = (void *)a7;
    v4 = a6;
    sub_144f3ef00(((struct s_142e7a2e0_3 *)(&local_70)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_128[72])));
    sub_14156cc90(((struct s_1437e7dc0_0 *)(&local_70)), ((uint64_t)(local_d8)), *(uint32_u *)&local_128[52], v4);
    *(ptr_u *)&local_d8[32] = v2;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = *(uint64_u *)&local_d8[16];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v6 = *(uint32_u *)&local_d8[24];
        } else {
            sub_1455db994();
            v7 = *(uint32_u *)&local_d8[24];
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = *(uint32_u *)&local_d8[28];
                v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v10 = *(uint32_u *)&local_d8[40];
                *(uint64_u *)&local_128[56] = *(uint64_u *)&local_d8[32];
                v11 = v9->f0x8_8;
                *(uint32_u *)&local_128[64] = v10;
                if (v11 != 0) {
                    v12 = v8;
                    v6 = v7;
                    v13 = ~*(uint32_u *)v3 & v12;
                    *(uint128_t *)local_a8 = *(uint128_u *)local_d8;
                    *(uint64_u *)&local_a8[16] = v5;
                    goto L_b10;
                }
                sub_1455db994();
                v13 = ~*(uint32_u *)v3 & v8;
                v14 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint128_t *)local_a8 = *(uint128_u *)local_d8;
                if (v14 != 0) {
                    v15 = v7;
                    *(uint64_u *)&local_a8[16] = v5;
                    *(uint32_u *)&local_a8[24] = v15;
                    goto L_b11;
                }
                sub_1455db994();
                v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint64_u *)&local_a8[16] = v5;
                if (v16->f0x8_8 != 0) {
                    v17 = v7;
                    *(uint32_u *)&local_a8[24] = v17;
                    goto L_b11;
                }
                sub_1455db994();
                v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&local_a8[24] = v7;
                if (v18->f0x8_8 != 0) goto L_b11;
                sub_1455db994();
                goto L_b11;
            }
            v6 = v7;
        }
    } else {
        v5 = *(uint64_u *)&local_d8[16];
        v6 = *(uint32_u *)&local_d8[24];
    }
    v19 = *(uint32_u *)&local_d8[40];
    v20 = *(uint32_u *)&local_d8[28];
    *(uint64_u *)&local_128[56] = *(uint64_u *)&local_d8[32];
    *(uint32_u *)&local_128[64] = v19;
    v13 = ~*(uint32_u *)v3 & v20;
    *(uint128_t *)local_a8 = *(uint128_u *)local_d8;
    *(uint64_u *)&local_a8[16] = v5;
L_b10:
    *(uint32_u *)&local_a8[24] = v6;
L_b11:
    v21 = *(uint32_u *)&local_128[64];
    v22 = *(uint64_u *)&local_128[56];
    *(uint32_u *)&local_a8[28] = v13;
    *(uint32_u *)&local_a8[40] = v21;
    *(uint64_u *)&local_a8[32] = v22;
    sub_14522d530(((struct s_141e2ad70_0 *)(local_a8)), ((struct s_144eb0f20_0 *)(local_d8)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v23 = *(uint32_u *)&local_d8[40];
    if (v23 == -1) {
        v24 = *(ptr_u *)&local_128[40];
        return *(uint32_u *)v24 == 0;
    }
    v25 = ((struct s_140014650_34 *)(*(ptr_u *)&local_d8[8]));
    v26 = a3 >> 5;
    v27 = (uint32_t)1 << ((uint8_t)a3 & 0x1f);
    v28 = v23;
    do {
        v29 = (struct s_141c0c3a0_36 *)sub_144f3f250(((struct s_144f3f250_0 *)(local_d8)));
        if (__builtin_expect(!!(v29->f0x3c_32 != 0 && (*(uint32_u *)(((char *)((void *)v29)) + (v26 << 2) + 60) & v27) == 0), 1)) {
            v30 = *(ptr_u *)&local_128[40];
            *(uint8_t *)v30 = *(uint8_t *)v30 | 1;
        }
        v31 = v29->f0x8_32;
        if (v31 != 0x1ffff) {
            v32 = v31 & 0x1ffff;
            if (v32 != 0x1ffff) {
                v33 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
                if (v33 == NULL) {
                    v34 = 0;
                } else {
                    v35 = v33->f0x30_32;
                    v36 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v32 << 2));
                    v34 = (((v31 >> 22) ^ ((v36 >> 17) & 0x3ff)) | ((v36 & v35) ^ v35)) != 0 ? 0 : v32 * v33->f0x8_32 + v33->f0x0_64;
                }
            } else {
                v34 = 0;
            }
            if (v34 != a5) {
                if ((uint8_t)sub_140545aa0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_128[72])), v29) == 0) {
                    v37 = *(ptr_u *)&local_128[40];
                    v38 = *(uint32_u *)v37;
                    *(uint32_u *)v37 = v38 | 2;
                    sub_140c39280(((void *)(v29->f0x0_64)), &local_70);
                    if (local_70 == *(uint32_u *)&local_128[52]) {
                        *(uint32_u *)*(uint64_u *)&local_128[40] = v38 | 6;
                    }
                }
            }
        }
        if (v25 == NULL) {
            v39 = 63;
        } else {
            v40 = v25->f0x1c_32;
            v39 = v40 == 0 ? 63 : v40 - 1;
        }
        v41 = v39 >> 6;
        for (;;) {
            v42 = v28 + 1;
            v43 = v42 >> 6;
            if (v43 > v41) {
                v28 = 0xffffffff;
            } else {
                v44 = *(uint64_u *)(local_128 + ((uint64_t)v43 << 3) + 96);
                if (v44 != 0) {
                    v45 = v42 & 0x3f;
                    if (v45 == 0) {
                        v46 = v43;
                        v47 = (v46 << 6) - (uint32_t)clz64(-v44 & v44) + 63;
                        v28 = v47 > v39 ? 0xffffffff : v47;
                        goto L_b36;
                    }
                    v48 = shl64(lshr64(v44, (uint8_t)v45), (uint8_t)v45);
                    if (v48 != 0) {
                        v49 = v43;
                        v50 = (v49 << 6) - (uint32_t)clz64(-v48 & v48) + 63;
                        v28 = v50 > v39 ? 0xffffffff : v50;
                        goto L_b36;
                    }
                    v51 = v43;
                } else {
                    v51 = v43;
                }
                for (;;) {
                    if (v41 == v51) {
                        v28 = 0xffffffff;
                        break;
                    }
                    v52 = *(uint64_u *)(local_128 + (v51 << 3) + 104);
                    v51 = v51 + 1;
                    if (v52 != 0) {
                        v53 = v51;
                        v54 = (v53 << 6) - (uint32_t)clz64(-v52 & v52) + 63;
                        v28 = v54 > v39 ? 0xffffffff : v54;
                        break;
                    }
                }
            }
        L_b36:
            *(uint32_u *)&local_d8[40] = v28;
            if ((uint8_t)sub_144eb1010(((struct s_144eb0f20_0 *)(local_d8)), v28) != 0) break;
            if ((uint8_t)sub_144eb1250(v25, v28) == 0) break;
        }
    } while (v28 != -1);
    v24 = *(ptr_u *)&local_128[40];
    return *(uint32_u *)v24 == 0;
}

void sub_141c0c860(void *a1, struct class_1462e6510 *a2, void *a3)
{
    struct s_14014b540_0 *v1;

    v1 = (struct s_14014b540_0 *)class_1462e6510__vf21(a2);
    *(uint128_t *)a3 = 0;
    *(uint32_u *)a1 = 0x8e43ed22;
    if ((uint8_t)sub_14014b540(v1, 0x8e43ed22) != 0) {
        return;
    }
    *(uint32_u *)a1 = 0x66b3332d;
    if ((uint8_t)sub_14014b540(v1, 0x66b3332d) != 0) {
        return;
    }
    *(uint32_u *)a1 = 0xc2dbd496;
    if ((uint8_t)sub_14014b540(v1, 0xc2dbd496) == 0) {
        *(uint32_u *)a1 = 0xe5695c52;
        if ((uint8_t)sub_14014b540(v1, 0xe5695c52) == 0) {
            *(uint32_u *)a1 = 0x3cfa2fad;
            if ((uint8_t)sub_14014b540(v1, 0x3cfa2fad) == 0) {
                *(uint32_u *)a1 = 0x7a873469;
                sub_14014b540(v1, 0x7a873469); return;
            }
        }
    }
    return;
}

int32_t sub_141c0c920(uint32_t a1, uint32_t a2, void *a3, struct s_141c0c920_3 *a4)
{
    uint128_t xmm2;
    uint64_t v1, v2, v4;
    uint128_t v3, v5, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint32_t v6;
    uint8_t v11, v23;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = a2;
    if (a1 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1);
    } else {
        v3 = *(uint128_t *)a3;
        v4 = ((uint64_t)(sub_144d9f7c0(a4->f0x9c_32)));
        if (v4 == 0) {
            v5 = 0;
        } else {
            sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v4))))), local_88, 1);
            v5 = *(uint128_t *)local_88;
            xmm2 = __clobbered_xmm2;
        }
        v6 = movemask32x4(v_fcmp_oeq32x4(v5, 0));
        if (__builtin_expect(!!((~(uint8_t)v6 & 7) == 0), 0)) {
            v7 = *(uint128_t *)(((char *)((void *)a4)) + 80);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            xmm2 = rsqrtps(v10);
            v5 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(xmm2, xmm2), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), xmm2, xmm2), v7);
        }
        v11 = (uint8_t)a2 & 1;
        v12 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v5);
        v13 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(xmm2, xmm2)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v5);
        v14 = v_shuffle32x4(v13, v13, 1, 0, 7, 7);
        local_78 = *(uint128_t *)(((char *)((void *)a4)) + 112);
        sub_144dc3790(&local_78, local_88);
        *(uint32_u *)&local_88[8] = 0;
        v15 = v_fsub32x4(v_shuffle32x4(v3, 0, 0, 1, 6, 3), *(uint128_u *)local_88);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v14, v12), v_fadd32x4(v12, v14), 0, 4, 1, 5), v5, 2, 1, 6, 7), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15)), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = 0.0f > as_f32((uint32_t)v22);
        v2 = ((uint64_t)v6 & 0xffffffffffffff00) | v23;
        if (__builtin_expect(!!(v23 != v11), 0)) {
            if (0.70710677f >= f32_max_x86(as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v22))) {
                v2 = v1;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_141c0cc00(struct s_141c0cc00_0 *a1, uint64_t a2, struct s_141c0cc00_2 *a3)
{
    sub_141c0cc30((uint64_t)a3->f0x68_32 * 12 + a1->f0xb0_64, a2, a3->f0x74_32, ((struct s_140001550_33 *)(a3->f0x78_64))); return;
}

void sub_141c0cc30(uint64_t a1, uint64_t a2, uint32_t a3, struct s_141c0cc30_3 *a4)
{
    uint32_t v1, v14, v20, v24;
    struct s_141c0cc30_33 *v2;
    struct s_14553b9c0_1 *v3;
    uint64_t v4, v7, v15, v18, v21, v23, v25, v27;
    void *v5, *v6, *v13, *v22, *v26;
    int32_t v8;
    int64_t v9, v10;
    struct s_141c0cc30_34 *v11;
    uint16_t v12;
    struct s_141c0cc30_35 *v16;
    struct s_141c0cc30_36 *v17;
    struct s_141c0cc30_39 *v19;
    struct s_141c0cc30_37 *v28;
    uint8_t v29;
    uint8_t local_198[72];
    uint8_t local_150[268];

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return;
    }
    *(ptr_u *)&local_198[64] = ((char *)((void *)a4)) + ((uint64_t)a3 << 5);
    for (;;) {
        v1 = a4->f0x4_32;
        *(uint64_u *)&local_198[56] = a1;
        *(uint64_u *)&local_198[48] = a2;
        *(ptr_u *)&local_198[32] = a4;
        if (v1 != 0) {
            if (*(uint32_u *)(*(uint64_u *)&local_198[32] + 20) != 0) {
                v2 = ((struct s_140001140_32 *)(*(ptr_u *)&local_198[32]));
                v3 = ((struct class_14659e650 *)(*(ptr_u *)&g_146944fc0));
                v4 = *(uint64_u *)&local_198[56];
                *(uint64_u *)&local_198[40] = 0;
                v5 = (void *)v2->f0x8_64;
                v6 = ((char *)(v5)) + ((uint64_t)v1 << 2);
                v7 = 0;
                do {
                    *(uint32_u *)&local_150[128] = 0;
                    *(uint32_u *)&local_150[264] = 0;
                    sub_14553b9c0(((struct s_143446540_2 *)(local_150)), v3, v4);
                    v8 = *(uint32_u *)&local_150[128];
                    if (v8 < 1) goto continue_b17;
                    v9 = v8;
                    for (;;) {
                        v10 = v9 - 1;
                        v11 = ((struct s_140080e00_33 *)(*(ptr_u *)(local_198 + (v9 << 3) + 200)));
                        v12 = v11->f0x28_16;
                        if (v12 == 0) goto continue_b11;
                        v13 = (void *)v11->f0x20_64;
                        v14 = *(uint32_u *)v5;
                        v15 = 0;
                        do {
                            v16 = ((struct s_14100aec0_32 *)(*(ptr_u *)(((char *)(v13)) + (v15 << 3))));
                            v17 = (struct s_141c0cc30_36 *)v16->f0x8_64;
                            if (v17->f0x18_32 != v14) goto continue_141c0cd21;
                            v18 = *(uint64_u *)(local_198 + (v10 << 3) + 72);
                            if (v17->f0x1c_8 != 12) {
                                v7 = v18 + v17->f0x10_64;
                                *(ptr_u *)&local_198[40] = v16;
                                goto continue_b17;
                            }
                            if (v17->f0x1d_8 != 0) goto continue_b17;
                            v4 = sub_144f836d0(v17, ((void *)(v18)));
                            v3 = (struct s_14553b9c0_1 *)sub_14019ae30(v17, ((void *)(v18)));
                            *(uint64_u *)&local_198[40] = 0;
                            v7 = 0;
                            goto continue_b17;
                        continue_141c0cd21:
                            v15 = v15 + 1;
                        } while (v12 != v15);
                    continue_b11:
                        if (v9 > 1) {
                            v9 = v10;
                        } else {
                            break;
                        }
                    }
                continue_b17:
                    v5 = ((char *)(v5)) + 4;
                } while (v5 != v6);
                if (__builtin_expect(!!(v7 != 0 && *(uint64_u *)&local_198[40] != 0), 1)) {
                    v19 = (struct s_141c0cc30_39 *)sub_1457b7040(((struct s_1457b7040_0 *)(*(uint64_u *)&local_198[48])));
                    v20 = *(uint32_u *)(*(uint64_u *)&local_198[32] + 20);
                    if (v20 != 0) {
                        v21 = (uint64_t)v20 << 5;
                        v22 = *(ptr_u *)(*(uint64_u *)&local_198[32] + 24);
                        v23 = 0;
                        do {
                            v24 = v19->f0x4_32;
                            if (v24 != v19->f0x0_32) {
                                v25 = v24;
                            } else {
                                sub_1458dce90(v19, (v24 < 2 ? 1 : v24 >> 1) + v24);
                                v25 = v19->f0x4_32;
                            }
                            v26 = (void *)v19->f0x8_64;
                            v27 = v23 + 32;
                            v19->f0x4_32 = v25 + 1;
                            *(v256_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v25 << 5)) = *(v256_u *)(((char *)(v22)) + v23);
                            v23 = v27;
                        } while (v21 != v23);
                    }
                    v28 = ((struct s_141c0cc30_37 *)(*(ptr_u *)&local_198[40]));
                    v19->f0x10_64 = v7;
                    v29 = *(uint8_t *)(v28->f0x8_64 + 28);
                    v19->f0x18_8 = (uint8_t)((uint64_t)0x13808380700 >> (v29 & 0x3f)) & (v29 < 41);
                }
            }
        }
        a2 = *(uint64_u *)&local_198[48];
        a1 = *(uint64_u *)&local_198[56];
        a4 = (struct s_141c0cc30_3 *)(*(uint64_u *)&local_198[32] + 32);
        if ((uint64_t)a4 == *(uint64_u *)&local_198[64]) break;
    }
    return;
}

struct class_1465e8100 *class_1465e8100::ctor()
{
    ((struct class_1465e8040 *)((struct class_1465e8040 *)this))->ctor();
    this->vt = ((struct class_1465e8100_vtbl *)((void *)&g_1465e8100));
    this->f0x30_32 = 0x8451f94f;
    return this;
}

int32_t sub_141c0cea0(struct s_141c0cea0_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v12;
    void *v3, *v11;
    uint64_t v7, v8, v9, v10;

    v1 = (uint32_t)sub_1401684c0(((struct s_140068c00_35 *)(a1)));
    v2 = a1->f0x38_32;
    v3 = (void *)a1->f0x40_64;
    v4 = v2 << 4;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 272;
    v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v8 == v7) {
        return v1;
    }
    v9 = v7 + 16;
    v10 = v8 + 16;
    do {
        v11 = *(ptr_u *)(((char *)(v3)) + v10 + 8);
        if (v11 != NULL) {
            v1 = v1 + ((uint32_t (*)(FD_ANYARGS))VCALL(v11, 4))(v11, v8);
        }
        if (v5 == v4) {
            v12 = v4;
            goto continue_b16;
        }
        v12 = v5 + 1;
        for (;;) {
            if (v12 >= v4) {
                if (__builtin_expect(!!(v12 == v4), 1)) {
                    v12 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) break;
            v12 = v12 + 1;
        }
    continue_b16:
        v8 = (uint8_t)(v12 << 4);
        v10 = (uint64_t)(v12 >> 4) * 272 + v8 + 16;
        v5 = v12;
    } while (v10 != v9);
    return v1;
}

void sub_141c0cfb0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x4f27bc, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_141c0d010(struct s_141c0d010_0 *a1)
{
    struct s_141c0d010_32 *v1;
    struct s_141c0d010_33 *v2;
    float v3;
    uint32_t v4, v6, v7;
    struct s_141c0d010_35 *v5;

    if (__builtin_expect(!!(a1->f0xaec_8 != 1), 1)) {
        return;
    }
    v1 = (struct s_141c0d010_32 *)a1->f0xa30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141c0d010_33 *)a1->f0xa38_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v1->f0x18c_f32;
    if (v3 >= 0.75f) {
        if (0.3f >= v2->f0x18c_f32) goto L_b9;
    }
    if (!(0.3f >= v3)) {
        return;
    }
    if (!(v2->f0x18c_f32 >= 0.75f)) {
        return;
    }
L_b9:
    v4 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x8_64 + 64)))) + 156);
    if ((uint8_t)sub_1452efd70(v4) != 0) {
        return;
    }
    v5 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    if (v5->f0x33c_32 == 7) {
        return;
    }
    if (a1->f0xabc_f32 > 0.0f) {
        v6 = *(uint32_u *)&g_14abbef40;
        if (v6 - a1->f0xae0_32 < 1001) {
            v7 = v6;
        } else {
            sub_1458f6360(v5, 0x9bec6521, 0.25f);
            v7 = *(uint32_u *)&g_14abbef40;
        }
        a1->f0xae0_32 = v7;
    }
    return;
}

uint64_t sub_141c0d120(void *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    return ((fn_t)*(uint64_u *)a1)(a2, a3, a4, a4);
}

int32_t sub_141c0d130(uint32_t a1, uint64_t a2, struct s_141c0d130_2 *a3)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2, v10, v12;
    uint64_t v3, v4, v5, v6, v8, v13, v14, v16, v17, v19;
    int32_t v7, v20;
    uint32_t v9, v15, v18;
    struct s_1457d1ec0_0 *v11;
    uint32_t local_fc;
    uint128_t local_f8;
    uint8_t local_e8[32];
    uint8_t local_c8[64];
    uint8_t local_88[72];

    if (*(uint8_t *)&g_147134ec0 == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_1468432f0;
        v2 = 4;
        v3 = 133;
        v4 = 0xb7266993;
    } else {
        v5 = a1;
        if (a1 <= 3) {
            if (__builtin_expect(!!((int32_t)a3->f0x0_32 < 1), 1)) {
                v6 = 0;
                return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
            }
            if (__builtin_expect(!!((uint8_t)sub_1418af320(a1) == 0), 1)) {
                v6 = 0;
                return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
            }
            sub_1418af120(a1, local_88);
            local_f8 = 0;
            v7 = a3->f0x0_32;
            if (__builtin_expect(!!(v7 < 1), 1)) {
                v6 = (v5 & 0xffffffffffffff00) | 1;
                return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
            }
            v8 = v5 * 20 + (uint64_t)g_147134e70;
            v9 = 0;
            v6 = 0;
            do {
                v10 = v9;
                if ((uint8_t)sub_143dcc7c0(a3->f0x0_32, a3->f0x4_64, v10) != 0) {
                    v11 = (struct s_1457d1ec0_0 *)&g_1468432f0;
                    v12 = 1;
                    v13 = 150;
                    v14 = 0xef3b6021;
                } else {
                    v15 = (uint32_t)sub_142098790(a3, v9);
                    if (v15 > 4) {
                        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468432f0)), 4, 155, 0x16f42547);
                        v11 = (struct s_1457d1ec0_0 *)&g_1468432f0;
                        v12 = 1;
                        v13 = 155;
                        v14 = 0x8bf14b68;
                    } else {
                        v16 = (uint64_t)v15 << 5;
                        v17 = v16 + (uint64_t)g_147134dd0;
                        if ((*(uint64_u *)(g_147134de0 + v16) | *(uint64_u *)v17) == 0) {
                            return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
                        }
                        if ((uint32_t)sub_143dcc7e0(a3, v9) != 0) {
                            v11 = (struct s_1457d1ec0_0 *)&g_1468432f0;
                            v12 = 1;
                            v13 = 161;
                            v14 = 0x8c2545e3;
                        } else {
                            local_fc = 0;
                            if (__builtin_expect(!!((uint8_t)sub_14152d6b0(a3, v9, &local_fc) == 0), 0)) {
                                v11 = (struct s_1457d1ec0_0 *)&g_1468432f0;
                                v12 = 1;
                                v13 = 165;
                                v14 = 0x91e6e683;
                            } else {
                                v18 = local_fc;
                                v19 = v8 + ((uint64_t)v15 << 2);
                                if (*(uint32_u *)v19 == v18) goto continue_b13;
                                *(uint32_u *)v19 = v18;
                                *(v256_u *)local_e8 = v256(0, 0, 0, 0);
                                sub_1420098c0(v18, local_e8);
                                *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
                                *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                                sub_1418af1f0(local_c8, local_e8, 32);
                                if (((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(g_147134de8 + v16)))(v17, local_88, &local_f8, local_c8)   == 0) goto continue_b13;
                                v11 = (struct s_1457d1ec0_0 *)&g_1468432f0;
                                v12 = 1;
                                v13 = 186;
                                v14 = 0x2e3df42a;
                            }
                        }
                    }
                }
                sub_1457d1ec0(v11, v12, v13, v14);
                return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
            continue_b13:
                v20 = v9 + 1;
                v6 = (v6 & 0xffffffffffffff00) | (uint8_t)(v20 >= v7);
                v9 = v20;
            } while (v9 != (uint32_t)v7);
            return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
        }
        v1 = (struct s_1457d1ec0_0 *)&g_1468432f0;
        v2 = 1;
        v3 = 134;
        v4 = 0x316e370b;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    v6 = 0;
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

uint64_t sub_141c0d3c0(struct class_1463ccba0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15;
    float v11;
    uint32_t v16, v17, v18;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint32_t local_68;
    uint8_t local_58[16];

    v1 = *(uint128_u *)(((char *)((void *)a1)) + 64);
    v2 = a1->f0x50_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v5 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v6 = v_fmuladd32x4(v5, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v4, 0x3f80000000000000));
    v7 = v_fadd32x4(v6, v6);
    v8 = a1->f0x4c_32;
    v9 = v_fadd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), 0x3f800000), v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4)));
    v10 = *(uint128_u *)(((char *)((void *)a1)) + 96);
    v11 = a1->f0x28_f32;
    v12 = (uint128_t)as_u32(f32_fma(-1.5707964f, f32_round_floor(v11 * 0.63661975f), v11)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v13 = tanf(v_select32x4(insert128(0x3f490fdb, (uint32_t)-(int32_t)(0.7853982f < as_f32((uint32_t)v12)), 0, 32), insert128(0x3fc90fdb, as_u32(1.5707964f - as_f32((uint32_t)v12)), 0, 32), v12));
    v14 = *(uint128_u *)&a1->f0x50_32;
    local_78 = v_fmuladd32x4(v_fneg32x4(v9), v3, v10);
    v15 = *(uint128_t *)a2;
    local_98 = v_fmuladd32x4(v9, v3, v10);
    local_88 = v15;
    sub_141c0d530(a1, &local_68, &local_88, &local_78, ((uint64_t)(&local_98)), (uint32_t)v13, ((uint64_t)(local_58)));
    v16 = (uint8_t)(v14 >> 96);
    v17 = v16 - 1;
    v18 = f32_to_i32_trunc((float)v16 * as_f32(local_68));
    return (uint32_t)(v18 > -1 ? (v18 < v17 ? v18 : v17) : 0);
}

void *sub_141c0d530(struct class_1463ccba0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    float v1, v28, v29, v33, v34, v35;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v30, v31, v32, v36;

    v1 = as_f32(a6);
    v2 = (void *)a7;
    v3 = *(uint128_u *)(((char *)((void *)a1)) + 64);
    v4 = *(uint128_t *)a3;
    v5 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v6 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v7 = v_fmuladd32x4(v6, u128(0x3f800000, 0x0), v_fmul32x4(v5, 0x3f80000000000000));
    v8 = v_fmuladd32x4(v6, 0x3f800000, v_fmul32x4(v5, u128(0x3f800000, 0x0)));
    v9 = v_fadd32x4(v7, v7);
    v10 = v_fadd32x4(v8, v8);
    v11 = a1->f0x4c_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = *(uint128_t *)a4;
    v14 = v_fsub32x4(*(uint128_t *)a5, v13);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v14, v_fsub32x4(v4, v13)), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = rcpps(v19);
    v21 = v_fmuladd32x4(v14, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v19) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13);
    v22 = v_fsub32x4(v4, v21);
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmul32x4(v22, v_fadd32x4(v_fmuladd32x4(v10, v12, 0x3f80000000000000), v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v5))));
    v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = rsqrtps(v26);
    if (((uint8_t)((uint32_t)v_fcmp_uge32x4(0, (uint128_t)a1->f0x28_32) ^ (uint32_t)v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) & 1) != 0) {
        v28 = 1.0f;
    } else {
        v28 = -1.0f;
    }
    v29 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26));
    *(uint128_t *)v2 = v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0);
    v30 = (uint128_t)as_u32(v29 * v1 * v28);
    v31 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fadd32x4(v_fmuladd32x4(v12, v9, 0x3f800000), v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v5))), v_fsub32x4(v21, *(uint128_u *)a4));
    v32 = v_fmul32x4(v31, v31);
    v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
    v34 = as_f32(rsqrtss(as_u32(v33)));
    v35 = a1->f0x50_f32;
    v36 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v33) & as_u32(f32_fma(f32_fma(v34 * v34 * v33, -0.5f, 0.5f), v34, v34) * v33)) / (v35 + v35));
    *(uint128_t *)a2 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    return v2;
}

uint64_t class_1464777a0::vf1(struct s_14002dec0_36 *a2)
{
    struct s_141c0d780_32 *v1;
    struct s_141c0d780_33 *v2;
    struct s_141c0d780_34 *v3;
    uint32_t v4, v9, v13, v14, v17, v21, v22;
    void *v5;
    uint64_t v6, v7, v15, v19, v20;
    struct s_141c0d780_35 *v8;
    struct s_141c0d780_38 *v10;
    struct s_144f01450_0 *v11;
    struct s_141c0d780_39 *v12;
    struct s_141c0d780_37 *v16;
    struct s_141c0d780_36 *v18;
    uint8_t local_4a[2];
    uint8_t local_48[4];
    uint8_t local_44[4];

    v1 = (struct s_141c0d780_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_141c0d780_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141c0d780_32 *)VCALL(v2, 0)(v2, 0x299c2d7b);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v3 = (struct s_141c0d780_34 *)v2->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b9;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_141c0d780_35 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b8;
            v1 = (struct s_141c0d780_32 *)VCALL(v8, 0)(v8, 0x500cc463);
            if ((uint8_t)(uint64_t)v1 == 0) goto continue_b8;
            v9 = this->f0x18_32;
            if (v9 == 0) {
                if (this->f0x2c_8 != 1) {
                    if (this->f0x2d_8 != 1) {
                        if (this->f0x2e_8 != 1) goto L_b13;
                        v10 = (struct s_141c0d780_38 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
                        if (v10 == NULL) goto L_b13;
                        v11 = (struct s_144f01450_0 *)sub_144f013e0(v10->f0x9c_32);
                        if (v11 == NULL) goto L_b13;
                        sub_140133280(local_4a, 1, 1);
                        v12 = (struct s_141c0d780_39 *)sub_144f01450(v11);
                        if (v12 == NULL) {
                            sub_140133500(*(uint8_t *)local_4a, *(uint8_t *)&local_4a[1]);
                            goto L_b13;
                        }
                        v13 = v12->f0x1250_32;
                        v14 = v12->f0x125c_32;
                        sub_140133500(*(uint8_t *)local_4a, *(uint8_t *)&local_4a[1]);
                        if (v13 == 0) goto L_b13;
                        sub_141a15d00(local_48, v10->f0x9c_32, v13, v14);
                        v15 = (uint64_t)local_48;
                    } else {
                        v16 = (struct s_141c0d780_37 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
                        if (v16 == NULL) goto L_b13;
                        sub_141aca680(local_44, v16->f0x9c_32);
                        v15 = (uint64_t)local_44;
                    }
                    v17 = *(uint32_u *)v15;
                } else {
                    v18 = (struct s_141c0d780_36 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
                    if (v18 == NULL) goto L_b13;
                    v19 = ((uint64_t)(sub_141c0d950()));
                    v20 = ((uint64_t)(sub_144ef6110(v18->f0x9c_32)));
                    if (v20 != 0) {
                        v19 = ((uint64_t)(sub_144ef6100(((void *)(v20)))));
                    }
                    v17 = *(uint32_u *)v19;
                }
                if (v17 != 0) {
                    v8->f0x20_32 = v17;
                }
            } else {
                v21 = v9;
                v8->f0x20_32 = v21;
            }
        L_b13:
            v22 = this->f0x28_32;
            if (v22 == 0) {
                return v22;
            }
            v8->f0x28_32 = v22;
            return v22;
        continue_b8:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b9:
        v3 = (struct s_141c0d780_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return (uint64_t)v1;
}

void *sub_141c0d950(void)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = *(uint32_u *)&g_14a9e90d4;
    v2 = *(uint16_u *)&g_14a9e90a0;
    v3 = *(uint64_u *)&g_14a9e9098;
    do {
        v4 = v2 >> 1;
        v5 = (void *)(v3 + v4 * 36);
        v6 = *(uint32_u *)v5;
        v2 = v6 >= v1 ? v4 : ~v4 + v2;
        v3 = v6 < v1 ? (uint64_t)v5 + 36 : v3;
    } while ((int64_t)v2 > 0);
    return (void *)(v3 + 4);
}

void sub_141c0d9a0(struct s_141c0d9a0_0 *a1)
{
    uint128_t xmm11;
    uint64_t v1, v8, v12, v18, v19, v22, v28, v30, v31, v32, v57, v58, v59, v69, v70, v78, v84, v87, v90,
        v91, v94, v107, v109, v110, v117, v119, v120;
    void *v2, *v6, *v14, *v23, *v27, *v33, *v35, *v39, *v53, *v54, *v56, *v63, *v79, *v83, *v89, *v92,
        *v93, *v95, *v100, *v102, *v106, *v116;
    struct s_141c0d9a0_32 *v3;
    struct s_141c0d9a0_33 *v4;
    uint128_t v5, v7, v10, v11, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v52, v61, v71,
        v72, v73, v74, v75, v76, v77, v96, v97, v98, v99, v111, v112, v113;
    uint32_t v9, v13, v15, v16, v17, v20, v21, v26, v29, v34, v46, v55, v60, v62, v64, v66, v67, v68,
        v82, v85, v88, v101, v105, v108, v115, v118, v121, v122;
    uint8_t v24, v80, v86, v103;
    struct s_141c0d9a0_35 *v25;
    struct s_141c0d9a0_40 *v36;
    struct s_141c0d9a0_41 *v37;
    struct s_1409714f0_0 *v38;
    struct s_141c0d9a0_36 *v65;
    struct s_141c0d9a0_37 *v81;
    struct s_141c0d9a0_38 *v104;
    struct s_141c0d9a0_39 *v114;
    uint64_t local_180;
    uint8_t local_178[64];
    uint8_t local_138[32];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[36];

    v1 = a1->f0x8_64;
    *(ptr_u *)&local_178[56] = a1;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = (struct s_141c0d9a0_32 *)sub_141c0e6a0(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v2)) + 32))));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141c0d9a0_33 *)sub_140e942c0(((struct s_1400016d0_33 *)(v2)));
    if (v4 == NULL) {
        return;
    }
    sub_1458f6430(((void *)(*(uint64_u *)(v4->f0x80_64 + 80))), v4->f0x194_16, local_f8);
    v5 = *(uint128_t *)&local_f8[16];
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0) {
        return;
    }
    v6 = *(ptr_u *)&g_14ab7f678;
    v7 = *(uint128_t *)&local_f8[16];
    *(uint128_t *)local_178 = 0;
    *(uint64_u *)&local_178[16] = 0;
    *(uint32_u *)&local_178[24] = 0xffffffff;
    *(uint32_u *)&local_178[12] = 0x1240380;
    local_108 = v7;
    v8 = ((uint64_t)(sub_14150d210(v6, &local_108, 15.0f, local_178, 0x3fc00000, 0)));
    *(uint64_u *)&local_138[24] = v8;
    if (v8 == 0) {
        return;
    }
    v9 = *(uint32_u *)&local_f8[32];
    v10 = cosf(v9);
    v11 = sinf(v9);
    v12 = sub_144eb3780(*(uint32_u *)(((char *)(v2)) + 156));
    v13 = v3->f0x0_32;
    v14 = (void *)v3->f0x8_64;
    *(ptr_u *)&local_178[48] = v3;
    v15 = v13 << 4;
    if (__builtin_expect(!!(v15 == 0), 0)) {
        v16 = 0;
    } else {
        v16 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v16 >> 4) * 656 + (v16 & 0xf)))) break;
            v17 = v16 + 1;
            if (v15 == v17) {
                v16 = v15;
                break;
            }
            v16 = v17;
        }
    }
    v18 = (uint64_t)(v13 & 0xfffffff) * 656;
    v19 = (uint64_t)(v16 >> 4) * 656 + (v16 & 0xf) * 40;
    if (__builtin_expect(!!(v19 == v18), 0)) {
        v20 = v15;
        v21 = v13;
    } else {
        *(uint64_u *)&local_138[16] = v12;
        *(ptr_u *)&local_178[40] = v2;
        local_180 = v18 + 16;
        v22 = v19 + 16;
        for (;;) {
            v23 = ((char *)(v14)) + v22;
            v24 = *(uint8_t *)v23;
            v25 = ((struct s_1408a6810_46 *)(*(ptr_u *)&local_178[56]));
            *(uint8_t *)local_138 = v24;
            sub_141c0e380(((struct s_1400056a0_0 *)(v25->f0x228_64 + 32)), ((struct s_1400155c0_1 *)(local_178)), local_138);
            v26 = *(uint32_u *)&local_178[12];
            v27 = *(ptr_u *)local_178;
            v28 = v26 >> 4;
            v29 = (uint64_t)(v26 & 0xf) * 3;
            if (__builtin_expect(!!(*(uint8_t *)&local_178[16] == 1), 0)) {
                v30 = (v29 << 7) + (v28 * 6160 + (uint64_t)v27);
                *(uint8_t *)(v30 + 16) = v24;
                sub_141c0e340(((struct s_141c0e340_0 *)(v30 + 32)));
            }
            v31 = local_180;
            v32 = (v29 << 7) + ((uint64_t)v27 + v28 * 6160);
            v33 = (void *)(v32 + 180);
            if (*(uint32_u *)v33 != 0) break;
            v34 = *(uint32_u *)(((char *)(v23)) + 28);
            v35 = (void *)(v32 + 176);
            if (__builtin_expect(!!(v34 == 0), 0)) {
                if (*(uint64_u *)&local_138[16] != 0) {
                    v36 = ((struct s_1402da0c0_54 *)(*(ptr_u *)&local_138[16]));
                    v37 = (struct s_141c0d9a0_41 *)sub_1410a4240(v36->f0x8_64, v36->f0xf40_32, v24);
                    if (v37 != NULL && (v37->f0x5a_8 & 0x20) != 0) {
                        v38 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[40]));
                        *(uint128_t *)local_178 = 0;
                        *(uint64_u *)local_138 = 0;
                        *(uint64_u *)&local_138[8] = 0x3f80000000000000;
                        if ((uint8_t)sub_1409714f0(v38, local_178, ((uint64_t)(local_138)), v24, 10, 0) != 0) {
                            v39 = *(ptr_u *)&local_178[40];
                            v40 = *(uint128_t *)(((char *)(v39)) + 112);
                            v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v42 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v41, v41, 1, 3)), 0x4200000042000000, v_fneg32x4(v40)), *(uint128_u *)local_178);
                            v43 = v_fmul32x4(v42, *(uint128_u *)(((char *)(v39)) + 64));
                            v44 = v_fmul32x4(v42, *(uint128_u *)(((char *)(v39)) + 80));
                            v45 = v_fmul32x4(v42, *(uint128_u *)(((char *)(v39)) + 96));
                            v46 = *(uint32_u *)v33;
                            *(uint32_u *)v33 = v46 + 1;
                            v47 = v_shuffle32x4(v43, 0, 0, 1, 2, 7);
                            v48 = v_shuffle32x4(v44, 0, 0, 1, 2, 7);
                            v49 = v_shuffle32x4(v45, 0, 0, 1, 2, 7);
                            v50 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                            v51 = v_fadd32x4(v_shuffle32x4(v49, v48, 0, 2, 4, 6), v_shuffle32x4(v49, v48, 1, 3, 5, 7));
                            v52 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                            v53 = ((char *)(v35)) + ((uint64_t)v46 << 5);
                            *(uint128_t *)(((char *)(v53)) + 16) = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), insert128(v52, as_u32(as_f32((uint32_t)v52) * 0.333f), 0, 32), 4, 1, 2, 3);
                            *(uint8_t *)(((char *)(v53)) + 32) = 1;
                        }
                        v31 = local_180;
                    }
                }
            } else {
                v54 = *(ptr_u *)(((char *)(v23)) + 32);
                v55 = *(uint32_u *)v35;
                v56 = (void *)(v32 + 192);
                v57 = (uint64_t)v34 << 4;
                v58 = 0;
                v59 = 0;
                do {
                    if ((uint32_t)v58 == v55) {
                        v60 = v55;
                    } else {
                        v61 = *(uint128_t *)(((char *)(v54)) + v59);
                        v62 = v58 + 1;
                        *(uint32_u *)v33 = v62;
                        v63 = ((char *)(v56)) + ((uint64_t)(uint32_t)v58 << 5);
                        *(uint128_t *)v63 = v61;
                        *(uint8_t *)(((char *)(v63)) + 16) = 1;
                        v60 = v62;
                    }
                    v59 = v59 + 16;
                    v58 = v60;
                } while (v57 != v59);
            }
            if (__builtin_expect(!!(v16 == v15), 0)) {
                v64 = v15;
                goto continue_b25;
            }
            v64 = v16 + 1;
            for (;;) {
                if (__builtin_expect(!!(v64 >= v15), 0)) {
                    if (v64 == v15) {
                        v64 = v15;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v64 >> 4) * 656 + (v64 & 0xf)))) break;
                v64 = v64 + 1;
            }
        continue_b25:
            v22 = (uint64_t)(v64 >> 4) * 656 + (v64 & 0xf) * 40 + 16;
            if (v22 == v31) break;
            v16 = v64;
        }
        v65 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_178[48]));
        v66 = v65->f0x0_32;
        v20 = v66 << 4;
        v14 = (void *)v65->f0x8_64;
        v21 = v66;
    }
    if (v20 == 0) {
        v67 = 0;
    } else {
        v67 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v67 >> 4) * 656 + (v67 & 0xf)))) break;
            v68 = v67 + 1;
            if (v20 == v68) {
                v67 = v20;
                break;
            }
            v67 = v68;
        }
    }
    v69 = (uint64_t)(v21 & 0xfffffff) * 656;
    v70 = (uint64_t)(v67 >> 4) * 656 + (v67 & 0xf) * 40;
    if (v70 == v69) {
        return;
    }
    *(uint64_u *)&local_178[40] = v69 + 16;
    v71 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v72 = v_shuffle32x4(v_shuffle32x4(v71, v10, 0, 4, -1, -1), v71, 0, 1, -1, 4);
    v73 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(xmm11, xmm11)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v72);
    v74 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v72);
    v75 = v_shuffle32x4(v73, v73, 1, 0, 7, 7);
    v76 = v_fadd32x4(v74, v75);
    v77 = v_shuffle32x4(v_shuffle32x4(v76, v76, 0, 0, 6, 5), v_fsub32x4(v75, v74), 5, 1, -1, 3);
    v78 = v70 + 16;
    do {
        v79 = ((char *)(v14)) + v78;
        v80 = *(uint8_t *)v79;
        v81 = ((struct s_1408a6810_46 *)(*(ptr_u *)&local_178[56]));
        *(uint8_t *)local_138 = v80;
        *(uint8_t *)&local_178[48] = v80;
        sub_141c0e380(((struct s_1400056a0_0 *)(v81->f0x228_64 + 32)), ((struct s_1400155c0_1 *)(local_178)), local_138);
        v82 = *(uint32_u *)&local_178[12];
        v83 = *(ptr_u *)local_178;
        v84 = v82 >> 4;
        v85 = (uint64_t)(v82 & 0xf) * 3;
        if (*(uint8_t *)&local_178[16] == 1) {
            v86 = *(uint8_t *)&local_178[48];
            v87 = (v85 << 7) + (v84 * 6160 + (uint64_t)v83);
            *(uint8_t *)(v87 + 16) = v86;
            ((struct s_141c0e340_0 * (*)(FD_ANYARGS))sub_141c0e340)(v87 + 32, v86);
        }
        v88 = *(uint32_u *)(((char *)(v79)) + 12);
        if (v88 != 0) {
            v89 = *(ptr_u *)(((char *)(v79)) + 16);
            v90 = (uint64_t)v88 << 4;
            local_180 = *(uint64_u *)&g_14ab7f678;
            v91 = (v85 << 7) + ((uint64_t)v83 + v84 * 6160);
            v92 = (void *)(v91 + 32);
            v93 = (void *)(v91 + 48);
            v94 = 0;
            do {
                v95 = ((char *)(v89)) + v94;
                v96 = *(uint32_u *)v95;
                v97 = *(uint32_u *)(((char *)(v95)) + 4);
                v98 = *(uint32_u *)(((char *)(v95)) + 8);
                *(uint128_t *)local_178 = 0;
                local_118 = v_fmuladd32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), u128(0x3f800000, 0x0), v_fmuladd32x4(v72, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v5)));
                sub_14522b9d0(((void *)(local_180)), ((struct s_1407a03d0_1 *)(*(uint64_u *)&local_138[24])), &local_118, local_178, 0x3e800000, 0x3dcccccd);
                v99 = *(uint128_t *)local_178;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v99)) & 7) == 0) goto continue_141c0dfd8;
                v100 = (void *)(v91 + 36);
                v101 = *(uint32_u *)v100;
                if (v101 != *(uint32_u *)v92) {
                    *(uint32_u *)v100 = v101 + 1;
                    v102 = ((char *)(v93)) + ((uint64_t)v101 << 5);
                    *(uint128_t *)v102 = v99;
                    *(uint8_t *)(((char *)(v102)) + 16) = 1;
                }
            continue_141c0dfd8:
                v94 = v94 + 16;
            } while (v90 != v94);
        }
        v103 = *(uint8_t *)&local_178[48];
        v104 = ((struct s_1408a6810_46 *)(*(ptr_u *)&local_178[56]));
        *(uint8_t *)local_138 = v103;
        sub_141c0e380(((struct s_1400056a0_0 *)(v104->f0x228_64 + 32)), ((struct s_1400155c0_1 *)(local_178)), local_138);
        v105 = *(uint32_u *)&local_178[12];
        v106 = *(ptr_u *)local_178;
        v107 = v105 >> 4;
        v108 = (uint64_t)(v105 & 0xf) * 3;
        if (*(uint8_t *)&local_178[16] == 1) {
            v109 = (v108 << 7) + (v107 * 6160 + (uint64_t)v106);
            *(uint8_t *)(v109 + 16) = v103;
            sub_141c0e340(((struct s_141c0e340_0 *)(v109 + 32)));
        }
        v110 = (v108 << 7) + ((uint64_t)v106 + v107 * 6160);
        if (*(uint32_u *)(v110 + 180) != 0) {
            v111 = *(uint32_u *)(v110 + 192);
            v112 = *(uint32_u *)(v110 + 196);
            v113 = *(uint32_u *)(v110 + 200);
            v114 = ((struct s_1408a6810_46 *)(*(ptr_u *)&local_178[56]));
            *(uint8_t *)local_138 = v103;
            sub_141c0e380(((struct s_1400056a0_0 *)(v114->f0x228_64 + 32)), ((struct s_1400155c0_1 *)(local_178)), local_138);
            v115 = *(uint32_u *)&local_178[12];
            v116 = *(ptr_u *)local_178;
            v117 = v115 >> 4;
            v118 = (uint64_t)(v115 & 0xf) * 3;
            if (*(uint8_t *)&local_178[16] == 1) {
                v119 = (v118 << 7) + (v117 * 6160 + (uint64_t)v116);
                *(uint8_t *)(v119 + 16) = v103;
                sub_141c0e340(((struct s_141c0e340_0 *)(v119 + 32)));
            }
            *(uint128_t *)(((char *)(v116)) + v117 * 6160 + (v118 << 7) + 320) = v_fmuladd32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), u128(0x3f800000, 0x0), v_fmuladd32x4(v72, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v5)));
        }
        v120 = *(uint64_u *)&local_178[40];
        v121 = v20;
        if (v67 == v20) goto continue_b54;
        v122 = v67 + 1;
        for (;;) {
            if (__builtin_expect(!!(v122 >= v20), 1)) {
                if (v122 == v20) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v122 >> 4) * 656 + (v122 & 0xf)))) {
                v121 = v122;
                break;
            }
            v122 = v122 + 1;
        }
    continue_b54:
        v78 = (uint64_t)(v121 >> 4) * 656 + (v121 & 0xf) * 40 + 16;
        v67 = v121;
    } while (v78 != v120);
    return;
}

struct s_141c0e340_0 *sub_141c0e340(struct s_141c0e340_0 *a1)
{
    a1->f0x0_64 = 4;
    a1->f0x90_64 = 4;
    *(v256_u *)(((char *)((void *)a1)) + 304) = v256(0, 0, 0, 0);
    sub_141c0e550(((struct s_141c0e550_0 *)(a1)));
    return a1;
}

void sub_141c0e380(struct s_141c0e380_0 *a1, struct s_141c0e380_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30;
    uint8_t v2, v8;
    void *v7, *v10, *v13, *v27;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint8_t *)a3;
            v3 = v1 - 1;
            v4 = (uint32_t)v2 * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x10_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = ((char *)(v7)) + (uint64_t)v9 * 6160;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint8_t *)(((char *)(v13)) + v15 * 384) != v2) goto continue_141c0e496;
                        v17 = v15 | (v9 << 4);
                        v16 = v1 << 4;
                        if (__builtin_expect(!!(v17 == v16), 1)) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v19 >> 4) * 6160 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b10;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b10:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v7;
                        return;
                    continue_141c0e496:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = a1->f0x4_32;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b13;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(((char *)(v10)) + v25) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v26 = (v9 << 4) | v25;
            v27 = (void *)a1->f0x10_64;
            v28 = a1->f0x0_32 << 4;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 6160 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b13:
        sub_143d5f280(a1, v24 << 1);
    }
    return;
}

void sub_141c0e550(struct s_141c0e550_0 *a1)
{
    uint32_t v1, v4, v6, v8, v9, v14;
    void *v2, *v3, *v5, *v10, *v13;
    struct s_141c0e550_32 *v7;
    struct s_141c0e550_33 *v11;
    struct s_141c0e550_34 *v12;

    a1->f0x4_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 288) = 0;
    a1->f0x134_32 = 0;
    a1->f0x150_32 = 0;
    a1->f0x158_32 = 0;
    a1->f0x160_32 = 0xfffffffe;
    v1 = a1->f0x144_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x148_64;
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 2);
        v4 = v1;
        v5 = v2;
        for (;;) {
            v6 = *(uint32_u *)v2;
            if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) == 0) {
                    if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                        v10 = (void *)v7->f0x0_64;
                        if (v10 != NULL) {
                            v11 = (struct s_141c0e550_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156));
                            if (v11 != NULL) {
                                v12 = (struct s_141c0e550_34 *)sub_144f3ea40(((struct class_146628a10 *)(v11->f0x650_64)), 167);
                                if (v12 != NULL && (v12->f0xd0_32 & 0x1fc0000) == 0x140000) {
                                    v2 = ((char *)(v2)) + 4;
                                    goto L_b7;
                                }
                            }
                            v3 = ((char *)(v5)) + ((uint64_t)v4 << 2);
                        }
                    }
                }
            }
            v13 = ((char *)(v2)) + 4;
            memmove(v2, v13, ((uint64_t)(((char *)(v3)) - (uint64_t)v13)));
            v14 = a1->f0x144_32 - 1;
            a1->f0x144_32 = v14;
            v4 = v14;
        L_b7:
            v5 = (void *)a1->f0x148_64;
            v3 = ((char *)(v5)) + ((uint64_t)v4 << 2);
            if (v2 == v3) break;
        }
    }
    a1->f0x154_32 = 0;
    a1->f0x15c_32 = 0;
    a1->f0x164_32 = 0xfffffffe;
    return;
}

void *sub_141c0e6a0(struct s_141c0e6a0_0 *a1)
{
    uint64_t v1;
    struct s_141c0e6a0_32 *v2;
    uint32_t v3, v4, v6, v8, v9, v12, v14, v15, v17;
    void *v5, *v10, *v13;
    uint128_t v7, v11;
    bool v16;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x60_64;
    }
    v2 = ((struct s_14024a9a0_32 *)(*(ptr_u *)&g_14a4b9c50));
    v3 = v2->f0x38_32;
    if (v3 == 0) {
        v4 = 0xffffffff;
        v5 = (void *)v2->f0x40_64;
    } else {
        v5 = (void *)v2->f0x40_64;
        v6 = v3 - 1;
        v7 = (uint8_t)v1 & 0x7f;
        v8 = (uint32_t)v1 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(v5)) + (uint64_t)v9 * 784;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(((char *)(v13)) + v15 * 48) == v1) {
                        v4 = v15 | (v9 << 4);
                        v16 = v4 == -1;
                        return (void *)(v16 ? 0 : (v16 ? 0 : (v4 & 0xf) * 48 + ((uint64_t)(v4 >> 4) * 784 + (uint64_t)v5) + 16) + 8);
                    }
                    v17 = (v14 - 1) & v14;
                    v14 = v17;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v4 = 0xffffffff;
                break;
            }
            v8 = v9 + 1;
        }
    }
    v16 = v4 == -1;
    return (void *)(v16 ? 0 : (v16 ? 0 : (v4 & 0xf) * 48 + ((uint64_t)(v4 >> 4) * 784 + (uint64_t)v5) + 16) + 8);
}

void sub_141c0e7a0(struct s_141c0e7a0_0 *a1)
{
    struct s_141c0e7a0_32 *v1, *v18;
    struct s_141c0e7a0_33 *v2;
    struct s_141c0e7a0_34 *v3;
    int32_t v4, v43;
    void *v5, *v6, *v14, *v15, *v16, *v24, *v25, *v28, *v36, *v75, *v80, *v88, *v99, *v104, *v107, *v112,
        *v115, *v124, *v125, *v128, *v132, *v135, *v137, *v140, *v145, *v148, *v156, *v158, *v165, *v170,
        *v185, *v187;
    uint32_t v7, v11, v29, v33, v42, v44, v45, v50, v55, v60, v61, v74, v77, v79, v82, v84, v89, v91,
        v92, v96, v97, v102, v103, v106, v108, v109, v110, v111, v114, v116, v117, v118, v119, v122, v123,
        v138, v142, v143, v144, v147, v149, v150, v151, v154, v155, v157, v164, v168, v169, v178, v186,
        v189, v192, v193, v194;
    uint64_t v8, v19, v20, v21, v26, v27, v30, v46, v49, v72, v73, v76, v78, v81, v83, v87, v121, v126,
        v127, v153, v159, v160, v161, v167, v188, v190, v195, v196;
    struct s_141c0e7a0_35 *v9;
    uint16_t v10, v32;
    bool v12, v35, v120, v152;
    uint8_t v13, v23, v34, v52, v139, v163, v171;
    struct s_141c0e7a0_42 *v17;
    uint128_t v22, v37, v38, v39, v40, v41, v48, v53, v54, v56, v57, v58, v59, v64, v65, v66, v67, v68,
        v69, v70, v71, v85, v86, v93, v94, v95, v98, v100, v101, v105, v113, v129, v130, v131, v133, v136,
        v146, v162, v172, v173, v174, v175, v176, v177, v179, v180, v181, v182, v183, v184, v191;
    struct s_141c0e7a0_44 *v31;
    struct s_141c0e7a0_36 *v47;
    v256_t v51;
    struct s_141c0e7a0_37 *v62;
    struct s_141c0e7a0_38 *v63;
    struct s_141c0e7a0_39 *v90;
    struct s_14522b9d0_1 *v134;
    struct s_141c0e7a0_41 *v141;
    struct s_1409714f0_0 *v166;
    uint8_t local_448[63];
    uint8_t local_409[17];
    uint8_t local_3f8[80];
    uint8_t local_3a8[32];
    uint8_t local_388[32];
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint8_t local_338[64];
    uint8_t local_2f8[64];
    uint128_t local_2b8;
    uint8_t local_2a8[160];
    uint8_t local_1f8[16];

    v1 = (struct s_141c0e7a0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141c0e7a0_33 *)sub_140c45dd0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141c0e7a0_34 *)v2->f0x250_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v2->f0x264_32;
    if (v4 < 0) {
        return;
    }
    if (v4 >= v3->f0x10_16) {
        return;
    }
    v5 = (void *)v3->f0x8_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)v2->f0x278_64;
    if (v6 == NULL) {
        return;
    }
    v7 = *(uint32_u *)v6;
    v8 = (uint64_t)v7 & 0xffff;
    if (v8 == 0xffff) {
        return;
    }
    if ((uint32_t)v8 > 4799) {
        return;
    }
    v9 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v8 << 3) + 3120)));
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0x8_16;
    v11 = v7 >> 16;
    v12 = v10 != 0;
    v13 = v9->f0x48_16 != 0;
    if (v11 >= v10) {
        return;
    }
    if ((v12 | v13) == 0) {
        return;
    }
    v14 = (void *)v9->f0x0_64;
    if (v14 == NULL) {
        return;
    }
    v15 = ((char *)(v14)) + (uint64_t)v11 * 52;
    v16 = ((char *)(v15)) + 44;
    if (__builtin_expect(!!(*(uint8_t *)v16 != 2), 0)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1458f6460(a1->f0x8_64, a1->f0x2c4_8) != 0), 0)) {
        v17 = (struct s_141c0e7a0_42 *)sub_144e2a320(v1->f0x9c_32);
        if (v17 == NULL) {
            return;
        }
        v18 = (struct s_141c0e7a0_32 *)v17->f0x28_64;
    } else {
        v18 = v1;
    }
    if (v18 == NULL) {
        return;
    }
    v19 = ((uint64_t)(sub_141c0e6a0(((struct class_1463e5de0 *)(v18->f0x20_64)))));
    *(uint64_u *)&local_3f8[48] = v19;
    if (v19 == 0) {
        return;
    }
    if ((uint8_t)sub_140e05560(((struct class_1463e5de0 *)(v1->f0x20_64))) == 0) {
        *(uint32_u *)&local_409[13] = 0;
    } else {
        v20 = sub_140e94240(v1);
        *(uint32_u *)&local_409[13] = (v20 & 0xffffffffffffff00) | ((a1->f0x29e_8 & 8) >> 3);
    }
    v21 = sub_141c0f690(a1, 0);
    if (__builtin_expect(!!(v21 == 0), 1)) {
        v22 = 0;
    } else {
        sub_1458f6490(local_1f8, v21);
        v22 = *(uint128_t *)local_1f8;
    }
    *(ptr_u *)&local_409[1] = a1;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v22, 0)) & 7) == 0), 0)) {
        v23 = *(uint8_t *)v16;
        if (v23 == 0) {
            a1 = ((struct s_1406ca770_0 *)(*(ptr_u *)&local_409[1]));
        } else {
            v24 = *(ptr_u *)&g_14a9e88c0;
            v25 = *(ptr_u *)(*(uint64_u *)(((char *)(v24)) + ((uint64_t)*(uint16_u *)(((char *)(v15)) + 20) << 3) + 3120) + 16);
            v26 = *(int16_u *)(((char *)(v15)) + 38);
            v27 = v23;
            for (;;) {
                v28 = ((char *)(v25)) + ((uint64_t)(uint32_t)v26 << 5);
                if (*(uint8_t *)(((char *)(v28)) + 27) == 1) break;
                if (v27 == 1) {
                    a1 = ((struct s_1406ca770_0 *)(*(ptr_u *)&local_409[1]));
                    goto L_b23;
                }
                v26 = v26 + 1;
                v27 = v27 - 1;
            }
            v29 = *(uint32_u *)(((char *)(v28)) + 4);
            v30 = (uint64_t)v29 & 0xffff;
            if (v30 == 0xffff) {
                a1 = ((struct s_1406ca770_0 *)(*(ptr_u *)&local_409[1]));
            } else if ((uint32_t)v30 > 4799) {
                a1 = ((struct s_1406ca770_0 *)(*(ptr_u *)&local_409[1]));
            } else {
                v31 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v24)) + (v30 << 3) + 3120)));
                if (v31 == NULL) {
                    a1 = ((struct s_1406ca770_0 *)(*(ptr_u *)&local_409[1]));
                } else {
                    v32 = v31->f0x8_16;
                    v33 = v29 >> 16;
                    v34 = v32 != 0;
                    v35 = v31->f0x48_16 != 0;
                    if (__builtin_expect(!!(v33 >= v32), 1)) {
                        a1 = ((struct s_1406ca770_0 *)(*(ptr_u *)&local_409[1]));
                    } else if ((v34 | v35) == 0) {
                        a1 = ((struct s_1406ca770_0 *)(*(ptr_u *)&local_409[1]));
                    } else {
                        v36 = (void *)v31->f0x0_64;
                        a1 = ((struct s_1406ca770_0 *)(*(ptr_u *)&local_409[1]));
                        if (v36 != NULL) {
                            v37 = v_fsub32x4(*(uint128_u *)(((char *)(v36)) + (uint64_t)v33 * 52), *(uint128_u *)v15);
                            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                            v41 = rsqrtps(v40);
                            v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
                        }
                    }
                }
            }
        }
    }
L_b23:
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v22, 0)) & 7) == 0) {
        sub_1417446b0(((struct s_1400016d0_33 *)(v2->f0x0_64)), v2->f0x2b4_8, local_1f8);
        v22 = *(uint128_t *)local_1f8;
    }
    local_2b8 = v22;
    sub_140e94200(((struct s_140c06c60_0 *)(local_2a8)), v7, &local_2b8);
    sub_140e93eb0(((struct s_140e93e70_0 *)(local_2a8)), *(uint32_u *)(((char *)(v5)) + (uint64_t)(uint32_t)v4 * 48 + 20));
    *(uint64_u *)local_1f8 = 32;
    sub_141960f00(v1, ((struct s_140005030_32 *)(local_1f8)));
    v42 = *(uint32_u *)&local_1f8[4];
    *(uint32_u *)&local_3f8[60] = v42;
    v43 = v42 - 1;
    if (v43 >= 0) {
        v44 = 0;
        v45 = v43;
        do {
            v46 = (uint8_t)(*(uint8_t *)&local_409[13] != 0 ? v45 : v44);
            v47 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_448 + (v46 << 3) + 600)));
            ((__regs_t (*)(FD_ANYARGS))sub_141602400)(v47,   &v48);
            *(uint32_u *)&local_3f8[64] = v44;
            if (__builtin_expect(!!(v44 == 0), 0)) {
                v48 = insert128(v48, as_u32(as_f32((uint32_t)v48) * 0.5f), 0, 32);
            }
            sub_140e93e70(((struct s_140e93e70_0 *)(local_2a8)), v48);
            v49 = sub_144eb3780(v47->f0x9c_32);
            *(uint64_u *)&local_3a8[24] = v49;
            if (v49 == 0) goto continue_b87;
            *(uint32_u *)&local_3f8[68] = v45;
            *(uint8_t *)local_409 = 0;
            v50 = (uint32_t)sub_141c0f5a0(a1, v47, local_409, 0, 0);
            if (v50 != 3) {
                v51 = *(v256_u *)(((char *)((void *)v47)) + 80);
                v52 = *(uint8_t *)local_409;
                *(v256_u *)local_2f8 = *(v256_u *)(((char *)((void *)v47)) + 64);
                *(v256_u *)&local_2f8[16] = v51;
                v53 = *(uint128_t *)(((char *)((void *)v47)) + 112);
                v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_2f8[48] = v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v53);
                sub_1458f64f0(local_2a8, local_338, local_2f8, v52);
                v55 = (uint32_t)sub_1450e1770(v47);
                *(uint32_u *)&local_3f8[76] = v55;
                if (v55 != 0) {
                    v56 = *(uint128_t *)local_338;
                    v57 = *(uint128_t *)&local_338[16];
                    v58 = *(uint128_t *)&local_338[32];
                    v59 = *(uint128_t *)&local_338[48];
                    *(uint32_u *)&local_3f8[72] = v50;
                    *(ptr_u *)&local_3f8[40] = v47;
                    *(uint64_u *)&local_3f8[32] = v46 * 6240;
                    v60 = 0;
                    v61 = v50;
                    do {
                        v62 = ((struct s_1402da0c0_54 *)(*(ptr_u *)&local_3a8[24]));
                        v63 = (struct s_141c0e7a0_38 *)sub_1410a4240(v62->f0x8_64, v62->f0xf40_32, v60);
                        if (v63 == NULL || (v63->f0x5a_8 & 0x20) == 0) goto continue_b77;
                        *(uint128_t *)local_388 = 0;
                        local_348 = u128(0x3f80000000000000, 0x0);
                        sub_14096d100(v47, 0, local_388, &local_348, v60, 2);
                        v64 = *(uint128_t *)(((char *)((void *)v47)) + 112);
                        v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v66 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v65, v65, 1, 3)), 0x4200000042000000, v_fneg32x4(v64)), *(uint128_u *)local_388);
                        v67 = v_fmul32x4(v66, *(uint128_u *)(((char *)((void *)v47)) + 80));
                        v68 = v_fmul32x4(v66, *(uint128_u *)(((char *)((void *)v47)) + 96));
                        v69 = v_shuffle32x4(v_fmul32x4(v66, *(uint128_u *)(((char *)((void *)v47)) + 64)), 0, 0, 1, 2, 7);
                        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                        if (v61 != 1) {
                            if (v61 == 0 && !(0.0f > as_f32((uint32_t)v71))) {
                                v47 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3f8[40]));
                                v61 = *(uint32_u *)&local_3f8[72];
                                goto continue_b77;
                            }
                        } else if (0.0f > as_f32((uint32_t)v71)) {
                            v47 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3f8[40]));
                            v61 = *(uint32_u *)&local_3f8[72];
                            goto continue_b77;
                        }
                        *(uint8_t *)local_3a8 = v60;
                        v72 = *(uint64_u *)&local_3f8[32];
                        v73 = a1->f0x228_64;
                        *(uint8_t *)&local_448[62] = !(0.0f > as_f32((uint32_t)v71));
                        sub_141c0e380(((struct s_1400056a0_0 *)(v73 + v72 + 32)), ((struct s_1400155c0_1 *)(local_3f8)), local_3a8);
                        v74 = *(uint32_u *)&local_3f8[12];
                        v75 = *(ptr_u *)local_3f8;
                        v76 = v74 >> 4;
                        v77 = (uint64_t)(v74 & 0xf) * 3;
                        if (__builtin_expect(!!(*(uint8_t *)&local_3f8[16] == 1), 0)) {
                            v78 = (v77 << 7) + (v76 * 6160 + (uint64_t)v75);
                            *(uint8_t *)(v78 + 16) = v60;
                            sub_141c0e340(((struct s_141c0e340_0 *)(v78 + 32)));
                        }
                        *(uint8_t *)local_3a8 = v60;
                        sub_141c0e380(((struct s_1400056a0_0 *)(a1->f0x228_64 + v72 + 32)), ((struct s_1400155c0_1 *)(local_3f8)), local_3a8);
                        v79 = *(uint32_u *)&local_3f8[12];
                        v80 = *(ptr_u *)local_3f8;
                        v81 = v79 >> 4;
                        v82 = (uint64_t)(v79 & 0xf) * 3;
                        if (__builtin_expect(!!(*(uint8_t *)&local_3f8[16] == 1), 0)) {
                            v83 = (v82 << 7) + (v81 * 6160 + (uint64_t)v80);
                            *(uint8_t *)(v83 + 16) = v60;
                            sub_141c0e340(((struct s_141c0e340_0 *)(v83 + 32)));
                        }
                        v84 = *(uint32_u *)*(uint64_u *)&local_3f8[48];
                        if (__builtin_expect(!!(v84 == 0), 0)) {
                            v47 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3f8[40]));
                            v61 = *(uint32_u *)&local_3f8[72];
                        } else {
                            v85 = v_shuffle32x4(v67, 0, 0, 1, 2, 7);
                            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                            v87 = (v77 << 7) + ((uint64_t)v75 + v76 * 6160);
                            v88 = (void *)(v87 + 32);
                            v89 = v60 * 0x85ebca6b;
                            v90 = ((struct s_140005030_32 *)(((char *)(v80)) + v81 * 6160 + (v82 << 7) + 176));
                            v91 = ((v89 >> 13) ^ v89) * 0xc2b2ae35;
                            v92 = v84 - 1;
                            *(uint128_t *)&local_388[16] = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                            v93 = v_shuffle32x4(v68, 0, 0, 1, 2, 7);
                            v94 = v_fadd32x4(v_shuffle32x4(v93, v85, 0, 2, 4, 6), v_shuffle32x4(v93, v85, 1, 3, 5, 7));
                            v95 = v_fadd32x4(v_shuffle32x4(v69, v85, 0, 2, 4, 6), v_shuffle32x4(v69, v85, 1, 3, 5, 7));
                            v96 = (v91 >> 16) ^ v91;
                            v97 = v96 >> 7;
                            v98 = v_fadd32x4(v_shuffle32x4(v95, v94, 0, 2, 4, 6), v_shuffle32x4(v95, v94, 1, 3, 5, 7));
                            v99 = *(ptr_u *)(*(uint64_u *)&local_3f8[48] + 8);
                            v100 = (uint8_t)v96 & 0x7f;
                            v101 = v_shuffle8x16(v100, v100, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            v102 = v97;
                            for (;;) {
                                v103 = v102 & v92;
                                v104 = ((char *)(v99)) + (uint64_t)v103 * 656;
                                v105 = *(uint128_t *)v104;
                                v106 = movemask8x16(v_eq8x16(v105, v101));
                                if (__builtin_expect(!!(v106 != 0), 1)) {
                                    v107 = ((char *)(v104)) + 16;
                                    v108 = (uint16_t)v106;
                                    do {
                                        v109 = ctz32(v108);
                                        if (*(uint8_t *)(((char *)(v107)) + (uint64_t)v109 * 40) != (uint8_t)v60) goto continue_141c0f2ec;
                                        if ((v109 | (v103 << 4)) == -1) {
                                            v47 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3f8[40]));
                                            v61 = *(uint32_u *)&local_3f8[72];
                                            goto continue_b77;
                                        }
                                        v110 = v97;
                                        for (;;) {
                                            v111 = v110 & v92;
                                            v112 = ((char *)(v99)) + (uint64_t)v111 * 656;
                                            v113 = *(uint128_t *)v112;
                                            v114 = movemask8x16(v_eq8x16(v113, v101));
                                            if (v114 != 0) {
                                                v115 = ((char *)(v112)) + 16;
                                                v116 = (uint16_t)v114;
                                                do {
                                                    v117 = ctz32(v116);
                                                    if (*(uint8_t *)(((char *)(v115)) + (uint64_t)v117 * 40) == (uint8_t)v60) {
                                                        v118 = v117 | (v111 << 4);
                                                        goto break_b49;
                                                    }
                                                    v119 = (v116 - 1) & v116;
                                                    v116 = v119;
                                                } while (v116 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v113, v_neg8x16(v113), v113) & v_ne8x16(v113, 0)) != 0) {
                                                v118 = 0xffffffff;
                                                break;
                                            }
                                            v110 = v111 + 1;
                                        }
                                    break_b49:
                                        v120 = v118 == -1;
                                        v121 = v120 ? 0 : (v120 ? 0 : (uint64_t)(v118 >> 4) * 656 + (uint64_t)v99 + (uint64_t)(v118 & 0xf) * 40 + 16) + 8;
                                        v122 = *(uint32_u *)(v121 + 4);
                                        if (v122 == 0) {
                                            v123 = v84;
                                        } else {
                                            v124 = *(ptr_u *)(v121 + 8);
                                            v125 = (void *)(v87 + 48);
                                            v126 = (uint64_t)v122 << 4;
                                            *(ptr_u *)&local_3a8[16] = v90;
                                            v127 = 0;
                                            do {
                                                v128 = ((char *)(v124)) + v127;
                                                v129 = *(uint128_t *)v128;
                                                if (*(uint8_t *)&local_409[13] != 0) {
                                                    v129 = v129 ^ u128(0x8000000080000000, 0x8000000080000000);
                                                }
                                                v130 = (uint32_t)v129;
                                                v131 = *(uint32_u *)(((char *)(v128)) + 8);
                                                v132 = *(ptr_u *)&g_14ab7f678;
                                                *(uint128_t *)local_3f8 = 0;
                                                *(uint64_u *)&local_3f8[16] = 0;
                                                *(uint32_u *)&local_3f8[24] = 0xffffffff;
                                                *(uint32_u *)&local_3f8[12] = 0x1240380;
                                                v133 = v_fmuladd32x4(v58, v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v129, v129, 1, 1, 1, 1), v_fmuladd32x4(v56, v_shuffle32x4(v130, v130, 0, 0, 0, 0), v59)));
                                                local_358 = v133;
                                                v134 = (struct s_14522b9d0_1 *)sub_14150d210(v132, &local_358, 15.0f, local_3f8, 0x40400000, 0);
                                                if (__builtin_expect(!!(v134 != NULL), 1)) {
                                                    v135 = *(ptr_u *)&g_14ab7f678;
                                                    *(uint128_t *)local_3f8 = 0;
                                                    local_368 = v133;
                                                    sub_14522b9d0(v135, v134, &local_368, local_3f8, 0x3e800000, 0x3dcccccd);
                                                    v136 = insert128(0x3f000000, as_u32(0.5f + *(float_u *)&local_3f8[8]), 0, 32);
                                                    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_3f8)) & 7) != 0), 0)) {
                                                        v133 = v_shuffle32x4(v133, v136, 0, 1, 4, 3);
                                                    }
                                                }
                                                v137 = (void *)(v87 + 36);
                                                v138 = *(uint32_u *)v137;
                                                if (v138 != *(uint32_u *)v88) {
                                                    v139 = *(uint8_t *)&local_448[62];
                                                    *(uint32_u *)v137 = v138 + 1;
                                                    v140 = ((char *)(v125)) + ((uint64_t)v138 << 5);
                                                    *(uint128_t *)v140 = v133;
                                                    *(uint8_t *)(((char *)(v140)) + 16) = v139;
                                                }
                                                v127 = v127 + 16;
                                            } while (v126 != v127);
                                            v141 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_3f8[48]));
                                            v123 = v141->f0x0_32;
                                            v99 = (void *)v141->f0x8_64;
                                            v90 = ((struct s_140005030_32 *)(*(ptr_u *)&local_3a8[16]));
                                        }
                                        if (__builtin_expect(!!(v123 == 0), 0)) {
                                            v142 = 0xffffffff;
                                            a1 = ((struct s_1406ca770_0 *)(*(ptr_u *)&local_409[1]));
                                        } else {
                                            v143 = v123 - 1;
                                            for (;;) {
                                                v144 = v97 & v143;
                                                a1 = ((struct s_1406ca770_0 *)(*(ptr_u *)&local_409[1]));
                                                v145 = ((char *)(v99)) + (uint64_t)v144 * 656;
                                                v146 = *(uint128_t *)v145;
                                                v147 = movemask8x16(v_eq8x16(v146, v101));
                                                if (v147 != 0) {
                                                    v148 = ((char *)(v145)) + 16;
                                                    v149 = (uint16_t)v147;
                                                    do {
                                                        v150 = ctz32(v149);
                                                        if (*(uint8_t *)(((char *)(v148)) + (uint64_t)v150 * 40) == (uint8_t)v60) {
                                                            v142 = v150 | (v144 << 4);
                                                            goto L_b66;
                                                        }
                                                        v151 = (v149 - 1) & v149;
                                                        v149 = v151;
                                                    } while (v149 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v146, v_neg8x16(v146), v146) & v_ne8x16(v146, 0)) != 0) break;
                                                v97 = v144 + 1;
                                            }
                                            v142 = 0xffffffff;
                                            a1 = ((struct s_1406ca770_0 *)(*(ptr_u *)&local_409[1]));
                                        }
                                    L_b66:
                                        v152 = v142 == -1;
                                        v153 = v152 ? 0 : (v152 ? 0 : (uint64_t)v99 + (uint64_t)(v142 >> 4) * 656 + (uint64_t)(v142 & 0xf) * 40 + 16) + 8;
                                        v154 = *(uint32_u *)(v153 + 20);
                                        if (v154 == 0) {
                                            v155 = v90->f0x4_32;
                                        } else {
                                            v156 = *(ptr_u *)(v153 + 24);
                                            v157 = v90->f0x0_32;
                                            v158 = ((char *)((void *)v90)) + 16;
                                            v159 = (uint64_t)v154 << 4;
                                            v160 = v90->f0x4_32;
                                            v161 = 0;
                                            do {
                                                if ((uint32_t)v160 == v157) {
                                                    v155 = v157;
                                                } else {
                                                    v162 = *(uint128_t *)(((char *)(v156)) + v161);
                                                    v163 = *(uint8_t *)&local_448[62];
                                                    v164 = v160 + 1;
                                                    v90->f0x4_32 = v164;
                                                    v165 = ((char *)(v158)) + ((uint64_t)(uint32_t)v160 << 5);
                                                    *(uint128_t *)v165 = v162;
                                                    *(uint8_t *)(((char *)(v165)) + 16) = v163;
                                                    v155 = v164;
                                                }
                                                v161 = v161 + 16;
                                                v160 = v155;
                                            } while (v159 != v161);
                                        }
                                        if (v155 == 0) {
                                            v166 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3f8[40]));
                                            *(uint128_t *)local_3f8 = 0;
                                            *(uint64_u *)local_3a8 = 0;
                                            *(uint64_u *)&local_3a8[8] = 0x3f80000000000000;
                                            v167 = ((uint64_t)(sub_1409714f0(v166, local_3f8, ((uint64_t)(local_3a8)), v60, 10, 0)));
                                            v168 = v90->f0x4_32;
                                            if (__builtin_expect(!!((uint8_t)v167 == 0), 1)) {
                                                v169 = v168;
                                            } else {
                                                v170 = *(ptr_u *)&local_3f8[40];
                                                v171 = *(uint8_t *)&local_448[62];
                                                v172 = *(uint128_t *)(((char *)(v170)) + 112);
                                                v173 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v172, v172, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                v174 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v173, v173, 1, 3)), 0x4200000042000000, v_fneg32x4(v172)), *(uint128_u *)local_3f8);
                                                v175 = v_fmul32x4(v174, *(uint128_u *)(((char *)(v170)) + 64));
                                                v176 = v_fmul32x4(v174, *(uint128_u *)(((char *)(v170)) + 80));
                                                v177 = v_fmul32x4(v174, *(uint128_u *)(((char *)(v170)) + 96));
                                                v178 = v168 + 1;
                                                v90->f0x4_32 = v178;
                                                v179 = v_shuffle32x4(v175, 0, 0, 1, 2, 7);
                                                v180 = v_shuffle32x4(v176, 0, 0, 1, 2, 7);
                                                v181 = v_shuffle32x4(v177, 0, 0, 1, 2, 7);
                                                v182 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                                                v183 = v_fadd32x4(v_shuffle32x4(v181, v180, 0, 2, 4, 6), v_shuffle32x4(v181, v180, 1, 3, 5, 7));
                                                v184 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
                                                v185 = ((char *)((void *)v90)) + ((uint64_t)v168 << 5);
                                                *(uint128_t *)(((char *)(v185)) + 16) = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7)), insert128(v184, as_u32(as_f32((uint32_t)v184) * 0.33333334f), 0, 32), 4, 1, 2, 3);
                                                *(uint8_t *)(((char *)(v185)) + 32) = v171;
                                                v169 = v178;
                                            }
                                            a1 = ((struct s_1406ca770_0 *)(*(ptr_u *)&local_409[1]));
                                            if (v169 == 0) {
                                                v47 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3f8[40]));
                                                v61 = *(uint32_u *)&local_3f8[72];
                                                goto continue_b77;
                                            }
                                        }
                                        if (*(uint8_t *)&local_409[13] != 0) {
                                            v98 = v_shuffle32x4(v_shuffle32x4(v98, v71 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 5, 2, 3), *(uint128_u *)&local_388[16] ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3);
                                        }
                                        *(uint8_t *)local_3a8 = v60;
                                        sub_141c0e380(((struct s_1400056a0_0 *)(a1->f0x228_64 + *(uint64_u *)&local_3f8[32] + 32)), ((struct s_1400155c0_1 *)(local_3f8)), local_3a8);
                                        v186 = *(uint32_u *)&local_3f8[12];
                                        v187 = *(ptr_u *)local_3f8;
                                        v188 = v186 >> 4;
                                        v189 = (uint64_t)(v186 & 0xf) * 3;
                                        if (__builtin_expect(!!(*(uint8_t *)&local_3f8[16] == 1), 0)) {
                                            v190 = (v189 << 7) + (v188 * 6160 + (uint64_t)v187);
                                            *(uint8_t *)(v190 + 16) = v60;
                                            sub_141c0e340(((struct s_141c0e340_0 *)(v190 + 32)));
                                        }
                                        v191 = (uint32_t)v98;
                                        *(uint128_t *)(((char *)(v187)) + v188 * 6160 + (v189 << 7) + 320) = v_fmuladd32x4(v58, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmuladd32x4(v56, v_shuffle32x4(v191, v191, 0, 0, 0, 0), v59)));
                                        v47 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3f8[40]));
                                        v61 = *(uint32_u *)&local_3f8[72];
                                        goto continue_b77;
                                    continue_141c0f2ec:
                                        v192 = (v108 - 1) & v108;
                                        v108 = v192;
                                    } while (v108 != 0);
                                }
                                if (movemask8x16(v_select8x16(v105, v_neg8x16(v105), v105) & v_ne8x16(v105, 0)) != 0) break;
                                v102 = v103 + 1;
                            }
                            v47 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3f8[40]));
                            v61 = *(uint32_u *)&local_3f8[72];
                        }
                    continue_b77:
                        v193 = v60 + 1;
                        v60 = v193;
                    } while (v60 != *(uint32_u *)&local_3f8[76]);
                }
            }
            v45 = *(uint32_u *)&local_3f8[68];
        continue_b87:
            v194 = *(uint32_u *)&local_3f8[64] + 1;
            v44 = v194;
            v45 = v45 - 1;
        } while (v44 != *(uint32_u *)&local_3f8[60]);
    }
    *(uint32_u *)&local_2a8[148] = 0;
    v195 = *(uint64_u *)&local_2a8[152];
    if (v195 != 0) {
        sub_144d9c130(v195);
    }
    *(uint32_u *)&local_2a8[144] = 0;
    *(uint64_u *)&local_2a8[152] = 0;
    *(uint32_u *)&local_2a8[132] = 0;
    v196 = *(uint64_u *)&local_2a8[136];
    if (v196 != 0) {
        sub_144d9c130(v196);
    }
    return;
}

int8_t sub_141c0f5a0(struct s_141c0f5a0_0 *a1, struct s_141c0f5a0_1 *a2, void *a3, void *a4, uint32_t a5)
{
    uint64_t v1, v2, v5, v8;
    uint8_t v3, v4, v6, v9, v10, v12, v13;
    uint32_t v7, v11;
    uint8_t local_31;

    v1 = sub_141c0f690(a1, a5);
    v2 = sub_140e05560(((struct class_1463e5de0 *)(a2->f0x20_64)));
    if ((uint8_t)v2 == 0) {
        v3 = 1;
        v4 = 0;
    } else {
        v5 = sub_140e94240(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
        v6 = (uint8_t)v5 ^ 1;
        v7 = (a1->f0x29c_32 >> 19) & 1;
        v3 = v6;
        v4 = (uint8_t)v7 & v6;
    }
    if (v1 != 0) {
        sub_1458740b0(a2, &local_31, v1, a4, v3);
    } else {
        sub_143839380(a2, &local_31, a4);
    }
    v8 = ((uint64_t)(sub_140a06bb0(a2->f0x9c_32)));
    v9 = 3;
    if (v8 == 0 || *(uint8_t *)(v8 + 31) != 0) {
        return v9;
    }
    v10 = *(uint8_t *)(v8 + 28);
    v11 = (v8 & 0xffffffffffffff00) | v10;
    if (a3 != NULL) {
        *(uint8_t *)a3 = v10;
    }
    v12 = local_31;
    v13 = 2;
    if ((~v12 & 3) == 0) {
        return v13;
    }
    if ((v12 & 1) == 0) {
        if ((v12 & 2) == 0) {
            return v9;
        }
        v11 = (v8 & 0xffffffffffffff00) | (v10 ^ 1);
        v13 = v9;
    }
    if (v4 == 0) {
        v9 = v11;
    } else {
        v9 = (uint8_t)v11 == 0;
    }
    return v9;
}

uint64_t sub_141c0f690(struct s_141c0f690_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint32_t local_14;

    if ((uint32_t)a2 == 0) {
        sub_140e05a20(a1->f0x8_64, &local_14);
        v1 = local_14;
        if (v1 == 0) {
            return 0;
        }
        a2 = v1;
    }
    v2 = sub_141d2abe0((uint32_t)a2);
    if (v2 != 0) {
        return v2;
    }
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v3 == 0) {
        return 0;
    }
    return sub_143126da0(v3);
}

void sub_141c0f6e0(struct s_141c0f6e0_0 *a1, uint32_t a2, void *a3)
{
    struct s_141c0f6e0_32 *v1;
    uint64_t v2, v3;
    struct s_141c0f6e0_33 *v4;
    uint32_t v5, v7, v9;
    struct s_141c0f6e0_34 *v6;
    struct s_141c0f6e0_35 *v8;
    struct s_141c0f6e0_36 *v10;
    uint8_t local_88[16];
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[16];
    uint32_t local_60;

    *(uint128_t *)local_88 = 0;
    v1 = (struct s_141c0f6e0_32 *)sub_144fcd1c0(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = *(uint64_u *)local_88;
        v3 = *(uint64_u *)&local_88[8];
    } else if (v1->f0xa5_8 != 0) {
        v2 = *(uint64_u *)local_88;
        v3 = *(uint64_u *)&local_88[8];
    } else {
        v4 = (struct s_141c0f6e0_33 *)sub_141110fb0(a2);
        if (v4 == NULL) {
            v4 = (struct s_141c0f6e0_33 *)sub_14011c5a0(((struct s_14011c5a0_0 *)(v1)));
            if (v4 == NULL) {
                v2 = *(uint64_u *)local_88;
                v3 = *(uint64_u *)&local_88[8];
                goto L_b18;
            }
        } else {
            if (v4->f0x20_8 == 1) {
                sub_140bea410(v4, 0);
            }
            sub_140bea090(v4, &local_60);
            v5 = local_60;
            if (v5 != 0) {
                v6 = (struct s_141c0f6e0_34 *)sub_144f61f30(v5);
                if (v6 != NULL) {
                    if (v6->f0x344_8 != 7) {
                        v7 = *(uint32_u *)a3;
                        if (v7 != 0) {
                            v8 = (struct s_141c0f6e0_35 *)sub_144f61f30(v7);
                            if (v8 != NULL && v8->f0x344_8 != 7) {
                                sub_140445690(v4, ((struct s_140007b80_0 *)(local_88)));
                                local_74 = *(uint32_u *)a3;
                                sub_142857d20(v4, &local_74, 254, 0);
                                v2 = *(uint64_u *)local_88;
                                v3 = *(uint64_u *)&local_88[8];
                                goto L_b18;
                            }
                        }
                    }
                }
            }
        }
        v9 = *(uint32_u *)a3;
        if (v9 == 0) {
            v2 = *(uint64_u *)local_88;
            v3 = *(uint64_u *)&local_88[8];
        } else {
            v10 = (struct s_141c0f6e0_36 *)sub_144f61f30(v9);
            if (v10 == NULL) {
                v2 = *(uint64_u *)local_88;
                v3 = *(uint64_u *)&local_88[8];
            } else if (v10->f0x344_8 == 7) {
                v2 = *(uint64_u *)local_88;
                v3 = *(uint64_u *)&local_88[8];
            } else {
                ((struct class_14630a000 *)((struct class_14630a000 *)&local_60))->ctor(v4);
                sub_141b258e0(((void *)(*(uint64_u *)(((char *)(sub_144f61f30(*(uint32_u *)a3))) + 888))), ((struct s_140007b80_0 *)(local_70)), ((struct class_146309480 *)(&local_60)));
                sub_14512af20(((struct s_140007b80_0 *)(local_88)), ((struct s_1404372d0_0 *)(local_70)));
                local_78 = *(uint32_u *)a3;
                sub_142857d20(v4, &local_78, 254, 0);
                v2 = *(uint64_u *)local_88;
                v3 = *(uint64_u *)&local_88[8];
            }
        }
    }
L_b18:
    a1->f0x0_32 = v2;
    a1->f0x4_32 = (uint32_t)(v2 >> 32);
    a1->f0x8_32 = v3;
    a1->f0xc_32 = (uint32_t)(v3 >> 32);
    return;
}

int32_t sub_141c0f870(struct s_141c0f8d0_0 *a1)
{
    uint64_t v1;
    struct s_141c0f8d0_1 *v2;
    int8_t v3;

    if ((uint8_t)sub_1451ed070() != 0 || *(uint8_t *)&g_149dd7d4d != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = ((struct s_14003d350_38 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        v1 = 0;
    } else {
        v3 = atomic_xchg8((uint64_t)&g_14712878d, 1);
        if ((v3 & 1) == 0) {
            sub_141c0f8d0(a1, v2);
        }
        v1 = v3 ^ 1;
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_141c0f8d0(struct s_141c0f8d0_0 *a1, struct s_141c0f8d0_1 *a2)
{
    uint128_t v1, v3, v6, v8, v14;
    float v2, v5, v7, v13;
    uint32_t v4, v9;
    struct s_141c0f8d0_32 *v10;
    uint8_t v11, v12;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a1;
    v2 = a1->f0x20_f32;
    *(uint8_t *)&g_146842f70 = a1->f0x36_8;
    *(uint8_t *)&g_146842f71 = a1->f0x35_8;
    v3 = v_fmin_x86_32x4(v_fmax_x86_32x4(v1, u128(0xc79c4000c79c4000, 0xc79c4000c79c4000)), u128(0x479c4000479c4000, 0x479c4000479c4000));
    *(uint64_u *)&g_146842f68 = a1->f0x38_64;
    *(uint8_t *)&g_147128785 = a1->f0x37_8;
    *(uint8_t *)&g_147128786 = a1->f0x40_8;
    *(uint8_t *)&g_146842f72 = a1->f0x43_8;
    *(uint8_t *)&g_147128789 = a1->f0x44_8;
    *(uint8_t *)&g_14712878a = a1->f0x46_8;
    v4 = a1->f0x2c_32;
    *(uint32_u *)&g_147128790 = v4;
    *(uint8_t *)&g_147128787 = v4 != 0;
    *(uint32_u *)&g_147128770 = a1->f0x30_32;
    *(uint8_t *)&g_147128798 = a1->f0x47_8;
    *(uint8_t *)&g_147128799 = a1->f0x48_8;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, v1)) & 7) != 0), 0)) {
        v1 = v3;
    }
    local_78 = v1;
    sub_1421c4510(&local_78);
    *(uint128_t *)&g_147128760 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    if (__builtin_expect(!!(!(3.1415927f >= as_f32(as_u32(v2) & 0x7fffffff))), 0)) {
        v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v6 = fmodf(v5 + v2, 6.2831855f);
        v7 = as_f32((uint32_t)v6) - v5;
        v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32));
        v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v2), (uint128_t)as_u32(v2), v8), v8));
    }
    *(float_u *)&g_147128774 = v2;
    *(uint8_t *)&g_14712877c = a1->f0x45_8;
    *(uint8_t *)&g_147128784 = 0;
    if (a2->f0x30_8 != 3) {
        v9 = 0;
    } else {
        v10 = (struct s_141c0f8d0_32 *)sub_1451ccaf0(a2);
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v9 = v10->f0x4_32;
        }
    }
    sub_141b21a20(a2, v9);
    v11 = a1->f0x4f_8;
    *(uint8_t *)&g_147128788 = a1->f0x42_8;
    *(uint8_t *)&g_14712878b = v11;
    v12 = a1->f0x50_8;
    *(uint8_t *)&g_14712878c = v12;
    if (v11 != 0 || v12 != 0) {
        sub_1421c6610(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 88)));
        sub_1421c6820(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 104)));
        sub_1421c6a20();
    }
    v13 = a1->f0x24_f32;
    if (!(v13 > 0.0f)) {
        v14 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        local_98 = v1;
        local_88 = v14;
        v13 = as_f32((uint32_t)sub_141f65e50(&local_88, &local_98));
    }
    *(float_u *)&g_147128778 = v13;
    *(uint8_t *)&g_14712879b = 0;
    *(uint8_t *)&g_14712879c = 0;
    *(uint8_t *)&g_14712879a = a1->f0x49_8;
    *(uint32_u *)&g_146842f60 = a1->f0x28_32;
    *(uint8_t *)&g_14712879d = a1->f0x4a_8;
    *(uint8_t *)&g_14712879e = a1->f0x4b_8;
    *(uint8_t *)&g_14712879f = a1->f0x4c_8;
    *(uint8_t *)&g_1471287a0 = a1->f0x4d_8;
    *(uint8_t *)&g_1471287a1 = a1->f0x4e_8;
    *(uint32_u *)&g_147128794 = (uint32_t)sub_1421c6c40();
    sub_141b21960(1); return;
}

void *sub_141c0fb90(void)
{
    struct s_141c0fb90_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab208));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct s_141c0fc80_1 *sub_141c0fc20(struct s_141c0fc80_1 *a1, struct s_141c0fc20_1 *a2, struct s_141c0fc80_2 *a3)
{
    struct s_141c0fc80_0 *v1;
    uint8_t local_29[1];
    uint8_t local_28[32];

    v1 = (struct s_141c0fc80_0 *)a2->f0x0_64;
    *(ptr_u *)local_28 = local_29;
    *(ptr_u *)&local_28[8] = (void *)sub_140004380;
    *(ptr_u *)&local_28[16] = (void *)sub_140004380;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_141c0fc80(v1, a1, a3, a2->f0x8_64, a2->f0x10_64, ((uint64_t)(local_28)));
    return a1;
}

void sub_141c0fc80(struct s_141c0fc80_0 *a1, struct s_141c0fc80_1 *a2, struct s_141c0fc80_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141c0fc80_32 *v1;
    int8_t v2, v4, v5, v6, v10, v12, v30, v31;
    uint64_t v3, v7, v8, v13, v16, v20, v21, v22, v25, v27, v28, v29;
    bool v9;
    uint8_t v11;
    struct s_141c0fc80_33 *v14;
    uint16_t v15;
    void *v17, *v23, *v26;
    struct s_141c0fc80_35 *v18;
    uint32_t v19, v24;
    uint8_t local_98[24];
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = (struct s_141c0fc80_32 *)a3->f0x18_64;
    sub_144227cb0(v1, ((struct s_144227cb0_1 *)(a3)), a4, a5, (a1->f0x52_8 & 0x20) >> 5);
    v2 = v1->f0xb8_8;
    v3 = v1->f0x68_64;
    v4 = v2 & 2;
    v5 = v4 >> 1;
    v6 = ((v2 & 4) == 0) & v5;
    if (v3 != 0) {
        if ((((v2 & 0x40) >> 6) | v6) == 1) {
            v1->f0xb8_8 = (v2 & 0xbf) | (v6 << 6);
            v7 = a5;
            *(ptr_u *)local_98 = a1;
            *(uint64_u *)&local_98[8] = a4;
            *(ptr_u *)local_60 = local_98;
            *(ptr_u *)&local_60[8] = (void *)sub_141c0fc20;
            *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            *(uint64_u *)&local_98[16] = v7;
            sub_144ecb320(((void *)(v3)), v6, v6, ((struct s_140007b80_0 *)(local_60)));
        }
    }
    v8 = v1->f0x70_64;
    v9 = v4 == 0;
    if (v8 != 0) {
        v10 = (v2 >> 2) & v9;
        v11 = v1->f0xb8_8;
        if (v10 != 0) {
            v12 = 128;
        } else {
            if (v11 > -1) goto L_b8;
            v12 = 0;
        }
        v13 = a5;
        v1->f0xb8_8 = (v11 & 0x7f) | v12;
        *(ptr_u *)local_98 = a1;
        *(uint64_u *)&local_98[8] = a4;
        *(ptr_u *)local_80 = local_98;
        *(ptr_u *)&local_80[8] = (void *)sub_141c0fc20;
        *(ptr_u *)&local_80[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_80[24] = (void *)sub_140004380;
        *(uint64_u *)&local_98[16] = v13;
        sub_144ecb320(((void *)(v8)), v10, v10, ((struct s_140007b80_0 *)(local_80)));
    }
L_b8:
    v14 = (struct s_141c0fc80_33 *)a1->f0x8_64;
    v15 = v14->f0x78_16;
    if (v15 == 0) {
        v16 = v15;
    } else {
        v17 = (void *)v14->f0x70_64;
        v18 = (struct s_141c0fc80_35 *)a6;
        v19 = *(uint32_u *)(v1->f0x18_64 + 8);
        v20 = v15;
        v21 = (uint64_t)v17;
        do {
            v22 = v20 >> 1;
            v23 = (void *)(v21 + (v22 << 5));
            v24 = *(uint32_u *)v23;
            v20 = v24 >= v19 ? v22 : ~v22 + v20;
            v21 = v24 < v19 ? (uint64_t)v23 + 32 : v21;
        } while ((int64_t)v20 > 0);
        v16 = (uint32_t)v15 << 5;
        if (v21 != (uint64_t)v17 + v16 && *(uint32_u *)v21 == v19) {
            v16 = v18->f0x8_64;
            if (v16 != 0) {
                v25 = v18->f0x0_64;
                v26 = (void *)(v21 + 8);
                if (v25 == 0) {
                    ((fn_t)v16)(v26, v4 != 0, v20, v22);
                } else {
                    ((fn_t)v16)(v25, v26, v4 != 0, v22);
                }
                v27 = v18->f0x0_64;
                v28 = v18->f0x8_64;
                if (v27 == 0) {
                    ((fn_t)v28)(v26, v4 != 0,   &v16);
                } else {
                    ((fn_t)v28)(v27, v26, v4 != 0,   &v16);
                }
            }
        }
    }
    v30 = v1->f0xb8_8 & 8;
    v29 = v1->f0x20_64;
    a2->f0x8_64 = v29;
    a2->f0x0_8 = v30 >> 3;
    a2->f0x10_8 = v6;
    a2->f0x18_8 = v5;
    if (v30 != 0) {
        v31 = (v1->f0x8c_32 != 0) << 1;
    } else {
        v31 = 0;
    }
    a1->f0x52_8 = a1->f0x52_8 | v31;
    return;
}

void *sub_141c0fee0(void)
{
    struct s_141c0fee0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24d78));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146712648::vf1()
{
    this->f0x8_32 = 0;
    this->f0x100_32 = 0;
    this->f0x108_32 = 0;
    this->f0x10c_16 = 0;
    this->f0x110_64 = 0;
    return 0;
}

int32_t sub_141c0ffa0(struct s_140b49020_0 *a1, struct s_141c0ffa0_1 *a2, uint32_t a3, struct s_140b49340_3 *a4)
{
    uint8_t v1;
    uint8_t local_58[44];

    *(v256_u *)local_58 = *(v256_u *)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint32_u *)&local_58[32] = a2->f0x20_32;
        if (v1 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_58[32] = a2->f0x20_32;
    }
    *(uint32_u *)&local_58[36] = a2->f0x24_32;
    *(uint32_u *)&local_58[40] = a2->f0x28_32;
    sub_140d115b0(((struct s_1400ca9a0_35 *)(local_58)));
    return sub_140b49340(a1, ((struct s_140b49340_1 *)(local_58)), a3, a4);
}

struct s_141c10060_0 *sub_141c10060(struct s_141c10060_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    a1->f0x0_64 = a2;
    a1->f0x8_32 = 0xffffffff;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 1;
    a1->f0x20_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        a1->f0x20_32 = 0;
    }
    a1->f0x24_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x24_32 = 0;
    }
    a1->f0x28_32 = 0;
    return a1;
}

void sub_141c10130(struct s_141c10130_0 *a1)
{
    struct s_141c10130_32 *v1, *v12;
    float v2, v13, v16, v17, v18;
    uint32_t v3, v5, v6, v11, v21, v22, v23;
    uint64_t v4, v7, v9, v10, v14;
    void *v8, *v15;
    bool v19, v20;
    uint64_t local_70;

    v1 = (struct s_141c10130_32 *)a1->f0x0_64;
    v2 = a1->f0x20_f32;
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (__builtin_expect(!!(v2 > 0.0f), 0)) {
        if (v3 == 0) {
            a1->f0xc_32 = 0;
            a1->f0x14_32 = 0xffffffff;
            v4 = 0;
            v5 = 0;
            v6 = 0;
            goto L_b13;
        }
        v7 = v1->f0x20_64;
        v8 = (void *)((v7 == 1 ? 0 : v7 + (uint64_t)v1 + 32) + 72);
        v9 = 0;
        while (!(*(float_u *)v8 >= v2)) {
            v9 = v9 + 1;
            if (v3 == v9) {
                v10 = 0;
                goto L_b1;
            }
            v8 = ((char *)(v8)) + 80;
        }
        v10 = (uint32_t)v9;
    } else {
        v10 = 0;
    }
L_b1:
    a1->f0xc_32 = v10;
    a1->f0x8_32 = 0xffffffff;
    a1->f0x1c_32 = 0;
    a1->f0x14_64 = 0xffffffff;
    if (v3 == 0) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v4 = 0;
        v5 = 0;
        do {
            v11 = (int32_t)(v4 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v4 & 0x1f);
            if ((v11 & v5) != 0) goto continue_b11;
            v12 = (struct s_141c10130_32 *)a1->f0x0_64;
            v5 = v5 | v11;
            v13 = a1->f0x24_f32;
            v14 = v12->f0x20_64;
            v15 = (void *)((uint64_t)((uint32_t)(v10 + v4) % v3) * 80 + (v14 != 1 ? v14 + (uint64_t)v12 + 32 : 0));
            if (v13 >= 0.0f) {
                v16 = a1->f0x20_f32;
                v17 = *(float_u *)(((char *)(v15)) + 72);
                v18 = *(float_u *)(((char *)(v15)) + 76);
                v19 = f32_unordered(v13, 1.0f);
                if (!f32_lessgreater(v13, 1.0f) && !v19) {
                    v20 = f32_unordered(v16, 0.0f);
                    if (!f32_lessgreater(v16, 0.0f) && !v20) goto L_b9;
                }
                if (__builtin_expect(!!(!(v18 >= v17)), 0)) {
                    if (!(v13 >= v16)) {
                        if (!(v17 > v13) || ((uint8_t)((uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v16)) & (uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v17))) & 1) != 0 || !(v16 > v18)) goto L_b9;
                        v16 = 0.0f;
                    } else if (((uint8_t)((uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v16)) & (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v17))) & 1) != 0) goto L_b9;
                    if (v16 > v18) goto continue_b11;
                } else {
                    if (!(v13 >= v16)) {
                        if (!(v16 > v18) && !(v17 > 1.0f)) goto L_b9;
                        v16 = 0.0f;
                    }
                    if (v16 > v18) goto continue_b11;
                    if (v17 > v13) goto continue_b11;
                }
            }
        L_b9:
            v21 = a1->f0x28_32;
            if (v21 != 0 && *(uint32_u *)(((char *)(v15)) + 64) != v21) goto continue_b11;
            v22 = a1->f0x2c_32;
            if (__builtin_expect(!!(v22 == 0), 1)) {
                v6 = v11;
                goto L_b13;
            }
            sub_140092750(&local_70, sub_144d9e2f0(((struct s_1400525e0_35 *)(v15)), v22));
            if ((uint8_t)sub_142561ec0(((struct s_140014c20_0 *)(local_70)), a1->f0x30_32) != 0) {
                v6 = v11;
                goto L_b13;
            }
        continue_b11:
            v23 = (uint32_t)v4 + 1;
            v4 = v23;
        } while (v3 != v23);
        v4 = v3;
        v6 = 0;
    }
L_b13:
    a1->f0x8_32 = v4;
    a1->f0x18_32 = v5;
    a1->f0x1c_32 = v6;
    a1->f0x10_32 = v4;
    return;
}

void sub_141c103f0(struct s_141c103f0_0 *a1)
{
    int32_t v1, v3, v6, v21, v22;
    struct s_141c103f0_33 *v2;
    struct s_141c103f0_34 *v4;
    uint32_t v5, v11, v13, v17, v18, v19, v20;
    uint8_t v7;
    uint64_t v8, v9;
    void *v10;
    struct s_141c103f0_35 *v12;
    struct s_141c103f0_36 *v14;
    struct s_141c103f0_32 *v15;
    uint128_t v16;
    uint8_t local_60[44];

    if (*(uint32_u *)&g_14a4a0134 != 0) {
        *(uint64_u *)local_60 = *(uint64_u *)(a1->f0x0_64 + 64);
        *(uint64_u *)&local_60[8] = 0xffffffff;
        *(uint64_u *)&local_60[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_60[24] = 0;
        *(uint64_u *)&local_60[32] = 0xbf800000bf800000;
        *(uint32_u *)&local_60[40] = 0;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_60)));
        v1 = *(uint32_u *)&local_60[8];
        if (v1 >= *(int32_u *)&local_60[16]) {
            v2 = ((struct s_140014650_34 *)(*(ptr_u *)local_60));
            v3 = v2->f0x1c_32 & 0x7fffffff;
            if (v1 < v3) {
                v4 = ((struct s_1417921a0_32 *)(*(ptr_u *)&g_14abb6490));
                v5 = v1;
                v6 = v3;
                v7 = 0;
                for (;;) {
                    v8 = v2->f0x20_64;
                    if (v8 == 1 || v8 == 0xffffffffffffffe0 - (uint64_t)v2) break;
                    v9 = v8 + (uint64_t)&v2->f0x20_64;
                    v10 = (void *)((uint64_t)(uint32_t)((int32_t)(v5 + *(uint32_u *)&local_60[12]) % v6) * 80 + v9);
                    v11 = *(uint32_u *)(((char *)(v10)) + 64);
                    if (__builtin_expect(!!((v11 == 0xdfafbd8c || v11 == 0xc1e9c6e6) && v9 != 0), 0)) {
                        v12 = (struct s_141c103f0_35 *)sub_144d9e2f0(((struct s_1400525e0_35 *)(v10)), 0x42dd8b85);
                        if (v12 == NULL) {
                            v12 = (struct s_141c103f0_35 *)sub_144d9e2f0(((struct s_1400525e0_35 *)(v10)), 0x8f32941);
                            if (v12 == NULL) goto L_b8;
                        }
                        v13 = v12->f0x8_32;
                        if (__builtin_expect(!!(v13 != 0), 0)) {
                            v14 = (struct s_141c103f0_36 *)sub_1417921c0(((struct s_1417921c0_0 *)(v4->f0x50_64)), v13);
                            if (v14 != NULL) {
                                if ((v14->f0x50_32 & 0x1000020) != 0) {
                                    v15 = (struct s_141c103f0_32 *)a1->f0x0_64;
                                    v16 = VCALL(v15, 4)(v15, v13);
                                    v17 = f32_to_i64_trunc(as_f32((uint32_t)v16) * 1000.0f * *(float_u *)(((char *)(v10)) + 72));
                                    a1->f0x1cc_32 = v17;
                                    v18 = v17 < 108 ? 0 : v17 - 108;
                                    a1->f0x1d0_32 = v18;
                                    v19 = *(uint32_u *)&g_14a4a0134;
                                    if (!(v19 == 3)) {
                                        if (v19 != 2) {
                                            if (v19 != 1) {
                                                return;
                                            }
                                            a1->f0x1cc_32 = v18;
                                            return;
                                        }
                                        v20 = v17 < 60 ? 0 : v17 - 60;
                                    } else {
                                        v20 = v17 + 100;
                                    }
                                    a1->f0x1cc_32 = v20;
                                    return;
                                }
                                v7 = 1;
                            }
                        }
                    }
                L_b8:
                    sub_14549f490(((struct s_14549f490_0 *)(local_60)));
                    v21 = *(uint32_u *)&local_60[8];
                    if (v21 < *(int32_u *)&local_60[16]) break;
                    v2 = ((struct s_140014650_34 *)(*(ptr_u *)local_60));
                    v22 = v2->f0x1c_32 & 0x7fffffff;
                    if (v21 >= v22) break;
                    v5 = v21;
                    v6 = v22;
                }
                if ((v7 & 1) != 0) {
                    return;
                }
            }
        }
    }
    if (__builtin_expect(!!((*(uint8_t *)(a1->f0x20_64 + 121) & 8) != 0), 0)) {
        a1->f0x1cc_32 = 1100;
        return;
    }
    a1->f0x1cc_32 = 400;
    return;
}

void sub_141c105e0(struct s_141c105e0_0 *a1)
{
    uint64_t r13;
    int32_t v1, v3, v6, v20, v21;
    uint64_t v2, v8, v9, v10, v12, v13, v19, v22;
    struct s_141c105e0_33 *v4;
    uint32_t v5, v14, v16, v18, v25;
    float v7, v11;
    struct s_141c105e0_34 *v15;
    struct s_141c105e0_35 *v17;
    uint8_t v23, v24, v26, v27, v28;
    uint8_t local_118[40];
    uint8_t local_f0[44];
    uint8_t local_c0[96];
    uint32_t local_60;

    local_60 = 0;
    *(uint64_u *)local_f0 = *(uint64_u *)(a1->f0x0_64 + 64);
    *(uint64_u *)&local_f0[8] = 0xffffffff;
    *(uint64_u *)&local_f0[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_f0[24] = 0;
    *(uint64_u *)&local_f0[32] = 0xbf800000bf800000;
    *(uint32_u *)&local_f0[40] = 0;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_f0)));
    v1 = *(uint32_u *)&local_f0[8];
    if (v1 < *(int32_u *)&local_f0[16]) {
        a1->f0x1bc_32 = 0x7f7fffff;
        return;
    }
    v2 = *(uint64_u *)local_f0;
    v3 = *(uint32_u *)(v2 + 28) & 0x7fffffff;
    if (v1 >= v3) {
        a1->f0x1bc_32 = 0x7f7fffff;
        return;
    }
    v4 = ((struct s_1417921a0_32 *)(*(ptr_u *)&g_14abb6490));
    v5 = v1;
    v6 = v3;
    v7 = 3.4028235e38f;
    v8 = 0;
    for (;;) {
        v9 = v2 + 32;
        v10 = *(uint64_u *)v9;
        if (v10 == 1 || v10 == 0xffffffffffffffe0 - v2) {
            v11 = v7;
        } else {
            v12 = v10 + v9;
            v13 = (uint64_t)(uint32_t)((int32_t)(v5 + *(uint32_u *)&local_f0[12]) % v6) * 80 + v12;
            v14 = *(uint32_u *)(v13 + 64);
            if (v14 == 0xdfafbd8c) {
                r13 = (r13 & 0xffffffffffffff00) | 1;
            } else {
                if (v14 != 0xc1e9c6e6) goto L_b7;
                r13 = 0;
            }
            if (__builtin_expect(!!(v12 != 0), 0)) {
                v15 = (struct s_141c105e0_34 *)sub_144d9e2f0(((struct s_1400525e0_35 *)(v13)), 0x42dd8b85);
                if (v15 == NULL) {
                    v15 = (struct s_141c105e0_34 *)sub_144d9e2f0(((struct s_1400525e0_35 *)(v13)), 0x8f32941);
                    if (v15 == NULL) goto L_b7;
                }
                v16 = v15->f0x8_32;
                if (v16 != 0) {
                    v17 = (struct s_141c105e0_35 *)sub_1417921c0(((struct s_1417921c0_0 *)(v4->f0x50_64)), v16);
                    if (v17 != NULL) {
                        if ((uint8_t)r13 != 0 && (v17->f0x53_8 & 4) == 0) {
                            v7 = f32_min_x86(v7, *(float_u *)(v13 + 72));
                        }
                        v18 = v8 + 1;
                        local_60 = v18;
                        *(ptr_u *)(local_118 + ((int64_t)(int32_t)v8 << 3) + 88) = v17;
                        if (v18 == 12) {
                            a1->f0x1bc_f32 = v7;
                            v2 = v18;
                            v19 = (uint64_t)&local_60;
                            break;
                        }
                        v8 = v18;
                    }
                }
            }
        L_b7:
            sub_14549f490(((struct s_14549f490_0 *)(local_f0)));
            v20 = *(uint32_u *)&local_f0[8];
            if (v20 >= *(int32_u *)&local_f0[16]) goto continue_141c106f3;
            v11 = v7;
            v2 = (uint64_t)local_f0;
        }
    L_b21:
        a1->f0x1bc_f32 = v11;
        if (__builtin_expect(!!((uint32_t)v8 != 0), 0)) {
            v17 = (struct s_141c105e0_35 *)(uint64_t)(int32_t)v8;
            v19 = (uint64_t)local_118 + ((uint64_t)v17 << 3) + 88;
            break;
        }
        return;
    continue_141c106f3:
        v2 = *(uint64_u *)local_f0;
        v21 = *(uint32_u *)(v2 + 28) & 0x7fffffff;
        if (v20 >= v21) {
            v11 = v7;
            goto L_b21;
        }
        v5 = v20;
        v6 = v21;
    }
    v22 = (uint64_t)local_c0;
    v23 = a1->f0x1c1_8;
    v24 = a1->f0x1c0_8;
    do {
        v25 = *(uint32_u *)(*(uint64_u *)v22 + 80);
        v26 = (v25 & 0x1000020) != 0;
        v27 = v23 | v26;
        v22 = v22 + 8;
        v28 = v24 | (!((v25 >> 18) & 1) & v26);
        v23 = v27;
        v24 = v28;
    } while (v22 != v19);
    a1->f0x1c1_8 = v27;
    a1->f0x1c0_8 = v28;
    return;
}

void sub_141c10820(struct s_141c10820_0 *a1)
{
    struct s_141c10820_33 *v1;
    struct s_141c10820_37 *v2;
    struct s_141c10820_38 *v3;
    int32_t v4, v5, v13, v14, v20, v21, v30, v31;
    int64_t v6, v7, v15, v16, v22, v23, v34, v35;
    uint64_t v8, v9, v10, v17, v24, v32, v33;
    struct s_141c10820_39 *v11;
    struct s_141c10820_40 *v12;
    struct s_141c10820_41 *v18;
    struct s_141c10820_42 *v19;
    void *v25;
    struct s_141c10820_34 *v26;
    struct s_141c10820_35 *v27;
    uint32_t v28;
    struct s_141c10820_36 *v29;
    uint8_t local_58[52];

    v1 = ((struct s_140384c90_32 *)(*(ptr_u *)(a1->f0x20_64 + 64)));
    if (v1 == NULL) {
        v2 = (struct s_141c10820_37 *)a1->f0x0_64;
        if (v2 != NULL) {
            *(uint64_u *)local_58 = v2->f0x40_64;
            *(uint64_u *)&local_58[8] = 0xffffffff;
            *(uint64_u *)&local_58[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_58[24] = 0;
            *(uint64_u *)&local_58[32] = 0x3f80000000000000;
            *(uint32_u *)&local_58[40] = 0x52c9cc43;
            sub_144dd6e40(((struct s_144dd6e40_0 *)(local_58)));
            v3 = ((struct s_140014650_34 *)(*(ptr_u *)local_58));
            v4 = *(uint32_u *)&local_58[8];
            v5 = v3->f0x1c_32 & 0x7fffffff;
            if (((v4 >= *(int32_u *)&local_58[16]) & (v4 < v5)) != 0) {
                v6 = (int32_t)(v4 + *(uint32_u *)&local_58[12]);
                v7 = v6 / (uint32_t)v5;
                if ((int32_t)v7 != v7) __trap("de");
                v8 = (uint32_t)(v6 % (uint32_t)v5);
                v9 = v3->f0x20_64;
                v10 = v9 != 1 ? v9 + (uint64_t)v3 + 32 : 0;
                if (v10 != 0) goto L_b15;
            }
        }
        v11 = (struct s_141c10820_39 *)a1->f0x8_64;
        if (v11 != NULL) {
            *(uint64_u *)local_58 = v11->f0x40_64;
            *(uint64_u *)&local_58[8] = 0xffffffff;
            *(uint64_u *)&local_58[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_58[24] = 0;
            *(uint64_u *)&local_58[32] = 0x3f80000000000000;
            *(uint32_u *)&local_58[40] = 0x52c9cc43;
            sub_144dd6e40(((struct s_144dd6e40_0 *)(local_58)));
            v12 = ((struct s_140014650_34 *)(*(ptr_u *)local_58));
            v13 = *(uint32_u *)&local_58[8];
            v14 = v12->f0x1c_32 & 0x7fffffff;
            if (((v13 >= *(int32_u *)&local_58[16]) & (v13 < v14)) != 0) {
                v15 = (int32_t)(v13 + *(uint32_u *)&local_58[12]);
                v16 = v15 / (uint32_t)v14;
                if ((int32_t)v16 != v16) __trap("de");
                v8 = (uint32_t)(v15 % (uint32_t)v14);
                v17 = v12->f0x20_64;
                v10 = v17 != 1 ? v17 + (uint64_t)v12 + 32 : 0;
                if (v10 != 0) goto L_b15;
            }
        }
        v18 = (struct s_141c10820_41 *)a1->f0x10_64;
        if (v18 == NULL) {
            return;
        }
        *(uint64_u *)local_58 = v18->f0x40_64;
        *(uint64_u *)&local_58[8] = 0xffffffff;
        *(uint64_u *)&local_58[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_58[24] = 0;
        *(uint64_u *)&local_58[32] = 0x3f80000000000000;
        *(uint32_u *)&local_58[40] = 0x52c9cc43;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_58)));
        v19 = ((struct s_140014650_34 *)(*(ptr_u *)local_58));
        v20 = *(uint32_u *)&local_58[8];
        v21 = v19->f0x1c_32 & 0x7fffffff;
        if (((v20 >= *(int32_u *)&local_58[16]) & (v20 < v21)) == 0) {
            return;
        }
        v22 = (int32_t)(v20 + *(uint32_u *)&local_58[12]);
        v23 = v22 / (uint32_t)v21;
        if ((int32_t)v23 != v23) __trap("de");
        v8 = (uint32_t)(v22 % (uint32_t)v21);
        v24 = v19->f0x20_64;
        v10 = v24 != 1 ? v24 + (uint64_t)v19 + 32 : 0;
        if (v10 == 0) {
            return;
        }
    L_b15:
        v25 = (void *)(v10 + v8 * 80);
        a1->f0x1b4_32 = *(uint32_u *)(((char *)(v25)) + 76);
        sub_140092750(local_58, sub_144d9e2f0(((struct s_1400525e0_35 *)(v25)), 0x52c9cc43));
        if ((uint8_t)sub_140092760(((struct s_140014c20_0 *)(*(uint64_u *)local_58)), ((char *)((void *)a1)) + 384) == 0) {
            return;
        }
        v1 = (struct s_141c10820_33 *)sub_14162c060(((struct s_14162c060_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 144))), a1->f0x180_32);
        if (v1 == NULL) {
            return;
        }
    }
    v26 = (struct s_141c10820_34 *)sub_1437c0960(v1->f0x1c_32, ((void *)(v1->f0x20_64)), a1->f0x1e0_32);
    if (v26 == NULL) {
        return;
    }
    v27 = ((struct s_14000b810_32 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)((v26->f0x50_32 >> 11) & 1) << 3))));
    if (v27 == NULL) {
        return;
    }
    v28 = v26->f0x1c_32;
    *(uint64_u *)local_58 = v27->f0x40_64;
    *(uint64_u *)&local_58[8] = 0xffffffff;
    *(uint64_u *)&local_58[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[32] = 0x3f80000000000000;
    *(uint64_u *)&local_58[40] = 0xad1e37e490b5862d;
    *(uint32_u *)&local_58[48] = v28;
    sub_141d1ade0(((struct s_141d1ade0_0 *)(local_58)));
    sub_141d1ade0(((struct s_141d1ade0_0 *)(local_58)));
    v29 = ((struct s_140014650_34 *)(*(ptr_u *)local_58));
    v30 = *(uint32_u *)&local_58[8];
    v31 = v29->f0x1c_32 & 0x7fffffff;
    if (__builtin_expect(!!(((v30 >= *(int32_u *)&local_58[16]) & (v30 < v31)) == 0), 0)) {
        return;
    }
    v32 = v29->f0x20_64;
    v33 = (uint64_t)&v29->f0x20_64 + v32;
    if (((v33 == 0) | (v32 == 1)) != 0) {
        return;
    }
    v34 = (int32_t)(v30 + *(uint32_u *)&local_58[12]);
    v35 = v34 / (uint32_t)v31;
    if ((int32_t)v35 != v35) __trap("de");
    sub_145894580(((struct s_1400525e0_35 *)(v33 + (uint64_t)(uint32_t)(v34 % (uint32_t)v31) * 80)), local_58);
    *(v256_u *)(((char *)((void *)a1)) + 352) = *(v256_u *)local_58;
    return;
}

int32_t sub_141c10b50(struct s_141c10b50_0 *a1, struct s_141c10b50_1 *a2)
{
    uint32_t v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2)   != 0) {
        v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2);
        if (v1 <= 3) {
            sub_1455eb450(a2->f0x8_64, ((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 8);
        }
    }
    return atomic_xchg32((uint64_t)&a1->f0x28_32, 1);
}

void sub_141c10ba0(uint32_t a1, uint64_t a2)
{
    struct s_141c10ba0_32 *v1;
    struct s_141c10ba0_33 *v2;
    struct s_141c10ba0_34 *v3;
    struct s_141c10ba0_35 *v4;
    void *v5, *v8, *v9, *v14;
    uint32_t v6, v7, v10, v11, v12, v15, v16, v17, v18, v19;
    struct s_141c10ba0_36 *v13;
    uint64_t local_38;
    uint32_t local_2c;

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_141c10ba0_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141c10ba0_33 *)v1->f0x6e68_64;
    if (v2 == NULL) {
        return;
    }
    local_38 = 0;
    sub_140c6fa00(v2, &local_2c, &local_38);
    if (local_2c == 0x1427ca27) {
        v3 = (struct s_141c10ba0_34 *)local_38;
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x33ed16e4, &local_38)   != 0) {
                v4 = (struct s_141c10ba0_35 *)v3->f0x10_64;
                if (v4 != NULL) {
                    v5 = (void *)v3->f0x8_64;
                    v6 = atomic_add32((uint64_t)&v4->f0xc_32, 1);
                    if ((int32_t)v4->f0x8_32 >= 1) {
                        v7 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
                        if (__builtin_expect(!!(v5 != NULL && *(uint64_u *)v5 == a2), 0)) {
                            sub_1419b9e50(v2, 0x1427ca27);
                            v8 = ((char *)((void *)v4)) + 8;
                            v9 = ((char *)((void *)v4)) + 12;
                            goto L_b24;
                        }
                        v10 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
                        if (v10 == 1) {
                            VCALL(v4, 1)(v4);
                            v11 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                            if (v11 == 1) {
                                VCALL(v4, 2)(v4);
                            }
                        }
                    }
                    v12 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                    if (v12 == 1) {
                        VCALL(v4, 2)(v4);
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1408e6040(v2->f0x44_32, ((void *)(v2->f0x48_64)), 0xdcda302, &local_38) == 0) {
        return;
    }
    v13 = (struct s_141c10ba0_36 *)local_38;
    if (v13 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13, 0x33ed16e4, __noarg, &local_38)   == 0) {
        return;
    }
    v4 = (struct s_141c10ba0_35 *)v13->f0x10_64;
    if (v4 == NULL) {
        return;
    }
    v14 = (void *)v13->f0x8_64;
    v15 = atomic_add32((uint64_t)&v4->f0xc_32, 1);
    if ((int32_t)v4->f0x8_32 < 1) {
        v9 = ((char *)((void *)v4)) + 12;
    } else {
        v16 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
        if (v14 == NULL || *(uint64_u *)v14 != a2) {
            v8 = ((char *)((void *)v4)) + 8;
            v9 = ((char *)((void *)v4)) + 12;
        } else {
            sub_141a67730(v2, 0xdcda302);
            v8 = ((char *)((void *)v4)) + 8;
            v9 = ((char *)((void *)v4)) + 12;
        }
    L_b24:
        v17 = atomic_add32((uint64_t)v8, 0xffffffff);
        if (v17 == 1) {
            VCALL(v4, 1)(v4);
            v18 = atomic_add32((uint64_t)v9, 0xffffffff);
            if (v18 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    v19 = atomic_add32((uint64_t)v9, 0xffffffff);
    if (v19 == 1) {
        VCALL(v4, 2)(v4);
    }
    return;
}

int32_t sub_141c10d40(struct s_141c10d40_0 *a1)
{
    uint32_t v1, v3, v5, v6, v7, v8;
    struct s_141c10d40_32 *v2;
    void *v4;
    uint64_t v9;
    uint32_t local_2c;
    uint8_t local_28[32];

    v1 = a1->f0x18_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = (void *)v2->f0x28_64;
        v5 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
        if ((~v5 & v2->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                v6 = v2->f0x8_32;
                v7 = (v3 * v6 / v6) & 0x1ffff;
                local_2c = (*(uint32_u *)(((char *)(v4)) + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
                *(ptr_u *)local_28 = &local_2c;
                *(ptr_u *)&local_28[8] = (void *)sub_143a01490;
                *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
            }
        }
    }
    a1->f0x18_32 = 0x1ffff;
    v8 = a1->f0x5c_32;
    if (__builtin_expect(!!(v8 == -1 || *(uint64_u *)&g_14aae3868 == 0), 1)) {
        v9 = v8;
    } else {
        v9 = sub_1456d02e0(v8);
    }
    a1->f0x5c_32 = 0xffffffff;
    return v9;
}

struct s_141c10e20_0 *sub_141c10e20(struct s_141c10e20_0 *a1, struct s_141c10e20_1 *a2)
{
    int32_t v1, v2;
    uint64_t v3, v4;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a1->f0xc_32;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    if (v1 >= 0) {
        sub_141c397e0((uint32_t)v1);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 64);
    a1->f0x50_64 = a2->f0x50_64;
    a1->f0x58_32 = a2->f0x58_32;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)(((char *)((void *)a2)) + 128);
    *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)(((char *)((void *)a2)) + 144);
    a1->f0xa0_16 = a2->f0xa0_16;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = *(uint128_t *)(((char *)((void *)a2)) + 176);
    *(uint128_t *)(((char *)((void *)a1)) + 192) = *(uint128_t *)(((char *)((void *)a2)) + 192);
    v2 = a2->f0x10c_32;
    a1->f0x10c_32 = v2;
    if (v2 != 0) {
        v3 = (int64_t)v2 << 2;
        v4 = 0;
        do {
            *(uint32_u *)(((char *)((void *)a1)) + v4 + 208) = *(uint32_u *)(((char *)((void *)a2)) + v4 + 208);
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    a1->f0x130_64 = a2->f0x130_64;
    *(v256_u *)(((char *)((void *)a1)) + 272) = *(v256_u *)(((char *)((void *)a2)) + 272);
    *(v256_u *)(((char *)((void *)a1)) + 312) = *(v256_u *)(((char *)((void *)a2)) + 312);
    a1->f0x158_64 = a2->f0x158_64;
    a1->f0x5c_32 = 0xffffffff;
    return a1;
}

uint64_t sub_141c10f50(struct s_141c10f50_0 *a1, struct s_141c10f50_1 *a2)
{
    struct s_141c10f50_32 *v1;
    uint32_t v2, v9, v10;
    void *v3, *v12;
    uint64_t v4, v5, v6, v11;
    struct s_141c11040_0 *v7;
    struct s_141c10f50_33 *v8;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = (struct s_141c10f50_32 *)a2->f0x8_64;
    v2 = v1->f0x4c_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return v2;
    }
    v3 = (void *)v1->f0x50_64;
    v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
    v5 = 0;
    for (;;) {
        v6 = *(uint64_u *)(((char *)(v3)) + v5 + 8);
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v7 = (struct s_141c11040_0 *)sub_1455293a0(v6, &local_58);
        if (v7 != NULL) {
            sub_141c11040(v7, a1->f0x8_32);
            v8 = (struct s_141c10f50_33 *)a2->f0x0_64;
            sub_145051b80(((struct s_1401decb0_0 *)(&local_5c)), v7, 0);
            v9 = local_5c;
            v10 = v8->f0xcc_32;
            if (v10 != v8->f0xc8_32) {
                v11 = v10;
            } else {
                ((void (*)(FD_ANYARGS))sub_1455350b0)(((char *)((void *)v8)) + 200, (v10 < 2 ? 1 : v10 >> 1) + v10, 0);
                v11 = v8->f0xcc_32;
            }
            v12 = (void *)v8->f0xd0_64;
            v7 = (struct s_141c11040_0 *)(uint64_t)(uint32_t)v11;
            v8->f0xcc_32 = v11 + 1;
            *(uint32_u *)(((char *)(v12)) + ((uint64_t)v7 << 2)) = v9;
        }
        v5 = v5 + 24;
        if (v4 == v5) break;
    }
    return (uint64_t)v7;
}

void sub_141c11040(struct s_141c11040_0 *a1, uint32_t a2)
{
    if (a1->f0x10c_32 != a2) {
        a1->f0x10c_32 = a2;
        a1->f0xc4_8 = a1->f0xc4_8 | 4;
        sub_141c0a730(a1); return;
    }
    return;
}
