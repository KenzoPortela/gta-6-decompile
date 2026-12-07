#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/task/ai_14005b6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400fe9c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_14011bd30.h"
#include "americas/src/sub_story/game/network/network_14011be10.h"
#include "americas/src/sub_story/game/audio/audio_140126b20.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_1401346f0.h"
#include "americas/src/sub_story/game/camera/camera_14013e510.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/scene/scene_1401c0080.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1402e7620.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d1f0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_14043b750.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/audio/audio_140455620.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404ab900.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d6470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d6540.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/scene/scene_1406ee040.h"
#include "americas/src/sub_story/game/scene/scene_1406ee0b0.h"
#include "americas/src/sub_story/game/scene/scene_1406ee0f0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/task/ai_14078f660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407920b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407951a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079ccc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c5a40.h"
#include "americas/src/sub_story/game/network/network_1407dddc0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140900db0.h"
#include "americas/src/sub_story/game/audio/audio_14092d950.h"
#include "americas/src/sub_story/game/script/script_14093dc20.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/scene/scene_140986760.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/camera/camera_140a556d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/system/system_140b06dd0.h"
#include "americas/src/sub_story/game/system/system_140b21980.h"
#include "americas/src/sub_story/game/camera/camera_140b38070.h"
#include "americas/src/sub_story/game/audio/audio_140b381d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140bd1cc0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/physics/physics_140bfbdb0.h"
#include "americas/src/sub_story/game/physics/physics_140bfca20.h"
#include "americas/src/sub_story/game/system/system_140c29a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/audio/audio_140d28ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d28f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140d29130.h"
#include "americas/src/sub_story/game/streaming/streaming_140d292c0.h"
#include "americas/src/sub_story/game/system/system_140d29520.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/script/script_140e5f1b0.h"
#include "americas/src/sub_story/game/peds/peds_140f57fb0.h"
#include "americas/src/sub_story/game/peds/peds_140f58ca0.h"
#include "americas/src/sub_story/game/system/system_140f698a0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/system/system_140fa4230.h"
#include "americas/src/sub_story/game/renderer/renderer_141046670.h"
#include "americas/src/sub_story/game/renderer/renderer_141046be0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f9a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/peds/peds_1411ccdd0.h"
#include "americas/src/sub_story/game/audio/audio_1411d3110.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9900.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/peds/peds_1413071c0.h"
#include "americas/src/sub_story/game/audio/audio_1413acdc0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/stats/stats_1413ce770.h"
#include "americas/src/sub_story/game/stats/stats_1413ce7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408330.h"
#include "americas/src/sub_story/game/renderer/renderer_141408370.h"
#include "americas/src/sub_story/game/script/script_1414a2700.h"
#include "americas/src/sub_story/game/scene/scene_1416fe050.h"
#include "americas/src/sub_story/game/peds/peds_1416fe190.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722930.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761630.h"
#include "americas/src/sub_story/game/script/script_14183deb0.h"
#include "americas/src/sub_story/game/task/ai_14185fc50.h"
#include "americas/src/sub_story/game/task/ai_14185ff10.h"
#include "americas/src/sub_story/game/stats/stats_141ab4bf0.h"
#include "americas/src/sub_story/game/stats/stats_141ab4ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3840.h"
#include "americas/src/sub_story/game/animation/animation_141ae3a80.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0590.h"
#include "americas/src/sub_story/game/network/network_141b2ba60.h"
#include "americas/src/sub_story/game/network/network_141b2bcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/system/system_141ff94d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420784e0.h"
#include "americas/src/sub_story/game/scene/scene_142139100.h"
#include "americas/src/sub_story/game/scene/scene_142139120.h"
#include "americas/src/sub_story/game/scene/scene_142139dd0.h"
#include "americas/src/sub_story/game/scene/scene_142139ee0.h"
#include "americas/src/sub_story/game/scene/scene_142139fe0.h"
#include "americas/src/sub_story/game/physics/physics_14213a4a0.h"
#include "americas/src/sub_story/game/scene/scene_14213aaf0.h"
#include "americas/src/sub_story/game/scene/scene_14213ab20.h"
#include "americas/src/sub_story/game/scene/scene_14213ac60.h"
#include "americas/src/sub_story/game/scene/scene_14213aca0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/physics/physics_142e253c0.h"
#include "americas/src/sub_story/game/renderer/BULLDOZER.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/animation/animation_143100960.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143774940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143774b40.h"
#include "americas/src/sub_story/game/weapons/weapons_143866800.h"
#include "americas/src/sub_story/game/renderer/renderer_143b1efa0.h"
#include "americas/src/sub_story/game/system/system_143b205d0.h"
#include "americas/src/sub_story/game/physics/physics_143d2dfd0.h"
#include "americas/src/sub_story/game/camera/camera_144a5b3d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a687a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da2930.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e53080.h"
#include "americas/src/sub_story/game/peds/peds_144e91b90.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_144e992c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1b410.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/audio/audio_144f85650.h"
#include "americas/src/sub_story/game/audio/audio_144f85660.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9f080.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3af0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3c00.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_144fe7070.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1450385b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450c1070.h"
#include "americas/src/sub_story/game/audio/audio_14513c360.h"
#include "americas/src/sub_story/game/scene/scene_145148d40.h"
#include "americas/src/sub_story/game/physics/physics_145155340.h"
#include "americas/src/sub_story/game/weapons/weapons_14515da00.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/system/system_1452222c0.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"
#include "americas/src/sub_story/game/scene/scene_14530ab20.h"
#include "americas/src/sub_story/game/task/ai_14532f100.h"
#include "americas/src/sub_story/game/audio/audio_1453b3a50.h"
#include "americas/src/sub_story/game/script/script_1453c5c80.h"
#include "americas/src/sub_story/game/physics/physics_1453dc080.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"
#include "americas/src/sub_story/game/text/text_145403690.h"
#include "americas/src/sub_story/game/audio/audio_1454187a0.h"
#include "americas/src/sub_story/game/physics/physics_145451f70.h"
#include "americas/src/sub_story/game/audio/audio_1454b3a30.h"
#include "americas/src/sub_story/game/system/system_1454e8990.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/audio/audio_1455a3cb0.h"
#include "americas/src/sub_story/game/network/network_1455d56e0.h"
#include "americas/src/sub_story/game/network/network_1455d5700.h"
#include "americas/src/sub_story/game/network/network_1455d5780.h"
#include "americas/src/sub_story/game/network/network_1455d5810.h"
#include "americas/src/sub_story/game/network/network_1455d5860.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f33bc0.h"

void sub_144a68fc0(struct s_144a68fc0_0 *a1)
{
    struct s_144a68fc0_32 *v1;
    struct s_144a68fc0_33 *v2, *v4;
    uint16_t v3, v5;

    if (a1->f0xc98_32 == 0) {
        return;
    }
    if ((~a1->f0xabc_32 & 0x3fffff) == 0) {
        return;
    }
    sub_140d298a0(a1);
    v1 = (struct s_144a68fc0_32 *)sub_144e929d0(a1->f0xabc_32);
    if (v1 == NULL) {
        if (a1->f0xaa0_64 == 0) {
            sub_144a68c20(a1); return;
        }
    } else {
        v2 = (struct s_144a68fc0_33 *)v1->f0xf8_64;
        if (v2 != NULL) {
            v3 = atomic_add16((uint64_t)&v2->f0x8da_16, 0xffff);
            sub_143774b40(v1, a1);
        }
        if (a1->f0xaa0_64 == 0) {
            v4 = (struct s_144a68fc0_33 *)v1->f0xf8_64;
            if (v4 == NULL) {
                sub_144a68c20(a1); return;
            }
            v5 = atomic_add16((uint64_t)&v4->f0x8d8_16, 0xffff);
            sub_144a68c20(a1); return;
        }
    }
    sub_1410f65f0((void *)a1 + 2720, (void *)a1 + 2748);
    sub_144a68c20(a1); return;
}

void sub_144a69070(struct s_144a69070_0 *a1)
{
    uint64_t rsi;
    struct s_140986760_0 *v1;
    struct s_144a69070_33 *v2;
    struct s_144a69070_34 *v3;
    uint128_t v4, v5, v6, v7, v9, v11, v16, v33, v58, v66, v111, v116;
    float v8, v122, v150, v151;
    bool v10, v79;
    uint8_t v12, v17, v18, v19, v21;
    uint64_t v13, v23, v24, v25, v28, v29, v42, v43, v49, v50, v54, v56, v60, v75, v76, v77, v78, v81,
        v84, v86, v89, v100, v103, v113, v127, v139, v142, v143, v144, v145, v148, v149;
    uint32_t v14, v15, v22, v26, v30, v32, v34, v38, v39, v44, v51, v52, v53, v67, v68, v69, v70, v73,
        v80, v85, v91, v98, v105, v109, v118, v120, v124, v128, v136, v140;
    void *v20, *v40, *v41, *v47, *v48, *v63, *v64, *v82, *v92, *v93, *v94, *v95, *v96, *v97, *v101, *v102,
        *v106, *v107, *v108, *v110, *v115, *v121, *v125, *v126, *v129, *v130, *v131, *v133, *v134, *v135,
        *v137, *v146, *v147;
    struct s_144a69070_37 *v27;
    int32_t v31, v46;
    struct s_140b381d0_1 *v35;
    struct s_144a69070_38 *v36;
    struct s_144a69070_39 *v37, *v45;
    uint16_t v55, v57;
    struct s_144a69070_41 *v59;
    struct s_14011bd30_0 *v61;
    v256_t v62, v71, v72;
    struct s_144a69070_42 *v65;
    struct s_144a69070_44 *v74;
    struct s_144a69070_45 *v83, *v104;
    struct s_144a69070_47 *v87;
    struct s_144a69070_46 *v88;
    struct s_144a69070_48 *v90;
    struct s_144a69070_49 *v99;
    struct s_144a69070_51 *v112;
    struct s_144a69070_52 *v114;
    int8_t v117;
    struct s_144a69070_53 *v119;
    struct s_144a69070_50 *v123, *v141;
    struct s_144a69070_54 *v132;
    struct s_144a69070_55 *v138;
    uint64_t local_15d8;
    uint64_t local_15d0;
    uint32_t local_15c4;
    uint64_t local_15c0;
    uint64_t local_15b8;
    uint8_t local_15ac[4];
    uint32_t local_15a8;
    uint8_t local_15a4[44];
    uint8_t local_1578[16];
    uint8_t local_1568[16];
    uint8_t local_1550[4];
    uint8_t local_154c[4];
    uint8_t local_1548[141];
    uint8_t local_14b0[120];
    uint128_t local_1438;
    uint128_t local_1428;
    uint128_t local_1418;
    uint128_t local_1408;
    uint128_t local_13f8;
    uint8_t local_13e8[2480];
    uint8_t local_a38[2512];

    __chkstk();
    sub_144a68fc0(a1);
    v1 = (void *)a1 + 2384;
    v2 = (struct s_144a69070_33 *)sub_1451ba5a0(v1);
    v3 = (struct s_144a69070_34 *)sub_145229d80(v1);
    if (((v3 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v4 = *(uint128_t *)a1->f0xc28_64;
    local_1418 = v4;
    sub_144f1b410(local_13e8, &local_1418);
    v5 = v_fsub32x4(*(uint128_t *)local_13e8, v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = *(float_u *)&g_146dc99dc;
    v9 = v_fsub32x4(*(uint128_t *)&g_14a151a60, *(uint128_u *)a1->f0xc28_64);
    v10 = 62500.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v11 = v_fmul32x4(v9, v9);
    if (!(!(v8 * v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))))) {
        *(uint32_u *)local_1548 = 0xbf800000;
        *(uint8_t *)&local_1548[4] = v10;
        v13 = v3->f0x14_32;
        local_13f8 = v_fmul32x4(v_fadd32x4(*(uint128_u *)v2, *(uint128_u *)v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
        sub_1410f62d0(local_13e8, 0, &local_13f8, v13, 0);
        *(ptr_u *)&local_13e8[40] = local_1548;
        *(ptr_u *)&local_13e8[48] = (void *)sub_144a6a320;
        *(ptr_u *)&local_13e8[56] = (void *)sub_1401167b0;
        *(ptr_u *)&local_13e8[64] = (void *)sub_140004380;
        sub_140004b40(&g_14a1f0f60);
        if ((uint8_t)sub_1410f6380(local_13e8) != 0) {
            sub_1453c5c80(*(uint64_u *)&local_13e8[72], &local_13e8[80]);
        }
        sub_144d9dab0(&g_14a1f0f60);
        v14 = *(uint32_u *)&local_13e8[80];
        v15 = v14 & 0x3fffff;
        v12 = v15 != 0x3fffff;
        if (v15 == 0x3fffff) {
            rsi = (uint64_t)local_1548;
        } else {
            a1->f0xabc_32 = v14;
            v16 = *(uint64_u *)&local_13e8[84];
            a1->f0xaac_64 = v_shuffle32x4(v16, v16, 1, 0, 6, 7);
            a1->f0xaa0_64 = *(uint64_u *)&local_13e8[72];
            a1->f0xac0_8 = (a1->f0xac0_8 & 0xfd) | ((*(uint8_t *)&local_13e8[92] << 1) & 2);
            rsi = (uint64_t)local_1548;
        }
    } else {
        v12 = 0;
    }
    v17 = v2->f0x2b_8;
    v18 = 1;
    if (v17 != 0) {
        v19 = v3->f0x2b_8;
        if (v19 != 0) {
            if ((v2->f0xe_8 & 2) == 0) {
                v18 = (v19 == 1) | (v17 == 1) | ((v3->f0xe_8 & 2) >> 1);
            }
        }
    }
    if (v12 == 0) {
        local_15c0 = (uint64_t)v1;
        *(ptr_u *)&local_13e8[56] = &local_13e8[64];
        *(uint64_u *)&local_13e8[48] = 300;
        *(ptr_u *)&local_13e8[2472] = local_a38;
        *(uint64_u *)&local_13e8[2464] = 300;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint128_t *)&local_a38[2432] = 0;
            *(uint32_u *)&local_a38[2448] = 0;
        }
        *(uint64_u *)&local_a38[2452] = 0xffffffffffffffff;
        *(uint8_t *)&local_a38[2464] = 0;
        *(uint32_u *)&local_a38[2468] = 0;
        *(uint16_u *)&local_a38[2472] = 256;
        *(uint64_u *)&local_a38[2476] = 0xffffffffffffffff;
        *(uint8_t *)&local_13e8[44] = 0;
        *(uint128_u *)&local_a38[2488] = 0;
        *(uint16_u *)&local_13e8[30] = 0;
        *(uint64_u *)&local_a38[2504] = 0;
        *(uint32_u *)&local_13e8[26] = 0x10100;
        *(uint8_t *)&local_13e8[24] = 0;
        *(uint32_u *)&local_13e8[32] = 0;
        *(uint64_u *)&local_a38[2404] = 0xbf800000bf800000;
        *(uint64_u *)&local_a38[2416] = 0xbf800000bf800000;
        *(uint32_u *)&local_a38[2428] = 0xbf800000;
        *(uint64_u *)&local_13e8[16] = 0x1000000000000;
        *(uint64_u *)&local_13e8[36] = 0xffffffff00004000;
        v20 = (void *)a1->f0xc28_64;
        *(uint32_u *)&local_a38[2400] = 0;
        *(uint128_t *)local_13e8 = v_fadd32x4(v_shuffle32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)a1->f0xc74_32, -1, -1, 4, -1), *(uint128_u *)v20);
        if ((v2->f0xf_8 & 4) != 0) {
            v21 = 1;
        } else {
            v21 = (v3->f0xf_8 & 4) >> 2;
        }
        *(uint8_t *)&local_13e8[21] = v21;
        *(uint8_t *)&local_13e8[22] = 1;
        *(uint8_t *)&local_13e8[26] = v10;
        *(uint16_u *)&local_13e8[30] = 257;
        *(uint8_t *)&local_13e8[20] = v18;
        v22 = v2->f0x20_32;
        *(uint32_u *)&local_13e8[16] = v22 == v3->f0x20_32 ? v22 : 0;
        *(uint32_u *)&local_a38[2452] = v2->f0x14_32;
        *(uint32_u *)&local_a38[2456] = v3->f0x14_32;
        *(uint32_u *)&local_a38[2428] = 0xbf800000;
        sub_140950480(local_1548, local_13e8);
        a1->f0xabc_32 = *(uint32_u *)local_1548;
        a1->f0xaac_64 = *(uint64_u *)&local_13e8[36];
        a1->f0xac0_8 = (a1->f0xac0_8 & 0xfe) | *(uint8_t *)&local_13e8[29];
        *(uint32_u *)&local_a38[2492] = 0;
        v23 = *(uint64_u *)&local_a38[2496];
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        *(uint32_u *)&local_a38[2488] = 0;
        *(uint64_u *)&local_a38[2496] = 0;
        *(uint32_u *)&local_13e8[2468] = 0;
        v24 = *(uint64_u *)&local_13e8[2472];
        if (__builtin_expect(!!((uint64_t)local_a38 != v24 && v24 != 0), 0)) {
            sub_144d9c130(v24);
        }
        *(uint32_u *)&local_13e8[2464] = 300;
        *(uint64_u *)&local_13e8[2472] = 0;
        *(uint32_u *)&local_13e8[52] = 0;
        v25 = *(uint64_u *)&local_13e8[56];
        if (__builtin_expect(!!((uint64_t)&local_13e8[64] != v25 && v25 != 0), 1)) {
            sub_144d9c130(v25);
        }
        v1 = (struct s_140986760_0 *)local_15c0;
    }
    v26 = a1->f0xabc_32;
    if (__builtin_expect(!!((~v26 & 0x3fffff) != 0), 0)) {
        v27 = (struct s_144a69070_37 *)sub_144e929d0(v26);
        if (__builtin_expect(!!(v27 != NULL), 0)) {
            v28 = *(uint64_u *)&g_146df5b88;
            v29 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
            *(uint64_u *)&g_146df5b88 = v29;
            v30 = (uint32_t)v29 & 0x7fff;
            a1->f0xab8_32 = v30;
            v31 = a1->f0xab0_32;
            if (v31 >= 0) {
                *(uint16_u *)local_1548 = v30;
                a1->f0xab4_32 = (uint32_t)sub_140950110((uint32_t)v31, v26, local_13e8, local_1548);
            }
            v32 = *(uint32_u *)&g_14a21b750 + 1;
            *(uint32_u *)&g_14a21b750 = v32;
            a1->f0xaa8_32 = v32;
            if ((v27->f0x84_8 & 8) != 0) {
                v33 = v_fadd32x4(*(uint128_u *)v2, *(uint128_u *)v3);
                local_15d0 = (uint64_t)&a1->f0xac8_32;
                local_1408 = v_fmul32x4(v33, u128(0x3f0000003f000000, 0x3f0000003f000000));
                sub_140b38070(local_13e8, (void *)a1 + 2760, (void *)a1 + 2704, &local_1408);
                a1->f0xb40_64 = *(uint64_u *)local_13e8;
                v34 = a1->f0xac8_32 | a1->f0xb10_32;
                *(uint64_u *)&local_15a4[28] = v27->f0x60_64;
                if (v34 == 0) {
                    v35 = (struct s_140b381d0_1 *)local_15d0;
                    sub_143100f20(a1->f0xabc_32, a1->f0xab8_32, v35);
                    sub_140b381d0(local_13e8, v35, *(uint64_u *)&local_15a4[28]);
                    a1->f0xb40_64 = *(uint64_u *)local_13e8;
                }
                v36 = *(ptr_u *)&g_14a922f28;
                if (v36 == NULL) {
                    v37 = NULL;
                } else {
                    v38 = *(uint32_u *)local_15d0;
                    if (v38 == 0) {
                        v37 = NULL;
                    } else {
                        if (v36->f0x20_8 != 1 || v36->f0x21_8 == 1) {
                            v39 = v36->f0x14_32;
                            if (v39 == 0) {
                                v37 = NULL;
                                goto L_b50;
                            }
                            v40 = (void *)v36->f0x18_64;
                            v41 = *(ptr_u *)&g_14ab83ec0;
                            v42 = (uint64_t)v39 << 2;
                            v43 = 0;
                            for (;;) {
                                v44 = *(uint32_u *)(v40 + v43);
                                v45 = v41 + v44;
                                if (*(uint32_u *)((v44 != 0 ? (uint64_t)v45 : (uint64_t)v44) + 32) == v38) break;
                                v43 = v43 + 4;
                                if (v42 == v43) {
                                    v37 = NULL;
                                    goto L_b50;
                                }
                            }
                        } else {
                            v46 = v36->f0x14_32 - 1;
                            if (v46 < 0) {
                                v37 = NULL;
                                goto L_b50;
                            }
                            v47 = (void *)v36->f0x18_64;
                            v48 = *(ptr_u *)&g_14ab83ec0;
                            v49 = 0;
                            v50 = (uint32_t)v46;
                            for (;;) {
                                v51 = (uint32_t)(v49 + v50) >> 1;
                                v52 = *(uint32_u *)(v47 + ((uint64_t)v51 << 2));
                                v45 = v48 + v52;
                                v53 = *(uint32_u *)((v52 != 0 ? (uint64_t)v45 : (uint64_t)v52) + 32);
                                if (v53 == v38) break;
                                if (v53 > v38) {
                                    v50 = v51 - 1;
                                } else {
                                    v49 = v51 + 1;
                                }
                                if ((int32_t)v49 > (int32_t)v50) {
                                    v37 = NULL;
                                    goto L_b50;
                                }
                            }
                        }
                        if (v45 == NULL) {
                            v37 = NULL;
                        } else {
                            v37 = v45->f0x19_8 != 0 ? v45 : NULL;
                        }
                    }
                }
            L_b50:
                if (__builtin_expect(!!(v37 != NULL || a1->f0xb10_32 != 0), 0)) {
                    a1->f0xc80_32 = 1;
                    v54 = v27->f0xf8_64 + 2266;
                    v55 = atomic_add16(v54, 1);
                    sub_143774940(v27, a1);
                    if (a1->f0xaa0_64 == 0) {
                        v56 = v27->f0xf8_64 + 2264;
                        v57 = atomic_add16(v56, 1);
                    }
                    v58 = *(uint128_t *)((void *)v27 + 48);
                    local_1438 = *(uint128_t *)((void *)v27 + 64);
                    local_1428 = v58;
                    sub_1413ce7c0(local_13e8, &local_1428, &local_1438);
                    *(uint128_t *)((void *)a1 + 3088) = *(uint128_t *)local_13e8;
                    a1->f0xc88_32 = a1->f0xc14_32;
                    v59 = *(ptr_u *)&g_14a04ec08;
                    if (v59->f0xc_32 - v59->f0x10_32 >= 22) {
                        v60 = local_15d0;
                        local_15d8 = (uint64_t)a1;
                        *(ptr_u *)&local_15a4[20] = v27;
                        local_15c0 = (uint64_t)v1;
                        v61 = (struct s_14011bd30_0 *)local_15d8;
                        *(uint64_u *)local_13e8 = v60;
                        *(uint64_u *)&local_13e8[16] = 0x3f800000;
                        *(uint64_u *)&local_13e8[24] = 0;
                        *(uint64_u *)&local_13e8[40] = 0;
                        *(uint64_u *)&local_13e8[32] = 0x3f80000000000000;
                        *(uint64_u *)&local_13e8[48] = 0;
                        *(uint64_u *)&local_13e8[56] = 0x3f800000;
                        *(uint64_u *)&local_13e8[96] = 0;
                        *(v256_u *)&local_13e8[64] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_13e8[104] = 0xbf800000bf800000;
                        *(uint64_u *)&local_13e8[112] = 0xffffffff003fffff;
                        *(uint64_u *)&local_13e8[120] = 0x4000ffffffff;
                        *(uint64_u *)&local_13e8[128] = 0xffffffffffffffff;
                        *(uint32_u *)&local_13e8[136] = 0;
                        *(uint8_t *)&local_13e8[140] = 0;
                        sub_14011bd30(v61, local_1548, 1);
                        v62 = *(v256_u *)local_1548;
                        v63 = (void *)local_15d8;
                        v64 = (void *)local_15d8;
                        *(v256_u *)&local_13e8[48] = *(v256_u *)&local_1548[32];
                        *(v256_u *)&local_13e8[16] = v62;
                        v65 = (struct s_144a69070_42 *)local_15d8;
                        *(uint128_u *)&local_13e8[88] = *(uint128_t *)(v63 + 2704);
                        *(uint32_u *)&local_13e8[112] = v65->f0xabc_32;
                        *(uint32_u *)&local_13e8[116] = v2->f0x14_32;
                        *(uint32_u *)&local_13e8[120] = v3->f0x14_32;
                        v66 = *(uint128_u *)(v64 + 2732);
                        *(uint32_u *)local_15a4 = 0xffffffff;
                        local_15a8 = 0xffffffff;
                        *(uint128_u *)&local_13e8[124] = v66;
                        sub_145155ab0(local_14b0);
                        *(uint32_u *)local_154c = 0xffffffff;
                        sub_1411ccdd0(local_1548, local_13e8, local_15a4, &local_15a8, local_14b0, local_154c, 0);
                        v67 = *(uint32_u *)local_1548;
                        *(uint8_t *)(local_15d8 + 3236) = *(uint8_t *)local_154c;
                        a1 = (struct s_144a69070_0 *)local_15d8;
                        *(uint128_t *)local_1568 = 0;
                        *(uint32_u *)local_1550 = 0xffffffff;
                        sub_140f698a0(local_13e8, local_1568, local_1550, 1);
                        a1->f0xca5_8 = *(uint8_t *)local_1550;
                        v68 = v67 & 0x3fffff;
                        v69 = *(uint32_u *)&local_1568[4];
                        if (((v68 ^ 0x3fffff) | v69) != 0) {
                            v70 = v69 + a1->f0xc80_32;
                            a1->f0xc80_32 = v70;
                            *(uint32_u *)local_15ac = 0xffffffff;
                            *(uint128_t *)local_1578 = 0;
                            if (v68 != 0x3fffff) {
                                a1->f0xc80_32 = v70 + 1;
                                *(ptr_u *)local_1548 = local_14b0;
                                *(uint128_t *)&local_1548[80] = 0;
                                v71 = *(v256_u *)&local_13e8[16];
                                v72 = *(v256_u *)&local_13e8[48];
                                *(uint64_u *)&local_1548[104] = 0xbf800000bf800000;
                                *(uint8_t *)&local_1548[140] = 0;
                                *(v256_u *)&local_1548[16] = v71;
                                *(v256_u *)&local_1548[48] = v72;
                                *(uint128_u *)&local_1548[88] = *(uint128_t *)((void *)a1 + 2704);
                                *(uint32_u *)&local_1548[112] = v67;
                                *(uint32_u *)&local_1548[116] = v2->f0x14_32;
                                *(uint32_u *)&local_1548[120] = v3->f0x14_32;
                                v73 = *(uint32_u *)local_15a4;
                                *(uint32_u *)&local_1548[124] = 0x4000;
                                *(uint32_u *)&local_1548[128] = v73;
                                *(uint32_u *)&local_1548[132] = local_15a8;
                                *(uint32_u *)&local_1548[136] = a1->f0xab8_32;
                                sub_140f698a0(local_1548, local_1578, local_15ac, 0);
                                a1->f0xc80_32 = a1->f0xc80_32 + *(uint32_u *)&local_1578[4];
                            }
                            v74 = *(ptr_u *)&g_14a04ec08;
                            local_15b8 = (uint64_t)a1 + 3088;
                            v75 = v74->f0x20_64;
                            *(uint32_u *)&local_15a4[36] = v67;
                            *(uint32_u *)&local_15a4[40] = v68;
                            for (;;) {
                                if ((uint32_t)v75 == 0x1fffe) break;
                                v76 = (uint64_t)(uint32_t)v75 << 2;
                                v77 = (*(uint32_u *)(v74->f0x28_64 + v76) & 0x1ffff) | (v75 & 0xffffffff00000000);
                                v78 = atomic_cas64((uint64_t)&v74->f0x20_64, v75, v77);
                                v79 = v75 == v78;
                                if (v75 != v78) {
                                    v75 = v79 ? v75 : v78;
                                } else {
                                    v80 = atomic_add32((uint64_t)&v74->f0x10_32, 1);
                                    v81 = v74->f0x28_64 + v76;
                                    *(uint32_u *)v81 = *(uint32_u *)v81 | v74->f0x30_32;
                                    v82 = (void *)v74->f0x0_64;
                                    if (v82 == NULL) break;
                                    v83 = v82 + v74->f0x8_32 * (uint32_t)v75;
                                    if (v74->f0x18_64 != 0) {
                                        sub_14004c030(v74, v83);
                                    }
                                    *(uint64_u *)v83 = 6;
                                    *(uint64_u *)((void *)v83 + 1360) = 3;
                                    a1->f0xc20_64 = (uint64_t)v83;
                                    sub_1452b6580(local_1548, a1);
                                    v84 = *(uint64_u *)&local_1568[8];
                                    local_15c4 = *(uint32_u *)local_1548;
                                    v85 = *(uint32_u *)&local_1568[4];
                                    *(uint64_u *)&local_15a4[12] = v84;
                                    *(uint64_u *)&local_15a4[4] = v85;
                                    if (v85 != 0) {
                                        v86 = *(uint64_u *)&local_15a4[4];
                                        v87 = (struct s_144a69070_47 *)local_15d8;
                                        v88 = *(ptr_u *)&local_15a4[12];
                                        v89 = (v86 << 7) + (v86 << 3);
                                        do {
                                            v90 = (struct s_144a69070_48 *)v87->f0xc20_64;
                                            v91 = v90->f0x4_32;
                                            v90->f0x4_32 = v91 + 1;
                                            v92 = (void *)v90 + (uint64_t)v91 * 224;
                                            v93 = v92 + 16;
                                            sub_145155ab0(v93);
                                            v94 = v92 + 136;
                                            sub_140e51280(v94);
                                            v95 = v92 + 192;
                                            *(uint32_u *)v95 = 0xffffffff;
                                            *(uint8_t *)(v92 + 196) = 0;
                                            *(uint32_u *)(v92 + 200) = 0xffffffff;
                                            *(uint16_u *)(v92 + 204) = 0xffff;
                                            v96 = v92 + 208;
                                            *(uint128_t *)v96 = 0;
                                            *(uint32_u *)(v92 + 224) = 0x1ffff;
                                            *(uint32_u *)(v92 + 232) = 0xffffffff;
                                            v97 = v92 + 228;
                                            *(uint32_u *)v97 = v88->f0x84_32;
                                            *(uint128_u *)v94 = *(uint128_t *)((void *)v87 + 2704);
                                            v98 = v88->f0x7c_32;
                                            *(uint32_u *)(v92 + 168) = v98 > 0xfffeffff ? 0xffffffff : v98 >> 16;
                                            *(uint32_u *)(v92 + 172) = v88->f0x80_32;
                                            *(uint32_u *)(v92 + 176) = v87->f0xab8_32;
                                            *(uint32_u *)(v92 + 180) = v88->f0x78_32;
                                            sub_145288b90(v93, v88);
                                            v99 = (struct s_144a69070_49 *)sub_144e929d0(v88->f0x78_32);
                                            if (v99 == NULL) {
                                                v100 = 0;
                                            } else {
                                                v100 = v99->f0x60_64;
                                            }
                                            sub_140b381d0(local_1548, v93, v100);
                                            v101 = (void *)local_15b8;
                                            v102 = (void *)local_15d0;
                                            *(uint64_u *)v95 = *(uint64_u *)local_1548;
                                            v103 = *(uint64_u *)&local_15a4[28];
                                            *(uint128_t *)v96 = v_shuffle32x4(0, *(uint128_u *)v101, 0, 1, 6, 3);
                                            sub_143117b90(v103, v102, v100, *(uint32_u *)v97, v96);
                                            sub_141af0590(v88->f0x78_32, local_15c4);
                                            v88 = (void *)v88 + 136;
                                            v89 = v89 - 136;
                                        } while (v89 != 0);
                                    }
                                    if (*(uint32_u *)&local_15a4[40] != 0x3fffff) {
                                        a1 = (struct s_144a69070_0 *)local_15d8;
                                        v104 = (struct s_144a69070_45 *)a1->f0xc20_64;
                                        v105 = v104->f0x554_32;
                                        v104->f0x554_32 = v105 + 1;
                                        v106 = (void *)v104 + (uint64_t)v105 * 1600;
                                        v107 = v106 + 1376;
                                        sub_145155ab0(v107);
                                        v108 = v106 + 1496;
                                        sub_140e51280(v108);
                                        v109 = *(uint32_u *)&local_15a4[36];
                                        *(uint32_u *)(v106 + 1552) = 0xffffffff;
                                        *(uint8_t *)(v106 + 1556) = 0;
                                        *(uint32_u *)(v106 + 1560) = 0xffffffff;
                                        *(uint16_u *)(v106 + 1564) = 0xffff;
                                        *(uint64_u *)(v106 + 1568) = 6;
                                        v110 = v106 + 2928;
                                        *(v256_u *)v110 = v256(0, 0, 0, 0);
                                        *(uint64_u *)(v106 + 2960) = 0xffffffff0001ffff;
                                        sub_1413ce770(local_1548, v109);
                                        v111 = *(uint128_t *)local_1548;
                                        local_15b8 = (uint64_t)v107;
                                        *(uint128_t *)v110 = v111;
                                        *(uint128_u *)v108 = *(uint128_t *)((void *)a1 + 2704);
                                        *(uint32_u *)(v106 + 1528) = *(uint32_u *)local_15a4;
                                        *(uint32_u *)(v106 + 1532) = local_15a8;
                                        *(uint32_u *)(v106 + 1536) = a1->f0xab8_32;
                                        *(uint32_u *)(v106 + 1540) = v109;
                                        sub_145288b90(v107, local_14b0);
                                        *(uint8_t *)(v106 + 1565) = *(uint8_t *)local_15ac;
                                        v112 = (struct s_144a69070_51 *)sub_144e929d0(v109);
                                        v27 = *(ptr_u *)&local_15a4[20];
                                        if (v112 == NULL) {
                                            v113 = 0;
                                        } else {
                                            v113 = v112->f0x60_64;
                                        }
                                        v114 = (struct s_144a69070_52 *)local_15b8;
                                        sub_140b381d0(local_1548, v114, v113);
                                        v115 = (void *)v114 + 1568;
                                        v114->f0xb0_64 = *(uint64_u *)local_1548;
                                        v116 = (uint128_t)a1->f0xc88_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                                        *(uint128_t *)v115 = v_shuffle32x4(v116, v116, -1, 4, -1, -1);
                                        v117 = a1->f0xca4_8;
                                        if (v117 < 0) {
                                            v118 = 0;
                                        } else {
                                            v118 = *(uint32_u *)(local_15d0 + ((int64_t)v117 << 3));
                                        }
                                        sub_1431178c0(*(uint64_u *)&local_15a4[28], v118, v113, v115);
                                        v119 = (struct s_144a69070_53 *)local_15b8;
                                        v120 = local_15c4;
                                        v121 = (void *)a1 + 3088;
                                        v122 = (f32_fma(v119->f0x614_f32, 2.0f, a1->f0xc88_f32) - v119->f0x624_f32) * 0.5f;
                                        *(uint128_t *)v121 = v_fmax_x86_32x4(*(uint128_t *)v121, *(uint128_u *)((void *)v119 + 1552));
                                        a1->f0xc14_f32 = v122;
                                        sub_14183deb0(v109, v120);
                                        v123 = *(ptr_u *)&local_1578[8];
                                        v124 = *(uint32_u *)&local_1578[4];
                                        if (v124 == 0) {
                                            v125 = *(ptr_u *)&local_15a4[12];
                                            goto L_b99;
                                        }
                                        v126 = (void *)v119 + 208;
                                        local_15d0 = ((uint64_t)v124 << 7) + ((uint64_t)v124 << 3);
                                        v127 = 0;
                                        do {
                                            v128 = v119->f0xc4_32;
                                            v129 = (void *)v123 + v127;
                                            v119->f0xc4_32 = v128 + 1;
                                            v130 = v126 + (uint64_t)v128 * 224;
                                            sub_145155ab0(v130);
                                            v131 = v130 + 120;
                                            sub_140e51280(v131);
                                            v132 = (struct s_144a69070_54 *)local_15d8;
                                            v133 = v130 + 176;
                                            *(uint32_u *)v133 = 0xffffffff;
                                            *(uint8_t *)(v130 + 180) = 0;
                                            *(uint32_u *)(v130 + 184) = 0xffffffff;
                                            *(uint16_u *)(v130 + 188) = 0xffff;
                                            v134 = v130 + 192;
                                            *(uint128_t *)v134 = 0;
                                            *(uint32_u *)(v130 + 208) = 0x1ffff;
                                            *(uint32_u *)(v130 + 216) = 0xffffffff;
                                            v135 = v130 + 212;
                                            *(uint32_u *)v135 = *(uint32_u *)(v129 + 132);
                                            *(uint128_u *)v131 = *(uint128_t *)((void *)v132 + 2704);
                                            v136 = *(uint32_u *)(v129 + 124);
                                            *(uint32_u *)(v130 + 152) = v136 > 0xfffeffff ? 0xffffffff : v136 >> 16;
                                            *(uint32_u *)(v130 + 156) = *(uint32_u *)(v129 + 128);
                                            *(uint32_u *)(v130 + 160) = v132->f0xab8_32;
                                            v137 = v129 + 120;
                                            *(uint32_u *)(v130 + 164) = *(uint32_u *)v137;
                                            sub_145288b90(v130, v129);
                                            v138 = (struct s_144a69070_55 *)sub_144e929d0(*(uint32_u *)v137);
                                            if (v138 == NULL) {
                                                v139 = 0;
                                            } else {
                                                v139 = v138->f0x60_64;
                                            }
                                            sub_140b381d0(local_1548, v130, v139);
                                            v119 = (struct s_144a69070_53 *)local_15b8;
                                            *(uint64_u *)v133 = *(uint64_u *)local_1548;
                                            *(uint128_t *)v134 = v_shuffle32x4(0, *(uint128_u *)((void *)v119 + 1552), 0, 1, 6, 3);
                                            sub_143117b90(v113, v119, v139, *(uint32_u *)v135, v134);
                                            sub_141af0590(*(uint32_u *)v137, local_15c4);
                                            v127 = v127 + 136;
                                        } while (local_15d0 != v127);
                                        local_15d0 = local_15d0 + (uint64_t)v123;
                                    } else {
                                        v140 = *(uint32_u *)&local_1578[4];
                                        v123 = *(ptr_u *)&local_1578[8];
                                        if (v140 == 0) {
                                            a1 = (struct s_144a69070_0 *)local_15d8;
                                            v27 = *(ptr_u *)&local_15a4[20];
                                            v125 = *(ptr_u *)&local_15a4[12];
                                            goto L_b99;
                                        }
                                        local_15d0 = ((uint64_t)v140 << 7) + ((uint64_t)v140 << 3) + (uint64_t)v123;
                                    }
                                    a1 = (struct s_144a69070_0 *)local_15d8;
                                    v27 = *(ptr_u *)&local_15a4[20];
                                    v125 = *(ptr_u *)&local_15a4[12];
                                    v141 = v123;
                                    do {
                                        v141->f0x6c_32 = 0;
                                        v142 = v141->f0x70_64;
                                        if (v142 != 0) {
                                            sub_144d9c130(v142);
                                        }
                                        v141->f0x68_32 = 0;
                                        v141->f0x70_64 = 0;
                                        sub_145224170(v141->f0x58_64);
                                        v141 = (void *)v141 + 136;
                                    } while ((uint64_t)v141 != local_15d0);
                                L_b99:
                                    v143 = *(uint64_u *)&local_15a4[4];
                                    *(uint32_u *)&local_1578[4] = 0;
                                    if (__builtin_expect(!!(v123 != NULL), 0)) {
                                        sub_144d9c130(v123);
                                        v143 = *(uint32_u *)&local_1568[4];
                                        v125 = *(ptr_u *)&local_1568[8];
                                    }
                                    if (__builtin_expect(!!((uint32_t)v143 == 0), 1)) {
                                        v1 = (struct s_140986760_0 *)local_15c0;
                                        goto L_b102;
                                    }
                                    v1 = (struct s_140986760_0 *)local_15c0;
                                    v144 = (v143 << 7) + (v143 << 3);
                                    v145 = 0;
                                    for (;;) {
                                        v146 = v125 + v145;
                                        *(uint32_u *)(v146 + 108) = 0;
                                        v147 = v146 + 112;
                                        v148 = *(uint64_u *)v147;
                                        if (v148 != 0) {
                                            sub_144d9c130(v148);
                                        }
                                        *(uint32_u *)(v146 + 104) = 0;
                                        *(uint64_u *)v147 = 0;
                                        sub_145224170(*(uint64_u *)(v146 + 88));
                                        v145 = v145 + 136;
                                        if (v144 == v145) goto L_b102;
                                    }
                                }
                            }
                            __trap("bp");
                        }
                        v125 = *(ptr_u *)&local_1568[8];
                        v27 = *(ptr_u *)&local_15a4[20];
                        v1 = (struct s_140986760_0 *)local_15c0;
                    L_b102:
                        *(uint32_u *)&local_1568[4] = 0;
                        if (__builtin_expect(!!(v125 != NULL), 0)) {
                            sub_144d9c130(v125);
                        }
                        *(uint32_u *)&local_14b0[108] = 0;
                        v149 = *(uint64_u *)&local_14b0[112];
                        if (v149 != 0) {
                            sub_144d9c130(v149);
                        }
                        *(uint32_u *)&local_14b0[104] = 0;
                        *(uint64_u *)&local_14b0[112] = 0;
                        sub_145224170(*(uint64_u *)&local_14b0[88]);
                    }
                    sub_1404532b0(a1->f0xabc_32, local_13e8, local_1548);
                    v150 = f32_max_x86(*(float_u *)local_13e8, *(float_u *)local_1548);
                    a1->f0xc74_f32 = v150;
                    if (__builtin_expect(!!(!(v150 > 0.0f) || !(100.0f > v150)), 0)) {
                        v151 = (v27->f0x48_f32 - v27->f0x38_f32) * 0.5f;
                        a1->f0xc74_f32 = v151;
                        if (!(v151 > 0.0f) || !(100.0f > v151)) {
                            a1->f0xc74_32 = 0;
                        }
                    }
                    sub_142139dd0(a1);
                    sub_140986760(v1, a1);
                    return;
                }
            }
        }
    }
    if (a1->f0xaa0_64 != 0) {
        sub_1410f65f0((void *)a1 + 2720, (void *)a1 + 2748);
    }
    sub_144a68c20(a1);
    sub_14043b750(a1->f0xc38_64, 1);
    return;
}

int8_t sub_144a6a320(struct s_144a6a320_0 *a1, struct s_144a6a320_1 *a2)
{
    uint32_t v1;
    struct s_144a6a320_32 *v2;
    float v3;

    v1 = a2->f0x8_32;
    v2 = (struct s_144a6a320_32 *)sub_144e929d0(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (a1->f0x4_8 == 1) {
        if (v2->f0x1dc_32 - 7 < 2) {
            return 0;
        }
        if ((uint8_t)sub_1451bb770(v1) != 0) {
            return 0;
        }
    }
    v3 = a1->f0x0_f32;
    if (__builtin_expect(!!(!(v3 >= 0.0f) || !(v2->f0x2c_f32 > v3)), 0)) {
        return 1;
    }
    return 0;
}

void sub_144a6a390(struct s_144a6a390_0 *a1)
{
    void *v1, *v2, *v36, *v37, *v57, *v59, *v66, *v71;
    uint32_t v3, v8, v11, v16, v23, v28, v29, v30, v31, v33, v40, v41, v42, v44, v46, v49, v50, v51, v53,
        v55, v63, v67, v70, v73, v74, v81, v82;
    uint64_t v4, v5, v12, v13, v27, v34, v35, v38, v43, v45, v47, v56, v58, v60, v61, v65, v69, v76, v77,
        v78, v79, v80, v83, v84;
    struct s_144a6a390_32 *v6;
    uint16_t v7, v15, v20, v62, v72;
    bool v9, v10, v48;
    struct s_144a6a390_33 *v14;
    uint8_t v17, v18, v19, v24, v25, v26;
    v256_t v21;
    struct s_144a6a390_34 *v22;
    struct s_144a6a390_35 *v32, *v52, *v54, *v64;
    struct s_144a6a390_37 *v39;
    struct s_145288d70_0 *v68;
    struct s_144a6a390_36 *v75;
    uint16_t local_1762;
    uint32_t local_1760;
    uint32_t local_175c;
    uint64_t local_1758;
    uint64_t local_1750;
    uint8_t local_1748[12];
    uint128_t local_1738;
    uint128_t local_1728;
    uint8_t local_1718[12];
    uint8_t local_1708[32];
    uint8_t local_16e8[32];
    uint8_t local_16c8[32];
    uint8_t local_16a8[32];
    uint8_t local_1688[32];
    uint8_t local_1668[32];
    uint8_t local_1648[216];
    uint8_t local_1570[136];
    uint8_t local_13c8[1202];
    uint8_t local_f08[216];
    uint8_t local_e30[136];
    uint8_t local_c88[1202];
    uint8_t local_7c8[216];
    uint8_t local_6f0[395];
    uint8_t local_548[1202];

    __chkstk();
    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = (void *)a1 + ((int64_t)(int32_t)a1->f0x8f4_32 << 6);
    v3 = *(uint32_u *)(v2 + 32);
    v4 = (uint64_t)v3 & 0xffff;
    if (v4 == 0xffff) {
        v5 = 0;
    } else if ((uint32_t)v4 > 4799) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)(v1 + (v4 << 3) + 3120);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = v6->f0x8_16;
            v8 = v3 >> 16;
            v9 = v7 != 0;
            v10 = v6->f0x48_16 != 0;
            if (v8 >= v7 || (v9 | v10) == 0) {
                v5 = 0;
            } else {
                v5 = (uint64_t)v8 * 52 + v6->f0x0_64;
            }
        }
    }
    v11 = *(uint32_u *)(v2 + 96);
    v12 = (uint64_t)v11 & 0xffff;
    if (v12 == 0xffff) {
        v13 = 0;
    } else if ((uint32_t)v12 > 4799) {
        v13 = 0;
    } else {
        v14 = *(ptr_u *)(v1 + (v12 << 3) + 3120);
        if (v14 == NULL) {
            v13 = 0;
        } else {
            v15 = v14->f0x8_16;
            v16 = v11 >> 16;
            v17 = v15 != 0;
            v18 = v14->f0x48_16 != 0;
            if (v16 >= v15) {
                v13 = 0;
            } else if ((v17 | v18) == 0) {
                v13 = 0;
            } else {
                v13 = (uint64_t)v16 * 52 + v14->f0x0_64;
            }
        }
    }
    sub_145285ab0(local_7c8);
    v19 = 1;
    *(uint16_u *)&local_548[1200] = 16;
    *(uint8_t *)local_7c8 = 1;
    v20 = (uint16_t)sub_145288bb0(3);
    *(uint16_u *)&local_548[964] = v20;
    local_1762 = v20;
    *(uint32_u *)&local_548[944] = a1->f0xabc_32;
    sub_14011bd30(a1, local_1648, 0);
    v21 = *(v256_u *)local_1648;
    v22 = *(ptr_u *)&g_14a04ec10;
    *(v256_u *)&local_548[976] = v21;
    *(v256_u *)&local_548[1008] = *(v256_u *)&local_1648[32];
    *(uint64_u *)&local_548[948] = 0x50000000a;
    *(uint16_u *)&local_548[1040] = 0;
    *(uint8_t *)&local_548[1042] = 0;
    *(uint32_u *)&local_548[1052] = a1->f0xab8_32;
    *(uint16_u *)&local_7c8[154] = 257;
    *(uint8_t *)&local_7c8[173] = 1;
    *(uint8_t *)&local_548[1092] = 0;
    *(uint8_t *)&local_6f0[394] = 1;
    *(uint8_t *)&local_548[1120] = 14;
    v23 = (uint32_t)(((uint64_t)a1 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_548[1144] = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
    *(uint8_t *)&local_548[1153] = 1;
    v24 = *(uint8_t *)(v5 + 43);
    if (v24 != 0) {
        v25 = *(uint8_t *)(v13 + 43);
        if (v25 != 0) {
            if ((*(uint8_t *)(v5 + 14) & 2) == 0) {
                v19 = (v25 == 1) | (v24 == 1) | ((*(uint8_t *)(v13 + 14) & 2) >> 1);
            }
        }
    }
    *(uint8_t *)&local_548[1149] = v19;
    v26 = a1->f0xac0_8;
    *(uint64_u *)&local_548[1136] = a1->f0xaa0_64;
    *(uint8_t *)&local_548[1150] = v26 & 1;
    *(uint8_t *)&local_548[1152] = (v26 >> 1) & 1;
    *(uint128_t *)&local_548[80] = *(uint128_u *)((void *)a1 + 2728);
    sub_145288b90(local_6f0, (void *)a1 + 2760);
    sub_1410f83f0(local_7c8);
    v27 = a1->f0xaa0_64;
    v28 = atomic_and32((uint64_t)&a1->f0xca0_32, 0xffffffef);
    v29 = atomic_and32((uint64_t)&a1->f0xca0_32, 0xffffffdf);
    sub_1452b6580(local_1648, a1);
    v30 = *(uint32_u *)local_1648;
    if (a1->f0xc20_64 == 0) {
        v31 = v30;
    } else {
        sub_141ae3840(local_1648, 0);
        *(uint128_u *)&a1->f0xc48_16 = *(uint128_u *)local_1648;
        if ((uint8_t)sub_1453df180(a1->f0xc48_16, a1->f0xc50_64) == 0) {
            sub_141722930(a1->f0xc20_64);
            v32 = (struct s_144a6a390_35 *)a1->f0xc20_64;
            if (v32 != NULL) {
                sub_142139ee0((void *)v32 + 1360);
                v33 = v32->f0x4_32;
                if (__builtin_expect(!!(v33 != 0), 0)) {
                    v34 = (uint64_t)v33 * 224;
                    v35 = 0;
                    for (;;) {
                        v36 = (void *)v32 + v35;
                        *(uint32_u *)(v36 + 124) = 0;
                        v37 = v36 + 128;
                        v38 = *(uint64_u *)v37;
                        if (v38 != 0) {
                            sub_144d9c130(v38);
                        }
                        *(uint32_u *)(v36 + 120) = 0;
                        *(uint64_u *)v37 = 0;
                        sub_145224170(*(uint64_u *)(v36 + 104));
                        v35 = v35 + 224;
                        if (v34 == v35) break;
                    }
                }
                v32->f0x0_64 = 6;
                v39 = *(ptr_u *)&g_14a04ec08;
                v40 = ((uint64_t)v32 - v39->f0x0_64) / v39->f0x8_32;
                v41 = (*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) & 0xfffe0000) | v40;
                v42 = v41 < 0xfffe0000 ? v41 + 0x20000 : (v40 & 0x1ffff) | 0x20000;
                v43 = v39->f0x20_64;
                v44 = atomic_add32((uint64_t)&v39->f0x10_32, 0xffffffff);
                v45 = v42 & 0x1ffff;
                v46 = v42 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v39->f0x28_64 + (v45 << 2)) = ((uint32_t)v43 & 0x1ffff) | v46;
                    v47 = atomic_cas64((uint64_t)&v39->f0x20_64, v43, ((v43 & 0xffffffff00000000) | v45) + 0x100000000);
                    v48 = v43 == v47;
                    if (v43 != v47) {
                        v43 = v48 ? v43 : v47;
                    } else {
                        break;
                    }
                }
                if (v39->f0x18_64 != 0) {
                    sub_140189080(v39, v32);
                }
            }
            a1->f0xc20_64 = 0;
            v31 = v30;
        } else {
            *(uint8_t *)&local_548[1108] = 1;
            v49 = (uint32_t)sub_1412b9de0((void *)a1 + 3144, local_7c8);
            a1->f0xc78_32 = v49;
            if (__builtin_expect(!!(v49 == -1), 0)) {
                sub_140beb460((void *)a1 + 3144);
                sub_140b21980((void *)a1 + 3144);
                v31 = v30;
            } else {
                v50 = atomic_add32((uint64_t)&g_14a151a00, 1);
                v51 = *(uint32_u *)&local_548[944];
                local_1728 = *(uint128_t *)&local_548[1024];
                sub_1431074f0(v51, &local_1728);
                v52 = (struct s_144a6a390_35 *)a1->f0xc20_64;
                local_1758 = v27;
                local_1760 = v30;
                if (v52->f0x4_32 == 0) {
                    v31 = v30;
                } else {
                    sub_145285ab0(local_1648);
                    *(uint16_u *)&local_13c8[1200] = 16;
                    *(uint64_u *)&local_13c8[976] = 0x3f800000;
                    *(uint64_u *)&local_13c8[984] = 0;
                    *(uint64_u *)&local_13c8[992] = 0x3f80000000000000;
                    *(uint64_u *)&local_13c8[1000] = 0;
                    *(uint64_u *)&local_13c8[1008] = 0;
                    *(uint64_u *)&local_13c8[1016] = 0x3f800000;
                    *(uint128_t *)&local_13c8[1024] = 0;
                    *(uint64_u *)&local_13c8[948] = 0x50000000a;
                    *(uint16_u *)&local_13c8[964] = local_1762;
                    v53 = *(uint32_u *)&local_548[1144];
                    *(uint16_u *)&local_13c8[1041] = 0;
                    *(uint16_u *)&local_13c8[1045] = 257;
                    *(uint32_u *)&local_13c8[1144] = v53;
                    *(uint8_t *)&local_13c8[1153] = 0;
                    *(uint8_t *)&local_13c8[1120] = 14;
                    *(uint8_t *)&local_13c8[1108] = 1;
                    *(uint8_t *)local_1648 = 1;
                    *(uint8_t *)&local_13c8[1184] = 1;
                    *(uint8_t *)&local_13c8[1092] = 0;
                    v54 = (struct s_144a6a390_35 *)a1->f0xc20_64;
                    v55 = v54->f0x4_32;
                    if (v55 != 0) {
                        v56 = (uint64_t)v55 * 224;
                        v57 = (void *)v54 + 16;
                        v58 = 0;
                        do {
                            v59 = (void *)v54 + v58;
                            *(uint32_u *)&local_13c8[944] = *(uint32_u *)(v59 + 180);
                            *(uint32_u *)&local_13c8[1052] = *(uint32_u *)(v59 + 176);
                            *(uint64_u *)&local_13c8[84] = *(uint64_u *)(v59 + 164);
                            *(uint32_u *)&local_13c8[92] = *(uint32_u *)(v59 + 172);
                            sub_145288b90(local_1570, v57 + v58);
                            *(uint32_u *)(v59 + 232) = (uint32_t)sub_1412b9de0((void *)a1 + 3144, local_1648);
                            v58 = v58 + 224;
                        } while (v56 != v58);
                    }
                    *(uint64_u *)&local_13c8[208] = 22;
                    sub_1452858a0(local_13c8);
                    *(uint64_u *)&local_1570[128] = 16;
                    *(uint32_u *)&local_1570[108] = 0;
                    v60 = *(uint64_u *)&local_1570[112];
                    if (v60 != 0) {
                        sub_144d9c130(v60);
                    }
                    *(uint32_u *)&local_1570[104] = 0;
                    *(uint64_u *)&local_1570[112] = 0;
                    sub_145224170(*(uint64_u *)&local_1570[88]);
                    *(uint32_u *)&local_1648[204] = 0;
                    v27 = local_1758;
                    v31 = local_1760;
                    v61 = *(uint64_u *)&local_1648[208];
                    if (v61 != 0) {
                        sub_144d9c130(v61);
                    }
                    v52 = (struct s_144a6a390_35 *)a1->f0xc20_64;
                }
                if (__builtin_expect(!!(v52->f0x554_32 != 0), 1)) {
                    sub_145285ab0(local_1648);
                    v62 = local_1762;
                    v63 = *(uint32_u *)&local_548[1144];
                    *(uint16_u *)&local_13c8[1200] = 16;
                    *(uint64_u *)&local_13c8[976] = 0x3f800000;
                    *(uint64_u *)&local_13c8[984] = 0;
                    *(uint64_u *)&local_13c8[1000] = 0;
                    *(uint64_u *)&local_13c8[992] = 0x3f80000000000000;
                    *(uint64_u *)&local_13c8[1008] = 0;
                    *(uint64_u *)&local_13c8[1016] = 0x3f800000;
                    *(uint128_t *)&local_13c8[1024] = 0;
                    *(uint64_u *)&local_13c8[948] = 0x50000000a;
                    *(uint16_u *)&local_13c8[964] = v62;
                    *(uint16_u *)&local_13c8[1041] = 0;
                    *(uint16_u *)&local_13c8[1045] = 257;
                    *(uint32_u *)&local_13c8[1144] = v63;
                    *(uint8_t *)&local_13c8[1153] = 0;
                    *(uint8_t *)&local_13c8[1108] = 1;
                    *(uint8_t *)&local_13c8[1120] = 14;
                    *(uint8_t *)local_1648 = 1;
                    *(uint8_t *)&local_13c8[1151] = 1;
                    *(uint8_t *)&local_13c8[1092] = 0;
                    v64 = (struct s_144a6a390_35 *)a1->f0xc20_64;
                    if (v64->f0x554_32 != 0) {
                        local_175c = a1->f0xc78_32;
                        local_1750 = (uint64_t)local_1570;
                        v65 = 0;
                        do {
                            v66 = (void *)v64 + v65 * 1600;
                            v67 = *(uint32_u *)(v66 + 1540);
                            if ((~v67 & 0x3fffff) == 0) break;
                            *(uint32_u *)&local_13c8[944] = v67;
                            v68 = (struct s_145288d70_0 *)local_1750;
                            *(uint32_u *)&local_13c8[1052] = *(uint32_u *)(v66 + 1536);
                            *(uint64_u *)&local_13c8[84] = *(uint64_u *)(v66 + 1524);
                            *(uint32_u *)&local_13c8[92] = *(uint32_u *)(v66 + 1532);
                            sub_145288b90(v68, v66 + 1376);
                            v69 = sub_1412b9de0((void *)a1 + 3144, local_1648);
                            v70 = local_175c;
                            *(uint32_u *)(v66 + 2964) = v69;
                            sub_1410f9a70((void *)a1 + 3144, (uint32_t)v69, v70);
                            v71 = v66 + 1572;
                            if (*(uint32_u *)v71 == 0) goto continue_b42;
                            sub_145285ab0(local_f08);
                            v72 = local_1762;
                            v73 = *(uint32_u *)&local_548[1144];
                            *(uint16_u *)&local_c88[1200] = 16;
                            *(uint64_u *)&local_c88[976] = 0x3f800000;
                            *(uint64_u *)&local_c88[984] = 0;
                            *(uint64_u *)&local_c88[992] = 0x3f80000000000000;
                            *(uint64_u *)&local_c88[1000] = 0;
                            *(uint64_u *)&local_c88[1008] = 0;
                            *(uint64_u *)&local_c88[1016] = 0x3f800000;
                            *(uint128_t *)&local_c88[1024] = 0;
                            *(uint64_u *)&local_c88[948] = 0x50000000a;
                            *(uint16_u *)&local_c88[964] = v72;
                            *(uint16_u *)&local_c88[1041] = 0;
                            *(uint16_u *)&local_c88[1045] = 257;
                            *(uint32_u *)&local_c88[1144] = v73;
                            *(uint8_t *)&local_c88[1153] = 0;
                            *(uint8_t *)&local_c88[1120] = 14;
                            *(uint8_t *)&local_c88[1108] = 1;
                            *(uint8_t *)local_f08 = 1;
                            *(uint8_t *)&local_c88[1184] = 1;
                            *(uint8_t *)&local_c88[1092] = 0;
                            v74 = *(uint32_u *)v71;
                            if (v74 != 0) {
                                v75 = v66 + 1584;
                                v76 = (uint64_t)v74 * 224;
                                do {
                                    *(uint32_u *)&local_c88[944] = v75->f0xa4_32;
                                    *(uint32_u *)&local_c88[1052] = v75->f0xa0_32;
                                    *(uint64_u *)&local_c88[84] = v75->f0x94_64;
                                    *(uint32_u *)&local_c88[92] = v75->f0x9c_32;
                                    sub_145288b90(local_e30, v75);
                                    v75->f0xd8_32 = (uint32_t)sub_1412b9de0((void *)a1 + 3144, local_f08);
                                    v75 = (void *)v75 + 224;
                                    v76 = v76 - 224;
                                } while (v76 != 0);
                            }
                            *(uint64_u *)&local_c88[208] = 22;
                            sub_1452858a0(local_c88);
                            *(uint64_u *)&local_e30[128] = 16;
                            *(uint32_u *)&local_e30[108] = 0;
                            v77 = *(uint64_u *)&local_e30[112];
                            if (v77 != 0) {
                                sub_144d9c130(v77);
                            }
                            *(uint32_u *)&local_e30[104] = 0;
                            *(uint64_u *)&local_e30[112] = 0;
                            sub_145224170(*(uint64_u *)&local_e30[88]);
                            *(uint32_u *)&local_f08[204] = 0;
                            v78 = *(uint64_u *)&local_f08[208];
                            if (v78 != 0) {
                                sub_144d9c130(v78);
                            }
                        continue_b42:
                            v64 = (struct s_144a6a390_35 *)a1->f0xc20_64;
                            v65 = v65 + 1;
                        } while (v65 < v64->f0x554_32);
                    }
                    *(uint64_u *)&local_13c8[208] = 22;
                    sub_1452858a0(local_13c8);
                    *(uint64_u *)&local_1570[128] = 16;
                    *(uint32_u *)&local_1570[108] = 0;
                    v79 = *(uint64_u *)&local_1570[112];
                    if (v79 != 0) {
                        sub_144d9c130(v79);
                    }
                    *(uint32_u *)&local_1570[104] = 0;
                    *(uint64_u *)&local_1570[112] = 0;
                    sub_145224170(*(uint64_u *)&local_1570[88]);
                    *(uint32_u *)&local_1648[204] = 0;
                    v27 = local_1758;
                    v31 = local_1760;
                    v80 = *(uint64_u *)&local_1648[208];
                    if (v80 != 0) {
                        sub_144d9c130(v80);
                    }
                }
                *(ptr_u *)local_1648 = a1;
                *(uint32_u *)&local_1648[8] = v31;
                *(uint64_u *)&local_1648[16] = v27;
                *(ptr_u *)local_1668 = local_1648;
                *(ptr_u *)&local_1668[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_1668[8] = (void *)sub_144a6b0d0;
                *(uint32_u *)local_f08 = v31;
                *(uint32_u *)local_1748 = v31;
                *(ptr_u *)&local_1668[24] = (void *)sub_140004380;
                sub_141ae4270((void *)a1 + 3144, local_1668);
                *(ptr_u *)local_1688 = local_f08;
                *(ptr_u *)&local_1688[8] = (void *)sub_144a6b5a0;
                *(ptr_u *)&local_1688[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_1688[24] = (void *)sub_140004380;
                sub_141ae4350((void *)a1 + 3144, local_1688, 240);
                *(ptr_u *)local_16a8 = local_1748;
                *(ptr_u *)&local_16a8[8] = (void *)sub_144a6baa0;
                *(ptr_u *)&local_16a8[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_16a8[24] = (void *)sub_140004380;
                sub_1420784e0((void *)a1 + 3144, local_16a8, 240);
            }
        }
    }
    if (a1->f0xc78_32 == -1) {
        *(uint8_t *)&local_548[1108] = 0;
        *(ptr_u *)local_16c8 = local_1718;
        *(ptr_u *)&local_16c8[8] = (void *)sub_144a6bad0;
        *(uint8_t *)&local_548[1200] = *(uint8_t *)&local_548[1200] | 0x80;
        *(ptr_u *)&local_16c8[16] = (void *)sub_1408d04c0;
        *(ptr_u *)local_1718 = a1;
        *(ptr_u *)local_1748 = a1;
        *(uint32_u *)&local_1718[8] = v31;
        *(uint32_u *)&local_1748[8] = v31;
        *(ptr_u *)local_f08 = a1;
        *(uint32_u *)&local_f08[8] = v31;
        *(uint64_u *)&local_f08[16] = v27;
        *(ptr_u *)&local_16c8[24] = (void *)sub_140004380;
        *(ptr_u *)local_16e8 = local_1748;
        *(ptr_u *)&local_16e8[8] = (void *)sub_144a6bb00;
        *(ptr_u *)&local_16e8[16] = (void *)sub_1408d04c0;
        *(ptr_u *)local_1708 = local_f08;
        *(ptr_u *)&local_16e8[24] = (void *)sub_140004380;
        *(ptr_u *)&local_1708[8] = (void *)sub_144a6bb40;
        *(ptr_u *)&local_1708[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_1708[24] = (void *)sub_140004380;
        v81 = (uint32_t)sub_1407920b0(local_1708, local_16e8, local_7c8, local_16c8);
        a1->f0xc78_32 = v81;
        if (v81 != -1) {
            v82 = atomic_add32((uint64_t)&g_14a151a00, 1);
            sub_14011bd30(a1, local_1648, 0);
            local_1738 = *(uint128_t *)&local_1648[48];
            ((void (*)(FD_ANYARGS))sub_1431074f0)(a1->f0xabc_32, &local_1738, 0);
        }
    }
    *(uint64_u *)&local_548[208] = 22;
    sub_1452858a0(local_548);
    *(uint64_u *)&local_6f0[128] = 16;
    *(uint32_u *)&local_6f0[108] = 0;
    v83 = *(uint64_u *)&local_6f0[112];
    if (v83 != 0) {
        sub_144d9c130(v83);
    }
    *(uint32_u *)&local_6f0[104] = 0;
    *(uint64_u *)&local_6f0[112] = 0;
    sub_145224170(*(uint64_u *)&local_6f0[88]);
    *(uint32_u *)&local_7c8[204] = 0;
    v84 = *(uint64_u *)&local_7c8[208];
    if (v84 != 0) {
        sub_144d9c130(v84);
    }
    return;
}

__regs_t sub_144a6b0d0(struct s_144a6b0d0_0 *a1, struct s_141408370_0 *a2)
{
    struct s_144a6b0d0_32 *v1;
    uint32_t v2, v5, v11, v16, v19, v21, v23, v27, v34, v36, v42, v45, v51, v54, v55, v56, v57;
    uint128_t v3;
    uint64_t v4, v6, v7, v12, v24, v28, v30, v47, v48, v58, v59;
    struct s_1409ea7e0_0 *v8;
    void *v9, *v31, *v32, *v40, *v49;
    struct s_144a6b0d0_33 *v10;
    uint16_t v13;
    int32_t v14, v15;
    struct s_1452b65c0_0 *v17;
    int64_t v18;
    struct s_144a6b0d0_37 *v20;
    struct s_140271460_0 *v22;
    struct s_144a6b0d0_39 *v25;
    struct s_144a6b0d0_40 *v26;
    struct s_144a6b0d0_41 *v29;
    struct s_144a6b0d0_42 *v33;
    struct s_144a6b0d0_43 *v35;
    struct s_144a6b0d0_45 *v37;
    struct s_144a6b0d0_46 *v38;
    struct s_144a6b0d0_47 *v39, *v41;
    struct s_144a6b0d0_48 *v43;
    struct s_144a6b0d0_49 *v44;
    struct s_144a6b0d0_50 *v46;
    struct s_144a6b0d0_51 *v50;
    struct s_144a6b0d0_52 *v52;
    struct s_144a6b0d0_54 *v53;
    struct s_1409ea7e0_0 *v60;
    uint8_t local_198[48];
    uint8_t local_164[28];
    uint8_t local_148[8];

    v1 = (struct s_144a6b0d0_32 *)a1->f0x0_64;
    v2 = atomic_add32((uint64_t)&g_14a151a00, 0xffffffff);
    if (sub_1452b6870(a1->f0x8_32) != (uint64_t)v1) {
        *(uint64_u *)local_148 = 32;
        ((void (*)(FD_ANYARGS))sub_143b204a0)(a2, local_148,   &v3,   &v4);
        v5 = *(uint32_u *)&local_148[4];
        if (v5 == 0) {
            return __regs(  v4,   v3);
        }
        v6 = (uint64_t)v5 << 3;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(local_198 + v7 + 88);
            if (v8 != NULL) {
                ((int8_t (*)(FD_ANYARGS))sub_1409ea7e0)(v8, 0,   &v4);
            }
            v7 = v7 + 8;
        } while (v6 != v7);
    } else {
        v9 = (void *)v1 + 3144;
        v10 = (struct s_144a6b0d0_33 *)sub_141408330(v9, v1->f0xc78_32);
        if (v10 != NULL) {
            sub_140f58ca0(v1, v10);
            if (__builtin_expect(!!(a1->f0x10_64 != 0), 1)) {
                sub_14128a8f0((void *)a1 + 16, v10);
                v11 = atomic_or32((uint64_t)&v1->f0xca0_32, 1);
                v12 = *(uint64_u *)(v10->f0x20_64 + 248) + 2264;
                v13 = atomic_add16(v12, 1);
            }
            v14 = v1->f0x8f4_32;
            *(ptr_u *)&local_164[4] = a1;
            *(ptr_u *)&local_164[12] = v9;
            *(ptr_u *)&local_198[40] = v1;
            v15 = (v14 > 2 ? v14 : 2) - 2;
            if (v14 >= v15) {
                v16 = *(uint32_u *)(*(uint64_u *)&local_164[4] + 8);
                v17 = (struct s_1452b65c0_0 *)(((uint64_t)(uint32_t)v14 << 6) + *(uint64_u *)&local_198[40]);
                v18 = (uint64_t)(uint32_t)v14 + 1;
                for (;;) {
                    sub_1452b65c0(v17, local_164);
                    sub_141046670(local_148, v16, *(uint32_u *)local_164);
                    v19 = *(uint32_u *)local_148;
                    if ((~v19 & 0x7fff) != 0) break;
                    v18 = v18 - 1;
                    if (v18 <= (int64_t)(uint64_t)(uint32_t)v15) goto L_b14;
                    v17 = (void *)v17 - 64;
                }
                v20 = (struct s_144a6b0d0_37 *)sub_1452b6800(v19);
                if (v20 != NULL) {
                    v21 = v20->f0x9c_32;
                    v22 = (struct s_140271460_0 *)sub_144da0df0(v21);
                    if (v22 == NULL) {
                        v23 = v21;
                    } else {
                        sub_140271460(v22, 0);
                        v23 = v20->f0x9c_32;
                    }
                    v24 = sub_144e24670(v23);
                    if (v24 != 0) {
                        *(uint8_t *)(v24 + 0x3022) = 1;
                        *(uint8_t *)(v24 + 276) = 1;
                    }
                }
            }
        L_b14:
            v25 = *(ptr_u *)(*(uint64_u *)&local_198[40] + 3104);
            if (v25 != NULL) {
                v26 = (struct s_144a6b0d0_40 *)sub_144e4f2e0(v10->f0x9c_32);
                if (v26 != NULL) {
                    v26->f0x120_8 = v26->f0x120_8 | 1;
                }
                v27 = v25->f0x4_32;
                if (v27 != 0) {
                    v29 = *(ptr_u *)&g_14abbe8c8;
                    v28 = (uint64_t)v27 * 224;
                    v30 = 0;
                    do {
                        v31 = (void *)v25 + v30;
                        v32 = v31 + 232;
                        v33 = (struct s_144a6b0d0_42 *)sub_141408370(a2, *(uint32_u *)v32);
                        if (v33 == NULL) {
                            *(uint32_u *)(v31 + 224) = 0x1ffff;
                            *(uint32_u *)v32 = 0xffffffff;
                        } else {
                            v34 = (uint32_t)(((uint64_t)v33 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
                            *(uint32_u *)(v31 + 224) = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
                            *(uint32_u *)v32 = 0xffffffff;
                            v35 = (struct s_144a6b0d0_43 *)((void * (*)(FD_ANYARGS))sub_144dc3fe0)(v33->f0x9c_32, __noarg);
                            if (v35 != NULL) {
                                v35->f0x1c0_8 = 1;
                            }
                        }
                        v30 = v30 + 224;
                    } while (v28 != v30);
                    v25 = *(ptr_u *)(*(uint64_u *)&local_198[40] + 3104);
                }
                v36 = v25->f0x554_32;
                if (v36 != 0) {
                    v37 = *(ptr_u *)&g_14abbe8c8;
                    *(ptr_u *)&local_164[20] = (void *)v25 + (uint64_t)v36 * 1600 + 1376;
                    v38 = (void *)v25 + 1376;
                    v39 = NULL;
                    v40 = (void *)v25 + 1800;
                    do {
                        v41 = (struct s_144a6b0d0_47 *)sub_141408370(a2, v38->f0x634_32);
                        if (__builtin_expect(!!(v41 == NULL), 0)) {
                            v38->f0x630_64 = 0xffffffff0001ffff;
                        } else {
                            v42 = (uint32_t)(((uint64_t)v41 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
                            v38->f0x630_32 = (*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v42 << 2)) & 0xfffe0000) | v42;
                            v38->f0x634_32 = 0xffffffff;
                            v43 = (struct s_144a6b0d0_48 *)((void * (*)(FD_ANYARGS))sub_144dc3fe0)(v41->f0x9c_32, __noarg);
                            if (v43 != NULL) {
                                v43->f0x1c0_8 = 1;
                            }
                            if (v39 != NULL) {
                                v44 = (struct s_144a6b0d0_49 *)sub_144e4f2e0(v39->f0x9c_32);
                                if (v44 != NULL) {
                                    v44->f0x120_8 = v44->f0x120_8 | 1;
                                }
                            }
                            v45 = v38->f0xc4_32;
                            if (v45 == 0) goto continue_144a6b4a3;
                            v46 = (struct s_144a6b0d0_50 *)sub_144e4f2e0(v41->f0x9c_32);
                            if (v46 != NULL) {
                                v46->f0x120_8 = v46->f0x120_8 | 1;
                            }
                            v47 = (uint64_t)v45 * 224;
                            v48 = 0;
                            do {
                                v49 = v40 + v48;
                                v50 = (struct s_144a6b0d0_51 *)sub_141408370(a2, *(uint32_u *)v49);
                                if (v50 == NULL) {
                                    *(uint32_u *)(v49 - 8) = 0x1ffff;
                                    *(uint32_u *)v49 = 0xffffffff;
                                } else {
                                    v51 = (uint32_t)(((uint64_t)v50 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
                                    *(uint32_u *)(v49 - 8) = (*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v51 << 2)) & 0xfffe0000) | v51;
                                    *(uint32_u *)v49 = 0xffffffff;
                                    v52 = (struct s_144a6b0d0_52 *)((void * (*)(FD_ANYARGS))sub_144dc3fe0)(v50->f0x9c_32, __noarg);
                                    if (v52 != NULL) {
                                        v52->f0x1c0_8 = 1;
                                    }
                                }
                                v48 = v48 + 224;
                            } while (v47 != v48);
                        }
                    continue_144a6b4a3:
                        v38 = (void *)v38 + 1600;
                        v39 = v41;
                        v40 = v40 + 1600;
                    } while ((uint64_t)v38 != *(uint64_u *)&local_164[20]);
                }
            }
            sub_142139fe0(*(uint32_u *)(*(uint64_u *)&local_164[4] + 8));
            v53 = *(ptr_u *)&local_198[40];
            v54 = atomic_or32((uint64_t)&v53->f0xca0_32, 4);
            v55 = atomic_or32((uint64_t)&v53->f0xca0_32, 8);
            v53->f0xc78_32 = 0xffffffff;
            v56 = atomic_and32((uint64_t)&v53->f0xca0_32, 0xfffffffd);
            return __tailcall(sub_140b21980(*(uint64_u *)&local_164[12]));
        }
        *(uint64_u *)local_148 = 32;
        ((void (*)(FD_ANYARGS))sub_143b205d0)(v9, local_148,   &v3,   &v4);
        v57 = *(uint32_u *)&local_148[4];
        if (v57 == 0) {
            return __regs(  v4,   v3);
        }
        v58 = (uint64_t)v57 << 3;
        v59 = 0;
        do {
            v60 = *(ptr_u *)(local_198 + v59 + 88);
            if (v60 != NULL) {
                ((int8_t (*)(FD_ANYARGS))sub_1409ea7e0)(v60, 0,   &v4);
            }
            v59 = v59 + 8;
        } while (v58 != v59);
    }
    return __regs(  v4,   v3);
}

uint64_t sub_144a6b5a0(void *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm4;
    int32_t v1, v3, v4, v23, v27;
    struct s_144a6b5a0_32 *v2;
    uint128_t v5, v24, v31;
    uint64_t v6, v7, v10, v14, v15, v17, v19, v20, v25, v28, v29, v33, v37, v38, v40, v42, v43;
    v256_t v8, v9, v12, v13, v16, v18, v21, v22, v30, v32, v35, v36, v39, v41, v44, v45;
    void *v11, *v26, *v34;

    v1 = atomic_add32((uint64_t)&g_14a151a00, 0xffffffff);
    v2 = (struct s_144a6b5a0_32 *)sub_1452b6870(*(uint32_u *)a1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2->f0xc78_32 = 0xffffffff;
    sub_140b21980((void *)v2 + 3144);
    v3 = atomic_and32((uint64_t)&v2->f0xca0_32, 0xfffffffd);
    v2 = (struct s_144a6b5a0_32 *)v2->f0xc20_64;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)((void *)v2 + 4);
    if (v4 != 0) {
        v5 = v_eq32x4(xmm4, xmm4);
        v6 = mulhi_u64(((uint64_t)v4 * 224 - 224) >> 5, 0x2492492492492493);
        v7 = (v6 + 8) & 0x3fffffffffffff8;
        v8 = v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0);
        a4 = trunc128_256(v8) | u128(0x8000000000000000, 0x8000000000000000);
        v9 = or256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = (void *)v2 + 1800;
        do {
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
            v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), a4));
            v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v5);
            if (((uint8_t)v15 & 1) != 0) {
                *(uint32_u *)(v11 - 1568) = 0xffffffff;
            }
            if (((uint8_t)(v15 >> 16) & 1) != 0) {
                *(uint32_u *)(v11 - 1344) = 0xffffffff;
            }
            v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v5);
            if (((uint8_t)v17 & 1) != 0) {
                *(uint32_u *)(v11 - 1120) = 0xffffffff;
            }
            if (((uint8_t)(v17 >> 16) & 1) != 0) {
                *(uint32_u *)(v11 - 896) = 0xffffffff;
            }
            v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
            v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), a4));
            v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v5);
            if (((uint8_t)(v20 >> 32) & 1) != 0) {
                *(uint32_u *)(v11 - 672) = 0xffffffff;
            }
            if (((uint8_t)(v20 >> 48) & 1) != 0) {
                *(uint32_u *)(v11 - 448) = 0xffffffff;
            }
            v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
            v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
                *(uint32_u *)(v11 - 224) = 0xffffffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
                *(uint32_u *)v11 = 0xffffffff;
            }
            v10 = v10 + 8;
            v11 = v11 + 1792;
        } while (v7 != v10);
    }
    v23 = *(uint32_u *)((void *)v2 + 1364);
    if (__builtin_expect(!!(v23 == 0), 1)) {
        return (uint64_t)v2;
    }
    v24 = v_eq32x4(a4, a4);
    v25 = (uint64_t)v2 + (uint64_t)v23 * 1600 + 1376;
    v26 = (void *)v2 + 1376;
    v2 = (void *)v2 + 3368;
    do {
        *(uint32_u *)(v26 + 1588) = 0xffffffff;
        v27 = *(uint32_u *)(v26 + 196);
        if (v27 == 0) goto continue_144a6ba5e;
        v28 = mulhi_u64(((uint64_t)v27 * 224 - 224) >> 5, 0x2492492492492493);
        v29 = (v28 + 8) & 0x3fffffffffffff8;
        v30 = v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0);
        v31 = trunc128_256(v30) | u128(0x8000000000000000, 0x8000000000000000);
        v32 = or256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v33 = 0;
        v34 = (void *)v2;
        do {
            v35 = v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0);
            v36 = or256(v35, v256(0x3, 0x2, 0x1, 0x0));
            v37 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v31));
            v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v24);
            if (((uint8_t)v38 & 1) != 0) {
                *(uint32_u *)(v34 - 1568) = 0xffffffff;
            }
            if (((uint8_t)(v38 >> 16) & 1) != 0) {
                *(uint32_u *)(v34 - 1344) = 0xffffffff;
            }
            v39 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32)));
            v40 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128) ^ v24);
            if (((uint8_t)v40 & 1) != 0) {
                *(uint32_u *)(v34 - 1120) = 0xffffffff;
            }
            if (((uint8_t)(v40 >> 16) & 1) != 0) {
                *(uint32_u *)(v34 - 896) = 0xffffffff;
            }
            v41 = or256(v35, v256(0x7, 0x6, 0x5, 0x4));
            v42 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v41) ^ u128(0x8000000000000000, 0x8000000000000000), v31));
            v43 = v_truncsats32to16x4((((uint128_t)v42 << 64) | v42) ^ v24);
            if (((uint8_t)(v43 >> 32) & 1) != 0) {
                *(uint32_u *)(v34 - 672) = 0xffffffff;
            }
            if (((uint8_t)(v43 >> 48) & 1) != 0) {
                *(uint32_u *)(v34 - 448) = 0xffffffff;
            }
            v44 = v_sgt64x4(xor256(v41, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32);
            v45 = concat256_128(v_truncsats32to16x8(v44), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128) ^ v24) >> 32) & 1) != 0) {
                *(uint32_u *)(v34 - 224) = 0xffffffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v44, v44, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v24) >> 48) & 1) != 0) {
                *(uint32_u *)v34 = 0xffffffff;
            }
            v33 = v33 + 8;
            v34 = v34 + 1792;
        } while (v29 != v33);
    continue_144a6ba5e:
        v26 = v26 + 1600;
        v2 = (void *)v2 + 1600;
    } while ((uint64_t)v26 != v25);
    return (uint64_t)v2;
}

int32_t sub_144a6baa0(void *a1)
{
    struct s_1454187a0_0 *v1;
    uint64_t v2;
    uint8_t local_4[4];

    v1 = (struct s_1454187a0_0 *)sub_1452b6870(*(uint32_u *)a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_1454187a0(v1, local_4);
    }
    return v2;
}

int32_t sub_144a6bad0(struct s_144a6bad0_0 *a1)
{
    void *v1;
    struct s_1454187a0_0 *v2;
    uint64_t v3;
    uint8_t local_c[4];

    v1 = (void *)a1->f0x0_64;
    v2 = (struct s_1454187a0_0 *)sub_1452b6870(a1->f0x8_32);
    if (v2 == v1) {
        v3 = sub_1454187a0(v2, local_c);
    } else {
        v3 = 0;
    }
    return v3;
}

void *sub_144a6bb00(struct s_144a6bb00_0 *a1)
{
    struct s_144a6bb00_32 *v1;
    uint32_t v2, v4;
    void *v3;

    v1 = (struct s_144a6bb00_32 *)a1->f0x0_64;
    v2 = atomic_add32((uint64_t)&g_14a151a00, 0xffffffff);
    v3 = (void *)sub_1452b6870(a1->f0x8_32);
    if (v3 == v1) {
        v1->f0xc78_32 = 0xffffffff;
        v4 = atomic_and32((uint64_t)&v1->f0xca0_32, 0xfffffffd);
    }
    return v3;
}

uint64_t sub_144a6bb40(struct s_144a6bb40_0 *a1, uint64_t a2, struct s_144a6bb40_2 *a3)
{
    struct s_144a6bb40_32 *v1;
    uint32_t v2, v4, v9, v12, v14, v16, v18, v19, v20;
    uint64_t v3, v5, v17;
    uint16_t v6;
    int32_t v7, v8;
    struct s_1452b65c0_0 *v10;
    int64_t v11;
    struct s_144a6bb40_35 *v13;
    struct s_140271460_0 *v15;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_144a6bb40_32 *)a1->f0x0_64;
    v2 = atomic_add32((uint64_t)&g_14a151a00, 0xffffffff);
    v3 = sub_1452b6870(a1->f0x8_32);
    if (__builtin_expect(!!(v3 != (uint64_t)v1), 0)) {
        if (a3 != NULL) {
            return sub_1409ea7e0(a3, 0);
        }
    } else {
        v1->f0xc78_32 = 0xffffffff;
        sub_140f58ca0(v1, a3);
        if (a1->f0x10_64 != 0) {
            sub_14128a8f0((void *)a1 + 16, a3);
            v4 = atomic_or32((uint64_t)&v1->f0xca0_32, 1);
            v5 = *(uint64_u *)(a3->f0x20_64 + 248) + 2264;
            v6 = atomic_add16(v5, 1);
        }
        v7 = v1->f0x8f4_32;
        v8 = (v7 > 2 ? v7 : 2) - 2;
        sub_1452b6580(&local_44, v1);
        v9 = local_44;
        if (v7 >= v8) {
            v10 = (void *)v1 + ((uint64_t)(uint32_t)v7 << 6);
            v11 = (uint64_t)(uint32_t)v7 + 1;
            for (;;) {
                sub_1452b65c0(v10, &local_4c);
                sub_141046670(&local_48, v9, local_4c);
                v12 = local_48;
                if ((~v12 & 0x7fff) != 0) break;
                v11 = v11 - 1;
                if (v11 <= (int64_t)(uint64_t)(uint32_t)v8) goto L_b13;
                v10 = (void *)v10 - 64;
            }
            v13 = (struct s_144a6bb40_35 *)sub_1452b6800(v12);
            if (v13 != NULL) {
                v14 = v13->f0x9c_32;
                v15 = (struct s_140271460_0 *)sub_144da0df0(v14);
                if (v15 == NULL) {
                    v16 = v14;
                } else {
                    sub_140271460(v15, 0);
                    v16 = v13->f0x9c_32;
                }
                v17 = sub_144e24670(v16);
                if (v17 != 0) {
                    *(uint8_t *)(v17 + 0x3022) = 1;
                    *(uint8_t *)(v17 + 276) = 1;
                }
            }
        }
    L_b13:
        v3 = sub_142139fe0(v9);
        v18 = atomic_or32((uint64_t)&v1->f0xca0_32, 4);
        v19 = atomic_or32((uint64_t)&v1->f0xca0_32, 8);
        v20 = atomic_and32((uint64_t)&v1->f0xca0_32, 0xfffffffd);
    }
    return v3;
}

uint64_t sub_144a6bcd0(uint32_t a1)
{
    uint32_t v1, v16, v17, v18, v19, v20, v21, v22, v25;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v23, v26;
    void *v12, *v14;
    uint128_t v24;

    v1 = *(uint32_u *)&g_14a15ccb0;
    v2 = (uint64_t)v1 * 144;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    *(uint32_u *)&g_14a15ccb0 = (uint32_t)(v8 >> 4);
    v9 = (v8 & 0xfffffffffffffff0) * 9;
    v10 = 0;
    do {
        *(uint64_u *)(g_14a15ccc0 + v10) = 0x8080808080808080;
        *(uint64_u *)(g_14a15ccc0 + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 144;
    } while (v9 != v10);
    if (v1 == 0) {
        return (uint64_t)&g_14a04ec30;
    }
    v11 = v2 + (uint64_t)g_14a15ccc0;
    v12 = (void *)g_14a15ccc0;
    do {
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b10;
            v15 = (uint64_t)v12 + (v13 << 3) + 16;
            v16 = *(uint32_u *)v15;
            v17 = *(uint32_u *)&g_14a15ccb0 - 1;
            v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = (v19 >> 16) ^ v19;
            v21 = v20 >> 7;
            for (;;) {
                v22 = v21 & v17;
                v23 = (uint64_t)v22 * 144 + (uint64_t)g_14a15ccc0;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v21 = v22 + 1;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v23 + v26) = (uint8_t)v20 & 0x7f;
            *(uint64_u *)(v23 + (v26 << 3) + 16) = *(uint64_u *)v15;
            *(uint8_t *)v14 = 128;
        continue_b10:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = v12 + 144;
    } while ((uint64_t)v12 != v11);
    return (uint64_t)&g_14a04ec30;
}

__regs_t sub_144a6be50(struct s_144a6be50_0 *a1, struct s_1455d5700_1 *a2, uint64_t a3)
{
    uint32_t v1, v22, v30, v33, v38, v39, v42, v43, v44, v45, v47, v48, v54, v55, v58, v64, v66, v68,
        v77, v81, v83, v84;
    int16_t v2, v32, v37;
    struct s_144eb5520_1 *v3;
    struct s_144eb5520_2 *v4;
    uint8_t v5, v6, v7, v8, v12, v14, v35, v61;
    uint128_t v9, v62, v63, v73, v74, v75, v76, v82, v89, v90, v91, v92;
    void *v10, *v65;
    struct s_144a6be50_32 *v11, *v21, *v26, *v40;
    struct s_1406ee0b0_0 *v13;
    uint64_t v15, v17, v18, v19, v25, v27, v34, v36, v41, v50, v51, v53, v56, v57, v59, v70, v78, v86;
    int32_t v16, v49, v52;
    struct s_14006a390_1 *v20;
    struct s_14006a390_3 *v23;
    struct s_144eb5580_2 *v24;
    uint8_t v28;
    bool v29, v46;
    struct s_144a6be50_34 *v31;
    struct s_144a6be50_35 *v60;
    struct s_144a6be50_36 *v67;
    struct s_144a6be50_37 *v69;
    struct s_1404530e0_1 *v71;
    v256_t v72, v88, v93;
    struct s_144a6be50_38 *v79;
    struct s_1404530e0_1 *v80;
    struct s_144a6be50_39 *v85;
    struct s_1404530e0_1 *v87;
    uint8_t local_208[80];
    uint64_t local_1b8;
    uint8_t local_1b0[12];
    uint8_t local_1a4[12];
    uint8_t local_198[64];
    uint8_t local_158[96];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((uint8_t)sub_144eb5740(a1->f0x950_16, a1->f0x958_16) == 0) {
        return __tailcall(sub_14043b750(a1->f0xc38_64, 1));
    }
    v1 = a1->f0xa68_32;
    v2 = (int16_t)v1 > 1 ? v1 : 1;
    v3 = (struct s_144eb5520_1 *)sub_144eb7050((void *)a1 + 2384, (uint32_t)((uint64_t)v2 - 1));
    if (v3 == NULL) {
        return __tailcall(sub_14043b750(a1->f0xc38_64, 1));
    }
    v4 = (struct s_144eb5520_2 *)sub_144eb7050((void *)a1 + 2384, v2);
    if (v4 == NULL) {
        return __tailcall(sub_14043b750(a1->f0xc38_64, 1));
    }
    v5 = a1->f0xb48_16 != 0xffff;
    v6 = v5;
    v7 = a1->f0xb4a_16 != 0xffff;
    v8 = v7;
    ((void (*)(FD_ANYARGS))sub_144a69070)(a1,   &v9);
    v10 = (void *)a1->f0xc38_64;
    if (__builtin_expect(!!(*(uint8_t *)v10 != 0), 0)) {
        return __regs(  (uint64_t)v10,   v9);
    }
    if ((uint8_t)a3 == 0) {
        v11 = (struct s_144a6be50_32 *)sub_144eb5520(*(uint64_u *)&g_14a9e88c0, v3, v4);
        *(ptr_u *)local_d8 = v11;
        v12 = v11->f0x1b_8;
        if (v12 == 1) {
            v13 = (void *)a1 + 2384;
            v14 = 0;
        } else {
            *(ptr_u *)&local_158[72] = (void *)a1 + 2384;
            *(uint8_t *)&local_208[78] = v7;
            *(ptr_u *)&local_158[80] = a2;
            *(uint8_t *)&local_208[79] = v5;
            *(ptr_u *)&local_158[88] = a1;
            *(ptr_u *)&local_1a4[4] = v3;
            local_1b8 = (uint64_t)v3;
            *(ptr_u *)&local_158[64] = v4;
            *(ptr_u *)local_1b0 = v4;
            *(uint64_u *)local_198 = 8;
            *(uint64_u *)local_158 = 8;
            if (v12 == 0) {
                v15 = 0;
            } else {
                v16 = 0x1000000;
                v17 = 0;
                for (;;) {
                    v18 = (uint32_t)v17;
                    v15 = (uint32_t)(v17 + 1);
                    *(uint8_t *)(local_208 + v18 + 120) = v17;
                    *(uint32_u *)(local_208 + (v18 << 2) + 184) = 1000;
                    if (v16 >> 24 < v12) {
                        v16 = v16 + 16777216;
                        v17 = v15;
                    } else {
                        break;
                    }
                }
            }
            v19 = (uint32_t)v15;
            *(uint32_u *)&local_1b0[8] = (uint32_t)v15 - 1;
            v20 = NULL;
            v21 = NULL;
            v22 = 0;
            do {
                if (v20 != NULL) {
                    if (__builtin_expect(!!((uint32_t)v15 != 0), 1)) {
                        v23 = *(ptr_u *)local_1b0;
                        v24 = (struct s_144eb5580_2 *)local_1b8;
                        v25 = 0;
                        v26 = v11;
                        do {
                            v27 = (uint64_t)local_208 + v25 + 120;
                            v28 = *(uint8_t *)v27;
                            if (v28 < 0) goto continue_b22;
                            if (*(uint32_u *)(local_208 + (v25 << 2) + 184) != 1000) {
                                v26 = (struct s_144a6be50_32 *)(((uint64_t)v26 & 0xffffffffffffff00) | 255);
                            } else {
                                v26 = (struct s_144a6be50_32 *)sub_144eb5580(*(uint64_u *)&g_14a9e88c0, v20, v24, v23, v21, v11, v28, 0, 0);
                                if ((int8_t)(uint64_t)v26 < 0 || (uint8_t)(uint64_t)v26 > v11->f0x1b_8) {
                                    v26 = (struct s_144a6be50_32 *)(((uint64_t)v26 & 0xffffffffffffff00) | 255);
                                }
                            }
                            *(uint8_t *)v27 = (uint8_t)(uint64_t)v26;
                        continue_b22:
                            v25 = v25 + 1;
                        } while (v19 != v25);
                    }
                }
                v29 = (uint32_t)v15 == 0;
                if (v29) {
                    v30 = 0;
                } else {
                    v31 = (struct s_144a6be50_34 *)local_1b8;
                    v32 = (uint16_t)sub_1452b4ff0(*(uint64_u *)&g_14a9e88c0, v31, *(uint32_u *)(*(uint64_u *)local_1b0 + 20));
                    v33 = (uint32_t)v32 << 5;
                    v34 = 0;
                    v30 = 0;
                    do {
                        v35 = *(uint8_t *)(local_208 + v34 + 120);
                        if ((int8_t)v35 >= 0) {
                            if (v35 > 7 || v32 > 8191) {
                                v36 = 0;
                            } else {
                                v37 = v31->f0x14_16;
                                if (v37 > 4799) {
                                    v36 = 0;
                                } else {
                                    v36 = ((uint32_t)v37 << 19) | (((uint32_t)v35 << 1) | v33) | 0x11;
                                }
                            }
                            sub_1452b6500(local_1a4, 0x7fff, v36);
                            if ((~*(uint32_u *)local_1a4 & 0x7fff) == 0) goto continue_b33;
                            *(uint32_u *)(local_208 + (v34 << 2) + 184) = v22;
                        }
                        v30 = v30 + 1;
                    continue_b33:
                        v34 = v34 + 1;
                    } while (v19 != v34);
                }
                v38 = *(uint32_u *)&local_1b0[8];
                v39 = v22 + 1;
                if (v22 == 4 || v30 >= v38) break;
                v20 = (struct s_14006a390_1 *)local_1b8;
                if ((uint8_t)sub_140e5f1b0(*(uint64_u *)&g_14a9e88c0, local_1b0, &local_1b8, local_d8, *(uint64_u *)&local_1a4[4], 0) == 0) break;
                v40 = *(ptr_u *)local_d8;
                v21 = v11;
                v22 = v39;
                v11 = v40;
            } while (v11 != NULL);
            a1 = *(ptr_u *)&local_158[88];
            v6 = *(uint8_t *)&local_208[79];
            a2 = *(ptr_u *)&local_158[80];
            v13 = *(ptr_u *)&local_158[72];
            v4 = *(ptr_u *)&local_158[64];
            v3 = *(ptr_u *)&local_1a4[4];
            if (!v29) {
                v41 = 0;
                v42 = 0;
                v43 = 0;
                v44 = 0xffffffff;
                do {
                    v45 = *(uint32_u *)(local_208 + (v41 << 2) + 184);
                    v46 = v45 > v42;
                    v47 = v46 ? (uint32_t)v41 : v44;
                    v48 = v46 ? v45 : v42;
                    v49 = v46 ? 1 : v43 + (v45 == v42);
                    v41 = v41 + 1;
                    v42 = v48;
                    v43 = v49;
                    v44 = v47;
                } while (v19 != v41);
                if (__builtin_expect(!!(v49 != 0), 1)) {
                    if (v49 == 1) {
                        v14 = v47;
                        goto L_b54;
                    }
                    v50 = *(uint64_u *)&g_146df5b88;
                    v51 = (uint64_t)(uint32_t)v50 * 0x5cdcfaa7 + (v50 >> 32);
                    *(uint64_u *)&g_146df5b88 = v51;
                    if (__builtin_expect(!!(v47 < (uint32_t)v15), 1)) {
                        v52 = f32_to_i32_trunc((float)v49 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v51 & 0x7fff));
                        v53 = v47;
                        v54 = 0;
                        v55 = (uint32_t)v15 - v47;
                        for (;;) {
                            if (*(uint32_u *)(local_208 + (v53 << 2) + 184) != v48) goto continue_b50;
                            if (__builtin_expect(!!(v54 == (uint32_t)v52), 1)) {
                                v19 = v55;
                                v14 = v53;
                                goto L_b54;
                            }
                            v54 = v54 + 1;
                        continue_b50:
                            v19 = v55 - 1;
                            if (v55 != 1) {
                                v53 = v53 + 1;
                                v55 = v19;
                            } else {
                                break;
                            }
                        }
                    }
                    v14 = 0;
                    goto L_b54;
                }
            }
            v56 = *(uint64_u *)&g_146df5b88;
            v57 = (uint64_t)(uint32_t)v56 * 0x5cdcfaa7 + (v56 >> 32);
            *(uint64_u *)&g_146df5b88 = v57;
            v14 = f32_to_i32_trunc((float)(int32_t)v15 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v57 & 0x7fff));
        L_b54:
            v8 = *(uint8_t *)&local_208[78];
        }
    } else {
        v58 = a1->f0xa68_32;
        v59 = (uint64_t)(uint16_t)((int16_t)v58 > 1 ? v58 : 1) << 3;
        if (*(uint16_u *)((void *)a1 + v59 + 2376) == 0xffff) {
            v13 = (void *)a1 + 2384;
            v14 = 0;
        } else {
            v13 = (void *)a1 + 2384;
            v14 = *(uint8_t *)((void *)a1 + 2384 + v59 - 2);
        }
    }
    if ((int32_t)sub_144eb6c10(v13) >= 3) {
        sub_140e51440(v13);
        sub_1406ee0b0(v13, 0, (void *)v3 + 20, 0xffff, 0);
        sub_1406ee0b0(v13, 1, (void *)v4 + 20, 0xffff, 0);
        sub_1406ee0f0(v13, 0);
    }
    a1->f0x956_8 = v14;
    a1->f0xa70_32 = 0;
    a1->f0xa68_16 = 1;
    sub_144a687a0(a1);
    ((void (*)(FD_ANYARGS))sub_1400fe9d0)(a1, a2, a1->f0xc28_64,   &v9);
    v10 = (void *)a1->f0xc38_64;
    if (*(uint8_t *)v10 != 0) {
        return __regs(  (uint64_t)v10,   v9);
    }
    v60 = (struct s_144a6be50_35 *)sub_144e929d0(a1->f0xabc_32);
    if (v60 != NULL) {
        v61 = v6 & v8;
        sub_14011bd30(a1, local_158, 0);
        v62 = v60->f0x2c_32;
        v63 = *(uint128_t *)&local_158[48];
        local_68 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
        local_78 = v63;
        local_98 = u128(0x459c4000459c4000, 0x459c4000459c4000);
        if ((uint32_t)sub_140d29130(&local_78, &local_98, &local_68, 0, 0) != 5) {
            v64 = 0;
        } else {
            v64 = 0x3f800000;
        }
        v65 = (void *)a1 + 2888;
        if (__builtin_expect(!!(v61 != 0), 1)) {
            v66 = 0;
        } else {
            v66 = v64;
        }
        sub_1404530e0(v65, v60, (void *)a1 + 2760, a1->f0xb10_32, local_158, a1->f0xb40_64, 0, v66);
        v67 = (struct s_144a6be50_36 *)a1->f0xc20_64;
        if (v67 != NULL) {
            v68 = v67->f0x4_32;
            if (v68 != 0) {
                v69 = (void *)v67 + 200;
                v70 = (uint64_t)v68 * 224;
                do {
                    v71 = (struct s_1404530e0_1 *)sub_144e929d0(*(uint32_u *)((void *)v69 - 20));
                    if (v71 != NULL) {
                        v72 = *(v256_u *)local_158;
                        v73 = *(uint128_t *)local_158;
                        *(v256_u *)&local_198[16] = *(v256_u *)&local_158[16];
                        *(v256_u *)local_198 = v72;
                        v74 = v69->f0x8_32;
                        v75 = v69->f0xc_32;
                        v76 = v69->f0x10_32;
                        *(uint128_t *)&local_198[48] = v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), *(uint128_u *)&local_158[32], v_fmuladd32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), *(uint128_u *)&local_158[16], v_fmuladd32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v73, *(uint128_u *)&local_158[48])));
                        sub_1404530e0(v69, v71, (void *)v69 - 184, *(uint32_u *)((void *)v69 - 112), local_198, *(uint64_u *)((void *)v69 - 8), 2, v66);
                    }
                    v69 = (void *)v69 + 224;
                    v70 = v70 - 224;
                } while (v70 != 0);
                v67 = (struct s_144a6be50_36 *)a1->f0xc20_64;
            }
            v77 = v67->f0x554_32;
            if (__builtin_expect(!!(v77 != 0), 1)) {
                v78 = (uint64_t)v67 + (uint64_t)v77 * 1600 + 1376;
                v79 = (void *)v67 + 1376;
                do {
                    v80 = (struct s_1404530e0_1 *)sub_144e929d0(v79->f0xa4_32);
                    if (v80 == NULL) goto continue_144a6c71f;
                    v81 = v79->f0x614_32;
                    v82 = *(uint128_t *)&local_158[16];
                    local_e8 = *(uint128_t *)((void *)v79 + 1568);
                    v83 = a1->f0xc84_32;
                    local_f8 = v82;
                    sub_14011be10(local_198, local_158, v83, &local_e8, v81, &local_f8);
                    sub_1404530e0((void *)v79 + 184, v80, v79, v79->f0x48_32, local_198, v79->f0xb0_64, 0, v66);
                    v84 = v79->f0xc4_32;
                    if (v84 != 0) {
                        v85 = (void *)v79 + 208;
                        v86 = (uint64_t)v84 * 224;
                        do {
                            v87 = (struct s_1404530e0_1 *)sub_144e929d0(v85->f0xa4_32);
                            if (v87 != NULL) {
                                v88 = *(v256_u *)local_198;
                                v89 = *(uint128_t *)local_198;
                                *(v256_u *)&local_d8[16] = *(v256_u *)&local_198[16];
                                *(v256_u *)local_d8 = v88;
                                v90 = v85->f0xc0_32;
                                v91 = v85->f0xc4_32;
                                v92 = v85->f0xc8_32;
                                *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), *(uint128_u *)&local_198[32], v_fmuladd32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), *(uint128_u *)&local_198[16], v_fmuladd32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v89, *(uint128_u *)&local_198[48])));
                                sub_1404530e0((void *)v85 + 184, v87, v85, v85->f0x48_32, local_d8, v85->f0xb0_64, 2, v66);
                            }
                            v85 = (void *)v85 + 224;
                            v86 = v86 - 224;
                        } while (v86 != 0);
                    }
                    v93 = *(v256_u *)local_198;
                    *(v256_u *)&local_158[32] = *(v256_u *)&local_198[32];
                    *(v256_u *)local_158 = v93;
                continue_144a6c71f:
                    v79 = (void *)v79 + 1600;
                } while ((uint64_t)v79 != v78);
            }
        }
    }
    local_88 = *(uint128_t *)((void *)a1 + 2320);
    ((void (*)(FD_ANYARGS))sub_145148d40)(a1, &local_88,   &v9,   &v10);
    return __regs(  (uint64_t)v10,   v9);
}

void sub_144a6c780(struct s_144a6c780_0 *a1)
{
    struct s_144a6c780_32 *v1, *v6;
    uint32_t v2, v7, v11, v18, v20;
    void *v3, *v10, *v14;
    struct s_145f33bc0_0 *v4;
    uint64_t v5, v8, v12, v13, v15, v16;
    struct s_144a6c780_33 *v9;
    struct s_144eb41a0_0 *v17;
    uint128_t v19;
    uint8_t local_68[32];

    v1 = (struct s_144a6c780_32 *)a1->f0xc20_64;
    if (v1 != NULL) {
        v2 = v1->f0x554_32;
        if (v2 == 0) {
            v3 = (void *)v1 + 1364;
        } else {
            v4 = (void *)v1 + 1376;
            v5 = (uint64_t)v2 * 1600;
            do {
                sub_145f33bc0(v4);
                v4 = (void *)v4 + 1600;
                v5 = v5 - 1600;
            } while (v5 != 0);
            v6 = (struct s_144a6c780_32 *)a1->f0xc20_64;
            v7 = v6->f0x554_32;
            if (v7 == 0) {
                v3 = (void *)v6 + 1364;
            } else {
                v8 = (uint64_t)v6 + (uint64_t)v7 * 1600 + 1376;
                v9 = (void *)v6 + 1376;
                v10 = (void *)v6 + 1696;
                do {
                    v11 = v9->f0xc4_32;
                    if (__builtin_expect(!!(v11 != 0), 0)) {
                        v12 = (uint64_t)v11 * 224;
                        v13 = 0;
                        for (;;) {
                            v14 = v10 + v13;
                            *(uint32_u *)(v14 - 4) = 0;
                            v15 = *(uint64_u *)v14;
                            if (__builtin_expect(!!(v15 != 0), 0)) {
                                sub_144d9c130(v15);
                            }
                            *(uint32_u *)(v14 - 8) = 0;
                            *(uint64_u *)v14 = 0;
                            sub_145224170(*(uint64_u *)(v14 - 24));
                            v13 = v13 + 224;
                            if (v12 == v13) break;
                        }
                    }
                    v9->f0xc0_64 = 6;
                    v9->f0x6c_32 = 0;
                    v16 = v9->f0x70_64;
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                    v9->f0x68_32 = 0;
                    v9->f0x70_64 = 0;
                    sub_145224170(v9->f0x58_64);
                    v9 = (void *)v9 + 1600;
                    v10 = v10 + 1600;
                } while ((uint64_t)v9 != v8);
                v3 = (void *)v6 + 1364;
            }
        }
        *(uint32_u *)v3 = 0;
    }
    if (a1->f0xc98_32 == 0) {
        v17 = (struct s_144eb41a0_0 *)sub_1452b6800(a1->f0xc58_32);
        if (v17 != NULL) {
            *(uint64_u *)local_68 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_68[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_68[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_68[24] = 0xff7fffffff7fffff;
            sub_144eb41a0(v17, local_68, 1);
            *(uint128_t *)((void *)a1 + 3088) = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_68[16], *(uint128_u *)local_68), u128(0x3f0000003f000000, 0x3f0000003f000000));
            goto L_b25;
        }
    }
    v18 = a1->f0xabc_32;
    if (__builtin_expect(!!((~v18 & 0x3fffff) != 0), 1)) {
        sub_1413ce770(local_68, v18);
        v19 = *(uint128_t *)local_68;
    } else {
        v19 = u128(0x3fa000003f800000, 0x403000003fa00000);
    }
    *(uint128_t *)((void *)a1 + 3088) = v19;
L_b25:
    sub_140986760((void *)a1 + 2384, a1);
    a1->f0xc88_32 = a1->f0xc14_32;
    v20 = atomic_and32((uint64_t)&a1->f0xca0_32, 0xffffffdf);
    sub_142139dd0(a1); return;
}

struct s_144a6c9b0_0 *sub_144a6c9b0(struct s_144a6c9b0_0 *a1, struct s_144a6c9b0_1 *a2)
{
    uint64_t v1, v2;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_64 = 6;
    v1 = a2->f0x4_64;
    if ((((uint32_t)v1 > 6) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v2 = v1;
    } else {
        if ((uint32_t)(v1 >> 32) >= 7) {
            a1->f0x4_32 = (uint32_t)(v1 >> 32);
        }
        memcpy((void *)a1 + 12, (void *)a2 + 12, (uint64_t)(uint32_t)(v1 >> 32) << 2);
        v2 = a2->f0x4_64;
    }
    a1->f0x4_64 = v2;
    a2->f0x4_64 = 6;
    return a1;
}

void sub_144a6ca20(void *a1)
{
    uint64_t v1, v3, v5, v6;
    struct s_144a6ca20_33 *v2, *v4;
    uint8_t local_31[1];
    uint8_t local_30[32];

    *(ptr_u *)local_30 = local_31;
    *(ptr_u *)&local_30[8] = (void *)sub_144a6cb00;
    *(ptr_u *)&local_30[16] = (void *)sub_140004380;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint64_u *)a1 = sub_141c86590(local_30, 0x330bbad, 0);
    v1 = sub_1412ec1f0() + 232;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
    }
    v4 = (struct s_144a6ca20_33 *)sub_144f97130(104);
    if (v4 != NULL) {
        v4->f0x50_64 = (uint64_t)sub_142e25940;
        v4->f0x58_64 = (uint64_t)sub_140004380;
        v4->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1 = v4;
    v5 = sub_1412ec1f0() + 217;
    *(uint8_t *)v5 = *(uint8_t *)v5 | 4;
    v6 = sub_1412ec1f0() + 217;
    *(uint8_t *)v6 = *(uint8_t *)v6 & 0xbf;
    return;
}

int8_t sub_144a6cb00(void)
{
    sub_14213a4a0();
    return 1;
}

void sub_144a6cb10(struct s_144a6cb10_0 *a1)
{
    struct s_144a6cb10_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v11;
    void *v8, *v10;

    v1 = *(ptr_u *)&g_14a04ec10;
    v2 = v1->f0xc_32;
    v3 = f32_to_i64_trunc(f32_round_ceil((float)(int32_t)v2 / (float)(int64_t)(uint64_t)a1->f0x4_32));
    v4 = a1->f0x0_32 * v3;
    v5 = v3 + v4;
    v6 = v5 >= v2 ? v2 : v5;
    if (v4 >= v6) {
        return;
    }
    v7 = v4;
    do {
        v8 = (void *)v1->f0x0_64;
        v9 = v7 & 0x1ffff;
        if (((v8 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v9 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b8;
        v10 = v8 + v9 * v1->f0x8_32;
        if (*(uint8_t *)*(uint64_u *)(v10 + 3128) != 0 || *(uint32_u *)(v10 + 3224) != 0) goto continue_b8;
        if (((uint8_t)*(uint32_u *)(v10 + 3232) & 8) == 0 && !(0.01f > *(float_u *)(v10 + 3204))) {
            sub_1454b3a30(v10);
        }
    continue_b8:
        v11 = v7 + 1;
        v7 = v11;
    } while (v6 != v7);
    return;
}

void sub_144a6cbd0(uint32_t a1)
{
    uint64_t v1, v2, v3, v4;
    struct s_1421b9400_0 *v5;
    struct s_1421b9400_0 *v6;

    if (a1 != 1) {
        if (a1 != 8) {
            return;
        }
        sub_144a6cd00(1);
        *(uint32_u *)&g_14a151a08 = 0;
        sub_144a6cf50();
        v1 = *(uint64_u *)&g_14a15a2c0;
        if (v1 != 0) {
            sub_144d9c130(v1);
            *(uint64_u *)&g_14a15a2c0 = 0;
        }
        v2 = *(uint64_u *)&g_14a15a2c8;
        if (v2 != 0) {
            sub_144d9c130(v2);
            *(uint64_u *)&g_14a15a2c8 = 0;
        }
        *(uint32_u *)&g_14a15a2d4 = 0;
        v3 = *(uint64_u *)&g_14a15a2d8;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        *(uint64_u *)&g_14a15a2d8 = 0;
        *(uint32_u *)&g_14a15a2d0 = 0;
        *(uint32_u *)&g_14a15a2e4 = 0;
        v4 = *(uint64_u *)&g_14a15a2e8;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        *(uint64_u *)&g_14a15a2e8 = 0;
        *(uint32_u *)&g_14a15a2e0 = 0;
        sub_144a6cf90(); return;
    }
    v5 = *(ptr_u *)&g_14a04ec08;
    if (v5 != NULL) {
        sub_1421b9400(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
    }
    v6 = *(ptr_u *)&g_14a04ec10;
    *(uint64_u *)&g_14a04ec08 = 0;
    if (v6 != NULL) {
        sub_1421b9400(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 56);
    }
    *(uint64_u *)&g_14a04ec10 = 0;
    return;
}

void sub_144a6cd00(uint8_t a1)
{
    struct s_144a6cd00_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v9;
    void *v4, *v6;
    uint64_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    uint32_t local_54;
    uint8_t local_50[17];

    *(uint32_u *)&g_14a15abf4 = 0;
    sub_144a6d170();
    v1 = *(ptr_u *)&g_14a04ec10;
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        if (v2 != 0) {
            v3 = v2 - 1;
            do {
                v4 = (void *)v1->f0x0_64;
                v5 = v3 & 0x1ffff;
                if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b7;
                v6 = v4 + v5 * v1->f0x8_32;
                sub_1452b6580(local_50, v6);
                v7 = *(uint32_u *)local_50;
                local_54 = v7;
                sub_140d292c0(local_50, &local_54);
                if (*(uint8_t *)&local_50[16] == 1) {
                    v8 = *(uint32_u *)&local_50[12];
                    *(uint32_u *)((uint64_t)(v8 >> 4) * 80 + *(uint64_u *)local_50 + ((uint64_t)(v8 & 0xf) << 2) + 16) = v7;
                }
                sub_140d29520(v6, a1);
                sub_140d28f20(v6);
            continue_b7:
                v3 = v3 - 1;
            } while (v3 != -1);
        }
    }
    v9 = *(uint32_u *)&g_14a15ccb0;
    if (v9 == 0) {
        *(uint32_u *)&g_14a15ccb4 = 0;
        return;
    }
    v10 = ((uint64_t)v9 << 4) + ((uint64_t)v9 << 7);
    v11 = 0;
    do {
        v12 = v11 + (uint64_t)g_14a15ccc0;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = v11 + (uint64_t)g_14a15ccc1;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = v11 + (uint64_t)g_14a15ccc2;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v11 + (uint64_t)g_14a15ccc3;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v11 + (uint64_t)g_14a15ccc4;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v11 + (uint64_t)g_14a15ccc5;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v11 + (uint64_t)g_14a15ccc6;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v11 + (uint64_t)g_14a15ccc7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v11 + (uint64_t)g_14a15ccc8;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v11 + (uint64_t)g_14a15ccc9;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v11 + (uint64_t)g_14a15ccca;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v11 + (uint64_t)g_14a15cccb;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v11 + (uint64_t)g_14a15cccc;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v11 + (uint64_t)g_14a15cccd;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v11 + (uint64_t)g_14a15ccce;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v11 + (uint64_t)g_14a15cccf;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v11 = v11 + 144;
    } while (v10 != v11);
    *(uint32_u *)&g_14a15ccb4 = 0;
    return;
}

void sub_144a6cf50(void)
{
    uint64_t v1;

    v1 = 0x3720;
    do {
        sub_140bfc9b0((void *)&g_14a04ec30 + v1);
        v1 = v1 + 2320;
    } while (v1 != 0xfd3b0);
    return;
}

void sub_144a6cf90(void)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23;
    struct s_140cb6c30_0 *v4;

    v1 = *(uint32_u *)&g_14a14c6d4;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v3 = 0;
        do {
            v4 = *(ptr_u *)(g_14a14c6e8 + v3);
            if (v4 != NULL) {
                sub_140cb6c30(v4, 0xffffffff);
            }
            v3 = v3 + 24;
        } while (v2 != v3);
    }
    *(uint64_u *)&g_14a14c6d0 = 24;
    *(uint64_u *)&g_14a14c968 = 768;
    *(uint64_u *)&g_14a14d570 = 768;
    v5 = *(uint32_u *)&g_14a150580;
    if (v5 != 0) {
        v6 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
        v7 = 0;
        do {
            v8 = v7 + (uint64_t)g_14a150590;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v7 + (uint64_t)g_14a150591;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v7 + (uint64_t)g_14a150592;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v7 + (uint64_t)g_14a150593;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v7 + (uint64_t)g_14a150594;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v7 + (uint64_t)g_14a150595;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v7 + (uint64_t)g_14a150596;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v7 + (uint64_t)g_14a150597;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v7 + (uint64_t)g_14a150598;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v7 + (uint64_t)g_14a150599;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v7 + (uint64_t)g_14a15059a;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v7 + (uint64_t)g_14a15059b;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v7 + (uint64_t)g_14a15059c;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v7 + (uint64_t)g_14a15059d;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v7 + (uint64_t)g_14a15059e;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v7 + (uint64_t)g_14a15059f;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v7 = v7 + 80;
        } while (v6 != v7);
    }
    *(uint64_u *)&g_14a150580 = 64;
    *(uint16_u *)&g_14a14c91c = 0;
    return;
}

void sub_144a6d170(void)
{
    uint128_t xmm4;
    uint128_t v1, v2, v4, v5, v6, v11;
    int64_t v3, v7, v8, v13, v14, v15;
    v256_t v9, v10, v12, v16, v17, v18, v19, v20;

    v1 = v_eq32x4(xmm4, xmm4);
    v2 = u128(0x1, 0x0);
    v3 = 0;
    v4 = u128(0x3, 0x2);
    v5 = u128(0x5, 0x4);
    v6 = u128(0x7, 0x6);
    do {
        v7 = v_truncsats32to16x4(v_sgt64x2(v2 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000001b8, 0x80000000000001b8)));
        v8 = v_truncsats32to16x4((((uint128_t)v7 << 64) | v7) ^ v1);
        if (((uint8_t)v8 & 1) != 0) {
            *(uint32_u *)(g_14a05255c + v3) = 0;
        }
        if (((uint8_t)(v8 >> 16) & 1) != 0) {
            *(uint32_u *)(g_14a052e6c + v3) = 0;
        }
        v9 = concat256_128(v4, v2);
        v10 = concat256_128(v6, v5);
        v11 = v_truncsats32to16x8(v10);
        v12 = concat256_128(v11, v_truncsats32to16x8(v_sgt64x4(xor256(v9, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x80000000000001b8, 0x80000000000001b8, 0x80000000000001b8, 0x80000000000001b8))));
        v13 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), 128) ^ v1);
        if (((uint8_t)v13 & 1) != 0) {
            *(uint32_u *)(g_14a05377c + v3) = 0;
        }
        if (((uint8_t)(v13 >> 16) & 1) != 0) {
            *(uint32_u *)(g_14a05408c + v3) = 0;
        }
        v14 = v_truncsats32to16x4(v_sgt64x2(v5 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000001b8, 0x80000000000001b8)));
        v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v1);
        if (((uint8_t)(v15 >> 32) & 1) != 0) {
            *(uint32_u *)(g_14a05499c + v3) = 0;
        }
        if (((uint8_t)(v15 >> 48) & 1) != 0) {
            *(uint32_u *)(g_14a0552ac + v3) = 0;
        }
        v16 = xor256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v17 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v16, v256(0x80000000000001b8, 0x80000000000001b8, 0x80000000000001b8, 0x80000000000001b8))), v11);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
            *(uint32_u *)(g_14a055bbc + v3) = 0;
        }
        v18 = v_slt64x4(v16, v256(0x80000000000001b9, 0x80000000000001b9, 0x80000000000001b9, 0x80000000000001b9));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v18, v18, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
            *(uint32_u *)(g_14a0564cc + v3) = 0;
        }
        v19 = v_add64x4(v9, v256(0x8, 0x8, 0x8, 0x8));
        v20 = v_add64x4(v10, v256(0x8, 0x8, 0x8, 0x8));
        v2 = trunc128_256(v19);
        v3 = v3 + 0x4880;
        v4 = extract128_256(v19, 128);
        v5 = trunc128_256(v20);
        v6 = extract128_256(v20, 128);
    } while (v3 != 0xfdc00);
    return;
}

void sub_144a6d3a0(void)
{
    struct s_144a6d3a0_32 *v1;
    int32_t v2;
    uint16_t v3;
    void *v4, *v8, *v9, *v13;
    uint32_t v5, v11, v12, v17, v18;
    uint64_t v6, v14, v15, v16;
    bool v7;
    uint128_t v10;
    uint32_t local_84;
    uint8_t local_80[17];
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14a04ec10;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    v4 = *(ptr_u *)&g_14a15a2c0;
    v5 = 0;
    do {
        v6 = v3;
        v7 = *(uint8_t *)(v4 + v6) != 0;
        if (!v7 && *(uint8_t *)(*(uint64_u *)&g_14a15a2c8 + v6) != 1) goto continue_b12;
        v8 = (void *)v1->f0x0_64;
        if (((v8 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + (v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b12;
        v9 = v8 + v1->f0x8_32 * v5;
        if (!v7) {
            v10 = *(uint32_u *)(v9 + 3180);
            local_58 = *(uint128_t *)*(uint64_u *)(v9 + 3112);
            local_68 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            if ((uint32_t)sub_140d29130(&local_58, &local_68, &g_146516580, 1, 1) == 5) goto continue_b12;
            sub_140bfca20(v5);
        }
        sub_140d28ef0(*(uint32_u *)(v9 + 3176), v5);
        sub_1452b6580(local_80, v9);
        v11 = *(uint32_u *)local_80;
        local_84 = v11;
        if (*(uint32_u *)(v9 + 3224) == 0) {
            v12 = *(uint32_u *)&g_14a15abf4;
            if (v12 != 0) {
                v13 = (void *)g_14a15abf8;
                v14 = (uint64_t)v12 << 1;
                do {
                    if (*(uint16_u *)v13 != v3) goto continue_144a6d518;
                    v15 = v12 - 1;
                    v16 = (v15 << 1) + (uint64_t)g_14a15abf8;
                    if (v16 != (uint64_t)v13) {
                        *(uint16_u *)v13 = *(uint16_u *)v16;
                        v15 = *(uint32_u *)&g_14a15abf4 - 1;
                    }
                    *(uint32_u *)&g_14a15abf4 = v15;
                    break;
                continue_144a6d518:
                    v13 = v13 + 2;
                    v14 = v14 - 2;
                } while (v14 != 0);
            }
        }
        sub_140d292c0(local_80, &local_84);
        if (*(uint8_t *)&local_80[16] == 1) {
            v17 = *(uint32_u *)&local_80[12];
            *(uint32_u *)((uint64_t)(v17 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v17 & 0xf) << 2) + 16) = v11;
        }
        sub_140d29520(v9, 1);
        sub_140d28f20(v9);
        v4 = *(ptr_u *)&g_14a15a2c0;
    continue_b12:
        v18 = (uint32_t)v3 + 1;
        v3 = v18;
        v5 = (uint16_t)v18;
    } while (v2 > (uint16_t)v18);
    return;
}

void sub_144a6d570(void)
{
    struct s_144a6d570_32 *v1;
    int32_t v2, v7, v11;
    uint64_t v3, v4, v5, v6, v10, v12, v15;
    uint32_t v8, v9, v13, v14;
    uint32_t local_34;

    if ((uint8_t)sub_144fe7070() == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14a04ec10;
    v2 = v1->f0xc_32 - v1->f0x10_32 - 20;
    if (v2 < 1) {
        return;
    }
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    if (((uint8_t)v5 & 0x10) != 0) {
        v6 = 0;
        v7 = v2;
        for (;;) {
            v8 = (uint32_t)(v4 + v6) & 7;
            if (*(uint64_u *)(g_14a15a3e0 + (uint64_t)v8 * 248) != 0) {
                local_34 = 0;
                if (sub_140e50f40(&local_34) != 0) {
                    v10 = ((uint64_t)v8 << 32) | local_34;
                    v9 = *(uint32_u *)&g_14a151a08;
                    *(uint32_u *)&g_14a151a08 = v9 + 1;
                    *(uint64_u *)(g_14a151a0c + ((uint64_t)v9 << 3)) = v10;
                }
                v7 = v7 - 1;
            }
            if (v7 < 1) {
                return;
            }
            if ((uint32_t)v6 >= 7) {
                return;
            }
            v6 = (uint32_t)(v6 + 1);
        }
    } else {
        v11 = v2;
        v12 = 0;
    }
    for (;;) {
        v13 = (uint32_t)v4 & 7;
        if (*(uint64_u *)(g_14a15a3e0 + (uint64_t)v13 * 248) != 0) {
            local_34 = 0;
            if (sub_140e50f40(&local_34) != 0) {
                v15 = ((uint64_t)v13 << 32) | local_34;
                v14 = *(uint32_u *)&g_14a151a08;
                *(uint32_u *)&g_14a151a08 = v14 + 1;
                *(uint64_u *)(g_14a151a0c + ((uint64_t)v14 << 3)) = v15;
            }
            v11 = v11 - 1;
        }
        if (v11 < 1) {
            return;
        }
        if ((uint32_t)v12 < 7) {
            v4 = (uint32_t)v4 - 1;
            v12 = (uint32_t)(v12 + 1);
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_144a6d6c0(struct s_144a6d6c0_0 *a1)
{
    void *v1, *v3;
    struct s_144a6d6c0_33 *v2;
    uint32_t v4, v5;
    struct s_144a6d6c0_32 *v6, *v8;
    uint64_t v7;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x10_64;
    v2 = *(ptr_u *)((uint64_t)v1 + (int64_t)(int32_t)a1->f0x8_32 * 248 + 0x10b7b0);
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = v2->f0x0_32;
    v5 = v2->f0x4_32;
    sub_1406ee040(a1->f0x0_64, (uint64_t)(v4 >> 16) * 52 + *(uint64_u *)*(uint64_u *)(v3 + ((uint64_t)(v4 & 0xffff) << 3) + 3120), (uint64_t)(v5 >> 16) * 52 + *(uint64_u *)*(uint64_u *)(v3 + ((uint64_t)(v5 & 0xffff) << 3) + 3120));
    *(uint64_u *)((uint64_t)v1 + (int64_t)(int32_t)a1->f0x8_32 * 248 + 0x10b7b0) = 0;
    v6 = (struct s_144a6d6c0_32 *)a1->f0x0_64;
    local_28 = *(uint128_u *)((void *)v2 + 20);
    local_38 = *(uint128_u *)((void *)v2 + 8);
    sub_1455d56e0(v6, &local_38, &local_28);
    ((__regs_t (*)(FD_ANYARGS))sub_144a6be50)(a1->f0x0_64, (uint64_t)v1 + ((int64_t)(int32_t)a1->f0x8_32 << 4) + 0x10be80, 0,   &v7);
    v8 = (struct s_144a6d6c0_32 *)a1->f0x0_64;
    v8->f0xc84_32 = (uint32_t)sub_1455d5780(v8);
    return v7;
}

uint64_t sub_144a6d7b0(struct s_144a6d7b0_0 *a1)
{
    struct s_144a6be50_0 *v1;

    v1 = (struct s_144a6be50_0 *)a1->f0x0_64;
    return ((uint64_t (*)(FD_ANYARGS))sub_144a6be50)(v1, a1->f0x10_64 + ((int64_t)(int32_t)a1->f0x8_32 << 4) + 0x10be80, 1);
}

void sub_144a6d7e0(void)
{
    uint128_t v1, v32, v36, v39, v126, v127, v128, v129;
    uint32_t v2, v3, v5, v6, v10, v12, v15, v18, v19, v25, v27, v35, v37, v43, v45, v47, v50, v51, v52,
        v53, v54, v56, v57, v59, v62, v64, v68, v69, v70, v72, v73, v74, v76, v79, v81, v85, v88, v91,
        v98, v100, v102, v103, v111, v113, v116, v117, v119, v120, v124, v125, v130, v131, v133, v135,
        v137, v139, v145, v147, v150, v151, v153;
    int32_t v4, v7, v9, v49, v141, v143;
    uint64_t v8, v13, v14, v16, v17, v20, v26, v30, v31, v38, v42, v44, v46, v48, v60, v61, v66, v71,
        v77, v83, v86, v87, v89, v90, v92, v93, v94, v95, v96, v97, v101, v105, v106, v107, v108, v110,
        v112, v114, v115, v118, v122, v123, v132, v134, v136, v138, v142, v148, v149;
    uint8_t v11;
    uint16_t v21, v22, v23, v24;
    float v28, v40, v41, v99, v104;
    void *v29, *v33, *v34, *v55, *v65, *v67, *v78, *v82, *v84, *v144, *v152;
    struct s_144a6d7e0_36 *v58;
    struct s_144a6d7e0_37 *v63;
    struct s_144a6d7e0_32 *v75;
    struct s_144a6d7e0_33 *v80;
    int64_t v109;
    struct s_144a6d7e0_35 *v121;
    struct s_144a6d7e0_39 *v140;
    struct s_144a6d7e0_40 *v146;
    uint8_t local_2cd8[48];
    uint8_t local_2ca8[16];
    uint8_t local_2c94[32];
    uint128_t local_2c48;
    uint128_t local_2c38;
    uint8_t local_2c28[16];
    uint8_t local_2c14[4];
    uint8_t local_2c10[4088];
    uint8_t local_1c18[8];
    uint8_t local_1c10[7048];

    __chkstk();
    if ((uint8_t)sub_144fe7070() == 0) {
        return;
    }
    v1 = *(uint128_t *)&g_14a151a60;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(u128(0xc7000000c4d48000, 0xc7000000c7000000), v1)) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v1, u128(0x470000004528c000, 0x4700000047000000))) & 7) != 0) {
        return;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    v2 = *(uint32_u *)&g_14abbef44;
    *(uint32_u *)&g_14a15ad64 = 0;
    v4 = v2 - *(uint32_u *)&g_14a15dfe8;
    *(uint32_u *)&g_14a15dfe8 = v2;
    *(uint32_u *)&g_14a151a4c = v3;
    ((void (*)(FD_ANYARGS))sub_144a6e2c0)((uint32_t)(v4 < 16 ? v4 : 16), (uint8_t)v4);
    v5 = *(uint32_u *)&g_14a151a50;
    v6 = (uint32_t)sub_140b06dd0() + v5;
    v7 = (uint32_t)sub_140b06e30();
    v8 = sub_1408ac850((uint32_t)(v7 > 35 ? v7 : 35), 0, 1, 1);
    v9 = v8 + v6;
    *(uint32_u *)&local_2c94[20] = 12;
    v10 = (int32_t)v8 > -1 ? v6 : (uint32_t)(~(v9 >> 31) & v9);
    *(uint64_u *)&local_2c10[4080] = 441;
    v11 = *(uint8_t *)&g_14a210ca8;
    if (v11 != 1) {
        v12 = *(uint32_u *)&g_14a14bfe8;
        if (v12 == 0) {
            return;
        }
        *(uint32_u *)&local_2cd8[36] = v10;
        v13 = (uint64_t)v12 << 4;
        v14 = 0;
        v15 = 0xffffffff;
        v16 = 0;
        v17 = 0;
        do {
            v18 = *(uint32_u *)(g_14a14bfec + (v14 << 2));
            v19 = v18 >> 16;
            v20 = sub_144e53110(v18);
            v21 = -(uint16_t)v18;
            v22 = v21 < 0 ? (uint16_t)v18 : (uint16_t)v21;
            v23 = -(uint16_t)(v18 >> 16);
            v24 = v23 < 0 ? (uint16_t)(v18 >> 16) : (uint16_t)v23;
            v25 = (int16_t)(v24 <= v22 ? (uint32_t)(((uint64_t)v18 & 0xffffffffffff0000) | (uint16_t)v22) : (uint32_t)(((uint64_t)v19 & 0xffffffffffff0000) | (uint16_t)v24));
            if (v15 != v25) {
                *(uint32_u *)(local_2cd8 + ((uint64_t)(uint32_t)v16 << 2) + 96) = v14;
                v15 = v25;
                v16 = (uint32_t)v16 + 1;
            }
            v26 = (uint64_t)local_2cd8 + v17;
            *(uint64_u *)(v26 + 4288) = v20;
            *(uint32_u *)(v26 + 4296) = v25;
            v14 = v14 + 1;
            v17 = v17 + 16;
        } while (v13 != v17);
        v27 = *(uint32_u *)&local_2cd8[36];
        *(uint32_u *)&local_2c10[4084] = v14;
    } else {
        v28 = 0.5f * (1.0f / *(float_u *)&g_14a15dfc8);
        v29 = (void *)&g_14a04ec30;
        v30 = 0;
        do {
            v31 = 0;
            do {
                v32 = *(uint32_u *)&g_14a151a68;
                v33 = v29 + v31;
                v34 = v33 + 16;
                local_2c38 = v_shuffle32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)v34, 4, 5, 2, 3);
                sub_144f1b410(local_2c28, &local_2c38);
                v35 = *(uint32_u *)&local_2c10[4084];
                v36 = v_fsub32x4(*(uint128_t *)v34, *(uint128_u *)local_2c28);
                v37 = v35 + 1;
                *(uint32_u *)&local_2c10[4084] = v37;
                v38 = (uint64_t)local_1c18 + ((uint64_t)v35 << 4);
                *(ptr_u *)v38 = v33;
                v39 = v_fmul32x4(v36, v36);
                v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
                v41 = as_f32(rsqrtss(as_u32(v40)));
                *(uint32_u *)(v38 + 8) = f32_to_i64_trunc(v28 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v40) & as_u32(f32_fma(f32_fma(v41 * v41 * v40, -0.5f, 0.5f), v41, v41) * v40)));
                v31 = v31 + 32;
            } while (v31 != 672);
            v29 = v29 + 672;
            v30 = v30 + 1;
        } while (v30 != 21);
        sub_144a6e300(local_1c18, local_1c18 + ((uint64_t)v37 << 4), v37);
        v42 = (uint64_t)local_1c10;
        v43 = 0xffffffff;
        v16 = 0;
        v44 = 0;
        do {
            v45 = *(uint32_u *)v42;
            if (__builtin_expect(!!(v45 != v43), 0)) {
                *(uint32_u *)(local_2cd8 + ((uint64_t)(uint32_t)v16 << 2) + 96) = v44;
                v43 = v45;
                v16 = (uint32_t)v16 + 1;
            }
            v42 = v42 + 16;
            v44 = v44 + 1;
        } while (v44 != 441);
        v27 = v10;
    }
    v46 = (uint32_t)v16;
    *(uint32_u *)&local_2c94[24] = v16 + 1;
    *(uint32_u *)(local_2cd8 + (v46 << 2) + 96) = 441;
    if ((uint32_t)v16 == 0) {
        return;
    }
    v47 = *(uint32_u *)&local_2c94[28];
    *(uint64_u *)&local_2c94[4] = v46;
    v48 = 0;
    do {
        v49 = *(uint32_u *)(local_2cd8 + (v48 << 2) + 100);
        *(uint64_u *)&local_2c94[12] = v48;
        if ((int32_t)v47 >= v49) {
            v50 = v49;
        } else {
            v51 = v47;
            v52 = 0;
            v53 = 0;
            do {
                v54 = v51 + 1;
                v55 = *(ptr_u *)*(uint64_u *)(local_1c18 + ((uint64_t)v51 << 4));
                v56 = v52 + *(uint8_t *)(v55 + 2140);
                v57 = v53 + *(uint8_t *)(v55 + 2141);
                v51 = v54;
                v52 = v56;
                v53 = v57;
            } while ((uint32_t)v49 != v51);
            if (__builtin_expect(!!(v56 == 0), 1)) {
                v50 = v49;
            } else {
                *(uint32_u *)&local_2cd8[44] = v49;
                if (__builtin_expect(!!(v56 <= v27), 1)) {
                    if (v56 - v57 <= *(uint32_u *)&g_14a15ad60 - *(uint32_u *)&g_14a15ad64) {
                        do {
                            v58 = *(ptr_u *)*(uint64_u *)(local_1c18 + ((uint64_t)v47 << 4));
                            v59 = v58->f0x20c_32;
                            if (v59 == 0) goto continue_b83;
                            v60 = (uint64_t)v59 << 2;
                            v61 = 0;
                            do {
                                v62 = *(uint32_u *)((void *)v58 + v61 + 528);
                                if (*(uint8_t *)(*(uint64_u *)&g_14a15a2c0 + v62) != 0) goto continue_b80;
                                v63 = *(ptr_u *)&g_14a04ec10;
                                v64 = v62 & 0x1ffff;
                                v65 = (void *)v63->f0x0_64;
                                if (((v65 == NULL) | ((~*(uint32_u *)(v63->f0x28_64 + ((uint64_t)v64 << 2)) & v63->f0x30_32) != 0)) != 0) goto continue_b80;
                                v66 = v64 * v63->f0x8_32;
                                *(uint32_u *)local_2ca8 = 0;
                                v67 = v65 + v66;
                                if ((~*(uint32_u *)(v67 + 2748) & 0x3fffff) == 0) goto continue_b80;
                                if ((uint8_t)sub_1454187a0(v67, local_2ca8) != 0) {
                                    *(uint32_u *)(v67 + 3228) = 0;
                                    v27 = v27 - *(uint32_u *)(v67 + 3200);
                                    if (*(uint32_u *)(v67 + 3224) == 0) goto continue_b80;
                                    if ((uint8_t)sub_144da2930(*(uint32_u *)(v67 + 3192)) != 0) goto continue_b80;
                                    if (*(uint32_u *)&g_14a15ad64 != *(uint32_u *)&g_14a15ad60) {
                                        sub_1452b6580(local_2c28, v67);
                                        v68 = *(uint32_u *)&g_14a15ad64;
                                        v69 = *(uint32_u *)local_2c28;
                                        v70 = *(uint32_u *)local_2ca8;
                                        *(uint32_u *)&g_14a15ad64 = v68 + 1;
                                        v71 = (uint64_t)v68 << 3;
                                        *(uint32_u *)(g_14a15ad68 + v71) = v69;
                                        *(uint32_u *)(g_14a15ad6c + v71) = v70;
                                        goto continue_b80;
                                    }
                                }
                                *(uint32_u *)(v67 + 3228) = 1;
                            continue_b80:
                                v61 = v61 + 4;
                            } while (v60 != v61);
                        continue_b83:
                            v72 = *(uint32_u *)&local_2cd8[44];
                            v73 = v47 + 1;
                            v47 = v73;
                        } while (v47 != v72);
                        v50 = v72;
                        goto L_b100;
                    }
                }
                *(uint64_u *)local_2c28 = 256;
                *(uint32_u *)&local_2cd8[40] = 0;
                *(uint32_u *)&local_2cd8[36] = v27;
                v74 = 0;
                do {
                    v75 = *(ptr_u *)*(uint64_u *)(local_1c18 + ((uint64_t)v47 << 4));
                    v76 = v75->f0x20c_32;
                    if (v76 == 0) goto continue_b63;
                    v77 = (uint64_t)v75 + ((uint64_t)v76 << 2) + 528;
                    v78 = (void *)v75 + 528;
                    do {
                        v79 = *(uint32_u *)v78;
                        if (*(uint8_t *)(*(uint64_u *)&g_14a15a2c0 + v79) != 0) goto continue_b62;
                        v80 = *(ptr_u *)&g_14a04ec10;
                        v81 = v79 & 0x1ffff;
                        v82 = (void *)v80->f0x0_64;
                        if (((v82 == NULL) | ((~*(uint32_u *)(v80->f0x28_64 + ((uint64_t)v81 << 2)) & v80->f0x30_32) != 0)) != 0) goto continue_b62;
                        v83 = v81 * v80->f0x8_32;
                        *(uint32_u *)local_2ca8 = 0x7f7fffff;
                        v84 = v82 + v83;
                        if ((~*(uint32_u *)(v84 + 2748) & 0x3fffff) == 0) goto continue_b62;
                        if ((uint8_t)sub_1454187a0(v84, local_2ca8) == 0) {
                            *(uint32_u *)(v84 + 3228) = 1;
                        } else {
                            v85 = *(uint32_u *)&local_2c28[4];
                            if (v85 != *(uint32_u *)local_2c28 || (*(uint8_t *)&local_2cd8[40] & 1) != 0) {
                                v86 = v85;
                            } else {
                                ((void (*)(FD_ANYARGS))sub_1431137a0)(&local_2c28[8], &local_2c28[8] + ((uint64_t)v85 << 4), v85,   &v87);
                                v88 = *(uint32_u *)&local_2c28[4];
                                if (__builtin_expect(!!(v88 == 0), 0)) {
                                    v89 = 0;
                                    v90 = __clobbered_rcx;
                                    v74 = 0;
                                } else {
                                    v87 = (uint64_t)local_2c14;
                                    v74 = 0;
                                    v89 = 0;
                                    for (;;) {
                                        v91 = *(uint32_u *)v87 + v74;
                                        if (__builtin_expect(!!(v91 > v27), 1)) {
                                            v90 = v91;
                                            break;
                                        }
                                        v89 = v89 + 1;
                                        v87 = v87 + 16;
                                        if (v88 == v89) {
                                            v89 = v88;
                                            v86 = v88;
                                            v90 = v91;
                                            v74 = v91;
                                            goto L_b46;
                                        }
                                        v74 = v91;
                                    }
                                }
                                if ((uint32_t)v89 != v88) {
                                    v92 = (uint64_t)v88 << 4;
                                    v93 = (uint64_t)(uint32_t)v89 << 4;
                                    v95 = v92 - v93;
                                    v94 = (uint64_t)&local_2c28[8] + v92;
                                    v96 = v94 - (v95 & 0xffffffff0);
                                    v97 = v96 < v94 ? v94 : v96;
                                    v87 = memmove(&local_2c28[8] + v93, v97, v94 - v97);
                                    v98 = *(uint32_u *)&local_2c28[4] - (uint32_t)(v95 >> 4);
                                    v27 = *(uint32_u *)&local_2cd8[36];
                                    *(uint32_u *)&local_2c28[4] = v98;
                                    v86 = v98;
                                    v90 = __clobbered_rcx;
                                } else {
                                    v89 = v88;
                                    v86 = v88;
                                }
                            L_b46:
                                if ((int32_t)v89 < 1) {
                                    *(uint32_u *)&local_2cd8[40] = (v87 & 0xffffffffffffff00) | 1;
                                } else {
                                    v99 = *(float_u *)local_2ca8;
                                    *(uint32_u *)&local_2cd8[40] = (v90 & 0xffffffffffffff00) | 1;
                                    if (v99 >= *(float_u *)(&local_2c28[8] + ((uint64_t)(uint32_t)(v86 - 1) << 4) + 8)) goto continue_b62;
                                }
                            }
                            if ((uint32_t)v86 != *(uint32_u *)local_2c28) {
                                v100 = *(uint32_u *)local_2ca8;
                                *(uint32_u *)&local_2cd8[40] = 0;
                                *(uint32_u *)&local_2c28[4] = v86 + 1;
                                v101 = (uint64_t)&local_2c28[8] + ((uint64_t)(uint32_t)v86 << 4);
                                *(ptr_u *)v101 = v84;
                                *(uint32_u *)(v101 + 8) = v100;
                                v102 = *(uint32_u *)(v84 + 3200);
                                *(uint32_u *)(v101 + 12) = v102;
                                v74 = v74 + v102;
                            } else {
                                v103 = v86 - 1;
                                v104 = *(float_u *)local_2ca8;
                                v105 = (uint64_t)&local_2c28[8] + ((uint64_t)v103 << 4);
                                v106 = v105 + 8;
                                if (v104 >= *(float_u *)v106) goto continue_b62;
                                if ((uint32_t)v86 == 0) {
                                    v107 = (uint64_t)&local_2c28[8];
                                } else {
                                    v108 = (uint32_t)v86;
                                    v107 = (uint64_t)&local_2c28[8];
                                    v109 = v108;
                                    do {
                                        v108 = v108 >> 1;
                                        v110 = v107 + (v108 << 4);
                                        if (!(*(float_u *)(v110 + 8) > v104)) {
                                            v108 = ~v108 + v109;
                                            v107 = v110 + 16;
                                        }
                                        v109 = v108;
                                    } while (v109 > 0);
                                }
                                v111 = *(uint32_u *)(v84 + 3200);
                                *(uint32_u *)(*(uint64_u *)v105 + 3228) = 1;
                                v112 = v105 + 12;
                                v113 = v74 - *(uint32_u *)v112;
                                *(uint32_u *)&local_2c28[4] = v103;
                                v74 = v113 + v111;
                                if (__builtin_expect(!!(v105 == v107), 0)) {
                                    *(uint32_u *)&local_2c28[4] = v86;
                                    *(ptr_u *)v105 = v84;
                                    *(uint32_u *)v112 = v111;
                                    *(float_u *)v106 = v104;
                                } else {
                                    v114 = (uint64_t)&local_2c28[8] + ((v107 - (uint64_t)&local_2c28[8]) & 0xffffffff0);
                                    v115 = v105 - v114 - 16;
                                    *(uint128_u *)v105 = *(uint128_u *)(&local_2c28[8] + ((uint64_t)((uint32_t)v86 - 2) << 4));
                                    memmove(v105 - v115, v114, v115);
                                    *(uint32_u *)&local_2c28[4] = *(uint32_u *)&local_2c28[4] + 1;
                                    *(ptr_u *)v114 = v84;
                                    *(float_u *)(v114 + 8) = v104;
                                    *(uint32_u *)(v114 + 12) = v111;
                                }
                                v27 = *(uint32_u *)&local_2cd8[36];
                            }
                        }
                    continue_b62:
                        v78 = v78 + 4;
                    } while ((uint64_t)v78 != v77);
                continue_b63:
                    v116 = *(uint32_u *)&local_2cd8[44];
                    v117 = v47 + 1;
                    v47 = v117;
                } while (v47 != v116);
                if (v74 > v27 && (*(uint8_t *)&local_2cd8[40] & 1) == 0) {
                    v118 = *(uint32_u *)&local_2c28[4];
                    sub_1413071c0(&local_2c28[8], &local_2c28[8] + (v118 << 4), v118);
                }
                v119 = *(uint32_u *)&local_2c28[4];
                v46 = *(uint64_u *)&local_2c94[4];
                if (v119 == 0) {
                    v120 = 0;
                    v50 = v116;
                } else {
                    v121 = *(ptr_u *)&local_2c28[8];
                    if (v121->f0xc80_32 <= v27) {
                        v122 = (uint64_t)local_2c10;
                        v123 = 0;
                        v120 = 0;
                        v124 = v119;
                        for (;;) {
                            v125 = *(uint32_u *)(v122 - 4);
                            v121->f0xc9c_32 = 0;
                            if (v121->f0xc98_32 != 0) {
                                if ((uint8_t)sub_144da2930(v121->f0xc78_32) == 0) {
                                    if (*(uint32_u *)&g_14a15ad64 != *(uint32_u *)&g_14a15ad60) {
                                        v126 = *(uint128_t *)v121->f0xc28_64;
                                        local_2c48 = v126;
                                        sub_144f1b410(local_2ca8, &local_2c48);
                                        v127 = v_fsub32x4(*(uint128_t *)local_2ca8, v126);
                                        v128 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
                                        v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                                        sub_1452b6580(local_2c94, v121);
                                        v131 = *(uint32_u *)local_2c94;
                                        v130 = *(uint32_u *)&g_14a15ad64;
                                        v124 = *(uint32_u *)&local_2c28[4];
                                        *(uint32_u *)&g_14a15ad64 = v130 + 1;
                                        v132 = (uint64_t)v130 << 3;
                                        *(uint32_u *)(g_14a15ad68 + v132) = v131;
                                        *(uint32_u *)(g_14a15ad6c + v132) = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                                    } else {
                                        v121->f0xc9c_32 = 1;
                                    }
                                }
                            }
                            v133 = v27 - v125;
                            v120 = v120 + v125;
                            v134 = v123 + 1;
                            if (v134 >= v124) break;
                            v121 = *(ptr_u *)v122;
                            if (v121->f0xc80_32 <= v133) {
                                v27 = v133;
                                v122 = v122 + 16;
                                v123 = v134;
                            } else {
                                break;
                            }
                        }
                        v27 = v133;
                        v46 = *(uint64_u *)&local_2c94[4];
                    } else {
                        v123 = 0xffffffff;
                        v124 = v119;
                        v120 = 0;
                    }
                    v135 = v123 + 1;
                    if (v135 < v124) {
                        v136 = ((uint64_t)v135 << 4) + (uint64_t)&local_2c28[8];
                        v137 = ~(uint32_t)v123 + v124;
                        do {
                            *(uint32_u *)(*(uint64_u *)v136 + 3228) = 1;
                            v136 = v136 + 16;
                            v137 = v137 - 1;
                        } while (v137 != 0);
                    }
                    v50 = *(uint32_u *)&local_2cd8[44];
                }
                v27 = v27 - v120;
            }
        }
    L_b100:
        v138 = *(uint64_u *)&local_2c94[12];
        if (v27 == 0) break;
        v48 = v138 + 1;
        v47 = v50;
    } while (v48 < v46);
    v139 = (uint32_t)v138 + 1;
    if (v139 >= (uint32_t)v46) {
        return;
    }
    v140 = *(ptr_u *)&g_14a04ec10;
    v141 = *(uint32_u *)(local_2cd8 + ((uint64_t)v139 << 2) + 96);
    v142 = v139;
    do {
        v143 = *(uint32_u *)(local_2cd8 + (v142 << 2) + 100);
        if (v141 >= v143) goto continue_144a6e270;
        v144 = *(ptr_u *)&g_14a15a2c0;
        v145 = v141;
        do {
            v146 = *(ptr_u *)*(uint64_u *)(local_1c18 + ((uint64_t)v145 << 4));
            v147 = v146->f0x20c_32;
            if (v147 == 0) goto continue_144a6e268;
            v148 = (uint64_t)v147 << 2;
            v149 = 0;
            do {
                v150 = *(uint32_u *)((void *)v146 + v149 + 528);
                if (*(uint8_t *)(v144 + v150) != 0) goto continue_144a6e25f;
                v151 = v150 & 0x1ffff;
                v152 = (void *)v140->f0x0_64;
                if (__builtin_expect(!!(((v152 == NULL) | ((~*(uint32_u *)(v140->f0x28_64 + ((uint64_t)v151 << 2)) & v140->f0x30_32) != 0)) == 0), 0)) {
                    *(uint32_u *)(v152 + v151 * v140->f0x8_32 + 3228) = 1;
                }
            continue_144a6e25f:
                v149 = v149 + 4;
            } while (v148 != v149);
        continue_144a6e268:
            v153 = v145 + 1;
            v145 = v153;
        } while (v145 != (uint32_t)v143);
    continue_144a6e270:
        v142 = v142 + 1;
        v141 = v143;
    } while ((uint32_t)v46 != (uint32_t)v142);
    return;
}

void sub_144a6e2c0(uint32_t a1)
{
    int32_t v1;

    *(uint32_u *)(g_14a15ded8 + ((int64_t)*(int32_u *)&g_14a15ded4 << 2)) = a1;
    *(uint32_u *)&g_14a15ded4 = (*(uint32_u *)&g_14a15ded4 + 1) & 0xf;
    v1 = *(uint32_u *)&g_14a15ded0;
    if (__builtin_expect(!!(v1 < 16), 0)) {
        *(uint32_u *)&g_14a15ded0 = v1 + 1;
    }
    return;
}

void sub_144a6e300(struct s_144a6e300_0 *a1, struct s_144a6e300_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v20, v21, v27, v29, v42, v43, v49,
        v50, v58, v94;
    struct s_144a6e300_1 *v2, *v19, *v34, *v39, *v77, *v81, *v84, *v88;
    uint64_t v3, v16, v22, v23, v24, v25, v26, v28, v30, v35;
    void *v9, *v17, *v18, *v31, *v32, *v33, *v44, *v45, *v54, *v55, *v61, *v62, *v64, *v65;
    int32_t v36, v37, v46, v47, v53, v56, v63, v66, v70, v71, v78, v79, v82, v83, v95;
    uint128_t v38, v40, v41, v48, v51, v52, v57, v59, v60, v67, v68, v69, v72, v73, v74, v80, v85, v86,
        v87, v89, v90, v91;
    struct s_144a6e300_0 *v75, *v76, *v92, *v93, *v97, *v98;
    uint32_t v96;
    uint128_t local_58;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v6 = (v4 << 4) + (uint64_t)a1;
                v5 = v4 >> 1;
                v7 = (v5 << 4) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = (void *)a1 + (v8 << 4);
                    v10 = *(uint64_u *)(v9 + 8);
                    v11 = *(uint64_u *)v9;
                    if (v3 > (int64_t)v5) {
                        v12 = v8;
                    } else {
                        v13 = v8;
                        do {
                            v14 = v13 << 1;
                            v15 = v14 + 2;
                            v12 = v14 + 1;
                            if (*(int32_u *)((void *)a1 + (v15 << 4) + 8) >= *(int32_u *)((void *)a1 + (v12 << 4) + 8)) {
                                v12 = v15;
                            }
                            *(uint128_u *)((void *)a1 + (v13 << 4)) = *(uint128_u *)((void *)a1 + (v12 << 4));
                            v13 = v12;
                        } while (v13 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v12 == v5) {
                        *(uint128_u *)v7 = *(uint128_u *)v6;
                        v12 = v4;
                    }
                    if (__builtin_expect(!!((int64_t)v12 >= v3), 0)) {
                        for (;;) {
                            v16 = (int64_t)(v12 - 1) >> 1;
                            v17 = (void *)a1 + (v16 << 4);
                            if (*(int32_u *)(v17 + 8) >= (int32_t)v10) break;
                            *(uint128_u *)((void *)a1 + (v12 << 4)) = *(uint128_u *)v17;
                            if (v16 < v3) {
                                v12 = v16;
                                break;
                            }
                            v12 = v16;
                        }
                    }
                    v18 = (void *)a1 + (v12 << 4);
                    *(uint64_u *)v18 = v11;
                    *(uint64_u *)(v18 + 8) = v10;
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    v19 = (void *)a2 - 16;
                    v20 = *(uint64_u *)v19;
                    v21 = *(uint64_u *)((void *)a2 - 8);
                    *(uint128_u *)v19 = *(uint128_u *)a1;
                    v22 = (uint64_t)v19 - (uint64_t)a1;
                    v23 = (v22 >> 4) - 1;
                    v24 = v23 >> 1;
                    if (v24 < 1) {
                        v25 = 0;
                    } else {
                        v26 = 0;
                        do {
                            v27 = v26 << 1;
                            v28 = v27 + 2;
                            v25 = v27 + 1;
                            if (*(int32_u *)((void *)a1 + (v28 << 4) + 8) >= *(int32_u *)((void *)a1 + (v25 << 4) + 8)) {
                                v25 = v28;
                            }
                            *(uint128_u *)((void *)a1 + (v26 << 4)) = *(uint128_u *)((void *)a1 + (v25 << 4));
                            v26 = v25;
                        } while (v26 < v24);
                    }
                    if (((uint8_t)v22 & 0x10) == 0 && v25 == v24) {
                        *(uint128_u *)((void *)a1 + (v24 << 4)) = *(uint128_u *)((void *)a1 + (v23 << 4));
                        v25 = v23;
                    }
                    if (v25 < 1) goto continue_b108;
                    for (;;) {
                        v29 = v25 - 1;
                        v30 = v29 >> 1;
                        v31 = (void *)a1 + (v30 << 4);
                        if (*(int32_u *)(v31 + 8) >= (int32_t)v21) break;
                        *(uint128_u *)((void *)a1 + (v25 << 4)) = *(uint128_u *)v31;
                        if (v29 <= 1) {
                            v25 = 0;
                            break;
                        }
                        v25 = v30;
                    }
                continue_b108:
                    v32 = (void *)a1 + (v25 << 4);
                    *(uint64_u *)v32 = v20;
                    *(uint64_u *)(v32 + 8) = v21;
                    if (v22 <= 16) {
                        return;
                    }
                    a2 = v19;
                }
            }
            v33 = (void *)a2 - 16;
            v34 = (void *)a1 + (v3 << 4);
            v35 = (int64_t)((uint64_t)v33 - (uint64_t)a1) >> 4;
            if (v35 < 41) {
                v36 = v34->f0x8_32;
                if (v36 >= (int32_t)a1->f0x8_32) {
                    v37 = v36;
                } else {
                    v38 = *(uint128_u *)v34;
                    local_58 = v38;
                    *(uint128_u *)a1 = v38;
                    *(uint128_u *)v34 = *(uint128_u *)a1;
                    v37 = v34->f0x8_32;
                }
                if (*(int32_u *)((void *)a2 - 8) >= v37) {
                    v39 = v34;
                } else {
                    v40 = *(uint128_u *)v33;
                    local_58 = v40;
                    *(uint128_u *)v34 = v40;
                    *(uint128_u *)v33 = *(uint128_u *)v34;
                    if ((int32_t)v34->f0x8_32 >= (int32_t)a1->f0x8_32) {
                        v39 = v34;
                    } else {
                        v41 = *(uint128_u *)v34;
                        local_58 = v41;
                        *(uint128_u *)v34 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v41;
                        v39 = v34;
                    }
                }
            } else {
                v42 = (uint64_t)(v35 + 1) >> 3;
                v43 = v42 << 4;
                v44 = (void *)a1 + v43;
                v45 = v44 + 8;
                v46 = *(uint32_u *)v45;
                if (v46 >= (int32_t)a1->f0x8_32) {
                    v47 = v46;
                } else {
                    v48 = *(uint128_u *)v44;
                    local_58 = v48;
                    *(uint128_u *)v44 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v48;
                    v47 = *(uint32_u *)v45;
                }
                v49 = v42 << 5;
                v50 = v49 + (uint64_t)a1;
                if (*(int32_u *)(v50 + 8) < v47) {
                    v51 = *(uint128_u *)v50;
                    local_58 = v51;
                    *(uint128_u *)v44 = v51;
                    *(uint128_u *)v50 = *(uint128_u *)v44;
                    if (*(int32_u *)v45 < (int32_t)a1->f0x8_32) {
                        v52 = *(uint128_u *)v44;
                        local_58 = v52;
                        *(uint128_u *)a1 = v52;
                        *(uint128_u *)v44 = *(uint128_u *)a1;
                    }
                }
                v53 = v34->f0x8_32;
                v54 = (void *)v34 - v43;
                v55 = v54 + 8;
                if (v53 >= *(int32_u *)v55) {
                    v56 = v53;
                } else {
                    v57 = *(uint128_u *)v34;
                    local_58 = v57;
                    *(uint128_u *)v54 = v57;
                    *(uint128_u *)v34 = *(uint128_u *)v54;
                    v56 = v34->f0x8_32;
                }
                v58 = v43 + (uint64_t)v34;
                if (*(int32_u *)(v58 + 8) < v56) {
                    v59 = *(uint128_u *)v58;
                    local_58 = v59;
                    *(uint128_u *)v34 = v59;
                    *(uint128_u *)v58 = *(uint128_u *)v34;
                    if ((int32_t)v34->f0x8_32 < *(int32_u *)v55) {
                        v60 = *(uint128_u *)v34;
                        local_58 = v60;
                        *(uint128_u *)v54 = v60;
                        *(uint128_u *)v34 = *(uint128_u *)v54;
                    }
                }
                v61 = v33 + (-v42 << 4);
                v62 = v61 + 8;
                v63 = *(uint32_u *)v62;
                v64 = v33 - v49;
                v65 = v64 + 8;
                if (v63 >= *(int32_u *)v65) {
                    v66 = v63;
                } else {
                    v67 = *(uint128_u *)v61;
                    local_58 = v67;
                    *(uint128_u *)v61 = *(uint128_u *)v64;
                    *(uint128_u *)v64 = v67;
                    v66 = *(uint32_u *)v62;
                }
                if (*(int32_u *)((void *)a2 - 8) < v66) {
                    v68 = *(uint128_u *)v33;
                    local_58 = v68;
                    *(uint128_u *)v61 = v68;
                    *(uint128_u *)v33 = *(uint128_u *)v61;
                    if (*(int32_u *)v62 < *(int32_u *)v65) {
                        v69 = *(uint128_u *)v61;
                        local_58 = v69;
                        *(uint128_u *)v64 = v69;
                        *(uint128_u *)v61 = *(uint128_u *)v64;
                    }
                }
                v70 = v34->f0x8_32;
                if (v70 >= *(int32_u *)v45) {
                    v71 = v70;
                } else {
                    v72 = *(uint128_u *)v34;
                    local_58 = v72;
                    *(uint128_u *)v34 = *(uint128_u *)v44;
                    *(uint128_u *)v44 = v72;
                    v71 = v34->f0x8_32;
                }
                if (*(int32_u *)v62 >= v71) {
                    v39 = v34;
                } else {
                    v73 = *(uint128_u *)v61;
                    local_58 = v73;
                    *(uint128_u *)v34 = v73;
                    *(uint128_u *)v61 = *(uint128_u *)v34;
                    if ((int32_t)v34->f0x8_32 >= *(int32_u *)v45) {
                        v39 = v34;
                    } else {
                        v74 = *(uint128_u *)v34;
                        local_58 = v74;
                        *(uint128_u *)v34 = *(uint128_u *)v44;
                        *(uint128_u *)v44 = v74;
                        v39 = v34;
                    }
                }
            }
            while ((uint64_t)v39 > (uint64_t)a1) {
                if (v39->f0x8_32 != *(uint32_u *)((void *)v39 - 8)) break;
                v39 = (void *)v39 - 16;
            }
            v75 = (void *)v34 + 16;
            while ((uint64_t)v75 < (uint64_t)a2) {
                if (v39->f0x8_32 != v75->f0x8_32) break;
                v75 = (void *)v75 + 16;
            }
            v76 = v75;
            v77 = v39;
            for (;;) {
                if ((uint64_t)v75 < (uint64_t)a2) {
                    v78 = v39->f0x8_32;
                    v79 = v75->f0x8_32;
                    if (v78 >= v79) {
                        if (v78 > v79) goto L_b42;
                        if (v75 != v76) {
                            v80 = *(uint128_u *)v76;
                            local_58 = v80;
                            *(uint128_u *)v75 = v80;
                            *(uint128_u *)v76 = *(uint128_u *)v75;
                        }
                        v76 = (void *)v76 + 16;
                    }
                    v75 = (void *)v75 + 16;
                    continue;
                }
            L_b42:
                if ((uint64_t)v77 <= (uint64_t)a1) {
                    v81 = v77;
                } else {
                    do {
                        v82 = v39->f0x8_32;
                        v81 = (void *)v77 - 16;
                        v83 = *(uint32_u *)((void *)v77 - 8);
                        if (v83 >= v82) {
                            if (v83 > v82) {
                                v81 = v77;
                                goto L_b52;
                            }
                            v84 = (void *)v39 - 16;
                            if (v77 == v39) {
                                v39 = v84;
                            } else {
                                v85 = *(uint128_u *)v84;
                                local_58 = v85;
                                *(uint128_u *)v81 = v85;
                                *(uint128_u *)v84 = *(uint128_u *)v81;
                                v39 = v84;
                            }
                        }
                        v77 = v81;
                    } while ((uint64_t)v77 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v75 == a2 && (void *)v81 == a1) break;
                if ((void *)v81 == a1) {
                    if (v76 != v75) {
                        *(uint128_u *)v39 = *(uint128_u *)v76;
                        v86 = *(uint128_u *)v39;
                        *(uint128_u *)v76 = v86;
                    }
                    v87 = *(uint128_u *)v39;
                    local_58 = v87;
                    *(uint128_u *)v39 = *(uint128_u *)v75;
                    *(uint128_u *)v75 = v87;
                    v75 = (void *)v75 + 16;
                    v39 = (void *)v39 + 16;
                    v76 = (void *)v76 + 16;
                    v77 = v81;
                } else {
                    v77 = (void *)v81 - 16;
                    if ((void *)v75 == a2) {
                        v88 = (void *)v39 - 16;
                        if (v81 != v39) {
                            *(uint128_u *)v77 = *(uint128_u *)v88;
                            v89 = *(uint128_u *)v77;
                            *(uint128_u *)v88 = v89;
                        }
                        v90 = *(uint128_u *)v88;
                        local_58 = v90;
                        v76 = (void *)v76 - 16;
                        *(uint128_u *)v76 = v90;
                        *(uint128_u *)v88 = *(uint128_u *)v76;
                        v39 = v88;
                    } else {
                        v91 = *(uint128_u *)v75;
                        local_58 = v91;
                        *(uint128_u *)v75 = *(uint128_u *)v77;
                        *(uint128_u *)v77 = v91;
                        v75 = (void *)v75 + 16;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v39 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v76)), 0)) {
                sub_144a6e300(v76, a2, a3);
                v2 = v39;
                a2 = v39;
                v76 = a1;
            } else {
                sub_144a6e300(a1, v39, a3);
                v2 = a2;
                a1 = v76;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 512);
        a1 = v76;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v92 = a1;
    v93 = (void *)a1 + 16;
    for (;;) {
        v94 = v92->f0x10_64;
        v95 = v92->f0x18_32;
        v96 = v92->f0x1c_32;
        if (v95 >= (int32_t)a1->f0x8_32) {
            if (v95 >= *(int32_u *)((void *)v93 - 8)) {
                v97 = v93;
            } else {
                v98 = v93;
                for (;;) {
                    v97 = (void *)v98 - 16;
                    *(uint128_u *)v98 = *(uint128_u *)v97;
                    if (v95 < *(int32_u *)((void *)v98 - 24)) {
                        v98 = v97;
                    } else {
                        break;
                    }
                }
            }
            v97->f0x0_64 = v94;
        } else {
            sub_140301860(a1, v93, (void *)v92 + 32);
            a1->f0x0_64 = v94;
            v97 = a1;
        }
        v97->f0x8_32 = v95;
        v97->f0xc_32 = v96;
        if ((void *)&v93->f0x10_64 != a2) {
            v92 = v93;
            v93 = (void *)v93 + 16;
        } else {
            break;
        }
    }
    return;
}

void sub_144a6eac0(void)
{
    uint32_t v1, v3, v5, v8, v9, v11, v12, v14, v15, v16, v17, v18, v20, v23, v25, v27, v29;
    int32_t v2;
    uint64_t v4, v28, v30, v32, v33, v34;
    uint64_t v6, v19, v21, v24;
    struct s_140900db0_0 *v7;
    struct s_144a6eac0_32 *v10;
    bool v13, v26, v31, v35;
    struct s_145560970_0 *v22;
    uint64_t local_b0;
    uint8_t local_a8[40];
    uint8_t local_7c[4];
    uint8_t local_78[32];

    if ((uint8_t)sub_144fe7070() == 0) {
        return;
    }
    if ((uint32_t)sub_140b06dd0() == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14a15ad64;
    v2 = v1 - 1;
    if (v2 < 0) {
        v3 = v1;
    } else {
        v4 = (uint32_t)v2;
        v5 = v1;
        for (;;) {
            v6 = (v4 << 3) + (uint64_t)g_14a15ad68;
            v7 = (struct s_140900db0_0 *)sub_1452b6870(*(uint32_u *)v6);
            if (v7 != NULL) {
                if ((uint8_t)sub_140900db0(v7) != 0) goto continue_b9;
            }
            v8 = *(uint32_u *)&g_14a15ad64;
            v9 = v8 - 1;
            if (v5 != v8) {
                *(uint64_u *)v6 = *(uint64_u *)(g_14a15ad68 + ((uint64_t)v9 << 3));
            }
            *(uint32_u *)&g_14a15ad64 = v9;
        continue_b9:
            if (v4 > 0) {
                v4 = v4 - 1;
                v5 = v5 - 1;
            } else {
                break;
            }
        }
        v3 = *(uint32_u *)&g_14a15ad64;
    }
    v10 = *(ptr_u *)&g_14a922f10;
    v11 = v10->f0x0_32;
    for (;;) {
        if (!((v11 & 0x1ff0000) == 0)) {
            v24 = v11;
            v25 = atomic_cas32((uint64_t)v10, v11, v11 + 256);
            v26 = v11 == v25;
            if (v11 != v25) {
                v11 = v26 ? v24 : (uint64_t)v25;
                continue;
            }
            v27 = ((uint32_t)v10->f0x8_64 >> 7) & 0xffffff;
            if (v27 != 0) {
                v28 = v10->f0x8_64;
                v29 = v27;
                for (;;) {
                    if (__builtin_expect(!!(v28 < 4294967296), 0)) {
                        pause();
                        v28 = v10->f0x8_64;
                    } else {
                        v30 = atomic_cas64((uint64_t)&v10->f0x8_64, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                        v31 = v28 == v30;
                        v32 = v31 ? v28 : v30;
                        if (v28 == v32) goto L_b28;
                        v28 = v32;
                    }
                    if (v29 == 1) break;
                    v29 = v29 - 1;
                }
            }
            v33 = v10->f0x8_64;
            do {
                *(uint64_u *)local_a8 = v33;
                for (; v33 <= 4294967295; v33 = *(uint64_u *)local_a8) {
                    if ((uint8_t)sub_140006180((void *)v10 + 8, 1, local_a8) != 0) goto L_b28;
                }
                v34 = atomic_cas64((uint64_t)&v10->f0x8_64, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
                v35 = v33 == v34;
                v33 = v35 ? v33 : v34;
            } while (*(uint64_u *)local_a8 != (uint64_t)v33);
        L_b28:
            v11 = v24;
        } else {
            v12 = atomic_cas32((uint64_t)v10, v11, v11 + 1);
            v13 = v11 == v12;
            if (v11 != v12) {
                v11 = v13 ? (uint64_t)v11 : (uint64_t)v12;
                continue;
            }
            v14 = v10->f0x18_32 - v10->f0x1c_32;
            v15 = v3 + 25;
            sub_140323580(v10);
            if (v14 < v15) break;
            v16 = (uint32_t)sub_1405d6470(*(uint32_u *)&g_14a151a00);
            if (v16 == 0) break;
            v17 = *(uint32_u *)&g_14a15ad64;
            if (v17 <= v16) {
                v18 = v17;
            } else {
                sub_144a6ed60(g_14a15ad68, g_14a15ad68 + ((uint64_t)v17 << 3), v17);
                v18 = *(uint32_u *)&g_14a15ad64;
            }
            if (v18 == 0) break;
            v19 = v16;
            for (;;) {
                v20 = v18 - 1;
                v21 = sub_1452b6870(*(uint32_u *)(g_14a15ad68 + ((uint64_t)v20 << 3)));
                v22 = *(ptr_u *)&g_14a210cb0;
                local_b0 = v21;
                *(uint64_u *)local_a8 = 0;
                *(uint32_u *)&local_a8[24] = 4;
                *(uint64_u *)&local_a8[32] = 0;
                *(uint32_u *)&g_14a15ad64 = v20;
                *(uint64_u *)&local_a8[8] = 12;
                *(uint64_u *)&local_a8[16] = 0x400000005;
                *(ptr_u *)local_78 = &local_b0;
                *(ptr_u *)&local_78[8] = (void *)sub_144a6f590;
                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
                sub_1400548c0(v22, local_7c, local_78, local_a8);
                v23 = *(uint32_u *)&g_14a15ad64;
                if (v23 == 0) {
                    return;
                }
                if ((uint32_t)v19 <= 1) {
                    return;
                }
                v18 = v23;
                v19 = (uint32_t)(v19 - 1);
            }
        }
    }
    return;
}

void sub_144a6ed60(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v27, v37, v58, v61, v65, v67, v68, v76, v90, v97, v153, v160;
    void *v2, *v7, *v12, *v13, *v14, *v15, *v16, *v18, *v20, *v21, *v22, *v24, *v32, *v33, *v34, *v35,
        *v36, *v39, *v41, *v42, *v43, *v44, *v46, *v48, *v53, *v54, *v59, *v62, *v63, *v69, *v70, *v74,
        *v79, *v80, *v81, *v84, *v85, *v87, *v88, *v93, *v94, *v99, *v109, *v110, *v111, *v113, *v116,
        *v118, *v119, *v122, *v124, *v125, *v128, *v130, *v132, *v134, *v136, *v137, *v139, *v140, *v141,
        *v143, *v145, *v147, *v149, *v150, *v151, *v152, *v157, *v158, *v159, *v161, *v162;
    int64_t v3, v5, v10, v11, v17, v26, v28, v29, v30, v31, v38, v45;
    float v8, v19, v25, v40, v47, v49, v50, v51, v60, v64, v71, v73, v75, v77, v82, v86, v89, v91, v95,
        v98, v100, v101, v103, v104, v112, v114, v120, v121, v154, v156;
    uint32_t v9, v23, v52, v55, v56, v57, v66, v72, v78, v83, v92, v96, v105, v106, v107, v108, v115,
        v117, v123, v126, v127, v129, v131, v133, v135, v138, v142, v144, v146, v148, v155;
    bool v102;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = a1 + (v3 << 3);
                    v8 = *(float_u *)(v7 - 4);
                    v9 = *(uint32_u *)(v7 - 8);
                    if (v3 > v5) {
                        v10 = v6;
                    } else {
                        v11 = v6;
                        do {
                            v12 = a1 + (v11 << 4);
                            if (*(float_u *)(v12 + 20) > *(float_u *)(v12 + 12)) {
                                v10 = (v11 << 1) + 1;
                            } else {
                                v10 = (v11 << 1) + 2;
                            }
                            v13 = a1 + (v10 << 3);
                            v14 = a1 + (v11 << 3);
                            *(uint32_u *)v14 = *(uint32_u *)v13;
                            *(uint32_u *)(v14 + 4) = *(uint32_u *)(v13 + 4);
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v10 == v5) {
                        v15 = a1 + (v1 & 0xfffffffffffffff8);
                        v16 = a1 + (v5 << 3);
                        *(uint32_u *)v16 = *(uint32_u *)(v15 - 8);
                        *(uint32_u *)(v16 + 4) = *(uint32_u *)(v15 - 4);
                        v10 = v4;
                    }
                    if (v10 >= v3) {
                        for (;;) {
                            v17 = (v10 - 1) >> 1;
                            v18 = a1 + (v17 << 3);
                            v19 = *(float_u *)(v18 + 4);
                            if (!(v19 > v8)) break;
                            v20 = a1 + (v10 << 3);
                            *(uint32_u *)v20 = *(uint32_u *)v18;
                            *(float_u *)(v20 + 4) = v19;
                            if (v17 < v3) {
                                v10 = v17;
                                break;
                            }
                            v10 = v17;
                        }
                    }
                    v21 = a1 + (v10 << 3);
                    *(uint32_u *)v21 = v9;
                    *(float_u *)(v21 + 4) = v8;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    v22 = a2 - 8;
                    v23 = *(uint32_u *)v22;
                    v24 = a2 - 4;
                    v25 = *(float_u *)v24;
                    *(uint32_u *)v22 = *(uint32_u *)a1;
                    *(uint32_u *)v24 = *(uint32_u *)(a1 + 4);
                    v26 = (uint64_t)v22 - (uint64_t)a1;
                    v27 = v26 >> 3;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = a1 + (v31 << 4);
                            if (*(float_u *)(v32 + 20) > *(float_u *)(v32 + 12)) {
                                v30 = (v31 << 1) + 1;
                            } else {
                                v30 = (v31 << 1) + 2;
                            }
                            v33 = a1 + (v30 << 3);
                            v34 = a1 + (v31 << 3);
                            *(uint32_u *)v34 = *(uint32_u *)v33;
                            *(uint32_u *)(v34 + 4) = *(uint32_u *)(v33 + 4);
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v26 & 8) == 0 && v30 == v29) {
                        v35 = a1 + (v27 << 3);
                        v36 = a1 + (v29 << 3);
                        *(uint32_u *)v36 = *(uint32_u *)(v35 - 8);
                        *(uint32_u *)(v36 + 4) = *(uint32_u *)(v35 - 4);
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b124;
                    for (;;) {
                        v37 = v30 - 1;
                        v38 = v37 >> 1;
                        v39 = a1 + (v38 << 3);
                        v40 = *(float_u *)(v39 + 4);
                        if (!(v40 > v25)) break;
                        v41 = a1 + (v30 << 3);
                        *(uint32_u *)v41 = *(uint32_u *)v39;
                        *(float_u *)(v41 + 4) = v40;
                        if (v37 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v38;
                    }
                continue_b124:
                    v42 = a1 + (v30 << 3);
                    *(uint32_u *)v42 = v23;
                    *(float_u *)(v42 + 4) = v25;
                    if (v26 <= 8) {
                        return;
                    }
                    a2 = v22;
                }
            }
            v43 = a2 - 8;
            v44 = a1 + (v3 << 3);
            v45 = (int64_t)((uint64_t)v43 - (uint64_t)a1) >> 3;
            if (v45 < 41) {
                v46 = v44 + 4;
                v47 = *(float_u *)v46;
                v48 = a1 + 4;
                v49 = *(float_u *)v48;
                if (!(v47 > v49)) {
                    v50 = v47;
                    v51 = v49;
                } else {
                    *(uint32_u *)v44 = *(uint32_u *)a1;
                    v52 = *(uint32_u *)v44;
                    *(uint32_u *)a1 = v52;
                    *(float_u *)v48 = v47;
                    *(float_u *)v46 = v49;
                    v50 = *(float_u *)v46;
                    v51 = v47;
                }
                v53 = a2 - 4;
                if (!(*(float_u *)v53 > v50)) {
                    v54 = v44;
                } else {
                    if (v43 != v44) {
                        *(uint32_u *)v43 = *(uint32_u *)v44;
                        v55 = *(uint32_u *)v43;
                        *(uint32_u *)v44 = v55;
                        v56 = *(uint32_u *)v53;
                        *(uint32_u *)v53 = *(uint32_u *)v46;
                        *(uint32_u *)v46 = v56;
                        v50 = as_f32(v56);
                        v51 = *(float_u *)v48;
                    }
                    if (!(v50 > v51)) {
                        v54 = v44;
                    } else {
                        v57 = *(uint32_u *)v44;
                        *(uint32_u *)v44 = *(uint32_u *)a1;
                        *(uint32_u *)a1 = v57;
                        *(float_u *)v46 = v51;
                        *(float_u *)v48 = v50;
                        v54 = v44;
                    }
                }
            } else {
                v58 = v45 + 1;
                v59 = a1 + 4;
                v60 = *(float_u *)v59;
                v61 = v58 & 0xfffffffffffffff8;
                v62 = a1 + v61;
                v63 = v62 + 4;
                v64 = *(float_u *)v63;
                v65 = v58 >> 3;
                if (v64 > v60) {
                    v66 = *(uint32_u *)v62;
                    *(uint32_u *)v62 = *(uint32_u *)a1;
                    *(uint32_u *)a1 = v66;
                    *(float_u *)v63 = v60;
                    *(float_u *)v59 = v64;
                    v64 = *(float_u *)v63;
                }
                v67 = v65 << 1;
                v68 = v65 << 4;
                v69 = a1 + v68;
                v70 = v69 + 4;
                v71 = *(float_u *)v70;
                if (v71 > v64) {
                    v72 = *(uint32_u *)v69;
                    *(uint32_u *)v69 = *(uint32_u *)v62;
                    *(uint32_u *)v62 = v72;
                    *(float_u *)v70 = v64;
                    *(float_u *)v63 = v71;
                    v73 = *(float_u *)v59;
                    if (v71 > v73) {
                        *(uint32_u *)v62 = *(uint32_u *)a1;
                        *(uint32_u *)a1 = v72;
                        *(float_u *)v63 = v73;
                        *(float_u *)v59 = v71;
                    }
                }
                v74 = v44 + 4;
                v75 = *(float_u *)v74;
                v76 = -v65;
                v77 = *(float_u *)(v44 - v61 + 4);
                if (v75 > v77) {
                    v78 = *(uint32_u *)v44;
                    v79 = v44 + (v76 << 3);
                    *(uint32_u *)v44 = *(uint32_u *)v79;
                    *(uint32_u *)v79 = v78;
                    *(float_u *)v74 = v77;
                    *(float_u *)(v79 + 4) = v75;
                    v75 = *(float_u *)v74;
                }
                v80 = v44 + v61;
                v81 = v80 + 4;
                v82 = *(float_u *)v81;
                if (__builtin_expect(!!(v82 > v75), 1)) {
                    *(uint32_u *)v80 = *(uint32_u *)v44;
                    v83 = *(uint32_u *)v80;
                    *(uint32_u *)v44 = v83;
                    *(float_u *)v81 = v75;
                    *(float_u *)v74 = v82;
                    v84 = v44 + (v76 << 3);
                    v85 = v84 + 4;
                    v86 = *(float_u *)v85;
                    if (v82 > v86) {
                        *(uint32_u *)v44 = *(uint32_u *)v84;
                        *(uint32_u *)v84 = v83;
                        *(float_u *)v74 = v86;
                        *(float_u *)v85 = v82;
                    }
                }
                v87 = v43 + (v76 << 3);
                v88 = v87 + 4;
                v89 = *(float_u *)v88;
                v90 = -v67;
                v91 = *(float_u *)(v43 - v68 + 4);
                if (v89 > v91) {
                    v92 = *(uint32_u *)v87;
                    v93 = v43 + (v90 << 3);
                    *(uint32_u *)v93 = v92;
                    *(uint32_u *)v87 = *(uint32_u *)v93;
                    *(float_u *)v88 = v91;
                    *(float_u *)(v93 + 4) = v89;
                    v89 = *(float_u *)v88;
                }
                v94 = a2 - 4;
                v95 = *(float_u *)v94;
                if (v95 > v89) {
                    *(uint32_u *)v43 = *(uint32_u *)v87;
                    v96 = *(uint32_u *)v43;
                    *(uint32_u *)v87 = v96;
                    *(float_u *)v94 = v89;
                    *(float_u *)v88 = v95;
                    v97 = v90 << 3;
                    v98 = *(float_u *)(a2 + v97 - 4);
                    if (v95 > v98) {
                        v99 = v43 + v97;
                        *(uint32_u *)v99 = v96;
                        *(uint32_u *)v87 = *(uint32_u *)v99;
                        *(float_u *)v88 = v98;
                        *(float_u *)(v99 + 4) = v95;
                    }
                }
                v100 = *(float_u *)v74;
                v101 = *(float_u *)v63;
                v102 = v65 == (uint64_t)v3;
                if (v102 || !(v100 > v101)) {
                    v103 = v100;
                    v104 = v101;
                } else {
                    v105 = *(uint32_u *)v44;
                    *(uint32_u *)v44 = *(uint32_u *)v62;
                    *(uint32_u *)v62 = v105;
                    *(float_u *)v74 = v101;
                    *(float_u *)v63 = v100;
                    v103 = *(float_u *)v74;
                    v104 = v100;
                }
                if (!(*(float_u *)v88 > v103)) {
                    v54 = v44;
                } else {
                    if (v87 != v44) {
                        *(uint32_u *)v87 = *(uint32_u *)v44;
                        v106 = *(uint32_u *)v87;
                        *(uint32_u *)v44 = v106;
                        v107 = *(uint32_u *)v88;
                        *(uint32_u *)v88 = *(uint32_u *)v74;
                        *(uint32_u *)v74 = v107;
                        v103 = as_f32(v107);
                        v104 = *(float_u *)v63;
                    }
                    if (v102) {
                        v54 = v44;
                    } else if (!(v103 > v104)) {
                        v54 = v44;
                    } else {
                        *(uint32_u *)v44 = *(uint32_u *)v62;
                        v108 = *(uint32_u *)v44;
                        *(uint32_u *)v62 = v108;
                        *(float_u *)v74 = v104;
                        *(float_u *)v63 = v103;
                        v54 = v44;
                    }
                }
            }
            while ((uint64_t)v54 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)(v54 - 4), *(float_u *)(v54 + 4))) break;
                v54 = v54 - 8;
            }
            v109 = v44 + 8;
            while ((uint64_t)v109 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(v109 + 4), *(float_u *)(v54 + 4))) break;
                v109 = v109 + 8;
            }
            v110 = v109;
            v111 = v54;
            for (;;) {
                for (; (uint64_t)v110 < (uint64_t)a2; v110 = (uint64_t)v110 + 8) {
                    v112 = *(float_u *)(v54 + 4);
                    v113 = v110 + 4;
                    v114 = *(float_u *)v113;
                    if (v112 > v114) continue;
                    if (v114 > v112) break;
                    if (v110 != v109) {
                        *(uint32_u *)v109 = *(uint32_u *)v110;
                        v115 = *(uint32_u *)v109;
                        *(uint32_u *)v110 = v115;
                        v116 = v109 + 4;
                        v117 = *(uint32_u *)v116;
                        *(uint32_u *)v116 = *(uint32_u *)v113;
                        *(uint32_u *)v113 = v117;
                    }
                    v109 = v109 + 8;
                }
                if ((uint64_t)v111 <= (uint64_t)a1) {
                    v118 = v111;
                } else {
                    do {
                        v119 = v111 - 4;
                        v120 = *(float_u *)v119;
                        v121 = *(float_u *)(v54 + 4);
                        if (!(v120 > v121)) {
                            if (v121 > v120) {
                                v118 = v111;
                                goto L_b60;
                            }
                            v122 = v54 - 8;
                            if (v111 == v54) {
                                v54 = v122;
                            } else {
                                v123 = *(uint32_u *)v122;
                                v124 = v111 - 8;
                                *(uint32_u *)v122 = *(uint32_u *)v124;
                                *(uint32_u *)v124 = v123;
                                v125 = v54 - 4;
                                v126 = *(uint32_u *)v125;
                                *(uint32_u *)v125 = *(uint32_u *)v119;
                                *(uint32_u *)v119 = v126;
                                v54 = v122;
                            }
                        }
                        v111 = v111 - 8;
                    } while ((uint64_t)v111 > (uint64_t)a1);
                    v118 = v111;
                }
            L_b60:
                if (v110 == a2 && v118 == a1) break;
                if (v118 == a1) {
                    if (v109 != v110 && v54 != v109) {
                        v127 = *(uint32_u *)v54;
                        *(uint32_u *)v54 = *(uint32_u *)v109;
                        *(uint32_u *)v109 = v127;
                        v128 = v54 + 4;
                        v129 = *(uint32_u *)v128;
                        v130 = v109 + 4;
                        *(uint32_u *)v128 = *(uint32_u *)v130;
                        *(uint32_u *)v130 = v129;
                    }
                    if (v54 != v110) {
                        v131 = *(uint32_u *)v54;
                        *(uint32_u *)v54 = *(uint32_u *)v110;
                        *(uint32_u *)v110 = v131;
                        v132 = v54 + 4;
                        v133 = *(uint32_u *)v132;
                        v134 = v110 + 4;
                        *(uint32_u *)v132 = *(uint32_u *)v134;
                        *(uint32_u *)v134 = v133;
                    }
                    v109 = v109 + 8;
                    v110 = v110 + 8;
                    v54 = v54 + 8;
                    v111 = v118;
                } else {
                    v111 = v118 - 8;
                    if (v110 == a2) {
                        if (v118 != v54) {
                            v135 = *(uint32_u *)v111;
                            v136 = v54 - 8;
                            *(uint32_u *)v111 = *(uint32_u *)v136;
                            *(uint32_u *)v136 = v135;
                            v137 = v118 - 4;
                            v138 = *(uint32_u *)v137;
                            v139 = v54 - 4;
                            *(uint32_u *)v137 = *(uint32_u *)v139;
                            *(uint32_u *)v139 = v138;
                        }
                        v140 = v54 - 8;
                        v141 = v109 - 8;
                        if (v54 == v109) {
                            v109 = v141;
                            v54 = v140;
                        } else {
                            v142 = *(uint32_u *)v140;
                            *(uint32_u *)v140 = *(uint32_u *)v141;
                            *(uint32_u *)v141 = v142;
                            v143 = v54 - 4;
                            v144 = *(uint32_u *)v143;
                            v145 = v109 - 4;
                            *(uint32_u *)v143 = *(uint32_u *)v145;
                            *(uint32_u *)v145 = v144;
                            v109 = v141;
                            v54 = v140;
                        }
                    } else {
                        if (v110 != v111) {
                            v146 = *(uint32_u *)v110;
                            *(uint32_u *)v110 = *(uint32_u *)v111;
                            *(uint32_u *)v111 = v146;
                            v147 = v110 + 4;
                            v148 = *(uint32_u *)v147;
                            v149 = v118 - 4;
                            *(uint32_u *)v147 = *(uint32_u *)v149;
                            *(uint32_u *)v149 = v148;
                        }
                        v110 = v110 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v54 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v109)), 1)) {
                sub_144a6ed60(v109, a2, a3);
                v2 = v54;
                a2 = v54;
                v109 = a1;
            } else {
                sub_144a6ed60(a1, v54, a3);
                v2 = a2;
                a1 = v109;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v109;
    }
    if (a1 == a2) {
        return;
    }
    v150 = a1 + 8;
    if (v150 == a2) {
        return;
    }
    v151 = a1 + 4;
    v152 = a1;
    v153 = 8;
    do {
        v154 = *(float_u *)(v152 + 12);
        v155 = *(uint32_u *)(v152 + 8);
        if (!(v154 > *(float_u *)v151)) {
            v156 = *(float_u *)(v150 - 4);
            if (__builtin_expect(!!(!(v154 > v156)), 1)) {
                v157 = v150;
            } else {
                v158 = v150;
                do {
                    v157 = v158 - 8;
                    *(uint32_u *)v158 = *(uint32_u *)v157;
                    *(float_u *)(v158 + 4) = v156;
                    v156 = *(float_u *)(v158 - 12);
                    v158 = v157;
                } while (v154 > v156);
            }
            v159 = v157 + 4;
            *(uint32_u *)v157 = v155;
        } else {
            v160 = v153;
            do {
                v161 = a1 + v160;
                *(uint32_u *)v161 = *(uint32_u *)(v161 - 8);
                *(uint32_u *)(v161 + 4) = *(uint32_u *)(v161 - 4);
                v160 = v160 - 8;
            } while (v160 != 0);
            *(uint32_u *)a1 = v155;
            v159 = v151;
        }
        *(float_u *)v159 = v154;
        v162 = v150 + 8;
        v152 = v150;
        v150 = v162;
        v153 = v153 + 8;
    } while (v150 != a2);
    return;
}

void sub_144a6f590(void *a1)
{
    sub_144a6a390(*(uint64_u *)a1); return;
}

void sub_144a6f5a0(uint64_t a1, uint32_t a2)
{
    struct s_144a6f5a0_32 *v1;
    uint32_t v2, v3, v4, v6, v10;
    struct s_144a6f5a0_33 *v5;
    uint64_t v7, v8, v9;
    struct s_144a6f640_0 *v11;

    v1 = *(ptr_u *)&g_14a04ec10;
    v2 = *(uint32_u *)&g_14a15b95c;
    v3 = v1->f0xc_32 - v1->f0x10_32;
    if (v3 >= v2) {
        v4 = v3;
    } else {
        sub_1411d3110(v1, a2);
        sub_144a6d3a0();
        v5 = *(ptr_u *)&g_14a04ec10;
        v4 = v5->f0xc_32 - v5->f0x10_32;
    }
    v6 = v2 < v4 ? v2 : v4;
    if (v6 == 0) {
        *(uint32_u *)&g_14a15b95c = 0;
        return;
    }
    v7 = (uint64_t)v6 * 308;
    v8 = 0;
    do {
        v9 = *(uint64_u *)&g_14a15b960 + v8;
        v10 = *(uint32_u *)v9;
        v11 = (struct s_144a6f640_0 *)sub_1452b6800(v10);
        if (v11 == NULL) {
            sub_1404acd30(v10);
        } else {
            sub_144a6f640(v11, v9 + 4);
        }
        v8 = v8 + 308;
    } while (v7 != v8);
    *(uint32_u *)&g_14a15b95c = 0;
    return;
}

void sub_144a6f640(struct s_144a6f640_0 *a1, void *a2)
{
    uint32_t v1, v5, v10;
    struct s_144a6f640_34 *v2;
    uint64_t v3, v7, v12, v13, v14;
    struct s_144a6f640_35 *v4;
    struct s_144a6f640_32 *v6;
    struct s_144a6f640_33 *v8;
    int16_t v9;
    void *v11;
    uint8_t local_24[4];
    uint8_t local_20[4];
    uint8_t local_1c[4];

    if (*(uint8_t *)&g_14a1519f1 != 0) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_14213aaf0(v1) == 0) {
            v2 = (struct s_144a6f640_34 *)sub_140e50f00(a1, a2);
            if (v2 == NULL) {
                v3 = (uint64_t)local_1c;
                sub_14532f100(v3, a1);
                sub_1404acd30(*(uint32_u *)v3); return;
            }
            v4 = *(ptr_u *)&g_14a04ec10;
            v5 = ((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32;
            sub_144e992c0(v2, v5);
            if (*(uint8_t *)v2->f0xc38_64 == 1) {
                v3 = (uint64_t)local_20;
                sub_14532f100(v3, a1);
                sub_1404acd30(*(uint32_u *)v3); return;
            }
        } else {
            v6 = (struct s_144a6f640_32 *)sub_1408a1820(v1);
            v7 = sub_144f85660(v6->f0x40_32, v6->f0x1e2_8, 1);
            v8 = *(ptr_u *)&g_14a04ec10;
            v9 = (v7 - v8->f0x0_64) / v8->f0x8_32;
            v10 = *(uint32_u *)&g_14a15abf4;
            if (v10 == 0) {
                v6->f0x11_8 = v6->f0x11_8 & 0xbf;
                return;
            }
            v11 = (void *)g_14a15abf8;
            v12 = (uint64_t)v10 << 1;
            while (*(uint16_u *)v11 != v9) {
                if (v12 == 2) {
                    v6->f0x11_8 = v6->f0x11_8 & 0xbf;
                    return;
                }
                v11 = v11 + 2;
                v12 = v12 - 2;
            }
            v13 = v10 - 1;
            v14 = (v13 << 1) + (uint64_t)g_14a15abf8;
            if (__builtin_expect(!!(v14 != (uint64_t)v11), 0)) {
                *(uint16_u *)v11 = *(uint16_u *)v14;
                v13 = *(uint32_u *)&g_14a15abf4 - 1;
            }
            *(uint32_u *)&g_14a15abf4 = v13;
            v6->f0x11_8 = v6->f0x11_8 & 0xbf;
        }
        return;
    }
    v3 = (uint64_t)local_24;
    sub_14532f100(v3, a1);
    sub_1404acd30(*(uint32_u *)v3); return;
}

int8_t sub_144a6f770(struct s_144a6f770_0 *a1)
{
    uint8_t v1, v4;
    uint32_t v2, v10;
    struct s_144a6f770_32 *v3;
    struct s_144a6f770_33 *v5;
    struct s_144a6f770_34 *v6;
    struct s_144f3ea40_0 *v7;
    struct s_144a6f770_35 *v8;
    struct s_144a6f770_36 *v9;
    uint16_t v11;
    struct s_144a6f770_37 *v12;
    struct s_144a6f770_38 *v13;

    if (*(uint8_t *)&g_14a1519f1 != 1) {
        return 0;
    }
    if ((uint8_t)sub_144ff8f50(a1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144ef40d0(a1) != 0) {
        return 0;
    }
    v1 = a1->f0xfa_8;
    if (v1 > 14) {
        return 0;
    }
    if (!(((uint32_t)0x718d >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return 0;
    }
    if (v1 > 11 || (a1->f0xe8_32 & 0x3c0000) != 0x140000) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_144a6f770_32 *)((void * (*)(FD_ANYARGS))sub_144f855e0)(v2, 141);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x1e0_8;
    if (v4 != 14 && v4 != 9) {
        return 0;
    }
    v5 = (struct s_144a6f770_33 *)((void * (*)(FD_ANYARGS))sub_144eb34d0)(v2, 141);
    if (v5 != NULL && (v5->f0x10_8 & 0x82) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f85650(v3->f0x40_32, v3->f0x1e2_8) != 0) {
        return 0;
    }
    v6 = (struct s_144a6f770_34 *)sub_144fe39f0(v2);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_144f3ea40_0 *)v6->f0x78_64;
    v8 = (struct s_144a6f770_35 *)sub_1451a56d0(v7);
    if (v8 == NULL) {
        v8 = (struct s_144a6f770_35 *)sub_145403690(v6->f0x8_64, v7);
        if (v8 == NULL) {
            return 0;
        }
    }
    if ((v8->f0xc0_8 & 2) != 0) {
        return 0;
    }
    v9 = (struct s_144a6f770_36 *)sub_144f85630(v2);
    if (v9 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_144eb5740(v9->f0x0_16, v9->f0x8_16) != 0) {
        v10 = v9->f0x118_32;
        v11 = (int16_t)v10 > 1 ? v10 : 1;
        v12 = (struct s_144a6f770_37 *)sub_144eb7050(v9, (uint32_t)((uint64_t)v11 - 1));
        if (v12 != NULL) {
            if (v12->f0x2b_8 <= 4) {
                v13 = (struct s_144a6f770_38 *)sub_144eb7050(v9, v11);
                if (v13 != NULL) {
                    return v13->f0x2b_8 < 5;
                }
            }
        }
    }
    return 0;
}

void sub_144a6f8f0(struct s_144a6f8f0_0 *a1)
{
    sub_144a6f900(a1->f0x0_32, a1->f0x4_32, a1->f0x8_32); return;
}

void sub_144a6f900(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_144a6f900_32 *v1;
    float v2;
    void *v3, *v6, *v8;
    uint128_t v4;
    uint32_t v5, v7, v9;
    uint128_t local_58;

    if (a2 > a3) {
        return;
    }
    v1 = *(ptr_u *)&g_14a04ec10;
    v2 = *(float_u *)&g_14a1519f4 + 50.0f;
    v3 = (void *)(((uint64_t)a1 << 4) + 0x14a15aab0);
    v4 = (uint128_t)as_u32(v2 * v2);
    v5 = a2;
    do {
        v6 = (void *)v1->f0x0_64;
        v7 = v5 & 0x1ffff;
        if (((v6 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v7 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b8;
        if (*(uint8_t *)(*(uint64_u *)&g_14a15a2c0 + v5) != 0) goto continue_b8;
        v8 = v6 + v7 * v1->f0x8_32;
        if (*(uint32_u *)(v8 + 3224) == 0) {
            if (sub_1452b6800(*(uint32_u *)(v8 + 3160)) == 0) {
                sub_140bfca20(v5);
                goto continue_b8;
            }
        }
        local_58 = *(uint128_t *)&g_14a151a60;
        sub_144f9f080(v8, &local_58, v4, v3);
    continue_b8:
        v9 = v5 + 1;
        v5 = v9;
    } while (v5 <= a3);
    return;
}

void sub_144a6fa00(void)
{
    uint32_t v1, v14, v16, v22, v74, v81, v83, v84, v86, v88, v89, v91, v93, v97, v99, v102, v103, v108,
        v111, v113, v114, v115, v116, v117;
    uint64_t v2, v13, v15, v19, v24, v73, v75, v78, v80, v92, v100, v105, v109, v112;
    float v3, v4, v6, v7, v8, v9, v10, v11, v12, v17, v18, v53, v54, v55, v56, v57, v58, v59, v60;
    uint8_t v5, v77, v107;
    uint128_t v20, v23, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v79;
    struct s_144a6fa00_38 *v21;
    v256_t v27;
    void *v76, *v87, *v90, *v94, *v95, *v96, *v101, *v106, *v110;
    struct s_144a6fa00_41 *v82;
    uint32_t v85, v104;
    struct s_144a6fa00_42 *v98;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];

    if ((uint8_t)sub_144fe7070() == 0) {
        return;
    }
    *(uint128_t *)&g_14a151a60 = *(uint128_t *)&g_14a15dff0;
    if ((uint8_t)sub_1451ed070() != 0) {
        v1 = *(uint32_u *)&g_1476d4a40 - 3;
        if (v1 > 2) {
            v2 = 16;
        } else {
            v2 = *(uint64_u *)(g_1466ce530 + ((uint64_t)v1 << 3));
        }
        *(uint128_t *)&g_14a151a60 = *(uint128_t *)(g_1476d4a60 + v2);
    }
    *(uint32_u *)&g_14a1519f4 = 0x44a28000;
    v3 = *(float_u *)&g_14a1519f8;
    if (v3 >= 0.0f) {
        *(float_u *)&g_14a1519f4 = v3;
    }
    v4 = *(float_u *)&g_14a152240;
    v5 = *(uint8_t *)&g_14a210ca8;
    *(uint32_u *)&g_14a15dfa0 = 0;
    v6 = v4 + *(float_u *)&g_14a152244;
    *(uint32_u *)&g_146dc945c = 0x3f800000;
    *(uint32_u *)&g_146dc9460 = 0x3f800000;
    v7 = v6 * 0.5f;
    v8 = *(float_u *)((v5 != 0 ? (uint64_t)&g_14a210c80 : (uint64_t)&g_14a15dff0) + 8);
    if (v8 > v7) {
        v9 = v8 - v7;
        *(float_u *)&g_14a15dfa0 = v9;
        v10 = v9 + -25.0f;
        v11 = v10 * 0.002105263f;
        v12 = v10 * 0.0036363637f;
        *(uint32_u *)&g_146dc945c = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 0.0f), 0x3f800000, insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v11), -0.39999998f, 1.0f)), 0, 32));
        *(uint32_u *)&g_146dc9460 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < 0.0f), 0x3f800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12) + 1.0f), 0, 32));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v14 = *(uint32_u *)v13;
    if (__builtin_expect(!!(((uint8_t)v14 & 6) != 0), 0)) {
        v15 = 256;
        v16 = v14;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v16 = *(uint32_u *)v13;
        } else {
            v16 = v14;
        }
        v15 = (uint64_t)((v16 & 0x20) >> 5 << 7) + 128;
    }
    v17 = *(float_u *)(g_14a15e080 + v15);
    if (!(v17 > 1.0f)) {
        v18 = v17;
    } else {
        v18 = f32_max_x86(0.3f, 1.0f / f32_fma(v17, 0.25f, 0.75f));
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v16 = *(uint32_u *)v13;
    }
    if (((uint8_t)v16 & 6) != 0) {
        v19 = 284;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v16 = *(uint32_u *)v13;
        }
        v19 = (uint64_t)((v16 & 0x20) >> 5 << 7) + 156;
    }
    v20 = *(uint128_t *)&g_14a151a60;
    *(float_u *)&g_146dc9458 = v18 * *(float_u *)(g_14a15e080 + v19) * *(float_u *)&g_146dc9460;
    local_108 = v20;
    sub_140bfbdb0(&local_108);
    v21 = (struct s_144a6fa00_38 *)sub_144f4a070(0);
    if (v21 == NULL) {
        v22 = *(uint32_u *)&g_14a15e008;
        *(uint128_t *)&g_14a151aa0 = *(uint128_t *)&g_14a151a60;
        sub_140291040(local_e8, v22);
        *(uint128_t *)&g_14a151a80 = *(uint128_t *)local_e8;
        *(uint64_u *)&g_14a151a90 = 0;
        *(uint64_u *)((void *)&g_14a151a90 + 8) = 0x3f800000;
        v23 = *(uint128_t *)&g_14a151a80;
        *(uint128_t *)&g_14a151a70 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v23, v23, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7), 0x3f800000));
        *(v256_u *)&g_14a151ab0 = *(v256_u *)&g_14a151a70;
        *(v256_u *)&g_14a151ad0 = *(v256_u *)&g_14a151a90;
    } else {
        v24 = (v21->f0x29c_8 & 2) != 0 ? (uint64_t)v21 + 208 : (uint64_t)v21 + 32;
        v25 = *(uint128_t *)(v24 + 48);
        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v27 = *(v256_u *)v24;
        *(uint64_u *)&g_14a151a98 = *(uint64_u *)(v24 + 40);
        *(uint64_u *)&g_14a151a90 = *(uint64_u *)(v24 + 32);
        *(v256_u *)&g_14a151a70 = v27;
        *(uint128_t *)&g_14a151aa0 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v25);
        *(v256_u *)&g_14a151ab0 = v27;
        *(v256_u *)&g_14a151ad0 = *(v256_u *)&g_14a151a90;
        v28 = *(uint128_t *)&g_14a151a90;
        v29 = v_shuffle32x4(v_fmul32x4(v28, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v31, u128(0x358637bd358637bd, 0x358637bd358637bd));
        if ((v_fcmp_ugt32x4(v32, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v33 = v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v34 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33);
            v35 = rsqrtps(v34);
            v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
            v37 = v_fmul32x4(v31, v31);
            v38 = v_fmuladd32x4(v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v37, v37), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v39 = v_fcmp_olt32x4(v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
            v40 = (uint32_t)v39;
            v41 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v33), v_select32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), u128(0x3f800000, 0x0));
            v42 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v41, v41, 1, 2, 4, 7)), v_shuffle32x4(v28, v28, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v_shuffle32x4(v28, v28, 1, 2, 4, 7)));
            v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = rsqrtps(v45);
            v47 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v32)), 0, 32) & v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v31, v_fmuladd32x4(v_fneg32x4(v36), v38, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v36, v38)));
            v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42);
            v49 = v_shuffle32x4(v48, v48, 1, 1, 3, 3);
            v50 = v_shuffle64x2(v48, v48, 1, 2);
            v51 = cosf(v47);
            v52 = sinf(v47);
            v53 = 1.0f - as_f32((uint32_t)v51);
            v54 = as_f32((uint32_t)v48) * v53;
            v55 = as_f32((uint32_t)v50) * as_f32((uint32_t)v52);
            v56 = as_f32((uint32_t)v49) * v54;
            v57 = as_f32((uint32_t)v50) * v54;
            v58 = as_f32((uint32_t)v50) * (as_f32((uint32_t)v49) * v53);
            v59 = as_f32((uint32_t)v49) * as_f32((uint32_t)v52);
            v60 = as_f32((uint32_t)v48) * as_f32((uint32_t)v52);
            v61 = *(uint32_u *)&g_14a151ad4;
            v62 = *(uint32_u *)&g_14a151ab0;
            v63 = v_shuffle32x4(v_shuffle32x4(insert128(v48, as_u32(f32_fma(v53, as_f32((uint32_t)v48) * as_f32((uint32_t)v48), as_f32((uint32_t)v51))), 0, 32), insert128(v49, as_u32(v56 + v55), 0, 32), 0, 4, 2, 3), insert128(v50, as_u32(v57 - v59), 0, 32), 0, 1, 4, 3);
            v64 = *(uint32_u *)&g_14a151ab8;
            v65 = v_shuffle32x4(v_shuffle32x4(insert128(v49, as_u32(v56 - v55), 0, 32), insert128(v49, as_u32(f32_fma(v53, as_f32((uint32_t)v49) * as_f32((uint32_t)v49), as_f32((uint32_t)v51))), 0, 32), 0, 4, 2, 3), insert128(v50, as_u32(v58 + v60), 0, 32), 0, 1, 4, 3);
            v66 = *(uint32_u *)&g_14a151ac8;
            v67 = *(uint32_u *)&g_14a151ad8;
            v68 = v_shuffle32x4(v_shuffle32x4(insert128(v50, as_u32(v57 + v59), 0, 32), insert128(v50, as_u32(v58 - v60), 0, 32), 0, 4, 2, 3), insert128(v50, as_u32(f32_fma(v53, as_f32((uint32_t)v50) * as_f32((uint32_t)v50), as_f32((uint32_t)v51))), 0, 32), 0, 1, 4, 3);
            v69 = *(uint32_u *)&g_14a151ab4;
            v70 = *(uint32_u *)&g_14a151ac0;
            v71 = *(uint32_u *)&g_14a151ac4;
            v72 = *(uint32_u *)&g_14a151ad0;
            *(uint128_t *)&g_14a151ab0 = v_fmuladd32x4(v68, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v65, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v63, v_shuffle32x4(v62, v62, 0, 0, 0, 0))));
            *(uint128_t *)&g_14a151ac0 = v_fmuladd32x4(v68, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v65, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmul32x4(v63, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
            *(uint128_t *)&g_14a151ad0 = v_fmuladd32x4(v68, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v65, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v63, v_shuffle32x4(v72, v72, 0, 0, 0, 0))));
        }
    }
    v73 = *(uint64_u *)&g_14a94d9f0;
    if (v73 == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v74 = *(uint32_u *)v13;
        if (__builtin_expect(!!(((uint8_t)v74 & 6) != 0), 1)) {
            v75 = 92;
            v76 = (void *)g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v75) * 1840;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v77 = *(uint32_u *)v13;
            } else {
                v77 = v74;
            }
            if ((v77 & 0x20) == 0) {
                v78 = 88;
            } else {
                v78 = 92;
            }
            v76 = (void *)g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v78) * 1840;
        }
    } else {
        v76 = (void *)sub_144e3bfa0(v73);
    }
    memcpy(&g_14a151af0, v76, 1840);
    *(uint128_t *)local_e8 = *(uint128_t *)&g_14a151a70;
    *(uint128_t *)&local_e8[16] = *(uint128_t *)&g_14a151a90;
    v79 = *(uint128_t *)&g_14a151aa0;
    *(uint128_t *)&local_e8[32] = *(uint128_u *)&g_14a151a80 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_e8[48] = v79;
    sub_144fa32f0(&g_14a151af0, local_e8, 0);
    local_f8 = *(uint128_t *)&g_14a15e020;
    sub_144a70500(*(uint32_u *)&g_14a15e010, &local_f8);
    sub_1453dc080();
    v80 = 0x3f7d;
    do {
        *(uint16_u *)(g_14a04ec2f + v80) = 0;
        v80 = v80 + 2320;
    } while (v80 != 0xfdc0d);
    v81 = *(uint32_u *)&g_14a15e23c;
    v82 = *(ptr_u *)&g_14a04ec10;
    v83 = ((uint64_t)((int64_t)(int32_t)(v81 + 1) * -2004318071) >> 32) + v81 + 1;
    *(uint32_u *)&g_14a15e23c = v81 + (uint64_t)((((int32_t)v83 >> 3) + (v83 >> 31)) * 0xfffffff1) + 1;
    if (v82->f0x10_32 == 0) {
        v84 = 0;
    } else {
        v85 = v82->f0xc_32;
        if (v85 < 1) {
            v84 = 0;
        } else {
            v86 = 0;
            v84 = 0;
            do {
                v87 = (void *)v82->f0x0_64;
                v88 = v86 & 0x1ffff;
                if (((v87 == NULL) | ((~*(uint32_u *)(v82->f0x28_64 + ((uint64_t)v88 << 2)) & v82->f0x30_32) != 0)) != 0) goto continue_b43;
                v89 = v86 / 15;
                v90 = v87 + v88 * v82->f0x8_32;
                v91 = v89 - (v89 << 4);
                sub_144e992c0(v90, v86);
                if (v91 + v86 == *(uint32_u *)&g_14a15e23c) {
                    sub_145451f70(v90);
                }
                v92 = sub_144e530b0(*(uint32_u *)(v90 + 3176));
                if (v92 == 0) goto continue_b43;
                v93 = *(uint32_u *)(v90 + 3200);
                v94 = *(ptr_u *)v92;
                if (*(uint32_u *)(v90 + 3224) == 0) {
                    v95 = v94 + 2141;
                    *(uint8_t *)v95 = *(uint8_t *)v95 + (uint8_t)v93;
                    v84 = v84 + v93;
                } else {
                    v96 = v94 + 2140;
                    *(uint8_t *)v96 = *(uint8_t *)v96 + (uint8_t)v93;
                }
            continue_b43:
                v97 = v86 + 1;
                v86 = v97;
            } while ((uint32_t)v85 != v86);
        }
    }
    *(uint32_u *)&g_14a151a50 = v84;
    v98 = *(ptr_u *)&g_14a4b9c48;
    if (v98->f0x10_32 == 0) {
        return;
    }
    v99 = v98->f0xc_32;
    if (v99 == 0) {
        v100 = 0;
    } else {
        v101 = (void *)v98->f0x28_64;
        v102 = v98->f0x30_32;
        v100 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v101 + ((uint64_t)((uint32_t)v100 & 0x1ffff) << 2)) & v102) == 0) break;
            v103 = (uint32_t)v100 + 1;
            if (v99 == v103) {
                return;
            }
            v100 = v103;
        }
    }
    if ((uint32_t)v100 == v99) {
        return;
    }
    v104 = 0;
    do {
        v105 = v98->f0x0_64 + v98->f0x8_32 * (uint32_t)v100;
        v106 = (void *)(*(uint64_u *)(v105 + 8) & 0xfffffffffffffff0);
        v107 = *(uint8_t *)(v106 + 250);
        if (v107 <= 14 && ((uint32_t)0x718d >> ((uint32_t)v107 & 0x1f)) & 1 && v107 <= 11) {
            if ((uint8_t)sub_1450c1070(v106, 0) != 0) {
                sub_1454e8990(v106);
                v108 = v104 + 1;
                v109 = (mulhi_s32((uint32_t)v104, 0x88888889) + v104) >> 31;
                if ((uint32_t)(v104 % 15) != *(uint32_u *)&g_14a15e23c) {
                    v104 = v108;
                    goto L_b63;
                }
                ((void (*)(FD_ANYARGS))sub_142139120)(v106, v109);
                v104 = v108;
                goto L_b63;
            }
        }
        v110 = (void *)(v105 + 0x301c);
        v111 = *(uint32_u *)v110;
        if (((uint8_t)v111 & 1) != 0) {
            v112 = sub_144e530b0(v111);
            if (v112 == 0) {
                *(uint32_u *)v110 = 0;
            } else {
                sub_141046be0(*(uint64_u *)v112, v106);
                *(uint32_u *)v110 = 0;
            }
        }
    L_b63:
        v113 = v98->f0xc_32;
        v114 = v100 + 1;
        v115 = v113 > v114 ? v113 : v114;
        v116 = v115 - 1;
        for (;;) {
            if (v116 == (uint32_t)v100) {
                v100 = v115;
                break;
            }
            v117 = (uint32_t)v100 + 1;
            if ((~*(uint32_u *)(v98->f0x28_64 + ((uint64_t)(v117 & 0x1ffff) << 2)) & v98->f0x30_32) == 0) {
                v100 = v117;
                break;
            }
            v100 = v117;
        }
    } while ((uint32_t)v100 != v99);
    return;
}

void sub_144a70500(float a1, void *a2)
{
    uint128_t v1, v2, v3;
    float v4, v5;

    *(v256_u *)&g_14a14c940 = *(v256_u *)&g_14a151ad0;
    *(v256_u *)&g_14a14c920 = *(v256_u *)&g_14a151ab0;
    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    *(uint32_u *)&g_14a14c960 = (uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4);
    *(float_u *)&g_14a14c964 = a1;
    return;
}

uint64_t sub_144a70590(uint32_t a1)
{
    uint32_t v1, v16, v17, v18, v19, v20, v21, v26;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v22, v23, v24, v27;
    void *v12, *v14;
    uint128_t v25;

    v1 = *(uint32_u *)&g_14a150580;
    v2 = (uint64_t)v1 * 80;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    *(uint32_u *)&g_14a150580 = (uint32_t)(v8 >> 4);
    v9 = (v8 & 0xfffffffffffffff0) * 5;
    v10 = 0;
    do {
        *(uint64_u *)(g_14a150590 + v10) = 0x8080808080808080;
        *(uint64_u *)(g_14a150590 + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 80;
    } while (v9 != v10);
    if (v1 == 0) {
        return (uint64_t)&g_14a04ec30;
    }
    v11 = v2 + (uint64_t)g_14a150590;
    v12 = (void *)g_14a150590;
    do {
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b10;
            v15 = (uint64_t)v12 + (v13 << 2) + 16;
            v16 = *(uint32_u *)v15;
            v17 = *(uint32_u *)&g_14a150580 - 1;
            v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = (v19 >> 16) ^ v19;
            v21 = (v20 >> 7) & v17;
            v22 = v21 * 80;
            v23 = v21;
            for (;;) {
                v24 = v22 + (uint64_t)g_14a150590;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v23 = ((uint32_t)v23 + 1) & v17;
                v22 = v23 * 80;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v24 + v27) = (uint8_t)v20 & 0x7f;
            *(uint32_u *)(v24 + (v27 << 2) + 16) = *(uint32_u *)v15;
            *(uint8_t *)v14 = 128;
        continue_b10:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = v12 + 80;
    } while ((uint64_t)v12 != v11);
    return (uint64_t)&g_14a04ec30;
}

void *sub_144a70710(void *a1, uint32_t a2)
{
    uint32_t v1, v18, v19, v20, v21, v22, v23, v24, v27, v28;
    void *v2, *v12, *v13, *v14, *v16, *v17, *v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v15;
    uint128_t v26;

    v1 = *(uint32_u *)a1;
    v2 = a1 + 16;
    v3 = (uint64_t)v1 * 272 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    v10 = (v9 >> 4) * 272;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(a1 + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(a1 + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 272;
    } while (v10 != v11);
    if (v1 == 0) {
        return v2;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    do {
        v14 = v13 + 16;
        v15 = 0;
        do {
            v16 = v13 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
            v17 = v14 + (v15 << 4);
            v18 = *(uint32_u *)v17;
            v19 = *(uint32_u *)a1 - 1;
            v20 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
            v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
            v22 = (v21 >> 16) ^ v21;
            v23 = v22 >> 7;
            for (;;) {
                v24 = v23 & v19;
                v25 = v2 + (uint64_t)v24 * 272;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v23 = v24 + 1;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(v25 + v28) = (uint8_t)v22 & 0x7f;
            *(uint128_u *)(v25 + (v28 << 4) + 16) = *(uint128_u *)v17;
            *(uint8_t *)v16 = 128;
        continue_b10:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = v13 + 272;
    } while (v13 != v12);
    return v2;
}

void sub_144a70880(struct s_144a70880_0 *a1)
{
    sub_144a70890(a1->f0x0_32, a1->f0x4_32); return;
}

void sub_144a70890(uint64_t a1, uint32_t a2)
{
    uint128_t xmm7;
    uint128_t v1, v45, v46;
    uint32_t v2, v4, v5, v7, v8, v10, v20, v22, v23, v27, v30, v31, v33, v51, v55, v56, v58, v76, v79,
        v83, v85, v87, v88, v90, v107, v110, v115, v119;
    struct s_144a70890_33 *v3;
    void *v6, *v14, *v15, *v19, *v24, *v25, *v26, *v34, *v39, *v43, *v47, *v49, *v53, *v62, *v67, *v70,
        *v71, *v72, *v74, *v81, *v84, *v86, *v93, *v98, *v106, *v108, *v112, *v116, *v118;
    uint64_t v9, v11, v12, v13, v17, v18, v32, v35, v37, v38, v40, v41, v42, v57, v59, v60, v61, v63,
        v65, v66, v68, v69, v73, v80, v89, v91, v92, v94, v96, v97, v99, v100, v101;
    v256_t v16, v36, v64, v95;
    struct s_144a70890_34 *v21;
    struct s_144a70890_35 *v28;
    struct s_144a70890_36 *v29;
    uint8_t v44, v113;
    struct s_144a70890_39 *v48;
    struct s_144a70890_41 *v50;
    uint16_t v52, v78, v111, v117;
    struct s_144a70890_43 *v54;
    struct s_144a70890_45 *v75;
    struct s_144a70890_46 *v77;
    struct s_144a70890_50 *v82;
    struct s_144a70890_53 *v102;
    struct s_144a70890_54 *v103;
    float v104, v105, v114;
    struct s_144a70890_56 *v109;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    *(uint32_u *)&local_c8[24] = a2;
    if ((uint32_t)a1 >= a2) {
        return;
    }
    v1 = v_eq32x4(xmm7, xmm7);
    local_d8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    do {
        *(uint32_u *)&local_c8[28] = a1;
        v2 = (uint32_t)a1 / 21;
        v3 = *(ptr_u *)(g_14a04ec30 + (uint64_t)v2 * 672 + (((uint32_t)a1 - (uint32_t)(v2 + ((uint64_t)(v2 * 5) << 2))) << 5));
        v4 = v3->f0x4_32;
        v5 = v3->f0x20c_32;
        v3->f0x824_32 = 0;
        v3->f0x85d_8 = 0;
        v6 = (void *)v3 + 2096;
        *(v256_u *)v6 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 2108) = v256(0, 0, 0, 0);
        if (v4 + v5 == 0) goto continue_b123;
        v7 = v4 + (uint64_t)v5 + 5;
        if (__builtin_expect(!!(v3->f0x820_32 >= v7), 0)) {
            v8 = v4;
        } else {
            v9 = sub_144d9c140(16, (uint64_t)v7 << 6);
            v10 = v3->f0x824_32;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                v11 = (uint64_t)v10 << 6;
                v12 = v3->f0x828_64 + 48;
                v13 = 0;
                do {
                    v14 = (void *)(v9 + v13);
                    if (v14 == NULL) goto continue_b131;
                    v15 = (void *)(v12 + v13);
                    v16 = *(v256_u *)(v15 - 48);
                    *(v256_u *)(v14 + 12) = *(v256_u *)(v15 - 36);
                    *(v256_u *)v14 = v16;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    if (__builtin_expect(!!(*(uint64_u *)local_d8 == 0), 0)) {
                        *(uint32_u *)(v14 + 44) = 0;
                    }
                    *(uint32_u *)(v14 + 44) = *(uint32_u *)(v15 - 4);
                    *(uint128_t *)(v14 + 48) = *(uint128_t *)v15;
                continue_b131:
                    v13 = v13 + 64;
                } while (v11 != v13);
            }
            v17 = v3->f0x828_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            v3->f0x828_64 = v9;
            v3->f0x820_32 = v7;
            v8 = v3->f0x4_32;
        }
        if (__builtin_expect(!!(v8 != 0), 1)) {
            v18 = (uint64_t)v3 + ((uint64_t)v8 << 2) + 8;
            v19 = (void *)v3 + 8;
            do {
                v20 = *(uint32_u *)v19;
                if (v20 == 0x1ffff) goto continue_b41;
                v21 = *(ptr_u *)&g_14abbe8c8;
                v22 = v20 & 0x1ffff;
                v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
                if ((~v23 & v21->f0x30_32) != 0) goto continue_b41;
                if ((v23 & 0x7fe0000) != (v20 & 0xfffe0000)) goto continue_b41;
                v24 = (void *)v21->f0x0_64;
                if (v24 == NULL) goto continue_b41;
                v25 = v24 + v22 * v21->f0x8_32;
                v26 = v25 + 156;
                v27 = *(uint32_u *)v26;
                v28 = (struct s_144a70890_35 *)sub_144e24670(v27);
                if (v28 == NULL) goto continue_b41;
                v29 = (struct s_144a70890_36 *)sub_144f855e0(v27);
                v30 = v3->f0x824_32;
                if (__builtin_expect(!!(v30 == v3->f0x820_32), 1)) {
                    v31 = (v30 < 2 ? 1 : v30 >> 1) + v30;
                    v32 = sub_144d9c140(16, (uint64_t)v31 << 6);
                    local_e8 = v3->f0x828_64;
                    v33 = v3->f0x824_32;
                    local_d0 = v33;
                    if (__builtin_expect(!!(v33 != 0), 1)) {
                        local_e8 = local_e8 + 48;
                        local_d0 = local_d0 << 6;
                        local_e0 = 0;
                        do {
                            v34 = (void *)(v32 + local_e0);
                            if (v34 == NULL) goto continue_b61;
                            v35 = local_e8 + local_e0;
                            v36 = *(v256_u *)(v35 - 48);
                            *(v256_u *)(v34 + 12) = *(v256_u *)(v35 - 36);
                            *(v256_u *)v34 = v36;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)local_d8 == 0) {
                                *(uint32_u *)(v32 + local_e0 + 44) = 0;
                            }
                            v37 = local_e0;
                            v38 = local_e8 + v37;
                            v39 = (void *)(v32 + v37);
                            *(uint32_u *)(v39 + 44) = *(uint32_u *)(v38 - 4);
                            *(uint128_t *)(v39 + 48) = *(uint128_t *)v38;
                        continue_b61:
                            v40 = local_e0 + 64;
                            local_e0 = v40;
                        } while (local_d0 != v40);
                        local_e8 = v3->f0x828_64;
                    }
                    if (__builtin_expect(!!(local_e8 != 0), 0)) {
                        sub_144d9c130(local_e8);
                    }
                    v3->f0x828_64 = v32;
                    v3->f0x820_32 = v31;
                    v41 = v3->f0x824_32;
                } else {
                    v41 = v30;
                    v32 = v3->f0x828_64;
                }
                v3->f0x824_32 = v41 + 1;
                v42 = ((uint64_t)(uint32_t)v41 << 6) + v32;
                if (v32 != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)local_d8 == 0) {
                        *(uint32_u *)(v42 + 44) = 0;
                    }
                    *(uint64_u *)(v42 + 48) = 0x3fffffffff4000;
                    *(uint64_u *)((void *)(v42 + 48) + 8) = 0x7f7fffff0001ffff;
                }
                v43 = v25 + 48;
                v44 = *(uint8_t *)v43;
                if ((uint8_t)sub_144dd12a0(v44, *(uint32_u *)v26, local_c8) == 0) {
                    v45 = 0;
                } else {
                    v45 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v44 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_c8 << 4));
                }
                v46 = v_fmul32x4(v45, v45);
                v47 = (void *)(v42 + 32);
                *(uint32_u *)v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                *(uint128_t *)(v42 + 16) = *(uint128_t *)(v25 + 80);
                local_88 = *(uint128_t *)(v25 + 112);
                sub_144dc3790(&local_88, local_c8);
                *(uint128_t *)v42 = *(uint128_t *)local_c8;
                v48 = (struct s_144a70890_39 *)sub_144e24640(*(uint32_u *)v26);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v49 = (void *)(v42 + 44);
                *(uint32_u *)v49 = v48->f0x79c_32;
                v50 = *(ptr_u *)&g_14abbe8c8;
                v51 = (uint32_t)(((uint64_t)v25 - v50->f0x0_64) / v50->f0x8_32) & 0x1ffff;
                *(uint32_u *)(v42 + 56) = (*(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2)) & 0xfffe0000) | v51;
                *(uint32_u *)(v42 + 40) = *(uint16_u *)(v25 + 248);
                *(uint32_u *)(v42 + 36) = 0x3f800000;
                v52 = v29->f0x20_32;
                v53 = (void *)(v42 + 48);
                *(uint16_u *)v53 = v52;
                *(uint32_u *)v53 = (v29->f0x24_32 << 16) | v52;
                *(uint32_u *)(v42 + 52) = *(uint32_u *)(*(uint64_u *)(v25 + 32) + 92);
                if (0.25f > *(float_u *)v47) {
                    v3->f0x840_32 = v3->f0x840_32 + 1;
                    *(uint128_t *)v6 = v_fadd32x4(*(uint128_t *)v6, *(uint128_u *)v42);
                }
                if ((v28->f0x12_8 & 0x20) != 0 || (*(uint8_t *)v49 & 3) != 0) {
                    v3->f0x844_32 = v3->f0x844_32 + 1;
                    if ((v29->f0x10_8 & 8) != 0) {
                        v3->f0x848_32 = v3->f0x848_32 + 1;
                    }
                } else if ((v29->f0x10_8 & 8) != 0) {
                    v3->f0x848_64 = v_sub32x4((uint128_t)v3->f0x848_64, v1);
                }
                v3->f0x850_32 = v3->f0x850_32 + 1;
                v54 = (struct s_144a70890_43 *)sub_14515da00(*(uint8_t *)v43, *(uint32_u *)v26);
                if (v54 == NULL || v54->f0x30_8 != 2) goto continue_b41;
                if ((uint8_t)sub_144ee7290(v54->f0x9c_32) != 0) goto continue_b41;
                v55 = v3->f0x824_32;
                if (__builtin_expect(!!(v55 == v3->f0x820_32), 0)) {
                    v56 = (v55 < 2 ? 1 : v55 >> 1) + v55;
                    v57 = sub_144d9c140(16, (uint64_t)v56 << 6);
                    v58 = v3->f0x824_32;
                    v59 = v3->f0x828_64;
                    if (v58 != 0) {
                        v60 = v59 + 48;
                        v61 = (uint64_t)v58 << 6;
                        local_e8 = 0;
                        do {
                            v62 = (void *)(v57 + local_e8);
                            if (v62 == NULL) goto continue_b70;
                            v63 = v60 + local_e8;
                            v64 = *(v256_u *)(v63 - 48);
                            *(v256_u *)(v62 + 12) = *(v256_u *)(v63 - 36);
                            *(v256_u *)v62 = v64;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)local_d8 == 0) {
                                *(uint32_u *)(v57 + local_e8 + 44) = 0;
                            }
                            v65 = local_e8;
                            v66 = v60 + v65;
                            v67 = (void *)(v57 + v65);
                            *(uint32_u *)(v67 + 44) = *(uint32_u *)(v66 - 4);
                            *(uint128_t *)(v67 + 48) = *(uint128_t *)v66;
                        continue_b70:
                            v68 = local_e8 + 64;
                            local_e8 = v68;
                        } while (v61 != v68);
                        v59 = v3->f0x828_64;
                    }
                    if (v59 != 0) {
                        sub_144d9c130(v59);
                    }
                    v3->f0x828_64 = v57;
                    v3->f0x820_32 = v56;
                    v69 = v3->f0x824_32;
                } else {
                    v69 = v55;
                    v57 = v3->f0x828_64;
                }
                v3->f0x824_32 = v69 + 1;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v70 = (void *)(v57 + ((uint64_t)(uint32_t)v69 << 6));
                if (*(uint64_u *)local_d8 == 0) {
                    *(uint32_u *)(v70 + 44) = 0;
                }
                v71 = v70 + 48;
                *(uint64_u *)v71 = 0x3fffffffff4000;
                *(uint64_u *)(v71 + 8) = 0x7f7fffff0001ffff;
                v72 = (void *)v3->f0x828_64;
                v73 = (uint64_t)(v3->f0x824_32 - 2) << 6;
                *(uint128_t *)(v70 + 16) = *(uint128_t *)((void *)v54 + 80);
                local_98 = *(uint128_t *)((void *)v54 + 112);
                sub_144dc3790(&local_98, local_c8);
                *(uint128_t *)v70 = *(uint128_t *)local_c8;
                v74 = v72 + v73;
                *(uint32_u *)(v70 + 32) = *(uint32_u *)(v74 + 32);
                *(uint32_u *)(v70 + 44) = *(uint32_u *)(v74 + 44);
                v75 = *(ptr_u *)&g_14abbe8c8;
                v76 = (uint32_t)(((uint64_t)v54 - v75->f0x0_64) / v75->f0x8_32) & 0x1ffff;
                *(uint32_u *)(v70 + 56) = (*(uint32_u *)(v75->f0x28_64 + ((uint64_t)v76 << 2)) & 0xfffe0000) | v76;
                *(uint32_u *)(v70 + 40) = v54->f0xf8_16;
                *(uint32_u *)(v70 + 36) = 0x3f800000;
                v77 = (struct s_144a70890_46 *)sub_144f855e0(v54->f0x9c_32);
                v78 = v77->f0x20_32;
                *(uint16_u *)v71 = v78;
                *(uint32_u *)v71 = (v77->f0x24_32 << 16) | v78;
                *(uint32_u *)(v70 + 52) = *(uint32_u *)(v54->f0x20_64 + 92);
            continue_b41:
                v19 = v19 + 4;
            } while ((uint64_t)v19 != v18);
        }
        v79 = v3->f0x20c_32;
        if (v79 == 0) goto continue_b123;
        v80 = (uint64_t)v3 + ((uint64_t)v79 << 2) + 528;
        local_e8 = v80;
        v81 = (void *)v3 + 528;
        do {
            v82 = *(ptr_u *)&g_14a04ec10;
            v83 = *(uint32_u *)v81;
            v84 = (void *)v82->f0x0_64;
            v85 = v83 & 0x1ffff;
            if (((v84 == NULL) | ((~*(uint32_u *)(v82->f0x28_64 + ((uint64_t)v85 << 2)) & v82->f0x30_32) != 0)) != 0) goto continue_b107;
            v86 = v84 + v85 * v82->f0x8_32;
            if (*(uint8_t *)*(uint64_u *)(v86 + 3128) != 0) goto continue_b107;
            v87 = v3->f0x824_32;
            if (__builtin_expect(!!(v87 == v3->f0x820_32), 0)) {
                v88 = (v87 < 2 ? 1 : v87 >> 1) + v87;
                v89 = sub_144d9c140(16, (uint64_t)v88 << 6);
                v91 = v3->f0x828_64;
                v90 = v3->f0x824_32;
                local_d0 = v90;
                if (__builtin_expect(!!(v90 != 0), 1)) {
                    local_d0 = local_d0 << 6;
                    v92 = v91 + 48;
                    local_e0 = 0;
                    do {
                        v93 = (void *)(v89 + local_e0);
                        if (v93 == NULL) goto continue_b120;
                        v94 = v92 + local_e0;
                        v95 = *(v256_u *)(v94 - 48);
                        *(v256_u *)(v93 + 12) = *(v256_u *)(v94 - 36);
                        *(v256_u *)v93 = v95;
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)local_d8 == 0) {
                            *(uint32_u *)(v89 + local_e0 + 44) = 0;
                        }
                        v96 = local_e0;
                        v97 = v92 + v96;
                        v98 = (void *)(v89 + v96);
                        *(uint32_u *)(v98 + 44) = *(uint32_u *)(v97 - 4);
                        *(uint128_t *)(v98 + 48) = *(uint128_t *)v97;
                    continue_b120:
                        v99 = local_e0 + 64;
                        local_e0 = v99;
                    } while (local_d0 != v99);
                    v91 = v3->f0x828_64;
                }
                if (__builtin_expect(!!(v91 != 0), 1)) {
                    sub_144d9c130(v91);
                }
                v3->f0x828_64 = v89;
                v3->f0x820_32 = v88;
                v100 = v3->f0x824_32;
                v80 = local_e8;
            } else {
                v100 = v87;
                v89 = v3->f0x828_64;
            }
            v3->f0x824_32 = v100 + 1;
            v101 = ((uint64_t)(uint32_t)v100 << 6) + v89;
            if (__builtin_expect(!!(v89 != 0), 0)) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v80 = local_e8;
                }
                if (*(uint64_u *)local_d8 == 0) {
                    *(uint32_u *)(v101 + 44) = 0;
                }
                *(uint64_u *)(v101 + 48) = 0x3fffffffff4000;
                *(uint64_u *)((void *)(v101 + 48) + 8) = 0x7f7fffff0001ffff;
            }
            if (*(uint32_u *)(v86 + 3224) == 0) {
                v102 = (struct s_144a70890_53 *)sub_1452b6800(*(uint32_u *)(v86 + 3160));
                if (v102 != NULL) {
                    v103 = (struct s_144a70890_54 *)sub_144f855e0(v102->f0x9c_32);
                    *(uint128_t *)(v101 + 16) = *(uint128_t *)((void *)v102 + 80);
                    local_a8 = *(uint128_t *)((void *)v102 + 112);
                    sub_144dc3790(&local_a8, local_c8);
                    *(uint128_t *)v101 = *(uint128_t *)local_c8;
                    v104 = *(float_u *)(v86 + 3204);
                    v105 = v104 * v104;
                    v106 = (void *)(v101 + 32);
                    *(float_u *)v106 = v105;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                        sub_1455db994();
                        v105 = *(float_u *)v106;
                    }
                    v107 = *(uint32_u *)(v86 + 3172);
                    v108 = (void *)(v101 + 44);
                    *(uint32_u *)v108 = v107;
                    v109 = *(ptr_u *)&g_14abbe8c8;
                    v110 = (uint32_t)(((uint64_t)v102 - v109->f0x0_64) / v109->f0x8_32) & 0x1ffff;
                    *(uint32_u *)(v101 + 56) = (*(uint32_u *)(v109->f0x28_64 + ((uint64_t)v110 << 2)) & 0xfffe0000) | v110;
                    *(uint32_u *)(v101 + 40) = v102->f0xf8_16;
                    v111 = v103->f0x20_32;
                    v112 = (void *)(v101 + 48);
                    *(uint16_u *)v112 = v111;
                    *(uint32_u *)v112 = (v103->f0x24_32 << 16) | v111;
                    *(uint32_u *)(v101 + 52) = *(uint32_u *)(v102->f0x20_64 + 92);
                    if (!(0.25f > v105)) {
                        v113 = v107;
                    } else {
                        v3->f0x840_32 = v3->f0x840_32 + 1;
                        *(uint128_t *)v6 = v_fadd32x4(*(uint128_t *)v6, *(uint128_u *)v101);
                        v113 = *(uint32_u *)v108;
                    }
                    v80 = local_e8;
                    if ((v113 & 3) == 0) {
                        if ((v103->f0x10_8 & 8) != 0) {
                            v3->f0x848_64 = v_sub32x4((uint128_t)v3->f0x848_64, v1);
                        }
                    } else {
                        v3->f0x844_32 = v3->f0x844_32 + 1;
                        if ((v103->f0x10_8 & 8) != 0) {
                            v3->f0x848_32 = v3->f0x848_32 + 1;
                        }
                    }
                    v3->f0x850_64 = v_sub32x4((uint128_t)v3->f0x850_64, v1);
                    if (v102->f0xe0_64 == 0) {
                        *(uint32_u *)(v101 + 36) = 0x3f800000;
                        goto continue_b107;
                    }
                    v3->f0x858_32 = v3->f0x858_32 + 1;
                    *(uint32_u *)(v101 + 36) = 0x3f800000;
                    goto continue_b107;
                }
                v80 = local_e8;
            }
            *(uint128_t *)(v101 + 16) = *(uint128_t *)*(uint64_u *)(v86 + 3120);
            *(uint128_t *)v101 = *(uint128_t *)*(uint64_u *)(v86 + 3112);
            v114 = *(float_u *)(v86 + 3204);
            *(float_u *)(v101 + 32) = v114 * v114;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v80 = local_e8;
            }
            v115 = *(uint32_u *)(v86 + 3172);
            *(uint32_u *)(v101 + 44) = v115;
            *(uint32_u *)(v101 + 40) = v83;
            v116 = v86 + 2748;
            if ((~*(uint32_u *)v116 & 0x3fffff) != 0) {
                v117 = *(uint32_u *)(v86 + 2732);
                v118 = (void *)(v101 + 48);
                *(uint16_u *)v118 = v117;
                *(uint32_u *)v118 = (*(uint32_u *)(v86 + 2736) << 16) | v117;
                *(uint32_u *)(v101 + 52) = *(uint32_u *)v116;
            }
            if (((uint8_t)v115 & 3) == 0) {
                if ((*(uint8_t *)(v86 + 2752) & 1) == 0) {
                    *(uint32_u *)(v101 + 36) = 0x3f800000;
                } else {
                    v3->f0x848_64 = v_sub32x4((uint128_t)v3->f0x848_64, v1);
                    *(uint32_u *)(v101 + 36) = 0x3f800000;
                }
            } else {
                v3->f0x844_32 = v3->f0x844_32 + 1;
                if ((*(uint8_t *)(v86 + 2752) & 1) == 0) {
                    *(uint32_u *)(v101 + 36) = 0x3f800000;
                } else {
                    v3->f0x848_32 = v3->f0x848_32 + 1;
                    *(uint32_u *)(v101 + 36) = 0x3f800000;
                }
            }
        continue_b107:
            v81 = v81 + 4;
        } while ((uint64_t)v81 != v80);
    continue_b123:
        v119 = *(uint32_u *)&local_c8[28] + 1;
        a1 = v119;
    } while (v119 != *(uint32_u *)&local_c8[24]);
    return;
}

void sub_144a715d0(void)
{
    uint32_t v1, v2, v18, v19, v20, v21, v22, v23, v25, v27, v28, v29, v32, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v52, v55, v56, v57, v59, v63, v64, v67, v68,
        v69, v70, v71, v73, v75, v77, v80, v83, v84, v87, v88, v90, v91, v92, v93, v94, v95, v96, v97,
        v99, v100, v101, v103, v104, v105, v106, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v126, v128, v130;
    bool v3, v15, v58, v74, v127, v132, v136;
    uint64_t v4, v5, v7, v8, v9, v11, v50, v51, v53, v72, v79, v89, v121, v125;
    struct s_144a715d0_32 *v6;
    float v10, v12, v13, v14, v16, v17;
    uint8_t v24, v60, v76, v78;
    void *v26, *v30, *v33, *v54, *v61, *v65, *v81, *v82, *v85, *v98, *v102;
    uint128_t v31, v62, v66, v86, v107, v122, v123, v124;
    int64_t v129, v131, v133, v134, v135;
    uint32_t local_e4;
    uint64_t local_e0;
    uint8_t local_d8[32];

    if ((uint8_t)sub_144fe7070() == 0) {
        return;
    }
    *(uint128_t *)&g_14a15e240 = 0;
    *(uint32_u *)&g_14a210dac = 0;
    *(uint32_u *)&g_14a210db8 = 0;
    *(uint32_u *)&g_14a210dbc = 0;
    *(uint32_u *)&g_14a210dc0 = 0;
    *(uint32_u *)&g_14a210da8 = 0;
    *(uint32_u *)&g_14a210db0 = 0;
    *(uint32_u *)&g_14a210db4 = 0;
    sub_1430f9230(&g_14a210dd0);
    v1 = *(uint32_u *)&g_14a210dd0;
    for (;;) {
    continue_b2:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a210dd0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = 0;
            do {
                *(uint64_u *)&local_d8[24] = v4;
                v5 = v4 * 2320;
                v6 = (struct s_144a715d0_32 *)(v5 + 0x14a052350);
                if (*(uint32_u *)(g_14a052b74 + v5) == 0) goto continue_b90;
                local_e0 = (uint64_t)v6;
                v7 = 0;
                do {
                    v8 = v6->f0x828_64 + (v7 << 6);
                    if (__builtin_expect(!!(*(uint32_u *)(v8 + 56) != 0x1ffff), 1)) {
                        sub_144e523e0(local_d8, *(uint32_u *)(v8 + 40));
                        v9 = *(uint64_u *)local_d8;
                        v10 = *(float_u *)&g_14a21b690;
                        v11 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
                        v12 = (float)(int32_t)((uint32_t)v11 & 0x7fffff);
                        v13 = as_f32(as_u32(v10) ^ 0x80000000);
                        v14 = v12 * 3.5762787e-7f;
                        v15 = ((uint8_t)(3.0f >= v14 + f32_max_x86(v13, v10) ? (uint32_t)(v11 >> 32) + (uint32_t)v11 : (uint32_t)(v13 > v10)) & 1) != 0;
                        if (v15) {
                            v16 = v14;
                        } else {
                            v16 = f32_fma(-3.5762787e-7f, v12, -0.0f);
                        }
                        *(float_u *)&g_14a21b690 = v16 + v10;
                        v17 = 1.0f + v14;
                        if (!v15) {
                            v17 = 1.0f / v17;
                        }
                        *(float_u *)(v8 + 36) = v17;
                    }
                    v18 = *(uint32_u *)(v8 + 48);
                    if (v18 == -49152) goto continue_b76;
                    v19 = *(uint32_u *)(v8 + 52);
                    v20 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
                    v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
                    v22 = (v21 >> 16) ^ v21;
                    v24 = (uint8_t)v22 & 0x7f;
                    v23 = v22 >> 7;
                    for (;;) {
                        v25 = *(uint32_u *)&g_14a210df0;
                        if (__builtin_expect(!!(v25 != 0), 1)) {
                            v26 = *(ptr_u *)&g_14a210e00;
                            v27 = v25 - 1;
                            v28 = v23;
                            for (;;) {
                                v29 = v28 & v27;
                                v30 = v26 + (uint64_t)v29 * 5392;
                                v31 = *(uint128_t *)v30;
                                v32 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v31));
                                if (v32 != 0) {
                                    v33 = v30 + 16;
                                    v34 = (uint16_t)v32;
                                    do {
                                        v35 = ctz32(v34);
                                        v36 = *(uint32_u *)(v33 + (uint64_t)v35 * 336);
                                        if (v36 == -49152 || v36 != v18) goto continue_144a7191b;
                                        v37 = v25 << 4;
                                        v38 = v35 | (v29 << 4);
                                        if (v38 == v37) {
                                            v39 = v37;
                                            goto break_b46;
                                        }
                                        v40 = v38;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v40 >> 4) * 5392 + (v40 & 0xf)))) {
                                                v39 = v40;
                                                goto break_b46;
                                            }
                                            v41 = v40 + 1;
                                            v40 = v41;
                                        } while (v37 != v40);
                                        v39 = v37;
                                        goto break_b46;
                                    continue_144a7191b:
                                        v42 = (v34 - 1) & v34;
                                        v34 = v42;
                                    } while (v34 != 0);
                                }
                                v43 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                                if (v43 != 0) break;
                                v28 = v29 + 1;
                            }
                            v44 = *(uint32_u *)&g_14a210df4;
                            if (v44 == v25 * 1392 / 100) {
                                v45 = v44;
                                goto continue_b39;
                            }
                            v46 = ctz32(v43);
                            *(uint8_t *)(v30 + v46) = v24;
                            *(uint32_u *)&g_14a210df4 = *(uint32_u *)&g_14a210df4 + 1;
                            v48 = *(uint32_u *)&g_14a210df0 << 4;
                            v47 = (v29 << 4) | v46;
                            v26 = *(ptr_u *)&g_14a210e00;
                            if (__builtin_expect(!!(v47 == v48), 0)) {
                                v39 = v47;
                            } else {
                                v39 = v47;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v39 >> 4) * 5392 + (v39 & 0xf)))) break;
                                    v49 = v39 + 1;
                                    if (v48 == v49) {
                                        v39 = v48;
                                        break;
                                    }
                                    v39 = v49;
                                }
                            }
                            v50 = (uint64_t)(v39 & 0xf) * 336 + ((uint64_t)(v39 >> 4) * 5392 + (uint64_t)v26);
                            v51 = v50 + 64;
                            *(uint32_u *)(v50 + 16) = v18;
                            *(uint64_u *)(v50 + 48) = v51;
                            *(uint64_u *)(v50 + 32) = 2;
                            *(uint64_u *)v51 = 0x8080808080808080;
                            *(uint64_u *)((void *)v51 + 8) = 0x8080808080808080;
                            *(uint64_u *)(v50 + 208) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v50 + 208) + 8) = 0x8080808080808080;
                            break;
                        }
                        v45 = 0;
                    continue_b39:
                        sub_141ff9910(&g_14a210df0, v45 << 1);
                    }
                break_b46:
                    local_e4 = v19;
                    v52 = v19 & 0x3fffff;
                    v53 = (uint64_t)(v39 & 0xf) * 336 + ((uint64_t)(v39 >> 4) * 5392 + (uint64_t)v26);
                    v54 = (void *)(v53 + 32);
                    v55 = *(uint32_u *)v54;
                    if (__builtin_expect(!!(v55 == 0), 1)) {
                        v56 = v19;
                    } else {
                        v57 = v55 - 1;
                        v58 = v52 == 0x3fffff;
                        v59 = v58 ? 0xffffffff : v52;
                        v60 = v52 != 0x3fffff;
                        v61 = *(ptr_u *)(v53 + 48);
                        v62 = (uint8_t)v59 & 0x7f;
                        v63 = v59 >> 7;
                        for (;;) {
                            v64 = v63 & v57;
                            v65 = v61 + (uint64_t)v64 * 144;
                            v66 = *(uint128_t *)v65;
                            v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v67 != 0) {
                                v68 = (uint16_t)v67;
                                do {
                                    v69 = ctz32(v68);
                                    v70 = *(uint32_u *)(v65 + ((uint64_t)v69 << 3) + 16) & 0x3fffff;
                                    if ((uint8_t)(v70 != 0x3fffff ? (uint32_t)((v52 == v70) & v60) : (uint32_t)v58) == 0) goto continue_144a71a67;
                                    v6 = (struct s_144a715d0_32 *)local_e0;
                                    v71 = (v64 << 4) | v69;
                                    if (v71 == -1) {
                                        v56 = local_e4;
                                        goto break_b56;
                                    }
                                    v72 = (uint64_t)v61 + (uint64_t)(v71 >> 4) * 144 + ((uint64_t)(v69 & 0xf) << 3) + 20;
                                    *(uint32_u *)v72 = *(uint32_u *)v72 + 1;
                                    goto continue_b76;
                                continue_144a71a67:
                                    v73 = (v68 - 1) & v68;
                                    v68 = v73;
                                } while (v68 != 0);
                            }
                            if (movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0)) != 0) {
                                v6 = (struct s_144a715d0_32 *)local_e0;
                                v56 = local_e4;
                                break;
                            }
                            v63 = v64 + 1;
                        }
                    }
                break_b56:
                    v74 = v52 == 0x3fffff;
                    v75 = v74 ? 0xffffffff : v52;
                    v76 = v52 != 0x3fffff;
                    v77 = v75 >> 7;
                    v78 = (uint8_t)v75 & 0x7f;
                    v79 = v55;
                    for (;;) {
                        if ((uint32_t)v79 == 0) {
                            v80 = 0;
                        } else {
                            v81 = (void *)(v53 + 48);
                            v82 = *(ptr_u *)v81;
                            v83 = v79 - 1;
                            v84 = v83 & v77;
                            for (;;) {
                                v85 = v82 + (uint64_t)v84 * 144;
                                v86 = *(uint128_t *)v85;
                                v87 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v78, (uint128_t)v78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v86));
                                if (v87 != 0) {
                                    v88 = (uint16_t)v87;
                                    for (;;) {
                                        *(uint32_u *)&local_d8[12] = v74;
                                        v89 = ctz32(v88);
                                        *(uint64_u *)&local_d8[16] = v89;
                                        v90 = *(uint32_u *)(v85 + (v89 << 3) + 16) & 0x3fffff;
                                        if (__builtin_expect(!!((uint8_t)(v90 != 0x3fffff ? (uint32_t)((v52 == v90) & v76) : *(uint32_u *)&local_d8[12]) == 1), 0)) {
                                            v91 = (uint32_t)v79 << 4;
                                            v92 = (uint32_t)*(uint64_u *)&local_d8[16] | (v84 << 4);
                                            if (v92 == v91) {
                                                v93 = v91;
                                                v6 = (struct s_144a715d0_32 *)local_e0;
                                            } else {
                                                v94 = v92;
                                                do {
                                                    if (sub_overflow_s8(0, *(uint8_t *)(v82 + (uint64_t)(v94 >> 4) * 144 + (v94 & 0xf)))) goto continue_144a71d29;
                                                    v93 = v94;
                                                    v6 = (struct s_144a715d0_32 *)local_e0;
                                                    goto L_b97;
                                                continue_144a71d29:
                                                    v95 = v94 + 1;
                                                    v94 = v95;
                                                } while (v91 != v94);
                                                v93 = v91;
                                                v6 = (struct s_144a715d0_32 *)local_e0;
                                            }
                                        L_b97:
                                            *(uint32_u *)(v82 + (uint64_t)(v93 >> 4) * 144 + ((uint64_t)(v93 & 0xf) << 3) + 20) = 1;
                                            goto continue_b76;
                                        }
                                        v96 = (v88 - 1) & v88;
                                        if (v96 == 0) {
                                            v6 = (struct s_144a715d0_32 *)local_e0;
                                            v56 = local_e4;
                                            break;
                                        }
                                        v88 = v96;
                                    }
                                }
                                v97 = movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0));
                                if (v97 != 0) break;
                                v84 = (v84 + 1) & v83;
                            }
                            v98 = (void *)(v53 + 36);
                            v99 = *(uint32_u *)v98;
                            if (v99 != (uint32_t)v79 * 1392 / 100) break;
                            v80 = v99;
                        }
                        sub_1430f98c0(v54, v80 << 1);
                        v79 = *(uint32_u *)v54;
                    }
                    v100 = ctz32(v97);
                    *(uint8_t *)(v85 + v100) = v78;
                    *(uint32_u *)v98 = *(uint32_u *)v98 + 1;
                    v101 = (v84 << 4) | v100;
                    v102 = *(ptr_u *)v81;
                    v103 = *(uint32_u *)v54 << 4;
                    if (__builtin_expect(!!(v101 == v103), 1)) {
                        v104 = v101;
                    } else {
                        v104 = v101;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v102 + (uint64_t)(v104 >> 4) * 144 + (v104 & 0xf)))) break;
                            v105 = v104 + 1;
                            if (v103 == v105) {
                                v104 = v103;
                                break;
                            }
                            v104 = v105;
                        }
                    }
                    *(uint32_u *)(v102 + (uint64_t)(v104 >> 4) * 144 + ((uint64_t)(v104 & 0xf) << 3) + 16) = v56;
                    *(uint32_u *)(v102 + (uint64_t)(v104 >> 4) * 144 + ((uint64_t)(v104 & 0xf) << 3) + 20) = 1;
                continue_b76:
                    v7 = v7 + 1;
                } while (v7 < v6->f0x824_32);
            continue_b90:
                v106 = v6->f0x840_32;
                v107 = v_fadd32x4(*(uint128_t *)&g_14a15e240, *(uint128_u *)((void *)v6 + 2096));
                *(uint128_t *)&g_14a15e240 = v107;
                v108 = atomic_add32((uint64_t)&g_14a210dac, v106);
                v109 = v6->f0x850_32;
                v110 = atomic_add32((uint64_t)&g_14a210da8, v109);
                v111 = v6->f0x854_32;
                v112 = atomic_add32((uint64_t)&g_14a210db0, v111);
                v113 = v6->f0x858_32;
                v114 = atomic_add32((uint64_t)&g_14a210db4, v113);
                v115 = v6->f0x844_32;
                v116 = atomic_add32((uint64_t)&g_14a210db8, v115);
                v117 = v6->f0x848_32;
                v118 = atomic_add32((uint64_t)&g_14a210dbc, v117);
                v119 = v6->f0x84c_32;
                v120 = atomic_add32((uint64_t)&g_14a210dc0, v119);
                v121 = *(uint64_u *)&local_d8[24];
                v4 = v121 + 1;
            } while (v121 != 440);
            if (*(int32_u *)&g_14a210dac >= 1) {
                v122 = (uint128_t)as_u32((float)*(int32_u *)&g_14a210dac);
                v123 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
                v124 = rcpps(v123);
                *(uint128_t *)&g_14a15e240 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v124, v123, u128(0xbf800000bf800000, 0xbf800000bf800000))), v124, v124), v107);
            }
            sub_140465670(&g_14a210dd0);
            return;
        }
        v125 = v1;
        v126 = atomic_cas32((uint64_t)&g_14a210dd0, v1, v1 + 0x10000);
        v127 = v1 == v126;
        if (v1 != v126) {
            v1 = v127 ? v125 : (uint64_t)v126;
            continue;
        }
        v128 = ((uint32_t)*(uint64_u *)&g_14a210de0 >> 7) & 0xffffff;
        v129 = *(uint64_u *)&g_14a210de0;
        v130 = v128;
        while (v130 != 0) {
            if (__builtin_expect(!!(v129 < 4294967296), 0)) {
                pause();
                v129 = *(uint64_u *)&g_14a210de0;
            } else {
                v131 = atomic_cas64((uint64_t)&g_14a210de0, (uint64_t)v129, (uint64_t)(v129 + -4294967296));
                v132 = v129 == v131;
                v133 = v132 ? v129 : v131;
                if (v129 == v133) {
                    v1 = v125;
                    goto continue_b2;
                }
                v129 = v133;
            }
            v130 = v130 - 1;
        }
        v134 = *(uint64_u *)&g_14a210de0;
        do {
            *(uint64_u *)local_d8 = v134;
            for (; v134 <= 4294967295; v134 = *(uint64_u *)local_d8) {
                if ((uint8_t)sub_140006180(&g_14a210de0, 1, local_d8) != 0) {
                    v1 = v125;
                    goto continue_b2;
                }
            }
            v135 = atomic_cas64((uint64_t)&g_14a210de0, (uint64_t)v134, (uint64_t)(v134 + -4294967296));
            v136 = v134 == v135;
            v134 = v136 ? v134 : v135;
        } while (*(uint64_u *)local_d8 != (uint64_t)v134);
        v1 = v125;
    }
}

void sub_144a71e70(void)
{
    uint32_t v1, v2, v3, v4, v5, v8, v10, v11, v12, v14, v23, v31, v33, v34, v40, v62, v67, v70, v73,
        v74, v80, v86, v88, v89, v93, v96, v98, v99, v101, v104, v129, v150, v168, v172, v174, v176, v177,
        v184, v216, v218, v220, v222, v224, v225, v226, v227, v228, v229, v232, v233, v234, v235, v236,
        v237, v238, v239, v240, v241, v242, v243, v244;
    uint64_t v6, v41, v42, v47, v49, v50, v63, v69, v76, v79, v81, v82, v84, v94, v95, v102, v105, v106,
        v109, v111, v113, v114, v115, v118, v119, v120, v121, v125, v131, v132, v134, v136, v137, v138,
        v141, v143, v145, v148, v151, v153, v154, v167, v171, v178, v179, v187, v188, v191, v193, v196,
        v197, v198, v215, v245;
    void *v7, *v27, *v28, *v30, *v35, *v36, *v37, *v39, *v43, *v44, *v45, *v48, *v65, *v66, *v71, *v75,
        *v77, *v83, *v85, *v90, *v91, *v92, *v100, *v107, *v108, *v110, *v112, *v116, *v122, *v130, *v133,
        *v135, *v140, *v144, *v146, *v149, *v152, *v170, *v189, *v194, *v195, *v212, *v214;
    struct s_144a71e70_32 *v9;
    struct s_144a71e70_33 *v13;
    struct s_144a71e70_34 *v15;
    struct s_144a71e70_35 *v16;
    struct s_144a71e70_36 *v17, *v68;
    struct s_144a71e70_37 *v18;
    uint128_t v19, v20, v21, v22, v24, v25, v52, v53, v54, v55, v56, v57, v58, v59, v155, v156, v158,
        v159, v160, v161, v162, v163, v164, v165, v166, v201, v203, v204, v205, v206, v207, v208, v209;
    int32_t v26, v169;
    int64_t v29, v173, v185, v186;
    struct s_144a71e70_38 *v32;
    struct s_144a71e70_39 *v38;
    v256_t v46, v128, v142, v147, v192;
    struct s_141b2bb00_0 *v51;
    struct s_144a71e70_40 *v60;
    struct s_144a71e70_44 *v61, *v64;
    struct s_144a71e70_45 *v72;
    struct s_144a71e70_58 *v78;
    struct s_144a71e70_59 *v87;
    struct s_144a71e70_60 *v97;
    struct s_144a71e70_61 *v103;
    struct s_144a71e70_62 *v117, *v123, *v124;
    struct s_144a71e70_63 *v126;
    struct s_144a71e70_64 *v127;
    struct s_144a71e70_65 *v139;
    struct s_144a71e70_46 *v157;
    struct s_144a71e70_47 *v175;
    struct s_144a71e70_48 *v180;
    struct s_1409ea7e0_0 *v181;
    struct s_144a71e70_49 *v182;
    struct s_144a71e70_50 *v183;
    struct s_144a71e70_51 *v190;
    struct s_141b2bb00_0 *v199;
    struct s_141b2bb00_1 *v200;
    struct s_144a71e70_52 *v202;
    struct s_144a71e70_53 *v210;
    struct s_144a71e70_54 *v211, *v213;
    struct s_144a71e70_56 *v217;
    struct s_144a71e70_57 *v219;
    struct s_144a71e70_66 *v221;
    struct s_144a71e70_67 *v223;
    struct s_144a71e70_42 *v230;
    struct s_144a71e70_43 *v231;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[8];
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint32_t local_184;
    uint64_t local_180;
    uint8_t local_178[80];
    uint8_t local_128[64];

    v1 = *(uint32_u *)&g_14abbef44;
    v2 = v1 < 30 ? 0 : v1 - 30;
    sub_140004b40(&g_14a15dfa8);
    v3 = *(uint32_u *)&g_14a15ccb0 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v4 & 0xf) + ((uint64_t)(v4 >> 4) * 144 + (uint64_t)g_14a04ec30) + 0x10e090))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v6 == (uint64_t)v3 * 9) {
        sub_144d9dab0(&g_14a15dfa8);
        return;
    }
    v7 = (void *)(v6 + 16);
    v8 = v3;
    do {
        v9 = (struct s_144a71e70_32 *)sub_1452b6870(*(uint32_u *)(g_14a15ccc0 + (uint64_t)v7));
        if (v9 == NULL) {
            if (__builtin_expect(!!(v4 != v8), 1)) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)((v4 & 0xf) + ((uint64_t)(v4 >> 4) * 144 + (uint64_t)g_14a04ec30) + 0x10e090))) break;
                    v10 = v4 + 1;
                    if (v8 == v10) {
                        v4 = v8;
                        break;
                    }
                    v4 = v10;
                }
            }
            sub_144a735a0(v4);
            v11 = *(uint32_u *)&g_14a15ccb0 << 4;
            if (v4 == v11) {
                v8 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)((v4 & 0xf) + ((uint64_t)(v4 >> 4) * 144 + (uint64_t)g_14a04ec30) + 0x10e090))) {
                        v8 = v11;
                        break;
                    }
                    v12 = v4 + 1;
                    if (v11 == v12) {
                        v8 = v11;
                        v4 = v8;
                        break;
                    }
                    v4 = v12;
                }
            }
        } else if (*(uint8_t *)v9->f0xc38_64 != 1) {
            if (__builtin_expect(!!(v9->f0xc98_32 == 0), 1)) {
                v13 = (struct s_144a71e70_33 *)sub_1452b6800(v9->f0xc58_32);
                if (v13 != NULL) {
                    v14 = v13->f0x9c_32;
                    local_1e8 = (uint64_t)v13;
                    if ((uint8_t)sub_145044990(v14) == 0) {
                        v15 = (struct s_144a71e70_34 *)sub_144e34680(v14);
                        if (v15 != NULL) {
                            if ((uint8_t)sub_1450385b0(v15->f0x10_64) != 0) {
                                v16 = (struct s_144a71e70_35 *)local_1e8;
                                local_184 = v2;
                                if ((v16->f0xa4_32 & 0xfffe) == 0x7ffe) {
                                    sub_1413acdc0(v16, 0xfffcffff);
                                    v16 = (struct s_144a71e70_35 *)local_1e8;
                                }
                                sub_14310a3c0((void *)v9 + 2888, v16, v9->f0xb40_64, 0);
                                v17 = (struct s_144a71e70_36 *)local_1e8;
                                v18 = (struct s_144a71e70_37 *)v9->f0xc20_64;
                                if (v18 != NULL) {
                                    v19 = *(uint128_t *)((void *)v17 + 112);
                                    v20 = *(uint128_t *)((void *)v17 + 64);
                                    v21 = *(uint128_t *)((void *)v17 + 80);
                                    v22 = *(uint128_t *)((void *)v17 + 96);
                                    local_1d0 = (uint64_t)v18;
                                    v23 = v18->f0x4_32;
                                    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v19);
                                    if (__builtin_expect(!!(v23 != 0), 1)) {
                                        v26 = v23 - 1;
                                        if (v26 >= 0) {
                                            v27 = (void *)local_1d0;
                                            local_1f0 = (uint64_t)v27 + 16;
                                            v28 = v27 + (uint64_t)(uint32_t)v26 * 224 + 232;
                                            v29 = (uint64_t)(uint32_t)v26 + 1;
                                            for (;;) {
                                                v30 = v28 - 8;
                                                v31 = *(uint32_u *)v30;
                                                if (v31 == 0x1ffff) goto continue_b62;
                                                v32 = *(ptr_u *)&g_14abbe8c8;
                                                v33 = v31 & 0x1ffff;
                                                v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
                                                if ((~v34 & v32->f0x30_32) != 0) goto continue_b62;
                                                if ((v34 & 0x7fe0000) != (v31 & 0xfffe0000)) goto continue_b62;
                                                v35 = (void *)v32->f0x0_64;
                                                if (v35 == NULL) goto continue_b62;
                                                v36 = v35 + v33 * v32->f0x8_32;
                                                if ((uint8_t)sub_1401c0080(v17->f0x9c_32, v36) == 0) {
                                                    v37 = v28 - 4;
                                                    if (__builtin_expect(!!((uint32_t)sub_141b2bcc0(local_1e8, v36, 1, *(uint32_u *)v37, 0) != 0), 0)) {
                                                        local_1d8 = (uint64_t)v28 - 216;
                                                        sub_1409ea7e0(v36, 0);
                                                        sub_141722ae0(local_1d8);
                                                        v38 = (struct s_144a71e70_39 *)local_1d0;
                                                        v39 = v28 - 24;
                                                        *(uint128_t *)v39 = 0;
                                                        *(uint64_u *)v30 = 0x1ffff;
                                                        *(uint32_u *)v28 = 0xffffffff;
                                                        v40 = v38->f0x4_32;
                                                        v41 = v40 - 1;
                                                        *(uint64_u *)local_1b0 = v40;
                                                        if ((uint32_t)v29 != v40) {
                                                            v42 = v41 * 224;
                                                            local_1b8 = (uint64_t)v39;
                                                            sub_145288b90(local_1d8, local_1f0 + v42);
                                                            v43 = (void *)local_1f0;
                                                            v38 = (struct s_144a71e70_39 *)local_1d0;
                                                            v44 = v43 + v42;
                                                            *(uint64_u *)(v28 - 34) = *(uint64_u *)(v44 + 182);
                                                            v45 = (void *)local_1b8;
                                                            v46 = *(v256_u *)(v44 + 120);
                                                            *(v256_u *)(v28 - 64) = *(v256_u *)(v44 + 152);
                                                            *(v256_u *)(v28 - 96) = v46;
                                                            *(uint128_t *)v45 = *(uint128_t *)(v44 + 192);
                                                            *(uint32_u *)v30 = *(uint32_u *)(v44 + 208);
                                                            *(uint64_u *)v37 = *(uint64_u *)(v44 + 212);
                                                            v41 = v38->f0x4_32 - 1;
                                                        } else {
                                                            v43 = (void *)local_1f0;
                                                        }
                                                        v47 = v41 * 224;
                                                        v38->f0x4_32 = v41;
                                                        v48 = v43 + v47;
                                                        *(uint32_u *)(v48 + 108) = 0;
                                                        v49 = *(uint64_u *)(v48 + 112);
                                                        if (v49 != 0) {
                                                            sub_144d9c130(v49);
                                                            v43 = (void *)local_1f0;
                                                        }
                                                        v50 = v47 + (uint64_t)v43;
                                                        *(uint32_u *)(v50 + 104) = 0;
                                                        *(uint64_u *)(v50 + 112) = 0;
                                                        sub_145224170(*(uint64_u *)(v50 + 88));
                                                        if ((uint32_t)v29 == *(uint32_u *)local_1b0) {
                                                            v17 = (struct s_144a71e70_36 *)local_1e8;
                                                            goto continue_b62;
                                                        }
                                                        sub_14310a620(v28 - 32);
                                                        v17 = (struct s_144a71e70_36 *)local_1e8;
                                                        goto continue_b62;
                                                    }
                                                }
                                                v51 = (struct s_141b2bb00_0 *)local_1e8;
                                                *(uint64_u *)local_178 = 0x3f800000;
                                                *(uint64_u *)&local_178[8] = 0;
                                                *(uint64_u *)&local_178[24] = 0;
                                                *(uint64_u *)&local_178[16] = 0x3f80000000000000;
                                                *(uint64_u *)&local_178[32] = 0;
                                                *(uint64_u *)&local_178[40] = 0x3f800000;
                                                *(uint128_t *)&local_178[48] = 0;
                                                sub_141b2ba60(v51, v36, *(uint32_u *)(v28 - 4), local_178);
                                                v52 = *(uint128_t *)&local_178[48];
                                                v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                v54 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v52), v25);
                                                v55 = v_shuffle32x4(v_fmul32x4(v20, v54), 0, 0, 1, 2, 7);
                                                v56 = v_shuffle32x4(v_fmul32x4(v21, v54), 0, 0, 1, 2, 7);
                                                v57 = v_shuffle32x4(v_fmul32x4(v22, v54), 0, 0, 1, 2, 7);
                                                v58 = v_fadd32x4(v_shuffle32x4(v57, v56, 0, 2, 4, 6), v_shuffle32x4(v57, v56, 1, 3, 5, 7));
                                                v59 = v_fadd32x4(v_shuffle32x4(v55, v56, 0, 2, 4, 6), v_shuffle32x4(v55, v56, 1, 3, 5, 7));
                                                *(uint128_t *)(v28 - 24) = v_fadd32x4(v_shuffle32x4(v59, v58, 0, 2, 4, 6), v_shuffle32x4(v59, v58, 1, 3, 5, 7));
                                                v60 = (struct s_144a71e70_40 *)sub_144dc3fe0(*(uint32_u *)(v36 + 156));
                                                if (v60 != NULL) {
                                                    v60->f0x1c0_8 = 0;
                                                }
                                                if ((*(uint32_u *)(v36 + 164) & 0xfffe) != 0x7ffe) {
                                                    sub_14310a3c0(v28 - 32, v36, *(uint64_u *)(v28 - 40), 2);
                                                } else {
                                                    sub_1413acdc0(v36, 0xfffcffff);
                                                    sub_14310a3c0(v28 - 32, v36, *(uint64_u *)(v28 - 40), 2);
                                                }
                                                v17 = (struct s_144a71e70_36 *)local_1e8;
                                            continue_b62:
                                                if (v29 > 1) {
                                                    v28 = v28 - 224;
                                                    v29 = v29 - 1;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    v61 = (struct s_144a71e70_44 *)local_1d0;
                                    v62 = v61->f0x554_32;
                                    if (v62 != 0) {
                                        local_190 = (uint64_t)v61 + 1376;
                                        v63 = 0;
                                        v64 = v61;
                                        v66 = (void *)v61 + 1792;
                                        v65 = (void *)v61 + 1696;
                                        v67 = v62;
                                        v68 = v17;
                                        do {
                                            v69 = v63 * 1600;
                                            local_1f0 = (uint64_t)v61;
                                            v70 = *(uint32_u *)((void *)v64 + v69 + 2960);
                                            if (v70 == 0x1ffff) {
                                                v71 = (void *)local_1f0;
                                            } else {
                                                *(ptr_u *)local_1b0 = v65;
                                                v72 = *(ptr_u *)&g_14abbe8c8;
                                                local_1b8 = v63;
                                                local_1c0 = v69;
                                                local_1d8 = (uint64_t)v66;
                                                v73 = v70 & 0x1ffff;
                                                v74 = *(uint32_u *)(v72->f0x28_64 + ((uint64_t)v73 << 2));
                                                if ((~v74 & v72->f0x30_32) != 0) {
                                                    v63 = local_1b8;
                                                    v66 = (void *)local_1d8;
                                                    v65 = *(ptr_u *)local_1b0;
                                                    v71 = (void *)local_1f0;
                                                } else {
                                                    v66 = (void *)local_1d8;
                                                    if (__builtin_expect(!!((v74 & 0x7fe0000) == (v70 & 0xfffe0000)), 1)) {
                                                        v75 = (void *)v72->f0x0_64;
                                                        if (v75 == NULL) {
                                                            v63 = local_1b8;
                                                            v71 = (void *)local_1f0;
                                                            v65 = *(ptr_u *)local_1b0;
                                                            v64 = (struct s_144a71e70_44 *)local_1d0;
                                                            goto continue_b129;
                                                        }
                                                        v76 = v73 * v72->f0x8_32;
                                                        local_1a0 = local_190 + local_1c0;
                                                        v77 = v75 + v76;
                                                        if ((uint8_t)sub_144dc4070(v17->f0x9c_32, v77) == 0) {
                                                            if ((uint32_t)sub_14185fc50(v17, v77, 1, 0.0) != 0) {
                                                                v78 = (struct s_144a71e70_58 *)local_1d0;
                                                                v79 = local_1b8;
                                                                v80 = v78->f0x554_32;
                                                                if (!(v80 <= (uint32_t)v79)) {
                                                                    v82 = *(uint64_u *)local_1b0;
                                                                    v83 = (void *)local_1d8;
                                                                    do {
                                                                        v84 = v79 * 1600;
                                                                        v85 = (void *)local_190;
                                                                        local_1f0 = v82;
                                                                        local_1e0 = v79;
                                                                        local_1d8 = (uint64_t)v83;
                                                                        v86 = *(uint32_u *)(v85 + v84 + 1584);
                                                                        if (v86 != 0x1ffff) {
                                                                            v87 = *(ptr_u *)&g_14abbe8c8;
                                                                            v88 = v86 & 0x1ffff;
                                                                            v89 = *(uint32_u *)(v87->f0x28_64 + ((uint64_t)v88 << 2));
                                                                            if ((~v89 & v87->f0x30_32) == 0) {
                                                                                if ((v89 & 0x7fe0000) == (v86 & 0xfffe0000)) {
                                                                                    v90 = (void *)v87->f0x0_64;
                                                                                    if (v90 != NULL) {
                                                                                        sub_1409ea7e0(v90 + v88 * v87->f0x8_32, 0);
                                                                                        v83 = (void *)local_1d8;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        v91 = (void *)(v84 + local_190);
                                                                        v92 = v91 + 196;
                                                                        v93 = *(uint32_u *)v92;
                                                                        if (v93 != 0) {
                                                                            v94 = (uint64_t)v93 * 224;
                                                                            v95 = 0;
                                                                            do {
                                                                                v96 = *(uint32_u *)(v83 + v95);
                                                                                if (v96 == 0x1ffff) goto continue_b145;
                                                                                v97 = *(ptr_u *)&g_14abbe8c8;
                                                                                v98 = v96 & 0x1ffff;
                                                                                v99 = *(uint32_u *)(v97->f0x28_64 + ((uint64_t)v98 << 2));
                                                                                if ((~v99 & v97->f0x30_32) != 0) goto continue_b145;
                                                                                if ((v99 & 0x7fe0000) != (v96 & 0xfffe0000)) goto continue_b145;
                                                                                v100 = (void *)v97->f0x0_64;
                                                                                if (v100 != NULL) {
                                                                                    sub_1409ea7e0(v100 + v98 * v97->f0x8_32, 0);
                                                                                    v83 = (void *)local_1d8;
                                                                                    *(uint32_u *)(v83 + v95) = 0x1ffff;
                                                                                }
                                                                            continue_b145:
                                                                                v95 = v95 + 224;
                                                                            } while (v94 != v95);
                                                                        }
                                                                        sub_141722ae0(v91);
                                                                        v101 = *(uint32_u *)v92;
                                                                        if (v101 == 0) goto continue_144a72ede;
                                                                        v102 = (uint64_t)v91 + (uint64_t)v101 * 224 + 208;
                                                                        v103 = v91 + 208;
                                                                        do {
                                                                            sub_141722ae0(v103);
                                                                            *(uint128_t *)((void *)v103 + 192) = 0;
                                                                            v103->f0xd0_64 = 0x1ffff;
                                                                            v103->f0xd8_32 = 0xffffffff;
                                                                            v103 = (void *)v103 + 224;
                                                                        } while ((uint64_t)v103 != v102);
                                                                        v104 = *(uint32_u *)v92;
                                                                        if (v104 == 0) goto continue_144a72ede;
                                                                        v105 = (uint64_t)v104 * 224;
                                                                        v106 = 0;
                                                                        for (;;) {
                                                                            v107 = (void *)local_1f0;
                                                                            v108 = v107 + v106;
                                                                            *(uint32_u *)(v108 - 4) = 0;
                                                                            v109 = *(uint64_u *)v108;
                                                                            if (v109 != 0) {
                                                                                sub_144d9c130(v109);
                                                                                v107 = (void *)local_1f0;
                                                                            }
                                                                            v110 = v107 + v106;
                                                                            *(uint32_u *)(v110 - 8) = 0;
                                                                            *(uint64_u *)v110 = 0;
                                                                            sub_145224170(*(uint64_u *)(v110 - 24));
                                                                            v106 = v106 + 224;
                                                                            if (v105 == v106) break;
                                                                        }
                                                                    continue_144a72ede:
                                                                        v78 = (struct s_144a71e70_58 *)local_1d0;
                                                                        v111 = local_1e0;
                                                                        *(uint32_u *)v92 = 0;
                                                                        v112 = (void *)local_1d8;
                                                                        v113 = local_1f0;
                                                                        *(v256_u *)(v91 + 1552) = v256(0, 0, 0, 0);
                                                                        *(uint64_u *)(v91 + 1584) = 0xffffffff0001ffff;
                                                                        v81 = v78->f0x554_32;
                                                                        v79 = v111 + 1;
                                                                        v82 = v113 + 1600;
                                                                        v83 = v112 + 1600;
                                                                    } while (v79 < v81);
                                                                } else {
                                                                    v81 = v80;
                                                                }
                                                                v17 = (struct s_144a71e70_36 *)local_1e8;
                                                                v114 = local_1c0;
                                                                if (local_1b8 == v81) goto L_b192;
                                                                v115 = v81 * 1600;
                                                                v116 = (void *)local_190;
                                                                v117 = v116 + v115;
                                                                v118 = ((int64_t)(v115 - v114) >> 6) * -8116567392432202711;
                                                                v119 = (uint32_t)v81;
                                                                v120 = v119 * 1600;
                                                                local_1f0 = v119;
                                                                *(uint64_u *)local_1c8 = v118;
                                                                v121 = (uint32_t)v118;
                                                                v122 = v116 + v120;
                                                                local_1e0 = (uint64_t)v122;
                                                                v123 = v122 + v121 * 0xfffffffffffff9c0;
                                                                v124 = (uint64_t)v123 >= (uint64_t)v117 ? v123 : v117;
                                                                if (v124 == v122) {
                                                                    v125 = local_1f0;
                                                                } else {
                                                                    local_1a8 = (uint64_t)v123;
                                                                    v126 = (struct s_144a71e70_63 *)local_1a0;
                                                                    local_180 = v121;
                                                                    local_198 = v120;
                                                                    do {
                                                                        local_1f0 = (uint64_t)v124;
                                                                        sub_145288b90(v126, v124);
                                                                        v127 = (struct s_144a71e70_64 *)local_1f0;
                                                                        v128 = *(v256_u *)((void *)v127 + 152);
                                                                        *(v256_u *)((void *)v126 + 120) = *(v256_u *)((void *)v127 + 120);
                                                                        *(v256_u *)((void *)v126 + 152) = v128;
                                                                        v126->f0xb6_64 = v127->f0xb6_64;
                                                                        if ((void *)v127 == v126) goto continue_b177;
                                                                        local_1a0 = (uint64_t)v126;
                                                                        v129 = v126->f0xc4_32;
                                                                        v130 = *(ptr_u *)local_1b0;
                                                                        if (v129 != 0) {
                                                                            v131 = (uint64_t)v129 * 224;
                                                                            v132 = 0;
                                                                            do {
                                                                                v133 = v130 + v132;
                                                                                *(uint32_u *)(v133 - 4) = 0;
                                                                                v134 = *(uint64_u *)v133;
                                                                                if (v134 != 0) {
                                                                                    sub_144d9c130(v134);
                                                                                    v130 = *(ptr_u *)local_1b0;
                                                                                }
                                                                                v135 = v130 + v132;
                                                                                *(uint32_u *)(v135 - 8) = 0;
                                                                                *(uint64_u *)v135 = 0;
                                                                                sub_145224170(*(uint64_u *)(v135 - 24));
                                                                                v132 = v132 + 224;
                                                                            } while (v131 != v132);
                                                                        }
                                                                        v126 = (struct s_144a71e70_63 *)local_1a0;
                                                                        v127 = (struct s_144a71e70_64 *)local_1f0;
                                                                        v126->f0xc0_64 = 6;
                                                                        v136 = v127->f0xc0_64;
                                                                        if ((((uint32_t)v136 > 6) | ((uint32_t)(v136 >> 32) == 0)) == 0) {
                                                                            if ((uint32_t)(v136 >> 32) >= 7) {
                                                                                v126->f0xc0_32 = (uint32_t)(v136 >> 32);
                                                                            }
                                                                            v137 = (uint32_t)(v136 >> 32);
                                                                            local_1b8 = v137 * 224;
                                                                            local_1c0 = v137 * 0xffffffffffffff20;
                                                                            v138 = 1584;
                                                                            v139 = (void *)v126 + 208;
                                                                            for (;;) {
                                                                                v140 = (void *)v127 + v138;
                                                                                local_1d8 = (uint64_t)v139 + 224;
                                                                                sub_1404539e0(v139, v140 - 1376);
                                                                                v141 = local_1c0;
                                                                                v127 = (struct s_144a71e70_64 *)local_1f0;
                                                                                v139->f0xb6_64 = *(uint64_u *)(v140 - 1194);
                                                                                v142 = *(v256_u *)(v140 - 1256);
                                                                                *(v256_u *)((void *)v139 + 152) = *(v256_u *)(v140 - 1224);
                                                                                *(v256_u *)((void *)v139 + 120) = v142;
                                                                                *(uint128_t *)((void *)v139 + 192) = *(uint128_t *)(v140 - 1184);
                                                                                v139->f0xd0_32 = *(uint32_u *)(v140 - 1168);
                                                                                v139->f0xd4_64 = *(uint64_u *)(v140 - 1164);
                                                                                if (v141 + v138 != 1360) {
                                                                                    v138 = v138 + 224;
                                                                                    v139 = (struct s_144a71e70_65 *)local_1d8;
                                                                                } else {
                                                                                    break;
                                                                                }
                                                                            }
                                                                            v126 = (struct s_144a71e70_63 *)local_1a0;
                                                                            v143 = 0;
                                                                            do {
                                                                                v144 = (void *)v127 + v143;
                                                                                *(uint32_u *)(v144 + 316) = 0;
                                                                                v145 = *(uint64_u *)(v144 + 320);
                                                                                if (v145 != 0) {
                                                                                    sub_144d9c130(v145);
                                                                                    v127 = (struct s_144a71e70_64 *)local_1f0;
                                                                                }
                                                                                v146 = (void *)v127 + v143;
                                                                                *(uint32_u *)(v146 + 312) = 0;
                                                                                *(uint64_u *)(v146 + 320) = 0;
                                                                                sub_145224170(*(uint64_u *)(v146 + 296));
                                                                                v127 = (struct s_144a71e70_64 *)local_1f0;
                                                                                v143 = v143 + 224;
                                                                            } while (local_1b8 != v143);
                                                                            v136 = v127->f0xc0_64;
                                                                        }
                                                                        v78 = (struct s_144a71e70_58 *)local_1d0;
                                                                        v126->f0xc0_64 = v136;
                                                                        v127->f0xc0_64 = 6;
                                                                    continue_b177:
                                                                        v147 = *(v256_u *)((void *)v127 + 1552);
                                                                        *(uint64_u *)local_1b0 = *(uint64_u *)local_1b0 + 1600;
                                                                        v124 = (void *)v127 + 1600;
                                                                        *(v256_u *)((void *)v126 + 1552) = v147;
                                                                        v126->f0x630_32 = v127->f0x630_32;
                                                                        v126->f0x634_32 = v127->f0x634_32;
                                                                        v126 = (void *)v126 + 1600;
                                                                    } while ((uint64_t)v124 != local_1e0);
                                                                    v125 = v78->f0x554_32;
                                                                    v123 = (struct s_144a71e70_62 *)local_1a8;
                                                                    v121 = local_180;
                                                                    v120 = local_198;
                                                                    v81 = v125;
                                                                    v17 = (struct s_144a71e70_36 *)local_1e8;
                                                                }
                                                                v148 = local_190 + v125 * 1600;
                                                                if ((uint64_t)v123 != v148) {
                                                                    v149 = (void *)v78 + (v120 - v121 * 1600) + 1696;
                                                                    do {
                                                                        v150 = v123->f0xc4_32;
                                                                        if (__builtin_expect(!!(v150 != 0), 0)) {
                                                                            local_1a8 = (uint64_t)v123;
                                                                            local_1f0 = (uint64_t)v150 * 224;
                                                                            v151 = 0;
                                                                            for (;;) {
                                                                                v152 = v149 + v151;
                                                                                *(uint32_u *)(v152 - 4) = 0;
                                                                                v153 = *(uint64_u *)v152;
                                                                                if (v153 != 0) {
                                                                                    sub_144d9c130(v153);
                                                                                }
                                                                                *(uint32_u *)(v152 - 8) = 0;
                                                                                *(uint64_u *)v152 = 0;
                                                                                sub_145224170(*(uint64_u *)(v152 - 24));
                                                                                v151 = v151 + 224;
                                                                                if (local_1f0 == v151) {
                                                                                    v123 = (struct s_144a71e70_62 *)local_1a8;
                                                                                    break;
                                                                                }
                                                                            }
                                                                        }
                                                                        v123->f0xc0_64 = 6;
                                                                        v123->f0x6c_32 = 0;
                                                                        v154 = v123->f0x70_64;
                                                                        if (v154 != 0) {
                                                                            sub_144d9c130(v154);
                                                                        }
                                                                        v123->f0x68_32 = 0;
                                                                        v123->f0x70_64 = 0;
                                                                        sub_145224170(v123->f0x58_64);
                                                                        v17 = (struct s_144a71e70_36 *)local_1e8;
                                                                        v123 = (void *)v123 + 1600;
                                                                        v149 = v149 + 1600;
                                                                    } while ((uint64_t)v123 != v148);
                                                                    v78 = (struct s_144a71e70_58 *)local_1d0;
                                                                    v81 = v78->f0x554_32;
                                                                }
                                                                v78->f0x554_32 = (uint32_t)v81 - *(uint32_u *)local_1c8;
                                                                goto L_b192;
                                                            }
                                                        }
                                                        sub_14185ff10(v17, v77, local_178, 0.0);
                                                        v155 = *(uint128_t *)local_178;
                                                        v156 = *(uint128_t *)&local_178[48];
                                                        v157 = (struct s_144a71e70_46 *)local_1a0;
                                                        v158 = *(uint128_t *)&local_178[16];
                                                        v159 = *(uint128_t *)&local_178[32];
                                                        v160 = v157->f0x614_32;
                                                        v161 = v_fsub32x4(v_fmuladd32x4(v159, 0, v_fmuladd32x4(v158, v_shuffle32x4(v160, v160, 0, 0, 0, 0), v_fmuladd32x4(v155, 0, v156))), v25);
                                                        v162 = v_shuffle32x4(v_fmul32x4(v20, v161), 0, 0, 1, 2, 7);
                                                        v163 = v_shuffle32x4(v_fmul32x4(v21, v161), 0, 0, 1, 2, 7);
                                                        v164 = v_shuffle32x4(v_fmul32x4(v22, v161), 0, 0, 1, 2, 7);
                                                        v165 = v_fadd32x4(v_shuffle32x4(v164, v163, 0, 2, 4, 6), v_shuffle32x4(v164, v163, 1, 3, 5, 7));
                                                        v166 = v_fadd32x4(v_shuffle32x4(v162, v163, 0, 2, 4, 6), v_shuffle32x4(v162, v163, 1, 3, 5, 7));
                                                        *(uint128_t *)((void *)v157 + 1568) = v_fadd32x4(v_shuffle32x4(v166, v165, 0, 2, 4, 6), v_shuffle32x4(v166, v165, 1, 3, 5, 7));
                                                        if ((*(uint32_u *)(v77 + 164) & 0xfffe) == 0x7ffe) {
                                                            sub_1413acdc0(v77, 0xfffcffff);
                                                        }
                                                        v167 = v157->f0xb0_64;
                                                        local_1c0 = (uint64_t)v77;
                                                        sub_14310a3c0((void *)v157 + 184, v77, v167, 0);
                                                        v168 = v157->f0xc4_32;
                                                        if (v168 != 0) {
                                                            v169 = v168 - 1;
                                                            if (v169 >= 0) {
                                                                v170 = (void *)local_1f0;
                                                                v171 = (uint64_t)(uint32_t)v169 * 224;
                                                                local_1a8 = local_1a0 + 208;
                                                                local_1e0 = v171;
                                                                v172 = v168;
                                                                v173 = (uint32_t)v169;
                                                                for (;;) {
                                                                    v174 = *(uint32_u *)(v170 + v171 + 1792);
                                                                    if (v174 == 0x1ffff) goto continue_b119;
                                                                    v175 = *(ptr_u *)&g_14abbe8c8;
                                                                    v176 = v174 & 0x1ffff;
                                                                    v177 = *(uint32_u *)(v175->f0x28_64 + ((uint64_t)v176 << 2));
                                                                    if ((~v177 & v175->f0x30_32) != 0) goto continue_b119;
                                                                    if ((v177 & 0x7fe0000) != (v174 & 0xfffe0000)) goto continue_b119;
                                                                    v178 = v175->f0x0_64;
                                                                    if (v178 == 0) goto continue_b119;
                                                                    v179 = v178 + v176 * v175->f0x8_32;
                                                                    v180 = (struct s_144a71e70_48 *)local_1c0;
                                                                    *(uint64_u *)local_1c8 = v179;
                                                                    if (__builtin_expect(!!((uint8_t)sub_1401c0080(v180->f0x9c_32, v179) == 0), 1)) {
                                                                        if ((uint32_t)sub_141b2bcc0(local_1c0, *(uint64_u *)local_1c8, 1, *(uint32_u *)(v170 + local_1e0 + 1796), 0) != 0) {
                                                                            v181 = *(ptr_u *)local_1c8;
                                                                            local_198 = (uint64_t)v170 + local_1e0 + 1584;
                                                                            sub_1409ea7e0(v181, 0);
                                                                            sub_141722ae0(local_198);
                                                                            v182 = (struct s_144a71e70_49 *)local_198;
                                                                            v183 = (struct s_144a71e70_50 *)local_1a0;
                                                                            *(uint128_t *)((void *)v182 + 192) = 0;
                                                                            v182->f0xd0_64 = 0x1ffff;
                                                                            v182->f0xd8_32 = 0xffffffff;
                                                                            v184 = v183->f0xc4_32;
                                                                            *(uint64_u *)local_1c8 = v184;
                                                                            v185 = v184 - 1;
                                                                            if (__builtin_expect(!!(v173 == v185), 0)) {
                                                                                v186 = v173;
                                                                            } else {
                                                                                v187 = v185 * 224;
                                                                                v188 = (uint64_t)v170 + local_1e0 + 1776;
                                                                                v189 = (void *)(local_1a8 + v187);
                                                                                *(uint64_u *)&local_178[72] = v187;
                                                                                local_180 = v188;
                                                                                sub_145288b90(v182, v189);
                                                                                v190 = (struct s_144a71e70_51 *)local_180;
                                                                                v183 = (struct s_144a71e70_50 *)local_1a0;
                                                                                v191 = local_1a8 + *(uint64_u *)&local_178[72];
                                                                                *(uint64_u *)((void *)v190 - 10) = *(uint64_u *)(v191 + 182);
                                                                                v192 = *(v256_u *)(v191 + 120);
                                                                                *(v256_u *)((void *)v190 - 40) = *(v256_u *)(v191 + 152);
                                                                                *(v256_u *)((void *)v190 - 72) = v192;
                                                                                *(uint128_t *)v190 = *(uint128_t *)(v191 + 192);
                                                                                v190->f0x10_32 = *(uint32_u *)(v191 + 208);
                                                                                v190->f0x14_64 = *(uint64_u *)(v191 + 212);
                                                                                v186 = v183->f0xc4_32 - 1;
                                                                                v185 = v186;
                                                                            }
                                                                            v193 = v186 * 224;
                                                                            v194 = (void *)local_1a8;
                                                                            v183->f0xc4_32 = v185;
                                                                            v195 = v194 + v193;
                                                                            *(uint32_u *)(v195 + 108) = 0;
                                                                            v196 = *(uint64_u *)(v195 + 112);
                                                                            if (v196 != 0) {
                                                                                local_198 = v193;
                                                                                sub_144d9c130(v196);
                                                                                v193 = local_198;
                                                                            }
                                                                            v197 = v193 + local_1a8;
                                                                            *(uint32_u *)(v197 + 104) = 0;
                                                                            *(uint64_u *)(v197 + 112) = 0;
                                                                            sub_145224170(*(uint64_u *)(v197 + 88));
                                                                            v171 = local_1e0;
                                                                            if (v172 == *(uint32_u *)local_1c8) goto continue_b119;
                                                                            sub_14310a620(v170 + v171 + 1768);
                                                                            v171 = local_1e0;
                                                                            goto continue_b119;
                                                                        }
                                                                    }
                                                                    v198 = local_1e0;
                                                                    v199 = (struct s_141b2bb00_0 *)local_1c0;
                                                                    v200 = *(ptr_u *)local_1c8;
                                                                    *(uint64_u *)local_128 = 0x3f800000;
                                                                    *(uint64_u *)&local_128[8] = 0;
                                                                    *(uint64_u *)&local_128[16] = 0x3f80000000000000;
                                                                    *(uint64_u *)&local_128[24] = 0;
                                                                    *(uint64_u *)&local_128[32] = 0;
                                                                    *(uint64_u *)&local_128[40] = 0x3f800000;
                                                                    *(uint128_t *)&local_128[48] = 0;
                                                                    sub_141b2ba60(v199, v200, *(uint32_u *)(v170 + v198 + 1796), local_128);
                                                                    v201 = *(uint128_t *)&local_128[48];
                                                                    v202 = *(ptr_u *)local_1c8;
                                                                    v203 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v201, v201, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                                    v204 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v203, v203, 1, 3), 0x4200000042000000, v201), v156);
                                                                    v205 = v_shuffle32x4(v_fmul32x4(v155, v204), 0, 0, 1, 2, 7);
                                                                    v206 = v_shuffle32x4(v_fmul32x4(v158, v204), 0, 0, 1, 2, 7);
                                                                    v207 = v_shuffle32x4(v_fmul32x4(v159, v204), 0, 0, 1, 2, 7);
                                                                    v208 = v_fadd32x4(v_shuffle32x4(v207, v206, 0, 2, 4, 6), v_shuffle32x4(v207, v206, 1, 3, 5, 7));
                                                                    v209 = v_fadd32x4(v_shuffle32x4(v205, v206, 0, 2, 4, 6), v_shuffle32x4(v205, v206, 1, 3, 5, 7));
                                                                    *(uint128_t *)(v170 + local_1e0 + 1776) = v_fadd32x4(v_shuffle32x4(v209, v208, 0, 2, 4, 6), v_shuffle32x4(v209, v208, 1, 3, 5, 7));
                                                                    v210 = (struct s_144a71e70_53 *)sub_144dc3fe0(v202->f0x9c_32);
                                                                    if (__builtin_expect(!!(v210 != NULL), 0)) {
                                                                        v210->f0x1c0_8 = 0;
                                                                    }
                                                                    v211 = *(ptr_u *)local_1c8;
                                                                    if ((v211->f0xa4_32 & 0xfffe) != 0x7ffe) {
                                                                        v212 = v170 + local_1e0;
                                                                        sub_14310a3c0(v212 + 1768, v211, *(uint64_u *)(v212 + 1760), 2);
                                                                        v171 = local_1e0;
                                                                    } else {
                                                                        sub_1413acdc0(v211, 0xfffcffff);
                                                                        v213 = *(ptr_u *)local_1c8;
                                                                        v214 = v170 + local_1e0;
                                                                        sub_14310a3c0(v214 + 1768, v213, *(uint64_u *)(v214 + 1760), 2);
                                                                        v171 = local_1e0;
                                                                    }
                                                                continue_b119:
                                                                    if (v173 > 0) {
                                                                        v170 = v170 - 224;
                                                                        v172 = v172 - 1;
                                                                        v173 = v173 - 1;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        v215 = local_1c0 + 156;
                                                        v216 = *(uint32_u *)v215;
                                                        v217 = (struct s_144a71e70_56 *)sub_144dc3fe0(v216);
                                                        if (v217 == NULL) {
                                                            v218 = v216;
                                                        } else {
                                                            v217->f0x1c0_8 = 0;
                                                            v218 = *(uint32_u *)v215;
                                                        }
                                                        v219 = (struct s_144a71e70_57 *)sub_144e4f2e0(v218);
                                                        v64 = (struct s_144a71e70_44 *)local_1d0;
                                                        if (v219 != NULL) {
                                                            v219->f0x120_8 = v219->f0x120_8 & 0xfe;
                                                        }
                                                        v63 = local_1b8;
                                                        v67 = v64->f0x554_32;
                                                        v71 = (void *)local_1f0;
                                                        v66 = (void *)local_1d8;
                                                        v65 = *(ptr_u *)local_1b0;
                                                        v25 = v156;
                                                        v22 = v159;
                                                        v21 = v158;
                                                        v20 = v155;
                                                        v17 = (struct s_144a71e70_36 *)local_1c0;
                                                        v68 = (struct s_144a71e70_36 *)local_1e8;
                                                        goto continue_b129;
                                                    }
                                                    v63 = local_1b8;
                                                    v65 = *(ptr_u *)local_1b0;
                                                    v71 = (void *)local_1f0;
                                                }
                                            }
                                        continue_b129:
                                            v63 = v63 + 1;
                                            v61 = v71 + 1600;
                                            v65 = v65 + 1600;
                                            v66 = v66 + 1600;
                                        } while (v63 < v67);
                                        v17 = v68;
                                    }
                                }
                            L_b192:
                                v220 = atomic_and32((uint64_t)&v9->f0xca0_32, 0xfffffff7);
                                v221 = (struct s_144a71e70_66 *)sub_144e4f2e0(v17->f0x9c_32);
                                if (v221 != NULL) {
                                    v221->f0x120_8 = v221->f0x120_8 & 0xfe;
                                }
                                sub_142139dd0(v9);
                                v222 = atomic_and32((uint64_t)&v9->f0xca0_32, 0xfffffffb);
                                v223 = *(ptr_u *)&g_14a04ec10;
                                v224 = (uint32_t)(((uint64_t)v9 - v223->f0x0_64) / v223->f0x8_32) & 0x1ffff;
                                v225 = *(uint32_u *)(v223->f0x28_64 + ((uint64_t)v224 << 2));
                                *(ptr_u *)local_178 = local_128;
                                *(ptr_u *)&local_178[8] = (void *)sub_144a73ac0;
                                *(ptr_u *)&local_178[16] = (void *)sub_1413b41f0;
                                *(uint32_u *)local_128 = (v225 & 0xfffe0000) | v224;
                                *(ptr_u *)&local_178[24] = (void *)sub_140004380;
                                sub_1402e5b80(4, local_178);
                                if (v4 != v8) {
                                    v2 = local_184;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)((v4 & 0xf) + ((uint64_t)(v4 >> 4) * 144 + (uint64_t)g_14a04ec30) + 0x10e090))) break;
                                        v226 = v4 + 1;
                                        if (v8 == v226) {
                                            v4 = v8;
                                            break;
                                        }
                                        v4 = v226;
                                    }
                                } else {
                                    v2 = local_184;
                                }
                                sub_144a735a0(v4);
                                v227 = *(uint32_u *)&g_14a15ccb0 << 4;
                                if (v4 == v227) {
                                    v8 = v4;
                                    goto continue_b36;
                                }
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)((v4 & 0xf) + ((uint64_t)(v4 >> 4) * 144 + (uint64_t)g_14a04ec30) + 0x10e090))) {
                                        v8 = v227;
                                        goto continue_b36;
                                    }
                                    v228 = v4 + 1;
                                    if (v227 == v228) {
                                        v8 = v227;
                                        v4 = v8;
                                        goto continue_b36;
                                    }
                                    v4 = v228;
                                }
                            }
                        }
                        if (*(uint32_u *)(g_14a15ccc4 + (uint64_t)v7) >= v2) {
                            if (v4 == v8) {
                                v8 = v4;
                                goto continue_b36;
                            }
                            for (;;) {
                                v229 = v4 + 1;
                                if (v229 >= v8) {
                                    if (v229 == v8) break;
                                    v4 = v229;
                                } else {
                                    if (!sub_overflow_s8(0, *(uint8_t *)((v229 & 0xf) + ((uint64_t)(v229 >> 4) * 144 + (uint64_t)g_14a04ec30) + 0x10e090))) {
                                        v4 = v229;
                                        goto continue_b36;
                                    }
                                    v4 = v229;
                                }
                            }
                            v4 = v8;
                            goto continue_b36;
                        }
                        sub_144a73730(v9);
                        v230 = (struct s_144a71e70_42 *)sub_144e4f2e0(*(uint32_u *)(local_1e8 + 156));
                        if (v230 != NULL) {
                            v230->f0x120_8 = v230->f0x120_8 & 0xfe;
                        }
                        v231 = (struct s_144a71e70_43 *)local_1e8;
                        if ((v231->f0xa4_32 & 0xfffe) == 0x7ffe) {
                            sub_1413acdc0(v231, 0xfffcffff);
                            v231 = (struct s_144a71e70_43 *)local_1e8;
                        }
                        v232 = atomic_and32((uint64_t)&v9->f0xca0_32, 0xfffffff7);
                        sub_14310a3c0((void *)v9 + 2888, v231, v9->f0xb40_64, 0);
                        v233 = atomic_and32((uint64_t)&v9->f0xca0_32, 0xfffffffb);
                        if (v4 != v8) {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v4 & 0xf) + ((uint64_t)(v4 >> 4) * 144 + (uint64_t)g_14a04ec30) + 0x10e090))) break;
                                v234 = v4 + 1;
                                if (__builtin_expect(!!(v8 == v234), 1)) {
                                    v4 = v8;
                                    break;
                                }
                                v4 = v234;
                            }
                        }
                        sub_144a735a0(v4);
                        v235 = *(uint32_u *)&g_14a15ccb0 << 4;
                        if (v4 == v235) {
                            v8 = v4;
                            goto continue_b36;
                        }
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)((v4 & 0xf) + ((uint64_t)(v4 >> 4) * 144 + (uint64_t)g_14a04ec30) + 0x10e090))) {
                                v8 = v235;
                                goto continue_b36;
                            }
                            v236 = v4 + 1;
                            if (v235 == v236) {
                                v8 = v235;
                                v4 = v8;
                                goto continue_b36;
                            }
                            v4 = v236;
                        }
                    }
                }
            }
            sub_144a73730(v9);
            sub_142139dd0(v9);
            v237 = atomic_and32((uint64_t)&v9->f0xca0_32, 0xfffffff7);
            v238 = atomic_and32((uint64_t)&v9->f0xca0_32, 0xfffffffb);
            if (__builtin_expect(!!(v4 != v8), 1)) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)((v4 & 0xf) + ((uint64_t)(v4 >> 4) * 144 + (uint64_t)g_14a04ec30) + 0x10e090))) break;
                    v239 = v4 + 1;
                    if (__builtin_expect(!!(v8 == v239), 0)) {
                        v4 = v8;
                        break;
                    }
                    v4 = v239;
                }
            }
            sub_144a735a0(v4);
            v240 = *(uint32_u *)&g_14a15ccb0 << 4;
            if (v4 != v240) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)((v4 & 0xf) + ((uint64_t)(v4 >> 4) * 144 + (uint64_t)g_14a04ec30) + 0x10e090))) {
                        v8 = v240;
                        break;
                    }
                    v241 = v4 + 1;
                    if (v240 == v241) {
                        v8 = v240;
                        v4 = v8;
                        break;
                    }
                    v4 = v241;
                }
            } else {
                v8 = v4;
            }
        } else {
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)((v4 & 0xf) + ((uint64_t)(v4 >> 4) * 144 + (uint64_t)g_14a04ec30) + 0x10e090))) break;
                    v242 = v4 + 1;
                    if (__builtin_expect(!!(v8 == v242), 1)) {
                        v4 = v8;
                        break;
                    }
                    v4 = v242;
                }
            }
            sub_144a735a0(v4);
            v243 = *(uint32_u *)&g_14a15ccb0 << 4;
            if (v4 == v243) {
                v8 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)((v4 & 0xf) + ((uint64_t)(v4 >> 4) * 144 + (uint64_t)g_14a04ec30) + 0x10e090))) {
                        v8 = v243;
                        break;
                    }
                    v244 = v4 + 1;
                    if (v243 == v244) {
                        v8 = v243;
                        v4 = v8;
                        break;
                    }
                    v4 = v244;
                }
            }
        }
    continue_b36:
        v245 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
        v7 = (void *)(v245 + 16);
    } while (v245 != (uint64_t)(*(uint32_u *)&g_14a15ccb0 << 4) * 9);
    sub_144d9dab0(&g_14a15dfa8);
    return;
}

void sub_144a735a0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v8, v9, v10, v13, v14, v15, v16, v21, v22;
    uint64_t v5, v6, v11, v12, v17, v18, v19, v23;
    uint128_t v7, v20;

    v1 = *(uint32_u *)&g_14a15ccb0;
    v2 = a1 >> 4;
    v3 = v2;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v2;
        v6 = v5 * 144 + (uint64_t)g_14a15ccc0;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0));
        v9 = v8 == 0 ? 16 : ctz32(v8);
        if (__builtin_expect(!!(v2 != v3), 0)) {
            if (v9 == 0) break;
            v10 = v1 - 1;
            v11 = 0;
            for (;;) {
                v12 = v6 + (v11 << 3) + 16;
                v13 = *(uint32_u *)v12;
                v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
                v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
                v16 = ((v15 >> 7) ^ (v15 >> 23)) & v10;
                if (v3 - v16 + (v3 < v16 ? v1 : 0) <= v2 - v16 + (v2 < v16 ? v1 : 0)) break;
                v11 = v11 + 1;
                if (v9 == v11) {
                    v17 = v9;
                    goto L_b5;
                }
            }
            v18 = v4;
            v19 = (uint64_t)v3 * 144 + (uint64_t)g_14a04ec30;
            *(uint8_t *)(v18 + v19 + 0x10e090) = *(uint8_t *)(v6 + v11);
            *(uint64_u *)(v19 + (v18 << 3) + 0x10e0a0) = *(uint64_u *)v12;
            v20 = *(uint128_t *)v6;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            v17 = v21 != 0 ? ctz32(v21) : 16;
        } else {
            v17 = v9;
            v11 = v4;
        }
        v22 = v17 - 1;
        if (v22 != (uint32_t)v11) {
            v23 = (uint32_t)v11;
            *(uint8_t *)(v6 + v23) = *(uint8_t *)(v6 + v22);
            *(uint64_u *)(v6 + (v23 << 3) + 16) = *(uint64_u *)(v6 + ((uint64_t)v22 << 3) + 16);
            v3 = v5;
            v4 = v22;
        } else {
            v3 = v5;
            v4 = v11;
        }
    L_b5:
        if ((uint32_t)v17 != 16) break;
        v2 = (v2 + 1) & (v1 - 1);
    }
    *(uint8_t *)(v4 + ((uint64_t)v3 * 144 + (uint64_t)g_14a04ec30) + 0x10e090) = 128;
    *(uint32_u *)&g_14a15ccb4 = *(uint32_u *)&g_14a15ccb4 - 1;
    return;
}

void sub_144a73730(struct s_144a73730_0 *a1)
{
    struct s_144a73730_32 *v1;
    uint32_t v2, v8, v10, v11, v13, v17, v19, v20, v22, v26, v28, v29, v32, v39, v40, v41, v43, v45;
    uint64_t v3, v5, v14, v23, v24, v33, v34, v37, v42, v44, v46;
    void *v4, *v6, *v7, *v12, *v16, *v21, *v25, *v30, *v35, *v36;
    struct s_144a73730_33 *v9;
    struct s_144a73730_34 *v15;
    struct s_144a73730_35 *v18;
    struct s_144a73730_36 *v27;
    struct s_142139ee0_0 *v31;
    struct s_144a73730_37 *v38;
    bool v47;
    uint64_t local_70;
    uint128_t local_68;

    v1 = (struct s_144a73730_32 *)a1->f0xc20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v4 = (void *)v1 + 16;
        v3 = (uint64_t)v2 * 224;
        v5 = 0;
        do {
            v6 = (void *)v1 + v5;
            v7 = v6 + 224;
            v8 = *(uint32_u *)v7;
            if (v8 == 0x1ffff) goto continue_b8;
            v9 = *(ptr_u *)&g_14abbe8c8;
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) != 0) goto continue_b8;
            if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_b8;
            v12 = (void *)v9->f0x0_64;
            if (v12 != NULL) {
                sub_1409ea7e0(v12 + v10 * v9->f0x8_32, 0);
                *(uint32_u *)v7 = 0x1ffff;
            }
        continue_b8:
            sub_141722ae0(v4 + v5);
            *(uint128_t *)(v6 + 208) = 0;
            *(uint64_u *)v7 = 0x1ffff;
            *(uint32_u *)(v6 + 232) = 0xffffffff;
            v5 = v5 + 224;
        } while (v3 != v5);
    }
    local_70 = (uint64_t)v1 + 1360;
    v13 = v1->f0x554_32;
    if (v13 != 0) {
        v14 = (uint64_t)v1 + (uint64_t)v13 * 1600 + 1376;
        v15 = (void *)v1 + 1376;
        v16 = (void *)v1 + 1792;
        do {
            v17 = v15->f0x630_32;
            if (v17 == 0x1ffff) goto continue_b24;
            v18 = *(ptr_u *)&g_14abbe8c8;
            v19 = v17 & 0x1ffff;
            v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
            if ((~v20 & v18->f0x30_32) != 0) goto continue_b24;
            if ((v20 & 0x7fe0000) != (v17 & 0xfffe0000)) goto continue_b24;
            v21 = (void *)v18->f0x0_64;
            if (v21 == NULL) goto continue_b24;
            sub_1409ea7e0(v21 + v19 * v18->f0x8_32, 0);
            v15->f0x630_32 = 0x1ffff;
            v22 = v15->f0xc4_32;
            if (v22 != 0) {
                v23 = (uint64_t)v22 * 224;
                v24 = 0;
                do {
                    v25 = v16 + v24;
                    v26 = *(uint32_u *)v25;
                    if (v26 == 0x1ffff) goto continue_b22;
                    v27 = *(ptr_u *)&g_14abbe8c8;
                    v28 = v26 & 0x1ffff;
                    v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
                    if ((~v29 & v27->f0x30_32) != 0) goto continue_b22;
                    if ((v29 & 0x7fe0000) != (v26 & 0xfffe0000)) goto continue_b22;
                    v30 = (void *)v27->f0x0_64;
                    if (v30 != NULL) {
                        sub_1409ea7e0(v30 + v28 * v27->f0x8_32, 0);
                        *(uint32_u *)v25 = 0x1ffff;
                    }
                continue_b22:
                    v24 = v24 + 224;
                } while (v23 != v24);
            }
            sub_145f33bc0(v15);
        continue_b24:
            v15 = (void *)v15 + 1600;
            v16 = v16 + 1600;
        } while ((uint64_t)v15 != v14);
    }
    sub_1413ce770(&local_68, a1->f0xabc_32);
    v31 = (struct s_142139ee0_0 *)local_70;
    *(uint128_t *)((void *)a1 + 3088) = local_68;
    sub_142139ee0(v31);
    v32 = v1->f0x4_32;
    if (__builtin_expect(!!(v32 != 0), 0)) {
        v33 = (uint64_t)v32 * 224;
        v34 = 0;
        for (;;) {
            v35 = (void *)v1 + v34;
            *(uint32_u *)(v35 + 124) = 0;
            v36 = v35 + 128;
            v37 = *(uint64_u *)v36;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            *(uint32_u *)(v35 + 120) = 0;
            *(uint64_u *)v36 = 0;
            sub_145224170(*(uint64_u *)(v35 + 104));
            v34 = v34 + 224;
            if (v33 == v34) break;
        }
    }
    v1->f0x0_64 = 6;
    v38 = *(ptr_u *)&g_14a04ec08;
    v39 = ((uint64_t)v1 - v38->f0x0_64) / v38->f0x8_32;
    v40 = (*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) & 0xfffe0000) | v39;
    v41 = v40 < 0xfffe0000 ? v40 + 0x20000 : (v39 & 0x1ffff) | 0x20000;
    v42 = v38->f0x20_64;
    v43 = atomic_add32((uint64_t)&v38->f0x10_32, 0xffffffff);
    v44 = v41 & 0x1ffff;
    v45 = v41 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v38->f0x28_64 + (v44 << 2)) = ((uint32_t)v42 & 0x1ffff) | v45;
        v46 = atomic_cas64((uint64_t)&v38->f0x20_64, v42, ((v42 & 0xffffffff00000000) | v44) + 0x100000000);
        v47 = v42 == v46;
        if (v42 != v46) {
            v42 = v47 ? v42 : v46;
        } else {
            break;
        }
    }
    if (v38->f0x18_64 != 0) {
        sub_140189080(v38, v1);
    }
    a1->f0xc20_64 = 0;
    return;
}

void sub_144a73ac0(void *a1)
{
    uint32_t v1, v3, v4, v5, v21, v25, v27, v28, v41, v46, v48, v49, v59, v63, v65, v66;
    struct s_144a73ac0_32 *v2;
    void *v6, *v7, *v8, *v19, *v24, *v29, *v31, *v44, *v45, *v50, *v62, *v67, *v70;
    v256_t v9, v10, v38, v52, v78;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v32, v33, v34, v35, v36, v37, v39, v53, v54, v55, v56,
        v57, v71, v72, v73, v74, v76, v77, v79;
    uint64_t v18, v22, v23, v30, v40, v43, v58, v60, v61, v68, v69, v75, v80;
    struct s_144a73ac0_33 *v20;
    struct s_144a73ac0_34 *v26;
    struct s_14185ff10_0 *v42, *v51;
    struct s_144a73ac0_35 *v47;
    struct s_144a73ac0_36 *v64;
    struct s_144eb4280_0 *v81;
    uint64_t local_1e0;
    uint8_t local_1d8[80];
    uint8_t local_188[64];
    uint8_t local_148[64];
    uint8_t local_108[64];

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_14a04ec10;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((v1 ^ v4) > 0x1ffff), 1)) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + v3 * v2->f0x8_32;
    if (*(uint32_u *)(v7 + 3224) != 0) {
        return;
    }
    v8 = (void *)sub_1452b6800(*(uint32_u *)(v7 + 3160));
    if (v8 == NULL) {
        return;
    }
    sub_14011bd30(v7, local_108, 0);
    v9 = *(v256_u *)(v8 + 64);
    v10 = *(v256_u *)(v8 + 96);
    v11 = *(uint128_t *)&local_108[48];
    v12 = *(uint128_t *)&local_108[32];
    local_1e0 = (uint64_t)v8;
    *(v256_u *)local_1d8 = v9;
    v13 = *(uint128_t *)local_108;
    *(v256_u *)&local_1d8[32] = v10;
    v14 = *(uint128_t *)&local_108[16];
    *(uint128_t *)local_1d8 = v13;
    v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v16 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15);
    v17 = v_fround_rtz32x4(v_fmul32x4(v16, v11));
    v18 = v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
    *(uint128_t *)&local_1d8[48] = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v18 << 64) | v18, 0, 1, 2, 4);
    *(uint128_t *)&local_1d8[16] = v_shuffle32x4(v14, *(uint128_u *)&local_1d8[16], 0, 1, 2, 7);
    *(uint128_t *)&local_1d8[32] = v_shuffle32x4(v12, *(uint128_u *)&local_1d8[32], 0, 1, 2, 7);
    VCALL(v8, 46)(v8, local_1d8, 1, 0, 1);
    v19 = v7 + 3104;
    v20 = *(ptr_u *)v19;
    if (v20 == NULL) {
        sub_140378370(local_1e0, v7 + 3088);
        return;
    }
    v21 = v20->f0x4_32;
    if (v21 != 0) {
        v22 = (uint64_t)v21 * 224;
        v23 = 0;
        do {
            v24 = (void *)v20 + v23;
            v25 = *(uint32_u *)(v24 + 224);
            if (v25 == 0x1ffff) goto continue_b15;
            v26 = *(ptr_u *)&g_14abbe8c8;
            v27 = v25 & 0x1ffff;
            v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
            if ((~v28 & v26->f0x30_32) != 0 || (v28 & 0x7fe0000) != (v25 & 0xfffe0000)) goto continue_b15;
            v29 = (void *)v26->f0x0_64;
            if (v29 != NULL) {
                v30 = v27 * v26->f0x8_32;
                *(uint64_u *)local_188 = 0x3f800000;
                *(uint64_u *)&local_188[8] = 0;
                *(uint64_u *)&local_188[24] = 0;
                *(uint64_u *)&local_188[16] = 0x3f80000000000000;
                *(uint64_u *)&local_188[32] = 0;
                *(uint64_u *)&local_188[40] = 0x3f800000;
                *(uint128_t *)&local_188[48] = 0;
                v31 = v29 + v30;
                sub_141b2ba60(local_1e0, v31, *(uint32_u *)(v24 + 228), local_188);
                v32 = *(uint128_t *)local_188;
                v33 = *(uint128_t *)&local_188[48];
                v34 = *(uint128_t *)&local_188[16];
                v35 = *(uint128_t *)&local_188[32];
                v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v37 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v33);
                v38 = *(v256_u *)(v31 + 64);
                *(v256_u *)&local_1d8[32] = *(v256_u *)(v31 + 96);
                *(v256_u *)local_1d8 = v38;
                *(uint128_t *)local_1d8 = v32;
                v39 = v_fround_rtz32x4(v_fmul32x4(v37, v16));
                v40 = v_truncsats32to16x4(v_ftosi_rtz32x4(v39));
                *(uint128_t *)&local_1d8[48] = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v39, u128(0xc2000000c2000000, 0xc2000000c2000000), v37), 4, 5, 2, 3), ((uint128_t)v40 << 64) | v40, 0, 1, 2, 4);
                *(uint128_t *)&local_1d8[16] = v_shuffle32x4(v34, *(uint128_u *)&local_1d8[16], 0, 1, 2, 7);
                *(uint128_t *)&local_1d8[32] = v_shuffle32x4(v35, *(uint128_u *)&local_1d8[32], 0, 1, 2, 7);
                VCALL(v31, 46)(v31, local_1d8, 0, 0, 1);
            }
        continue_b15:
            v23 = v23 + 224;
        } while (v22 != v23);
    }
    v41 = v20->f0x554_32;
    if (v41 != 0) {
        v42 = (struct s_14185ff10_0 *)local_1e0;
        v43 = (uint64_t)v20 + (uint64_t)v41 * 1600 + 1376;
        *(uint64_u *)&local_1d8[64] = v43;
        v44 = (void *)v20 + 1376;
        v45 = (void *)v20 + 1796;
        do {
            v46 = *(uint32_u *)(v44 + 1584);
            if (v46 != 0x1ffff) {
                v47 = *(ptr_u *)&g_14abbe8c8;
                v48 = v46 & 0x1ffff;
                v49 = *(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2));
                if ((~v49 & v47->f0x30_32) == 0) {
                    if ((v49 & 0x7fe0000) == (v46 & 0xfffe0000)) {
                        v50 = (void *)v47->f0x0_64;
                        if (v50 != NULL) {
                            v51 = v50 + v48 * v47->f0x8_32;
                            sub_14185ff10(v42, v51, local_188, 3.4028235e38f);
                            v52 = *(v256_u *)((void *)v51 + 96);
                            v53 = *(uint128_t *)&local_188[48];
                            v54 = *(uint128_t *)&local_188[32];
                            *(v256_u *)local_1d8 = *(v256_u *)((void *)v51 + 64);
                            v55 = *(uint128_t *)local_188;
                            *(v256_u *)&local_1d8[32] = v52;
                            v56 = *(uint128_t *)&local_188[16];
                            *(uint128_t *)local_1d8 = v55;
                            v57 = v_fround_rtz32x4(v_fmul32x4(v53, v16));
                            v58 = v_truncsats32to16x4(v_ftosi_rtz32x4(v57));
                            *(uint128_t *)&local_1d8[48] = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v57, u128(0xc2000000c2000000, 0xc2000000c2000000), v53), 4, 5, 2, 3), ((uint128_t)v58 << 64) | v58, 0, 1, 2, 4);
                            *(uint128_t *)&local_1d8[16] = v_shuffle32x4(v56, *(uint128_u *)&local_1d8[16], 0, 1, 2, 7);
                            *(uint128_t *)&local_1d8[32] = v_shuffle32x4(v54, *(uint128_u *)&local_1d8[32], 0, 1, 2, 7);
                            VCALL(v51, 46)(v51, local_1d8, 1, 0, 1);
                            v59 = *(uint32_u *)(v44 + 196);
                            if (v59 != 0) {
                                v60 = (uint64_t)v59 * 224;
                                v61 = 0;
                                do {
                                    v62 = v45 + v61;
                                    v63 = *(uint32_u *)(v62 - 4);
                                    if (v63 == 0x1ffff) goto continue_b29;
                                    v64 = *(ptr_u *)&g_14abbe8c8;
                                    v65 = v63 & 0x1ffff;
                                    v66 = *(uint32_u *)(v64->f0x28_64 + ((uint64_t)v65 << 2));
                                    if ((~v66 & v64->f0x30_32) != 0 || (v66 & 0x7fe0000) != (v63 & 0xfffe0000)) goto continue_b29;
                                    v67 = (void *)v64->f0x0_64;
                                    if (v67 != NULL) {
                                        v68 = v65 * v64->f0x8_32;
                                        *(uint64_u *)local_148 = 0x3f800000;
                                        *(uint64_u *)&local_148[8] = 0;
                                        *(uint64_u *)&local_148[24] = 0;
                                        *(uint64_u *)&local_148[16] = 0x3f80000000000000;
                                        *(uint64_u *)&local_148[32] = 0;
                                        *(uint64_u *)&local_148[40] = 0x3f800000;
                                        v69 = *(uint32_u *)v62;
                                        *(uint128_t *)&local_148[48] = 0;
                                        v70 = v67 + v68;
                                        *(ptr_u *)&local_1d8[72] = v70;
                                        sub_141b2ba60(v51, v70, v69, local_148);
                                        v71 = *(uint128_t *)local_148;
                                        v72 = *(uint128_t *)&local_148[48];
                                        v73 = *(uint128_t *)&local_148[16];
                                        v74 = *(uint128_t *)&local_148[32];
                                        v75 = *(uint64_u *)&local_1d8[72];
                                        v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v77 = v_fmuladd32x4(v_shuffle64x2(v76, v76, 1, 3), 0x4200000042000000, v72);
                                        v78 = *(v256_u *)(v70 + 64);
                                        *(v256_u *)&local_1d8[32] = *(v256_u *)(v70 + 96);
                                        *(v256_u *)local_1d8 = v78;
                                        *(uint128_t *)local_1d8 = v71;
                                        v79 = v_fround_rtz32x4(v_fmul32x4(v77, v16));
                                        v80 = v_truncsats32to16x4(v_ftosi_rtz32x4(v79));
                                        *(uint128_t *)&local_1d8[48] = v_shuffle32x4(v_shuffle32x4(v77, v_fmuladd32x4(v79, u128(0xc2000000c2000000, 0xc2000000c2000000), v77), 4, 5, 2, 3), ((uint128_t)v80 << 64) | v80, 0, 1, 2, 4);
                                        *(uint128_t *)&local_1d8[16] = v_shuffle32x4(v73, *(uint128_u *)&local_1d8[16], 0, 1, 2, 7);
                                        *(uint128_t *)&local_1d8[32] = v_shuffle32x4(v74, *(uint128_u *)&local_1d8[32], 0, 1, 2, 7);
                                        ((fn_t)*(uint64_u *)(*(uint64_u *)v70 + 368))(v75, local_1d8, 0, 0, 1);
                                    }
                                continue_b29:
                                    v61 = v61 + 224;
                                } while (v60 != v61);
                            }
                            v42 = v51;
                            v43 = *(uint64_u *)&local_1d8[64];
                            goto continue_b32;
                        }
                    }
                }
            }
        continue_b32:
            v44 = v44 + 1600;
            v45 = v45 + 1600;
        } while ((uint64_t)v44 != v43);
    }
    if (*(uint64_u *)v19 != 0) {
        v81 = (struct s_144eb4280_0 *)local_1e0;
        *(uint64_u *)local_1d8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1d8[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1d8[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_1d8[24] = 0xff7fffffff7fffff;
        sub_144eb4280(v81, v81, local_1d8, 1);
        *(uint128_t *)(v7 + 3088) = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_1d8[16], *(uint128_u *)local_1d8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        return;
    }
    sub_140378370(local_1e0, v7 + 3088);
    return;
}

void sub_144a74240(void)
{
    uint128_t v1, v2, v5, v7, v8, v22, v41, v42, v44, v45, v46, v47, v48, v49, v50, v52, v53, v55, v62,
        v93;
    uint8_t v3, v23, v24, v36, v38, v40, v124;
    float v4, v6, v9, v10, v11, v13, v14, v16, v17, v19, v21, v25, v43, v56, v57, v58, v59, v60, v61,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v114, v115, v116, v117, v118, v119, v120,
        v121, v122;
    bool v12, v15;
    uint64_t v18, v20, v27, v31, v32, v54, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v85, v86, v87, v88, v89, v90, v94, v111, v112, v123;
    int32_t v26, v29, v35, v37, v39, v51, v84, v91, v92, v109;
    void *v28, *v33, *v110, *v113;
    int32_t v30;
    struct s_144a74240_33 *v34;
    struct s_144a74240_35 *v95;
    struct s_144a74240_36 *v96;
    v256_t v107, v108;
    struct s_145560970_0 *v125;
    struct s_145560970_0 *v126;
    struct s_145560970_0 *v127;
    struct s_145560970_0 *v128;
    struct s_145560970_0 *v129;
    struct s_145560970_0 *v130;
    struct s_145560970_0 *v131;
    struct s_145560970_0 *v132;
    uint8_t local_1862;
    uint8_t local_1861;
    uint32_t local_1860;
    uint32_t local_185c;
    uint32_t local_1858;
    uint8_t local_1854[28];
    uint8_t local_1830[5];
    uint128_t local_1828;
    uint8_t local_1810[32];
    uint8_t local_17f0[40];
    uint8_t local_17c8[564];
    uint8_t local_1594[12];
    uint8_t local_1588[12];
    uint8_t local_157c[12];
    uint8_t local_1570[12];
    uint8_t local_1564[12];
    uint8_t local_1558[12];
    uint8_t local_154c[12];
    uint8_t local_1540[5208];

    __chkstk();
    if ((uint8_t)sub_144fe7070() != 0) {
        if ((uint8_t)sub_140a556d0() != 0) {
            if ((uint8_t)sub_14092d950(0) != 0) {
                local_1828 = *(uint128_t *)&g_14a151a60;
                sub_1453b3a50(&local_1828);
                v1 = *(uint64_u *)&g_14a151ac0;
                v2 = *(uint64_u *)&g_14a15e020;
                *(uint64_u *)&local_17c8[556] = 441;
                v3 = (uint8_t)sub_1405d6540();
                local_1862 = v3;
                if (v3 != 0) {
                    v4 = 0.0f;
                } else {
                    v5 = v_fmul32x4(v2, v1);
                    v6 = *(float_u *)&g_14a151a68 - *(float_u *)&g_14a152244;
                    v7 = v_shuffle32x4((uint128_t)as_u32(v6), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), 0, 4, -1, -1);
                    v8 = v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v7, 0xc2200000c3960000)), 0x3f80000000000000, v_select32x4(v_fcmp_ole32x4(v7, 0), 0x3f800000, v_shuffle32x4(v_fsub32x4(0x3f800000, (uint128_t)as_u32(v6 * 0.0033333334f)), v_fmul32x4(v7, u128(0x3ccccccd3ccccccd, 0x3ccccccd3ccccccd)), 0, 5, 2, 3)));
                    v4 = as_f32((uint32_t)v8) * as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3));
                }
                v9 = v4 * 0.10000001f;
                v10 = f32_fma(v4, 0.05f, 0.05f);
                v11 = f32_fma(v10, 2.0f, v9 + 0.75000006f);
                v12 = f32_unordered(v11, 1.0f);
                v13 = 1.0f / v11;
                v14 = v13 * 0.6f;
                v15 = f32_lessgreater(v11, 1.0f);
                if (__builtin_expect(!!(!v15 && !v12), 0)) {
                    v14 = 0.6f;
                }
                v16 = v9 + 0.05f;
                v17 = v13 * v10;
                if (!v15 && !v12) {
                    v17 = v10;
                }
                local_1860 = as_u32(v13 * v16);
                if (!v15 && !v12) {
                    local_1860 = as_u32(v16);
                }
                v18 = sub_1451ed070();
                v19 = *(float_u *)&g_14a15e250;
                *(uint32_u *)&g_14a152238 = 0;
                v20 = *(uint64_u *)&g_146df5b88;
                local_1861 = v18;
                v21 = f32_fma(v4, -3.0518513e-6f, 9.155553e-6f);
                v22 = *(uint128_t *)&g_14a151a60;
                v24 = *(uint8_t *)&g_14a152249;
                v23 = *(uint8_t *)&g_14a152248;
                *(uint128_t *)&local_1854[12] = *(uint128_t *)&g_14a151ac0;
                v25 = v14 * (1.0f / v19);
                v26 = 0;
                v27 = 0;
                v28 = (void *)&g_14a04ec30;
                v29 = 0;
                v30 = 0;
                do {
                    *(uint64_u *)&local_1854[4] = v27;
                    v31 = 16;
                    v32 = v26;
                    do {
                        v33 = v28 + v31;
                        v34 = *(ptr_u *)(v33 - 16);
                        if (v34->f0x414_32 == 0) goto continue_b22;
                        v35 = v29 + v34->f0x8f0_32;
                        *(uint32_u *)&g_14a152238 = v35;
                        local_185c = v35;
                        v36 = v34->f0x900_8;
                        v37 = v36 < v23 ? (uint32_t)v36 : (uint32_t)v23;
                        *(uint8_t *)&g_14a152248 = v37;
                        v38 = v34->f0x901_8;
                        v39 = v38 > v24 ? (uint32_t)v38 : (uint32_t)v24;
                        v40 = local_1861;
                        *(uint8_t *)&g_14a152249 = v39;
                        v41 = (uint128_t)as_u32(0.5f * (v34->f0x8fc_f32 + v34->f0x8f8_f32));
                        v42 = v_shuffle32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)v33, 4, 5, 2, 3);
                        if (__builtin_expect(!!(v40 != 0), 0)) {
                            v43 = 0.0f;
                        } else {
                            v44 = v_fsub32x4(v42, v22);
                            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                            v48 = rsqrtps(v47);
                            v49 = *(uint128_t *)&local_1854[12];
                            v50 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v47), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44), v49), v49);
                            v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
                        }
                        v51 = v32 + 1;
                        v52 = v_fsub32x4(v22, v42);
                        local_1858 = v51;
                        *(uint32_u *)&local_17c8[560] = v51;
                        v53 = v_fmul32x4(v52, v52);
                        v54 = (uint64_t)local_1594 + (uint64_t)(uint32_t)v32 * 12;
                        *(uint32_u *)v54 = *(uint32_u *)(v33 - 8);
                        v55 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                        v20 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
                        *(uint64_u *)&g_146df5b88 = v20;
                        v56 = v21 * (float)(int32_t)((uint32_t)v20 & 0x7fff);
                        v57 = as_f32(rsqrtss((uint32_t)v55));
                        *(float_u *)(v54 + 8) = v56;
                        v58 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v55)), 0, 32) & insert128(v55, as_u32(f32_fma(f32_fma(v57 * v57 * as_f32((uint32_t)v55), -0.5f, 0.5f), v57, v57) * as_f32((uint32_t)v55)), 0, 32)));
                        v59 = as_f32(as_u32(v43) ^ 0x80000000);
                        if (__builtin_expect(!!(!(v43 > v59)), 0)) {
                            v60 = 0.0f;
                        } else {
                            v61 = f32_fma(v58, 0.00125f, -0.625f);
                            v60 = as_f32((uint32_t)-(int32_t)(as_f32((uint32_t)v_select32x4(insert128(0x3aa3d70a, (uint32_t)-(int32_t)(v61 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(0.5f, f32_min_x86(1.0f, v61), 0.5f)), 0, 32))) < v43) & as_u32(v17));
                        }
                        v30 = v30 + 1;
                        v62 = powf(v56, 1.0f / f32_fma((float)(int32_t)(uint32_t)v34->f0x901_8, -0.00625f, f32_fma(v43, 0.5f, 0.5f) * as_f32(local_1860) + 0.1f + f32_max_x86(v59, v43) * v17 + v60 + v25 * (v19 - v58)));
                        v32 = local_1858;
                        v29 = local_185c;
                        *(uint32_u *)(v54 + 4) = v62;
                        v23 = v37;
                        v24 = v39;
                        v26 = v32;
                    continue_b22:
                        v31 = v31 + 32;
                    } while (v31 != 688);
                    v63 = *(uint64_u *)&local_1854[4];
                    v27 = v63 + 1;
                    v28 = v28 + 672;
                } while (v63 != 20);
                if (v30 >= 2) {
                    v64 = v26;
                    sub_144a74fe0(local_1594, local_1594 + v64 * 12, v64);
                    v26 = *(uint32_u *)&local_17c8[560];
                }
                *(uint32_u *)&g_14a15a2f8 = 0;
                if ((int32_t)v26 >= 1) {
                    v65 = (int32_t)v26;
                    v66 = ((v65 - 1) >> 3) + 1;
                    v67 = (uint64_t)local_1594;
                    v68 = 0;
                    do {
                        *(uint32_u *)(g_14a15a2fc + (v68 << 2)) = *(uint32_u *)v67;
                        v68 = v68 + 1;
                        v67 = v67 + 96;
                    } while (v66 != v68);
                    *(uint32_u *)&g_14a15a2f8 = v68;
                    *(uint32_u *)&g_14a15a3f0 = 0;
                    if (__builtin_expect(!!(v26 == 1), 0)) {
                        *(uint32_u *)&g_14a15a4e8 = 0;
                        *(uint32_u *)&g_14a15a5e0 = 0;
                    } else {
                        v69 = ((((int32_t)v26 > 9 ? v65 : 9) - 2) >> 3) + 1;
                        v70 = (uint64_t)local_1588;
                        v71 = 0;
                        do {
                            *(uint32_u *)(g_14a15a3f4 + (v71 << 2)) = *(uint32_u *)v70;
                            v71 = v71 + 1;
                            v70 = v70 + 96;
                        } while (v69 != v71);
                        *(uint32_u *)&g_14a15a3f0 = v71;
                        *(uint32_u *)&g_14a15a4e8 = 0;
                        if ((int32_t)v26 < 3) goto L_b55;
                        v73 = (uint64_t)local_157c;
                        v72 = ((v65 - 3) >> 3) + 1;
                        v74 = 0;
                        do {
                            *(uint32_u *)(g_14a15a4ec + (v74 << 2)) = *(uint32_u *)v73;
                            v74 = v74 + 1;
                            v73 = v73 + 96;
                        } while (v72 != v74);
                        *(uint32_u *)&g_14a15a4e8 = v74;
                        *(uint32_u *)&g_14a15a5e0 = 0;
                        if (__builtin_expect(!!(v26 != 3), 1)) {
                            v75 = ((((int32_t)v26 > 11 ? v65 : 11) - 4) >> 3) + 1;
                            v76 = (uint64_t)local_1570;
                            v77 = 0;
                            do {
                                *(uint32_u *)(g_14a15a5e4 + (v77 << 2)) = *(uint32_u *)v76;
                                v77 = v77 + 1;
                                v76 = v76 + 96;
                            } while (v75 != v77);
                            *(uint32_u *)&g_14a15a5e0 = v77;
                            *(uint32_u *)&g_14a15a6d8 = 0;
                            if ((int32_t)v26 < 5) goto L_b57;
                            v79 = (uint64_t)local_1564;
                            v78 = ((v65 - 5) >> 3) + 1;
                            v80 = 0;
                            do {
                                *(uint32_u *)(g_14a15a6dc + (v80 << 2)) = *(uint32_u *)v79;
                                v80 = v80 + 1;
                                v79 = v79 + 96;
                            } while (v78 != v80);
                            *(uint32_u *)&g_14a15a6d8 = v80;
                            *(uint32_u *)&g_14a15a7d0 = 0;
                            if (v26 == 5) goto L_b58;
                            v81 = ((((int32_t)v26 > 13 ? v65 : 13) - 6) >> 3) + 1;
                            v82 = (uint64_t)local_1558;
                            v83 = 0;
                            do {
                                *(uint32_u *)(g_14a15a7d4 + (v83 << 2)) = *(uint32_u *)v82;
                                v83 = v83 + 1;
                                v82 = v82 + 96;
                            } while (v81 != v83);
                            *(uint32_u *)&g_14a15a7d0 = v83;
                            *(uint32_u *)&g_14a15a8c8 = 0;
                            if (__builtin_expect(!!((int32_t)v26 < 7), 0)) {
                                v84 = 0;
                                *(uint32_u *)&g_14a15a9c0 = v84;
                                goto L_b60;
                            }
                            v85 = ((v65 - 7) >> 3) + 1;
                            v86 = (uint64_t)local_154c;
                            v87 = 0;
                            do {
                                *(uint32_u *)(g_14a15a8cc + (v87 << 2)) = *(uint32_u *)v86;
                                v87 = v87 + 1;
                                v86 = v86 + 96;
                            } while (v85 != v87);
                            *(uint32_u *)&g_14a15a8c8 = v87;
                            *(uint32_u *)&g_14a15a9c0 = 0;
                            if (v26 == 7) goto L_b60;
                            v88 = ((((int32_t)v26 > 15 ? v65 : 15) - 8) >> 3) + 1;
                            v89 = (uint64_t)local_1540;
                            v90 = 0;
                            do {
                                *(uint32_u *)(g_14a15a9c4 + (v90 << 2)) = *(uint32_u *)v89;
                                v90 = v90 + 1;
                                v89 = v89 + 96;
                            } while (v88 != v90);
                            *(uint32_u *)&g_14a15a9c0 = v90;
                            goto L_b60;
                        }
                    }
                    *(uint32_u *)&g_14a15a6d8 = 0;
                    *(uint32_u *)&g_14a15a7d0 = 0;
                L_b58:
                    *(uint32_u *)&g_14a15a8c8 = 0;
                    v91 = 0;
                    *(uint32_u *)&g_14a15a9c0 = v91;
                    goto L_b60;
                }
                *(uint32_u *)&g_14a15a3f0 = 0;
                *(uint32_u *)&g_14a15a4e8 = 0;
            L_b55:
                *(uint32_u *)&g_14a15a5e0 = 0;
                *(uint32_u *)&g_14a15a6d8 = 0;
            L_b57:
                *(uint32_u *)&g_14a15a7d0 = 0;
                *(uint32_u *)&g_14a15a8c8 = 0;
                v92 = 0;
                *(uint32_u *)&g_14a15a9c0 = v92;
            L_b60:
                sub_142139100();
                *(v256_u *)g_14a15df60 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
                *(v256_u *)g_14a15df20 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
                *(uint64_u *)&g_14a15df80 = 0x3f8000003f800000;
                *(uint64_u *)((void *)&g_14a15df80 + 8) = 0x3f8000003f800000;
                *(uint64_u *)&g_14a15df40 = 0x3f8000003f800000;
                *(uint64_u *)((void *)&g_14a15df40 + 8) = 0x3f8000003f800000;
                *(uint64_u *)&g_14a15df90 = 0x3f8000003f800000;
                *(uint64_u *)&g_14a15df50 = 0x3f8000003f800000;
                *(uint32_u *)&g_14a15df98 = 0x3f800000;
                v93 = *(uint128_t *)&g_14a151a60;
                *(v256_u *)local_17c8 = v256(0, 0, 0, 0);
                *(uint128_t *)&local_17c8[32] = v93;
                *(uint64_u *)&local_17c8[48] = 0;
                *(uint8_t *)&local_17c8[56] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v94 = *(uint64_u *)&g_14ab775e0;
                *(uint32_u *)&local_17c8[88] = 109;
                *(uint128_u *)&local_17c8[72] = 0;
                *(uint128_u *)&local_17c8[60] = 0;
                *(uint32_u *)&local_17c8[80] = 0x1000000;
                *(uint32_u *)&local_17c8[92] = 2;
                *(uint64_u *)&local_17c8[96] = v94;
                v95 = (struct s_144a74240_35 *)sub_1452afc90(local_17c8);
                if (v95 != NULL) {
                    v96 = (struct s_144a74240_36 *)sub_144f93d60(v95->f0x24_32, v95->f0x28_64, 184);
                    if (v96 != NULL) {
                        v97 = v96->f0x8_f32;
                        v98 = v96->f0xc_f32;
                        v99 = *(float_u *)&g_14a15e018;
                        v100 = v96->f0x10_f32;
                        v101 = v96->f0x14_f32;
                        v102 = v98 - v97;
                        if (v102 >= 1e-6f) {
                            v103 = (v99 - v97) / v102;
                            v104 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v103 < 0.0f) & as_u32(f32_min_x86(1.0f, v103))), v101 - v100, v100);
                        } else {
                            v104 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v98 <= v99), (uint128_t)as_u32(v101), (uint128_t)as_u32(v100)));
                        }
                        v105 = f32_max_x86(v104, 0.01f);
                        v106 = 1.0f / v105;
                        v107 = v_shuffle32x8(zext256_32(as_u32(v105)), zext256_32(as_u32(v105)), 0, 0, 0, 0, 0, 0, 0, 0);
                        *(v256_u *)g_14a15df20 = v107;
                        v108 = v_shuffle32x8(zext256_32(as_u32(v106)), zext256_32(as_u32(v106)), 0, 0, 0, 0, 0, 0, 0, 0);
                        *(v256_u *)g_14a15df60 = v108;
                        *(uint128_t *)&g_14a15df40 = trunc128_256(v107);
                        *(uint128_t *)&g_14a15df80 = trunc128_256(v108);
                        *(float_u *)&g_14a15df50 = v105;
                        *(float_u *)&g_14a15df90 = v106;
                        *(float_u *)&g_14a15df54 = v105;
                        *(float_u *)&g_14a15df94 = v106;
                        *(float_u *)&g_14a15df98 = f32_max_x86(*(float_u *)&g_14a15df98, v106);
                        v109 = v96->f0x1c_32;
                        if (v109 != 0) {
                            v110 = (void *)v96->f0x20_64;
                            v111 = ((uint64_t)v109 << 2) + ((uint64_t)v109 << 4);
                            v112 = 0;
                            do {
                                v113 = v110 + v112;
                                v114 = *(float_u *)(v113 + 4);
                                v115 = *(float_u *)(v113 + 8);
                                v116 = *(float_u *)(v113 + 12);
                                v117 = *(float_u *)(v113 + 16);
                                v118 = v115 - v114;
                                if (v118 >= 1e-6f) {
                                    v119 = (v99 - v114) / v118;
                                    v120 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v119 < 0.0f) & as_u32(f32_min_x86(1.0f, v119))), v117 - v116, v116);
                                } else {
                                    v120 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v115 <= v99), (uint128_t)as_u32(v117), (uint128_t)as_u32(v116)));
                                }
                                v121 = f32_max_x86(v120, 0.01f);
                                v112 = v112 + 20;
                                v122 = 1.0f / v121;
                                v123 = (uint64_t)*(uint8_t *)v113 << 2;
                                *(float_u *)(g_14a15df20 + v123) = v121;
                                *(float_u *)(g_14a15df60 + v123) = v122;
                                *(float_u *)&g_14a15df98 = f32_max_x86(*(float_u *)&g_14a15df98, v122);
                            } while (v111 != v112);
                        }
                    }
                }
                v124 = local_1862;
                v125 = *(ptr_u *)&g_14a210cb0;
                *(uint32_u *)&local_17f0[24] = 4;
                *(uint64_u *)local_17f0 = 0;
                *(uint32_u *)local_1830 = 0;
                *(uint64_u *)&local_17f0[32] = 0;
                *(ptr_u *)local_1810 = local_1830;
                *(ptr_u *)&local_1810[8] = (void *)sub_144a75e40;
                *(ptr_u *)&local_1810[24] = (void *)sub_140004380;
                *(ptr_u *)&local_1810[16] = (void *)sub_1401167b0;
                *(uint8_t *)&local_1830[4] = v124;
                *(uint64_u *)&local_17f0[8] = 12;
                *(uint64_u *)&local_17f0[16] = 0x400000005;
                sub_1400548c0(v125, local_1854, local_1810, local_17f0);
                v126 = *(ptr_u *)&g_14a210cb0;
                *(uint64_u *)local_17f0 = 0;
                *(uint32_u *)local_1830 = 1;
                *(ptr_u *)local_1810 = local_1830;
                *(uint8_t *)&local_1830[4] = v124;
                *(ptr_u *)&local_1810[8] = (void *)sub_144a75e40;
                *(uint32_u *)&local_17f0[24] = 4;
                *(ptr_u *)&local_1810[16] = (void *)sub_1401167b0;
                *(uint64_u *)&local_17f0[32] = 0;
                *(uint64_u *)&local_17f0[8] = 12;
                *(uint64_u *)&local_17f0[16] = 0x400000005;
                *(ptr_u *)&local_1810[24] = (void *)sub_140004380;
                sub_1400548c0(v126, local_1854, local_1810, local_17f0);
                v127 = *(ptr_u *)&g_14a210cb0;
                *(uint64_u *)local_17f0 = 0;
                *(uint32_u *)local_1830 = 2;
                *(ptr_u *)local_1810 = local_1830;
                *(ptr_u *)&local_1810[8] = (void *)sub_144a75e40;
                *(uint8_t *)&local_1830[4] = v124;
                *(ptr_u *)&local_1810[16] = (void *)sub_1401167b0;
                *(uint32_u *)&local_17f0[24] = 4;
                *(uint64_u *)&local_17f0[32] = 0;
                *(uint64_u *)&local_17f0[8] = 12;
                *(ptr_u *)&local_1810[24] = (void *)sub_140004380;
                *(uint64_u *)&local_17f0[16] = 0x400000005;
                sub_1400548c0(v127, local_1854, local_1810, local_17f0);
                v128 = *(ptr_u *)&g_14a210cb0;
                *(ptr_u *)local_1810 = local_1830;
                *(ptr_u *)&local_1810[8] = (void *)sub_144a75e40;
                *(uint32_u *)local_1830 = 3;
                *(uint64_u *)local_17f0 = 0;
                *(uint8_t *)&local_1830[4] = v124;
                *(ptr_u *)&local_1810[16] = (void *)sub_1401167b0;
                *(uint32_u *)&local_17f0[24] = 4;
                *(uint64_u *)&local_17f0[32] = 0;
                *(uint64_u *)&local_17f0[8] = 12;
                *(uint64_u *)&local_17f0[16] = 0x400000005;
                *(ptr_u *)&local_1810[24] = (void *)sub_140004380;
                sub_1400548c0(v128, local_1854, local_1810, local_17f0);
                v129 = *(ptr_u *)&g_14a210cb0;
                *(uint64_u *)local_17f0 = 0;
                *(ptr_u *)local_1810 = local_1830;
                *(uint32_u *)local_1830 = 4;
                *(uint32_u *)&local_17f0[24] = 4;
                *(uint64_u *)&local_17f0[32] = 0;
                *(ptr_u *)&local_1810[8] = (void *)sub_144a75e40;
                *(uint8_t *)&local_1830[4] = v124;
                *(uint64_u *)&local_17f0[8] = 12;
                *(uint64_u *)&local_17f0[16] = 0x400000005;
                *(ptr_u *)&local_1810[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_1810[24] = (void *)sub_140004380;
                sub_1400548c0(v129, local_1854, local_1810, local_17f0);
                v130 = *(ptr_u *)&g_14a210cb0;
                *(uint32_u *)local_1830 = 5;
                *(uint64_u *)local_17f0 = 0;
                *(ptr_u *)local_1810 = local_1830;
                *(ptr_u *)&local_1810[8] = (void *)sub_144a75e40;
                *(uint8_t *)&local_1830[4] = v124;
                *(uint32_u *)&local_17f0[24] = 4;
                *(ptr_u *)&local_1810[16] = (void *)sub_1401167b0;
                *(uint64_u *)&local_17f0[32] = 0;
                *(ptr_u *)&local_1810[24] = (void *)sub_140004380;
                *(uint64_u *)&local_17f0[8] = 12;
                *(uint64_u *)&local_17f0[16] = 0x400000005;
                sub_1400548c0(v130, local_1854, local_1810, local_17f0);
                v131 = *(ptr_u *)&g_14a210cb0;
                *(uint64_u *)local_17f0 = 0;
                *(uint32_u *)local_1830 = 6;
                *(ptr_u *)local_1810 = local_1830;
                *(ptr_u *)&local_1810[8] = (void *)sub_144a75e40;
                *(uint8_t *)&local_1830[4] = v124;
                *(ptr_u *)&local_1810[16] = (void *)sub_1401167b0;
                *(uint32_u *)&local_17f0[24] = 4;
                *(uint64_u *)&local_17f0[8] = 12;
                *(uint64_u *)&local_17f0[32] = 0;
                *(uint64_u *)&local_17f0[16] = 0x400000005;
                *(ptr_u *)&local_1810[24] = (void *)sub_140004380;
                sub_1400548c0(v131, local_1854, local_1810, local_17f0);
                v132 = *(ptr_u *)&g_14a210cb0;
                *(uint64_u *)local_17f0 = 0;
                *(uint32_u *)local_1830 = 7;
                *(ptr_u *)local_1810 = local_1830;
                *(ptr_u *)&local_1810[8] = (void *)sub_144a75e40;
                *(uint8_t *)&local_1830[4] = v124;
                *(ptr_u *)&local_1810[16] = (void *)sub_1401167b0;
                *(uint32_u *)&local_17f0[24] = 4;
                *(uint64_u *)&local_17f0[8] = 12;
                *(uint64_u *)&local_17f0[32] = 0;
                *(uint64_u *)&local_17f0[16] = 0x400000005;
                *(ptr_u *)&local_1810[24] = (void *)sub_140004380;
                sub_1400548c0(v132, local_1854, local_1810, local_17f0);
                return;
            }
        }
    }
    *(uint64_u *)&g_14a15a3e0 = 0;
    *(uint64_u *)&g_14a15a4d8 = 0;
    *(uint64_u *)&g_14a15a5d0 = 0;
    *(uint64_u *)&g_14a15a6c8 = 0;
    *(uint64_u *)&g_14a15a7c0 = 0;
    *(uint64_u *)&g_14a15a8b8 = 0;
    *(uint64_u *)&g_14a15a9b0 = 0;
    *(uint64_u *)&g_14a15aaa8 = 0;
    return;
}

void sub_144a74fe0(struct s_144a74fe0_0 *a1, struct s_144a74fe0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v9, v11, v13, v14, v15, v16, v31, v35, v40, v51, v61, v69, v75, v80, v81,
        v82, v91, v97, v102, v105, v112, v118, v123, v124, v136, v141, v146, v154, v158, v163, v192, v206,
        v208, v210, v214, v218, v221;
    struct s_144a74fe0_1 *v2, *v32, *v60, *v73, *v182, *v193, *v203, *v211;
    int64_t v3, v24, v34, v36, v37, v38, v39, v41, v52;
    void *v7, *v8, *v10, *v17, *v18, *v22, *v23, *v25, *v27, *v29, *v30, *v42, *v43, *v47, *v48, *v49,
        *v50, *v53, *v55, *v57, *v58, *v59, *v71, *v83, *v84, *v86, *v92, *v94, *v106, *v107, *v108, *v113,
        *v115, *v125, *v126, *v128, *v130, *v131, *v132, *v138, *v196, *v204, *v212, *v215, *v216, *v219,
        *v222, *v236;
    uint32_t v12, v21, v28, v33, v46, v56, v65, v68, v72, v74, v78, v79, v89, v90, v95, v96, v100, v101,
        v110, v111, v116, v117, v121, v122, v134, v135, v139, v140, v144, v145, v150, v153, v156, v157,
        v161, v162, v169, v171, v178, v180, v188, v190, v191, v200, v202, v205, v207, v209, v213, v217,
        v220, v227, v229, v231, v235;
    float v19, v20, v26, v44, v45, v54, v62, v63, v64, v66, v67, v70, v76, v77, v85, v87, v88, v93, v98,
        v99, v103, v104, v109, v114, v119, v120, v127, v129, v133, v137, v142, v143, v147, v148, v149,
        v151, v152, v155, v159, v160, v164, v165, v166, v167, v173, v174, v175, v176, v183, v184, v185,
        v186, v194, v195, v197, v198, v225, v226, v228, v230, v234;
    bool v168, v170, v177, v179, v187, v189, v199, v201;
    struct s_144a74fe0_0 *v172, *v181, *v223, *v224, *v232, *v233;
    uint64_t local_80;
    uint32_t local_78;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 396) {
        v2 = a2;
        do {
            v3 = v1 / 24;
            if (__builtin_expect(!!((int64_t)a3 < 1), 1)) {
                v4 = v1 / 12;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = (void *)a1 + v5 * 12;
                v8 = (void *)a1 + ((v6 + (v5 & 0xfffffffffffffffe)) << 2);
                for (;;) {
                    v9 = v3 - 1;
                    v10 = (void *)a1 + v9 * 12;
                    v11 = *(uint64_u *)(v10 + 4);
                    v12 = *(uint32_u *)v10;
                    if (v3 > (int64_t)v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v13 = v15 + 1;
                            v16 = v15 + 2;
                            v17 = (void *)a1 + v13 * 12;
                            v18 = (void *)a1 + v16 * 12;
                            v19 = *(float_u *)(v18 + 4);
                            v20 = *(float_u *)(v17 + 4);
                            v21 = v19 > v20;
                            if ((uint8_t)(f32_unordered(v19, v20) ? v21 : (f32_lessgreater(v19, v20) ? v21 : (uint32_t)(*(float_u *)(v17 + 8) > *(float_u *)(v18 + 8)))) == 0) {
                                v13 = v16;
                            }
                            v22 = (void *)a1 + v13 * 12;
                            v23 = (void *)a1 + v14 * 12;
                            *(uint32_u *)(v23 + 8) = *(uint32_u *)(v22 + 8);
                            *(uint64_u *)v23 = *(uint64_u *)v22;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (((uint8_t)v4 & 1) == 0 && v13 == v6) {
                        *(uint32_u *)(v8 + 8) = *(uint32_u *)(v7 + 8);
                        *(uint64_u *)v8 = *(uint64_u *)v7;
                        v13 = v5;
                    }
                    if ((int64_t)v13 >= v3) {
                        for (;;) {
                            v24 = (int64_t)(v13 - 1) >> 1;
                            v25 = (void *)a1 + v24 * 12;
                            v26 = *(float_u *)(v25 + 4);
                            v27 = v25 + 8;
                            v28 = v26 > as_f32((uint32_t)v11);
                            if ((uint8_t)(f32_unordered(as_f32((uint32_t)v11), v26) ? v28 : (f32_lessgreater(as_f32((uint32_t)v11), v26) ? v28 : (uint32_t)(as_f32((uint32_t)(v11 >> 32)) > *(float_u *)v27))) != 1) break;
                            v29 = (void *)a1 + v13 * 12;
                            *(uint32_u *)(v29 + 8) = *(uint32_u *)v27;
                            *(uint64_u *)v29 = *(uint64_u *)v25;
                            if (v24 < v3) {
                                v13 = v24;
                                break;
                            }
                            v13 = v24;
                        }
                    }
                    v30 = (void *)a1 + v13 * 12;
                    *(uint32_u *)v30 = v12;
                    *(uint64_u *)(v30 + 4) = v11;
                    if (v3 > 1) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 13) {
                    return;
                }
                for (;;) {
                    v31 = *(uint64_u *)((void *)a2 - 8);
                    v32 = (void *)a2 - 12;
                    v33 = *(uint32_u *)v32;
                    *(uint32_u *)((void *)a2 - 4) = a1->f0x8_32;
                    v32->f0x0_64 = a1->f0x0_64;
                    v34 = (uint64_t)v32 - (uint64_t)a1;
                    v35 = (v34 >> 2) * -6148914691236517205;
                    v36 = v35 - 1;
                    v37 = v36 >> 1;
                    if (v37 < 1) {
                        v38 = 0;
                    } else {
                        v39 = 0;
                        do {
                            v40 = v39 << 1;
                            v38 = v40 + 1;
                            v41 = v40 + 2;
                            v42 = (void *)a1 + v38 * 12;
                            v43 = (void *)a1 + v41 * 12;
                            v44 = *(float_u *)(v43 + 4);
                            v45 = *(float_u *)(v42 + 4);
                            v46 = v44 > v45;
                            if ((uint8_t)(f32_unordered(v44, v45) ? v46 : (f32_lessgreater(v44, v45) ? v46 : (uint32_t)(*(float_u *)(v42 + 8) > *(float_u *)(v43 + 8)))) == 0) {
                                v38 = v41;
                            }
                            v47 = (void *)a1 + v38 * 12;
                            v48 = (void *)a1 + v39 * 12;
                            *(uint32_u *)(v48 + 8) = *(uint32_u *)(v47 + 8);
                            *(uint64_u *)v48 = *(uint64_u *)v47;
                            v39 = v38;
                        } while (v39 < v37);
                    }
                    if (((uint8_t)v35 & 1) == 0 && v38 == v37) {
                        v49 = (void *)a1 + v36 * 12;
                        v50 = (void *)a1 + v37 * 12;
                        *(uint32_u *)(v50 + 8) = *(uint32_u *)(v49 + 8);
                        *(uint64_u *)v50 = *(uint64_u *)v49;
                        v38 = v36;
                    }
                    if (v38 < 1) goto continue_b110;
                    for (;;) {
                        v51 = v38 - 1;
                        v52 = v51 >> 1;
                        v53 = (void *)a1 + ((v52 + (v51 & 0xfffffffffffffffe)) << 2);
                        v54 = *(float_u *)(v53 + 4);
                        v55 = v53 + 8;
                        v56 = v54 > as_f32((uint32_t)v31);
                        if ((uint8_t)(f32_unordered(as_f32((uint32_t)v31), v54) ? v56 : (f32_lessgreater(as_f32((uint32_t)v31), v54) ? v56 : (uint32_t)(as_f32((uint32_t)(v31 >> 32)) > *(float_u *)v55))) != 1) break;
                        v57 = (void *)a1 + v38 * 12;
                        *(uint32_u *)(v57 + 8) = *(uint32_u *)v55;
                        *(uint64_u *)v57 = *(uint64_u *)v53;
                        if (v51 <= 1) {
                            v38 = 0;
                            break;
                        }
                        v38 = v52;
                    }
                continue_b110:
                    v58 = (void *)a1 + v38 * 12;
                    *(uint32_u *)v58 = v33;
                    *(uint64_u *)(v58 + 4) = v31;
                    if (v34 <= 12) {
                        return;
                    }
                    a2 = v32;
                }
            }
            v59 = (void *)a2 - 12;
            v60 = (void *)a1 + v3 * 12;
            v61 = (uint64_t)v59 - (uint64_t)a1;
            if ((int64_t)v61 < 481) {
                v62 = v60->f0x8_f32;
                v63 = v60->f0x4_f32;
                v64 = a1->f0x4_f32;
                v65 = v63 > v64;
                if ((uint8_t)(f32_unordered(v63, v64) ? v65 : (f32_lessgreater(v63, v64) ? v65 : (uint32_t)(a1->f0x8_f32 > v62))) != 1) {
                    v66 = v63;
                    v67 = v62;
                } else {
                    v68 = v60->f0x8_32;
                    local_78 = v68;
                    v69 = v60->f0x0_64;
                    local_80 = v69;
                    v60->f0x8_32 = a1->f0x8_32;
                    v60->f0x0_64 = a1->f0x0_64;
                    a1->f0x8_32 = v68;
                    a1->f0x0_64 = v69;
                    v66 = v60->f0x4_f32;
                    v67 = v60->f0x8_f32;
                }
                v70 = *(float_u *)((void *)a2 - 8);
                v71 = (void *)a2 - 4;
                v72 = v70 > v66;
                if ((uint8_t)(f32_unordered(v66, v70) ? v72 : (f32_lessgreater(v66, v70) ? v72 : (uint32_t)(v67 > *(float_u *)v71))) != 1) {
                    v73 = v60;
                } else {
                    v74 = *(uint32_u *)v71;
                    local_78 = v74;
                    v75 = *(uint64_u *)v59;
                    local_80 = v75;
                    *(uint32_u *)v71 = v60->f0x8_32;
                    *(uint64_u *)v59 = v60->f0x0_64;
                    v60->f0x8_32 = v74;
                    v76 = v60->f0x4_f32;
                    v60->f0x0_64 = v75;
                    v77 = a1->f0x4_f32;
                    v78 = v76 > v77;
                    if ((uint8_t)(f32_unordered(v76, v77) ? v78 : (f32_lessgreater(v76, v77) ? v78 : (uint32_t)(a1->f0x8_f32 > v60->f0x8_f32))) != 1) {
                        v73 = v60;
                    } else {
                        v79 = v60->f0x8_32;
                        local_78 = v79;
                        v80 = v60->f0x0_64;
                        local_80 = v80;
                        v60->f0x8_32 = a1->f0x8_32;
                        v60->f0x0_64 = a1->f0x0_64;
                        a1->f0x8_32 = v79;
                        a1->f0x0_64 = v80;
                        v73 = v60;
                    }
                }
            } else {
                v81 = ((v61 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v82 = v81 * 12;
                v83 = (void *)a1 + v82;
                v84 = v83 + 8;
                v85 = *(float_u *)v84;
                v86 = v83 + 4;
                v87 = *(float_u *)v86;
                v88 = a1->f0x4_f32;
                v89 = v87 > v88;
                if ((uint8_t)(f32_unordered(v87, v88) ? v89 : (f32_lessgreater(v87, v88) ? v89 : (uint32_t)(a1->f0x8_f32 > v85))) == 1) {
                    v90 = *(uint32_u *)v84;
                    local_78 = v90;
                    v91 = *(uint64_u *)v83;
                    local_80 = v91;
                    *(uint64_u *)v83 = a1->f0x0_64;
                    *(uint32_u *)v84 = a1->f0x8_32;
                    a1->f0x8_32 = v90;
                    a1->f0x0_64 = v91;
                    v87 = *(float_u *)v86;
                    v85 = *(float_u *)v84;
                }
                v92 = (void *)a1 + v81 * 24;
                v93 = *(float_u *)(v92 + 4);
                v94 = v92 + 8;
                v95 = v93 > v87;
                if ((uint8_t)(f32_unordered(v87, v93) ? v95 : (f32_lessgreater(v87, v93) ? v95 : (uint32_t)(v85 > *(float_u *)v94))) == 1) {
                    v96 = *(uint32_u *)v94;
                    local_78 = v96;
                    v97 = *(uint64_u *)v92;
                    local_80 = v97;
                    *(uint32_u *)v94 = *(uint32_u *)v84;
                    *(uint64_u *)v92 = *(uint64_u *)v83;
                    *(uint32_u *)v84 = v96;
                    *(uint64_u *)v83 = v97;
                    v98 = *(float_u *)v86;
                    v99 = a1->f0x4_f32;
                    v100 = v98 > v99;
                    if ((uint8_t)(f32_unordered(v98, v99) ? v100 : (f32_lessgreater(v98, v99) ? v100 : (uint32_t)(a1->f0x8_f32 > *(float_u *)v84))) == 1) {
                        v101 = *(uint32_u *)v84;
                        local_78 = v101;
                        v102 = *(uint64_u *)v83;
                        local_80 = v102;
                        *(uint64_u *)v83 = a1->f0x0_64;
                        *(uint32_u *)v84 = a1->f0x8_32;
                        a1->f0x8_32 = v101;
                        a1->f0x0_64 = v102;
                    }
                }
                v103 = v60->f0x8_f32;
                v104 = v60->f0x4_f32;
                v105 = ((-v81 << 1) - v81) << 2;
                v106 = (void *)v60 + v105;
                v107 = v106 + 8;
                v108 = v106 + 4;
                v109 = *(float_u *)v108;
                v110 = v104 > v109;
                if ((uint8_t)(f32_unordered(v104, v109) ? v110 : (f32_lessgreater(v104, v109) ? v110 : (uint32_t)(*(float_u *)v107 > v103))) == 1) {
                    v111 = v60->f0x8_32;
                    local_78 = v111;
                    v112 = v60->f0x0_64;
                    local_80 = v112;
                    v60->f0x0_64 = *(uint64_u *)v106;
                    v60->f0x8_32 = *(uint32_u *)v107;
                    *(uint32_u *)v107 = v111;
                    *(uint64_u *)v106 = v112;
                    v104 = v60->f0x4_f32;
                    v103 = v60->f0x8_f32;
                }
                v113 = (void *)v60 + v82;
                v114 = *(float_u *)(v113 + 4);
                v115 = v113 + 8;
                v116 = v114 > v104;
                if ((uint8_t)(f32_unordered(v104, v114) ? v116 : (f32_lessgreater(v104, v114) ? v116 : (uint32_t)(v103 > *(float_u *)v115))) == 1) {
                    v117 = *(uint32_u *)v115;
                    local_78 = v117;
                    v118 = *(uint64_u *)v113;
                    local_80 = v118;
                    *(uint32_u *)v115 = v60->f0x8_32;
                    *(uint64_u *)v113 = v60->f0x0_64;
                    v60->f0x8_32 = v117;
                    v60->f0x0_64 = v118;
                    v119 = v60->f0x4_f32;
                    v120 = *(float_u *)v108;
                    v121 = v119 > v120;
                    if ((uint8_t)(f32_unordered(v119, v120) ? v121 : (f32_lessgreater(v119, v120) ? v121 : (uint32_t)(*(float_u *)v107 > v60->f0x8_f32))) == 1) {
                        v122 = v60->f0x8_32;
                        local_78 = v122;
                        v123 = v60->f0x0_64;
                        local_80 = v123;
                        v60->f0x0_64 = *(uint64_u *)v106;
                        v60->f0x8_32 = *(uint32_u *)v107;
                        *(uint32_u *)v107 = v122;
                        *(uint64_u *)v106 = v123;
                    }
                }
                v124 = v81 << 1;
                v125 = v59 + v105;
                v126 = v125 + 8;
                v127 = *(float_u *)v126;
                v128 = v125 + 4;
                v129 = *(float_u *)v128;
                v130 = v59 + (((-v124 << 1) - v124) << 2);
                v131 = v130 + 8;
                v132 = v130 + 4;
                v133 = *(float_u *)v132;
                v134 = v129 > v133;
                if ((uint8_t)(f32_unordered(v129, v133) ? v134 : (f32_lessgreater(v129, v133) ? v134 : (uint32_t)(*(float_u *)v131 > v127))) == 1) {
                    v135 = *(uint32_u *)v126;
                    local_78 = v135;
                    v136 = *(uint64_u *)v125;
                    local_80 = v136;
                    *(uint64_u *)v125 = *(uint64_u *)v130;
                    *(uint32_u *)v126 = *(uint32_u *)v131;
                    *(uint32_u *)v131 = v135;
                    *(uint64_u *)v130 = v136;
                    v129 = *(float_u *)v128;
                    v127 = *(float_u *)v126;
                }
                v137 = *(float_u *)((void *)a2 - 8);
                v138 = (void *)a2 - 4;
                v139 = v137 > v129;
                if ((uint8_t)(f32_unordered(v129, v137) ? v139 : (f32_lessgreater(v129, v137) ? v139 : (uint32_t)(v127 > *(float_u *)v138))) == 1) {
                    v140 = *(uint32_u *)v138;
                    local_78 = v140;
                    v141 = *(uint64_u *)v59;
                    local_80 = v141;
                    *(uint32_u *)v138 = *(uint32_u *)v126;
                    *(uint64_u *)v59 = *(uint64_u *)v125;
                    *(uint32_u *)v126 = v140;
                    *(uint64_u *)v125 = v141;
                    v142 = *(float_u *)v128;
                    v143 = *(float_u *)v132;
                    v144 = v142 > v143;
                    if ((uint8_t)(f32_unordered(v142, v143) ? v144 : (f32_lessgreater(v142, v143) ? v144 : (uint32_t)(*(float_u *)v131 > *(float_u *)v126))) == 1) {
                        v145 = *(uint32_u *)v126;
                        local_78 = v145;
                        v146 = *(uint64_u *)v125;
                        local_80 = v146;
                        *(uint64_u *)v125 = *(uint64_u *)v130;
                        *(uint32_u *)v126 = *(uint32_u *)v131;
                        *(uint32_u *)v131 = v145;
                        *(uint64_u *)v130 = v146;
                    }
                }
                v147 = v60->f0x8_f32;
                v148 = v60->f0x4_f32;
                v149 = *(float_u *)v86;
                v150 = v148 > v149;
                if ((uint8_t)(f32_unordered(v148, v149) ? v150 : (f32_lessgreater(v148, v149) ? v150 : (uint32_t)(*(float_u *)v84 > v147))) != 1) {
                    v151 = v148;
                    v152 = v147;
                } else {
                    v153 = v60->f0x8_32;
                    local_78 = v153;
                    v154 = v60->f0x0_64;
                    local_80 = v154;
                    v60->f0x0_64 = *(uint64_u *)v83;
                    v60->f0x8_32 = *(uint32_u *)v84;
                    *(uint32_u *)v84 = v153;
                    *(uint64_u *)v83 = v154;
                    v151 = v60->f0x4_f32;
                    v152 = v60->f0x8_f32;
                }
                v155 = *(float_u *)v128;
                v156 = v155 > v151;
                if ((uint8_t)(f32_unordered(v151, v155) ? v156 : (f32_lessgreater(v151, v155) ? v156 : (uint32_t)(v152 > *(float_u *)v126))) != 1) {
                    v73 = v60;
                } else {
                    v157 = *(uint32_u *)v126;
                    local_78 = v157;
                    v158 = *(uint64_u *)v125;
                    local_80 = v158;
                    *(uint32_u *)v126 = v60->f0x8_32;
                    *(uint64_u *)v125 = v60->f0x0_64;
                    v60->f0x8_32 = v157;
                    v60->f0x0_64 = v158;
                    v159 = v60->f0x4_f32;
                    v160 = *(float_u *)v86;
                    v161 = v159 > v160;
                    if ((uint8_t)(f32_unordered(v159, v160) ? v161 : (f32_lessgreater(v159, v160) ? v161 : (uint32_t)(*(float_u *)v84 > v60->f0x8_f32))) != 1) {
                        v73 = v60;
                    } else {
                        v162 = v60->f0x8_32;
                        local_78 = v162;
                        v163 = v60->f0x0_64;
                        local_80 = v163;
                        v60->f0x0_64 = *(uint64_u *)v83;
                        v60->f0x8_32 = *(uint32_u *)v84;
                        *(uint32_u *)v84 = v162;
                        *(uint64_u *)v83 = v163;
                        v73 = v60;
                    }
                }
            }
            while ((uint64_t)v73 > (uint64_t)a1) {
                v164 = *(float_u *)((void *)v73 - 4);
                v165 = v73->f0x8_f32;
                v166 = *(float_u *)((void *)v73 - 8);
                v167 = v73->f0x4_f32;
                v168 = f32_lessgreater(v166, v167);
                v169 = v166 > v167;
                v170 = f32_unordered(v166, v167);
                if ((uint8_t)(v170 ? v169 : (v168 ? v169 : (uint32_t)(v165 > v164))) != 0) break;
                v171 = v167 > v166;
                if ((uint8_t)(v170 ? v171 : (v168 ? v171 : (uint32_t)(v164 > v165))) == 1) break;
                v73 = (void *)v73 - 12;
            }
            v172 = (void *)v60 + 12;
            while ((uint64_t)v172 < (uint64_t)a2) {
                v173 = v172->f0x8_f32;
                v174 = v73->f0x8_f32;
                v175 = v172->f0x4_f32;
                v176 = v73->f0x4_f32;
                v177 = f32_lessgreater(v175, v176);
                v178 = v175 > v176;
                v179 = f32_unordered(v175, v176);
                if ((uint8_t)(v179 ? v178 : (v177 ? v178 : (uint32_t)(v174 > v173))) != 0) break;
                v180 = v176 > v175;
                if ((uint8_t)(v179 ? v180 : (v177 ? v180 : (uint32_t)(v173 > v174))) == 1) break;
                v172 = (void *)v172 + 12;
            }
            v181 = v172;
            v182 = v73;
            for (;;) {
                if ((uint64_t)v172 < (uint64_t)a2) {
                    v184 = v172->f0x8_f32;
                    v183 = v73->f0x8_f32;
                    v185 = v73->f0x4_f32;
                    v186 = v172->f0x4_f32;
                    v187 = f32_lessgreater(v185, v186);
                    v188 = v185 > v186;
                    v189 = f32_unordered(v185, v186);
                    if ((uint8_t)(v189 ? v188 : (v187 ? v188 : (uint32_t)(v184 > v183))) == 0) {
                        v190 = v186 > v185;
                        if ((uint8_t)(v189 ? v190 : (v187 ? v190 : (uint32_t)(v183 > v184))) != 0) goto L_b44;
                        if (v172 != v181) {
                            v191 = v181->f0x8_32;
                            local_78 = v191;
                            v192 = v181->f0x0_64;
                            local_80 = v192;
                            v181->f0x0_64 = v172->f0x0_64;
                            v181->f0x8_32 = v172->f0x8_32;
                            v172->f0x8_32 = v191;
                            v172->f0x0_64 = v192;
                        }
                        v181 = (void *)v181 + 12;
                    }
                    v172 = (void *)v172 + 12;
                    continue;
                }
            L_b44:
                if ((uint64_t)v182 <= (uint64_t)a1) {
                    v193 = v182;
                } else {
                    do {
                        v194 = v73->f0x8_f32;
                        v195 = v73->f0x4_f32;
                        v193 = (void *)v182 - 12;
                        v196 = (void *)v182 - 4;
                        v197 = *(float_u *)v196;
                        v198 = *(float_u *)((void *)v182 - 8);
                        v199 = f32_lessgreater(v198, v195);
                        v200 = v198 > v195;
                        v201 = f32_unordered(v198, v195);
                        if ((uint8_t)(v201 ? v200 : (v199 ? v200 : (uint32_t)(v194 > v197))) == 0) {
                            v202 = v195 > v198;
                            if ((uint8_t)(v201 ? v202 : (v199 ? v202 : (uint32_t)(v197 > v194))) != 0) {
                                v193 = v182;
                                goto L_b54;
                            }
                            v203 = (void *)v73 - 12;
                            if (v182 == v73) {
                                v73 = v203;
                            } else {
                                v204 = (void *)v73 - 4;
                                v205 = *(uint32_u *)v204;
                                local_78 = v205;
                                v206 = v203->f0x0_64;
                                local_80 = v206;
                                v203->f0x0_64 = v193->f0x0_64;
                                *(uint32_u *)v204 = *(uint32_u *)v196;
                                *(uint32_u *)v196 = v205;
                                v193->f0x0_64 = v206;
                                v73 = v203;
                            }
                        }
                        v182 = v193;
                    } while ((uint64_t)v182 > (uint64_t)a1);
                }
            L_b54:
                if ((void *)v172 == a2 && (void *)v193 == a1) break;
                if ((void *)v193 == a1) {
                    if (v181 != v172) {
                        v207 = v73->f0x8_32;
                        v208 = v73->f0x0_64;
                        v73->f0x8_32 = v181->f0x8_32;
                        v181->f0x8_32 = v207;
                        v73->f0x0_64 = v181->f0x0_64;
                        v181->f0x0_64 = v208;
                    }
                    v209 = v73->f0x8_32;
                    local_78 = v209;
                    v210 = v73->f0x0_64;
                    local_80 = v210;
                    v73->f0x8_32 = v172->f0x8_32;
                    v172->f0x8_32 = v209;
                    v73->f0x0_64 = v172->f0x0_64;
                    v172->f0x0_64 = v210;
                    v172 = (void *)v172 + 12;
                    v73 = (void *)v73 + 12;
                    v181 = (void *)v181 + 12;
                    v182 = v193;
                } else {
                    v182 = (void *)v193 - 12;
                    if ((void *)v172 == a2) {
                        v211 = (void *)v73 - 12;
                        if (v193 != v73) {
                            v212 = (void *)v193 - 4;
                            v213 = *(uint32_u *)v212;
                            v214 = v182->f0x0_64;
                            v215 = (void *)v73 - 4;
                            *(uint32_u *)v212 = *(uint32_u *)v215;
                            v182->f0x0_64 = v211->f0x0_64;
                            *(uint32_u *)v215 = v213;
                            v211->f0x0_64 = v214;
                        }
                        v216 = (void *)v73 - 4;
                        v217 = *(uint32_u *)v216;
                        local_78 = v217;
                        v218 = v211->f0x0_64;
                        local_80 = v218;
                        v219 = (void *)v181 - 4;
                        *(uint32_u *)v216 = *(uint32_u *)v219;
                        v181 = (void *)v181 - 12;
                        v211->f0x0_64 = v181->f0x0_64;
                        *(uint32_u *)v219 = v217;
                        v181->f0x0_64 = v218;
                        v73 = v211;
                    } else {
                        v220 = v172->f0x8_32;
                        local_78 = v220;
                        v221 = v172->f0x0_64;
                        local_80 = v221;
                        v222 = (void *)v193 - 4;
                        v172->f0x8_32 = *(uint32_u *)v222;
                        *(uint32_u *)v222 = v220;
                        v172->f0x0_64 = v182->f0x0_64;
                        v182->f0x0_64 = v221;
                        v172 = (void *)v172 + 12;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v73 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v181)), 0)) {
                sub_144a74fe0(v181, a2, a3);
                v2 = v73;
                a2 = v73;
                v181 = a1;
            } else {
                sub_144a74fe0(a1, v73, a3);
                v2 = a2;
                a1 = v181;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 395);
        a1 = v181;
    }
    if (__builtin_expect(!!((void *)a1 == a2), 1)) {
        return;
    }
    if ((void *)&a1->f0xc_32 == a2) {
        return;
    }
    v223 = a1;
    v224 = (void *)a1 + 12;
    for (;;) {
        v225 = v223->f0x14_f32;
        v226 = v223->f0x10_f32;
        v227 = v223->f0xc_32;
        v228 = a1->f0x4_f32;
        v229 = v226 > v228;
        if ((uint8_t)(f32_unordered(v226, v228) ? v229 : (f32_lessgreater(v226, v228) ? v229 : (uint32_t)(a1->f0x8_f32 > v225))) == 0) {
            v230 = *(float_u *)((void *)v224 - 8);
            v231 = v226 > v230;
            if ((uint8_t)(f32_unordered(v226, v230) ? v231 : (f32_lessgreater(v226, v230) ? v231 : (uint32_t)(*(float_u *)((void *)v224 - 4) > v225))) != 1) {
                v232 = v224;
            } else {
                v233 = v224;
                for (;;) {
                    v233->f0x8_32 = *(uint32_u *)((void *)v233 - 4);
                    v232 = (void *)v233 - 12;
                    v233->f0x0_64 = v232->f0x0_64;
                    v234 = *(float_u *)((void *)v233 - 20);
                    v235 = v226 > v234;
                    if ((uint8_t)(f32_unordered(v226, v234) ? v235 : (f32_lessgreater(v226, v234) ? v235 : (uint32_t)(*(float_u *)((void *)v233 - 16) > v225))) != 0) {
                        v233 = v232;
                    } else {
                        break;
                    }
                }
            }
            v232->f0x0_32 = v227;
            v232->f0x4_f32 = v226;
            v236 = (void *)v232 + 8;
        } else {
            sub_14503ae80(a1, v224, (void *)v223 + 24);
            a1->f0x0_32 = v227;
            a1->f0x4_f32 = v226;
            v236 = (void *)a1 + 8;
        }
        *(float_u *)v236 = v225;
        if ((void *)&v224->f0xc_32 != a2) {
            v223 = v224;
            v224 = (void *)v224 + 12;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_144a75e40(struct s_144a75e40_0 *a1)
{
    return sub_144a75e50(a1->f0x0_32, a1->f0x4_8);
}

uint64_t sub_144a75e50(int32_t a1, uint8_t a2)
{
    float v1, v3, v4, v10, v12, v43, v54, v77, v83, v89, v92, v115, v117, v124, v125, v130, v134, v143;
    uint64_t v2, v6, v8, v13, v17, v30, v40, v46, v47, v50, v58, v66, v86, v90, v91, v94, v98, v101, v109,
        v110, v114, v116, v118, v127, v128, v129, v131, v133, v140, v142, v150, v151, v159;
    uint32_t v5, v9, v16, v18, v19, v20, v21, v23, v24, v27, v29, v33, v37, v38, v39, v41, v44, v45, v51,
        v56, v57, v62, v65, v70, v84, v85, v93, v95, v97, v99, v100, v102, v103, v104, v105, v107, v112,
        v113, v122, v126, v132, v139, v141, v147, v149, v152, v153, v155, v156;
    uint8_t v7, v26, v28, v34, v35, v49, v63, v71, v72, v120, v123, v154;
    uint128_t v11, v15, v42, v55, v73, v74, v75, v76, v78, v79, v80, v81, v82, v87, v88, v135, v136, v137,
        v138, v144, v145, v146;
    void *v14, *v36, *v108, *v111;
    struct s_144a75e50_34 *v22;
    struct s_144a75e50_35 *v25;
    struct s_144a75e50_37 *v31;
    uint16_t v32, v61, v69;
    struct s_144a75e50_38 *v48;
    int64_t v52;
    struct s_144a75e50_39 *v53;
    struct s_144a75e50_41 *v59;
    struct s_144a75e50_40 *v60;
    bool v64, v121, v148;
    struct s_144a75e50_43 *v67;
    struct s_144a75e50_42 *v68;
    struct s_144a75e50_44 *v96;
    struct s_144a75e50_45 *v106;
    struct s_144a75e50_46 *v119;
    struct s_144a75e50_47 *v157;
    struct s_144a75e50_48 *v158;
    uint8_t local_24a48[144];
    uint128_t local_249b8;
    uint128_t local_249a8;
    uint128_t local_24998;
    uint8_t local_24980[88];
    uint8_t local_24928[2056];
    uint8_t local_24118[36872];
    uint8_t local_1b108[36880];
    uint8_t local_120f8[36880];
    uint8_t local_90e8[36864];

    __chkstk();
    v1 = *(float_u *)&g_146dc945c;
    *(uint8_t *)&local_24a48[42] = a2;
    v2 = (int64_t)a1 * 248;
    *(uint64_u *)(g_14a15a3e0 + v2) = 0;
    v3 = *(float_u *)&g_14a152234;
    v4 = v1 * *(float_u *)(g_14a15e260 + ((uint64_t)*(uint8_t *)&g_14a152248 << 2)) * *(float_u *)&g_14a15df98;
    *(uint64_u *)&local_24a48[96] = *(uint64_u *)&g_14a9e88c0;
    *(uint32_u *)&local_24a48[72] = *(uint32_u *)(*(uint64_u *)&g_14a21b698 + 16);
    sub_14213ab20();
    sub_14213abc0();
    v5 = *(uint32_u *)(g_14a15a2f8 + v2);
    *(uint64_u *)local_24980 = 9;
    *(uint64_u *)&local_24118[36864] = 2304;
    *(uint64_u *)&local_24928[2048] = 2304;
    v6 = sub_1451ed070();
    v7 = (uint8_t)v6 | *(uint8_t *)&g_14ab5cdb0;
    v8 = sub_144f8c5c0(&local_24998);
    *(uint8_t *)&local_24a48[43] = v7;
    if (v7 != 0) {
        v9 = 0x44fa0000;
    } else {
        v9 = 0x43fa0000;
    }
    if (__builtin_expect(!!(v5 == 0), 0)) {
        return v8;
    }
    v10 = v3 + -75.0f;
    v11 = v9;
    v12 = v4 * v4;
    v13 = v2 + (uint64_t)g_14a15a2f0;
    v14 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint128_t *)&local_24a48[128] = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v15 = local_24998;
    v16 = *(uint32_u *)v13;
    *(float_u *)&local_24a48[64] = v10 * v10;
    v17 = *(uint64_u *)v14;
    *(uint8_t *)&local_24a48[43] = *(uint8_t *)&local_24a48[43] ^ 1;
    *(uint128_t *)&local_24a48[112] = v15;
    *(uint64_u *)&local_24a48[80] = v13;
    *(uint32_u *)&local_24a48[52] = v5;
    *(uint64_u *)&local_24a48[104] = v17 + 5192;
    v18 = 0;
    v19 = v5;
    v20 = 0;
    for (;;) {
        *(uint32_u *)&local_24a48[48] = v18;
        if (v16 >= v19) {
            *(uint32_u *)v13 = 0;
            v16 = 0;
        }
        v21 = *(uint32_u *)(v13 + ((uint64_t)v16 << 2) + 12);
        v22 = *(ptr_u *)sub_144e53110(v21);
        *(uint64_u *)&local_24980[80] = 128;
        v23 = v22->f0x414_32;
        if (v23 != 0) {
            v24 = v22->f0x8f4_32;
            if (v24 <= 4799) {
                v25 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v24 << 3) + 3120);
                if (v25 != NULL) {
                    if ((v25->f0x48_16 | v25->f0x8_16) != 0 && v22->f0x8e8_64 == (uint64_t)v25) {
                        v26 = v22->f0x902_8;
                        v27 = v26 > 1 ? 0 : (v23 > v26 ? (uint32_t)v26 : 0);
                        v22->f0x902_8 = v27 + 1;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v28 = *(uint8_t *)&local_24a48[42];
                        *(uint32_u *)&local_24a48[44] = *(uint64_u *)*(uint64_u *)&local_24a48[104] == 0 ? 0 : *(uint32_u *)&local_24a48[44];
                        if (v28 == 0) {
                            v29 = *(uint32_u *)&g_14a15e2a0;
                            v30 = (uint64_t)v29 & 0xffff;
                            if (v30 != 0xffff && (uint32_t)v30 <= 4799) {
                                v31 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v30 << 3) + 3120);
                                if (v31 != NULL) {
                                    v32 = v31->f0x8_16;
                                    v33 = v29 >> 16;
                                    v34 = v32 != 0;
                                    v35 = v31->f0x48_16 != 0;
                                    if (v33 < v32) {
                                        if ((v34 | v35) != 0) {
                                            v36 = (void *)v31->f0x0_64;
                                            if (v36 != NULL) {
                                                v37 = *(uint32_u *)&g_14a15e2a8;
                                                if ((v37 >> ((uint32_t)*(uint8_t *)(v36 + (uint64_t)v33 * 52 + 43) & 0x1f)) & 1) {
                                                    v38 = v37;
                                                } else {
                                                    v38 = ~v37 & 0x3fff;
                                                }
                                                *(uint32_u *)&local_24a48[44] = v38;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        v39 = v22->f0x414_32;
                        v40 = *(uint32_u *)&local_24980[84];
                        *(uint32_u *)&local_24a48[60] = v20;
                        if (v27 >= v39) {
                            v41 = v21;
                        } else {
                            v42 = *(uint128_t *)&g_14a151a60;
                            v43 = *(float_u *)&g_14a152228;
                            v44 = *(uint32_u *)&g_14abbef40;
                            v45 = *(uint32_u *)&g_14a15e2b8;
                            v46 = *(uint64_u *)&g_146df5b88;
                            *(uint32_u *)&local_24a48[56] = v21;
                            *(uint32_u *)&local_24a48[68] = v44;
                            *(uint32_u *)&local_24a48[76] = v45;
                            *(uint64_u *)&local_24a48[88] = v46;
                            v47 = v27;
                            v41 = v21;
                            for (;;) {
                                v48 = *(ptr_u *)((void *)v22 + (v47 << 3) + 1048);
                                v49 = v48->f0x2f_8;
                                v50 = (uint64_t)v49 << 2;
                                if (__builtin_expect(!!(*(float_u *)(g_14a15e260 + v50) >= 750.0f), 1)) {
                                    v51 = *(uint32_u *)(g_14a152274 + v50);
                                    if (v51 != 0) {
                                        v52 = sub_1455d5810(v49);
                                        if (*(uint32_u *)&local_24a48[68] - v51 <= (uint32_t)v52) goto L_b56;
                                    }
                                }
                                v53 = (struct s_144a75e50_39 *)sub_144fd3c00(v48->f0x2c_16);
                                if (v53 != NULL) {
                                    v54 = as_f32((uint32_t)sub_144fd3af0(v53, v48->f0x32_8));
                                    if (v54 > 1.25f) goto L_b56;
                                    if (0.5f > as_f32((uint32_t)sub_14530ab20(v53)) && (v54 > 0.3f || v53->f0x0_32 > 4)) goto L_b56;
                                }
                                if (*(uint8_t *)&local_24a48[42] == 0) {
                                    v55 = *(uint128_t *)&local_24a48[128];
                                    local_249a8 = *(uint128_u *)((void *)v48 + 8);
                                    local_249b8 = v55;
                                    if ((uint32_t)sub_140d29130(&local_249a8, &local_249b8, &g_146516580, *(uint8_t *)&local_24a48[43], 0) == 5) goto L_b56;
                                }
                                v56 = *(uint32_u *)&local_24a48[76];
                                if (*(int32_u *)&local_24a48[72] >= 1) {
                                    v57 = v48->f0x0_32;
                                    v58 = (uint64_t)v57 & 0xffff;
                                    if (__builtin_expect(!!(v58 == 0xffff), 1)) {
                                        v59 = NULL;
                                    } else if ((uint32_t)v58 > 4799) {
                                        v59 = NULL;
                                    } else {
                                        v60 = *(ptr_u *)(*(uint64_u *)&local_24a48[96] + (v58 << 3) + 3120);
                                        if (v60 == NULL) {
                                            v59 = NULL;
                                        } else {
                                            v61 = v60->f0x8_16;
                                            v62 = v57 >> 16;
                                            v63 = v61 != 0;
                                            v64 = v60->f0x48_16 != 0;
                                            if (v62 >= v61) {
                                                v59 = NULL;
                                            } else if ((v63 | v64) == 0) {
                                                v59 = NULL;
                                            } else {
                                                v59 = (struct s_144a75e50_41 *)((uint64_t)v62 * 52 + v60->f0x0_64);
                                            }
                                        }
                                    }
                                    v65 = v48->f0x4_32;
                                    v66 = (uint64_t)v65 & 0xffff;
                                    if (v66 == 0xffff) {
                                        v67 = NULL;
                                    } else if ((uint32_t)v66 > 4799) {
                                        v67 = NULL;
                                    } else {
                                        v68 = *(ptr_u *)(*(uint64_u *)&local_24a48[96] + (v66 << 3) + 3120);
                                        if (v68 == NULL) {
                                            v67 = NULL;
                                        } else {
                                            v69 = v68->f0x8_16;
                                            v70 = v65 >> 16;
                                            v71 = v69 != 0;
                                            v72 = v68->f0x48_16 != 0;
                                            if (v70 >= v69) {
                                                v67 = NULL;
                                            } else if ((v71 | v72) == 0) {
                                                v67 = NULL;
                                            } else {
                                                v67 = (struct s_144a75e50_43 *)((uint64_t)v70 * 52 + v68->f0x0_64);
                                            }
                                        }
                                    }
                                    if ((uint8_t)sub_144def740(v59->f0x30_32, v56) != 0) goto L_b56;
                                    if ((uint8_t)sub_144def740(v67->f0x30_32, v56) != 0) goto L_b56;
                                }
                                v73 = *(uint128_u *)((void *)v48 + 8);
                                v74 = v_fsub32x4(v73, v42);
                                v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                                v77 = v48->f0x10_f32;
                                if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))) > *(float_u *)&local_24a48[64]), 1)) {
                                    v78 = v_fmul32x4(v74, v73);
                                    v79 = (uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                                    if ((v_fcmp_uge32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b56;
                                }
                                v80 = v_fsub32x4(*(uint128_t *)&local_24a48[112], v73);
                                v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                                if (!(10000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))))) {
                                    v83 = v77 - v43;
                                    v84 = v40 + 1;
                                    v85 = *(uint32_u *)&local_24a48[44];
                                    *(uint32_u *)&local_24980[84] = v84;
                                    v86 = (uint64_t)local_24928 + ((uint64_t)(uint32_t)v40 << 4);
                                    *(ptr_u *)v86 = v48;
                                    v87 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v83 <= 10.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3fc000003fc00000, 0x3fc000003fc00000));
                                    v88 = (uint128_t)as_u32(v83) ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v89 = as_f32((uint32_t)v_select32x4(insert128(v88, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v88), v83) < 3.5f), 0, 32), insert128(v87, as_u32(as_f32((uint32_t)v87) + 1.0f), 0, 32), v87));
                                    if (__builtin_expect(!!((v85 >> ((uint32_t)v48->f0x32_8 & 0x1f)) & 1), 0)) {
                                        v89 = v89 + 1.0f;
                                    }
                                    v90 = *(uint64_u *)&local_24a48[88];
                                    v91 = (uint64_t)(uint32_t)v90 * 0x5cdcfaa7 + (v90 >> 32);
                                    *(uint64_u *)&g_146df5b88 = v91;
                                    *(uint64_u *)&local_24a48[88] = v91;
                                    v92 = (float)(int32_t)((uint32_t)v91 & 0x7fff) * 3.051851e-5f;
                                    *(float_u *)(v86 + 12) = v92;
                                    *(uint32_u *)(v86 + 8) = (uint32_t)as_u128(powf(v92, 1.0f / v89));
                                    v40 = v84;
                                    v41 = *(uint32_u *)&local_24a48[56];
                                    goto continue_b57;
                                }
                            L_b56:
                                v40 = (uint32_t)v40;
                            continue_b57:
                                v47 = v47 + 2;
                                if (v47 < v39) {
                                    v40 = (uint32_t)v40;
                                } else {
                                    break;
                                }
                            }
                        }
                        if ((uint32_t)v40 != 0) {
                            sub_1455a3cb0(v41, local_24980);
                            v93 = *(uint32_u *)&local_24980[4];
                            if (v93 != 0) {
                                v94 = 0;
                                v95 = 0;
                                do {
                                    v96 = *(ptr_u *)(local_24a48 + (v94 << 3) + 208);
                                    v94 = v94 + 1;
                                    v97 = v95 + v96->f0x20c_32 + v96->f0x4_32;
                                    v95 = v97;
                                } while (v93 != v94);
                                if (v97 != 0) {
                                    if ((uint32_t)v40 != 1) {
                                        v98 = (uint32_t)v40;
                                        sub_144a769e0(local_24928, local_24928 + (v98 << 4), v98);
                                    }
                                    v99 = *(uint32_u *)&g_14a15e2a8;
                                    v100 = ~v99;
                                    v101 = 0;
                                    v102 = 0;
                                    v103 = 0;
                                    v104 = 0;
                                    v105 = 0;
                                    do {
                                        v106 = *(ptr_u *)(local_24a48 + (v101 << 3) + 208);
                                        v107 = v106->f0x824_32;
                                        if (v107 == 0) goto continue_b79;
                                        v108 = (void *)v106->f0x828_64;
                                        v109 = (uint64_t)v107 << 6;
                                        v110 = 0;
                                        do {
                                            v111 = v108 + v110;
                                            v112 = *(uint32_u *)(v111 + 44);
                                            if ((v112 & v100) != 0) {
                                                *(uint128_t *)(local_1b108 + ((uint64_t)v102 << 4)) = *(uint128_t *)v111;
                                                *(uint128_t *)(local_90e8 + ((uint64_t)v103 << 4)) = *(uint128_t *)(v111 + 16);
                                                v102 = v102 + 1;
                                                v103 = v103 + 1;
                                            }
                                            if ((v112 & v99) != 0) {
                                                *(uint128_t *)(local_24118 + ((uint64_t)v104 << 4)) = *(uint128_t *)v111;
                                                *(uint128_t *)(local_120f8 + ((uint64_t)v105 << 4)) = *(uint128_t *)(v111 + 16);
                                                v104 = v104 + 1;
                                                v105 = v105 + 1;
                                            }
                                            v110 = v110 + 64;
                                        } while (v109 != v110);
                                    continue_b79:
                                        v101 = v101 + 1;
                                    } while (v101 != v93);
                                    v113 = *(uint32_u *)&local_24980[84];
                                    *(uint32_u *)&local_24118[36868] = v102;
                                    *(uint32_u *)&local_24928[2052] = v104;
                                    if (v113 == 0) goto L_b105;
                                    v114 = 0;
                                    v115 = 3.4028235e38f;
                                    v116 = 0;
                                    v117 = 0.0f;
                                    do {
                                        v118 = (uint64_t)local_24928 + (v114 << 4);
                                        v119 = *(ptr_u *)v118;
                                        v120 = v119->f0x32_8;
                                        v121 = v120 < 2;
                                        v122 = v121 ? v104 : v102;
                                        if (v122 != 0) {
                                            v123 = v119->f0x2f_8;
                                            v124 = v119->f0x10_f32;
                                            v125 = v1 * *(float_u *)(g_14a15e260 + ((uint64_t)v123 << 2)) * *(float_u *)(g_14a15df60 + ((uint64_t)v120 << 2));
                                            v126 = (uint32_t)v119->f0x2e_8 - 1;
                                            v127 = v121 ? (uint64_t)local_24118 : (uint64_t)local_1b108;
                                            v128 = v121 ? (uint64_t)local_120f8 : (uint64_t)local_90e8;
                                            v129 = (uint64_t)v122 << 4;
                                            v130 = v125 * v125;
                                            if (v123 > 3) {
                                                v131 = 0;
                                                v132 = 0;
                                                for (;;) {
                                                    v133 = v127 + v131;
                                                    v134 = v124 - *(float_u *)(v133 + 8);
                                                    if (!(3.5f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v134) ^ u128(0x8000000080000000, 0x8000000080000000))), v134))) goto continue_b97;
                                                    v135 = v_fsub32x4(*(uint128_t *)v133, *(uint128_u *)((void *)v119 + 8));
                                                    v136 = v_fmul32x4(v135, v135);
                                                    v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                                                    if (as_f32((uint32_t)v137) > v130 || (v138 = v_fmul32x4((uint128_t)*(uint64_u *)(v128 + v131), *(uint128_u *)((void *)v119 + 20)), 0.4226f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7))))) goto continue_b97;
                                                    if (100.0f > as_f32((uint32_t)v137)) break;
                                                    v139 = v132 + 1;
                                                    if (v139 > v126) break;
                                                    v132 = v139;
                                                    v115 = f32_min_x86(as_f32((uint32_t)v137), v115);
                                                continue_b97:
                                                    v131 = v131 + 16;
                                                    if (v129 == v131) goto L_b98;
                                                }
                                            } else {
                                                v140 = 0;
                                                v141 = 0;
                                                for (;;) {
                                                    v142 = v127 + v140;
                                                    v143 = v124 - *(float_u *)(v142 + 8);
                                                    if (!(3.5f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v143) ^ u128(0x8000000080000000, 0x8000000080000000))), v143))) goto continue_b89;
                                                    v144 = v_fsub32x4(*(uint128_t *)v142, *(uint128_u *)((void *)v119 + 8));
                                                    v145 = v_fmul32x4(v144, v144);
                                                    v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                                                    if (as_f32((uint32_t)v146) > v130) goto continue_b89;
                                                    if (100.0f > as_f32((uint32_t)v146)) break;
                                                    v147 = v141 + 1;
                                                    if (v147 > v126) break;
                                                    v141 = v147;
                                                    v115 = f32_min_x86(as_f32((uint32_t)v146), v115);
                                                continue_b89:
                                                    v140 = v140 + 16;
                                                    if (v129 == v140) goto L_b98;
                                                }
                                            }
                                            goto continue_b103;
                                        }
                                    L_b98:
                                        v148 = v117 >= v115;
                                        v116 = v148 ? v116 : v118;
                                        v149 = v148 ? 21 : (v115 > v12 ? (uint32_t)19 : 0);
                                        if (v149 != 21 && v149 != 0) break;
                                        if (!v148) {
                                            v117 = v115;
                                        }
                                    continue_b103:
                                        v114 = v114 + 1;
                                    } while (v114 != v113);
                                    if (v116 != 0) break;
                                    goto L_b105;
                                }
                            }
                            v150 = *(uint64_u *)&g_146df5b88;
                            v151 = (uint64_t)(uint32_t)v150 * 0x5cdcfaa7 + (v150 >> 32);
                            *(uint64_u *)&g_146df5b88 = v151;
                            v116 = (uint64_t)local_24928 + ((uint64_t)f32_to_i32_trunc((float)(int32_t)v40 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v151 & 0x7fff)) << 4);
                            break;
                        }
                    L_b105:
                        v13 = *(uint64_u *)&local_24a48[80];
                        v19 = *(uint32_u *)&local_24a48[52];
                        v152 = *(uint32_u *)&local_24a48[60] + 1;
                        v153 = *(uint32_u *)v13 + 1;
                        v154 = (v152 < 2) | *(uint8_t *)&local_24a48[42];
                        *(uint32_u *)v13 = v153;
                        v8 = *(uint32_u *)&local_24a48[48];
                        if (v154 == 1) {
                            v16 = v153;
                            v20 = v152;
                            goto continue_b106;
                        }
                        return v8;
                    }
                }
            }
        }
        v8 = *(uint32_u *)&local_24a48[48];
        v155 = v16 + 1;
        *(uint32_u *)v13 = v155;
        v16 = v155;
    continue_b106:
        v156 = (uint32_t)v8 + 1;
        if (v156 == v19) {
            return v156;
        }
        v18 = v156;
    }
    v157 = *(ptr_u *)v116;
    v158 = *(ptr_u *)&local_24a48[80];
    v158->f0xf0_64 = (uint64_t)v157;
    v8 = v157->f0x2f_8;
    v159 = v8 << 2;
    if (*(float_u *)(g_14a15e260 + v159) >= 750.0f) {
        *(uint32_u *)(g_14a152274 + v159) = *(uint32_u *)&g_14abbef40;
    }
    v158->f0x0_32 = 0;
    return v8;
}

void sub_144a769e0(struct s_144a769e0_0 *a1, struct s_144a769e0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v27, v28, v34, v41, v65, v66, v75,
        v76, v92, v181;
    struct s_144a769e0_1 *v2, *v26, *v48, *v59, *v150, *v160, *v169, *v173;
    uint64_t v3, v21, v29, v30, v31, v32, v33, v35, v42, v49;
    void *v9, *v16, *v17, *v22, *v25, *v36, *v37, *v43, *v46, *v47, *v67, *v68, *v70, *v86, *v87, *v88,
        *v100, *v101, *v102, *v104, *v106, *v107, *v190;
    float v18, v19, v23, v38, v39, v44, v50, v51, v52, v54, v55, v57, v61, v62, v69, v71, v72, v77, v80,
        v81, v84, v85, v89, v93, v96, v97, v103, v105, v108, v111, v114, v115, v118, v119, v120, v122,
        v123, v125, v128, v129, v132, v133, v134, v135, v141, v142, v143, v144, v151, v152, v153, v154,
        v161, v162, v163, v164, v179, v180, v182, v184, v188;
    uint32_t v20, v24, v40, v45, v53, v58, v63, v73, v78, v82, v90, v94, v98, v109, v112, v116, v121,
        v126, v130, v137, v139, v146, v148, v156, v158, v166, v168, v183, v185, v189;
    uint128_t v56, v60, v64, v74, v79, v83, v91, v95, v99, v110, v113, v117, v124, v127, v131, v159, v170,
        v171, v172, v174, v175, v176;
    bool v136, v138, v145, v147, v155, v157, v165, v167;
    struct s_144a769e0_0 *v140, *v149, *v177, *v178, *v186, *v187;
    uint128_t local_88;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if (__builtin_expect(!!((int64_t)a3 < 1), 1)) {
                v4 = (v1 >> 4) - 1;
                v6 = (v4 << 4) + (uint64_t)a1;
                v5 = v4 >> 1;
                v7 = (v5 << 4) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = (void *)a1 + (v8 << 4);
                    v10 = *(uint64_u *)(v9 + 8);
                    v11 = *(uint64_u *)v9;
                    if (__builtin_expect(!!(v3 > (int64_t)v5), 1)) {
                        v12 = v8;
                    } else {
                        v13 = v8;
                        do {
                            v14 = v13 << 1;
                            v12 = v14 + 1;
                            v15 = v14 + 2;
                            v16 = (void *)a1 + (v12 << 4);
                            v17 = (void *)a1 + (v15 << 4);
                            v18 = *(float_u *)(v17 + 8);
                            v19 = *(float_u *)(v16 + 8);
                            v20 = v18 > v19;
                            if ((uint8_t)(f32_unordered(v18, v19) ? v20 : (f32_lessgreater(v18, v19) ? v20 : (uint32_t)(*(float_u *)(v16 + 12) > *(float_u *)(v17 + 12)))) == 0) {
                                v12 = v15;
                            }
                            *(uint128_u *)((void *)a1 + (v13 << 4)) = *(uint128_u *)((void *)a1 + (v12 << 4));
                            v13 = v12;
                        } while (v13 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v12 == v5) {
                        *(uint128_u *)v7 = *(uint128_u *)v6;
                        v12 = v4;
                    }
                    if ((int64_t)v12 >= v3) {
                        for (;;) {
                            v21 = (int64_t)(v12 - 1) >> 1;
                            v22 = (void *)a1 + (v21 << 4);
                            v23 = *(float_u *)(v22 + 8);
                            v24 = v23 > as_f32((uint32_t)v10);
                            if ((uint8_t)(f32_unordered(as_f32((uint32_t)v10), v23) ? v24 : (f32_lessgreater(as_f32((uint32_t)v10), v23) ? v24 : (uint32_t)(as_f32((uint32_t)(v10 >> 32)) > *(float_u *)(v22 + 12)))) != 1) break;
                            *(uint128_u *)((void *)a1 + (v12 << 4)) = *(uint128_u *)v22;
                            if (v21 < v3) {
                                v12 = v21;
                                break;
                            }
                            v12 = v21;
                        }
                    }
                    v25 = (void *)a1 + (v12 << 4);
                    *(uint64_u *)v25 = v11;
                    *(uint64_u *)(v25 + 8) = v10;
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    v26 = (void *)a2 - 16;
                    v27 = *(uint64_u *)v26;
                    v28 = *(uint64_u *)((void *)a2 - 8);
                    *(uint128_u *)v26 = *(uint128_u *)a1;
                    v29 = (uint64_t)v26 - (uint64_t)a1;
                    v30 = (v29 >> 4) - 1;
                    v31 = v30 >> 1;
                    if (v31 < 1) {
                        v32 = 0;
                    } else {
                        v33 = 0;
                        do {
                            v34 = v33 << 1;
                            v32 = v34 + 1;
                            v35 = v34 + 2;
                            v36 = (void *)a1 + (v32 << 4);
                            v37 = (void *)a1 + (v35 << 4);
                            v38 = *(float_u *)(v37 + 8);
                            v39 = *(float_u *)(v36 + 8);
                            v40 = v38 > v39;
                            if ((uint8_t)(f32_unordered(v38, v39) ? v40 : (f32_lessgreater(v38, v39) ? v40 : (uint32_t)(*(float_u *)(v36 + 12) > *(float_u *)(v37 + 12)))) == 0) {
                                v32 = v35;
                            }
                            *(uint128_u *)((void *)a1 + (v33 << 4)) = *(uint128_u *)((void *)a1 + (v32 << 4));
                            v33 = v32;
                        } while (v33 < v31);
                    }
                    if (((uint8_t)v29 & 0x10) == 0 && v32 == v31) {
                        *(uint128_u *)((void *)a1 + (v31 << 4)) = *(uint128_u *)((void *)a1 + (v30 << 4));
                        v32 = v30;
                    }
                    if (v32 < 1) goto continue_b110;
                    for (;;) {
                        v41 = v32 - 1;
                        v42 = v41 >> 1;
                        v43 = (void *)a1 + (v42 << 4);
                        v44 = *(float_u *)(v43 + 8);
                        v45 = v44 > as_f32((uint32_t)v28);
                        if ((uint8_t)(f32_unordered(as_f32((uint32_t)v28), v44) ? v45 : (f32_lessgreater(as_f32((uint32_t)v28), v44) ? v45 : (uint32_t)(as_f32((uint32_t)(v28 >> 32)) > *(float_u *)(v43 + 12)))) != 1) break;
                        *(uint128_u *)((void *)a1 + (v32 << 4)) = *(uint128_u *)v43;
                        if (v41 <= 1) {
                            v32 = 0;
                            break;
                        }
                        v32 = v42;
                    }
                continue_b110:
                    v46 = (void *)a1 + (v32 << 4);
                    *(uint64_u *)v46 = v27;
                    *(uint64_u *)(v46 + 8) = v28;
                    if (v29 <= 16) {
                        return;
                    }
                    a2 = v26;
                }
            }
            v47 = (void *)a2 - 16;
            v48 = (void *)a1 + (v3 << 4);
            v49 = (int64_t)((uint64_t)v47 - (uint64_t)a1) >> 4;
            if (v49 < 41) {
                v50 = v48->f0xc_f32;
                v51 = v48->f0x8_f32;
                v52 = a1->f0x8_f32;
                v53 = v51 > v52;
                if ((uint8_t)(f32_unordered(v51, v52) ? v53 : (f32_lessgreater(v51, v52) ? v53 : (uint32_t)(a1->f0xc_f32 > v50))) != 1) {
                    v54 = v51;
                    v55 = v50;
                } else {
                    v56 = *(uint128_u *)v48;
                    local_88 = v56;
                    *(uint128_u *)v48 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v56;
                    v54 = v48->f0x8_f32;
                    v55 = v48->f0xc_f32;
                }
                v57 = *(float_u *)((void *)a2 - 8);
                v58 = v57 > v54;
                if ((uint8_t)(f32_unordered(v54, v57) ? v58 : (f32_lessgreater(v54, v57) ? v58 : (uint32_t)(v55 > *(float_u *)((void *)a2 - 4)))) != 1) {
                    v59 = v48;
                } else {
                    v60 = *(uint128_u *)v47;
                    local_88 = v60;
                    *(uint128_u *)v47 = *(uint128_u *)v48;
                    v61 = v48->f0x8_f32;
                    *(uint128_u *)v48 = v60;
                    v62 = a1->f0x8_f32;
                    v63 = v61 > v62;
                    if ((uint8_t)(f32_unordered(v61, v62) ? v63 : (f32_lessgreater(v61, v62) ? v63 : (uint32_t)(a1->f0xc_f32 > v48->f0xc_f32))) != 1) {
                        v59 = v48;
                    } else {
                        v64 = *(uint128_u *)v48;
                        local_88 = v64;
                        *(uint128_u *)v48 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v64;
                        v59 = v48;
                    }
                }
            } else {
                v65 = (uint64_t)(v49 + 1) >> 3;
                v66 = v65 << 4;
                v67 = (void *)a1 + v66;
                v68 = v67 + 12;
                v69 = *(float_u *)v68;
                v70 = v67 + 8;
                v71 = *(float_u *)v70;
                v72 = a1->f0x8_f32;
                v73 = v71 > v72;
                if ((uint8_t)(f32_unordered(v71, v72) ? v73 : (f32_lessgreater(v71, v72) ? v73 : (uint32_t)(a1->f0xc_f32 > v69))) == 1) {
                    v74 = *(uint128_u *)v67;
                    local_88 = v74;
                    *(uint128_u *)v67 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v74;
                    v71 = *(float_u *)v70;
                    v69 = *(float_u *)v68;
                }
                v75 = v65 << 5;
                v76 = v75 + (uint64_t)a1;
                v77 = *(float_u *)(v76 + 8);
                v78 = v77 > v71;
                if ((uint8_t)(f32_unordered(v71, v77) ? v78 : (f32_lessgreater(v71, v77) ? v78 : (uint32_t)(v69 > *(float_u *)(v76 + 12)))) == 1) {
                    v79 = *(uint128_u *)v76;
                    local_88 = v79;
                    *(uint128_u *)v67 = v79;
                    *(uint128_u *)v76 = *(uint128_u *)v67;
                    v80 = *(float_u *)v70;
                    v81 = a1->f0x8_f32;
                    v82 = v80 > v81;
                    if ((uint8_t)(f32_unordered(v80, v81) ? v82 : (f32_lessgreater(v80, v81) ? v82 : (uint32_t)(a1->f0xc_f32 > *(float_u *)v68))) == 1) {
                        v83 = *(uint128_u *)v67;
                        local_88 = v83;
                        *(uint128_u *)v67 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v83;
                    }
                }
                v84 = v48->f0xc_f32;
                v85 = v48->f0x8_f32;
                v86 = (void *)v48 - v66;
                v87 = v86 + 12;
                v88 = v86 + 8;
                v89 = *(float_u *)v88;
                v90 = v85 > v89;
                if ((uint8_t)(f32_unordered(v85, v89) ? v90 : (f32_lessgreater(v85, v89) ? v90 : (uint32_t)(*(float_u *)v87 > v84))) == 1) {
                    v91 = *(uint128_u *)v48;
                    local_88 = v91;
                    *(uint128_u *)v48 = *(uint128_u *)v86;
                    *(uint128_u *)v86 = v91;
                    v85 = v48->f0x8_f32;
                    v84 = v48->f0xc_f32;
                }
                v92 = v66 + (uint64_t)v48;
                v93 = *(float_u *)(v92 + 8);
                v94 = v93 > v85;
                if ((uint8_t)(f32_unordered(v85, v93) ? v94 : (f32_lessgreater(v85, v93) ? v94 : (uint32_t)(v84 > *(float_u *)(v92 + 12)))) == 1) {
                    v95 = *(uint128_u *)v92;
                    local_88 = v95;
                    *(uint128_u *)v48 = v95;
                    *(uint128_u *)v92 = *(uint128_u *)v48;
                    v96 = v48->f0x8_f32;
                    v97 = *(float_u *)v88;
                    v98 = v96 > v97;
                    if ((uint8_t)(f32_unordered(v96, v97) ? v98 : (f32_lessgreater(v96, v97) ? v98 : (uint32_t)(*(float_u *)v87 > v48->f0xc_f32))) == 1) {
                        v99 = *(uint128_u *)v48;
                        local_88 = v99;
                        *(uint128_u *)v48 = *(uint128_u *)v86;
                        *(uint128_u *)v86 = v99;
                    }
                }
                v101 = v47 + (-v65 << 4);
                v100 = v47 - v75;
                v102 = v101 + 12;
                v103 = *(float_u *)v102;
                v104 = v101 + 8;
                v105 = *(float_u *)v104;
                v106 = v100 + 12;
                v107 = v100 + 8;
                v108 = *(float_u *)v107;
                v109 = v105 > v108;
                if ((uint8_t)(f32_unordered(v105, v108) ? v109 : (f32_lessgreater(v105, v108) ? v109 : (uint32_t)(*(float_u *)v106 > v103))) == 1) {
                    v110 = *(uint128_u *)v101;
                    local_88 = v110;
                    *(uint128_u *)v101 = *(uint128_u *)v100;
                    *(uint128_u *)v100 = v110;
                    v105 = *(float_u *)v104;
                    v103 = *(float_u *)v102;
                }
                v111 = *(float_u *)((void *)a2 - 8);
                v112 = v111 > v105;
                if ((uint8_t)(f32_unordered(v105, v111) ? v112 : (f32_lessgreater(v105, v111) ? v112 : (uint32_t)(v103 > *(float_u *)((void *)a2 - 4)))) == 1) {
                    v113 = *(uint128_u *)v47;
                    local_88 = v113;
                    *(uint128_u *)v101 = v113;
                    *(uint128_u *)v47 = *(uint128_u *)v101;
                    v114 = *(float_u *)v104;
                    v115 = *(float_u *)v107;
                    v116 = v114 > v115;
                    if ((uint8_t)(f32_unordered(v114, v115) ? v116 : (f32_lessgreater(v114, v115) ? v116 : (uint32_t)(*(float_u *)v106 > *(float_u *)v102))) == 1) {
                        v117 = *(uint128_u *)v101;
                        local_88 = v117;
                        *(uint128_u *)v101 = *(uint128_u *)v100;
                        *(uint128_u *)v100 = v117;
                    }
                }
                v118 = v48->f0xc_f32;
                v119 = v48->f0x8_f32;
                v120 = *(float_u *)v70;
                v121 = v119 > v120;
                if ((uint8_t)(f32_unordered(v119, v120) ? v121 : (f32_lessgreater(v119, v120) ? v121 : (uint32_t)(*(float_u *)v68 > v118))) != 1) {
                    v122 = v119;
                    v123 = v118;
                } else {
                    v124 = *(uint128_u *)v48;
                    local_88 = v124;
                    *(uint128_u *)v48 = *(uint128_u *)v67;
                    *(uint128_u *)v67 = v124;
                    v122 = v48->f0x8_f32;
                    v123 = v48->f0xc_f32;
                }
                v125 = *(float_u *)v104;
                v126 = v125 > v122;
                if ((uint8_t)(f32_unordered(v122, v125) ? v126 : (f32_lessgreater(v122, v125) ? v126 : (uint32_t)(v123 > *(float_u *)v102))) != 1) {
                    v59 = v48;
                } else {
                    v127 = *(uint128_u *)v101;
                    local_88 = v127;
                    *(uint128_u *)v48 = v127;
                    *(uint128_u *)v101 = *(uint128_u *)v48;
                    v128 = v48->f0x8_f32;
                    v129 = *(float_u *)v70;
                    v130 = v128 > v129;
                    if ((uint8_t)(f32_unordered(v128, v129) ? v130 : (f32_lessgreater(v128, v129) ? v130 : (uint32_t)(*(float_u *)v68 > v48->f0xc_f32))) != 1) {
                        v59 = v48;
                    } else {
                        v131 = *(uint128_u *)v48;
                        local_88 = v131;
                        *(uint128_u *)v48 = *(uint128_u *)v67;
                        *(uint128_u *)v67 = v131;
                        v59 = v48;
                    }
                }
            }
            while ((uint64_t)v59 > (uint64_t)a1) {
                v132 = *(float_u *)((void *)v59 - 4);
                v133 = v59->f0xc_f32;
                v134 = *(float_u *)((void *)v59 - 8);
                v135 = v59->f0x8_f32;
                v136 = f32_lessgreater(v134, v135);
                v137 = v134 > v135;
                v138 = f32_unordered(v134, v135);
                if ((uint8_t)(v138 ? v137 : (v136 ? v137 : (uint32_t)(v133 > v132))) != 0) break;
                v139 = v135 > v134;
                if ((uint8_t)(v138 ? v139 : (v136 ? v139 : (uint32_t)(v132 > v133))) == 1) break;
                v59 = (void *)v59 - 16;
            }
            v140 = (void *)v48 + 16;
            while ((uint64_t)v140 < (uint64_t)a2) {
                v141 = v140->f0xc_f32;
                v142 = v59->f0xc_f32;
                v143 = v140->f0x8_f32;
                v144 = v59->f0x8_f32;
                v145 = f32_lessgreater(v143, v144);
                v146 = v143 > v144;
                v147 = f32_unordered(v143, v144);
                if ((uint8_t)(v147 ? v146 : (v145 ? v146 : (uint32_t)(v142 > v141))) != 0) break;
                v148 = v144 > v143;
                if ((uint8_t)(v147 ? v148 : (v145 ? v148 : (uint32_t)(v141 > v142))) == 1) break;
                v140 = (void *)v140 + 16;
            }
            v149 = v140;
            v150 = v59;
            for (;;) {
                if ((uint64_t)v140 < (uint64_t)a2) {
                    v151 = v59->f0xc_f32;
                    v152 = v140->f0xc_f32;
                    v153 = v59->f0x8_f32;
                    v154 = v140->f0x8_f32;
                    v155 = f32_lessgreater(v153, v154);
                    v156 = v153 > v154;
                    v157 = f32_unordered(v153, v154);
                    if ((uint8_t)(v157 ? v156 : (v155 ? v156 : (uint32_t)(v152 > v151))) == 0) {
                        v158 = v154 > v153;
                        if ((uint8_t)(v157 ? v158 : (v155 ? v158 : (uint32_t)(v151 > v152))) != 0) goto L_b44;
                        if (v140 != v149) {
                            v159 = *(uint128_u *)v149;
                            local_88 = v159;
                            *(uint128_u *)v149 = *(uint128_u *)v140;
                            *(uint128_u *)v140 = v159;
                        }
                        v149 = (void *)v149 + 16;
                    }
                    v140 = (void *)v140 + 16;
                    continue;
                }
            L_b44:
                if ((uint64_t)v150 <= (uint64_t)a1) {
                    v160 = v150;
                } else {
                    do {
                        v161 = v59->f0xc_f32;
                        v162 = v59->f0x8_f32;
                        v160 = (void *)v150 - 16;
                        v163 = *(float_u *)((void *)v150 - 4);
                        v164 = *(float_u *)((void *)v150 - 8);
                        v165 = f32_lessgreater(v164, v162);
                        v166 = v164 > v162;
                        v167 = f32_unordered(v164, v162);
                        if ((uint8_t)(v167 ? v166 : (v165 ? v166 : (uint32_t)(v161 > v163))) == 0) {
                            v168 = v162 > v164;
                            if ((uint8_t)(v167 ? v168 : (v165 ? v168 : (uint32_t)(v163 > v161))) != 0) {
                                v160 = v150;
                                goto L_b54;
                            }
                            v169 = (void *)v59 - 16;
                            if (v150 == v59) {
                                v59 = v169;
                            } else {
                                v170 = *(uint128_u *)v169;
                                local_88 = v170;
                                *(uint128_u *)v169 = *(uint128_u *)v160;
                                *(uint128_u *)v160 = v170;
                                v59 = v169;
                            }
                        }
                        v150 = v160;
                    } while ((uint64_t)v150 > (uint64_t)a1);
                }
            L_b54:
                if ((void *)v140 == a2 && (void *)v160 == a1) break;
                if ((void *)v160 == a1) {
                    if (v149 != v140) {
                        v171 = *(uint128_u *)v59;
                        *(uint128_u *)v59 = *(uint128_u *)v149;
                        *(uint128_u *)v149 = v171;
                    }
                    v172 = *(uint128_u *)v59;
                    local_88 = v172;
                    *(uint128_u *)v59 = *(uint128_u *)v140;
                    *(uint128_u *)v140 = v172;
                    v140 = (void *)v140 + 16;
                    v59 = (void *)v59 + 16;
                    v149 = (void *)v149 + 16;
                    v150 = v160;
                } else {
                    v150 = (void *)v160 - 16;
                    if ((void *)v140 == a2) {
                        v173 = (void *)v59 - 16;
                        if (v160 != v59) {
                            v174 = *(uint128_u *)v150;
                            *(uint128_u *)v173 = v174;
                            *(uint128_u *)v150 = *(uint128_u *)v173;
                        }
                        v175 = *(uint128_u *)v173;
                        local_88 = v175;
                        v149 = (void *)v149 - 16;
                        *(uint128_u *)v173 = *(uint128_u *)v149;
                        *(uint128_u *)v149 = v175;
                        v59 = v173;
                    } else {
                        v176 = *(uint128_u *)v140;
                        local_88 = v176;
                        *(uint128_u *)v150 = v176;
                        *(uint128_u *)v140 = *(uint128_u *)v150;
                        v140 = (void *)v140 + 16;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v59 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v149)), 0)) {
                sub_144a769e0(v149, a2, a3);
                v2 = v59;
                a2 = v59;
                v149 = a1;
            } else {
                sub_144a769e0(a1, v59, a3);
                v2 = a2;
                a1 = v149;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 512);
        a1 = v149;
    }
    if (__builtin_expect(!!((void *)a1 == a2), 1)) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v177 = a1;
    v178 = (void *)a1 + 16;
    for (;;) {
        v179 = v177->f0x1c_f32;
        v180 = v177->f0x18_f32;
        v181 = v177->f0x10_64;
        v182 = a1->f0x8_f32;
        v183 = v180 > v182;
        if ((uint8_t)(f32_unordered(v180, v182) ? v183 : (f32_lessgreater(v180, v182) ? v183 : (uint32_t)(a1->f0xc_f32 > v179))) == 0) {
            v184 = *(float_u *)((void *)v178 - 8);
            v185 = v180 > v184;
            if ((uint8_t)(f32_unordered(v180, v184) ? v185 : (f32_lessgreater(v180, v184) ? v185 : (uint32_t)(*(float_u *)((void *)v178 - 4) > v179))) != 1) {
                v186 = v178;
            } else {
                v187 = v178;
                for (;;) {
                    v186 = (void *)v187 - 16;
                    *(uint128_u *)v187 = *(uint128_u *)v186;
                    v188 = *(float_u *)((void *)v187 - 24);
                    v189 = v180 > v188;
                    if ((uint8_t)(f32_unordered(v180, v188) ? v189 : (f32_lessgreater(v180, v188) ? v189 : (uint32_t)(*(float_u *)((void *)v187 - 20) > v179))) != 0) {
                        v187 = v186;
                    } else {
                        break;
                    }
                }
            }
            v186->f0x0_64 = v181;
            v186->f0x8_f32 = v180;
            v190 = (void *)v186 + 12;
        } else {
            sub_14503ae80(a1, v178, (void *)v177 + 32);
            a1->f0x0_64 = v181;
            a1->f0x8_f32 = v180;
            v190 = (void *)a1 + 12;
        }
        *(float_u *)v190 = v179;
        if ((void *)&v178->f0x10_64 != a2) {
            v177 = v178;
            v178 = (void *)v178 + 16;
        } else {
            break;
        }
    }
    return;
}

void sub_144a776c0(uint32_t a1)
{
    void *v1, *v3, *v4;
    uint32_t v2;
    struct s_14522a0c0_1 *v5;
    uint64_t v6;

    if (a1 < 17) {
        v1 = (void *)&g_14a15b968;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint64_t)a1 * 308);
    }
    v2 = *(uint32_u *)&g_14a15b95c;
    v3 = *(ptr_u *)&g_14a15b960;
    if (v2 != 0) {
        v4 = v1;
        v5 = v3 + 4;
        v6 = (uint64_t)v2 * 308;
        do {
            if (v4 != NULL) {
                *(uint32_u *)v4 = *(uint32_u *)((void *)v5 - 4);
                sub_14064c500(v4 + 4, v5);
            }
            v4 = v4 + 308;
            v5 = (void *)v5 + 308;
            v6 = v6 - 308;
        } while (v6 != 0);
        v3 = *(ptr_u *)&g_14a15b960;
    }
    if (((v3 == NULL) | ((void *)v3 == &g_14a15b968)) == 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14a15b960 = v1;
    *(uint32_u *)&g_14a15b958 = a1;
    return;
}

void sub_144a77780(struct s_144a77780_0 *a1, uint32_t a2)
{
    struct s_144a77780_32 *v1;
    uint32_t v2, v3, v4, v5;
    struct s_144a77780_33 *v6;

    v1 = *(ptr_u *)&g_14a04ec10;
    v2 = v1->f0xc_32;
    v3 = v1->f0x10_32;
    if (v2 != v3) {
        v4 = v2;
        v5 = v3;
    } else {
        sub_1411d3110((uint8_t)v3, a2);
        sub_144a6d3a0();
        v6 = *(ptr_u *)&g_14a04ec10;
        v4 = v6->f0xc_32;
        v5 = v6->f0x10_32;
    }
    if (__builtin_expect(!!(v4 == v5), 0)) {
        return;
    }
    sub_144a6f640(a1, sub_144f85630(a1->f0x9c_32)); return;
}

void sub_144a777e0(struct s_144a777e0_0 *a1)
{
    uint32_t v1, v6, v9, v11, v12, v18, v20;
    struct s_144a777e0_32 *v2, *v10;
    struct s_144a777e0_33 *v3;
    struct s_144a777e0_34 *v4;
    uint16_t v5;
    uint64_t v7, v8, v19;
    struct s_1416fe190_0 *v13;
    struct s_1401e38c0_0 *v14;
    uint128_t v15;
    uint8_t v16;
    struct s_144a777e0_35 *v17;
    uint32_t local_4c;
    uint128_t local_48;

    if (*(uint8_t *)&g_14a1519f1 != 1) {
        return;
    }
    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_145044990(v1) != 0), 0)) {
        return;
    }
    v2 = (struct s_144a777e0_32 *)sub_1408a1820(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144a777e0_33 *)sub_143d2e150(v2->f0x40_32, v2->f0x1e2_8, 1);
    if (v3 == NULL) {
        return;
    }
    v2->f0x11_8 = v2->f0x11_8 | 0x40;
    v4 = *(ptr_u *)&g_14a04ec10;
    v5 = ((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32;
    v6 = *(uint32_u *)&g_14a15abf4;
    v7 = (uint64_t)v6 << 1;
    if (v6 != 0) {
        v8 = 0;
        do {
            if (*(uint16_u *)(g_14a15abf8 + v8) == v5) {
                return;
            }
            v8 = v8 + 2;
        } while (v7 != v8);
    }
    *(uint32_u *)&g_14a15abf4 = v6 + 1;
    *(uint16_u *)(g_14a15abf8 + v7) = v5;
    sub_1416fe190(v2, 9);
    sub_141ab4eb0(v2);
    sub_141ab4bf0(v3, a1, 0, 0);
    v9 = a1->f0x9c_32;
    v10 = (struct s_144a777e0_32 *)sub_144e4f2a0(v9);
    if (v10 == NULL) {
        v11 = v9;
    } else {
        v12 = v10->f0x9c_32;
        if ((uint8_t)sub_145044990(v12) != 0) {
            v11 = v9;
        } else {
            v13 = (struct s_1416fe190_0 *)sub_1408a1820(v12);
            sub_1416fe190(v13, 15);
            sub_141ab4eb0(v13);
            sub_141ab4bf0(v3, v10, 0, 0);
            v11 = a1->f0x9c_32;
        }
    }
    v14 = (struct s_1401e38c0_0 *)sub_144db7a10(v11);
    if (v14 != NULL) {
        sub_1401e38c0(v14, &local_48, v3->f0xc84_32, 1, 0);
        v15 = local_48;
        v16 = a1->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v16, a1->f0x9c_32, &local_4c) != 0) {
            v17 = *(ptr_u *)(g_14a951468 + ((uint64_t)v16 << 3));
            v18 = local_4c;
            v19 = v17->f0x10_64 + ((uint64_t)(v18 >> 5) << 2);
            v20 = atomic_and32(v19, rol32(0xfffffffe, (uint8_t)v18 & 0x1f));
            *(uint128_t *)(v17->f0x8_64 + ((uint64_t)v18 << 4)) = v15;
        }
    }
    return;
}

void sub_144a779c0(void)
{
    float v1, v2, v4, v7, v14, v15, v16;
    struct s_144a779c0_32 *v3;
    bool v5, v9;
    uint128_t v6, v10, v11, v12;
    void *v8;
    uint32_t v13, v18, v20, v24, v27;
    uint64_t v17, v19, v21, v22, v23;
    struct s_144a779c0_33 *v25;
    struct s_145560970_0 *v26;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_dc[8];
    uint8_t local_d4[4];
    uint8_t local_d0[32];
    uint8_t local_b0[40];

    if (__builtin_expect(!!((uint8_t)sub_14092d9f0() != 0), 0)) {
        if ((uint8_t)sub_144fe7070() != 0) {
            if ((uint8_t)sub_140a556d0() != 0) {
                if (*(uint8_t *)&g_14a210c78 != 1) {
                    *(uint128_t *)&g_14a152220 = *(uint128_t *)&g_14a151a60;
                    v1 = *(float_u *)&g_14a152230;
                    v2 = *(float_u *)&g_14a152234;
                    *(uint32_u *)&g_14a152234 = *(uint32_u *)&g_14a1519f4;
                    if (__builtin_expect(!!((uint8_t)sub_1405d6540() == 0), 1)) {
                        v3 = *(ptr_u *)&g_14ab56e38;
                        *(uint32_u *)&g_14a152230 = 0x42fa0000;
                        if (v3 == NULL) {
                            v4 = 125.0f;
                        } else if ((int32_t)sub_14075afb0(v3->f0x9c_32, 0, 0) < 1) {
                            v4 = 125.0f;
                        } else {
                            v4 = 225.0f;
                            *(float_u *)&g_14a152230 = v4;
                        }
                    } else {
                        v4 = 10.0f;
                        *(float_u *)&g_14a152230 = v4;
                    }
                    v5 = f32_unordered(v1, v4);
                    v6 = *(uint128_t *)&g_14a152220;
                    v7 = *(float_u *)&g_14a152234;
                    if (__builtin_expect(!!(f32_lessgreater(v1, v4)), 0)) {
                        v8 = *(ptr_u *)&g_14a9e88c0;
                    } else if (v5) {
                        v8 = *(ptr_u *)&g_14a9e88c0;
                    } else {
                        v9 = f32_unordered(v2, v7);
                        if (f32_lessgreater(v2, v7)) {
                            v8 = *(ptr_u *)&g_14a9e88c0;
                        } else if (v9) {
                            v8 = *(ptr_u *)&g_14a9e88c0;
                        } else {
                            v10 = v_fsub32x4(v6, *(uint128_u *)&g_14a152250);
                            v8 = *(ptr_u *)&g_14a9e88c0;
                            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), u128(0x41c8000041c80000, 0x41c8000041c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                if (*(uint32_u *)((uint64_t)v8 + 0x131758) <= *(uint32_u *)&g_14a15223c) {
                                    return;
                                }
                            }
                        }
                    }
                    v13 = *(uint32_u *)&g_14ab5d014;
                    *(uint8_t *)&g_14a15224a = 0;
                    *(uint128_t *)&g_14a152250 = v6;
                    v14 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3));
                    v15 = v7 + v14;
                    v16 = v14 - v7;
                    *(uint32_u *)&g_14a15223c = v13;
                    *(uint32_u *)&g_14a152238 = 0;
                    *(uint16_u *)&g_14a152248 = 15;
                    local_e4 = (uint32_t)sub_144e91d50(as_f32((uint32_t)v6) - v7);
                    v17 = sub_144e91d50(v7 + as_f32((uint32_t)v6));
                    v18 = (uint32_t)sub_144e91d80(v16);
                    v19 = sub_144e91d80(v15);
                    sub_1455d5860(1);
                    local_e0 = v19;
                    if (__builtin_expect(!!(v18 > (uint32_t)v19), 1)) {
                        return;
                    }
                    if (local_e4 > (uint32_t)v17) {
                        return;
                    }
                    v20 = (uint32_t)v17 + 1;
                    v21 = v18 * 60;
                    v22 = v18;
                    for (;;) {
                        v23 = local_e4;
                        do {
                            v24 = v21 + v23;
                            if (v24 > 4799) goto continue_b28;
                            v25 = *(ptr_u *)(v8 + ((uint64_t)v24 << 3) + 3120);
                            if (v25 != NULL && v25->f0x58_16 != 0) {
                                v26 = *(ptr_u *)&g_14a210cb0;
                                *(uint32_u *)local_dc = v23;
                                *(uint64_u *)local_b0 = 0;
                                *(uint32_u *)&local_b0[24] = 4;
                                *(uint64_u *)&local_b0[32] = 0;
                                *(uint32_u *)&local_dc[4] = v22;
                                *(uint64_u *)&local_b0[8] = 12;
                                *(uint64_u *)&local_b0[16] = 0x400000005;
                                *(ptr_u *)local_d0 = local_dc;
                                *(ptr_u *)&local_d0[8] = (void *)sub_144a77d10;
                                *(ptr_u *)&local_d0[16] = (void *)sub_1401167b0;
                                *(ptr_u *)&local_d0[24] = (void *)sub_140004380;
                                sub_1400548c0(v26, local_d4, local_d0, local_b0);
                            }
                        continue_b28:
                            v27 = (uint32_t)v23 + 1;
                            v23 = v27;
                        } while (v20 != v27);
                        if ((uint32_t)v22 == local_e0) {
                            return;
                        }
                        v21 = (uint32_t)v21 + 60;
                        v22 = (uint32_t)(v22 + 1);
                    }
                }
            }
        }
    }
    if (*(uint8_t *)&g_14a15224a == 0) {
        return;
    }
    *(uint8_t *)&g_14a15224a = 0;
    *(uint64_u *)&g_14a152238 = 0;
    *(uint16_u *)&g_14a152248 = 15;
    sub_1455d5860(0); return;
}

uint64_t sub_144a77d10(struct s_144a77d10_0 *a1)
{
    return sub_144a77d20(a1->f0x0_32, a1->f0x4_32);
}

uint64_t sub_144a77d20(uint32_t a1, uint32_t a2)
{
    float v1, v2, v8, v12, v13, v14, v27, v28;
    void *v3, *v21, *v31;
    uint32_t v4, v30;
    uint128_t v5, v7, v9, v10, v11, v22, v23, v24, v29, v32, v33, v34, v35, v36, v37;
    struct s_144a77d20_32 *v6;
    uint16_t v15;
    uint64_t v16, v17, v18, v19, v20;
    int32_t v25, v26, v38;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;

    v1 = *(float_u *)&g_14a152230;
    v2 = *(float_u *)&g_14a152234;
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = a2 * 60 + a1;
    v5 = (uint128_t)as_u32(v1 * v1);
    if (__builtin_expect(!!(v4 > 4799), 0)) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 3120);
    }
    v7 = *(uint128_t *)&g_14a152220;
    v8 = *(float_u *)&g_14a152224;
    v9 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    if (v2 > 362.0387f) {
        sub_145222620(&local_a8, a1, a2);
        v10 = v_fsub32x4((uint128_t)local_a8, v7);
        v11 = v_fmul32x4(v10, v10);
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        v14 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32)));
        if (v2 > v14 + 362.0387f) {
            v15 = v6->f0x58_16;
            if (v14 > v1 + 362.0387f) {
                if (v15 == 0) {
                    return v15;
                }
                v16 = (uint64_t)v15 * 52;
                v17 = 0;
                do {
                    *(uint8_t *)&g_14a15224a = 1;
                    v18 = sub_144e53080(v6->f0x50_64 + v17);
                    v17 = v17 + 52;
                } while (v16 != v17);
                return v18;
            }
            if (v15 == 0) {
                return v15;
            }
            v19 = (uint64_t)v15 * 52;
            v20 = 0;
            v18 = v15;
            do {
                v21 = (void *)(v6->f0x50_64 + v20);
                v22 = v_fsub32x4(*(uint128_u *)(v21 + 8), v7);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v9) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(uint8_t *)&g_14a15224a = 1;
                    v18 = sub_144e53080(v21);
                }
                v20 = v20 + 52;
            } while (v19 != v20);
            return v18;
        }
    }
    local_ac = 0;
    local_b0 = v6->f0x58_16;
    sub_14513c360(v3, v4, v8 - v2, v8 + v2, &local_b4, &local_b8);
    v18 = sub_14093dc20(*(uint64_u *)&g_14a9e88c0, v4, local_b4, local_b8, &local_ac, &local_b0);
    v25 = local_ac;
    v26 = local_b0;
    if (v25 >= v26) {
        return v18;
    }
    v27 = as_f32((uint32_t)v7) - v2;
    v28 = v2 + as_f32((uint32_t)v7);
    v29 = (uint128_t)as_u32(v2 * v2);
    v30 = v25;
    for (;;) {
        v18 = (uint64_t)v30 * 52;
        v31 = (void *)(v6->f0x50_64 + v18);
        v32 = *(uint128_u *)(v31 + 8);
        if (v27 > as_f32((uint32_t)v32) || as_f32((uint32_t)v32) > v28) goto continue_b16;
        v33 = v_fsub32x4(v32, v7);
        v34 = v_fmul32x4(v33, v33);
        v35 = (uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v35, v35, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b16;
        v36 = v_shuffle32x4(v34, 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v9) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint8_t *)&g_14a15224a = 1;
            v18 = sub_144e53080(v31);
        }
    continue_b16:
        v38 = v30 + 1;
        if (v38 >= v26) {
            return v18;
        }
        v30 = v38;
    }
}
