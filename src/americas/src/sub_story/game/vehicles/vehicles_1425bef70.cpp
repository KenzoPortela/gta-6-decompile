#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140009590.h"
#include "americas/src/sub_story/game/camera/camera_14002c970.h"
#include "americas/src/sub_story/game/renderer/renderer_1400317f0.h"
#include "americas/src/sub_story/game/audio/audio_140049520.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/network/network_1400fad60.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cc730.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cc750.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ccf10.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cda80.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/streaming/streaming_140313580.h"
#include "americas/src/sub_story/game/network/network_1403db270.h"
#include "americas/src/sub_story/game/peds/peds_140423a80.h"
#include "americas/src/sub_story/game/peds/peds_140423c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140428180.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/stats/stats_1404e5860.h"
#include "americas/src/sub_story/game/control/control_14060ebc0.h"
#include "americas/src/sub_story/game/scene/scene_140633ab0.h"
#include "americas/src/sub_story/game/physics/physics_1406544d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/physics/physics_1406c6760.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/task/ai_1407d21b0.h"
#include "americas/src/sub_story/game/task/ai_1407d2970.h"
#include "americas/src/sub_story/game/audio/audio_14082d230.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/scene/scene_1408764b0.h"
#include "americas/src/sub_story/game/scene/scene_1409536b0.h"
#include "americas/src/sub_story/game/scene/scene_140953f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ce280.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad4f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140b3e560.h"
#include "americas/src/sub_story/game/text/text_140b5c790.h"
#include "americas/src/sub_story/game/text/text_140b5f970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b99040.h"
#include "americas/src/sub_story/game/physics/physics_140c02690.h"
#include "americas/src/sub_story/game/task/ai_140c40000.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/network/network_140c8e2d0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/audio/audio_140d31100.h"
#include "americas/src/sub_story/game/peds/peds_140dc0b50.h"
#include "americas/src/sub_story/game/audio/audio_140dc5570.h"
#include "americas/src/sub_story/game/network/network_140dcbde0.h"
#include "americas/src/sub_story/game/peds/peds_140e43a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6afb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe6f0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141181300.h"
#include "americas/src/sub_story/game/audio/audio_1412ce920.h"
#include "americas/src/sub_story/game/renderer/renderer_14131e640.h"
#include "americas/src/sub_story/game/scene/scene_141324e60.h"
#include "americas/src/sub_story/game/renderer/renderer_141393b60.h"
#include "americas/src/sub_story/game/system/system_141453dc0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1415eee50.h"
#include "americas/src/sub_story/game/network/network_14162dda0.h"
#include "americas/src/sub_story/game/peds/peds_1416553b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f3e70.h"
#include "americas/src/sub_story/game/network/network_1416f4200.h"
#include "americas/src/sub_story/game/renderer/renderer_14171f5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/system/system_141943da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ce6d0.h"
#include "americas/src/sub_story/game/audio/audio_1419ea370.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/stats/stats_141ab0c80.h"
#include "americas/src/sub_story/game/scene/scene_141b9dfb0.h"
#include "americas/src/sub_story/game/text/text_141bed170.h"
#include "americas/src/sub_story/game/system/system_141c82c30.h"
#include "americas/src/sub_story/game/audio/audio_141cd3390.h"
#include "americas/src/sub_story/game/task/ai_141cfaec0.h"
#include "americas/src/sub_story/game/frontend/frontend_141d11c60.h"
#include "americas/src/sub_story/game/network/network_141d269b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95460.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbd6e0.h"
#include "americas/src/sub_story/game/network/network_141ded6b0.h"
#include "americas/src/sub_story/game/system/system_141e1f6f0.h"
#include "americas/src/sub_story/game/scene/scene_141e46310.h"
#include "americas/src/sub_story/game/system/system_141e688c0.h"
#include "americas/src/sub_story/game/vehicles/GenericVehicle.h"
#include "americas/src/sub_story/game/weapons/weapons_141e777e0.h"
#include "americas/src/sub_story/game/audio/audio_141f8cde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fd50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c40c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c4140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c4170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428da7a0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083fb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083ff0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vfx/vfx_145836dc0.h"
#include "americas/src/sub_story/game/control/control_145868820.h"
#include "americas/src/sub_story/game/audio/audio_145868880.h"
#include "americas/src/sub_story/game/text/text_1458d2200.h"
#include "americas/src/sub_story/game/script/script_1459b3aa0.h"
#include "americas/src/sub_story/game/audio/audio_1459b9130.h"
#include "americas/src/sub_story/game/network/network_1459bbe30.h"
#include "americas/src/sub_story/game/network/network_1459bcdd0.h"
#include "americas/src/sub_story/game/physics/physics_145a03ce0.h"
#include "americas/src/sub_story/game/scene/scene_145a0e4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17360.h"
#include "americas/src/sub_story/game/frontend/frontend_145a25050.h"
#include "americas/src/sub_story/game/frontend/frontend_145a26bc0.h"
#include "americas/src/sub_story/game/text/text_145a28220.h"
#include "americas/src/sub_story/game/renderer/renderer_145a41500.h"
#include "americas/src/sub_story/game/network/network_145a56810.h"
#include "americas/src/sub_story/game/animation/animation_145a5a4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a63620.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa3f20.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa3fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa40a0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa4160.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa4220.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa42e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145acf3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01400.h"
#include "americas/src/sub_story/game/renderer/renderer_145b64a90.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6b710.h"
#include "americas/src/sub_story/game/network/network_145b81e00.h"
#include "americas/src/sub_story/game/network/network_145b85250.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc60c0.h"
#include "americas/src/sub_story/game/animation/animation_145be0850.h"
#include "americas/src/sub_story/game/vfx/vfx_145c26d90.h"
#include "americas/src/sub_story/game/vfx/vfx_145c364a0.h"
#include "americas/src/sub_story/game/audio/audio_145cb3790.h"
#include "americas/src/sub_story/game/audio/audio_145cb37a0.h"
#include "americas/src/sub_story/game/audio/audio_145cb3800.h"
#include "americas/src/sub_story/game/audio/audio_145cb3850.h"
#include "americas/src/sub_story/game/audio/audio_145cb3860.h"
#include "americas/src/sub_story/game/audio/audio_145cb3870.h"
#include "americas/src/sub_story/game/audio/audio_145cb3880.h"
#include "americas/src/sub_story/game/audio/audio_145cb3890.h"
#include "americas/src/sub_story/game/audio/audio_145cb38b0.h"
#include "americas/src/sub_story/game/audio/audio_145cb3910.h"
#include "americas/src/sub_story/game/audio/audio_145cb3920.h"
#include "americas/src/sub_story/game/audio/audio_145cb3930.h"
#include "americas/src/sub_story/game/audio/audio_145cb3940.h"
#include "americas/src/sub_story/game/audio/audio_145cb3950.h"
#include "americas/src/sub_story/game/audio/audio_145cb39b0.h"
#include "americas/src/sub_story/game/audio/audio_145cb3a10.h"
#include "americas/src/sub_story/game/audio/audio_145cb3a70.h"
#include "americas/src/sub_story/game/audio/audio_145cb3a80.h"
#include "americas/src/sub_story/game/audio/audio_145cb3ad0.h"
#include "americas/src/sub_story/game/audio/audio_145cb3ae0.h"
#include "americas/src/sub_story/game/audio/audio_145cb3af0.h"
#include "americas/src/sub_story/game/audio/audio_145cb3bd0.h"
#include "americas/src/sub_story/game/audio/audio_145cb3c20.h"
#include "americas/src/sub_story/game/audio/audio_145cb3c30.h"
#include "americas/src/sub_story/game/audio/audio_145cb3c80.h"
#include "americas/src/sub_story/game/scene/scene_145cb3cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4f20.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd6370.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7000.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb6590.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb6610.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb67d0.h"
#include "americas/src/sub_story/game/physics/physics_145ebe0f0.h"
#include "americas/src/sub_story/game/physics/physics_145ebe200.h"
#include "americas/src/sub_story/game/physics/physics_145ebe2f0.h"
#include "americas/src/sub_story/game/physics/physics_145ebe3d0.h"
#include "americas/src/sub_story/game/physics/physics_145ebe450.h"
#include "americas/src/sub_story/game/physics/physics_145ebe4a0.h"
#include "americas/src/sub_story/game/stats/stats_145ebe700.h"
#include "americas/src/sub_story/game/stats/stats_145ebe7c0.h"

int32_t sub_1425bef70(void)
{
    uint64_t v1, v2, v4, v5, v6, v7, v10, v14, v17, v18, v19, v23, v27, v31, v32, v37, v38, v39, v40;
    uint128_t v3, v12, v13;
    uint8_t v8, v30, v43;
    v256_t v9, v11, v15, v16;
    void *v20, *v21, *v22, *v24, *v25, *v26;
    uint16_t v28, v29, v41, v42;
    int64_t v33, v34, v35, v36;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1476505f0 = 0;
    *(ptr_u *)&g_1476505f8 = (void *)sub_144083f70;
    *(uint64_u *)&g_147650600 = 0;
    *(v256_u *)&g_148563b88 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563ba8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563bc8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563be8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563c08 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563c28 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563c48 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563c68 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563c88 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563ca8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563cc8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563ce8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563d08 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563d28 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563d48 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563d68 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563d88 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563da8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563dc8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563de8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563e08 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563e28 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563e48 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563e68 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563e88 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563ea8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563ec8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476505b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147650590 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147650570 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147650550 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147650530 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147650510 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147650620 = (void *)sub_145aa3f20;
    *(ptr_u *)&g_14abce390 = (void *)&g_147650620;
    *(v256_u *)&g_148563ee8 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147650608 = (void *)sub_144083f30;
    *(ptr_u *)&g_147650610 = (void *)sub_145aa3f90;
    *(uint64_u *)&g_147650618 = v1;
    *(ptr_u *)&g_147650628 = (void *)&g_147650610;
    atexit(sub_1425c2120);
    *(v256_u *)&g_148563f08 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563f28 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563f48 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563f68 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563f88 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563fa8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563fc8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148563fe8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148564008 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148564028 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148564048 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148564068 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148564088 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1485640a8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1485640c8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1485640e8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148564108 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148564128 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148564148 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148564168 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148564188 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1485641a8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1485641c8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1485641e8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148564208 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148564228 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148564248 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148564268 = v256(0, 0, 0, 0);
    atexit(sub_1425c2170);
    *(v256_u *)&g_147650630 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147650650 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147650670 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147650690 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476506b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476506d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476506f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147650710 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147650730 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147650750 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147650770 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147650790 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476507b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476507d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476507f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147650810 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147650830 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147650850 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147650870 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147650890 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476508b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476508d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476508f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147650910 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147650930 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147650950 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147650970 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147650990 = v256(0, 0, 0, 0);
    atexit(sub_1425c21c0);
    *(uint32_u *)&g_1493f3650 = 0;
    *(uint64_u *)&g_1493f3658 = sub_1419ecd00();
    atexit(sub_1425c2210);
    *(uint32_u *)&g_148d7a9b0 = 0;
    *(uint64_u *)&g_148d7a9b8 = sub_1419ecd00();
    atexit(sub_1425c2220);
    *(uint64_u *)&g_147650b90 = 0;
    *(uint64_u *)&g_147650bc0 = 0;
    *(uint64_u *)&g_147650b80 = 0;
    *(uint64_u *)&g_147650ba0 = 0;
    *(uint64_u *)&g_147650bb0 = 0;
    *(uint64_u *)&g_147650b70 = 0;
    *(uint64_u *)&g_147650bd0 = 0;
    *(ptr_u *)&g_147650b98 = (void *)sub_140004380;
    *(ptr_u *)&g_147650bb8 = (void *)sub_140004380;
    *(ptr_u *)&g_147650b88 = (void *)sub_140004380;
    *(ptr_u *)&g_147650ba8 = (void *)sub_140004380;
    *(ptr_u *)&g_147650b78 = (void *)sub_140004380;
    *(ptr_u *)&g_147650bc8 = (void *)sub_140004380;
    *(ptr_u *)&g_147650bf0 = (void *)sub_145a41800;
    *(ptr_u *)&g_147650bd8 = (void *)sub_140004380;
    *(ptr_u *)&g_147650bf8 = (void *)&g_147650be0;
    *(ptr_u *)&g_147650be0 = (void *)sub_145cb3790;
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147650c10 = (void *)sub_1458d2200;
    *(ptr_u *)&g_147650c00 = (void *)sub_145a41740;
    *(ptr_u *)&g_147650c18 = (void *)&g_147650c00;
    *(ptr_u *)&g_147650c20 = (void *)sub_145a41660;
    *(ptr_u *)&g_147650c30 = (void *)sub_145a41500;
    *(ptr_u *)&g_147650c38 = (void *)&g_147650c20;
    *(ptr_u *)&g_14abce390 = (void *)&g_147650c30;
    *(uint64_u *)&g_147650be8 = v2;
    *(ptr_u *)&g_147650c08 = (void *)&g_147650bf0;
    *(ptr_u *)&g_147650c28 = (void *)&g_147650c10;
    atexit(sub_1425c2230);
    atexit(sub_1425c2250);
    v3 = *(uint128_u *)&g_1468b716d;
    *(uint32_u *)&g_148f05d48 = 0;
    *(uint128_t *)&g_147650c40 = v3;
    sub_1401bd1f0(((struct s_140008d40_0 *)(&g_147650c50)), 0, 0);
    atexit(sub_1425c2290);
    sub_1401bd1f0(((struct s_140008d40_0 *)(&g_147650c60)), 0, 0);
    atexit(sub_1425c22a0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(&g_147650c70)), 0, 0);
    atexit(sub_1425c22b0);
    atexit(sub_1425c22c0);
    v4 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147650ca8 = 0;
    *(uint64_u *)&g_147650cb8 = 0;
    *(uint64_u *)&g_147650cc8 = 0;
    *(uint128_u *)&g_147651178 = 0;
    *(ptr_u *)&g_147650cb0 = (void *)sub_140004380;
    *(ptr_u *)&g_147650ce8 = (void *)sub_145cb37b0;
    *(ptr_u *)&g_147650d08 = (void *)sub_145cb37d0;
    *(ptr_u *)&g_147650cc0 = (void *)sub_144084070;
    *(ptr_u *)&g_147650cd0 = (void *)sub_144084030;
    *(ptr_u *)&g_147650cd8 = (void *)sub_145cb37a0;
    *(ptr_u *)&g_147650cf8 = (void *)sub_145cb37c0;
    *(ptr_u *)&g_147650d18 = (void *)sub_145cb37e0;
    *(ptr_u *)&g_147650cf0 = (void *)&g_147650cd8;
    *(ptr_u *)&g_147650d28 = (void *)sub_145cb37f0;
    *(ptr_u *)&g_147650d48 = (void *)sub_145aa4050;
    *(uint64_u *)&g_147650ce0 = v4;
    *(ptr_u *)&g_147650d10 = (void *)&g_147650cf8;
    *(ptr_u *)&g_147650d38 = (void *)sub_145a41600;
    *(ptr_u *)&g_147650d58 = (void *)sub_145aa3fe0;
    *(ptr_u *)&g_147650d00 = (void *)&g_147650ce8;
    *(ptr_u *)&g_147650d30 = (void *)&g_147650d18;
    *(ptr_u *)&g_147650d68 = (void *)sub_145a415b0;
    *(ptr_u *)&g_147650d20 = (void *)&g_147650d08;
    *(ptr_u *)&g_147650d50 = (void *)&g_147650d38;
    *(ptr_u *)&g_147650d78 = (void *)sub_145cb3800;
    *(ptr_u *)&g_147650d40 = (void *)&g_147650d28;
    *(ptr_u *)&g_147650d70 = (void *)&g_147650d58;
    *(ptr_u *)&g_147650d60 = (void *)&g_147650d48;
    *(ptr_u *)&g_14abce390 = (void *)&g_147650d78;
    *(ptr_u *)&g_147650d80 = (void *)&g_147650d68;
    atexit(sub_1425c2300);
    v5 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1476511e8 = 0;
    *(uint64_u *)&g_1476511f8 = 0;
    *(uint64_u *)&g_147651290 = 0;
    *(uint64_u *)&g_1476512a0 = 0;
    *(uint64_u *)&g_1476512b0 = 0;
    *(uint64_u *)&g_147651208 = 0;
    *(uint64_u *)&g_147651218 = 0;
    *(ptr_u *)&g_147651210 = (void *)sub_144084070;
    *(ptr_u *)&g_147651220 = (void *)sub_144084030;
    *(uint64_u *)&g_1491ac9e8 = 0;
    *(uint16_u *)&g_1491ac9f0 = 0;
    *(uint16_u *)&g_1491ac9f8 = 0;
    *(ptr_u *)&g_1476511f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147651200 = (void *)sub_140004380;
    *(ptr_u *)&g_147651228 = (void *)sub_1459bcec0;
    *(ptr_u *)&g_1476511d8 = (void *)sub_145cb3850;
    *(ptr_u *)&g_147651238 = (void *)sub_145cb3860;
    *(ptr_u *)&g_147651258 = (void *)sub_145cb3880;
    *(ptr_u *)&g_147651230 = (void *)&g_1476511d8;
    *(ptr_u *)&g_147651248 = (void *)sub_145cb3870;
    *(ptr_u *)&g_147651268 = (void *)sub_1459bce50;
    *(ptr_u *)&g_147651250 = (void *)&g_147651238;
    *(uint64_u *)&g_1476511e0 = v5;
    *(ptr_u *)&g_147651278 = (void *)sub_1459bcdd0;
    *(ptr_u *)&g_1476512a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147651270 = (void *)&g_147651258;
    *(ptr_u *)&g_147651240 = (void *)&g_147651228;
    *(ptr_u *)&g_147651298 = (void *)sub_140004380;
    *(ptr_u *)&g_1476512c0 = (void *)sub_145cb3890;
    *(ptr_u *)&g_1476512c8 = (void *)&g_147651278;
    *(ptr_u *)&g_147651260 = (void *)&g_147651248;
    *(ptr_u *)&g_1476512b8 = (void *)sub_140004380;
    *(ptr_u *)&g_1476512d0 = (void *)sub_145cb38a0;
    *(ptr_u *)&g_147651280 = (void *)&g_147651268;
    *(ptr_u *)&g_1476512e0 = (void *)sub_1459b9280;
    *(ptr_u *)&g_1476512e8 = (void *)&g_1476512d0;
    *(ptr_u *)&g_147651300 = (void *)sub_1459b91a0;
    *(ptr_u *)&g_1476512d8 = (void *)&g_1476512c0;
    *(ptr_u *)&g_1476512f0 = (void *)sub_1459b9210;
    *(ptr_u *)&g_147651308 = (void *)&g_1476512f0;
    *(ptr_u *)&g_147651310 = (void *)sub_1459b9130;
    *(ptr_u *)&g_1476512f8 = (void *)&g_1476512e0;
    *(ptr_u *)&g_147651320 = (void *)sub_145cb38b0;
    *(ptr_u *)&g_147651328 = (void *)&g_147651310;
    *(ptr_u *)&g_14abce390 = (void *)&g_147651320;
    *(ptr_u *)&g_147651318 = (void *)&g_147651300;
    atexit(sub_1425c2330);
    v6 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)g_1476514e0 = (void *)sub_145cb3910;
    *(ptr_u *)&g_14abce390 = (void *)g_1476514e0;
    *(uint64_u *)&g_1476514e8 = v6;
    sub_145eb6590();
    atexit(sub_1425c2350);
    v7 = 80;
    do {
        *(uint128_t *)(g_1476514c0 + v7) = 0;
        *(v256_u *)(g_1476514d0 + v7) = v256(0, 0, 0, 0);
        *(v256_u *)(g_1476514e0 + v7) = v256(0, 0, 0, 0);
        *(uint8_t *)(g_147651500 + v7) = 0;
        v7 = v7 + 80;
    } while (v7 != 0x6db0);
    *(uint64_u *)&g_1476582dc = 16;
    *(uint32_u *)&g_147658270 = 0;
    *(uint8_t *)&g_147658280 = 0;
    atexit(sub_1425c2360);
    sub_1403db270(&g_14765834d);
    *(uint8_t *)&g_147658377 = 0;
    *(uint32_u *)&g_147658370 = 0;
    *(uint128_u *)&g_147658360 = 0;
    atexit(sub_1425c2370);
    *(uint8_t *)&g_14765838f = 0;
    *(uint128_u *)&g_147658378 = 0;
    *(uint32_u *)&g_147658388 = 0;
    atexit(sub_1425c23f0);
    atexit(sub_140004380);
    v8 = 1 - *(uint8_t *)&g_1476b9000;
    *(uint64_u *)&g_1476583a0 = 0;
    *(uint64_u *)&g_1476584a0 = 0;
    v9 = *(v256_t *)&g_146159aa0;
    *(uint64_u *)&g_147658a48 = 0;
    *(uint64_u *)&g_1476583a8 = 0xffffffffffffffff;
    *(uint32_u *)&g_1476583f0 = 0x3f400000;
    *(uint64_u *)&g_1476584a8 = 0xffffffffffffffff;
    *(uint32_u *)&g_1476584f0 = 0x3f400000;
    *(uint64_u *)&g_1476583f8 = 0xffffffffffffffff;
    *(uint64_u *)&g_1476584f8 = 0xffffffffffffffff;
    *(ptr_u *)&g_147658a50 = (void *)sub_140004380;
    *(uint32_u *)&g_147658430 = 0;
    *(uint32_u *)&g_147658530 = 0;
    *(uint8_t *)&g_147658490 = 0;
    *(uint8_t *)&g_147658590 = 0;
    *(ptr_u *)&g_147658a58 = (void *)sub_145a03ed0;
    v10 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147658a88 = (void *)sub_145a03da0;
    *(ptr_u *)&g_147658a98 = (void *)sub_145a04000;
    *(ptr_u *)&g_147658ac8 = (void *)sub_145a03f70;
    *(uint8_t *)&g_1476b9001 = v8;
    *(ptr_u *)&g_147658ad8 = (void *)sub_145a03df0;
    *(ptr_u *)&g_147658a68 = (void *)sub_145a03f20;
    *(uint64_u *)&g_147658a60 = v10;
    *(ptr_u *)&g_147658a70 = (void *)&g_147658a58;
    *(ptr_u *)&g_14abce390 = (void *)&g_147658ae8;
    *(ptr_u *)&g_147658a78 = (void *)sub_145a03e40;
    *(ptr_u *)&g_147658a80 = (void *)&g_147658a68;
    *(ptr_u *)&g_147658a90 = (void *)&g_147658a78;
    *(ptr_u *)&g_147658aa8 = (void *)sub_145a04050;
    *(ptr_u *)&g_147658aa0 = (void *)&g_147658a88;
    *(ptr_u *)&g_147658ab0 = (void *)&g_147658a98;
    *(ptr_u *)&g_147658ab8 = (void *)sub_145cb3920;
    *(ptr_u *)&g_147658ac0 = (void *)&g_147658aa8;
    *(ptr_u *)&g_147658ad0 = (void *)&g_147658ab8;
    *(ptr_u *)&g_147658ae8 = (void *)sub_145a03ce0;
    *(ptr_u *)&g_147658af0 = (void *)&g_147658ad8;
    *(ptr_u *)&g_147658ae0 = (void *)&g_147658ac8;
    *(uint64_u *)&g_147658b00 = 127;
    *(uint64_u *)&g_147658af8 = 0xffffffff00000000;
    *(uint32_u *)&g_147658b08 = 0;
    *(v256_t *)&g_147658b20 = v9;
    *(v256_t *)&g_147658b40 = v256(0x1, 0xffffffff00000001, 0x100000000, 0x0);
    *(uint32_u *)&g_147658b14 = 1000;
    *(uint64_u *)&g_147658b60 = 0x100000001;
    sub_145ebe0f0();
    atexit(sub_1425c2470);
    *(uint32_u *)&g_1476597d0 = 0;
    *(uint32_u *)&g_1476597d4 = 0;
    *(uint64_u *)&g_1476597e0 = 0;
    *(uint16_u *)&g_1476597e8 = 0;
    *(uint32_u *)&g_1476597f0 = 0;
    *(uint32_u *)&g_1476597f8 = 0;
    *(uint32_u *)&g_147659800 = 3;
    atexit(sub_1425c2480);
    sub_145ebe2f0(((struct s_145ebe2f0_0 *)(&g_147659808)));
    atexit(sub_1425c24a0);
    sub_145ebe200(((struct s_145bcaaf0_0 *)(&g_149aa5480)));
    ((void (*)(FD_ANYARGS))sub_145ebe450)(128);
    ((void (*)(FD_ANYARGS))sub_145ebe700)(128);
    *(uint32_u *)&g_14765998c = 1024;
    *(uint16_u *)&g_147659990 = 256;
    *(uint32_u *)&g_1476599c8 = 0;
    *(uint8_t *)&g_1476599cc = 0;
    *(uint64_u *)&g_1476599dc = 0;
    *(uint8_t *)&g_1476599f0 = 0;
    *(uint64_u *)&g_147659a18 = 0;
    *(uint32_u *)&g_147659a20 = 0;
    *(uint8_t *)&g_147659992 = 0;
    *(uint64_u *)&g_147659998 = 0;
    *(uint8_t *)&g_1476599a0 = 0;
    *(uint128_u *)&g_1476599a8 = 0;
    *(uint64_u *)&g_1476599d0 = 0;
    *(uint8_t *)&g_1476599d8 = 0;
    *(uint32_u *)&g_147659a40 = 0;
    *(uint128_u *)&g_147659a30 = 0;
    *(uint64_u *)&g_147659984 = 0xfffcfffffffcffff;
    *(uint64_u *)&g_1476599f4 = 0;
    *(uint64_u *)(((char *)((void *)&g_1476599f4)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_147659a08 = 0;
    *(uint64_u *)&g_147659a44 = 0x3f8000003f800000;
    *(uint32_u *)&g_147659a10 = 0;
    *(uint32_u *)&g_147659a4c = 0x3f800000;
    sub_1408490d0(&g_147659a50);
    *(uint64_u *)&g_147659a60 = 127;
    *(uint64_u *)&g_147659a58 = 0xffffffff00000000;
    *(uint32_u *)&g_147659a68 = 0;
    *(uint32_u *)&g_147659a74 = 1000;
    ((void (*)(FD_ANYARGS))sub_145ebe7c0)(80);
    sub_145ebe3d0(((struct s_145ebe3d0_0 *)(&g_1487674f0)));
    sub_145cd6370(((struct s_14067e110_0 *)(&g_147659a80)), 1);
    sub_145cd6370(((struct s_14067e110_0 *)(&g_147659b90)), 0);
    sub_145836dc0(((struct s_145836dc0_0 *)(&g_147659ca0)));
    sub_145a17360();
    atexit(sub_1425c24f0);
    sub_145cd4f20();
    *(uint64_u *)&g_14765a540 = 0;
    sub_145ebe4a0(((struct s_145ebe4a0_0 *)(&g_14ab46590)));
    *(uint64_u *)&g_14765a668 = 0;
    *(v256_u *)&g_14765a648 = v256(0, 0, 0, 0);
    atexit(sub_1425c2510);
    *(uint128_u *)&g_14765a670 = 0;
    *(uint128_u *)&g_14765a67c = 0;
    *(uint64_u *)&g_14765a68c = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_14765a68c)) + 8) = 0x3f80000000000000;
    *(uint128_u *)&g_14765a69c = 0;
    *(uint32_u *)&g_14765a6ac = 0;
    *(uint8_t *)&g_14765a6c0 = 1;
    sub_141f8cde0();
    atexit(sub_1425c2530);
    memset(&g_1498f6f90, 0, 276);
    *(uint32_u *)&g_14765a740 = 0;
    *(v256_u *)&g_14765a6e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14765a700 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14765a720 = v256(0, 0, 0, 0);
    atexit(sub_1425c2540);
    *(uint64_u *)&g_14765a750 = 0;
    *(uint64_u *)&g_14765a768 = 0;
    *(uint64_u *)&g_14765a780 = 0;
    *(uint64_u *)&g_14765a798 = 0;
    *(uint64_u *)&g_14765a7b0 = 0;
    *(uint64_u *)&g_14765a7c8 = 0;
    *(uint64_u *)&g_14765a7e0 = 0;
    *(uint64_u *)&g_14765a7f8 = 0;
    *(uint64_u *)&g_14765a810 = 0;
    *(uint64_u *)&g_14765a828 = 0;
    *(uint64_u *)&g_14765a840 = 0;
    *(uint64_u *)&g_14765a858 = 0;
    *(uint64_u *)&g_14765a870 = 0;
    *(uint64_u *)&g_14765a888 = 0;
    *(uint64_u *)&g_14765a8a0 = 0;
    *(uint64_u *)&g_14765a8b8 = 0;
    *(uint64_u *)&g_14765a8d0 = 0;
    *(uint64_u *)&g_14765a8e8 = 0;
    *(uint64_u *)&g_14765a900 = 0;
    *(uint64_u *)&g_14765a918 = 0;
    *(uint64_u *)&g_14765a930 = 0;
    *(uint64_u *)&g_14765a948 = 0;
    *(uint64_u *)&g_14765a960 = 0;
    *(uint64_u *)&g_14765a978 = 0;
    *(uint64_u *)&g_14765a990 = 0;
    *(uint64_u *)&g_14765a9a8 = 0;
    *(uint64_u *)&g_14765a9c0 = 0;
    *(uint64_u *)&g_14765a9d8 = 0;
    *(uint64_u *)&g_14765a9f0 = 0;
    *(uint64_u *)&g_14765aa08 = 0;
    *(uint64_u *)&g_14765aa20 = 0;
    *(uint64_u *)&g_14765aa38 = 0;
    *(uint64_u *)&g_14765aa50 = 0;
    *(uint64_u *)&g_14765aa68 = 0;
    *(uint64_u *)&g_14765aa80 = 0;
    *(uint64_u *)&g_14765aa98 = 0;
    *(uint64_u *)&g_14765aab0 = 0;
    *(uint64_u *)&g_14765aac8 = 0;
    *(uint64_u *)&g_14765aae0 = 0;
    *(uint64_u *)&g_14765aaf8 = 0;
    *(uint64_u *)&g_14765ab10 = 0;
    *(uint64_u *)&g_14765ab28 = 0;
    *(uint64_u *)&g_14765ab40 = 0;
    *(uint64_u *)&g_14765ab58 = 0;
    *(uint64_u *)&g_14765ab70 = 0;
    *(uint64_u *)&g_14765ab88 = 0;
    *(uint64_u *)&g_14765aba0 = 0;
    *(uint64_u *)&g_14765abb8 = 0;
    *(uint64_u *)&g_14765abd0 = 0;
    *(uint64_u *)&g_14765abe8 = 0;
    *(uint64_u *)&g_14765ac00 = 0;
    *(uint64_u *)&g_14765ac18 = 0;
    *(uint64_u *)&g_14765ac30 = 0;
    *(uint64_u *)&g_14765ac48 = 0;
    *(uint64_u *)&g_14765ac60 = 0;
    *(uint64_u *)&g_14765ac78 = 0;
    *(uint64_u *)&g_14765ac90 = 0;
    *(uint64_u *)&g_14765aca8 = 0;
    *(uint64_u *)&g_14765acc0 = 0;
    *(uint64_u *)&g_14765acd8 = 0;
    *(uint64_u *)&g_14765acf0 = 0;
    *(uint64_u *)&g_14765ad08 = 0;
    *(uint64_u *)&g_14765ad20 = 0;
    *(uint64_u *)&g_14765ad38 = 0;
    *(uint64_u *)&g_14765ad50 = 0;
    *(uint64_u *)&g_14765ad68 = 0;
    *(uint64_u *)&g_14765ad80 = 0;
    *(uint64_u *)&g_14765ad98 = 0;
    *(uint64_u *)&g_14765adb0 = 0;
    *(uint64_u *)&g_14765adc8 = 0;
    *(uint64_u *)&g_14765ade0 = 0;
    *(uint64_u *)&g_14765adf8 = 0;
    *(uint64_u *)&g_14765ae10 = 0;
    *(uint64_u *)&g_14765ae28 = 0;
    *(uint64_u *)&g_14765ae40 = 0;
    *(uint64_u *)&g_14765ae58 = 0;
    *(uint64_u *)&g_14765ae70 = 0;
    *(uint64_u *)&g_14765ae88 = 0;
    *(uint64_u *)&g_14765aea0 = 0;
    *(uint64_u *)&g_14765aeb8 = 0;
    *(uint64_u *)&g_14765aed0 = 0;
    *(uint64_u *)&g_14765aee8 = 0;
    *(uint64_u *)&g_14765af00 = 0;
    *(uint64_u *)&g_14765af18 = 0;
    *(uint64_u *)&g_14765af30 = 0;
    *(uint64_u *)&g_14765af48 = 0;
    *(uint64_u *)&g_14765af60 = 0;
    *(uint64_u *)&g_14765af78 = 0;
    *(uint64_u *)&g_14765af90 = 0;
    *(uint64_u *)&g_14765afa8 = 0;
    *(uint64_u *)&g_14765afc0 = 0;
    *(uint64_u *)&g_14765afd8 = 0;
    *(uint64_u *)&g_14765aff0 = 0;
    *(uint64_u *)&g_14765b008 = 0;
    *(uint64_u *)&g_14765b020 = 0;
    *(uint64_u *)&g_14765b038 = 0;
    atexit(sub_1425c2650);
    *(uint128_u *)&g_14765b050 = 0;
    atexit(sub_1425c2690);
    *(uint128_u *)&g_14765b060 = 0;
    atexit(sub_1425c2710);
    *(uint128_u *)&g_14765b180 = 0;
    atexit(sub_1425c2790);
    *(uint128_u *)&g_14765b190 = 0;
    atexit(sub_1425c2810);
    *(v256_u *)&g_14765b1c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14765b1a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14765b1d0 = v256(0, 0, 0, 0);
    atexit(sub_1425c2850);
    *(uint128_u *)&g_14765b1f0 = 0;
    atexit(sub_1425c2930);
    sub_145b85250();
    atexit(sub_1425c2970);
    sub_145eb6610();
    atexit(sub_1425c2b70);
    memset(&g_14765b210, 0, 9216);
    v11 = concat256_128(__clobbered_ymm1h, __clobbered_xmm1);
    *(uint32_u *)&g_14765d610 = 0;
    v12 = u128(0x300000002, 0x100000000);
    v13 = u128(0x700000006, 0x500000004);
    v14 = 0;
    do {
        v15 = concat256_128(v13, v12);
        v16 = v_add32x8(v15, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(v256_u *)(g_14765d614 + (v14 << 2)) = v_sub32x8(v15, v_eq32x8(v11, v11));
        v12 = trunc128_256(v16);
        v13 = extract128_256(v16, 128);
        v14 = v14 + 8;
    } while (v14 != 256);
    *(ptr_u *)&g_14765da30 = (void *)&g_14765da40;
    *(uint64_u *)&g_14765da20 = 32;
    *(uint64_u *)&g_14765da40 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765da40)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765dad0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765dad0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765db60 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765db60)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765dbf0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765dbf0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765dc80 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765dc80)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765dd10 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765dd10)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765dda0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765dda0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765de30 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765de30)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765dec0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765dec0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765df50 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765df50)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765dfe0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765dfe0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765e070 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765e070)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765e100 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765e100)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765e190 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765e190)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765e220 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765e220)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765e2b0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765e2b0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765e340 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765e340)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765e3d0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765e3d0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765e460 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765e460)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765e4f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765e4f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765e580 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765e580)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765e610 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765e610)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765e6a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765e6a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765e730 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765e730)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765e7c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765e7c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765e850 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765e850)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765e8e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765e8e0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765e970 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765e970)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765ea00 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765ea00)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765ea90 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765ea90)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765eb20 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765eb20)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14765ebb0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14765ebb0)) + 8) = 0x8080808080808080;
    atexit(sub_1425c2e50);
    *(v256_u *)&g_14765ec48 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14765ec68 = 0;
    *(ptr_u *)&g_14765ec50 = (void *)sub_1419ce6d0;
    atexit(sub_1425c2e90);
    *(uint64_u *)&g_14765ec90 = 0;
    *(v256_u *)&g_14765ec70 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_14765ec78 = (void *)sub_1425c2eb0;
    atexit(sub_1425c31b0);
    v17 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14765ec98 = 0;
    *(uint64_u *)&g_14765eca8 = 0;
    *(uint32_u *)&g_1498d7844 = 0x42a00000;
    *(ptr_u *)&g_14765eca0 = (void *)sub_140004380;
    *(ptr_u *)&g_14765ecc8 = (void *)sub_145a28350;
    *(ptr_u *)&g_14765ece8 = (void *)sub_145a284a0;
    *(ptr_u *)&g_14765ecb0 = (void *)sub_140004380;
    *(ptr_u *)&g_14765ecd8 = (void *)sub_145a28220;
    *(ptr_u *)&g_14765ecf8 = (void *)sub_145a28430;
    *(ptr_u *)&g_14765ecb8 = (void *)sub_145cb3930;
    *(ptr_u *)&g_14765ed08 = (void *)sub_145a283e0;
    *(ptr_u *)&g_14abce390 = (void *)&g_14765ed08;
    *(uint64_u *)&g_14765ecc0 = v17;
    *(ptr_u *)&g_14765ecd0 = (void *)&g_14765ecb8;
    *(ptr_u *)&g_14765ece0 = (void *)&g_14765ecc8;
    *(ptr_u *)&g_14765ecf0 = (void *)&g_14765ecd8;
    *(ptr_u *)&g_14765ed00 = (void *)&g_14765ece8;
    *(ptr_u *)&g_14765ed10 = (void *)&g_14765ecf8;
    *(uint32_u *)&g_148fcf9f4 = 0x3f800000;
    *(uint32_u *)&g_148fcf9f8 = 0x3f800000;
    *(uint32_u *)&g_148fcf9fc = 0x3f800000;
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_14765ee90)));
    *(uint64_u *)&g_1497dfe5c = 9;
    *(uint64_u *)&g_1497dfe88 = 56;
    *(uint64_u *)&g_1497e0058 = 56;
    *(uint64_u *)&g_1497e05a0 = 56;
    *(uint64_u *)&g_1497e0af0 = 600;
    *(uint64_u *)&g_1497e3080 = 600;
    *(uint64_u *)&g_1497e5610 = 600;
    *(uint64_u *)&g_1497e7ba0 = 600;
    *(uint64_u *)&g_1497ea130 = 600;
    *(uint64_u *)&g_1497ec6c0 = 600;
    *(uint64_u *)&g_1497eec50 = 600;
    *(uint64_u *)&g_1497f11e0 = 600;
    *(uint64_u *)&g_1497f3770 = 600;
    *(uint64_u *)&g_1497f5d00 = 600;
    *(uint64_u *)&g_1497f8290 = 600;
    *(uint32_u *)&g_1497fa824 = 0;
    *(uint32_u *)&g_1497fa820 = 600;
    *(uint64_u *)&g_1497fcdb0 = 600;
    *(uint64_u *)&g_1497ff340 = 600;
    *(uint64_u *)&g_1498018d0 = 600;
    *(uint64_u *)&g_149803e60 = 600;
    *(uint64_u *)&g_1498063f0 = 600;
    *(uint64_u *)&g_149808980 = 600;
    *(uint64_u *)&g_14980af10 = 600;
    *(uint64_u *)&g_14980d4a0 = 600;
    *(uint32_u *)&g_14980fa28 = 0;
    atexit(sub_1425c31d0);
    *(uint64_u *)&g_14765f5d0 = 9;
    atexit(sub_1425c3400);
    v18 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14765f670 = 0;
    *(ptr_u *)&g_14765f678 = (void *)sub_140004380;
    *(ptr_u *)&g_14765f690 = (void *)sub_145aa40a0;
    *(ptr_u *)&g_14abce390 = (void *)&g_14765f690;
    *(ptr_u *)&g_14765f680 = (void *)sub_145aa4110;
    *(ptr_u *)&g_14765f698 = (void *)&g_14765f680;
    *(uint64_u *)&g_14765f688 = v18;
    sub_145eb67d0();
    atexit(sub_1425c3410);
    *(uint64_u *)&g_14765f9d8 = 32;
    *(uint32_u *)&g_14765f6a8 = 0x7fdc;
    *(uint32_u *)&g_14765f9d4 = 0;
    *(ptr_u *)&g_14765f6a0 = (void *)&g_146202e70;
    *(uint64_u *)&g_14765f9cc = 0;
    atexit(sub_1425c3450);
    *(uint64_u *)&g_147660be0 = 10;
    atexit(sub_1425c34b0);
    *(uint128_u *)&g_147661188 = 0;
    atexit(sub_1425c3510);
    *(uint128_u *)&g_147661198 = 0;
    atexit(sub_1425c3550);
    *(uint128_u *)&g_1476611a8 = 0;
    atexit(sub_1425c3590);
    *(uint128_u *)&g_1476611b8 = 0;
    atexit(sub_1425c35c0);
    *(uint128_u *)&g_1476611c8 = 0;
    atexit(sub_1425c3600);
    *(uint128_u *)&g_1476611d8 = 0;
    atexit(sub_1425c3640);
    *(uint128_u *)&g_1476611e8 = 0;
    atexit(sub_1425c3680);
    *(uint128_u *)&g_1476611f8 = 0;
    atexit(sub_1425c36c0);
    *(uint128_u *)&g_147661208 = 0;
    atexit(sub_1425c36f0);
    *(uint128_u *)&g_147661218 = 0;
    atexit(sub_1425c3730);
    *(uint128_u *)&g_147661228 = 0;
    atexit(sub_1425c3770);
    *(uint128_u *)&g_147661238 = 0;
    atexit(sub_1425c37b0);
    *(uint128_u *)&g_147661248 = 0;
    atexit(sub_1425c37e0);
    *(uint128_u *)&g_147661258 = 0;
    atexit(sub_1425c3820);
    *(uint128_u *)&g_147661268 = 0;
    atexit(sub_1425c3860);
    *(uint128_u *)&g_147661278 = 0;
    atexit(sub_1425c3890);
    *(uint128_u *)&g_147661288 = 0;
    atexit(sub_1425c38c0);
    *(uint128_u *)&g_147661298 = 0;
    atexit(sub_1425c3900);
    *(uint32_u *)&g_1476612a8 = 0x7fdc;
    *(uint32_u *)&g_147661304 = 0;
    *(uint64_u *)&g_1476612fc = 0;
    *(uint64_u *)&g_147661308 = 40;
    v19 = 0;
    do {
        v20 = ((char *)((void *)g_147661328)) + v19;
        *(uint64_u *)v20 = 0x800000000fffffff;
        *(uint64_u *)(g_147661310 + v19) = 0;
        *(v256_u *)(g_147661348 + v19) = v256(0, 0, 0, 0);
        v21 = ((char *)((void *)g_14766137f)) + v19;
        *(uint8_t *)v21 = *(uint8_t *)v21 & 0x7f;
        *(uint128_u *)(g_147661338 + v19) = 0;
        *(uint32_u *)(g_14766137a + v19) = 0xffff;
        *(uint32_u *)(g_147661368 + v19) = 0x80000000;
        *(uint8_t *)(g_147661381 + v19) = 0;
        *(uint32_u *)(g_147661318 + v19) = 0;
        v22 = ((char *)((void *)g_14766137e)) + v19;
        *(uint8_t *)v22 = *(uint8_t *)v22 & 0xc8;
        *(uint64_u *)(g_147661320 + v19) = 0;
        *(uint64_u *)(g_147661330 + v19) = 0;
        sub_144e3af50(((char *)((void *)&g_14766132c)) + v19);
        sub_144fefc30(v20);
        *(uint16_u *)(g_147661382 + v19) = 0xffff;
        *(uint32_u *)(g_147661384 + v19) = 0;
        *(uint8_t *)v22 = *(uint8_t *)v22 & 0x3f;
        *(uint16_u *)(g_147661388 + v19) = 0xffff;
        *(uint8_t *)v21 = (*(uint8_t *)v21 & 0x80) + 1;
        *(uint64_u *)(g_147661370 + v19) = 0;
        v19 = v19 + 128;
    } while (v19 != 5120);
    *(uint32_u *)&g_14766130c = 40;
    atexit(sub_1425c3a40);
    *(uint32_u *)&g_147662710 = 0x7fdc;
    *(uint32_u *)&g_14766276c = 0;
    *(uint64_u *)&g_147662764 = 0;
    *(uint64_u *)&g_147662770 = 41;
    v23 = 0;
    do {
        v24 = ((char *)((void *)g_147662790)) + v23;
        *(uint64_u *)v24 = 0x800000000fffffff;
        *(uint64_u *)(g_147662778 + v23) = 0;
        *(v256_u *)(g_1476627b0 + v23) = v256(0, 0, 0, 0);
        v25 = ((char *)((void *)g_1476627e7)) + v23;
        *(uint8_t *)v25 = *(uint8_t *)v25 & 0x7f;
        *(uint128_u *)(g_1476627a0 + v23) = 0;
        *(uint32_u *)(g_1476627e2 + v23) = 0xffff;
        *(uint32_u *)(g_1476627d0 + v23) = 0x80000000;
        *(uint8_t *)(g_1476627e9 + v23) = 0;
        *(uint32_u *)(g_147662780 + v23) = 0;
        v26 = ((char *)((void *)g_1476627e6)) + v23;
        *(uint8_t *)v26 = *(uint8_t *)v26 & 0xc8;
        *(uint64_u *)(g_147662788 + v23) = 0;
        *(uint64_u *)(g_147662798 + v23) = 0;
        sub_144e3af50(((char *)((void *)&g_147662794)) + v23);
        sub_144fefc30(v24);
        *(uint16_u *)(g_1476627ea + v23) = 0xffff;
        *(uint32_u *)(g_1476627ec + v23) = 0;
        *(uint8_t *)v26 = *(uint8_t *)v26 & 0x3f;
        *(uint16_u *)(g_1476627f0 + v23) = 0xffff;
        *(uint8_t *)v25 = (*(uint8_t *)v25 & 0x80) + 1;
        *(uint64_u *)(g_1476627d8 + v23) = 0;
        v23 = v23 + 128;
    } while (v23 != 5248);
    *(uint32_u *)&g_147662774 = 41;
    atexit(sub_1425c3a90);
    *(uint128_u *)&g_147663bf8 = 0;
    atexit(sub_1425c3ae0);
    *(uint128_u *)&g_147663c08 = 0;
    atexit(sub_1425c3b20);
    *(uint128_u *)&g_147663c18 = 0;
    atexit(sub_1425c3b50);
    *(uint128_u *)&g_147663c28 = 0;
    atexit(sub_1425c3b90);
    *(uint128_u *)&g_147663c38 = 0;
    atexit(sub_1425c3bd0);
    *(uint128_u *)&g_147663c48 = 0;
    atexit(sub_1425c3c10);
    *(uint128_u *)&g_147663c58 = 0;
    atexit(sub_1425c3c50);
    *(uint64_u *)&g_147663cc8 = 127;
    *(uint64_u *)&g_147663cc0 = 0xffffffff00000000;
    *(uint64_u *)&g_147663ce0 = 0xfffffff;
    *(uint32_u *)&g_147663cd0 = 0;
    *(uint32_u *)&g_147663cdc = 1000;
    atexit(sub_1425c3c90);
    *(v256_u *)&g_147665d18 = v256(0, 0, 0, 0);
    atexit(sub_1425c3cc0);
    *(uint32_u *)&g_147665d60 = 0x3f800000;
    *(ptr_u *)&g_147665d58 = (void *)&g_146202e90;
    *(uint64_u *)&g_147665d80 = 0;
    *(uint32_u *)&g_147665d88 = 0;
    *(uint128_u *)&g_147665d64 = 0;
    sub_145eb67f0();
    *(uint32_u *)&g_1476666d8 = 0;
    *(uint64_u *)&g_1476666e0 = 127;
    *(uint64_u *)&g_1476666e8 = 127;
    *(ptr_u *)&g_147665d58 = (void *)&g_146202e88;
    *(uint32_u *)&g_1476666f0 = 0x3dcccccd;
    atexit(sub_1425c3d60);
    *(uint64_u *)&g_147666738 = 0;
    *(uint64_u *)&g_147666728 = 0;
    *(uint64_u *)&g_147666748 = 0;
    *(uint64_u *)&g_147666718 = 0;
    *(uint64_u *)&g_1476667f8 = 0;
    *(uint64_u *)&g_147666808 = 0;
    *(uint64_u *)&g_147666818 = 0;
    *(uint64_u *)&g_147666828 = 0;
    *(uint64_u *)&g_147666838 = 0;
    *(uint64_u *)&g_147666848 = 0;
    *(uint64_u *)&g_147666858 = 0;
    *(uint64_u *)&g_147666868 = 0;
    *(uint64_u *)&g_147666878 = 0;
    *(uint64_u *)&g_147666888 = 0;
    *(uint64_u *)&g_147666898 = 0;
    *(ptr_u *)&g_147666820 = (void *)sub_144084030;
    *(ptr_u *)&g_147666840 = (void *)sub_144084030;
    *(ptr_u *)&g_147666860 = (void *)sub_144084030;
    *(ptr_u *)&g_147666880 = (void *)sub_144084030;
    *(ptr_u *)&g_1476668a0 = (void *)sub_144084030;
    *(uint128_u *)&g_147666988 = 0;
    *(uint128_u *)&g_147666a28 = 0;
    *(ptr_u *)&g_147666740 = (void *)sub_140004380;
    *(ptr_u *)&g_147666730 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147666720 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147666778 = (void *)sub_145aa4160;
    *(v256_u *)&g_147666a04 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147666810 = (void *)sub_144084070;
    *(ptr_u *)&g_147666830 = (void *)sub_144084070;
    *(ptr_u *)&g_147666850 = (void *)sub_144084070;
    *(ptr_u *)&g_147666870 = (void *)sub_144084070;
    *(ptr_u *)&g_147666890 = (void *)sub_144084070;
    *(v256_u *)&g_1476669f8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476669d8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476669b8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147666998 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147666758 = (void *)sub_145cb3940;
    v27 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147666750 = (void *)sub_140004380;
    *(ptr_u *)&g_147666788 = (void *)sub_145a568a0;
    *(ptr_u *)&g_147666768 = (void *)sub_145aa41d0;
    *(ptr_u *)&g_147666770 = (void *)&g_147666758;
    *(ptr_u *)&g_147666800 = (void *)sub_140004380;
    *(ptr_u *)&g_147666798 = (void *)sub_145a568f0;
    *(ptr_u *)&g_147666790 = (void *)&g_147666778;
    *(ptr_u *)&g_1476668b8 = (void *)sub_145868820;
    *(ptr_u *)&g_1476667a8 = (void *)sub_145a56810;
    *(ptr_u *)&g_1476667b0 = (void *)&g_147666798;
    *(ptr_u *)&g_1476668c8 = (void *)sub_145cb3950;
    *(uint64_u *)&g_147666760 = v27;
    *(ptr_u *)&g_1476668a8 = (void *)sub_145868890;
    *(ptr_u *)&g_1476668c0 = (void *)&g_1476668a8;
    *(ptr_u *)&g_1476668f8 = (void *)sub_145a0e820;
    *(ptr_u *)&g_147666780 = (void *)&g_147666768;
    *(ptr_u *)&g_1476668d8 = (void *)sub_145cb39b0;
    *(ptr_u *)&g_1476668e0 = (void *)&g_1476668c8;
    *(ptr_u *)&g_147666908 = (void *)sub_145a0e7b0;
    *(ptr_u *)&g_1476667a0 = (void *)&g_147666788;
    *(ptr_u *)&g_1476668e8 = (void *)sub_145cb3a10;
    *(ptr_u *)&g_147666900 = (void *)&g_1476668e8;
    *(ptr_u *)&g_147666938 = (void *)sub_145a0e590;
    *(ptr_u *)&g_1476668b0 = (void *)&g_1476667a8;
    *(ptr_u *)&g_147666918 = (void *)sub_145a0e740;
    *(ptr_u *)&g_147666920 = (void *)&g_147666908;
    *(ptr_u *)&g_147666948 = (void *)sub_145a0e5e0;
    *(ptr_u *)&g_1476668d0 = (void *)&g_1476668b8;
    *(ptr_u *)&g_147666928 = (void *)sub_145a0e6d0;
    *(ptr_u *)&g_147666940 = (void *)&g_147666928;
    *(ptr_u *)&g_147666978 = (void *)sub_145a0e4b0;
    *(ptr_u *)&g_1476668f0 = (void *)&g_1476668d8;
    *(ptr_u *)&g_147666958 = (void *)sub_145a0e630;
    *(ptr_u *)&g_147666960 = (void *)&g_147666948;
    *(ptr_u *)&g_147666910 = (void *)&g_1476668f8;
    *(ptr_u *)&g_147666968 = (void *)sub_145a0e680;
    *(ptr_u *)&g_147666980 = (void *)&g_147666968;
    *(ptr_u *)&g_147666930 = (void *)&g_147666918;
    *(ptr_u *)&g_14abce390 = (void *)&g_147666978;
    *(ptr_u *)&g_147666950 = (void *)&g_147666938;
    *(ptr_u *)&g_147666970 = (void *)&g_147666958;
    atexit(sub_1425c3d90);
    *(uint128_u *)&g_147666a38 = 0;
    atexit(sub_1425c3dd0);
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_147666a50)));
    *(uint64_u *)&g_147667180 = 8;
    *(uint128_t *)&g_147669010 = 0;
    *(uint64_u *)&g_147669020 = 0;
    *(uint64_u *)&g_147669028 = 0x3a83126f3f800000;
    atexit(sub_1425c3e70);
    *(uint128_u *)&g_147669030 = 0;
    atexit(sub_1425c3ff0);
    sub_145c26d90();
    atexit(sub_1425c4030);
    *(uint32_u *)&g_14766acf0 = 0;
    *(uint64_u *)&g_14766ad00 = 8;
    atexit(sub_1425c4050);
    ((struct class_1461e0340 *)((struct class_1461e0340 *)&g_14766b248))->ctor_2();
    *(uint64_u *)&g_14766b280 = 0;
    *(ptr_u *)&g_14766b248 = (void *)&g_1461e0360;
    atexit(sub_1425c4060);
    v28 = *(uint16_u *)&g_149c3d7e8;
    v29 = *(uint16_u *)&g_149c3d7e6;
    v30 = *(uint8_t *)&g_149c3d7e4;
    *(uint64_u *)&g_14766b3e0 = 0;
    *(ptr_u *)&g_14766b3f0 = (void *)sub_145cb3a70;
    v31 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14766b3e8 = (void *)sub_140004380;
    *(v256_u *)&g_14766b450 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766b470 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766b490 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766b4b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766b4d0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_14766b400 = (void *)sub_145aa4290;
    *(ptr_u *)&g_14766b410 = (void *)sub_145aa4220;
    *(uint16_u *)&g_14766b3d8 = v28;
    *(uint64_u *)&g_14766b3f8 = v31;
    *(uint16_u *)&g_14766b3da = v29;
    *(uint8_t *)&g_14766b3dc = v30;
    *(uint8_t *)&g_14766b3dd = 0;
    *(ptr_u *)&g_14766b408 = (void *)&g_14766b3f0;
    *(ptr_u *)&g_14766b418 = (void *)&g_14766b400;
    *(ptr_u *)&g_14abce390 = (void *)&g_14766b410;
    atexit(sub_1425c4070);
    *(uint128_u *)&g_14766b560 = 0;
    v32 = sub_144d9c140(4, 16);
    *(uint64_u *)&g_14766b568 = v32;
    if (v32 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_14766b560 = 4;
    *(uint64_u *)v32 = 0x1600000015;
    *(uint64_u *)(((char *)((void *)v32)) + 8) = 0x130000001d;
    *(uint32_u *)&g_14766b564 = 4;
    atexit(sub_1425c4080);
    v33 = *(uint32_u *)&g_1468bbd20;
    *(uint8_t *)&g_14766b59f = 0;
    *(uint128_u *)&g_14766b588 = 0;
    *(uint32_u *)&g_14766b598 = 0;
    v34 = *(uint32_u *)&g_1468bbd24;
    *(float_u *)&g_14766b570 = (float)v33 * 0.00052083336f;
    v35 = *(uint32_u *)&g_1468bbd28;
    *(float_u *)&g_14766b574 = (float)v34 * 0.00052083336f;
    v36 = *(uint32_u *)&g_1468bbd2c;
    *(float_u *)&g_14766b578 = (float)v35 * 0.00052083336f;
    *(float_u *)&g_14766b57c = (float)v36 * 0.00052083336f;
    atexit(sub_1425c40c0);
    v37 = 16;
    do {
        *(uint128_u *)(g_14766b59c + v37) = 0;
        *(uint128_u *)(g_14766b590 + v37) = 0;
        *(uint64_u *)(g_14766b5a0 + v37) = 0x3f8000003f800000;
        v37 = v37 + 28;
    } while (v37 != 3600);
    *(uint32_u *)&g_14766c3a0 = 0;
    *(uint64_u *)&g_14766c3c8 = 127;
    *(uint64_u *)&g_14766c3c0 = 0xffffffff00000000;
    *(uint32_u *)&g_14766c3d0 = 0;
    *(uint32_u *)&g_14766c3dc = 1000;
    *(uint64_u *)&g_14766c3e8 = 127;
    *(uint64_u *)&g_14766c3e0 = 0xffffffff00000000;
    *(uint32_u *)&g_14766c3f0 = 0;
    *(uint16_u *)&g_14983c0f0 = 0;
    *(uint128_u *)&g_14983c0f8 = 0;
    *(uint32_u *)&g_14766c3fc = 1000;
    *(uint128_u *)&g_14983c106 = 0;
    *(uint64_u *)&g_14983c120 = 127;
    *(uint64_u *)&g_14983c118 = 0xffffffff00000000;
    *(uint32_u *)&g_14983c128 = 0;
    *(uint32_u *)&g_14983c134 = 1000;
    *(uint128_u *)&g_14983c158 = 0;
    *(uint64_u *)&g_14983c170 = 127;
    *(uint64_u *)&g_14983c168 = 0xffffffff00000000;
    *(uint32_u *)&g_14983c178 = 0;
    *(uint32_u *)&g_14983c184 = 1000;
    atexit(sub_1425c4140);
    v38 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14766c400 = 0;
    *(uint64_u *)&g_14766c450 = 0;
    *(uint64_u *)&g_14766c460 = 0;
    *(uint64_u *)&g_14766c4d0 = 0;
    *(uint64_u *)&g_14766c4e0 = 0;
    *(uint128_u *)&g_147676590 = 0;
    *(ptr_u *)&g_14766c420 = (void *)sub_145a5a5b0;
    *(ptr_u *)&g_14766c408 = (void *)sub_140004380;
    *(ptr_u *)&g_14766c440 = (void *)sub_145a5a4d0;
    *(ptr_u *)&g_14766c430 = (void *)sub_145a5a540;
    *(ptr_u *)&g_14766c410 = (void *)sub_145cb3a80;
    *(ptr_u *)&g_14766c458 = (void *)sub_140004380;
    *(ptr_u *)&g_14766c468 = (void *)sub_140004380;
    *(ptr_u *)&g_14766c428 = (void *)&g_14766c410;
    *(ptr_u *)&g_14766c470 = (void *)sub_145cb3ad0;
    *(uint64_u *)&g_14766c418 = v38;
    *(ptr_u *)&g_14766c480 = (void *)sub_145cb3ae0;
    *(ptr_u *)&g_14766c448 = (void *)&g_14766c430;
    *(ptr_u *)&g_14766c4a0 = (void *)sub_145b64a90;
    *(ptr_u *)&g_14766c438 = (void *)&g_14766c420;
    *(ptr_u *)&g_14766c490 = (void *)sub_145b64b40;
    *(ptr_u *)&g_14766c488 = (void *)&g_14766c470;
    *(ptr_u *)&g_14766c4b0 = (void *)sub_1459b3b20;
    *(ptr_u *)&g_14766c478 = (void *)&g_14766c440;
    *(ptr_u *)&g_14766c4c0 = (void *)sub_1459b3aa0;
    *(ptr_u *)&g_14766c4a8 = (void *)&g_14766c490;
    *(ptr_u *)&g_14766c4e8 = (void *)sub_140004380;
    *(ptr_u *)&g_14766c498 = (void *)&g_14766c480;
    *(ptr_u *)&g_14766c4d8 = (void *)sub_140004380;
    *(ptr_u *)&g_14766c4c8 = (void *)&g_14766c4b0;
    *(ptr_u *)&g_14766c500 = (void *)sub_145b01520;
    *(ptr_u *)&g_14766c4b8 = (void *)&g_14766c4a0;
    *(ptr_u *)&g_14766c4f0 = (void *)sub_145b014d0;
    *(ptr_u *)&g_14766c508 = (void *)&g_14766c4f0;
    *(ptr_u *)&g_14766c510 = (void *)sub_145b01400;
    *(ptr_u *)&g_14766c4f8 = (void *)&g_14766c4c0;
    *(ptr_u *)&g_14abce390 = (void *)&g_14766c510;
    *(ptr_u *)&g_14766c518 = (void *)&g_14766c500;
    atexit(sub_1425c4170);
    *(uint128_u *)&g_1476765a0 = 0;
    atexit(sub_1425c41b0);
    *(uint128_u *)&g_1476765b0 = 0;
    atexit(sub_1425c41f0);
    *(uint128_u *)&g_1476765c0 = 0;
    atexit(sub_1425c4220);
    *(uint128_u *)&g_1476765d0 = 0;
    atexit(sub_1425c4260);
    *(uint128_u *)&g_1476765e0 = 0;
    atexit(sub_1425c42a0);
    *(uint64_u *)&g_149188b10 = 0;
    *(uint16_u *)&g_149188b18 = 0;
    *(uint128_u *)&g_149188b20 = 0;
    atexit(sub_1425c4310);
    *(uint64_u *)&g_147676658 = 127;
    *(uint64_u *)&g_147676650 = 0xffffffff00000000;
    *(uint32_u *)&g_147676660 = 0;
    *(uint32_u *)&g_14767666c = 1000;
    *(v256_u *)&g_1476766d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147676670 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147676690 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476766b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476766e0 = v256(0, 0, 0, 0);
    atexit(sub_1425c4340);
    *(uint128_u *)&g_147676700 = 0;
    atexit(sub_1425c44d0);
    *(uint128_u *)&g_147676770 = 0;
    atexit(sub_1425c4540);
    if (*(int32_u *)&g_149e4ec40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e4ec40);
        if (*(uint32_u *)&g_149e4ec40 == -1) {
            sub_1455db934(&g_149e4ec40);
        }
    }
    *(ptr_u *)&g_147676788 = (void *)&g_146d7a568;
    *(uint128_u *)&g_147676790 = 0;
    *(uint64_u *)&g_1476767a0 = 0;
    *(uint64_u *)&g_1476767a8 = 112;
    *(uint64_u *)&g_1476767b0 = 0;
    *(uint8_t *)&g_1476767b8 = 0;
    *(ptr_u *)&g_147676780 = (void *)&g_1461d17f0;
    sub_1415dd880(((struct class_14618dfd0 *)(&g_147676780)), 64, 16);
    atexit(sub_1425c4560);
    if (*(int32_u *)&g_149e4ec40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e4ec40);
        if (*(uint32_u *)&g_149e4ec40 == -1) {
            sub_1455db934(&g_149e4ec40);
        }
    }
    *(ptr_u *)&g_1476767c8 = (void *)&g_146d7a568;
    *(uint64_u *)&g_1476767e0 = 0;
    *(uint128_u *)&g_1476767d0 = 0;
    *(uint64_u *)&g_1476767e8 = 8;
    *(uint64_u *)&g_1476767f0 = 0;
    *(uint8_t *)&g_1476767f8 = 0;
    *(ptr_u *)&g_1476767c0 = (void *)&g_1461d17f0;
    sub_1415dd880(((struct class_14618dfd0 *)(&g_1476767c0)), 1024, 8);
    atexit(sub_1425c4580);
    *(uint128_u *)&g_147676800 = 0;
    atexit(sub_1425c45a0);
    *(uint128_u *)&g_147676810 = 0;
    atexit(sub_1425c46e0);
    *(ptr_u *)&g_147676820 = (void *)&g_146202eb8;
    *(uint64_u *)&g_147676828 = 0x3f7ae1483f000000;
    *(uint8_t *)&g_147676850 = 0;
    *(v256_u *)&g_147676830 = v256(0, 0, 0, 0);
    sub_145cb3af0();
    atexit(sub_1425c47b0);
    *(uint8_t *)&g_147676877 = 0;
    *(uint128_u *)&g_147676860 = 0;
    *(uint32_u *)&g_147676870 = 0;
    atexit(sub_1425c4890);
    *(uint64_u *)&g_147676880 = 350;
    *(uint64_u *)&g_147690830 = 0;
    *(uint32_u *)&g_147690838 = 0;
    *(uint64_u *)&g_147690850 = 350;
    *(uint64_u *)&g_1476aa800 = 0;
    *(uint32_u *)&g_1476aa808 = 0;
    atexit(sub_1425c4910);
    *(uint128_u *)&g_1476aa820 = 0;
    atexit(sub_1425c4990);
    v39 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1476aa838 = 0;
    *(uint64_u *)&g_1476aa848 = 0;
    *(uint64_u *)&g_1476aa858 = 0;
    *(uint64_u *)&g_1476aa868 = 0;
    *(uint64_u *)&g_14909ebc8 = 0;
    *(uint32_u *)&g_14909ebd0 = 0x41a00000;
    *(ptr_u *)&g_1476aa840 = (void *)sub_144084070;
    *(ptr_u *)&g_1476aa850 = (void *)sub_144084030;
    *(ptr_u *)&g_1476aa860 = (void *)sub_144084070;
    *(ptr_u *)&g_1476aa870 = (void *)sub_144084030;
    *(ptr_u *)&g_1476aa878 = (void *)sub_1459bbed0;
    *(ptr_u *)&g_1476aa888 = (void *)sub_1459bbf80;
    *(v256_u *)&g_14909ebe4 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14909ebd8 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_1476aa890 = (void *)&g_1476aa878;
    *(ptr_u *)&g_1476aa898 = (void *)sub_1459bbe30;
    *(ptr_u *)&g_14abce390 = (void *)&g_1476aa898;
    *(uint64_u *)&g_1476aa880 = v39;
    *(ptr_u *)&g_1476aa8a0 = (void *)&g_1476aa888;
    atexit(sub_1425c4ad0);
    v40 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1476aa9d0 = 0;
    *(uint64_u *)&g_1476aa9e0 = 0;
    *(uint64_u *)&g_1476aa9f0 = 0;
    *(uint32_u *)&g_1476aa904 = 0xffffffff;
    *(uint64_u *)&g_1476aaabc = 0;
    *(uint32_u *)&g_1476aaad0 = 0xfffffff;
    *(ptr_u *)&g_1476aa9d8 = (void *)sub_140004380;
    *(ptr_u *)&g_1476aaa10 = (void *)sub_145a25150;
    *(ptr_u *)&g_1476aaa30 = (void *)sub_145cb3c20;
    *(ptr_u *)&g_1476aa9e8 = (void *)sub_140004380;
    *(ptr_u *)&g_1476aaa20 = (void *)sub_145cb3bd0;
    *(ptr_u *)&g_1476aaa40 = (void *)sub_145a25210;
    *(ptr_u *)&g_1476aa9f8 = (void *)sub_140004380;
    *(ptr_u *)&g_1476aaa50 = (void *)sub_145a251a0;
    *(ptr_u *)&g_1476aaa70 = (void *)sub_145cb3c30;
    *(ptr_u *)&g_1476aaa00 = (void *)sub_145a25100;
    *(uint64_u *)&g_1476aaa08 = v40;
    *(ptr_u *)&g_1476aaa60 = (void *)sub_145a25050;
    *(ptr_u *)&g_1476aaa80 = (void *)sub_145cb3c80;
    *(ptr_u *)&g_1476aaa18 = (void *)&g_1476aaa00;
    *(ptr_u *)&g_1476aaa28 = (void *)&g_1476aaa10;
    *(ptr_u *)&g_1476aaa90 = (void *)sub_145aa4350;
    *(ptr_u *)&g_1476aaa38 = (void *)&g_1476aaa20;
    *(ptr_u *)&g_1476aaa48 = (void *)&g_1476aaa30;
    *(ptr_u *)&g_1476aaaa0 = (void *)sub_145aa42e0;
    *(ptr_u *)&g_1476aaa58 = (void *)&g_1476aaa40;
    *(ptr_u *)&g_1476aaa68 = (void *)&g_1476aaa50;
    *(ptr_u *)&g_1476aaa78 = (void *)&g_1476aaa60;
    *(ptr_u *)&g_1476aaa88 = (void *)&g_1476aaa70;
    *(ptr_u *)&g_1476aaa98 = (void *)&g_1476aaa80;
    *(ptr_u *)&g_1476aaaa8 = (void *)&g_1476aaa90;
    *(ptr_u *)&g_14abce390 = (void *)&g_1476aaaa0;
    atexit(sub_1425c4d40);
    v41 = *(uint16_u *)&g_149c3d7e8;
    v42 = *(uint16_u *)&g_149c3d7e6;
    v43 = *(uint8_t *)&g_149c3d7e4;
    *(uint32_u *)&g_1476acae0 = 0;
    *(uint32_u *)&g_1476aee5c = 0;
    *(uint32_u *)&g_1476aeac4 = 0;
    *(uint32_u *)&g_1476af1ec = 0;
    *(uint128_t *)&g_1476af270 = 0;
    *(uint64_u *)&g_1476af490 = 0;
    *(v256_u *)&g_1476af470 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476af458 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476af438 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476af418 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476af3f8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476af498 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476af4b8 = v256(0, 0, 0, 0);
    *(uint16_u *)&g_1476aaad4 = v41;
    *(uint16_u *)&g_1476aaad6 = v42;
    *(uint8_t *)&g_1476aaad8 = v43;
    *(uint8_t *)&g_1476aaad9 = 0;
    *(uint16_u *)&g_1476aaada = v41;
    *(uint16_u *)&g_1476aaadc = v42;
    *(uint8_t *)&g_1476aaade = v43;
    *(uint16_u *)&g_1476aaae0 = v41;
    *(uint16_u *)&g_1476aaae2 = v42;
    *(uint8_t *)&g_1476aaae4 = v43;
    *(uint16_u *)&g_1476aaae8 = v41;
    *(uint16_u *)&g_1476aaaea = v42;
    *(uint8_t *)&g_1476aaaec = v43;
    *(uint16_u *)&g_1476aaaee = v41;
    *(uint16_u *)&g_1476aaaf0 = v42;
    *(uint8_t *)&g_1476aaaf2 = v43;
    *(uint16_u *)&g_1476aaaf4 = v41;
    *(uint16_u *)&g_1476aaaf6 = v42;
    *(uint8_t *)&g_1476aaaf8 = v43;
    *(uint8_t *)&g_1476aaadf = 0;
    *(uint8_t *)&g_1476aaae5 = 0;
    *(uint8_t *)&g_1476aaaed = 0;
    *(uint8_t *)&g_1476aaaf3 = 0;
    *(uint8_t *)&g_1476aaaf9 = 0;
    ((void (*)(FD_ANYARGS))sub_145cd7000)((uint8_t)v42, v43);
    atexit(sub_1425c4d50);
    ((struct class_146300820 *)((struct class_146300820 *)&g_1476b2790))->ctor();
    *(ptr_u *)&g_1476b2798 = (void *)&g_146202ef0;
    sub_145bc61a0(((struct s_145bc61a0_0 *)(&g_1476b27a0)));
    sub_145bc60c0();
    atexit(sub_1425c4d60);
    *(uint64_u *)&g_1476b3924 = 0x3ecccccd3dcccccd;
    *(uint128_u *)&g_1476b392c = 0;
    *(uint64_u *)&g_1476b393c = 0;
    *(uint64_u *)&g_1476b3944 = 0x3ecccccd3dcccccd;
    *(uint128_u *)&g_1476b394c = 0;
    *(uint64_u *)&g_1476b395c = 0;
    sub_145be0850(((struct s_145be0850_0 *)(&g_1476b3964)));
    *(uint8_t *)&g_1476b3920 = 0;
    sub_1407cc710(&g_1476b3f50);
    sub_1407cc710(&g_1476b3f58);
    atexit(sub_1425c4d70);
    sub_1407cc710(&g_1476b3f60);
    sub_1407cc710(&g_1476b3f68);
    atexit(sub_1425c4d90);
    sub_145eb6990();
    *(uint16_u *)&g_1476b4388 = 0;
    *(uint32_u *)&g_1476b438a = 0;
    *(uint32_u *)&g_1476b44a8 = 0;
    *(uint64_u *)&g_1476b44b0 = 0;
    *(uint8_t *)&g_1476b44b8 = 0;
    *(uint32_u *)&g_1476b44c0 = 0;
    *(uint64_u *)&g_1476b44c8 = 0;
    *(uint8_t *)&g_1476b44d0 = 0;
    *(v256_u *)&g_1476b4390 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b43a6 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b43c8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b43de = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b4400 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b4416 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b4438 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b444c = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b4470 = v256(0, 0, 0, 0);
    *(uint16_u *)&g_1476b4490 = 0;
    *(uint128_u *)&g_1476b4498 = 0;
    sub_145acf3d0();
    sub_145b6b710();
    atexit(sub_1425c4db0);
    sub_145a63620();
    sub_145a26bc0();
    atexit(sub_1425c4dc0);
    ((struct class_1461e0340 *)((struct class_1461e0340 *)&g_1476b4940))->ctor_2();
    *(uint64_u *)&g_1476b4978 = 0;
    *(ptr_u *)&g_1476b4940 = (void *)&g_1461e0360;
    *(uint64_u *)&g_1476b4910 = 0;
    *(uint8_t *)&g_1476b4918 = 255;
    *(uint16_u *)&g_1476b493a = 0;
    *(v256_u *)&g_1476b491a = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b49c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b4980 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b49a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b49d8 = v256(0, 0, 0, 0);
    atexit(sub_1425c4de0);
    sub_145b81e00();
    atexit(sub_1425c4df0);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_1476b87d4)), 0.04f, 0x42d6d83c);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_1476b87e0)), 0.356f, 0xc31fd2fd);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_1476b87ec)), 1.0f, 0x6ac9c5f6);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_1476b87f8)), 1.0f, 0x788c617b);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_1476b8804)), 1.0f, 0x8b238df);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_1476b8810)), 1.0f, 0xd000c779);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_1476b881c)), 100.0f, 0xa5fbf2f1);
    sub_1428dc780(((struct s_140005a50_0 *)(&g_1476b8828)), 200.0f, 0x3009e102);
    *(uint64_u *)&g_1476b8848 = 0x3f8000003f800000;
    *(uint64_u *)&g_1476b88a8 = 0x3f8000003f800000;
    *(uint64_u *)&g_1476b8908 = 0x3f8000003f800000;
    *(uint128_t *)&g_1476b8a10 = 0;
    *(uint32_u *)&g_1476b8850 = 0x1860d3a1;
    *(uint32_u *)&g_1476b88b0 = 0x8e6a8c57;
    *(uint32_u *)&g_1476b8910 = 0xf2486ba5;
    *(uint128_t *)&g_1476b8bf0 = 0;
    *(uint64_u *)&g_1476b8838 = 0x4100000041000000;
    *(uint64_u *)&g_1476b88c8 = 0x4000000040000000;
    *(uint64_u *)&g_1476b88d8 = 0x4000000040000000;
    *(uint64_u *)&g_1476b88e8 = 0x4000000040000000;
    *(uint64_u *)&g_1476b88f8 = 0x4000000040000000;
    *(uint64_u *)&g_1476b88b8 = 0x3f4ccccd3f4ccccd;
    *(uint64_u *)&g_1476b8948 = 0x3f4ccccd3f4ccccd;
    *(uint32_u *)&g_1476b8840 = 0x99552f65;
    *(uint32_u *)&g_1476b88c0 = 0xbf59740a;
    *(uint32_u *)&g_1476b88d0 = 0xe9b70060;
    *(uint32_u *)&g_1476b88e0 = 0xde15f8f9;
    *(uint32_u *)&g_1476b88f0 = 0x80dc7e9a;
    *(uint32_u *)&g_1476b8900 = 0xae4ad4c7;
    *(uint32_u *)&g_1476b8950 = 0x7c4c9da5;
    *(uint64_u *)&g_1476b8858 = 0x40a0000040a00000;
    *(uint64_u *)&g_1476b8918 = 0x42c8000042c80000;
    *(uint32_u *)&g_1476b8860 = 0xe8a99d84;
    *(uint32_u *)&g_1476b8920 = 0x190f85d8;
    *(uint64_u *)&g_1476b8868 = 0x3e947ae13e947ae1;
    *(uint64_u *)&g_1476b8928 = 0x4348000043480000;
    *(uint32_u *)&g_1476b8870 = 0x6411ba4e;
    *(uint32_u *)&g_1476b8930 = 0xc4c5f8a3;
    *(uint64_u *)&g_1476b8878 = 0x3f17ced93f17ced9;
    *(uint32_u *)&g_1476b8880 = 0xd656680a;
    *(uint64_u *)&g_1476b8888 = 0x3f4000003f400000;
    *(uint32_u *)&g_1476b8890 = 0xc2e5ced1;
    *(uint64_u *)&g_1476b8898 = 0x3e4ccccd3e4ccccd;
    *(uint64_u *)&g_1476b8938 = 0x3e4ccccd3e4ccccd;
    *(uint32_u *)&g_1476b88a0 = 0x7657705d;
    *(uint32_u *)&g_1476b8940 = 0x116598e5;
    *(uint64_u *)&g_1476b8958 = 0x3deb851f3deb851f;
    *(uint32_u *)&g_1476b8960 = 0x1bc94e7f;
    *(uint64_u *)&g_1476b8968 = 0x3fcccccd3fcccccd;
    *(uint32_u *)&g_1476b8970 = 0xe5f2720f;
    *(uint64_u *)&g_1476b8978 = 0x3c23d70a3c23d70a;
    *(uint32_u *)&g_1476b8980 = 0x8be2ba28;
    *(uint64_u *)&g_1476b8988 = 0x3e99999a3e99999a;
    *(uint32_u *)&g_1476b8990 = 0x4f3d6929;
    *(v256_u *)&g_1476b89b8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b89c8 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1476b89ec = 0x200000002;
    *(uint32_u *)&g_1476b89f4 = 63;
    *(uint8_t *)&g_1476b89e8 = 1;
    *(uint64_u *)&g_1476b89a4 = 0x200000000;
    *(uint128_u *)&g_1476b8994 = 0;
    *(uint8_t *)&g_1476b89f8 = 0;
    ((void * (*)(FD_ANYARGS))sub_144e523e0)(&g_1476b8e40, 1, 2);
    ((void (*)(FD_ANYARGS))sub_145cb3cd0)(64);
    atexit(sub_1425c4e00);
    sub_145eb6be0();
    atexit(sub_1425c4e10);
    *(uint64_u *)&g_1476b8e58 = 127;
    *(uint64_u *)&g_1476b8e50 = 0xffffffff00000000;
    *(uint32_u *)&g_1476b8e60 = 0;
    *(uint32_u *)&g_1476b8e6c = 1000;
    *(uint64_u *)&g_1476b8e78 = 127;
    *(uint64_u *)&g_1476b8e70 = 0xffffffff00000000;
    *(uint32_u *)&g_1476b8e80 = 0;
    *(uint32_u *)&g_1476b8e8c = 1000;
    *(uint64_u *)&g_1476b8ea8 = 0xfffffff;
    atexit(sub_1425c4f20);
    *(uint128_t *)&g_1476b8fb0 = 0;
    *(v256_u *)&g_1476b8f80 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b8f40 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b8f60 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b8f90 = v256(0, 0, 0, 0);
    sub_145eb6c70();
    sub_1407cc710(&g_1476b8fc0);
    sub_1407cc710(&g_1476b8fc8);
    atexit(sub_1425c4f50);
    sub_1407cc710(&g_1476b8fd0);
    sub_1407cc710(&g_1476b8fd8);
    return atexit(sub_1425c4f70);
}
