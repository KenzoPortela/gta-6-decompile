#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008e10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/network/network_140091b00.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc200.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/system/system_140180970.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140298ee0.h"
#include "americas/src/sub_story/game/task/ai_1402b7e80.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/system/system_140324090.h"
#include "americas/src/sub_story/game/physics/physics_140340810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/script/script_14044aab0.h"
#include "americas/src/sub_story/game/camera/camera_14045f460.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/peds/peds_1404b78f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2710.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/control/control_14060ebc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/task/ai_1406b8880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794690.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/network/network_14085e800.h"
#include "americas/src/sub_story/game/scene/scene_140874e80.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/renderer/renderer_14094dee0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/physics/physics_1409f47d0.h"
#include "americas/src/sub_story/game/control/control_1409f4920.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/physics/physics_140a2ec00.h"
#include "americas/src/sub_story/game/physics/physics_140bf6040.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140cfe140.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2fc30.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7af80.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b7a00.h"
#include "americas/src/sub_story/game/network/network_1412c5630.h"
#include "americas/src/sub_story/game/control/control_1412cb190.h"
#include "americas/src/sub_story/game/network/network_1412d87c0.h"
#include "americas/src/sub_story/game/network/network_1412d8800.h"
#include "americas/src/sub_story/game/network/network_1412d88b0.h"
#include "americas/src/sub_story/game/text/text_1413d7480.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/peds/peds_14143ab20.h"
#include "americas/src/sub_story/game/frontend/frontend_1415a7cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1415a7d20.h"
#include "americas/src/sub_story/game/task/ai_141627570.h"
#include "americas/src/sub_story/game/peds/peds_141653d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1417762d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/control/control_14199be10.h"
#include "americas/src/sub_story/game/renderer/renderer_1419afcc0.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/frontend/frontend_141a341c0.h"
#include "americas/src/sub_story/game/network/network_141a5b890.h"
#include "americas/src/sub_story/game/network/network_141a5b990.h"
#include "americas/src/sub_story/game/network/network_141a5b9b0.h"
#include "americas/src/sub_story/game/network/network_141a5b9d0.h"
#include "americas/src/sub_story/game/network/network_141a5ba00.h"
#include "americas/src/sub_story/game/network/network_141a5ba30.h"
#include "americas/src/sub_story/game/network/network_141a5ba60.h"
#include "americas/src/sub_story/game/network/network_141a5bae0.h"
#include "americas/src/sub_story/game/network/network_141a5bb20.h"
#include "americas/src/sub_story/game/network/network_141a5bb60.h"
#include "americas/src/sub_story/game/network/network_141a5bbc0.h"
#include "americas/src/sub_story/game/network/network_141a5bc80.h"
#include "americas/src/sub_story/game/network/network_141a5bca0.h"
#include "americas/src/sub_story/game/network/network_141a5bd00.h"
#include "americas/src/sub_story/game/network/network_141a5bde0.h"
#include "americas/src/sub_story/game/network/network_141a5be00.h"
#include "americas/src/sub_story/game/network/network_141a5be20.h"
#include "americas/src/sub_story/game/network/network_141a5be50.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16390.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16440.h"
#include "americas/src/sub_story/game/system/system_141b67cd0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/peds/peds_141c330e0.h"
#include "americas/src/sub_story/game/peds/peds_141c330f0.h"
#include "americas/src/sub_story/game/scene/scene_141c477f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c47850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4b670.h"
#include "americas/src/sub_story/game/animation/animation_141d588b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbbc60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90f20.h"
#include "americas/src/sub_story/game/peds/peds_142009cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1420162b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14209f590.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/system/system_142210390.h"
#include "americas/src/sub_story/game/system/system_142213380.h"
#include "americas/src/sub_story/game/system/system_142213940.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/system/system_142217460.h"
#include "americas/src/sub_story/game/animation/animation_142224320.h"
#include "americas/src/sub_story/game/animation/animation_142224350.h"
#include "americas/src/sub_story/game/animation/animation_142224580.h"
#include "americas/src/sub_story/game/script/script_142226040.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/text/text_142236690.h"
#include "americas/src/sub_story/game/script/script_142257300.h"
#include "americas/src/sub_story/game/animation/animation_142279830.h"
#include "americas/src/sub_story/game/scene/scene_1422d0ad0.h"
#include "americas/src/sub_story/game/stats/stats_1422d14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1422d21a0.h"
#include "americas/src/sub_story/game/audio/audio_1422d33f0.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/game/system/system_1423ced30.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0ac0.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/frontend/StngPrev.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/script/script_1428bd0a0.h"
#include "americas/src/sub_story/game/script/script_1428bd0d0.h"
#include "americas/src/sub_story/game/physics/physics_1428bd1a0.h"
#include "americas/src/sub_story/game/script/script_1428bd220.h"
#include "americas/src/sub_story/game/physics/LoadGameObject.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294f350.h"
#include "americas/src/sub_story/game/network/network_142985dc0.h"
#include "americas/src/sub_story/game/network/network_142985e40.h"
#include "americas/src/sub_story/game/audio/RawStreamer.h"
#include "americas/src/sub_story/game/peds/peds_142f1f5b0.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/camera/camera_1435c4b20.h"
#include "americas/src/sub_story/game/renderer/vehicleNoDeformationOnly.h"
#include "americas/src/sub_story/game/network/network_143e3fc20.h"
#include "americas/src/sub_story/game/network/network_143e41ca0.h"
#include "americas/src/sub_story/game/network/network_143e42100.h"
#include "americas/src/sub_story/game/network/network_143e4ef60.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"
#include "americas/src/sub_story/game/physics/physics_144077740.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/physics/physics_1440795f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144079f50.h"
#include "americas/src/sub_story/game/network/network_144083df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443a45a0.h"
#include "americas/src/sub_story/game/audio/audio_1443a4980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/physics/physics_144f836d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/peds/peds_1450496f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/network/network_1451c4230.h"
#include "americas/src/sub_story/game/network/network_1451c4240.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd630.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/system/system_1454f5080.h"
#include "americas/src/sub_story/game/physics/physics_14554d7d0.h"
#include "americas/src/sub_story/game/network/network_1455c1c20.h"
#include "americas/src/sub_story/game/network/network_1455c91b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be3e0.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7800.h"
#include "americas/src/sub_story/game/renderer/renderer_1457f5f10.h"
#include "americas/src/sub_story/game/audio/audio_14580e6b0.h"
#include "americas/src/sub_story/game/network/network_145812900.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"
#include "americas/src/sub_story/game/scene/scene_14586c460.h"
#include "americas/src/sub_story/game/renderer/renderer_1458a5900.h"
#include "americas/src/sub_story/game/system/system_1458aacb0.h"
#include "americas/src/sub_story/game/peds/peds_1458c6750.h"
#include "americas/src/sub_story/game/text/text_1458cb810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458d4d60.h"
#include "americas/src/sub_story/game/network/network_1458dd9d0.h"
#include "americas/src/sub_story/game/script/script_1458e20f0.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"
#include "americas/src/sub_story/game/task/ai_145925ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_145962d40.h"
#include "americas/src/sub_story/game/text/text_14599c810.h"
#include "americas/src/sub_story/game/audio/audio_1459d3360.h"
#include "americas/src/sub_story/game/peds/peds_1459d8fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a38690.h"
#include "americas/src/sub_story/game/peds/peds_145a7c3d0.h"
#include "americas/src/sub_story/game/text/text_145a82130.h"
#include "americas/src/sub_story/game/network/network_145ab63a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad09f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b212e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b297f0.h"
#include "americas/src/sub_story/game/animation/animation_145b563a0.h"
#include "americas/src/sub_story/game/physics/physics_145b610a0.h"
#include "americas/src/sub_story/game/scene/scene_145bd6a30.h"
#include "americas/src/sub_story/game/system/system_145c8f4b0.h"
#include "americas/src/sub_story/game/network/network_145c8fb30.h"
#include "americas/src/sub_story/game/renderer/renderer_145c8ff30.h"
#include "americas/src/sub_story/game/network/network_145c92e20.h"
#include "americas/src/sub_story/game/streaming/streaming_145c92e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145cac7c0.h"
#include "americas/src/sub_story/game/network/network_145ea6b80.h"
#include "americas/src/sub_story/game/peds/peds_145ea7450.h"
#include "americas/src/sub_story/game/system/system_145eb27d0.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"
#include "americas/src/sub_story/game/system/system_145eb3e20.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb77a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb7870.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb78d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ebb980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ebb990.h"
#include "americas/src/sub_story/game/audio/audio_145ed7ba0.h"
#include "americas/src/sub_story/game/audio/audio_145ed7bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed8050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145edeb90.h"
#include "americas/src/sub_story/game/renderer/renderer_145edebc0.h"
#include "americas/src/sub_story/game/camera/camera_145eef340.h"
#include "americas/src/sub_story/game/network/network_145f02910.h"
#include "americas/src/sub_story/game/network/network_145f05600.h"
#include "americas/src/sub_story/game/peds/peds_140486050.h"

void sub_142240da0(void *a1)
{
    struct s_142240da0_33 *v1;
    uint64_t v2, v6, v11, v12, v13, v14, v15, v16, v22, v26, v27, v28, v32, v33, v34, v38, v39, v40, v44,
        v45, v46, v50, v51, v52, v56, v57, v58, v62, v63, v64, v68, v69, v70, v74, v75, v76, v80, v81,
        v82, v86, v87, v88, v92, v93, v94, v98, v99, v103, v104, v105;
    struct s_145f02910_0 *v3;
    uint128_t v4;
    struct s_1412d8800_0 *v5;
    struct class_146195780 *v7;
    struct class_146194cc0 *v8;
    struct class_146195790 *v9;
    struct class_146195020 *v10;
    struct s_1443a47c0_0 *v17;
    uint32_t v18, v20, v21, v25, v31, v37, v43, v49, v55, v61, v67, v73, v79, v85, v91, v97, v102;
    void *v19;
    struct s_142240da0_39 *v23;
    struct s_142240da0_40 *v24;
    struct s_142240da0_42 *v29;
    struct s_142240da0_43 *v30;
    struct s_142240da0_45 *v35;
    struct s_142240da0_46 *v36;
    struct s_142240da0_48 *v41;
    struct s_142240da0_49 *v42;
    struct s_142240da0_51 *v47;
    struct s_142240da0_52 *v48;
    struct s_142240da0_54 *v53;
    struct s_142240da0_55 *v54;
    struct s_142240da0_57 *v59;
    struct s_142240da0_58 *v60;
    struct s_142240da0_60 *v65;
    struct s_142240da0_61 *v66;
    struct s_142240da0_63 *v71;
    struct s_142240da0_64 *v72;
    struct s_142240da0_66 *v77;
    struct s_142240da0_67 *v78;
    struct s_142240da0_69 *v83;
    struct s_142240da0_70 *v84;
    struct s_142240da0_72 *v89;
    struct s_142240da0_73 *v90;
    struct s_142240da0_75 *v95;
    struct s_142240da0_76 *v96;
    struct s_142240da0_78 *v100;
    struct s_142240da0_79 *v101;
    uint8_t local_108[36];
    uint32_t local_e4;
    uint8_t local_e0[8];
    uint8_t local_d8[22];
    uint8_t local_c2[82];
    uint8_t local_68[32];
    uint8_t local_48[24];
    uint8_t local_30[32];

    sub_144fab4b0(1);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0), 0)) {
        v1 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v1->f0x1440_8 = 1;
        v1->f0x1438_64 = sub_1400063f0();
    }
    v2 = *(uint64_u *)&g_14abcd240;
    *(uint8_t *)&g_1478f5ebc = 1;
    if (v2 == 0) {
        v3 = (struct s_145f02910_0 *)sub_144f97130(136);
        if (v3 != NULL) {
            sub_145f02910(v3);
        }
        *(ptr_u *)&g_14abcd240 = v3;
    }
    sub_1412d87c0();
    v4 = *(uint128_u *)&g_14a958660;
    v5 = ((struct s_140096f50_193 *)(*(ptr_u *)&g_14abcd240));
    *(ptr_u *)local_48 = (void *)&g_1462feb60;
    *(uint128_u *)&local_48[8] = v4;
    sub_1412d8800(v5, ((struct class_1462feb60 *)(local_48)));
    *(ptr_u *)&local_c2[58] = (void *)sub_142241aa0;
    *(ptr_u *)&local_c2[66] = (void *)sub_140004380;
    *(ptr_u *)&local_c2[74] = (void *)sub_140004380;
    sub_145b212e0(((struct s_14006be10_32 *)(local_d8)));
    v6 = *(uint64_u *)&local_c2[74];
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)&local_d8[15] & 0xfffffffffffffff0);
    }
    sub_145c8fb30(((uint64_t)(sub_145c92e20)), 15);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149ab3020 + 8))(&g_149ab3020);
    sub_143e4f050();
    sub_142213940(((void *)("americas")));
    sub_142236c90();
    sub_1454f5080();
    v7 = (struct class_146195780 *)sub_144f97130(40);
    ((struct class_146187b70 *)((struct class_146187b70 *)v7))->ctor_20();
    *(ptr_u *)&g_14abbeef0 = v7;
    v7->vt = ((struct class_146195780_vtbl *)((void *)&g_146195780));
    sub_142224350(v7);
    sub_145b297f0(((struct s_145b297f0_0 *)(*(uint64_u *)&g_1498d4b30)), *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbeef0 + 32) + 1040));
    sub_1459d3360();
    sub_145bd6a30();
    sub_142241ab0();
    sub_145eb27d0();
    sub_141d588b0();
    v8 = (struct class_146194cc0 *)sub_144d9c160(9360);
    if (v8 != NULL) {
        ((struct class_146194cc0 *)(v8))->ctor();
        v9 = (struct class_146195790 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
        if (v9 == NULL) {
            *(uint64_u *)&g_14aad3ce0 = 0;
            ((struct class_146194cc0 *)(v8))->sub_142241be0();
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 144);
            v8 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
            goto L_b12;
        }
    } else {
        v9 = (struct class_146195790 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    }
    v9->f0x8_64 = (uint64_t)v8;
    v9->vt = ((struct class_146195790_vtbl *)((void *)&g_146195790));
    *(ptr_u *)&g_14aad3ce0 = v9;
L_b12:
    v8->vt->vf1(v8, 1);
    sub_1422d3720();
    *(v256_u *)local_68 = *(v256_u *)a1;
    v10 = (struct class_146195020 *)sub_144f97130(712);
    if (v10 != NULL) {
        ((struct class_1465f43a0 *)((struct class_1465f43a0 *)v10))->ctor();
        v10->vt = ((struct class_146195020_vtbl *)((void *)&g_146195020));
    }
    *(ptr_u *)&g_149ab39d8 = v10;
    *(uint64_u *)local_d8 = 0xdec0ded6dbcfc1dc;
    *(uint64_u *)&local_d8[8] = 0xc9dfddd9dfc59a8e;
    *(uint64_u *)&local_d8[13] = 0xc08dc892cfc9dfdd;
    *(uint8_t *)&local_d8[21] = 1;
    v11 = 0;
    do {
        v12 = (uint64_t)local_108 + v11;
        *(uint8_t *)(v12 + 70) = (uint8_t)(v11 - 84) ^ *(uint8_t *)(v12 + 48);
        v11 = v11 + 1;
    } while (v11 != 21);
    *(ptr_u *)local_e0 = local_c2;
    sub_144dac8f0(&g_149ab3a20, local_e0, 64);
    if (*(uint8_t *)&local_d8[21] == 1) {
        v13 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_108 + v13 + 91) = 0;
            v13 = v13 + 1;
        } while (v13 != 0);
    }
    *(ptr_u *)local_d8 = ((ptr_u)("im"));
    sub_144dac8f0(&g_149ab39e0, local_d8, 64);
    *(uint64_u *)local_d8 = 0xed0d111b081a1609;
    *(uint64_u *)&local_d8[8] = 0xfae2e2e4ecf0adbb;
    *(uint64_u *)&local_d8[13] = 0x8dbefda5fafae2e2;
    *(uint8_t *)&local_d8[21] = 1;
    v14 = 0;
    do {
        v15 = (uint64_t)local_108 + v14;
        *(uint8_t *)(v15 + 70) = (uint8_t)(v14 + 121) ^ *(uint8_t *)(v15 + 48);
        v14 = v14 + 1;
    } while (v14 != 21);
    sub_145cac7c0(((uint64_t)(local_c2)));
    if (*(uint8_t *)&local_d8[21] == 1) {
        v16 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_108 + v16 + 91) = 0;
            v16 = v16 + 1;
        } while (v16 != 0);
    }
    v17 = ((struct class_1465f43a0 *)(*(ptr_u *)&g_149ab39d8));
    *(ptr_u *)local_30 = local_68;
    *(ptr_u *)&local_30[8] = (void *)sub_142241f10;
    *(ptr_u *)&local_30[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    ((struct class_1465f43a0 *)(v17))->sub_1443a4770(local_30);
    sub_142216290(0x94e42b1f);
    sub_142216290(0xcb4e9602);
    sub_142216290(0x7285a75);
    sub_142216290(0x7d1a7d7e);
    if ((uint8_t)sub_1422103b0(((void *)("+disableSharedPools"))) == 0) {
        if ((uint8_t)sub_140075140() == 0) {
            if ((uint8_t)sub_1422103b0(((void *)("+enableSharedPools"))) == 0) goto L_14224116d;
        }
        sub_1422163d0(sub_142216bf0());
    }
L_14224116d:
    sub_1422d3760();
    sub_1423ceed0();
    sub_144da28d0(2);
    sub_1454f5080();
    sub_142a8afe0();
    sub_142226130(insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)sub_142241fd0())), 0, 32));
    v18 = (uint32_t)sub_14044aab0();
    *(uint32_u *)local_e0 = v18;
    local_e4 = 0xffffffff;
    if ((uint8_t)sub_14586c460(local_e0, &local_e4) != 0) {
        v19 = (void *)sub_144de8620();
        v20 = *(uint32_u *)local_e0;
        if (v20 != v18) {
            SetThreadPriority(v19, v20);
        }
        v21 = local_e4;
        if (v21 != -1) {
            sub_1419afcc0(v19, v21);
        }
    }
    sub_1400b8000(local_d8, ((void *)("%i_%i")), 0, 0);
    v22 = sub_144fc21d0(local_d8, 0xe6febc67);
    v23 = ((struct s_141b67cd0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32)));
    v24 = (struct s_142240da0_40 *)sub_141b67d40(v23->f0x4e8_32, ((void *)(v23->f0x4f0_64)), (uint32_t)v22);
    if (v24 != NULL) {
        v25 = v24->f0x0_32;
        if (v25 != -1000) {
            v26 = sub_141b67d30(v25, 2);
            sub_1457d7800(0, 0, (uint32_t)v26);
        }
        v27 = sub_141b67de0(((struct s_141b67de0_0 *)(v24)), 0xffffffff);
        if ((uint32_t)v27 != -1) {
            sub_1457f5f10(0, 0, (uint32_t)v27);
        }
    }
    sub_1400b8000(local_d8, ((void *)("%i_%i")), 0, 1);
    v28 = sub_144fc21d0(local_d8, 0xe6febc67);
    v29 = ((struct s_141b67cd0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32)));
    v30 = (struct s_142240da0_43 *)sub_141b67d40(v29->f0x4e8_32, ((void *)(v29->f0x4f0_64)), (uint32_t)v28);
    if (v30 != NULL) {
        v31 = v30->f0x0_32;
        if (v31 != -1000) {
            v32 = sub_141b67d30(v31, 2);
            sub_1457d7800(0, 1, (uint32_t)v32);
        }
        v33 = sub_141b67de0(((struct s_141b67de0_0 *)(v30)), 0xffffffff);
        if ((uint32_t)v33 != -1) {
            sub_1457f5f10(0, 1, (uint32_t)v33);
        }
    }
    sub_1400b8000(local_d8, ((void *)("%i_%i")), 0, 2);
    v34 = sub_144fc21d0(local_d8, 0xe6febc67);
    v35 = ((struct s_141b67cd0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32)));
    v36 = (struct s_142240da0_46 *)sub_141b67d40(v35->f0x4e8_32, ((void *)(v35->f0x4f0_64)), (uint32_t)v34);
    if (v36 != NULL) {
        v37 = v36->f0x0_32;
        if (v37 != -1000) {
            v38 = sub_141b67d30(v37, 2);
            sub_1457d7800(0, 2, (uint32_t)v38);
        }
        v39 = sub_141b67de0(((struct s_141b67de0_0 *)(v36)), 0xffffffff);
        if ((uint32_t)v39 != -1) {
            sub_1457f5f10(0, 2, (uint32_t)v39);
        }
    }
    sub_1400b8000(local_d8, ((void *)("%i_%i")), 0, 3);
    v40 = sub_144fc21d0(local_d8, 0xe6febc67);
    v41 = ((struct s_141b67cd0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32)));
    v42 = (struct s_142240da0_49 *)sub_141b67d40(v41->f0x4e8_32, ((void *)(v41->f0x4f0_64)), (uint32_t)v40);
    if (v42 != NULL) {
        v43 = v42->f0x0_32;
        if (v43 != -1000) {
            v44 = sub_141b67d30(v43, 2);
            sub_1457d7800(0, 3, (uint32_t)v44);
        }
        v45 = sub_141b67de0(((struct s_141b67de0_0 *)(v42)), 0xffffffff);
        if ((uint32_t)v45 != -1) {
            sub_1457f5f10(0, 3, (uint32_t)v45);
        }
    }
    sub_1400b8000(local_d8, ((void *)("%i_%i")), 0, 4);
    v46 = sub_144fc21d0(local_d8, 0xe6febc67);
    v47 = ((struct s_141b67cd0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32)));
    v48 = (struct s_142240da0_52 *)sub_141b67d40(v47->f0x4e8_32, ((void *)(v47->f0x4f0_64)), (uint32_t)v46);
    if (v48 != NULL) {
        v49 = v48->f0x0_32;
        if (v49 != -1000) {
            v50 = sub_141b67d30(v49, 2);
            sub_1457d7800(0, 4, (uint32_t)v50);
        }
        v51 = sub_141b67de0(((struct s_141b67de0_0 *)(v48)), 0xffffffff);
        if ((uint32_t)v51 != -1) {
            sub_1457f5f10(0, 4, (uint32_t)v51);
        }
    }
    sub_1400b8000(local_d8, ((void *)("%i_%i")), 0, 5);
    v52 = sub_144fc21d0(local_d8, 0xe6febc67);
    v53 = ((struct s_141b67cd0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32)));
    v54 = (struct s_142240da0_55 *)sub_141b67d40(v53->f0x4e8_32, ((void *)(v53->f0x4f0_64)), (uint32_t)v52);
    if (v54 != NULL) {
        v55 = v54->f0x0_32;
        if (v55 != -1000) {
            v56 = sub_141b67d30(v55, 2);
            sub_1457d7800(0, 5, (uint32_t)v56);
        }
        v57 = sub_141b67de0(((struct s_141b67de0_0 *)(v54)), 0xffffffff);
        if ((uint32_t)v57 != -1) {
            sub_1457f5f10(0, 5, (uint32_t)v57);
        }
    }
    sub_1400b8000(local_d8, ((void *)("%i_%i")), 0, 6);
    v58 = sub_144fc21d0(local_d8, 0xe6febc67);
    v59 = ((struct s_141b67cd0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32)));
    v60 = (struct s_142240da0_58 *)sub_141b67d40(v59->f0x4e8_32, ((void *)(v59->f0x4f0_64)), (uint32_t)v58);
    if (v60 != NULL) {
        v61 = v60->f0x0_32;
        if (v61 != -1000) {
            v62 = sub_141b67d30(v61, 2);
            sub_1457d7800(0, 6, (uint32_t)v62);
        }
        v63 = sub_141b67de0(((struct s_141b67de0_0 *)(v60)), 0xffffffff);
        if ((uint32_t)v63 != -1) {
            sub_1457f5f10(0, 6, (uint32_t)v63);
        }
    }
    sub_1400b8000(local_d8, ((void *)("%i_%i")), 0, 7);
    v64 = sub_144fc21d0(local_d8, 0xe6febc67);
    v65 = ((struct s_141b67cd0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32)));
    v66 = (struct s_142240da0_61 *)sub_141b67d40(v65->f0x4e8_32, ((void *)(v65->f0x4f0_64)), (uint32_t)v64);
    if (v66 != NULL) {
        v67 = v66->f0x0_32;
        if (v67 != -1000) {
            v68 = sub_141b67d30(v67, 2);
            sub_1457d7800(0, 7, (uint32_t)v68);
        }
        v69 = sub_141b67de0(((struct s_141b67de0_0 *)(v66)), 0xffffffff);
        if ((uint32_t)v69 != -1) {
            sub_1457f5f10(0, 7, (uint32_t)v69);
        }
    }
    sub_1400b8000(local_d8, ((void *)("%i_%i")), 1, 0);
    v70 = sub_144fc21d0(local_d8, 0xe6febc67);
    v71 = ((struct s_141b67cd0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32)));
    v72 = (struct s_142240da0_64 *)sub_141b67d40(v71->f0x4e8_32, ((void *)(v71->f0x4f0_64)), (uint32_t)v70);
    if (v72 != NULL) {
        v73 = v72->f0x0_32;
        if (v73 != -1000) {
            v74 = sub_141b67d30(v73, 2);
            sub_1457d7800(1, 0, (uint32_t)v74);
        }
        v75 = sub_141b67de0(((struct s_141b67de0_0 *)(v72)), 0xffffffff);
        if ((uint32_t)v75 != -1) {
            sub_1457f5f10(1, 0, (uint32_t)v75);
        }
    }
    sub_1400b8000(local_d8, ((void *)("%i_%i")), 1, 1);
    v76 = sub_144fc21d0(local_d8, 0xe6febc67);
    v77 = ((struct s_141b67cd0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32)));
    v78 = (struct s_142240da0_67 *)sub_141b67d40(v77->f0x4e8_32, ((void *)(v77->f0x4f0_64)), (uint32_t)v76);
    if (v78 != NULL) {
        v79 = v78->f0x0_32;
        if (v79 != -1000) {
            v80 = sub_141b67d30(v79, 2);
            sub_1457d7800(1, 1, (uint32_t)v80);
        }
        v81 = sub_141b67de0(((struct s_141b67de0_0 *)(v78)), 0xffffffff);
        if ((uint32_t)v81 != -1) {
            sub_1457f5f10(1, 1, (uint32_t)v81);
        }
    }
    sub_1400b8000(local_d8, ((void *)("%i_%i")), 1, 2);
    v82 = sub_144fc21d0(local_d8, 0xe6febc67);
    v83 = ((struct s_141b67cd0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32)));
    v84 = (struct s_142240da0_70 *)sub_141b67d40(v83->f0x4e8_32, ((void *)(v83->f0x4f0_64)), (uint32_t)v82);
    if (v84 != NULL) {
        v85 = v84->f0x0_32;
        if (v85 != -1000) {
            v86 = sub_141b67d30(v85, 2);
            sub_1457d7800(1, 2, (uint32_t)v86);
        }
        v87 = sub_141b67de0(((struct s_141b67de0_0 *)(v84)), 0xffffffff);
        if ((uint32_t)v87 != -1) {
            sub_1457f5f10(1, 2, (uint32_t)v87);
        }
    }
    sub_1400b8000(local_d8, ((void *)("%i_%i")), 1, 3);
    v88 = sub_144fc21d0(local_d8, 0xe6febc67);
    v89 = ((struct s_141b67cd0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32)));
    v90 = (struct s_142240da0_73 *)sub_141b67d40(v89->f0x4e8_32, ((void *)(v89->f0x4f0_64)), (uint32_t)v88);
    if (v90 != NULL) {
        v91 = v90->f0x0_32;
        if (v91 != -1000) {
            v92 = sub_141b67d30(v91, 2);
            sub_1457d7800(1, 3, (uint32_t)v92);
        }
        v93 = sub_141b67de0(((struct s_141b67de0_0 *)(v90)), 0xffffffff);
        if ((uint32_t)v93 != -1) {
            sub_1457f5f10(1, 3, (uint32_t)v93);
        }
    }
    sub_1400b8000(local_d8, ((void *)("%i_%i")), 1, 4);
    v94 = sub_144fc21d0(local_d8, 0xe6febc67);
    v95 = ((struct s_141b67cd0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32)));
    v96 = (struct s_142240da0_76 *)sub_141b67d40(v95->f0x4e8_32, ((void *)(v95->f0x4f0_64)), (uint32_t)v94);
    if (v96 != NULL) {
        v97 = v96->f0x0_32;
        if (v97 != -1000) {
            v98 = sub_141b67d30(v97, 2);
            sub_1457d7800(1, 4, (uint32_t)v98);
        }
        v99 = sub_141b67de0(((struct s_141b67de0_0 *)(v96)), 0xffffffff);
        if ((uint32_t)v99 != -1) {
            sub_1457f5f10(1, 4, (uint32_t)v99);
        }
    }
    v100 = ((struct s_141b67cd0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32)));
    v101 = (struct s_142240da0_79 *)sub_141b67d40(v100->f0x4e8_32, ((void *)(v100->f0x4f0_64)), 0x55d1a828);
    if (v101 != NULL) {
        v102 = v101->f0x0_32;
        if (v102 != -1000) {
            v103 = ((int32_t (*)(FD_ANYARGS))sub_141b67d30)(v102, 0xffffffff, 40);
            sub_1457d7800(2, 0, (uint32_t)v103);
        }
        v104 = sub_141b67de0(((struct s_141b67de0_0 *)(v101)), 0xffffffff);
        if ((uint32_t)v104 != -1) {
            sub_1457f5f10(2, 0, (uint32_t)v104);
        }
    }
    sub_1457f5f10(3, 0, 8192);
    v105 = sub_14044aab0();
    sub_142215ef0(((void *)(sub_144de8620())), (uint32_t)v105, 1, 0);
    sub_1454f5080();
    return;
}

int32_t sub_142241aa0(void)
{
    return sub_142490070();
}

void sub_142241ab0(void)
{
    struct s_142241ab0_32 *v1;
    void *v2;
    uint32_t v3, v7, v8;
    int32_t v4, v5;
    struct s_142241ab0_33 *v6;
    uint64_t v9;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = (uint32_t)sub_1450cef40(v2, v3, 0x8da12117, 1);
    v5 = v4 > 600 ? v4 : 600;
    sub_1456fe6d0(v2, v3, 0x707d2cf1, (uint32_t)v5);
    sub_145eb3410((uint32_t)v5);
    if (v4 <= 599) {
        v6 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v7 = v5 - 600;
        sub_145ea6b80(((void *)(v6->f0x8_64)), v6->f0x10_32, 0x6511f60, v7 * 50);
        v8 = ((uint64_t)(uint32_t)v5 << 3) - 4800;
        sub_145ea6b80(((void *)(v6->f0x8_64)), v6->f0x10_32, 0x8a63a6f7, v8 - v7);
        sub_145ea6b80(((void *)(v6->f0x8_64)), v6->f0x10_32, 0x433d81ad, v7 * 3);
        sub_145ea6b80(((void *)(v6->f0x8_64)), v6->f0x10_32, 0xb87aa37b, v7);
        sub_145ea6b80(((void *)(v6->f0x8_64)), v6->f0x10_32, 0xf2d15ff9, v7);
        sub_145ea6b80(((void *)(v6->f0x8_64)), v6->f0x10_32, 0xec72813f, v8);
    }
    v9 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x74b31be3, 1);
    sub_145eb3e20((uint32_t)v9);
    sub_14227b160(); return;
}

void class_146194cc0::sub_142241be0()
{
    struct class_146194cc0 *self = this;
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v24, *v33, *v34;
    uint32_t v2;
    uint64_t v3, v4, v32;
    struct s_142241be0_32 *v21, *v22;
    bool v23;
    struct s_142241be0_33 *v25;
    struct s_142241be0_34 *v26;
    struct s_142241be0_35 *v27, *v28;
    struct s_142241be0_36 *v29, *v30;
    struct s_142241be0_37 *v31;

    v1 = (void *)self->f0x2478_64;
    v2 = self->f0x2470_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = (void *)self->f0x2478_64;
    }
    self->f0x2474_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    self->f0x2470_32 = 0;
    self->f0x2478_64 = 0;
    while (self->f0x2460_64 != 0) {
        sub_1458fb770(((struct s_1458fb770_0 *)(((char *)((void *)self)) + 9296)), ((struct s_1419c5fc0_1 *)(self->f0x2450_64)));
    }
    v21 = (struct s_142241be0_32 *)self->f0x2448_64;
    if (v21 != NULL) {
        v22 = (struct s_142241be0_32 *)atomic_cas64((uint64_t)&self->f0x2448_64, (uint64_t)v21, 0);
        v23 = v21 == v22;
        if ((uint64_t)v21 == (v23 ? (uint64_t)v21 : (uint64_t)v22)) {
            v24 = ((char *)((void *)self)) + 9256;
            v25 = (struct s_142241be0_33 *)v21->f0x18_64;
            for (; v25 != NULL; v25 = ((struct s_142241be0_33 *)(v25->f0x0_64))) {
                v26 = (struct s_142241be0_34 *)v25->f0x8_64;
                if (v26 == v24 && (uint64_t)v26 != v25->f0x18_64) {
                    v25->f0x8_64 = v26->f0x10_64;
                    v25->f0x28_8 = v25->f0x28_8 & 0xfe;
                }
            }
            v27 = (struct s_142241be0_35 *)v21->f0x0_64;
            if (v27 == v24) {
                v21->f0x0_64 = v27->f0x10_64;
                self->f0x2438_64 = 0;
                v28 = (struct s_142241be0_35 *)v21->f0x0_64;
                if (v28 == NULL) {
                    v21->f0x8_64 = 0;
                } else {
                    v28->f0x18_64 = 0;
                }
            } else {
                v29 = (struct s_142241be0_36 *)v21->f0x8_64;
                if (v29 == v24) {
                    v21->f0x8_64 = v29->f0x18_64;
                    self->f0x2440_64 = 0;
                    v30 = (struct s_142241be0_36 *)v21->f0x8_64;
                    if (v30 != NULL) {
                        v30->f0x10_64 = 0;
                    }
                } else {
                    v31 = (struct s_142241be0_37 *)self->f0x2438_64;
                    *(ptr_u *)(self->f0x2440_64 + 16) = v31;
                    v31->f0x18_64 = self->f0x2440_64;
                    *(uint128_u *)&self->f0x2438_64 = 0;
                }
            }
            v21->f0x10_64 = v21->f0x10_64 - 1;
        }
    }
    self->f0x1d30_64 = (uint64_t)&g_14655b9a0;
    self->f0x2180_64 = (uint64_t)&g_14655b9b0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 9112)));
    self->f0x1638_64 = (uint64_t)&g_14655b9a0;
    self->f0x1a88_64 = (uint64_t)&g_14655b9b0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 7328)));
    self->f0xf40_64 = (uint64_t)&g_14655b9a0;
    self->f0x1390_64 = (uint64_t)&g_14655b9b0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 5544)));
    self->f0x848_64 = (uint64_t)&g_14655b9a0;
    self->f0xc98_64 = (uint64_t)&g_14655b9b0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 3760)));
    v32 = self->f0x838_64;
    if (v32 != 0) {
        ((fn_t)v32)(((uint64_t)self + 2023) & 0xfffffffffffffff0);
    }
    v33 = ((char *)((void *)self)) + 352;
    self->f0x150_64 = (uint64_t)&g_146194e30;
    sub_1451c4240(((struct s_1408a0000_0 *)(v33)));
    sub_1451c4230(((struct s_1408a0000_0 *)(v33)));
    self->f0x8_64 = (uint64_t)&g_146194e60;
    v34 = ((char *)((void *)self)) + 24;
    sub_1451c4240(((struct s_1408a0000_0 *)(v34)));
    sub_1451c4230(((struct s_1408a0000_0 *)(v34))); return;
}

uint64_t sub_142241f10(struct s_142241f10_0 *a1, struct s_142241f10_1 *a2)
{
    struct class_146194cc0 *v1;
    struct class_146195780 *v2;
    uint64_t v3, v4;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v1->vt->vf19(v1);
    a2->f0x19f_16 = 257;
    v2 = ((struct class_146195780 *)(*(ptr_u *)&g_14abbeef0));
    a2->f0x180_32 = *(uint32_u *)(v2->f0x20_64 + 1184);
    a2->f0x17c_32 = (uint32_t)sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xb87aa37b, 400) + 1648;
    a2->f0x1e0_8 = (uint8_t)((int32_t (*)(FD_ANYARGS))sub_1409d3e70)(0xde5544b2, 0, 123);
    a2->f0x1e1_8 = (uint8_t)sub_1409d3e70(0xba243131, 0);
    sub_141d4b670(((char *)((void *)a2)) + 128, 128);
    v3 = a1->f0x0_64;
    v4 = a1->f0x8_64;
    if (v3 == 0) {
        return ((fn_t)v4)(a2);
    }
    return ((fn_t)v4)(v3, a2);
}

uint128_t sub_142241fd0(void)
{
    int64_t v1, v2;
    struct s_142241fd0_34 *v3;
    uint128_t v4, v7, v9;
    int32_t v5;
    float v6;
    struct s_142241fd0_33 *v8;

    if (*(uint32_u *)(sub_14504c1b0() + 528) == 0) {
        v1 = *(uint32_u *)&g_14a9438d4;
        v2 = *(uint32_u *)&g_14a9438d8;
        v3 = (struct s_142241fd0_34 *)((uint64_t (*)(FD_ANYARGS))sub_14504c1b0)(  &v4);
        v5 = v3->f0x214_32;
        if (v5 != 0) {
            v6 = (float)v1 / (float)v2;
            v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v6), insert128(v4, as_u32(v6 / (float)(int64_t)(uint64_t)v5), 0, 32), u128(0x41f0000041f00000, 0x41f0000041f00000));
        } else {
            v7 = 0x41f00000;
        }
    } else {
        v8 = (struct s_142241fd0_33 *)((uint64_t (*)(FD_ANYARGS))sub_14504c1b0)(  &v9);
        v7 = insert128(v9, as_u32((float)(int64_t)(uint64_t)v8->f0x210_32), 0, 32);
    }
    return v7;
}

struct class_1465f43a0 *class_1465f43a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}

struct class_146194e30 *class_146194e30::deleting_dtor(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_146194e30_vtbl *)((void *)&g_146194e30));
    sub_1451c4240(((struct s_1408a0000_0 *)(v1)));
    sub_1451c4230(((struct s_1408a0000_0 *)(v1)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

uint64_t class_146194e30__vf4(void)
{
    return (uint64_t)&g_14692cf28;
}

struct class_14655b9b0 *class_14655b9b0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14655b9b0_vtbl *)((void *)&g_14655b9b0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 536)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}

struct class_14655b9a0 *class_14655b9a0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14655b9a0_vtbl *)((void *)&g_14655b9a0));
    this->f0x450_64 = (uint64_t)&g_14655b9b0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 1640)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}

struct class_146195790 *class_146195790::deleting_dtor(uint32_t a2)
{
    struct class_146194cc0 *v1;

    this->vt = ((struct class_146195790_vtbl *)((void *)&g_146195790));
    v1 = (struct class_146194cc0 *)this->f0x8_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

uint64_t sub_1422421d0(struct class_14647ba30 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    return VCALL(v1, 1)(v1);
}

uint64_t class_146195790::vf2()
{
    struct class_146194cc0 *v1;

    v1 = (struct class_146194cc0 *)this->f0x8_64;
    return v1->vt->vf2(v1);
}

uint64_t class_146195790::vf3()
{
    struct class_146194cc0 *v1;

    v1 = (struct class_146194cc0 *)this->f0x8_64;
    return v1->vt->vf3(v1);
}

uint64_t class_146195790::vf4()
{
    struct class_146194cc0 *v1;

    v1 = (struct class_146194cc0 *)this->f0x8_64;
    return v1->vt->vf4(v1);
}

uint64_t class_146195790::vf5()
{
    struct class_146194cc0 *v1;

    v1 = (struct class_146194cc0 *)this->f0x8_64;
    return v1->vt->vf5(v1);
}

uint64_t class_146195790::vf6()
{
    struct class_146194cc0 *v1;

    v1 = (struct class_146194cc0 *)this->f0x8_64;
    return v1->vt->vf6(v1);
}

uint64_t class_146195790::vf7()
{
    struct class_146194cc0 *v1;

    v1 = (struct class_146194cc0 *)this->f0x8_64;
    return v1->vt->vf7(v1);
}

uint64_t class_146195790::vf8()
{
    struct class_146194cc0 *v1;

    v1 = (struct class_146194cc0 *)this->f0x8_64;
    return v1->vt->vf8(v1);
}

uint64_t class_146195790::vf11()
{
    struct class_146194cc0 *v1;

    v1 = (struct class_146194cc0 *)this->f0x8_64;
    return v1->vt->vf11(v1);
}

uint64_t class_146195790::vf13()
{
    struct class_146194cc0 *v1;

    v1 = (struct class_146194cc0 *)this->f0x8_64;
    return v1->vt->vf13(v1);
}

uint64_t sub_142242270(struct s_142242270_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    return VCALL(v1, 14)(v1);
}

uint64_t class_146195790::vf15()
{
    struct class_146194cc0 *v1;

    v1 = (struct class_146194cc0 *)this->f0x8_64;
    return v1->vt->vf15(v1);
}

uint64_t class_146195790::vf16()
{
    struct class_146194cc0 *v1;

    v1 = (struct class_146194cc0 *)this->f0x8_64;
    return v1->vt->vf16(v1);
}

uint64_t class_146195790::vf17()
{
    struct class_146194cc0 *v1;

    v1 = (struct class_146194cc0 *)this->f0x8_64;
    return v1->vt->vf17(v1);
}

uint64_t class_146195790::vf18()
{
    struct class_146194cc0 *v1;

    v1 = (struct class_146194cc0 *)this->f0x8_64;
    return v1->vt->vf18(v1);
}

uint64_t class_146195790::vf20(uint64_t a2)
{
    struct class_146194cc0 *v1;

    v1 = (struct class_146194cc0 *)this->f0x8_64;
    v1->vt->vf20(v1);
    return a2;
}

uint64_t class_146195790::vf21()
{
    struct class_146194cc0 *v1;

    v1 = (struct class_146194cc0 *)this->f0x8_64;
    return v1->vt->vf21(v1);
}

uint64_t class_146195790::vf22()
{
    struct class_146194cc0 *v1;

    v1 = (struct class_146194cc0 *)this->f0x8_64;
    return v1->vt->vf22(v1);
}

uint64_t class_146195790::vf23()
{
    struct class_146194cc0 *v1;

    v1 = (struct class_146194cc0 *)this->f0x8_64;
    return v1->vt->vf23(v1);
}

uint64_t class_146195790::vf24()
{
    struct class_146194cc0 *v1;

    v1 = (struct class_146194cc0 *)this->f0x8_64;
    return v1->vt->vf24(v1);
}

uint64_t class_146195790::vf25()
{
    struct class_146194cc0 *v1;

    v1 = (struct class_146194cc0 *)this->f0x8_64;
    return v1->vt->vf25(v1);
}

uint64_t class_146195790::vf26()
{
    struct class_146194cc0 *v1;

    v1 = (struct class_146194cc0 *)this->f0x8_64;
    return v1->vt->vf26(v1);
}

uint64_t class_146195790::vf29()
{
    struct class_146194cc0 *v1;

    v1 = (struct class_146194cc0 *)this->f0x8_64;
    return v1->vt->vf29(v1);
}

uint64_t class_146195790::vf30()
{
    struct class_146194cc0 *v1;

    v1 = (struct class_146194cc0 *)this->f0x8_64;
    return v1->vt->vf30(v1);
}

uint64_t class_146195790::vf31()
{
    struct class_146194cc0 *v1;

    v1 = (struct class_146194cc0 *)this->f0x8_64;
    return v1->vt->vf31(v1);
}

uint64_t class_146195790::vf32()
{
    struct class_146194cc0 *v1;

    v1 = (struct class_146194cc0 *)this->f0x8_64;
    return v1->vt->vf32(v1);
}

uint64_t class_146195790::vf33()
{
    struct class_146194cc0 *v1;

    v1 = (struct class_146194cc0 *)this->f0x8_64;
    return v1->vt->vf33(v1);
}

uint64_t class_146195790::vf34()
{
    struct class_146194cc0 *v1;

    v1 = (struct class_146194cc0 *)this->f0x8_64;
    return v1->vt->vf34(v1);
}

uint64_t sub_142242400(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 104);
    }
    return a1;
}

struct class_14655b9e0 *class_14655b9e0::vf0(uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_146194cc0 *class_146194cc0::deleting_dtor(uint32_t a2)
{
    this->sub_142241be0();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_146194cc0::vf2(uint32_t a2)
{
    void *v1, *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21;
    uint32_t v2;
    uint64_t v4, v5;
    struct s_140115780_0 *v22;

    if (a2 != 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 9256;
    sub_143da30d0(((struct s_141c99540_0 *)(v1)));
    *(uint128_u *)v1 = 0;
    while (this->f0x2460_64 != 0) {
        sub_1458fb770(((struct s_1458fb770_0 *)(((char *)((void *)this)) + 9296)), ((struct s_1419c5fc0_1 *)(this->f0x2450_64)));
    }
    v2 = this->f0x2470_32;
    if (v2 != 0) {
        v3 = (void *)this->f0x2478_64;
        v4 = (uint64_t)v2 * 272;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 272;
        } while (v4 != v5);
    }
    this->f0x2474_32 = 0;
    v22 = (struct s_140115780_0 *)this->f0x2480_64;
    if (v22 != NULL) {
        sub_140115780(v22);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 40); return;
    }
    return;
}

int32_t class_146194cc0__vf5(void)
{
    return sub_142243e50();
}

int8_t class_146194cc0::vf6(uint64_t a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_30[16];

    v1 = this->sub_142244c80((a2 & 0xffffffffffffff00) | 1);
    sub_140091b00(local_30);
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        sub_1413d7480(((struct s_14007c4d0_32 *)(local_30)), (uint32_t)a2);
        sub_145f05600(((struct s_14007c4d0_32 *)(local_30)));
    }
    if (this->f0x840_32 == 2) {
        if (__builtin_expect(!!((this->f0x844_8 & 8) != 0), 0)) {
            return ((this->f0x844_8 & 8) >> 3) & (this->f0x840_32 == 2);
        }
    }
    if ((uint8_t)v1 == 0) {
        if ((uint32_t)a2 == 0) {
            for (;;) {
                if ((uint8_t)class_146194cc0__vf5() == 0) break;
                Sleep(1);
                sub_140c02020(((struct s_14007c4d0_32 *)(local_30)));
                if (this->f0x840_32 == 2) {
                    if ((this->f0x844_8 & 8) != 0) {
                        return ((this->f0x844_8 & 8) >> 3) & (this->f0x840_32 == 2);
                    }
                }
            }
            return ((this->f0x844_8 & 8) >> 3) & (this->f0x840_32 == 2);
        }
        for (;;) {
            if ((uint8_t)class_146194cc0__vf5() == 0) {
                return ((this->f0x844_8 & 8) >> 3) & (this->f0x840_32 == 2);
            }
            Sleep(1);
            sub_140c02020(((struct s_14007c4d0_32 *)(local_30)));
            if ((uint8_t)sub_1450496f0(*(uint32_u *)local_30, *(uint32_u *)&local_30[12]) != 0) {
                return ((this->f0x844_8 & 8) >> 3) & (this->f0x840_32 == 2);
            }
            if (this->f0x840_32 != 2) continue;
            if ((this->f0x844_8 & 8) != 0) {
                return ((this->f0x844_8 & 8) >> 3) & (this->f0x840_32 == 2);
            }
        }
    }
    v2 = ((char *)((void *)this)) + 8;
    if ((uint32_t)a2 == 0) {
        for (;;) {
            if ((uint8_t)class_146194cc0__vf5() == 0) {
                return ((this->f0x844_8 & 8) >> 3) & (this->f0x840_32 == 2);
            }
            sub_140cab490(((struct class_146194e60 *)(v2)));
            Sleep(1);
            sub_140c02020(((struct s_14007c4d0_32 *)(local_30)));
            if (this->f0x840_32 != 2) continue;
            if (__builtin_expect(!!((this->f0x844_8 & 8) != 0), 1)) {
                return ((this->f0x844_8 & 8) >> 3) & (this->f0x840_32 == 2);
            }
        }
    }
    for (;;) {
        if ((uint8_t)class_146194cc0__vf5() == 0) {
            return ((this->f0x844_8 & 8) >> 3) & (this->f0x840_32 == 2);
        }
        sub_140cab490(((struct class_146194e60 *)(v2)));
        Sleep(1);
        sub_140c02020(((struct s_14007c4d0_32 *)(local_30)));
        if ((uint8_t)sub_1450496f0(*(uint32_u *)local_30, *(uint32_u *)&local_30[12]) != 0) {
            return ((this->f0x844_8 & 8) >> 3) & (this->f0x840_32 == 2);
        }
        if (this->f0x840_32 != 2) continue;
        if ((this->f0x844_8 & 8) != 0) {
            return ((this->f0x844_8 & 8) >> 3) & (this->f0x840_32 == 2);
        }
    }
}

int8_t class_146194cc0::vf7()
{
    return this->f0x2488_8;
}

int8_t class_146194cc0::vf8(struct s_141d70750_0 *a2, uint64_t x1)
{
    return sub_142244bf0(this, a2);
}

uint64_t class_146194cc0__vf11(uint64_t a1, struct class_14655b9a0 *a2)
{
    uint64_t local_38;

    sub_1458d4d60(a2);
    ((struct class_14659ef10 *)((struct class_14659ef10 *)&local_38))->ctor();
    local_38 = (uint64_t)&g_14655a290;
    sub_141653d80(((struct class_146307100 *)(&local_38)), ((char *)((void *)a2)) + 16);
    return sub_142244bb0(((char *)((void *)a2)) + 1104);
}

int32_t class_146194cc0__vf12(uint64_t a1, struct class_14655b9a0 *a2)
{
    uint64_t local_38;

    sub_1458d4d60(a2);
    ((struct class_14659ef10 *)((struct class_14659ef10 *)&local_38))->ctor();
    local_38 = (uint64_t)&g_14655a4d0;
    sub_141653d80(((struct class_146307100 *)(&local_38)), ((char *)((void *)a2)) + 16);
    return sub_142244b30(((struct class_14655b9b0 *)(((char *)((void *)a2)) + 1104)));
}

int8_t class_146194cc0::vf13(void *a2)
{
    uint64_t v1, v2, v3;
    uint8_t v4;

    v1 = sub_145925ae0(a2, ((char *)((void *)this)) + 3904);
    v2 = sub_145925ae0(a2, ((char *)((void *)this)) + 2120);
    v3 = sub_145925ae0(a2, ((char *)((void *)this)) + 7472);
    v4 = ((uint8_t)sub_145925ae0(a2, ((char *)((void *)this)) + 5688) & (uint8_t)v3 & ((uint8_t)v2 & (uint8_t)v1)) ^ 1;
    return v4;
}

void class_146194cc0::vf14(uint8_t a2)
{
    this->f0x2489_8 = 1;
    if (a2 != 0) {
        this->f0x248a_8 = 1;
    }
    return;
}

int8_t class_146194cc0::vf15()
{
    return ((this->f0x844_8 & 2) >> 1) | (this->f0x840_32 == 1);
}

int8_t class_146194cc0::vf16()
{
    return ((this->f0x840_32 == 0) | this->f0x844_8) & 1;
}

int8_t class_146194cc0::vf17()
{
    return ((this->f0x844_8 & 8) >> 3) & (this->f0x840_32 == 2);
}

int8_t class_146194cc0::vf18()
{
    return sub_142244b00(((struct class_146194e60 *)(((char *)((void *)this)) + 8)));
}

void *class_146194cc0::vf20(void *a2, void *a3)
{
    sub_1422448c0(a2, ((struct s_1422448c0_1 *)(((char *)((void *)this)) + 3224)), ((struct s_1422448c0_1 *)(((char *)(a3)) + 1104)));
    return a2;
}

void class_146194cc0::vf21()
{
    if (this->f0x248b_8 == 1) {
        this->sub_141d70c40(((struct s_141d70750_0 *)(((char *)((void *)this)) + 5688)), 0);
        this->f0x248b_8 = 0;
        this->f0x2488_8 = 0;
        sub_14294f350();
        if (this->f0x2489_8 == 1) {
            this->sub_1422437a0();
            this->f0x2489_8 = 0;
        }
    }
    return;
}

uint64_t class_146194cc0::vf30(uint32_t a2)
{
    struct class_146194cc0 *self = this;
    v256_t v1, v2, v3, v4, v5, v7, v8, v9, v11, v13, v14, v15, v16;
    uint64_t v6, v12, v17;
    uint128_t v10;
    uint8_t local_720[1260];
    uint8_t local_230[376];
    uint8_t local_b8[140];

    *(uint32_u *)&local_720[8] = self->f0x850_32;
    *(ptr_u *)local_720 = (void *)&g_14655b9a0;
    *(uint32_u *)&local_720[24] = self->f0x860_32;
    *(ptr_u *)&local_720[16] = (void *)&g_14655b9e0;
    *(uint32_u *)&local_720[40] = self->f0x870_32;
    *(ptr_u *)&local_720[32] = (void *)&g_146555288;
    v1 = *(v256_u *)(((char *)((void *)self)) + 2181);
    *(v256_u *)&local_720[48] = *(v256_u *)(((char *)((void *)self)) + 2168);
    *(v256_u *)&local_720[61] = v1;
    *(uint32_u *)&local_720[104] = self->f0x8b0_32;
    *(ptr_u *)&local_720[96] = (void *)&g_14655aa60;
    *(uint32_u *)&local_720[120] = self->f0x8c0_32;
    *(ptr_u *)&local_720[112] = (void *)&g_14655b970;
    *(uint32_u *)&local_720[136] = self->f0x8d0_32;
    *(ptr_u *)&local_720[128] = (void *)&g_1465557b8;
    v2 = *(v256_u *)(((char *)((void *)self)) + 2264);
    v3 = *(v256_u *)(((char *)((void *)self)) + 2308);
    *(v256_u *)&local_720[176] = *(v256_u *)(((char *)((void *)self)) + 2296);
    *(v256_u *)&local_720[144] = v2;
    *(v256_u *)&local_720[188] = v3;
    *(uint32_u *)&local_720[232] = self->f0x930_32;
    *(ptr_u *)&local_720[224] = (void *)&g_1465557c8;
    *(uint64_u *)&local_720[253] = self->f0x945_64;
    *(uint128_u *)&local_720[240] = *(uint128_u *)(((char *)((void *)self)) + 2360);
    *(uint32_u *)&local_720[272] = self->f0x958_32;
    *(ptr_u *)&local_720[264] = (void *)&g_1465557d8;
    *(uint64_u *)&local_720[280] = self->f0x960_64;
    *(uint8_t *)&local_720[288] = self->f0x968_8;
    *(uint32_u *)&local_720[304] = self->f0x978_32;
    *(ptr_u *)&local_720[296] = (void *)&g_1465557e8;
    *(uint128_u *)&local_720[312] = *(uint128_u *)(((char *)((void *)self)) + 2432);
    *(uint64_u *)&local_720[328] = self->f0x990_64;
    *(uint32_u *)&local_720[344] = self->f0x9a0_32;
    *(ptr_u *)&local_720[336] = (void *)&g_14655b990;
    *(uint32_u *)&local_720[360] = self->f0x9b0_32;
    *(ptr_u *)&local_720[352] = (void *)&g_146556098;
    *(uint64_u *)&local_720[368] = self->f0x9b8_64;
    *(uint32_u *)&local_720[384] = self->f0x9c8_32;
    *(ptr_u *)&local_720[376] = (void *)&g_1465560b8;
    v4 = *(v256_u *)(((char *)((void *)self)) + 2524);
    *(v256_u *)&local_720[392] = *(v256_u *)(((char *)((void *)self)) + 2512);
    *(v256_u *)&local_720[404] = v4;
    *(uint32_u *)&local_720[448] = self->f0xa08_32;
    *(ptr_u *)&local_720[440] = (void *)&g_1465560a8;
    v5 = *(v256_u *)(((char *)((void *)self)) + 2576);
    *(v256_u *)&local_720[468] = *(v256_u *)(((char *)((void *)self)) + 2588);
    *(v256_u *)&local_720[456] = v5;
    *(uint32_u *)&local_720[512] = self->f0xa48_32;
    *(ptr_u *)&local_720[504] = (void *)&g_1465560c8;
    *(uint128_u *)&local_720[520] = *(uint128_u *)(((char *)((void *)self)) + 2640);
    *(uint64_u *)&local_720[536] = self->f0xa60_64;
    *(uint32_u *)&local_720[552] = self->f0xa70_32;
    *(ptr_u *)&local_720[544] = (void *)&g_1465560d8;
    *(uint32_u *)&local_720[560] = self->f0xa78_32;
    *(uint32_u *)&local_720[576] = self->f0xa88_32;
    *(ptr_u *)&local_720[568] = (void *)&g_1465560e8;
    v6 = self->f0xa97_64;
    *(uint64_u *)&local_720[584] = self->f0xa90_64;
    *(uint64_u *)&local_720[591] = v6;
    *(uint32_u *)&local_720[608] = self->f0xaa8_32;
    *(ptr_u *)&local_720[600] = (void *)&g_1465560f8;
    v7 = *(v256_u *)(((char *)((void *)self)) + 2736);
    v8 = *(v256_u *)(((char *)((void *)self)) + 2768);
    *(v256_u *)&local_720[663] = *(v256_u *)(((char *)((void *)self)) + 2783);
    *(v256_u *)&local_720[648] = v8;
    *(v256_u *)&local_720[616] = v7;
    *(uint32_u *)&local_720[704] = self->f0xb08_32;
    *(ptr_u *)&local_720[696] = (void *)&g_146556bf8;
    *(uint64_u *)&local_720[712] = self->f0xb10_64;
    *(uint32_u *)&local_720[720] = self->f0xb18_32;
    v9 = *(v256_u *)(((char *)((void *)self)) + 2864);
    *(v256_u *)&local_720[724] = *(v256_u *)(((char *)((void *)self)) + 2844);
    *(v256_u *)&local_720[744] = v9;
    *(uint32_u *)&local_720[784] = self->f0xb58_32;
    *(ptr_u *)&local_720[776] = (void *)&g_146556bb8;
    *(uint8_t *)&local_720[796] = self->f0xb64_8;
    *(uint32_u *)&local_720[792] = self->f0xb60_32;
    *(uint32_u *)&local_720[808] = self->f0xb70_32;
    *(ptr_u *)&local_720[800] = (void *)&g_146556ba8;
    v10 = *(uint128_u *)(((char *)((void *)self)) + 2936);
    *(uint128_u *)&local_720[828] = *(uint128_u *)(((char *)((void *)self)) + 2948);
    *(uint128_u *)&local_720[816] = v10;
    *(uint32_u *)&local_720[856] = self->f0xba0_32;
    *(uint32_u *)&local_720[928] = self->f0xbe8_32;
    v11 = *(v256_u *)(((char *)((void *)self)) + 2984);
    *(v256_u *)&local_720[896] = *(v256_u *)(((char *)((void *)self)) + 3016);
    *(v256_u *)&local_720[864] = v11;
    *(ptr_u *)&local_720[848] = (void *)&g_14655aba8;
    *(uint32_u *)&local_720[944] = self->f0xbf8_32;
    *(ptr_u *)&local_720[936] = (void *)&g_14655abb8;
    *(uint32_u *)&local_720[960] = self->f0xc08_32;
    *(ptr_u *)&local_720[952] = (void *)&g_14655abc8;
    *(uint32_u *)&local_720[976] = self->f0xc18_32;
    *(ptr_u *)&local_720[968] = (void *)&g_146556bd8;
    *(uint16_u *)&local_720[984] = self->f0xc20_16;
    *(uint8_t *)&local_720[986] = self->f0xc22_8;
    *(uint32_u *)&local_720[1000] = self->f0xc30_32;
    *(ptr_u *)&local_720[992] = (void *)&g_146556be8;
    v12 = self->f0xc38_64;
    *(uint64_u *)&local_720[1014] = self->f0xc3e_64;
    *(uint64_u *)&local_720[1008] = v12;
    *(uint32_u *)&local_720[1032] = self->f0xc50_32;
    *(uint64_u *)&local_720[1072] = self->f0xc78_64;
    *(v256_u *)&local_720[1040] = *(v256_u *)(((char *)((void *)self)) + 3160);
    *(uint32_u *)&local_720[1088] = self->f0xc88_32;
    *(uint16_u *)&local_720[1096] = self->f0xc90_16;
    *(ptr_u *)&local_720[1080] = (void *)&g_1465576f8;
    *(ptr_u *)&local_720[1024] = (void *)&g_14655b9c0;
    *(uint32_u *)&local_720[1112] = self->f0xca0_32;
    *(ptr_u *)&local_720[1104] = (void *)&g_14655b9b0;
    *(uint32_u *)&local_720[1128] = self->f0xcb0_32;
    *(ptr_u *)&local_720[1120] = (void *)&g_1465585b8;
    v13 = *(v256_u *)(((char *)((void *)self)) + 3256);
    v14 = *(v256_u *)(((char *)((void *)self)) + 3288);
    v15 = *(v256_u *)(((char *)((void *)self)) + 3336);
    *(v256_u *)&local_720[1200] = *(v256_u *)(((char *)((void *)self)) + 3320);
    *(v256_u *)&local_720[1136] = v13;
    *(v256_u *)&local_720[1168] = v14;
    *(v256_u *)&local_720[1216] = v15;
    *(uint32_u *)&local_720[1256] = self->f0xd30_32;
    *(ptr_u *)&local_720[1248] = (void *)&g_1465585c8;
    memcpy(local_230, ((char *)((void *)self)) + 3384, 308);
    *(uint32_u *)&local_230[320] = self->f0xe78_32;
    v16 = *(v256_u *)(((char *)((void *)self)) + 3712);
    *(v256_u *)&local_230[344] = *(v256_u *)(((char *)((void *)self)) + 3728);
    *(v256_u *)&local_230[328] = v16;
    *(ptr_u *)&local_230[312] = (void *)&g_14655b9d0;
    if ((int8_t)self->f0xebf_8 < 0) {
        *(uint128_u *)local_b8 = *(uint128_u *)&self->f0xeb0_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_b8)), ((void *)(self->f0xeb0_64)), self->f0xeb8_16);
    }
    *(uint32_u *)&local_b8[24] = self->f0xec8_32;
    *(ptr_u *)&local_b8[16] = (void *)&g_146554fd8;
    *(uint128_u *)&local_b8[32] = *(uint128_u *)(((char *)((void *)self)) + 3792);
    *(uint32_u *)&local_b8[56] = self->f0xee8_32;
    *(ptr_u *)&local_b8[48] = (void *)&g_146555278;
    *(uint8_t *)&local_b8[80] = self->f0xf00_8;
    *(uint128_u *)&local_b8[64] = *(uint128_u *)(((char *)((void *)self)) + 3824);
    *(uint32_u *)&local_b8[96] = self->f0xf10_32;
    *(ptr_u *)&local_b8[88] = (void *)&g_146554fe8;
    *(uint64_u *)&local_b8[104] = self->f0xf18_64;
    *(uint32_u *)&local_b8[120] = self->f0xf28_32;
    *(ptr_u *)&local_b8[112] = (void *)&g_146558608;
    *(uint32_u *)&local_b8[128] = self->f0xf30_32;
    *(uint32_u *)&local_b8[136] = self->f0xf38_32;
    if ((uint8_t)self->vf29(a2, ((struct class_14655b9a0 *)(local_720))) != 0) {
        self->vf8(((struct s_141d70750_0 *)(local_720)));
    }
    *(ptr_u *)local_720 = (void *)&g_14655b9a0;
    *(ptr_u *)&local_720[1104] = (void *)&g_14655b9b0;
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_b8,   &v17);
    return v17;
}

int32_t class_146194cc0__vf31(uint64_t a1, uint64_t a2, struct s_142243190_2 *a3)
{
    int32_t v1, v19;
    uint64_t v2, v3, v4, v5, v10, v11, v14, v15, v16, v17, v18, v20, v22, v24, v25, v26, v27, v28, v29;
    bool v6, v7, v8, v9, v12, v13;
    uint8_t v21, v23;
    uint32_t local_44;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (uint32_t)(uint8_t)a2 - 1;
    if (__builtin_expect(!!(v1 > 53), 0)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = 1;
        break;
    case 1: case 2: case 4: case 5: case 6: case 7: case 9: case 10: case 21: case 25: case 28: case 44: case 50:
        v2 = 0;
        break;
    case 3:
        v3 = ((int8_t (*)(FD_ANYARGS))sub_1422d2210)(188);
        v2 = (uint32_t)v3;
        break;
    case 8:
        v4 = sub_1422d1520(0x2040a77);
        v5 = sub_1422d1520(0x820fc174);
        v2 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)v4);
        break;
    case 11:
        v6 = a3->f0x360_32 == 0;
        v2 = !v6;
        break;
    case 12:
        v7 = a3->f0x388_32 == 3;
        v2 = v7;
        break;
    case 13:
        v8 = a3->f0x330_32 == 2;
        v2 = !v8;
        break;
    case 14:
        v9 = a3->f0x334_32 == 2;
        v2 = !v9;
        break;
    case 15:
        if (a3->f0x470_8 == 0) {
            v2 = 1;
        } else {
            v10 = ((int8_t (*)(FD_ANYARGS))sub_1422d0c00)(188);
            v2 = ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
        }
        break;
    case 16:
        v11 = ((int8_t (*)(FD_ANYARGS))sub_1422d0c00)(188);
        v2 = (uint32_t)v11;
        break;
    case 17:
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1422d0c00)(188)   == 0) {
            v2 = 0;
        } else {
            v2 = a3->f0x470_32;
        }
        break;
    case 18:
        ((int8_t (*)(FD_ANYARGS))sub_1422d0c00)(188);
        v2 = 0;
        break;
    case 19:
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_1408caa60;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        local_44 = 0;
        local_40 = (uint64_t)&local_44;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1422176a0(local_38, 0, 0);
        v2 = ((uint64_t)&local_44 & 0xffffffffffffff00) | (uint8_t)(local_44 > 1);
        break;
    case 20: case 22:
        v12 = a3->f0x4cc_32 == 0;
        v2 = !v12;
        break;
    case 23:
        v13 = a3->f0x170_32 == 0;
        v2 = !v13;
        break;
    case 46:
        if (a3->f0x428_8 != 1) {
            v2 = 0;
            break;
        }
    case 24:
        ((void (*)(FD_ANYARGS))sub_14530d570)(188);
        v14 = sub_143e42100();
        v2 = (uint32_t)v14;
        break;
    case 26:
        v2 = a3->f0xb4_8;
        break;
    case 27:
        v15 = ((int8_t (*)(FD_ANYARGS))sub_141c330f0)(188);
        v2 = ((uint64_t)(uint32_t)v15 & 0xffffffffffffff00) | ((uint8_t)v15 ^ 1);
        break;
    case 29:
        v2 = a3->f0x5a0_8 == 0 ? (uint32_t)a3->f0x5a9_8 : 1;
        break;
    case 30:
        v16 = sub_145ab63a0(2, 0);
        v17 = sub_14580e6b0();
        v18 = sub_14220f9f0();
        if ((uint8_t)v16 == 0) {
            v2 = 0;
        } else {
            v19 = (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & ((uint8_t)v17 ^ 1));
            v2 = v19;
        }
        break;
    case 31:
        v20 = ((int32_t (*)(FD_ANYARGS))sub_14580e6b0)(188);
        v2 = (uint32_t)v20;
        break;
    case 32:
        v21 = (uint8_t)sub_1409d3e70(0xb77d20f4, (a2 & 0xffffffffffffff00) | 1);
        v22 = (uint32_t)sub_14580e6b0();
        v2 = (v22 & 0xffffffffffffff00) | ((uint8_t)v22 & v21);
        break;
    case 33:
        v23 = (uint8_t)sub_1409d3e70(0xb77d20f4, (a2 & 0xffffffffffffff00) | 1);
        v24 = sub_14580e6b0();
        v25 = ((uint64_t)(uint32_t)v24 & 0xffffffffffffff00) | ((uint8_t)v24 ^ 1);
        v2 = (v25 & 0xffffffffffffff00) | ((uint8_t)v25 & v23);
        break;
    case 34:
        v26 = sub_145c8f4b0(2);
        v2 = ((uint64_t)(uint32_t)v26 & 0xffffffffffffff00) | ((uint8_t)v26 ^ 1);
        break;
    case 35:
        v7 = a3->f0x248_32 == 0;
        v2 = v7;
        break;
    case 36:
        v7 = a3->f0x248_32 == 1;
        v2 = v7;
        break;
    case 37:
        v7 = a3->f0x248_32 == 2;
        v2 = v7;
        break;
    case 38:
        v2 = a3->f0x256_8;
        break;
    case 39:
        v7 = a3->f0x170_32 == 1;
        v2 = v7;
        break;
    case 40:
        v2 = a3->f0x37c_8;
        break;
    case 41:
        v2 = *(uint8_t *)&g_14aa3fcc8;
        break;
    case 42:
        v2 = a3->f0x36e_8;
        break;
    case 43:
        v2 = a3->f0x3f1_8;
        break;
    case 45:
        if (a3->f0x5c_8 != 1) {
            v2 = 0;
            break;
        }
    case 47:
        ((void (*)(FD_ANYARGS))sub_14530d570)(188);
        if ((uint8_t)sub_143e42100() == 0) {
            v2 = 0;
        } else if ((uint8_t)sub_145844fd0() == 0) {
            v2 = 0;
        } else {
            v27 = sub_1409d3e70(0xdbb175bc, 0);
            v2 = ((uint64_t)(uint32_t)v27 & 0xffffffffffffff00) | ((uint8_t)v27 ^ 1);
        }
        break;
    case 48:
        v7 = (uint32_t)sub_144db6ef0(*(uint32_u *)&g_14ab77b5c) == 2;
        v2 = v7;
        break;
    case 49:
        v28 = sub_145ab63a0(2, 0);
        v2 = (uint32_t)v28;
        break;
    case 51:
        v29 = ((int8_t (*)(FD_ANYARGS))sub_141c330e0)(188);
        v2 = ((uint64_t)(uint32_t)v29 & 0xffffffffffffff00) | ((uint8_t)v29 ^ 1);
        break;
    case 52:
        v2 = a3->f0x2ed_8;
        break;
    case 53:
        v2 = a3->f0x377_8;
        break;
    default:
        __unreachable();
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_142243470(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 72);
    }
    return a1;
}

void sub_1422434a0(struct s_1422434a0_0 *a1, uint8_t a2)
{
    bool v1;
    uint32_t v2, v3, v6, v7, v8, v9, v10, v12, v13;
    uint64_t v4, v5, v16;
    uint128_t v11, v14, v15, v17, v18;

    v1 = a2 == 0;
    if (!v1) {
        v2 = a1->f0x1f4_32;
        sub_14554d7d0();
        if (v2 < *(uint32_u *)(g_1475ddc08 + ((uint64_t)*(uint8_t *)&g_1475ddbf0 << 2))) {
            sub_145ea7450(a1->f0x1f4_32);
        }
    }
    v3 = *(uint32_u *)&g_14a943928;
    sub_14554d7d0();
    v4 = *(uint8_t *)&g_1475ddbf0;
    if (*(uint32_u *)(g_1475ddc08 + (v4 << 2)) <= v3) {
        v5 = 0;
    } else {
        v5 = *(uint64_u *)(g_1475ddbe8 + (v4 << 3) + ((uint64_t)v3 << 3) + 16);
    }
    v6 = a1->f0x1f8_32;
    if (*(uint32_u *)((v5 == 0 ? v5 : v5 + 8) + 332) > v6) {
        sub_145a7c3d0(v6);
    }
    v7 = *(uint32_u *)&g_14a9438cc;
    v8 = a1->f0x204_32;
    if (v7 != v8) {
        v10 = *(uint32_u *)&g_14a9438d0;
        v9 = a1->f0x208_32;
        sub_142478130(v8, v9);
        if (v10 != v9) {
            sub_140d8c3a0(1);
        }
    } else {
        sub_142478130(v7, a1->f0x208_32);
    }
    v11 = sub_145a38690();
    *(float_u *)&g_14a943960 = as_f32((uint32_t)v11) / as_f32((uint32_t)sub_145c92e70());
    sub_1458aacb0();
    sub_1458dd9d0(((struct s_141bf6090_0 *)(a1)));
    sub_145eb77a0(a1->f0x144_32);
    v12 = a1->f0x210_32;
    *(uint32_u *)&g_1498f84ac = f32_to_i64_trunc(1000000.0f / (float)(int32_t)(v12 == 0 ? 1000 : (v12 < 1000 ? v12 : 1000)));
    sub_142481e80(255);
    *(float_u *)&g_146849844 = 1.0f / as_f32((uint32_t)((uint128_t (*)(FD_ANYARGS))sub_142241fd0)(255));
    *(uint32_u *)&g_14a94390c = (uint32_t)a1->f0x20c_8 | 2;
    sub_14599c810(a1->f0x74_32);
    v13 = a1->f0xd4_32;
    *(uint32_u *)&g_14a15e200 = v13;
    sub_145edebc0(v13);
    sub_145a82130(a1->f0x70_32, a1->f0x128_32);
    *(uint8_t *)&g_1499f6fc0 = a1->f0xac_8;
    *(uint32_u *)&g_14a49ec7c = a1->f0xb0_32;
    *(uint32_u *)&g_146849848 = a1->f0x110_32;
    *(uint32_u *)&g_14684984c = a1->f0x10c_32;
    sub_1421f9650(a1->f0x114_32);
    v14 = *(uint128_u *)(((char *)((void *)a1)) + 236);
    v15 = v_shuffle32x4(v14, v14, 0, 0, 1, 3);
    v16 = *(uint128_u *)(((char *)((void *)a1)) + 252);
    v17 = a1->f0xf4_32;
    *(v256_t *)&g_147453e20 = v_shuffle32x8(concat256_128(v15, v15), *(v256_u *)(((char *)((void *)a1)) + 216), 8, 9, 10, 11, 12, 5, 6, 7);
    v18 = *(uint128_u *)(((char *)((void *)a1)) + 256);
    *(uint128_t *)&g_147453e40 = v_shuffle32x4(v_shuffle32x4(insert128(v18, v16, 64, 64), v18, 2, 0, 5, 7), v17, 0, 1, 2, 4);
    *(uint32_u *)&g_147453e50 = (uint32_t)(v18 >> 64);
    sub_145ed7ba0(a1->f0x194_32);
    sub_145ed7bb0(a1->f0x190_32);
    *(uint32_u *)&g_148fcfa2c = a1->f0x44_32;
    sub_145ebb980(a1->f0x17c_8);
    sub_1458cb810(a1->f0x154_32);
    sub_145eb7870(a1->f0x178_32);
    sub_145eb78d0(a1->f0x180_32);
    sub_145ebb990(a1->f0x178_32);
    sub_145eef340(a1->f0x184_32);
    sub_1458a5900(a1->f0xa4_32);
    sub_142607a00(a1->f0x80_32, a1->f0xb8_32);
    sub_145ad09f0(((struct s_145ad09f0_0 *)(a1)));
    sub_145ed8050(a1->f0xa8_32);
    sub_143289530(a1->f0x16c_32);
    sub_1459d8fc0(a1->f0x60_32, a1->f0xd0_32);
    sub_145edeb90((int32_t)a1->f0x68_32 > 2);
    if (!v1) {
        *(uint32_u *)&g_14690bfc8 = a1->f0x70_32;
    }
    return;
}

void class_146194cc0::sub_1422437a0()
{
    void *v1, *v2;
    uint64_t v3;
    uint8_t local_58[52];

    if (this->f0x248a_8 == 1) {
        v1 = ((char *)((void *)this)) + 2120;
        v2 = ((char *)((void *)this)) + 7472;
        ((struct class_1463dc0e0 *)(*(uint64_u *)(*(uint64_u *)&g_14856c778 + 64)))->sub_14324d750(v2, v1);
        ((struct class_14659f150 *)((struct class_14659f150 *)local_58))->ctor();
        v3 = *(uint64_u *)&g_146c38ee8;
        *(ptr_u *)local_58 = (void *)&g_146195400;
        *(uint32_u *)&local_58[48] = 0x6f0783f5;
        sub_141a341c0(local_58, v2, v3, v1, v3);
        sub_141d70750(((struct s_141d70750_0 *)(v2)), ((struct s_141d70750_0 *)(v1)));
        this->f0x248a_8 = 0;
    }
    sub_142243850(((char *)((void *)this)) + 3224);
    sub_142243880(((struct class_146194e60 *)(((char *)((void *)this)) + 8)), ((struct s_142243880_1 *)(((char *)((void *)this)) + 2136)));
    return;
}

void sub_142243850(void *a1)
{
    sub_1422440b0();
    sub_142244170(((struct s_14056fec0_46 *)(*(uint64_u *)&g_14abcd240)), a1); return;
}

void sub_142243880(struct s_142243880_0 *a1, struct s_142243880_1 *a2)
{
    v256_t v1, v2, v3, v4, v5, v7, v8, v9, v11;
    uint64_t v6, v12;
    uint128_t v10;

    a1->f0x398_32 = a2->f0x8_32;
    a1->f0x3a8_32 = a2->f0x18_32;
    v1 = *(v256_u *)(((char *)((void *)a2)) + 45);
    *(v256_u *)(((char *)((void *)a1)) + 944) = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 957) = v1;
    a1->f0x3e8_32 = a2->f0x58_32;
    a1->f0x3f8_32 = a2->f0x68_32;
    a1->f0x408_32 = a2->f0x78_32;
    v2 = *(v256_u *)(((char *)((void *)a2)) + 128);
    v3 = *(v256_u *)(((char *)((void *)a2)) + 172);
    *(v256_u *)(((char *)((void *)a1)) + 1072) = *(v256_u *)(((char *)((void *)a2)) + 160);
    *(v256_u *)(((char *)((void *)a1)) + 1040) = v2;
    *(v256_u *)(((char *)((void *)a1)) + 1084) = v3;
    a1->f0x468_32 = a2->f0xd8_32;
    a1->f0x47d_64 = a2->f0xed_64;
    *(uint128_u *)(((char *)((void *)a1)) + 1136) = *(uint128_u *)(((char *)((void *)a2)) + 224);
    a1->f0x490_32 = a2->f0x100_32;
    a1->f0x4a0_8 = a2->f0x110_8;
    a1->f0x498_64 = a2->f0x108_64;
    a1->f0x4b0_32 = a2->f0x120_32;
    a1->f0x4c8_64 = a2->f0x138_64;
    *(uint128_u *)(((char *)((void *)a1)) + 1208) = *(uint128_u *)(((char *)((void *)a2)) + 296);
    a1->f0x4d8_32 = a2->f0x148_32;
    a1->f0x4e8_32 = a2->f0x158_32;
    a1->f0x4f0_64 = a2->f0x160_64;
    a1->f0x500_32 = a2->f0x170_32;
    v4 = *(v256_u *)(((char *)((void *)a2)) + 388);
    *(v256_u *)(((char *)((void *)a1)) + 1288) = *(v256_u *)(((char *)((void *)a2)) + 376);
    *(v256_u *)(((char *)((void *)a1)) + 1300) = v4;
    a1->f0x540_32 = a2->f0x1b0_32;
    v5 = *(v256_u *)(((char *)((void *)a2)) + 440);
    *(v256_u *)(((char *)((void *)a1)) + 1364) = *(v256_u *)(((char *)((void *)a2)) + 452);
    *(v256_u *)(((char *)((void *)a1)) + 1352) = v5;
    a1->f0x580_32 = a2->f0x1f0_32;
    a1->f0x598_64 = a2->f0x208_64;
    *(uint128_u *)(((char *)((void *)a1)) + 1416) = *(uint128_u *)(((char *)((void *)a2)) + 504);
    a1->f0x5a8_32 = a2->f0x218_32;
    a1->f0x5b0_32 = a2->f0x220_32;
    a1->f0x5c0_32 = a2->f0x230_32;
    v6 = a2->f0x23f_64;
    a1->f0x5c8_64 = a2->f0x238_64;
    a1->f0x5cf_64 = v6;
    a1->f0x5e0_32 = a2->f0x250_32;
    v7 = *(v256_u *)(((char *)((void *)a2)) + 600);
    v8 = *(v256_u *)(((char *)((void *)a2)) + 632);
    *(v256_u *)(((char *)((void *)a1)) + 1559) = *(v256_u *)(((char *)((void *)a2)) + 647);
    *(v256_u *)(((char *)((void *)a1)) + 1544) = v8;
    *(v256_u *)(((char *)((void *)a1)) + 1512) = v7;
    a1->f0x640_32 = a2->f0x2b0_32;
    a1->f0x648_64 = a2->f0x2b8_64;
    a1->f0x650_32 = a2->f0x2c0_32;
    v9 = *(v256_u *)(((char *)((void *)a2)) + 728);
    *(v256_u *)(((char *)((void *)a1)) + 1620) = *(v256_u *)(((char *)((void *)a2)) + 708);
    *(v256_u *)(((char *)((void *)a1)) + 1640) = v9;
    a1->f0x690_32 = a2->f0x300_32;
    a1->f0x69c_8 = a2->f0x30c_8;
    a1->f0x698_32 = a2->f0x308_32;
    a1->f0x6a8_32 = a2->f0x318_32;
    v10 = *(uint128_u *)(((char *)((void *)a2)) + 800);
    *(uint128_u *)(((char *)((void *)a1)) + 1724) = *(uint128_u *)(((char *)((void *)a2)) + 812);
    *(uint128_u *)(((char *)((void *)a1)) + 1712) = v10;
    a1->f0x6d8_32 = a2->f0x348_32;
    a1->f0x720_32 = a2->f0x390_32;
    v11 = *(v256_u *)(((char *)((void *)a2)) + 848);
    *(v256_u *)(((char *)((void *)a1)) + 1792) = *(v256_u *)(((char *)((void *)a2)) + 880);
    *(v256_u *)(((char *)((void *)a1)) + 1760) = v11;
    a1->f0x730_32 = a2->f0x3a0_32;
    a1->f0x740_32 = a2->f0x3b0_32;
    a1->f0x750_32 = a2->f0x3c0_32;
    a1->f0x758_16 = a2->f0x3c8_16;
    a1->f0x75a_8 = a2->f0x3ca_8;
    a1->f0x768_32 = a2->f0x3d8_32;
    v12 = a2->f0x3e0_64;
    a1->f0x776_64 = a2->f0x3e6_64;
    a1->f0x770_64 = v12;
    a1->f0x788_32 = a2->f0x3f8_32;
    a1->f0x7b0_64 = a2->f0x420_64;
    *(v256_u *)(((char *)((void *)a1)) + 1936) = *(v256_u *)(((char *)((void *)a2)) + 1024);
    a1->f0x7c0_32 = a2->f0x430_32;
    a1->f0x7c8_16 = a2->f0x438_16;
    sub_142243c20(a1); return;
}

void sub_142243c20(struct s_142243c20_0 *a1)
{
    struct s_142243c20_33 *v1;
    void *v2, *v5, *v7, *v8, *v9;
    uint32_t v3;
    struct s_140048b50_0 *v4;
    uint64_t v6, v12, v13;
    uint8_t v10;
    struct s_141dbbc60_0 *v11;
    uint8_t local_158[32];
    uint8_t local_138[256];

    if ((uint8_t)sub_142243e50() == 0) {
        a1->f0x838_32 = 2;
        a1->f0x83c_8 = a1->f0x83c_8 | 2;
    } else {
        v1 = (struct s_142243c20_33 *)sub_140388470();
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return;
        }
        sub_1428bbbb0(local_138);
        a1->f0x838_32 = 1;
        v2 = ((char *)((void *)a1)) + 328;
        sub_14209f590();
        v3 = v1->f0xa0_32;
        v4 = (struct s_140048b50_0 *)sub_1428bd1a0(v2);
        if (v4 != NULL) {
            v5 = *(ptr_u *)&g_14abcd240;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
            v7 = *(ptr_u *)v6;
            if (v7 == NULL) {
                v7 = ((char *)(v5)) + 104;
                v8 = NULL;
            } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v8 = v7;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)v6;
                v8 = v7;
            }
            v9 = ((char *)((void *)a1)) + 912;
            *(uint128_u *)&local_158[8] = *(uint128_u *)(((char *)(v7)) + 8);
            *(ptr_u *)local_158 = (void *)&g_14667d140;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_158[24] = *(uint64_u *)v6;
                if (v10 == 0) {
                    sub_1455db994();
                }
            } else {
                *(ptr_u *)&local_158[24] = v8;
            }
            *(uint64_u *)&local_158[16] = *(uint64_u *)&local_158[16] | 0x98000000000;
            v11 = ((struct s_14056fec0_46 *)(*(ptr_u *)&g_14abcd240));
            *(ptr_u *)v6 = local_158;
            if ((uint8_t)sub_142243e90(v11, v4, v9) == 0) {
                sub_1428bd0a0(((struct class_146194e30 *)(v2)));
            } else {
                sub_1428bd0d0(((struct class_146194e60 *)(v2)), v3, local_138);
            }
            *(ptr_u *)local_158 = (void *)&g_14667d140;
            v12 = *(uint64_u *)&local_158[24];
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)v6 = v12;
            sub_140048b50(v4);
        }
        v13 = sub_1458e20f0(((struct class_146194e60 *)(v2)));
        a1->f0x83c_8 = (((uint8_t)v13 ^ 1) << 1) | (a1->f0x83c_8 & 0xfd);
    }
    return;
}

int32_t sub_142243e50(void)
{
    struct class_14640af60 *v1;
    struct s_142243e50_32 *v2;

    v1 = (struct class_14640af60 *)sub_140388470();
    if (v1 == NULL || v1->f0xa0_32 > 3) {
        return 0;
    }
    v2 = (struct s_142243e50_32 *)((struct class_14640af60 *)(v1))->vf6();
    return sub_14054b210(v2->f0x0_64, (__clobbered_rdx & 0xffffffffffffff00) | v2->f0x8_8);
}

int32_t sub_142243e90(struct s_141dbbc60_0 *a1, void *a2, void *a3)
{
    void *v1, *v5;
    uint64_t v2, v9, v10;
    struct s_142243e90_35 *v3, *v6, *v7;
    bool v4;
    uint8_t v8;
    uint8_t local_58[32];

    v1 = *(ptr_u *)&g_14abcd240;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = ((struct s_140001830_35 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        v3 = ((struct s_140001830_35 *)(((char *)(v1)) + 104));
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140001830_35 *)(*(ptr_u *)v2));
    }
    v4 = (v3->f0x10_64 >> 20) & 1;
    if (v4) {
        sub_144ec6720();
    }
    v5 = *(ptr_u *)&g_14abcd240;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = ((struct s_140001830_35 *)(*(ptr_u *)v2));
    if (v6 == NULL) {
        v6 = ((struct s_140001830_35 *)(((char *)(v5)) + 104));
        v7 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v7 = v6;
    } else {
        sub_1455db994();
        v6 = ((struct s_140001830_35 *)(*(ptr_u *)v2));
        v7 = v6;
    }
    *(uint128_u *)&local_58[8] = *(uint128_u *)(((char *)((void *)v6)) + 8);
    *(ptr_u *)local_58 = (void *)&g_14667d140;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_58[24] = *(uint64_u *)v2;
        if (v8 == 0) {
            sub_1455db994();
        }
    } else {
        *(ptr_u *)&local_58[24] = v7;
    }
    *(uint8_t *)&local_58[19] = *(uint8_t *)&local_58[19] | 2;
    *(ptr_u *)v2 = local_58;
    v9 = sub_14407c6a0(a1, a2, sub_142244090(a3), a3, 2);
    *(ptr_u *)local_58 = (void *)&g_14667d140;
    v10 = *(uint64_u *)&local_58[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v2 = v10;
    if (v4) {
        sub_144ec6670();
    }
    return v9;
}

struct class_14659e650 *sub_142244090(void *a1)
{
    if (a1 == NULL) {
        return ((struct class_14659e650 *)(*(ptr_u *)&g_146c38df8));
    }
    return ((struct class_14659e650 *)(VCALL(a1, 1)(a1)));
}

void sub_1422440b0(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_147453d88 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147453d88);
        if (*(uint32_u *)&g_147453d88 == -1) {
            *(uint64_u *)&g_147453d58 = 0x2e3b35332d2c3225;
            *(uint64_u *)(((char *)((void *)&g_147453d58)) + 8) = 0xb0d171604137064;
            *(uint64_u *)&g_147453d67 = 0x6c0707114614010b;
            *(uint8_t *)g_147453d6f = 0;
            atexit(sub_1422442f0);
            sub_1455db934(&g_147453d88);
        }
    }
    if (*(uint8_t *)g_147453d6f == 0) {
        *(uint8_t *)g_147453d6f = 1;
        v1 = 0xffffffffffffffe9;
        do {
            *(uint8_t *)(g_147453d87 + v1) = (uint8_t)(v1 + 109) ^ *(uint8_t *)(g_147453d6f + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142244170(struct s_141dbbc60_0 *a1, void *a2)
{
    void *v1, *v3, *v4;
    uint64_t v2, v6;
    uint8_t v5;
    uint8_t local_48[32];

    v1 = *(ptr_u *)&g_14abcd240;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v3 = ((char *)(v1)) + 104;
        v4 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v3;
    } else {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        v4 = v3;
    }
    *(uint128_u *)&local_48[8] = *(uint128_u *)(((char *)(v3)) + 8);
    *(ptr_u *)local_48 = (void *)&g_14667d140;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_48[24] = *(uint64_u *)v2;
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        *(ptr_u *)&local_48[24] = v4;
    }
    *(uint8_t *)&local_48[19] = *(uint8_t *)&local_48[19] | 2;
    *(ptr_u *)v2 = local_48;
    sub_14407c770(a1, sub_1422442d0(a2), a2);
    *(ptr_u *)local_48 = (void *)&g_14667d140;
    v6 = *(uint64_u *)&local_48[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v2 = v6;
    return;
}

struct class_14659e650 *sub_1422442d0(void *a1)
{
    if (a1 == NULL) {
        return ((struct class_14659e650 *)(*(ptr_u *)&g_146c39268));
    }
    return ((struct class_14659e650 *)(VCALL(a1, 1)(a1)));
}

void sub_1422442f0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_147453d6f == 1) {
        v1 = 0xffffffffffffffe9;
        do {
            *(uint8_t *)(g_147453d87 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void class_146195400::vf28(void *a2, void *a3, struct s_142244320_3 *a4)
{
    struct s_142244320_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint64_t local_10;
    uint64_t local_8;

    v1 = (struct s_142244320_32 *)a4->f0x8_64;
    v2 = v1->f0x1d_8;
    if (__builtin_expect(!!(v2 > 3), 0)) {
        local_10 = 0;
        v3 = 0;
    } else {
        switch ((uint64_t)v2) {
        case 0:
            local_10 = *(uint64_u *)a2;
            v3 = *(uint64_u *)a3;
            break;
        case 1:
            local_10 = *(int32_u *)a2;
            v3 = *(int32_u *)a3;
            break;
        case 2:
            local_10 = *(uint16_u *)a2;
            v3 = *(uint16_u *)a3;
            break;
        case 3:
            local_10 = *(uint8_t *)a2;
            v3 = *(uint8_t *)a3;
            break;
        default:
            __unreachable();
        }
    }
    local_8 = v3;
    sub_142244710(this->f0x30_32, &local_10, &local_8, v1);
    return;
}

void class_146195400::vf30(void *a2, void *a3, struct s_140001140_32 *a4)
{
    sub_142244840(this->f0x30_32, a2, a3, ((void *)(a4->f0x8_64))); return;
}

void class_146195400::vf33(void *a2, void *a3, struct s_140001140_32 *a4)
{
    sub_1422447c0(this->f0x30_32, a2, a3, ((void *)(a4->f0x8_64))); return;
}

void class_146195400::vf34(void *a2, void *a3, struct s_140001140_32 *a4)
{
    sub_142244740(this->f0x30_32, a2, a3, ((void *)(a4->f0x8_64))); return;
}

void class_146195400::sub_1422443d0(void *a2, void *a3, struct s_140001140_32 *a4)
{
    sub_142244710(this->f0x30_32, a2, a3, ((void *)(a4->f0x8_64))); return;
}

void class_146195400::sub_1422443e0(void *a2, void *a3, struct s_140001140_32 *a4)
{
    sub_1422444d0(this->f0x30_32, a2, a3, ((void *)(a4->f0x8_64))); return;
}

void class_146195400::vf38(void *a2, void *a3, struct s_140001140_32 *a4)
{
    sub_142244690(this->f0x30_32, a2, a3, ((void *)(a4->f0x8_64))); return;
}

void class_146195400::vf39(void *a2, void *a3, struct s_140001140_32 *a4)
{
    sub_1422445c0(this->f0x30_32, a2, a3, ((void *)(a4->f0x8_64))); return;
}

void class_146195400::vf40(void *a2, void *a3, struct s_140001140_32 *a4)
{
    uint128_t v1, v2;
    uint32_t local_8;
    uint32_t local_4;

    if (__builtin_expect(!!(((a3 == NULL) | (a2 == NULL)) == 0), 1)) {
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)a2,   &v1);
        local_4 = v1;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)a3,   &v2);
        local_8 = v2;
        sub_1422445c0(this->f0x30_32, &local_4, &local_8, ((void *)(a4->f0x8_64)));
    }
    return;
}

void class_146195400::vf43(void *a2, void *a3, struct s_140001140_32 *a4)
{
    uint32_t local_8;
    uint32_t local_4;

    if (((a3 == NULL) | (a2 == NULL)) == 0) {
        local_4 = as_u32((float)*(double_u *)a2);
        local_8 = as_u32((float)*(double_u *)a3);
        sub_1422445c0(this->f0x30_32, &local_4, &local_8, ((void *)(a4->f0x8_64)));
    }
    return;
}

void class_146195400::vf44(struct s_140008a30_3 *a2, struct s_140008a30_3 *a3, struct s_140001140_32 *a4)
{
    sub_142244550(this->f0x30_32, a2, a3, ((void *)(a4->f0x8_64))); return;
}

void sub_1422444d0(uint32_t a1, void *a2, void *a3, void *a4)
{
    if (((a3 == NULL) | (a2 == NULL)) == 0) {
        if (*(uint32_u *)a2 != *(uint32_u *)a3) {
            sub_142244500(a1, a2, a3, ((void *)(*(uint64_u *)a4))); return;
        }
    }
    return;
}

void sub_142244500(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;

    if (a4 != NULL) {
        v1 = VCALL(a4, 1)(a4, *(uint32_u *)&g_1498d537c);
        if (v1 != 0) {
            sub_14263c6d0(a1, *(uint32_u *)v1, *(uint32_u *)a2, *(uint32_u *)a3); return;
        }
    }
    return;
}

void sub_142244550(uint32_t a1, struct s_142244550_1 *a2, struct s_142244550_2 *a3, void *a4)
{
    float v1;
    int32_t v2;
    uint32_t local_8;
    uint32_t local_4;

    if (((a3 == NULL) | (a2 == NULL)) == 0) {
        v1 = 100.0f * a3->f0x0_f32;
        v2 = f32_to_i32_trunc(100.0f * a3->f0x4_f32);
        local_4 = f32_to_i32_trunc(100.0f * a2->f0x4_f32) | (f32_to_i32_trunc(100.0f * a2->f0x0_f32) << 16);
        local_8 = v2 | (f32_to_i32_trunc(v1) << 16);
        sub_1422444d0(a1, &local_4, &local_8, a4);
    }
    return;
}

void sub_1422445c0(uint32_t a1, void *a2, void *a3, void *a4)
{
    float v1, v2, v3;

    if (((a3 == NULL) | (a2 == NULL)) == 0) {
        v1 = *(float_u *)a3;
        v2 = *(float_u *)a2;
        v3 = v2 - v1;
        if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2)), f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) * 1e-12f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3))) {
            sub_142244630(a1, a2, a3, ((void *)(*(uint64_u *)a4))); return;
        }
    }
    return;
}

void sub_142244630(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;

    if (a4 != NULL) {
        v1 = VCALL(a4, 1)(a4, *(uint32_u *)&g_1498d537c);
        if (v1 != 0) {
            sub_14263c6d0(a1, *(uint32_u *)v1, f32_to_i32_trunc(100.0f * *(float_u *)a2), f32_to_i32_trunc(100.0f * *(float_u *)a3)); return;
        }
    }
    return;
}

void sub_142244690(uint32_t a1, void *a2, void *a3, void *a4)
{
    if (((a3 == NULL) | (a2 == NULL)) == 0) {
        if (*(uint32_u *)a2 != *(uint32_u *)a3) {
            sub_1422446c0(a1, a2, a3, ((void *)(*(uint64_u *)a4))); return;
        }
    }
    return;
}

void sub_1422446c0(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;

    if (a4 != NULL) {
        v1 = VCALL(a4, 1)(a4, *(uint32_u *)&g_1498d537c);
        if (v1 != 0) {
            sub_14263c6d0(a1, *(uint32_u *)v1, *(uint32_u *)a2, *(uint32_u *)a3); return;
        }
    }
    return;
}

void sub_142244710(uint32_t a1, void *a2, void *a3, void *a4)
{
    if (((a3 == NULL) | (a2 == NULL)) == 0) {
        if (*(uint64_u *)a2 != *(uint64_u *)a3) {
            sub_142244500(a1, a2, a3, ((void *)(*(uint64_u *)a4))); return;
        }
    }
    return;
}

void sub_142244740(uint32_t a1, void *a2, void *a3, void *a4)
{
    if (((a3 == NULL) | (a2 == NULL)) == 0) {
        if (*(uint16_u *)a2 != *(uint16_u *)a3) {
            sub_142244770(a1, a2, a3, ((void *)(*(uint64_u *)a4))); return;
        }
    }
    return;
}

void sub_142244770(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;

    if (a4 != NULL) {
        v1 = VCALL(a4, 1)(a4, *(uint32_u *)&g_1498d537c);
        if (v1 != 0) {
            sub_14263c6d0(a1, *(uint32_u *)v1, *(uint16_u *)a2, *(uint16_u *)a3); return;
        }
    }
    return;
}

void sub_1422447c0(uint32_t a1, void *a2, void *a3, void *a4)
{
    if (((a3 == NULL) | (a2 == NULL)) == 0) {
        if (*(uint16_u *)a2 != *(uint16_u *)a3) {
            sub_1422447f0(a1, a2, a3, ((void *)(*(uint64_u *)a4))); return;
        }
    }
    return;
}

void sub_1422447f0(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;

    if (a4 != NULL) {
        v1 = VCALL(a4, 1)(a4, *(uint32_u *)&g_1498d537c);
        if (v1 != 0) {
            sub_14263c6d0(a1, *(uint32_u *)v1, (uint32_t)*(int16_u *)a2, (uint32_t)*(int16_u *)a3); return;
        }
    }
    return;
}

void sub_142244840(uint32_t a1, void *a2, void *a3, void *a4)
{
    if (((a3 == NULL) | (a2 == NULL)) == 0) {
        if (*(uint8_t *)a2 != *(uint8_t *)a3) {
            sub_142244870(a1, a2, a3, ((void *)(*(uint64_u *)a4))); return;
        }
    }
    return;
}

void sub_142244870(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;

    if (a4 != NULL) {
        v1 = VCALL(a4, 1)(a4, *(uint32_u *)&g_1498d537c);
        if (v1 != 0) {
            sub_14263c6d0(a1, *(uint32_u *)v1, *(uint8_t *)a2, *(uint8_t *)a3); return;
        }
    }
    return;
}

void sub_1422448c0(void *a1, struct s_1422448c0_1 *a2, struct s_1422448c0_2 *a3)
{
    bool v1;

    v1 = a2->f0x1f8_32 != a3->f0x1f8_32;
    *(uint8_t *)a1 = v1;
    if (v1) {
    L_b36:
        return;
    }
    if (a2->f0x204_32 != a3->f0x204_32) {
        *(uint8_t *)a1 = 1;
        return;
    }
    if (a2->f0x208_32 != a3->f0x208_32) {
        *(uint8_t *)a1 = 1;
        return;
    }
    if (a2->f0x200_32 != a3->f0x200_32) {
        *(uint8_t *)a1 = 1;
        return;
    }
    if (a2->f0x1fc_32 != a3->f0x1fc_32) {
        *(uint8_t *)a1 = 1;
        return;
    }
    if (a2->f0x214_32 != a3->f0x214_32) {
        *(uint8_t *)a1 = 1;
        return;
    }
    if (a2->f0x20c_8 != a3->f0x20c_8) {
        *(uint8_t *)a1 = 1;
        return;
    }
    if (a2->f0x7c_32 != a3->f0x7c_32) {
        *(uint8_t *)a1 = 1;
        return;
    }
    if (a2->f0x54_32 != a3->f0x54_32) {
        *(uint8_t *)a1 = 1;
        return;
    }
    if (a2->f0x44_32 != a3->f0x44_32) {
        *(uint8_t *)a1 = 1;
        return;
    }
    if (a2->f0x58_32 != a3->f0x58_32) {
        *(uint8_t *)a1 = 1;
        return;
    }
    if (a2->f0x48_32 != a3->f0x48_32) {
        *(uint8_t *)a1 = 1;
        return;
    }
    if (a2->f0x50_32 != a3->f0x50_32) {
        *(uint8_t *)a1 = 1;
        return;
    }
    if (a2->f0x68_32 != a3->f0x68_32) {
        *(uint8_t *)a1 = 1;
        return;
    }
    if (a2->f0x74_32 != a3->f0x74_32) {
        *(uint8_t *)a1 = 1;
        return;
    }
    if (a2->f0x6c_32 != a3->f0x6c_32) {
        *(uint8_t *)a1 = 1;
        return;
    }
    if (a2->f0x78_32 != a3->f0x78_32) {
        *(uint8_t *)a1 = 1;
        return;
    }
    if (a2->f0x60_32 != a3->f0x60_32) {
        *(uint8_t *)a1 = 1;
        return;
    }
    if (a2->f0x20_8 != a3->f0x20_8) {
        *(uint8_t *)a1 = 1;
        return;
    }
    if (a2->f0xb4_32 == a3->f0xb4_32) {
        if (a2->f0x144_32 == a3->f0x144_32) {
            if (a2->f0x11c_8 == a3->f0x11c_8) {
                if (a2->f0x16c_32 == a3->f0x16c_32) {
                    if (a2->f0xb8_32 == a3->f0xb8_32) {
                        if (a2->f0x194_32 == a3->f0x194_32) {
                            if (a2->f0x198_8 == a3->f0x198_8) {
                                if (a2->f0x148_32 == a3->f0x148_32) {
                                    if (a2->f0x190_32 == a3->f0x190_32) {
                                        if (a2->f0x128_32 == a3->f0x128_32) {
                                            if (a2->f0x15c_32 == a3->f0x15c_32) {
                                                if (a2->f0x170_32 == a3->f0x170_32) {
                                                    if (a2->f0x19c_32 == a3->f0x19c_32) {
                                                        if (a2->f0x1ac_32 == a3->f0x1ac_32) {
                                                            if (a2->f0x1b0_32 == a3->f0x1b0_32) {
                                                                if (a2->f0x1b4_32 == a3->f0x1b4_32) goto L_b36;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    *(uint8_t *)a1 = 1;
    return;
}

int8_t sub_142244b00(struct s_142244b00_0 *a1)
{
    uint64_t v1;

    v1 = sub_142243e50();
    return (uint8_t)v1 & ((a1->f0x83c_8 & 0x10) >> 4);
}

int32_t sub_142244b30(struct s_142244b30_0 *a1)
{
    uint32_t v1;
    uint64_t local_38;

    sub_142244b90(a1);
    ((struct class_14659ef10 *)((struct class_14659ef10 *)&local_38))->ctor();
    local_38 = (uint64_t)&g_14655a4d0;
    sub_141653d80(((struct class_146307100 *)(&local_38)), a1);
    a1->f0x1f8_32 = 0;
    sub_14554d7d0();
    v1 = *(uint32_u *)&g_1475ddc0c - 1;
    a1->f0x1f4_32 = v1;
    return v1;
}

void sub_142244b90(void *a1)
{
    sub_1411b37f0(sub_1422442d0(a1), a1); return;
}

uint64_t sub_142244bb0(void *a1)
{
    uint64_t local_38;

    sub_142244b90(a1);
    ((struct class_14659ef10 *)((struct class_14659ef10 *)&local_38))->ctor();
    local_38 = (uint64_t)&g_14655a290;
    return sub_141653d80(((struct class_146307100 *)(&local_38)), a1);
}

int8_t sub_142244bf0(struct class_146194cc0 *a1, struct s_141d70750_1 *a2)
{
    uint64_t v1;
    uint8_t local_21;

    v1 = sub_145925ae0(((char *)((void *)a1)) + 2120, a2);
    if ((uint8_t)v1 != 0) {
        return (uint8_t)v1 ^ 1;
    }
    ((struct class_146194cc0 *)(a1))->vf20(&local_21, a2);
    if ((local_21 & 1) != 0) {
        a1->f0x248b_8 = 1;
        sub_141d70750(((struct s_141d70750_0 *)(((char *)((void *)a1)) + 5688)), a2);
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1475de450 + 152))(&g_1475de450);
    } else {
        sub_141d70750(((struct s_141d70750_0 *)(((char *)((void *)a1)) + 3904)), a2);
        a1->f0x2488_8 = 1;
    }
    return (uint8_t)(uint64_t)(uint32_t)v1 ^ 1;
}

int32_t class_146194cc0::sub_142244c80(uint32_t a2)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = a2;
    v2 = this->f0x840_32;
    v3 = this->f0x844_8;
    if (__builtin_expect(!!((((v2 == 0) | v3) & 1) == 0), 1)) {
        if (((v2 == 2) & ((v3 & 8) >> 3)) == 0) {
            local_30 = (uint64_t)this;
            *(ptr_u *)local_28 = &local_30;
            *(ptr_u *)&local_28[8] = (void *)sub_142245220;
            *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_142245090(((struct class_146194e60 *)(((char *)((void *)this)) + 8)), (uint8_t)a2, ((struct s_1400548c0_2 *)(local_28)));
        }
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_142244d00(struct s_142244d00_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v8, v14, v15;
    struct s_140048b50_0 *v4, *v6, *v16, *v18;
    uint8_t v5, v12;
    void *v7, *v9, *v10, *v11, *v17;
    struct s_140115900_0 *v13;
    uint8_t local_60[32];

    v1 = a1->f0x8_32;
    if (v1 == 1) {
        sub_145b610a0();
        v2 = a1->f0x8_32;
    } else {
        v2 = v1;
    }
    if (!(v2 == 2)) {
        if (v2 != 0) {
            return;
        }
        v4 = (struct s_140048b50_0 *)sub_140180970(0);
        v5 = 8;
        if ((uint8_t)(uint64_t)v4 != 0) {
            v6 = (struct s_140048b50_0 *)sub_1428bd550(a1->f0x10_64, a1->f0x2c_32);
            if (v6 != NULL) {
                v7 = *(ptr_u *)&g_14abcd240;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
                v9 = *(ptr_u *)v8;
                if (v9 == NULL) {
                    v9 = ((char *)(v7)) + 104;
                    v10 = NULL;
                } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v10 = v9;
                } else {
                    sub_1455db994();
                    v9 = *(ptr_u *)v8;
                    v10 = v9;
                }
                v11 = ((char *)((void *)a1)) + 912;
                *(uint128_u *)&local_60[8] = *(uint128_u *)(((char *)(v9)) + 8);
                *(ptr_u *)local_60 = (void *)&g_14667d140;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_60[24] = *(uint64_u *)v8;
                    if (__builtin_expect(!!(v12 == 0), 0)) {
                        sub_1455db994();
                    }
                } else {
                    *(ptr_u *)&local_60[24] = v10;
                }
                v13 = ((struct s_1400dddc0_43 *)(*(ptr_u *)&g_14abcd240));
                *(uint64_u *)&local_60[16] = *(uint64_u *)&local_60[16] | 0x18000000000;
                *(ptr_u *)v8 = local_60;
                v14 = sub_1422451f0(v13, v6, v11);
                *(ptr_u *)local_60 = (void *)&g_14667d140;
                v15 = *(uint64_u *)&local_60[24];
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint64_u *)v8 = v15;
                sub_140048b50(v6);
                if ((uint8_t)v14 != 0) {
                    v16 = (struct s_140048b50_0 *)a1->f0x820_64;
                    v5 = 24;
                    if (v16 != NULL) {
                        v17 = (void *)(((uint64_t)a1 + 2015) & 0xfffffffffffffff0);
                        ((fn_t)v16)(v17, v11);
                        v18 = (struct s_140048b50_0 *)a1->f0x830_64;
                        if (v18 != NULL) {
                            ((fn_t)v18)(v17);
                        }
                        a1->f0x830_64 = 0;
                        *(uint128_u *)&a1->f0x820_64 = 0;
                    }
                }
            }
        }
        a1->f0x83c_8 = (a1->f0x83c_8 & 0xc7) | v5;
        a1->f0x838_32 = 2;
    } else {
        a1->f0x838_32 = 2;
        v3 = a1->f0x830_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)a1 + 2015) & 0xfffffffffffffff0);
        }
        a1->f0x830_64 = 0;
        *(uint128_u *)&a1->f0x820_64 = 0;
        a1->f0x83c_8 = (a1->f0x83c_8 & 0xc7) | 8;
    }
    return;
}

void sub_142244f90(struct s_142244f90_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x150_32;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        sub_145b610a0();
        v2 = a1->f0x150_32;
    } else {
        v2 = v1;
    }
    if ((v2 & 0xfffffffd) == 0) {
        a1->f0x838_32 = 2;
    }
    return;
}

void sub_142244fd0(struct s_142244fd0_0 *a1)
{
    uint8_t v1, v2;
    uint64_t v3, v4;
    uint8_t local_28[32];

    v1 = a1->f0x83c_8;
    if (__builtin_expect(!!((v1 & 1) == 0), 0)) {
        v2 = v1;
        if ((v2 & 2) != 0) {
            sub_142243c20(a1); return;
        }
        return;
    }
    v3 = a1->f0x820_64;
    if (v3 == 0) {
        *(v256_u *)local_28 = v256(0, 0, 0, 0);
    } else {
        v4 = a1->f0x830_64;
        if (__builtin_expect(!!(v4 == 0), 1)) {
            *(uint64_u *)local_28 = 0;
            *(uint64_u *)&local_28[8] = *(uint64_u *)(((uint64_t)a1 + 2015) & 0xfffffffffffffff0);
            *(uint128_u *)&local_28[16] = 0;
        } else {
            *(uint64_u *)local_28 = ((uint64_t)a1 + 2015) & 0xfffffffffffffff0;
            *(uint64_u *)&local_28[8] = v3;
            *(uint64_u *)&local_28[24] = v4;
            *(uint64_u *)&local_28[16] = a1->f0x828_64;
        }
    }
    sub_142245090(a1, (v1 & 0x20) >> 5, ((struct s_1400548c0_2 *)(local_28)));
    v2 = a1->f0x83c_8;
    if ((v2 & 2) != 0) {
        sub_142243c20(a1); return;
    }
    return;
}

void sub_142245090(struct s_142245090_0 *a1, uint8_t a2, struct s_142245090_2 *a3)
{
    struct class_14640af60 *v1;
    uint64_t v2, v3, v4, v9;
    uint8_t v5, v6;
    uint32_t v7;
    struct s_142245090_32 *v8;

    a1->f0x83c_8 = (a2 << 5) | (a1->f0x83c_8 & 0xdf);
    v1 = (struct class_14640af60 *)sub_140388470();
    v2 = a1->f0x830_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 2015) & 0xfffffffffffffff0);
    }
    v3 = a3->f0x0_64;
    if (v3 == 0) {
        v4 = a3->f0x8_64;
        if (v4 == 0) {
            *(uint128_u *)&a1->f0x820_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 2015) & 0xfffffffffffffff0) = v4;
            a1->f0x820_64 = (uint64_t)sub_14095eb60;
            a1->f0x828_64 = (uint64_t)sub_145220e00;
            v3 = (uint64_t)sub_14095eb60;
        }
        a1->f0x830_64 = 0;
    } else {
        ((fn_t)a3->f0x10_64)(((uint64_t)a1 + 2015) & 0xfffffffffffffff0, v3);
        a1->f0x820_64 = a3->f0x8_64;
        a1->f0x828_64 = a3->f0x10_64;
        v4 = a3->f0x18_64;
        a1->f0x830_64 = v4;
        v3 = __clobbered_rdx;
    }
    v5 = a1->f0x83c_8 & 0xf7;
    a1->f0x83c_8 = v5;
    if (!(v1 == NULL)) {
        v7 = v1->f0xa0_32;
        if (v7 > 3) {
            return;
        }
        v8 = (struct s_142245090_32 *)((struct class_14640af60 *)(v1))->vf6();
        if ((uint8_t)sub_14054b210(v8->f0x0_64, (v3 & 0xffffffffffffff00) | v8->f0x8_8) == 0) {
            return;
        }
        sub_14209f590();
        sub_1428bd220(a1, v7, &g_1498cbbbd, 1);
        v9 = sub_1458e20f0(a1);
        if ((uint8_t)v9 == 0) {
            return;
        }
        a1->f0x838_32 = 0;
        v6 = a1->f0x83c_8 & 0xfe;
    } else {
        a1->f0x838_32 = 2;
        v6 = v5 | 1;
    }
    a1->f0x83c_8 = v6;
    return;
}

int32_t sub_1422451f0(struct s_140115900_0 *a1, struct s_140115720_0 *a2, void *a3)
{
    return sub_1440795f0(a1, a2, sub_142244090(a3), a3);
}

uint64_t sub_142245220(void *a1, uint64_t a2)
{
    struct class_146194cc0 *v1;
    void *v2, *v3, *v19, *v21, *v22, *v26, *v35, *v37, *v46, *v56, *v71;
    v256_t v4, v5, v6, v7, v8, v10, v11, v12, v14, v18, v20, v23, v27, v43, v44, v45, v48, v58, v59, v60,
        v61, v62, v64, v65, v66, v68, v74, v75, v76, v77, v80, v81;
    uint64_t v9, v15, v39, v52, v63, v69, v72, v73, v86, v88;
    uint128_t v13, v33, v67, v82, v87;
    uint32_t v16, v17, v24, v25, v29, v30, v31, v34, v36, v38, v40, v41, v42, v49, v50, v51, v53, v54,
        v55, v78, v79, v83, v85;
    uint8_t v28;
    uint8_t v32, v47, v84;
    struct s_142245220_32 *v57;
    uint16_t v70;
    uint8_t local_1f49;
    uint32_t local_1f48;
    uint32_t local_1f44;
    uint32_t local_1f40;
    uint32_t local_1f3c;
    uint64_t local_1f38;
    uint64_t local_1f30;
    uint64_t local_1f28;
    uint64_t local_1f20;
    uint64_t local_1f18;
    uint8_t local_1f10[156];
    uint8_t local_1e70[376];
    uint8_t local_1cf8[140];
    uint8_t local_1c68[12];
    uint8_t local_1c58[1244];
    uint8_t local_1778[376];
    uint8_t local_1600[140];
    uint8_t local_1570[72];
    uint8_t local_1528[12];
    uint8_t local_1518[1088];
    uint64_t local_10d8;
    uint8_t local_ec0[144];
    uint8_t local_e30[12];
    uint8_t local_e20[1088];
    uint64_t local_9e0;
    uint8_t local_7c8[144];
    uint8_t local_738[12];
    uint8_t local_728[1088];
    uint64_t local_2e8;
    uint8_t local_d0[144];

    __chkstk();
    v1 = ((struct class_146194cc0 *)(*(ptr_u *)a1));
    v2 = ((char *)((void *)v1)) + 3384;
    v3 = ((char *)((void *)v1)) + 3256;
    *(uint32_u *)&local_1c68[8] = v1->f0x850_32;
    *(ptr_u *)local_1c68 = (void *)&g_14655b9a0;
    *(uint32_u *)&local_1c58[8] = v1->f0x860_32;
    *(ptr_u *)local_1c58 = (void *)&g_14655b9e0;
    *(uint32_u *)&local_1c58[24] = v1->f0x870_32;
    *(ptr_u *)&local_1c58[16] = (void *)&g_146555288;
    v4 = *(v256_u *)(((char *)((void *)v1)) + 2181);
    *(v256_u *)&local_1c58[32] = *(v256_u *)(((char *)((void *)v1)) + 2168);
    *(v256_u *)&local_1c58[45] = v4;
    *(uint32_u *)&local_1c58[88] = v1->f0x8b0_32;
    *(ptr_u *)&local_1c58[80] = (void *)&g_14655aa60;
    *(uint32_u *)&local_1c58[104] = v1->f0x8c0_32;
    *(ptr_u *)&local_1c58[96] = (void *)&g_14655b970;
    *(uint32_u *)&local_1c58[120] = v1->f0x8d0_32;
    *(ptr_u *)&local_1c58[112] = (void *)&g_1465557b8;
    v5 = *(v256_u *)(((char *)((void *)v1)) + 2264);
    v6 = *(v256_u *)(((char *)((void *)v1)) + 2308);
    *(v256_u *)&local_1c58[160] = *(v256_u *)(((char *)((void *)v1)) + 2296);
    *(v256_u *)&local_1c58[128] = v5;
    *(v256_u *)&local_1c58[172] = v6;
    *(uint32_u *)&local_1c58[216] = v1->f0x930_32;
    *(ptr_u *)&local_1c58[208] = (void *)&g_1465557c8;
    *(uint64_u *)&local_1c58[237] = v1->f0x945_64;
    *(uint128_u *)&local_1c58[224] = *(uint128_u *)(((char *)((void *)v1)) + 2360);
    *(uint32_u *)&local_1c58[256] = v1->f0x958_32;
    *(ptr_u *)&local_1c58[248] = (void *)&g_1465557d8;
    *(uint64_u *)&local_1c58[264] = v1->f0x960_64;
    *(uint8_t *)&local_1c58[272] = v1->f0x968_8;
    *(uint32_u *)&local_1c58[288] = v1->f0x978_32;
    *(ptr_u *)&local_1c58[280] = (void *)&g_1465557e8;
    *(uint128_u *)&local_1c58[296] = *(uint128_u *)(((char *)((void *)v1)) + 2432);
    *(uint64_u *)&local_1c58[312] = v1->f0x990_64;
    *(uint32_u *)&local_1c58[328] = v1->f0x9a0_32;
    *(ptr_u *)&local_1c58[320] = (void *)&g_14655b990;
    *(uint32_u *)&local_1c58[344] = v1->f0x9b0_32;
    *(ptr_u *)&local_1c58[336] = (void *)&g_146556098;
    *(uint64_u *)&local_1c58[352] = v1->f0x9b8_64;
    *(uint32_u *)&local_1c58[368] = v1->f0x9c8_32;
    *(ptr_u *)&local_1c58[360] = (void *)&g_1465560b8;
    v7 = *(v256_u *)(((char *)((void *)v1)) + 2524);
    *(v256_u *)&local_1c58[376] = *(v256_u *)(((char *)((void *)v1)) + 2512);
    *(v256_u *)&local_1c58[388] = v7;
    *(uint32_u *)&local_1c58[432] = v1->f0xa08_32;
    *(ptr_u *)&local_1c58[424] = (void *)&g_1465560a8;
    v8 = *(v256_u *)(((char *)((void *)v1)) + 2576);
    *(v256_u *)&local_1c58[452] = *(v256_u *)(((char *)((void *)v1)) + 2588);
    *(v256_u *)&local_1c58[440] = v8;
    *(uint32_u *)&local_1c58[496] = v1->f0xa48_32;
    *(ptr_u *)&local_1c58[488] = (void *)&g_1465560c8;
    *(uint128_u *)&local_1c58[504] = *(uint128_u *)(((char *)((void *)v1)) + 2640);
    *(uint64_u *)&local_1c58[520] = v1->f0xa60_64;
    *(uint32_u *)&local_1c58[536] = v1->f0xa70_32;
    *(ptr_u *)&local_1c58[528] = (void *)&g_1465560d8;
    *(uint32_u *)&local_1c58[544] = v1->f0xa78_32;
    *(uint32_u *)&local_1c58[560] = v1->f0xa88_32;
    *(ptr_u *)&local_1c58[552] = (void *)&g_1465560e8;
    v9 = v1->f0xa97_64;
    *(uint64_u *)&local_1c58[568] = v1->f0xa90_64;
    *(uint64_u *)&local_1c58[575] = v9;
    *(uint32_u *)&local_1c58[592] = v1->f0xaa8_32;
    *(ptr_u *)&local_1c58[584] = (void *)&g_1465560f8;
    v10 = *(v256_u *)(((char *)((void *)v1)) + 2736);
    v11 = *(v256_u *)(((char *)((void *)v1)) + 2768);
    *(v256_u *)&local_1c58[647] = *(v256_u *)(((char *)((void *)v1)) + 2783);
    *(v256_u *)&local_1c58[632] = v11;
    *(v256_u *)&local_1c58[600] = v10;
    *(uint32_u *)&local_1c58[688] = v1->f0xb08_32;
    *(ptr_u *)&local_1c58[680] = (void *)&g_146556bf8;
    *(uint64_u *)&local_1c58[696] = v1->f0xb10_64;
    *(uint32_u *)&local_1c58[704] = v1->f0xb18_32;
    v12 = *(v256_u *)(((char *)((void *)v1)) + 2864);
    *(v256_u *)&local_1c58[708] = *(v256_u *)(((char *)((void *)v1)) + 2844);
    *(v256_u *)&local_1c58[728] = v12;
    *(uint32_u *)&local_1c58[768] = v1->f0xb58_32;
    *(ptr_u *)&local_1c58[760] = (void *)&g_146556bb8;
    *(uint8_t *)&local_1c58[780] = v1->f0xb64_8;
    *(uint32_u *)&local_1c58[776] = v1->f0xb60_32;
    *(uint32_u *)&local_1c58[792] = v1->f0xb70_32;
    *(ptr_u *)&local_1c58[784] = (void *)&g_146556ba8;
    v13 = *(uint128_u *)(((char *)((void *)v1)) + 2936);
    *(uint128_u *)&local_1c58[812] = *(uint128_u *)(((char *)((void *)v1)) + 2948);
    *(uint128_u *)&local_1c58[800] = v13;
    *(uint32_u *)&local_1c58[840] = v1->f0xba0_32;
    *(uint32_u *)&local_1c58[912] = v1->f0xbe8_32;
    v14 = *(v256_u *)(((char *)((void *)v1)) + 2984);
    *(v256_u *)&local_1c58[880] = *(v256_u *)(((char *)((void *)v1)) + 3016);
    *(v256_u *)&local_1c58[848] = v14;
    *(ptr_u *)&local_1c58[832] = (void *)&g_14655aba8;
    *(uint32_u *)&local_1c58[928] = v1->f0xbf8_32;
    *(ptr_u *)&local_1c58[920] = (void *)&g_14655abb8;
    *(uint32_u *)&local_1c58[944] = v1->f0xc08_32;
    *(ptr_u *)&local_1c58[936] = (void *)&g_14655abc8;
    *(uint32_u *)&local_1c58[960] = v1->f0xc18_32;
    *(ptr_u *)&local_1c58[952] = (void *)&g_146556bd8;
    *(uint16_u *)&local_1c58[968] = v1->f0xc20_16;
    *(uint8_t *)&local_1c58[970] = v1->f0xc22_8;
    *(uint32_u *)&local_1c58[984] = v1->f0xc30_32;
    *(ptr_u *)&local_1c58[976] = (void *)&g_146556be8;
    v15 = v1->f0xc38_64;
    *(uint64_u *)&local_1c58[998] = v1->f0xc3e_64;
    *(uint64_u *)&local_1c58[992] = v15;
    *(uint32_u *)&local_1c58[1016] = v1->f0xc50_32;
    *(uint64_u *)&local_1c58[1056] = v1->f0xc78_64;
    *(v256_u *)&local_1c58[1024] = *(v256_u *)(((char *)((void *)v1)) + 3160);
    *(uint32_u *)&local_1c58[1072] = v1->f0xc88_32;
    *(ptr_u *)&local_1c58[1064] = (void *)&g_1465576f8;
    *(uint16_u *)&local_1c58[1080] = v1->f0xc90_16;
    *(ptr_u *)&local_1c58[1008] = (void *)&g_14655b9c0;
    v16 = v1->f0xca0_32;
    *(uint32_u *)&local_1c58[1096] = v16;
    *(ptr_u *)&local_1c58[1088] = (void *)&g_14655b9b0;
    v17 = v1->f0xcb0_32;
    *(uint32_u *)&local_1c58[1112] = v17;
    *(ptr_u *)&local_1c58[1104] = (void *)&g_1465585b8;
    v18 = *(v256_u *)v3;
    v19 = ((char *)((void *)v1)) + 3288;
    v20 = *(v256_u *)v19;
    v21 = ((char *)((void *)v1)) + 3320;
    v22 = ((char *)((void *)v1)) + 3336;
    v23 = *(v256_u *)v22;
    *(v256_u *)&local_1c58[1184] = *(v256_u *)v21;
    *(v256_u *)&local_1c58[1120] = v18;
    *(v256_u *)&local_1c58[1152] = v20;
    *(v256_u *)&local_1c58[1200] = v23;
    v24 = v1->f0xd30_32;
    *(uint32_u *)&local_1c58[1240] = v24;
    *(ptr_u *)&local_1c58[1232] = (void *)&g_1465585c8;
    memcpy(local_1778, v2, 308);
    v25 = v1->f0xe78_32;
    v26 = ((char *)((void *)v1)) + 3712;
    local_1f18 = a2;
    local_1f20 = (uint64_t)v26;
    *(uint32_u *)&local_1778[320] = v25;
    v27 = *(v256_u *)v26;
    *(v256_u *)&local_1778[344] = *(v256_u *)(((char *)((void *)v1)) + 3728);
    *(v256_u *)&local_1778[328] = v27;
    *(ptr_u *)&local_1778[312] = (void *)&g_14655b9d0;
    v28 = v1->f0xebf_8;
    local_1f30 = (uint64_t)&v1->f0xeb0_64;
    if (v28 > -1) {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_1600)), ((void *)(v1->f0xeb0_64)), v1->f0xeb8_16);
        v29 = v1->f0xca0_32;
        v30 = v1->f0xcb0_32;
        v31 = v1->f0xd30_32;
        v32 = v1->f0xebf_8 >> 7;
        local_1f48 = v1->f0xe78_32;
        local_1f49 = v32;
    } else {
        v33 = *(uint128_u *)&v1->f0xeb0_64;
        local_1f48 = v25;
        local_1f49 = 1;
        *(uint128_u *)local_1600 = v33;
        v29 = v16;
        v30 = v17;
        v31 = v24;
    }
    v34 = v1->f0xec8_32;
    local_1f3c = v34;
    *(uint32_u *)&local_1600[24] = v34;
    *(ptr_u *)&local_1600[16] = (void *)&g_146554fd8;
    v35 = ((char *)((void *)v1)) + 3792;
    *(uint128_u *)&local_1600[32] = *(uint128_u *)v35;
    v36 = v1->f0xee8_32;
    local_1f40 = v36;
    *(uint32_u *)&local_1600[56] = v36;
    *(ptr_u *)&local_1600[48] = (void *)&g_146555278;
    *(uint8_t *)&local_1600[80] = v1->f0xf00_8;
    v37 = ((char *)((void *)v1)) + 3824;
    v38 = v1->f0xf10_32;
    *(uint128_u *)&local_1600[64] = *(uint128_u *)v37;
    *(uint32_u *)&local_1600[96] = v38;
    *(ptr_u *)&local_1600[88] = (void *)&g_146554fe8;
    local_1f44 = v38;
    v39 = v1->f0xf18_64;
    *(uint64_u *)&local_1600[104] = v39;
    local_1f38 = v39;
    v40 = v1->f0xf28_32;
    *(uint32_u *)&local_1600[120] = v40;
    *(ptr_u *)&local_1600[112] = (void *)&g_146558608;
    v41 = v1->f0xf30_32;
    *(uint32_u *)&local_1600[128] = v41;
    v42 = v1->f0xf38_32;
    *(uint32_u *)&local_1f10[8] = v29;
    *(ptr_u *)local_1f10 = (void *)&g_14655b9b0;
    *(uint32_u *)&local_1f10[24] = v30;
    *(ptr_u *)&local_1f10[16] = (void *)&g_1465585b8;
    local_1f28 = (uint64_t)v35;
    *(uint32_u *)&local_1600[136] = v42;
    v43 = *(v256_u *)v3;
    v44 = *(v256_u *)v19;
    v45 = *(v256_u *)v22;
    *(v256_u *)&local_1f10[96] = *(v256_u *)v21;
    *(v256_u *)&local_1f10[32] = v43;
    *(v256_u *)&local_1f10[64] = v44;
    *(v256_u *)&local_1f10[112] = v45;
    *(uint32_u *)&local_1f10[152] = v31;
    *(ptr_u *)&local_1f10[144] = (void *)&g_1465585c8;
    memcpy(local_1e70, v2, 308);
    v46 = (void *)local_1f20;
    v47 = local_1f49;
    *(uint32_u *)&local_1e70[320] = local_1f48;
    v48 = *(v256_u *)(((char *)(v46)) + 16);
    *(v256_u *)&local_1e70[328] = *(v256_u *)v46;
    *(v256_u *)&local_1e70[344] = v48;
    *(ptr_u *)&local_1e70[312] = (void *)&g_14655b9d0;
    if (v47 == 0) {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_1cf8)), ((void *)(v1->f0xeb0_64)), v1->f0xeb8_16);
        v49 = v1->f0xec8_32;
        v50 = v1->f0xee8_32;
        v51 = v1->f0xf10_32;
        v52 = v1->f0xf18_64;
        v53 = v1->f0xf28_32;
        v54 = v1->f0xf30_32;
        v55 = v1->f0xf38_32;
    } else {
        v51 = local_1f44;
        v52 = local_1f38;
        v49 = local_1f3c;
        *(uint128_u *)local_1cf8 = *(uint128_u *)local_1f30;
        v50 = local_1f40;
        v53 = v40;
        v54 = v41;
        v55 = v42;
    }
    v56 = (void *)local_1f28;
    *(uint32_u *)&local_1cf8[24] = v49;
    *(ptr_u *)&local_1cf8[16] = (void *)&g_146554fd8;
    *(uint128_u *)&local_1cf8[32] = *(uint128_u *)v56;
    *(uint32_u *)&local_1cf8[56] = v50;
    *(ptr_u *)&local_1cf8[48] = (void *)&g_146555278;
    *(uint128_u *)&local_1cf8[64] = *(uint128_u *)v37;
    *(uint8_t *)&local_1cf8[80] = v1->f0xf00_8;
    *(uint32_u *)&local_1cf8[96] = v51;
    *(ptr_u *)&local_1cf8[88] = (void *)&g_146554fe8;
    *(uint64_u *)&local_1cf8[104] = v52;
    *(uint32_u *)&local_1cf8[120] = v53;
    *(ptr_u *)&local_1cf8[112] = (void *)&g_146558608;
    *(uint32_u *)&local_1cf8[128] = v54;
    *(uint32_u *)&local_1cf8[136] = v55;
    ((struct class_14655b9b0 *)(local_1f10))->sub_1422462f0();
    v57 = (struct s_142245220_32 *)local_1f18;
    if (__builtin_expect(!!((uint8_t)sub_145925ae0(v57, ((char *)((void *)v1)) + 2136) == 0), 0)) {
        *(uint32_u *)&local_1c58[8] = v57->f0x8_32;
        *(uint32_u *)&local_1c58[24] = v57->f0x18_32;
        v58 = *(v256_u *)(((char *)((void *)v57)) + 32);
        *(v256_u *)&local_1c58[45] = *(v256_u *)(((char *)((void *)v57)) + 45);
        *(v256_u *)&local_1c58[32] = v58;
        *(uint32_u *)&local_1c58[88] = v57->f0x58_32;
        *(uint32_u *)&local_1c58[104] = v57->f0x68_32;
        *(uint32_u *)&local_1c58[120] = v57->f0x78_32;
        v59 = *(v256_u *)(((char *)((void *)v57)) + 128);
        v60 = *(v256_u *)(((char *)((void *)v57)) + 160);
        *(v256_u *)&local_1c58[172] = *(v256_u *)(((char *)((void *)v57)) + 172);
        *(v256_u *)&local_1c58[160] = v60;
        *(v256_u *)&local_1c58[128] = v59;
        *(uint32_u *)&local_1c58[216] = v57->f0xd8_32;
        *(uint64_u *)&local_1c58[237] = v57->f0xed_64;
        *(uint128_u *)&local_1c58[224] = *(uint128_u *)(((char *)((void *)v57)) + 224);
        *(uint32_u *)&local_1c58[256] = v57->f0x100_32;
        *(uint8_t *)&local_1c58[272] = v57->f0x110_8;
        *(uint64_u *)&local_1c58[264] = v57->f0x108_64;
        *(uint32_u *)&local_1c58[288] = v57->f0x120_32;
        *(uint64_u *)&local_1c58[312] = v57->f0x138_64;
        *(uint128_u *)&local_1c58[296] = *(uint128_u *)(((char *)((void *)v57)) + 296);
        *(uint32_u *)&local_1c58[328] = v57->f0x148_32;
        *(uint32_u *)&local_1c58[344] = v57->f0x158_32;
        *(uint64_u *)&local_1c58[352] = v57->f0x160_64;
        *(uint32_u *)&local_1c58[368] = v57->f0x170_32;
        v61 = *(v256_u *)(((char *)((void *)v57)) + 376);
        *(v256_u *)&local_1c58[388] = *(v256_u *)(((char *)((void *)v57)) + 388);
        *(v256_u *)&local_1c58[376] = v61;
        *(uint32_u *)&local_1c58[432] = v57->f0x1b0_32;
        v62 = *(v256_u *)(((char *)((void *)v57)) + 440);
        *(v256_u *)&local_1c58[452] = *(v256_u *)(((char *)((void *)v57)) + 452);
        *(v256_u *)&local_1c58[440] = v62;
        *(uint32_u *)&local_1c58[496] = v57->f0x1f0_32;
        *(uint64_u *)&local_1c58[520] = v57->f0x208_64;
        *(uint128_u *)&local_1c58[504] = *(uint128_u *)(((char *)((void *)v57)) + 504);
        *(uint32_u *)&local_1c58[536] = v57->f0x218_32;
        *(uint32_u *)&local_1c58[544] = v57->f0x220_32;
        *(uint32_u *)&local_1c58[560] = v57->f0x230_32;
        v63 = v57->f0x238_64;
        *(uint64_u *)&local_1c58[575] = v57->f0x23f_64;
        *(uint64_u *)&local_1c58[568] = v63;
        *(uint32_u *)&local_1c58[592] = v57->f0x250_32;
        v64 = *(v256_u *)(((char *)((void *)v57)) + 600);
        v65 = *(v256_u *)(((char *)((void *)v57)) + 632);
        *(v256_u *)&local_1c58[647] = *(v256_u *)(((char *)((void *)v57)) + 647);
        *(v256_u *)&local_1c58[632] = v65;
        *(v256_u *)&local_1c58[600] = v64;
        *(uint32_u *)&local_1c58[688] = v57->f0x2b0_32;
        *(uint64_u *)&local_1c58[696] = v57->f0x2b8_64;
        *(uint32_u *)&local_1c58[704] = v57->f0x2c0_32;
        v66 = *(v256_u *)(((char *)((void *)v57)) + 708);
        *(v256_u *)&local_1c58[728] = *(v256_u *)(((char *)((void *)v57)) + 728);
        *(v256_u *)&local_1c58[708] = v66;
        *(uint32_u *)&local_1c58[768] = v57->f0x300_32;
        *(uint8_t *)&local_1c58[780] = v57->f0x30c_8;
        *(uint32_u *)&local_1c58[776] = v57->f0x308_32;
        *(uint32_u *)&local_1c58[792] = v57->f0x318_32;
        v67 = *(uint128_u *)(((char *)((void *)v57)) + 800);
        *(uint128_u *)&local_1c58[812] = *(uint128_u *)(((char *)((void *)v57)) + 812);
        *(uint32_u *)&local_1c58[840] = v57->f0x348_32;
        *(uint128_u *)&local_1c58[800] = v67;
        *(uint32_u *)&local_1c58[912] = v57->f0x390_32;
        v68 = *(v256_u *)(((char *)((void *)v57)) + 848);
        *(v256_u *)&local_1c58[880] = *(v256_u *)(((char *)((void *)v57)) + 880);
        *(v256_u *)&local_1c58[848] = v68;
        *(uint32_u *)&local_1c58[928] = v57->f0x3a0_32;
        *(uint32_u *)&local_1c58[944] = v57->f0x3b0_32;
        *(uint32_u *)&local_1c58[960] = v57->f0x3c0_32;
        *(uint8_t *)&local_1c58[970] = v57->f0x3ca_8;
        *(uint16_u *)&local_1c58[968] = v57->f0x3c8_16;
        *(uint32_u *)&local_1c58[984] = v57->f0x3d8_32;
        v69 = v57->f0x3e0_64;
        *(uint64_u *)&local_1c58[998] = v57->f0x3e6_64;
        *(uint64_u *)&local_1c58[992] = v69;
        *(uint32_u *)&local_1c58[1016] = v57->f0x3f8_32;
        *(uint64_u *)&local_1c58[1056] = v57->f0x420_64;
        *(v256_u *)&local_1c58[1024] = *(v256_u *)(((char *)((void *)v57)) + 1024);
        *(uint32_u *)&local_1c58[1072] = v57->f0x430_32;
        v70 = v57->f0x438_16;
        *(uint32_u *)&local_e30[8] = 0;
        *(ptr_u *)local_e30 = (void *)&g_14655b9a0;
        *(uint16_u *)&local_1c58[1080] = v70;
        ((struct class_14655b9e0 *)((struct class_14655b9e0 *)local_e20))->ctor();
        ((struct class_14655b9b0 *)((struct class_14655b9b0 *)&local_9e0))->ctor();
        class_146194cc0__vf10(((uint64_t)((struct class_146194cc0 *)__noarg)), ((struct s_141d6fe80_1 *)(local_e30)));
        sub_142246360(((struct s_140123730_33 *)(local_1c58)), local_e20);
        v71 = *(ptr_u *)&g_147453da0;
        if (v71 != NULL) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v71,   &v72);
            ((struct class_146194cc0 *)(v1))->vf29((uint32_t)v72, ((struct class_14655b9a0 *)(local_1c68)));
        }
        *(uint32_u *)&local_1528[8] = 0;
        *(ptr_u *)local_1528 = (void *)&g_14655b9a0;
        ((struct class_14655b9e0 *)((struct class_14655b9e0 *)local_1518))->ctor();
        ((struct class_14655b9b0 *)((struct class_14655b9b0 *)&local_10d8))->ctor();
        *(uint32_u *)&local_738[8] = 0;
        *(ptr_u *)local_738 = (void *)&g_14655b9a0;
        ((struct class_14655b9e0 *)((struct class_14655b9e0 *)local_728))->ctor();
        ((struct class_14655b9b0 *)((struct class_14655b9b0 *)&local_2e8))->ctor();
        class_146194cc0__vf11(((uint64_t)((struct class_146194cc0 *)__noarg)), ((struct class_14655b9a0 *)(local_1528)));
        class_146194cc0__vf12(((uint64_t)((struct class_146194cc0 *)__noarg)), ((struct class_14655b9a0 *)(local_738)));
        ((struct class_146558760 *)((struct class_146558760 *)local_1570))->ctor(((uint64_t)(local_1518)), ((uint64_t)(local_728)));
        sub_141653d80(((struct class_146307100 *)(local_1570)), local_1c58);
        *(ptr_u *)local_1570 = (void *)&g_146558760;
        *(uint32_u *)&local_1570[60] = 0;
        v73 = *(uint64_u *)&local_1570[64];
        if (v73 != 0) {
            sub_144d9c130(v73);
        }
        *(ptr_u *)local_738 = (void *)&g_14655b9a0;
        local_2e8 = (uint64_t)&g_14655b9b0;
        sub_1403c9020(((struct s_140008d40_0 *)(local_d0)));
        *(ptr_u *)local_1528 = (void *)&g_14655b9a0;
        local_10d8 = (uint64_t)&g_14655b9b0;
        sub_1403c9020(((struct s_140008d40_0 *)(local_ec0)));
        *(ptr_u *)local_e30 = (void *)&g_14655b9a0;
        local_9e0 = (uint64_t)&g_14655b9b0;
        sub_1403c9020(((struct s_140008d40_0 *)(local_7c8)));
    }
    v74 = *(v256_u *)&local_1f10[32];
    v75 = *(v256_u *)&local_1f10[64];
    v76 = *(v256_u *)&local_1f10[96];
    v77 = *(v256_u *)&local_1f10[112];
    v78 = *(uint32_u *)&local_1f10[24];
    *(uint32_u *)&local_1c58[1096] = *(uint32_u *)&local_1f10[8];
    v79 = *(uint32_u *)&local_1f10[152];
    *(uint32_u *)&local_1c58[1112] = v78;
    *(v256_u *)&local_1c58[1200] = v77;
    *(v256_u *)&local_1c58[1184] = v76;
    *(v256_u *)&local_1c58[1152] = v75;
    *(v256_u *)&local_1c58[1120] = v74;
    *(uint32_u *)&local_1c58[1240] = v79;
    memcpy(local_1778, local_1e70, 308);
    v80 = *(v256_u *)&local_1e70[328];
    v81 = *(v256_u *)&local_1e70[344];
    *(uint32_u *)&local_1778[320] = *(uint32_u *)&local_1e70[320];
    *(v256_u *)&local_1778[344] = v81;
    *(v256_u *)&local_1778[328] = v80;
    sub_14047eb00(((struct s_140008d40_0 *)(local_1600)), ((struct s_140008d40_0 *)(local_1cf8)));
    v82 = *(uint128_u *)&local_1cf8[32];
    v83 = *(uint32_u *)&local_1cf8[56];
    v84 = *(uint8_t *)&local_1cf8[80];
    v85 = *(uint32_u *)&local_1cf8[96];
    *(uint32_u *)&local_1600[24] = *(uint32_u *)&local_1cf8[24];
    v86 = *(uint64_u *)&local_1cf8[104];
    *(uint128_u *)&local_1600[32] = v82;
    v87 = *(uint128_u *)&local_1cf8[64];
    *(uint32_u *)&local_1600[56] = v83;
    *(uint8_t *)&local_1600[80] = v84;
    *(uint128_u *)&local_1600[64] = v87;
    *(uint32_u *)&local_1600[96] = v85;
    *(uint64_u *)&local_1600[104] = v86;
    *(uint32_u *)&local_1600[120] = *(uint32_u *)&local_1cf8[120];
    *(uint32_u *)&local_1600[128] = *(uint32_u *)&local_1cf8[128];
    *(uint32_u *)&local_1600[136] = *(uint32_u *)&local_1cf8[136];
    if ((uint8_t)((struct class_146194cc0 *)(v1))->vf8(((struct s_141d70750_0 *)(local_1c68)), (uint64_t)(v83))   != 0) {
        sub_141d70750(((struct s_141d70750_0 *)(((char *)((void *)v1)) + 7472)), ((struct s_141d70750_0 *)(local_1c68)));
    }
    *(ptr_u *)local_1f10 = (void *)&g_14655b9b0;
    sub_1403c9020(((struct s_140008d40_0 *)(local_1cf8)));
    *(ptr_u *)local_1c68 = (void *)&g_14655b9a0;
    *(ptr_u *)&local_1c58[1088] = (void *)&g_14655b9b0;
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_1600,   &v88);
    return v88;
}

void class_14655b9b0::sub_1422462f0()
{
    uint8_t local_2b8[68];
    uint8_t local_a0[144];

    ((struct class_14655b9b0 *)((struct class_14655b9b0 *)local_2b8))->ctor();
    if ((uint8_t)((struct class_14655b9b0 *)(local_2b8))->sub_1422464b0() != 0) {
        this->f0x24_32 = *(uint32_u *)&local_2b8[36];
        this->f0x34_64 = *(uint64_u *)&local_2b8[52];
        this->f0x30_8 = *(uint8_t *)&local_2b8[48];
        this->f0x40_32 = *(uint32_u *)&local_2b8[64];
    }
    *(ptr_u *)local_2b8 = (void *)&g_14655b9b0;
    sub_1403c9020(((struct s_140008d40_0 *)(local_a0)));
    return;
}

int32_t sub_142246360(struct s_142246360_0 *a1, void *a2)
{
    uint64_t rbp;
    struct s_142246360_32 *v1;
    uint64_t v2, v3, v5, v7;
    int16_t v4;
    struct s_142246360_34 *v6;
    uint8_t local_44[4];

    v1 = (struct s_142246360_32 *)VCALL(a1, 1)(a1);
    v2 = VCALL(a2, 1)(a2);
    sub_1416275f0(a1, ((struct s_14006eb50_1 *)(local_44)));
    if ((uint32_t)sub_1455c91b0(a1->f0x8_16, a1->f0xa_16, *(uint16_u *)local_44, *(uint16_u *)&local_44[2]) == 3) {
        v3 = (rbp & 0xffffffffffffff00) | 1;
        for (;;) {
            if (__builtin_expect(!!(v1 == NULL), 1)) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v4 = v1->f0x28_16;
            if (v4 == 0) goto continue_b8;
            v5 = 0;
            do {
                v6 = ((struct s_14004bc60_32 *)(*(ptr_u *)(*(uint64_u *)(v1->f0x20_64 + (v5 << 3)) + 8)));
                if (v6->f0x1c_8 == 12) {
                    v7 = sub_144f836d0(v6, a1);
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)sub_142246360(((struct s_140123730_33 *)(v7)), ((void *)(sub_144083df0(v6, a2)))));
                }
                v5 = v5 + 1;
            } while (v4 != v5);
        continue_b8:
            v1 = (struct s_142246360_32 *)v1->f0x8_64;
        }
    }
    sub_14231fa20(a2, v2, a1, v1);
    sub_1416275c0(((struct s_140014c20_0 *)(a1)));
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

struct class_146558760 *class_146558760::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146558760_vtbl *)((void *)&g_146558760));
    this->f0x3c_32 = 0;
    v1 = this->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

int8_t class_14655b9b0::sub_1422464b0()
{
    struct s_14056eb30_0 *v1;
    void *v2, *v10;
    uint64_t v3, v7, v8;
    uint8_t v4, v6;
    struct s_144079490_0 *v5;
    struct s_1422464b0_36 *v9;
    uint8_t local_5f0[32];
    uint8_t local_5d0[72];
    uint64_t local_588;
    uint8_t local_370[144];
    uint64_t local_2e0;
    uint8_t local_c8[144];

    sub_1422440b0();
    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v1, &g_147453d70, ((void *)(&g_14678d1bb))) == 0) {
        return 0;
    }
    *(uint64_u *)&local_5f0[8] = 0x400000004;
    *(ptr_u *)local_5f0 = (void *)&g_14667d140;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 4696;
        v4 = *(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_5f0[24] = *(uint64_u *)v3;
        if (v4 == 0) {
            sub_1455db994();
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
        *(uint64_u *)&local_5f0[24] = *(uint64_u *)v3;
    }
    v5 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
    *(ptr_u *)v3 = local_5f0;
    *(uint64_u *)&local_5f0[16] = 0x1000089;
    v6 = (uint8_t)sub_1422466e0(v5, this);
    if (v6 != 0) {
        ((struct class_14655b9b0 *)((struct class_14655b9b0 *)&local_2e0))->ctor();
        ((struct class_14655b9b0 *)((struct class_14655b9b0 *)&local_588))->ctor();
        sub_142244bb0(&local_2e0);
        sub_142244b30(((struct class_14655b9b0 *)(&local_588)));
        ((struct class_146558760 *)((struct class_146558760 *)local_5d0))->ctor(((uint64_t)(&local_2e0)), ((uint64_t)(&local_588)));
        sub_141653d80(((struct class_146307100 *)(local_5d0)), this);
        *(ptr_u *)local_5d0 = (void *)&g_146558760;
        *(uint32_u *)&local_5d0[60] = 0;
        v7 = *(uint64_u *)&local_5d0[64];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        local_588 = (uint64_t)&g_14655b9b0;
        sub_1403c9020(((struct s_140008d40_0 *)(local_370)));
        local_2e0 = (uint64_t)&g_14655b9b0;
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    }
    *(ptr_u *)local_5f0 = (void *)&g_14667d140;
    v8 = *(uint64_u *)&local_5f0[24];
    v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (v9->f0x8_8 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v9);
    }
    *(uint64_u *)v3 = v8;
    if (v6 != 0) {
        return 1;
    }
    v10 = (void *)sub_140968480(&g_147453d70, 1);
    if (v10 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v10, 45))(v10, &g_147453d70)   != -1) {
            VCALL(v10, 23)(v10, &g_147453d70);
        }
    }
    return 0;
}

int32_t sub_1422466e0(struct s_144079490_0 *a1, struct class_14655b9b0 *a2)
{
    return sub_141795170(a1, &g_147453d70, ((void *)(&g_14678d1bb)), sub_1422442d0(a2), ((uint64_t)(a2)));
}

void class_146194cc0::sub_142246720()
{
    if (this->f0x248b_8 == 0) {
        this->sub_141d70c40(((struct s_141d70750_0 *)(((char *)((void *)this)) + 3904)), 0); return;
    }
    return;
}

uint64_t sub_142246740(struct class_146194cc0 *a1, struct s_142246740_1 *a2)
{
    struct s_142246740_32 *v1;
    uint32_t v2;

    v1 = (struct s_142246740_32 *)VCALL(a2, 1)(a2);
    if ((uint32_t)(uint64_t)v1 != 2) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142246740_32 *)a2->f0x8_64;
    v2 = v1->f0x100_32;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        sub_1422467c0(((struct class_146194e60 *)(((char *)((void *)a1)) + 8)));
        return sub_145b56420(a1, 0);
    }
    if ((a1->f0x840_32 != 2 || (a1->f0x844_8 & 8) == 0) && v2 == 0 && v1->f0x105_8 != 0) {
        return ((struct class_146194cc0 *)(a1))->sub_142244c80(0);
    }
    return (uint64_t)v1;
}

void sub_1422467c0(struct s_1422467c0_0 *a1)
{
    sub_145963040(a1);
    sub_145963040(((struct class_146194e60 *)(((char *)((void *)a1)) + 328)));
    a1->f0x83c_8 = 0;
    a1->f0x838_32 = 2;
    return;
}

struct class_146195780 *class_146195780::deleting_dtor(uint32_t a2)
{
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->dtor_2();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void sub_142246820(void)
{
    struct s_144077740_0 *v1;
    struct class_1465f43a0 *v2;
    struct class_1465f43a0 *v3;
    struct class_146195790 *v4;

    sub_142258da0();
    sub_1422d3740();
    sub_143259720();
    sub_14227b6c0();
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149ab3020 + 16))(&g_149ab3020);
    sub_142218320();
    if ((uint8_t)sub_1412d88b0(((struct s_1412d88b0_0 *)(*(uint64_u *)&g_14abcd240))) != 0) {
        v1 = ((struct s_144077740_0 *)(*(ptr_u *)&g_14abcd240));
        if (v1 != NULL) {
            sub_144077740(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 136);
        }
        *(uint64_u *)&g_14abcd240 = 0;
    }
    sub_143750cf0();
    sub_143e41ca0();
    sub_143e4f210();
    sub_142a8a940();
    sub_142226430();
    sub_1428cfb80();
    v2 = ((struct class_1465f43a0 *)(*(ptr_u *)&g_149ab39d8));
    if (v2 != NULL) {
        v2->vt->vf8(v2);
        sub_1443a4960();
        sub_1443a4980();
        v3 = ((struct class_1465f43a0 *)(*(ptr_u *)&g_149ab39d8));
        if (v3 != NULL) {
            v3->vt->vf0_deleting_dtor(v3, 1);
        }
        *(uint64_u *)&g_149ab39d8 = 0;
    }
    sub_1423cee50();
    sub_142224320();
    sub_142237910();
    sub_142213380();
    v4 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    if (v4 != NULL) {
        v4->vt->vf0_deleting_dtor(v4, 1);
    }
    *(uint64_u *)&g_14aad3ce0 = 0;
    return;
}

void sub_142246930(void)
{
    struct class_1465f43a0 *v1;

    v1 = ((struct class_1465f43a0 *)(*(ptr_u *)&g_149ab39d8));
    v1->vt->vf2(v1);
    if (*(uint8_t *)&g_147453cc0 == 0) {
        sub_1422264d0();
    }
    sub_1407dd420();
    sub_14143ab20(0);
    sub_14060ebc0(); return;
}

int32_t sub_142246970(void)
{
    struct class_1465f43a0 *v1;

    v1 = ((struct class_1465f43a0 *)(*(ptr_u *)&g_149ab39d8));
    v1->vt->vf3(v1, 0.0);
    return sub_1404b78f0();
}

void sub_142246990(void)
{
    sub_140120ce0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))), 0);
    sub_142009cc0();
    sub_140fefe90();
    sub_141f8fd70();
    sub_140f7af80();
    sub_1409f47d0();
    sub_141f90080();
    sub_1420162b0();
    sub_1426226b0();
    sub_1435c9840();
    sub_1409f4920();
    sub_1406b8880();
    sub_1409f4920();
    sub_141f90f20();
    sub_1411b7a00();
    sub_1425e0ac0();
    sub_140978220();
    sub_14011f970();
    sub_140a2ec00();
    sub_1412cb190();
    sub_1455c1c20(); return;
}

int32_t sub_142246a40(void)
{
    sub_143efd050();
    sub_140324090();
    return sub_14011fd60();
}

void sub_142246a60(uint32_t a1, uint8_t a2, uint32_t a3, float a4, uint32_t a5, uint8_t a6)
{
    float v1, v5;
    struct s_142246a60_32 *v2;
    struct s_142246a60_33 *v3;
    struct s_142246a60_34 *v4;

    v1 = as_f32(a5);
    if (__builtin_expect(!!(a6 != 0), 0)) {
        return;
    }
    v2 = (struct s_142246a60_32 *)sub_144eb3750(a1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_140d1bab0(v2->f0x9c_32, a1, a2) == 0) {
        return;
    }
    v3 = (struct s_142246a60_33 *)sub_14515d910(a1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142246a60_34 *)sub_1400bc200(v3->f0x94_32, ((void *)(v3->f0x98_64)), a3);
    if (v4 != NULL) {
        v5 = v4->f0x1290_f32;
        if (v1 > v5 * 0.2f && v5 * 0.75f >= v1) {
            *(uint8_t *)&g_147453cc1 = *(uint8_t *)&g_147453cc1 | ((((uint32_t)v4->f0x1198_64 & 2) == 0) + 1);
            *(uint8_t *)&g_147453cc2 = f32_to_i32_trunc(a4 * 0.2f);
        }
    }
    return;
}

void sub_142246b30(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = (uint32_t)sub_1452dd650(a2) != 5 ? (uint32_t)0 : 0x64c0c27;
    return;
}

void sub_142246b60(struct s_142246b60_0 *a1, struct s_142246b60_1 *a2, uint16_t a3, uint8_t a4)
{
    void *v1, *v3;
    uint32_t v2, v4;
    uint8_t local_2c[4];
    uint8_t local_28[16];

    *(uint16_u *)local_2c = a3;
    *(uint8_t *)&local_2c[2] = a4;
    *(uint8_t *)&local_2c[3] = 0;
    sub_140d1b010(a1, ((struct s_140045f20_0 *)(local_28)), ((struct s_140143bb0_42 *)(local_2c)));
    v1 = *(ptr_u *)&local_28[8];
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint128_u *)a2 = 0;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x49bda254)   == 0) {
            *(uint128_u *)a2 = 0;
        } else {
            a2->f0x0_64 = (uint64_t)&a1->f0x28_32;
            a2->f0x8_64 = (uint64_t)v1;
            v2 = atomic_add32((uint64_t)&a1->f0x28_32, 1);
        }
        v3 = *(ptr_u *)local_28;
        v4 = atomic_add32((uint64_t)v3, 0xffffffff);
    }
    return;
}

int8_t sub_142246be0(struct s_142246be0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a1->f0x30_64;
    if (v1 == 0) {
        a1->f0x28_64 = 0;
        a1->f0x30_64 = a2;
    }
    return v1 == 0;
}

int8_t sub_142246c00(struct s_142246c00_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x30_64;
    if (v1 != 0) {
        *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
    }
    return v1 != 0;
}

uint64_t sub_142246c20(struct s_142246c20_0 *a1)
{
    void *v1, *v3;
    uint64_t v2, v4;
    struct s_142246c20_32 *v5, *v6;

    v1 = ((char *)((void *)a1)) + (int64_t)*(int32_u *)&g_147bd2318 * 80;
    v2 = sub_144e4ba80();
    *(uint32_u *)(((char *)(v1)) + 12) = v2;
    if ((uint8_t)sub_142246be0(((struct s_1407947a0_34 *)(v1)), ((uint64_t)(sub_14292f9f0))) == 0) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14041e910)(((struct s_14041e910_0 *)(a1)), (uint32_t)v2)));
    }
    v3 = ((char *)(v1)) + 72;
    v4 = atomic_cas64((uint64_t)v3, 0, (uint64_t)&a1->f0x1a8_64);
    if (-v4 != 0) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14041e910)(((struct s_14041e910_0 *)(a1)), (uint32_t)v2)));
    }
    v5 = (struct s_142246c20_32 *)a1->f0x1b0_64;
    v6 = ((struct s_142246c20_32 *)(((char *)(v1)) + 40));
    if (v5 == NULL) {
        a1->f0x1b0_64 = (uint64_t)v6;
    } else {
        v5->f0x10_64 = (uint64_t)v6;
        *(uint64_u *)(((char *)(v1)) + 64) = a1->f0x1b0_64;
        a1->f0x1b0_64 = (uint64_t)v6;
        if (a1->f0x1a8_64 != 0) {
            a1->f0x1b8_64 = a1->f0x1b8_64 + 1;
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14041e910)(((struct s_14041e910_0 *)(a1)), (uint32_t)v2)));
        }
    }
    a1->f0x1a8_64 = (uint64_t)v6;
    a1->f0x1b8_64 = a1->f0x1b8_64 + 1;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14041e910)(((struct s_14041e910_0 *)(a1)), (uint32_t)v2)));
}

uint64_t sub_142246cd0(struct s_142246cd0_0 *a1)
{
    void *v1, *v3, *v6, *v13, *v15;
    uint64_t v2, v4;
    bool v5;
    struct s_142246cd0_32 *v7;
    struct s_142246cd0_33 *v8;
    struct s_142246cd0_34 *v9, *v10;
    struct s_142246cd0_35 *v11, *v12;
    struct s_142246cd0_36 *v14;

    v1 = ((char *)((void *)a1)) + (int64_t)*(int32_u *)&g_147bd2318 * 80;
    v2 = sub_144e4ba80();
    *(uint32_u *)(((char *)(v1)) + 16) = v2;
    if ((uint8_t)sub_142246c00(((struct s_14005bce0_43 *)(v1))) == 0) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14041e910)(((struct s_14041e910_0 *)(a1)), (uint32_t)v2)));
    }
    v3 = ((char *)(v1)) + 72;
    v4 = atomic_cas64((uint64_t)v3, (uint64_t)&a1->f0x1a8_64, 0);
    v5 = (uint64_t)&a1->f0x1a8_64 == v4;
    if ((uint64_t)&a1->f0x1a8_64 != (v5 ? (uint64_t)&a1->f0x1a8_64 : v4)) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14041e910)(((struct s_14041e910_0 *)(a1)), (uint32_t)v2)));
    }
    v6 = ((char *)(v1)) + 40;
    v7 = (struct s_142246cd0_32 *)a1->f0x1c0_64;
    for (; v7 != NULL; v7 = ((struct s_142246cd0_32 *)(v7->f0x0_64))) {
        v8 = (struct s_142246cd0_33 *)v7->f0x8_64;
        if (v8 == v6 && (uint64_t)v8 != v7->f0x18_64) {
            v7->f0x8_64 = v8->f0x10_64;
            v7->f0x28_8 = v7->f0x28_8 & 0xfe;
        }
    }
    v9 = (struct s_142246cd0_34 *)a1->f0x1a8_64;
    if (v9 == v6) {
        v10 = (struct s_142246cd0_34 *)v9->f0x10_64;
        a1->f0x1a8_64 = (uint64_t)v10;
        *(uint64_u *)(((char *)(v1)) + 56) = 0;
        if (v10 == NULL) {
            a1->f0x1b0_64 = 0;
        } else {
            v10->f0x18_64 = 0;
        }
    } else {
        v11 = (struct s_142246cd0_35 *)a1->f0x1b0_64;
        if (v11 == v6) {
            v12 = (struct s_142246cd0_35 *)v11->f0x18_64;
            a1->f0x1b0_64 = (uint64_t)v12;
            *(uint64_u *)(((char *)(v1)) + 64) = 0;
            if (v12 != NULL) {
                v12->f0x10_64 = 0;
            }
        } else {
            v13 = ((char *)(v1)) + 56;
            v14 = ((struct s_140014c60_34 *)(*(ptr_u *)v13));
            v15 = ((char *)(v1)) + 64;
            *(ptr_u *)(*(uint64_u *)v15 + 16) = v14;
            v14->f0x18_64 = *(uint64_u *)v15;
            *(uint128_u *)v13 = 0;
        }
    }
    a1->f0x1b8_64 = a1->f0x1b8_64 - 1;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14041e910)(((struct s_14041e910_0 *)(a1)), (uint32_t)v2)));
}

struct class_146194c40 *class_146194c40::deleting_dtor(uint32_t a2)
{
    ((struct class_14671a150 *)((struct class_14671a150 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

uint64_t class_146194c40::vf7(uint64_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_1415a7d40(((uint64_t)this & 0xffffffffffffff00) | this->f0x30_8);
    if (__builtin_expect(!!(*(uint64_u *)&g_1492e0448 != 0), 0)) {
        return sub_1458c6750(a3, (uint8_t)v1);
    }
    return v1;
}

int32_t sub_142246e50(void)
{
    return sub_1409d3e70(0xbdf2c3e4, 0);
}

void class_14671a150::dtor()
{
    sub_140d2fc30(((struct class_146393b60 *)(sub_141b16390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), 0xc0000002))), this);
    sub_140d2fc30(((struct class_146393b60 *)(sub_141b16390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), 0xc0000003))), this);
    this->vt = ((struct class_14671a150_vtbl *)((void *)&g_14671a150));
    sub_14015b560(((struct class_1461f7b20 *)(this))); return;
}

struct class_14671a150 *class_14671a150::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671a150_vtbl *)((void *)&g_14671a150));
    sub_14015b560(((struct class_1461f7b20 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void sub_142246f00(void)
{
    struct class_14671a150 *v1;

    v1 = ((struct class_14671a150 *)(*(ptr_u *)&g_1492e3320));
    if (v1 != NULL) {
        ((struct class_14671a150 *)(v1))->dtor();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_1492e3320 = 0;
    return;
}

int8_t sub_142246f40(void)
{
    uint64_t v1;
    void *v2;
    uint8_t v3;

    v1 = sub_1415a7d70();
    v2 = *(ptr_u *)&g_1474fa598;
    v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2)   & ((uint8_t)v1 ^ 1);
    return v3;
}

void sub_142246f70(struct class_146194c40 *a1, uint32_t a2)
{
    if (a1->f0x30_8 != (uint8_t)a2) {
        a1->f0x30_8 = a2;
        sub_142246fb0(a2);
        sub_142632c40((uint8_t)a2);
        if (*(uint64_u *)&g_1492e0448 != 0) {
            sub_142f1f5b0(__noarg); return;
        }
    }
    return;
}

void sub_142246fb0(uint8_t a1)
{
    struct s_142246fb0_32 *v1;

    v1 = ((struct s_14002dec0_2 *)(*(ptr_u *)&g_14aad4500));
    if (__builtin_expect(!!(v1->f0x20_8 == 1), 0)) {
        sub_1456be3e0(((struct s_1406385c0_0 *)(v1)), 1200, a1); return;
    }
    return;
}

int8_t sub_142246fd0(struct s_142246fd0_0 *a1, void *a2)
{
    struct s_141c47850_0 *v1;
    struct s_142985e40_2 *v2;
    v256_t v3, v4, v5;
    uint8_t local_48[48];

    if ((void *)&a1->f0x370_8 == a2) {
        if (a1->f0x370_8 == 1) {
            if (a1->f0x360_32 == 0) {
                v1 = (struct s_141c47850_0 *)VCALL(&a1->f0x350_64, 1)(((char *)((void *)a1)) + 848);
                ((struct class_146307100 *)((struct class_146307100 *)local_48))->ctor();
                v2 = (struct s_142985e40_2 *)sub_141c477f0(v1, ((char *)((void *)a1)) + 848, ((char *)((void *)a1)) + 864);
                if (v2 != NULL) {
                    ((struct class_146307100 *)((struct class_146307100 *)local_48))->vf71(((char *)((void *)a1)) + 848, v2, (uint64_t)(&v2));
                }
                return 1;
            }
        }
    }
    v3 = v_shuffle64x4(zext256_64((uint64_t)a1), zext256_64((uint64_t)a1), 0, 0, 0, 0);
    v4 = v_shuffle64x4(zext256_64((uint64_t)a2), zext256_64((uint64_t)a2), 0, 0, 0, 0);
    v5 = concat256_128(v_truncsats32to16x8(v_eq64x4(v_add64x4(v3, *(v256_u *)&g_14615a0a0), v4)), v_truncsats32to16x8(v_eq64x4(v_add64x4(v3, *(v256_u *)&g_14615a080), v4)));
    return ((void *)&a1->f0x360_32 == a2) | ((uint64_t)a1 + 1064 == (uint64_t)a2) | ((uint64_t)a1 + 749 == (uint64_t)a2) | ((uint64_t)a1 + 904 == (uint64_t)a2) | ((uint64_t)a1 + 887 == (uint64_t)a2) | ne1_256(and256(v_shuffle64x4(v5, v5, 0, 2, 1, 3), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0));
}

uint64_t sub_1422470e0(void *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27;
    void *v2;
    uint64_t v3, v7;

    *(uint32_u *)a1 = 0;
    if ((uint64_t)a2 + 584 == (uint64_t)a3) {
        v1 = *(uint32_u *)a3;
        if (v1 > 2) {
            return v1;
        }
        v2 = (void *)&g_1461959ac;
        v3 = v1;
    } else if ((uint64_t)a2 + 432 == (uint64_t)a3) {
        v4 = *(uint32_u *)a3;
        if (v4 > 3) {
            return v4;
        }
        v2 = (void *)&g_1461959b8;
        v3 = v4;
    } else if ((uint64_t)a2 + 496 == (uint64_t)a3) {
        v5 = *(uint32_u *)a3;
        if (v5 > 3) {
            return v5;
        }
        v2 = (void *)&g_1461959c8;
        v3 = v5;
    } else if ((uint64_t)a2 + 640 == (uint64_t)a3) {
        v6 = *(uint32_u *)a3;
        if (v6 > 2) {
            return v6;
        }
        v2 = (void *)&g_1461959d8;
        v3 = v6;
    } else {
        if ((uint64_t)a2 + 672 == (uint64_t)a3) {
            v7 = *(uint8_t *)a3 != 0 ? (uint32_t)0xfd7b633d : 0x364f6149;
            *(uint32_u *)a1 = v7;
            return v7;
        }
        if ((uint64_t)a2 + 928 == (uint64_t)a3) {
            v8 = *(uint32_u *)a3;
            if (v8 > 3) {
                return v8;
            }
            v2 = (void *)&g_1461959e4;
            v3 = v8;
        } else if ((uint64_t)a2 + 904 == (uint64_t)a3) {
            v9 = *(uint32_u *)a3;
            if (v9 > 3) {
                return v9;
            }
            v2 = (void *)&g_1461959f4;
            v3 = v9;
        } else if ((uint64_t)a2 + 864 == (uint64_t)a3) {
            v10 = *(uint32_u *)a3;
            if (v10 > 2) {
                return v10;
            }
            v2 = (void *)&g_146195a04;
            v3 = v10;
        } else if ((uint64_t)a2 + 868 == (uint64_t)a3) {
            v11 = *(uint32_u *)a3;
            if (v11 > 2) {
                return v11;
            }
            v2 = (void *)&g_146195a10;
            v3 = v11;
        } else if ((uint64_t)a2 + 872 == (uint64_t)a3) {
            v12 = *(uint32_u *)a3;
            if (v12 > 3) {
                return v12;
            }
            v2 = (void *)&g_146195a1c;
            v3 = v12;
        } else if ((uint64_t)a2 + 816 == (uint64_t)a3) {
            v13 = *(uint32_u *)a3;
            if (v13 > 2) {
                return v13;
            }
            v2 = (void *)&g_146195a2c;
            v3 = v13;
        } else if ((uint64_t)a2 + 820 == (uint64_t)a3) {
            v14 = *(uint32_u *)a3;
            if (v14 > 2) {
                return v14;
            }
            v2 = (void *)&g_146195a38;
            v3 = v14;
        } else if ((uint64_t)a2 + 84 == (uint64_t)a3) {
            v15 = *(uint32_u *)a3;
            if (v15 > 2) {
                return v15;
            }
            v2 = (void *)&g_146195a44;
            v3 = v15;
        } else if ((uint64_t)a2 + 832 == (uint64_t)a3) {
            v16 = *(uint32_u *)a3;
            if (v16 > 2) {
                return v16;
            }
            v2 = (void *)&g_146195a50;
            v3 = v16;
        } else {
            if (__builtin_expect(!!((uint64_t)a2 + 680 == (uint64_t)a3), 1)) {
                v17 = *(uint32_u *)a3;
                if (v17 == 0) {
                    v7 = 0xede51427;
                    *(uint32_u *)a1 = v7;
                    return v7;
                }
                if (v17 != 1) {
                    return v17;
                }
                v7 = 0x6592fbfe;
                *(uint32_u *)a1 = v7;
                return v7;
            }
            if ((uint64_t)a2 + 1012 == (uint64_t)a3) {
                v18 = *(uint32_u *)a3;
                if (v18 > 2) {
                    return v18;
                }
                v2 = (void *)&g_146195a5c;
                v3 = v18;
            } else if ((uint64_t)a2 + 1016 == (uint64_t)a3) {
                v19 = *(uint32_u *)a3;
                if (v19 > 2) {
                    return v19;
                }
                v2 = (void *)&g_146195a68;
                v3 = v19;
            } else {
                if (__builtin_expect(!!((uint64_t)a2 + 648 == (uint64_t)a3), 1)) {
                    v20 = *(uint32_u *)a3;
                    if (v20 == 0) {
                        v7 = 0x957cda03;
                        *(uint32_u *)a1 = v7;
                        return v7;
                    }
                    if (v20 != 1) {
                        return v20;
                    }
                    v7 = 0x610c5ca8;
                    *(uint32_u *)a1 = v7;
                    return v7;
                }
                if (__builtin_expect(!!((uint64_t)a2 + 840 == (uint64_t)a3), 1)) {
                    v21 = *(uint32_u *)a3;
                    if (v21 > 2) {
                        return v21;
                    }
                    v2 = (void *)&g_146195a74;
                    v3 = v21;
                } else if ((uint64_t)a2 + 520 == (uint64_t)a3) {
                    v22 = *(uint32_u *)a3;
                    if (v22 > 3) {
                        return v22;
                    }
                    v2 = (void *)&g_146195a80;
                    v3 = v22;
                } else if ((uint64_t)a2 + 524 == (uint64_t)a3) {
                    v23 = *(uint32_u *)a3;
                    if (v23 > 3) {
                        return v23;
                    }
                    v2 = (void *)&g_146195a90;
                    v3 = v23;
                } else if ((uint64_t)a2 + 528 == (uint64_t)a3) {
                    v24 = *(uint32_u *)a3;
                    if (v24 > 3) {
                        return v24;
                    }
                    v2 = (void *)&g_146195aa0;
                    v3 = v24;
                } else {
                    if ((uint64_t)a2 + 1044 == (uint64_t)a3) {
                        v25 = *(uint32_u *)a3;
                        if (v25 == 2) {
                            v7 = 0xed8471b6;
                            *(uint32_u *)a1 = v7;
                            return v7;
                        }
                        if (v25 != 1) {
                            return v25;
                        }
                        v7 = 0x3da6078;
                        *(uint32_u *)a1 = v7;
                        return v7;
                    }
                    v7 = (uint64_t)a2 + 652;
                    if (v7 == (uint64_t)a3) {
                        v26 = *(uint32_u *)a3;
                        if (v26 > 3) {
                            return v26;
                        }
                        v2 = (void *)&g_146195ab0;
                        v3 = v26;
                    } else {
                        if ((uint64_t)a2 + 656 != (uint64_t)a3) {
                            return v7;
                        }
                        v27 = *(uint32_u *)a3;
                        if (v27 > 2) {
                            return v27;
                        }
                        v2 = (void *)&g_146195ac0;
                        v3 = v27;
                    }
                }
            }
        }
    }
    v7 = *(uint32_u *)(((char *)(v2)) + (v3 << 2));
    *(uint32_u *)a1 = v7;
    return v7;
}

uint64_t sub_1422474d0(void *a1, struct s_1422474d0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v9, v10, v11, v12, v14, v15, v16;
    uint64_t v2, v8;
    void *v7;
    bool v13;

    *(uint32_u *)a1 = 0;
    if ((void *)&a2->f0x2ec_8 != a3) {
        if ((void *)&a2->f0x300_32 == a3) {
            v1 = a2->f0x300_32;
            if (v1 == 0) {
                v2 = 0x25f46eef;
                *(uint32_u *)a1 = v2;
                return v2;
            }
            if (v1 != 1) {
                return v1;
            }
            v2 = 0xd00dc323;
            *(uint32_u *)a1 = v2;
            return v2;
        }
        if (__builtin_expect(!!((void *)&a2->f0x2fc_32 == a3), 0)) {
            v3 = a2->f0x2fc_32;
            if (v3 == 0) {
                v2 = 0xacc4fdd6;
                *(uint32_u *)a1 = v2;
                return v2;
            }
            if (v3 != 1) {
                return v3;
            }
            v2 = 0x2c177c71;
            *(uint32_u *)a1 = v2;
            return v2;
        }
        if ((void *)&a2->f0x304_32 == a3) {
            v4 = a2->f0x304_32;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                v2 = 0x8f937ee4;
                *(uint32_u *)a1 = v2;
                return v2;
            }
            if (v4 != 1) {
                return v4;
            }
            v2 = 0xc398e6ee;
            *(uint32_u *)a1 = v2;
            return v2;
        }
        if ((void *)&a2->f0x33c_32 == a3) {
            v5 = a2->f0x33c_32;
            if (__builtin_expect(!!(v5 == 0), 0)) {
                v2 = 0x43995994;
                *(uint32_u *)a1 = v2;
                return v2;
            }
            if (v5 != 1) {
                return v5;
            }
            v2 = 0xe5621d27;
            *(uint32_u *)a1 = v2;
            return v2;
        }
        if ((void *)&a2->f0x340_32 == a3) {
            v6 = a2->f0x340_32;
            if (v6 > 2) {
                return v6;
            }
            v7 = (void *)&g_146195acc;
            v8 = v6;
        } else if ((void *)&a2->f0x348_32 == a3) {
            v9 = a2->f0x348_32;
            if (v9 > 2) {
                return v9;
            }
            v7 = (void *)&g_146195ad8;
            v8 = v9;
        } else {
            if ((void *)&a2->f0x38c_32 == a3) {
                v10 = a2->f0x38c_32;
                if (v10 == 0) {
                    v2 = 0x3f28238d;
                    *(uint32_u *)a1 = v2;
                    return v2;
                }
                if (v10 != 1) {
                    return v10;
                }
                v2 = 0x3cfa1f31;
                *(uint32_u *)a1 = v2;
                return v2;
            }
            if ((void *)&a2->f0x388_32 == a3) {
                v11 = a2->f0x388_32;
                if (v11 > 3) {
                    return v11;
                }
                v7 = (void *)&g_146195ae4;
                v8 = v11;
            } else if ((void *)&a2->f0x3a0_32 == a3) {
                v12 = a2->f0x3a0_32;
                if (v12 > 3) {
                    return v12;
                }
                v7 = (void *)&g_146195af4;
                v8 = v12;
            } else {
                if ((void *)&a2->f0x36f_8 == a3) {
                    v13 = a2->f0x36f_8 == 0;
                    v14 = 0x3d37d590;
                    v15 = 0x4afe711d;
                    v2 = v13 ? v14 : v15;
                    *(uint32_u *)a1 = v2;
                    return v2;
                }
                if ((void *)&a2->f0x3f4_32 != a3) {
                    return (uint64_t)&a2->f0x36f_8;
                }
                v16 = a2->f0x3f4_32;
                if (v16 > 2) {
                    return v16;
                }
                v7 = (void *)&g_146195b04;
                v8 = v16;
            }
        }
        v2 = *(uint32_u *)(((char *)(v7)) + (v8 << 2));
        *(uint32_u *)a1 = v2;
        return v2;
    }
    v13 = a2->f0x2ec_8 == 0;
    v14 = 0x20ae6fdd;
    v15 = 0x2f030c8a;
    v2 = v13 ? v14 : v15;
    *(uint32_u *)a1 = v2;
    return v2;
}

int8_t sub_1422476b0(struct s_1422476b0_0 *a1, struct s_1422476b0_1 *a2)
{
    uint8_t local_19;

    sub_1422448c0(&local_19, ((struct s_1422448c0_1 *)(((char *)((void *)a1)) + 1104)), ((struct s_1422448c0_1 *)(((char *)((void *)a2)) + 1104)));
    return ((a1->f0x470_8 ^ a2->f0x470_8) | local_19) != 0;
}
