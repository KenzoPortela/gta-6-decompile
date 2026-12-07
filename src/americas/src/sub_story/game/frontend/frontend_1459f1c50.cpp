#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f1c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/control/control_14006fbc0.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140309520.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/system/system_140b1fde0.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/text/text_140b5db40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/audio/audio_141079720.h"
#include "americas/src/sub_story/game/scene/scene_14132b730.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/network/network_1414e71b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418343e0.h"
#include "americas/src/sub_story/game/text/text_141894670.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_141a143f0.h"
#include "americas/src/sub_story/game/audio/audio_141ad8370.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf720.h"
#include "americas/src/sub_story/game/network/network_141cbf730.h"
#include "americas/src/sub_story/game/network/network_141cbf770.h"
#include "americas/src/sub_story/game/network/network_141cbf7c0.h"
#include "americas/src/sub_story/game/network/network_141cbf850.h"
#include "americas/src/sub_story/game/streaming/streaming_141cbf890.h"
#include "americas/src/sub_story/game/streaming/streaming_141cbf950.h"
#include "americas/src/sub_story/game/streaming/streaming_141cbfa10.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc09c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc0ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/scene/scene_141fbeca0.h"
#include "americas/src/sub_story/game/system/system_1421a421c.h"
#include "americas/src/sub_story/game/animation/animation_1422602a0.h"
#include "americas/src/sub_story/game/network/network_142262d40.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/streaming/streaming_14226f5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/audio/audio_1422d33f0.h"
#include "americas/src/sub_story/game/script/script_1422e79e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bc80.h"
#include "americas/src/sub_story/game/frontend/frontend_142318b30.h"
#include "americas/src/sub_story/game/network/network_142318c70.h"
#include "americas/src/sub_story/game/streaming/streaming_1423583f0.h"
#include "americas/src/sub_story/game/scene/scene_14238b630.h"
#include "americas/src/sub_story/game/frontend/frontend_14238b760.h"
#include "americas/src/sub_story/game/frontend/frontend_14238f070.h"
#include "americas/src/sub_story/game/frontend/frontend_14238f150.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f1bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f4410.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f4870.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f4950.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a80a90.h"
#include "americas/src/sub_story/game/streaming/streaming_142a814e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14573bc70.h"
#include "americas/src/sub_story/game/script/script_145741480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8d30.h"
#include "americas/src/sub_story/game/script/script_1457f99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814240.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f6c00.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f6ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f8550.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f8940.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f8d80.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f9940.h"
#include "americas/src/sub_story/game/scene/scene_145bdcbc0.h"
#include "americas/src/sub_story/game/audio/audio_145ea85e0.h"

void sub_1459f1c50(void)
{
    uint128_t v1;
    uint64_t v2, v3;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    sub_1459f6ef0();
    *(ptr_u *)&g_147455f40 = (void *)&g_14619bc50;
    *(uint64_u *)&g_1474584d0 = 0;
    *(uint32_u *)&g_1474584d8 = 0;
    *(uint8_t *)&g_1474584c8 = 1;
    *(uint32_u *)&g_1474584e8 = 0;
    sub_1459f2e70();
    *(ptr_u *)&g_1474584f0 = (void *)&g_1461a4a80;
    sub_1459f23d0();
    sub_1459f3050();
    sub_1459f25e0();
    *(uint128_t *)&g_1474dbbd0 = 0;
    sub_1459f2370();
    sub_1459f22a0();
    *(ptr_u *)&g_1474dbc08 = (void *)&g_1461a4ae0;
    sub_1459f2320();
    *(ptr_u *)&g_1474dbc28 = (void *)&g_146187b70;
    *(uint64_u *)&g_1474dbc38 = 127;
    *(uint64_u *)&g_1474dbc30 = 0xffffffff00000000;
    *(uint32_u *)&g_1474dbc40 = 0;
    *(uint32_u *)&g_1474dbc4c = 1000;
    *(v256_u *)&g_1474dbc50 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_1474dbc28 = (void *)&g_1461a4b08;
    sub_1459f2de0();
    *(ptr_u *)&g_1474dbcd0 = (void *)&g_1461a4b20;
    *(ptr_u *)&g_1474dbcd8 = (void *)&g_1461a4bb0;
    sub_140438820(&g_1474dbce0);
    *(uint32_u *)&g_1474dbcf0 = 0;
    *(uint16_u *)&g_1474dbcf4 = *(uint16_u *)&g_1474dbcf4 | 0x7ff;
    *(uint8_t *)&g_1474dbcf6 = (*(uint8_t *)&g_1474dbcf6 & 0xe0) | 0xf;
    *(uint128_u *)&g_1474dbcf8 = 0;
    *(uint64_u *)&g_1474dbd10 = 127;
    *(uint64_u *)&g_1474dbd08 = 0xffffffff00000000;
    *(uint32_u *)&g_1474dbd18 = 0;
    *(uint32_u *)&g_1474dbd24 = 1000;
    *(ptr_u *)&g_1474dbd28 = (void *)&g_1462f2bf8;
    *(uint8_t *)&g_1474dbd5f = 0;
    *(uint128_t *)&g_1474dbd30 = 0;
    *(uint32_u *)&g_1474dbd40 = 0;
    *(uint128_u *)&g_1474dbd47 = 0;
    *(uint64_u *)&g_1474dbd54 = 0;
    sub_1459f2490();
    sub_1459f2400();
    sub_1459f2fb0();
    sub_1459f2bf0();
    sub_1459f28d0();
    sub_1459f26b0();
    sub_1459f4630();
    sub_1459f3120();
    sub_1459f2770();
    sub_1459f25a0();
    sub_1459f37b0();
    sub_141cbf730();
    *(v256_u *)&g_1474de090 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474de078 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474de058 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474de038 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474de018 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474ddff8 = v256(0, 0, 0, 0);
    sub_1459f3360();
    *(ptr_u *)&g_1474ddff8 = (void *)&g_1461a4bd8;
    *(ptr_u *)&g_1474de000 = (void *)&g_1461a4be0;
    sub_1459f2710();
    *(uint16_u *)&g_1474de0d8 = 0;
    sub_1459f2660();
    *(ptr_u *)&g_1474de100 = (void *)&g_1461a4c40;
    sub_1459f51f0();
    sub_1459f4cf0();
    sub_1459f22e0();
    sub_1459f2b80();
    *(ptr_u *)&g_1474df130 = (void *)&g_1461a4c70;
    local_2c = 0xb3f08c9c;
    sub_1459f3a40(&local_2c);
    local_30 = 0x1b76a2fc;
    sub_1459f4720(&local_30);
    local_34 = 0x2ddc269b;
    sub_1459f4b70(&local_34);
    sub_1459f2340();
    local_38 = 0x87697c48;
    sub_1459f3420(&local_38);
    sub_1459f5a40();
    sub_1459f2560();
    sub_1459f22b0();
    *(uint64_u *)&g_1474dff90 = 0;
    *(v256_u *)&g_1474dff70 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474dff50 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474dff30 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474dff10 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474dfef0 = v256(0, 0, 0, 0);
    sub_1459f35e0();
    sub_1459f2d10();
    *(uint16_u *)&g_1474e0078 = 0;
    *(uint8_t *)&g_1474e007a = 0;
    *(uint16_u *)&g_1474e007d = 0;
    *(uint8_t *)&g_1474e007f = 0;
    sub_1459f2460();
    *(uint128_t *)&g_1474e0240 = 0;
    *(uint64_u *)&g_1474e0258 = 127;
    *(uint64_u *)&g_1474e0250 = 0xffffffff00000000;
    *(uint32_u *)&g_1474e0260 = 0;
    *(uint32_u *)&g_1474e026c = 1000;
    *(uint8_t *)&g_1474e0270 = 0;
    memset(&g_1474e0280, 0, 4288);
    sub_1459f8940();
    *(ptr_u *)&g_1474e0280 = (void *)&g_1461a4cd0;
    *(v256_t *)&g_1474e12e0 = v256(0, 0, 0, 0);
    *(v256_t *)&g_1474e12c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474e12f8 = v256(0, 0, 0, 0);
    *(uint128_t *)&g_1474e1340 = 0;
    sub_1459f5680();
    sub_1459f2f00();
    memset(&g_1474e2490, 0, 752);
    sub_1459f31f0();
    *(ptr_u *)&g_1474e2490 = (void *)&g_1461a4d90;
    *(ptr_u *)&g_1474e26a0 = (void *)&g_1461a4e30;
    local_3c = 0x7cf042fe;
    sub_1459f4820(&local_3c);
    *(ptr_u *)&g_1474e2b90 = (void *)&g_1461a4e40;
    *(uint8_t *)&g_1474e2bd7 = 0;
    *(v256_u *)&g_1474e2b98 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474e2bb4 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_1474e2bd8 = (void *)&g_1461cdda8;
    *(uint64_u *)&g_1474e2be0 = 0;
    *(uint64_u *)(((char *)((void *)&g_1474e2be0)) + 8) = 0x3f800000000000fa;
    *(uint32_u *)&g_1474e2bf0 = 0;
    *(uint64_u *)&g_1474e2bf8 = 0;
    sub_1459f22c0();
    sub_1459f22d0();
    *(ptr_u *)&g_1474e2c10 = (void *)&g_1461a4e60;
    *(v256_u *)&g_1474e2c18 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1474e2c40 = 127;
    *(uint64_u *)&g_1474e2c38 = 0xffffffff00000000;
    *(uint32_u *)&g_1474e2c48 = 0;
    *(uint32_u *)&g_1474e2c54 = 1000;
    sub_1459f5ce0();
    *(uint64_u *)&g_1474f4f30 = 0;
    *(uint128_t *)&g_1474f4f20 = 0;
    *(uint128_t *)&g_1474f4f40 = 0;
    *(ptr_u *)&g_1474f4f38 = (void *)&g_1461a4e70;
    local_40 = 0x5d04aef2;
    sub_1459f3b60(&local_40);
    sub_1459f5fa0();
    sub_1459f2c80();
    ((void (*)(FD_ANYARGS))sub_1459f2620)(  &v1);
    sub_1459f2a20(v1);
    sub_1459f2430();
    sub_1459f2290();
    *(v256_u *)&g_1474f6678 = v256(0, 0, 0, 0);
    *(v256_t *)&g_1474f6660 = v256(0, 0, 0, 0);
    *(v256_t *)&g_1474f6640 = v256(0, 0, 0, 0);
    *(v256_t *)&g_1474f6620 = v256(0, 0, 0, 0);
    *(uint128_t *)&g_1474f66a0 = 0;
    *(ptr_u *)&g_1474f6698 = (void *)&g_1461a4e70;
    sub_1459f2300();
    sub_1459f2510();
    sub_1459f24c0();
    sub_1459f2af0();
    sub_1459f23a0();
    memset(&g_1474f6850, 0, 424);
    sub_140b85030(((struct s_140b84d70_1 *)(&g_1474f6990)));
    sub_140b85030(((struct s_140b84d70_1 *)(&g_1474f69a8)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint32_u *)&g_1474f69c0 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&g_1474f69c4 = 0;
    }
    *(v256_u *)&g_1474f69c8 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1474f69e8 = 0;
    *(v256_t *)&g_1474f6a00 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474f6a10 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1474f6a30 = 0xffffffff;
    *(uint64_u *)&g_1474f6a58 = 0;
    *(uint32_u *)&g_1474f6a50 = 0;
    *(uint128_t *)&g_1474f6a40 = 0;
    sub_1459f2940(); return;
}

void sub_1459f2290(void)
{
    *(uint128_t *)&g_1474f6610 = 0;
    return;
}

void sub_1459f22a0(void)
{
    *(ptr_u *)&g_1474dbc00 = (void *)&g_14619bd70;
    return;
}

void sub_1459f22b0(void)
{
    *(ptr_u *)&g_1474dfee8 = (void *)&g_1461981b8;
    return;
}

void sub_1459f22c0(void)
{
    *(ptr_u *)&g_1474e2c00 = (void *)&g_1461981b8;
    return;
}

void sub_1459f22d0(void)
{
    *(ptr_u *)&g_1474e2c08 = (void *)&g_1461981b8;
    return;
}

void sub_1459f22e0(void)
{
    *(ptr_u *)&g_1474de9f0 = (void *)&g_147455f49;
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_1474dea00))); return;
}

void sub_1459f2300(void)
{
    *(uint8_t *)&g_1474f66b0 = 0;
    *(uint8_t *)&g_1474f66bc = 0;
    *(uint64_u *)&g_1474f66b4 = 0;
    return;
}

void sub_1459f2320(void)
{
    *(ptr_u *)&g_1474dbc10 = (void *)&g_146196ed0;
    *(uint128_u *)&g_1474dbc18 = 0;
    return;
}

void sub_1459f2340(void)
{
    uint32_t local_4;

    *(uint64_u *)&g_1474dfa78 = 0;
    local_4 = 0x9b533515;
    sub_1459f4300(&local_4);
    return;
}

void sub_1459f2370(void)
{
    *(uint64_u *)&g_1474dbbe0 = 0;
    *(uint32_u *)&g_1474dbbe8 = 0;
    *(uint128_t *)&g_1474dbbf0 = 0;
    sub_1459f6c00(); return;
}

void sub_1459f23a0(void)
{
    uint32_t local_4;

    *(uint128_t *)&g_1474f6810 = 0;
    local_4 = 0xad06b1d3;
    sub_1459f4540(&local_4);
    return;
}

void sub_1459f23d0(void)
{
    sub_1459f36b0();
    *(ptr_u *)&g_1474db008 = (void *)&g_1462ec1e0;
    *(uint64_u *)&g_1474db0f8 = 0;
    return;
}

void sub_1459f2400(void)
{
    *(uint32_u *)&g_1474dbda0 = 0;
    *(uint64_u *)&g_1474dbda4 = 0;
    *(uint32_u *)&g_1474dbdac = 0x437a0000;
    *(uint8_t *)&g_1474dbdb0 = 1;
    return;
}

void sub_1459f2430(void)
{
    *(ptr_u *)&g_1474f65e0 = (void *)&g_146195bd0;
    *(uint32_u *)&g_1474f65e8 = 0;
    *(v256_u *)&g_1474f65f0 = v256(0, 0, 0, 0);
    return;
}

void sub_1459f2460(void)
{
    uint32_t local_4;

    local_4 = 0x5b087a9f;
    sub_1459f3dd0(&local_4);
    *(uint32_u *)&g_1474e0238 = 0xffffffff;
    *(uint8_t *)&g_1474e023c = 0;
    return;
}

void sub_1459f2490(void)
{
    *(ptr_u *)&g_1474dbd60 = (void *)&g_14619bdf0;
    *(uint32_u *)&g_1474dbd68 = 0;
    *(v256_u *)&g_1474dbd70 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474dbd80 = v256(0, 0, 0, 0);
    return;
}

void sub_1459f24c0(void)
{
    *(v256_u *)&g_1474f674c = v256(0, 0, 0, 0);
    *(v256_t *)&g_1474f6740 = v256(0, 0, 0, 0);
    sub_1459f2500();
    *(ptr_u *)&g_1474f6738 = (void *)&g_1474f6738;
    return;
}

void sub_1459f2500(void)
{
    *(ptr_u *)&g_1474f6740 = (void *)sub_145ea8660;
    return;
}

void sub_1459f2510(void)
{
    *(v256_u *)&g_1474f6714 = v256(0, 0, 0, 0);
    *(v256_t *)&g_1474f6700 = v256(0, 0, 0, 0);
    sub_1459f2550();
    *(ptr_u *)&g_1474f6700 = (void *)&g_1474f6700;
    return;
}

void sub_1459f2550(void)
{
    *(ptr_u *)&g_1474f6708 = (void *)sub_145ea8660;
    return;
}

void sub_1459f2560(void)
{
    *(ptr_u *)&g_1474dfeb0 = (void *)&g_14619cec8;
    *(ptr_u *)&g_1474dfeb8 = (void *)&g_147455f49;
    *(v256_t *)&g_1474dfec0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1474dfee0 = 0;
    return;
}

void sub_1459f25a0(void)
{
    sub_141834470(&g_1474ddb68);
    sub_141834470(&g_1474ddb6c);
    *(uint64_u *)&g_1474ddb70 = 0x1b5800000000;
    *(uint64_u *)(((char *)((void *)&g_1474ddb70)) + 8) = 0x100000000;
    *(uint16_u *)&g_1474ddb80 = 0;
    return;
}

void sub_1459f25e0(void)
{
    sub_1459f2860();
    *(ptr_u *)&g_1474dbb28 = (void *)&g_146195cd0;
    *(uint128_t *)&g_1474dbbb0 = 0;
    *(uint64_u *)&g_1474dbbc0 = 0xffffffff;
    *(uint32_u *)&g_1474dbbc8 = 0;
    return;
}

void sub_1459f2620(void)
{
    sub_1459f2800();
    *(ptr_u *)&g_1474f5b70 = (void *)&g_1461b2bb0;
    *(v256_u *)&g_1474f6470 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474f6490 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1474f64b0 = 0;
    return;
}

void sub_1459f2660(void)
{
    *(uint64_u *)&g_1474de0e0 = 0xffffffffffffffff;
    *(uint8_t *)&g_1474de0e8 = 1;
    *(uint32_u *)&g_1474de0ec = 0;
    sub_1457d8d30(&g_1474de0f0);
    sub_1457d8d30(&g_1474de0f1);
    *(uint32_u *)&g_1474de0f4 = 0;
    *(uint8_t *)&g_1474de0f9 = 0;
    return;
}

void sub_1459f26b0(void)
{
    uint32_t local_4;

    *(uint64_u *)&g_1474dd530 = 0;
    *(uint32_u *)&g_1474dd538 = 0;
    *(uint128_t *)&g_1474dd540 = 0;
    *(uint32_u *)&g_1474dd550 = 0xffffffff;
    local_4 = 0xe5721204;
    sub_1459f3890(&local_4);
    *(uint16_u *)&g_1474dd7c8 = 0;
    *(uint8_t *)&g_1474dd7ca = 0;
    return;
}

void sub_1459f2710(void)
{
    *(uint16_u *)&g_1474de0b0 = 0;
    *(uint8_t *)&g_1474de0b2 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(&g_1474de0b8)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(&g_1474de0c8)), 0, 0);
    sub_1403c9020(((struct s_140008d40_0 *)(&g_1474de0b8)));
    sub_1403c9020(((struct s_140008d40_0 *)(&g_1474de0c8))); return;
}

void sub_1459f2770(void)
{
    uint32_t local_4;

    local_4 = 0x5b7face6;
    sub_1459f4020(&local_4);
    *(uint64_u *)&g_1474ddaf8 = 0;
    *(v256_u *)&g_1474ddad8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474ddb04 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474ddb34 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1474ddb60 = 0xffffffff;
    sub_1459f27d0(((struct s_142271fc0_0 *)(&g_1474dd958))); return;
}

void sub_1459f27d0(struct s_1459f27d0_0 *a1)
{
    a1->f0x1a8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 452) = 0;
    a1->f0x1d4_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 500) = 0;
    a1->f0x204_32 = 0;
    return;
}

void sub_1459f2800(void)
{
    *(uint64_u *)&g_1474f5b78 = 0xffffffffffffffff;
    *(uint32_u *)&g_1474f5b80 = 0;
    *(ptr_u *)&g_1474f5b70 = (void *)&g_1461a9670;
    *(v256_u *)&g_1474f5b88 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_1474f5b88 = 1;
    *(uint32_u *)&g_1474f5ba8 = 0;
    *(uint64_u *)&g_1474f5bb0 = 0;
    *(uint32_u *)&g_1474f5bb8 = 0;
    *(uint8_t *)&g_1474f5bbc = 0;
    sub_1459f6710(); return;
}

void sub_1459f2860(void)
{
    *(ptr_u *)&g_1474dbb28 = (void *)&g_14630d880;
    sub_1459f29b0();
    *(uint64_u *)&g_1474dbb88 = 127;
    *(uint64_u *)&g_1474dbb80 = 0xffffffff00000000;
    *(uint32_u *)&g_1474dbb90 = 0;
    *(uint32_u *)&g_1474dbb9c = 1000;
    *(uint64_u *)&g_1474dbba0 = 0;
    *(uint16_u *)&g_1474dbba8 = 0;
    return;
}

void sub_1459f28d0(void)
{
    uint32_t local_c;

    *(v256_u *)&g_1474dd448 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1474dd468 = 0;
    local_c = 0x26bc69b2;
    sub_1459f43f0(&local_c);
    *(uint32_u *)&g_1474dd500 = 1;
    *(uint64_u *)&g_1474dd508 = 0;
    *(uint32_u *)&g_1474dd510 = 0;
    *(uint8_t *)&g_1474dd528 = 0;
    *(uint128_u *)&g_1474dd518 = 0;
    return;
}

void sub_1459f2940(void)
{
    sub_141cbf770();
    *(ptr_u *)&g_1474f6a60 = (void *)&g_1461969f8;
    *(uint64_u *)&g_1474f6a90 = 0xfffffffffffffff;
    *(uint32_u *)&g_1474f6a98 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(&g_1474f6aa0)), 0, 0);
    *(uint64_u *)&g_1474f6ab0 = 0x3fffff003fffff;
    *(uint8_t *)&g_1474f6ab8 = 0;
    *(uint64_u *)&g_1474f6ac0 = 0;
    return;
}

void sub_1459f29b0(void)
{
    *(uint8_t *)&g_1474dbb47 = 0;
    *(uint64_u *)&g_1474dbb48 = 0;
    *(uint32_u *)&g_1474dbb50 = 0;
    *(uint64_u *)&g_1474dbb58 = 0;
    *(uint32_u *)&g_1474dbb60 = 0;
    *(uint8_t *)&g_1474dbb7f = 0;
    *(uint128_t *)&g_1474dbb30 = 0;
    *(uint32_u *)&g_1474dbb40 = 0;
    *(uint128_u *)&g_1474dbb68 = 0;
    *(uint32_u *)&g_1474dbb78 = 0;
    sub_141cbf7c0(((struct s_14046d820_33 *)(&g_1474dbb30)));
    sub_141cbf7c0(((struct s_14046d820_33 *)(&g_1474dbb68))); return;
}

void sub_1459f2a20(uint128_t a1)
{
    sub_1459f2a90(a1);
    *(ptr_u *)&g_1474f64b8 = (void *)&g_1461a4a28;
    *(v256_u *)&g_1474f6510 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474f6530 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474f6550 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474f6570 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474f6590 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474f65b0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1474f65d0 = 0xd80b6885aba159d6;
    *(uint32_u *)&g_1474f65d8 = 0x481ca819;
    return;
}

void sub_1459f2a90(uint128_t a1)
{
    *(ptr_u *)&g_1474f64b8 = (void *)&g_146187b70;
    *(uint128_u *)&g_1474f64c8 = v_eq32x4(a1, a1);
    *(uint64_u *)&g_1474f64e0 = 0;
    *(uint32_u *)&g_1474f64e8 = 0;
    *(uint8_t *)&g_1474f64d8 = 1;
    *(uint64_u *)&g_1474f64f8 = 0;
    *(uint32_u *)&g_1474f6500 = 0;
    *(uint8_t *)&g_1474f64f0 = 1;
    *(uint32_u *)&g_1474f6508 = 0xffffffff;
    *(uint8_t *)&g_1474f650c = 0;
    return;
}

void sub_1459f2af0(void)
{
    sub_1459f2b60(((struct s_1459f2b60_0 *)(&g_1474f6770)));
    *(uint32_u *)&g_1474f6790 = 1;
    *(uint64_u *)&g_1474f6798 = 0;
    *(uint32_u *)&g_1474f67a0 = 0;
    *(uint128_u *)&g_1474f67a8 = 0;
    *(uint128_u *)&g_1474f67b4 = 0;
    *(uint128_u *)&g_1474f67c8 = 0;
    *(uint128_u *)&g_1474f67d4 = 0;
    *(uint8_t *)&g_1474f6808 = 0;
    *(v256_u *)&g_1474f67e8 = v256(0, 0, 0, 0);
    return;
}

struct s_1459f2b60_0 *sub_1459f2b60(struct s_1459f2b60_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x8_8 = 1;
    return a1;
}

void sub_1459f2b80(void)
{
    *(ptr_u *)&g_1474df130 = (void *)&g_1461ae0e0;
    *(v256_u *)&g_1474df138 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474df158 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1474df178 = 0;
    *(uint8_t *)&g_1474df138 = 1;
    *(uint8_t *)&g_1474df150 = 1;
    *(uint8_t *)&g_1474df168 = 1;
    *(v256_t *)&g_1474df180 = v256(0, 0, 0, 0);
    *(v256_t *)&g_1474df1a0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1474df1c0 = 0;
    *(uint32_u *)&g_1474df1c8 = 0xd5e5845b;
    *(uint128_t *)&g_1474df1d0 = 0;
    return;
}

void sub_1459f2bf0(void)
{
    uint32_t local_4;

    memset(&g_1474dbfe8, 0, 592);
    local_4 = 0x82cdfe90;
    sub_1459f3f30(&local_4);
    *(uint64_u *)&g_1474dd400 = 0;
    *(uint32_u *)&g_1474dd408 = 0;
    *(v256_u *)&g_1474dd410 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474dd41c = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1474dd43c = 0xffffffff;
    *(v256_u *)&g_1474dc278 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474dc238 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474dc258 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474dc288 = v256(0, 0, 0, 0);
    return;
}

void sub_1459f2c80(void)
{
    *(v256_u *)&g_1474f5b29 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474f5b10 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474f5af0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474f5ad0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474f5ab0 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_1474f5b49 = 1;
    *(uint64_u *)&g_1474f5b58 = 127;
    *(uint64_u *)&g_1474f5b50 = 0xffffffff00000000;
    *(uint32_u *)&g_1474f5b60 = 0;
    *(uint32_u *)&g_1474f5b6c = 1000;
    if (*(uint32_u *)&g_1474f5af0 > 7) {
        return;
    }
    sub_1459f32a0(((struct s_140003fc0_0 *)(&g_1474f5af0)), 8); return;
}

void sub_1459f2d10(void)
{
    *(uint32_u *)&g_1474dff98 = 0;
    *(uint64_u *)&g_1474dffa0 = 0;
    *(uint32_u *)&g_1474dffa8 = 0;
    *(uint64_u *)&g_1474dffc4 = 0x46100000460;
    *(uint128_t *)&g_1474dffb0 = 0;
    *(uint128_t *)&g_1474dffd0 = 0;
    *(uint64_u *)&g_1474dffe0 = 0;
    ((struct class_146568950 *)((struct class_146568950 *)&g_1474dffe8))->ctor();
    sub_144daa2b0(&g_1474e0040);
    *(v256_u *)&g_1474e0048 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1474e0068 = 0xffffffffffffffff;
    *(uint32_u *)&g_1474e0070 = 0;
    sub_1459f2da0(); return;
}

void sub_1459f2da0(void)
{
    uint64_t local_10;

    local_10 = (uint64_t)&g_14678d1bb;
    sub_144dac8f0(&g_1474e0010, &local_10, 32);
    sub_1454f9210(&g_1474e0010); return;
}

void sub_1459f2de0(void)
{
    *(uint128_u *)&g_1474dbc78 = 0;
    *(uint32_u *)&g_1474dbc88 = 0;
    sub_1408490d0(&g_1474dbc88);
    *(uint32_u *)&g_1474dbc8c = 1;
    *(uint64_u *)&g_1474dbcb0 = 0;
    *(v256_u *)&g_1474dbc90 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1474dbcb8 = 0xdd53d5f;
    *(uint16_u *)&g_1474dbcbc = 0;
    *(ptr_u *)&g_1474dbc70 = (void *)&g_146195c58;
    *(ptr_u *)&g_1474dbcc0 = (void *)&g_1474e2c58;
    *(ptr_u *)&g_1474dbcc8 = (void *)&g_1474e0280;
    return;
}

void sub_1459f2e70(void)
{
    *(uint64_u *)&g_1474584f8 = 0xffffffffffffffff;
    *(uint32_u *)&g_147458500 = 0;
    *(ptr_u *)&g_1474584f0 = (void *)&g_1461aaca0;
    *(uint128_u *)&g_147458508 = 0;
    sub_1459f8550();
    sub_1459f8d80();
    sub_1459f9360();
    *(uint128_u *)&g_14745e8c8 = 0;
    *(uint64_u *)&g_14745e8d8 = 0;
    sub_141cbf950();
    *(ptr_u *)&g_1474da938 = (void *)&g_1474da940;
    *(uint64_u *)&g_1474da930 = 8;
    *(uint16_u *)&g_1474db000 = 0;
    return;
}

void sub_1459f2f00(void)
{
    sub_1459f6950();
    *(ptr_u *)&g_1474e1860 = (void *)&g_1462eba80;
    *(ptr_u *)&g_1474e1a70 = (void *)&g_1462ebb28;
    *(v256_u *)&g_1474e2450 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474e2430 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474e2463 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1474e2430 = sub_1459f2f90(((uint64_t)(sub_1427f1bb0)), 0, &g_1474e2438);
    *(uint64_u *)&g_1474e2460 = 0;
    *(uint64_u *)&g_1474e2458 = sub_1459f2f90(((uint64_t)(sub_1427f1bb0)), 0, &g_1474e2460);
    return;
}

uint64_t sub_1459f2f90(uint64_t a1, int32_t a2, void *a3)
{
    *(uint64_u *)a3 = a1;
    return (int64_t)a2 + 5491267680;
}

void sub_1459f2fb0(void)
{
    uint32_t local_4;

    *(v256_u *)&g_1474dbdb8 = v256(0, 0, 0, 0);
    sub_14132b730(((struct s_14132b730_0 *)(&g_1474dbdd8)));
    *(uint32_u *)&g_1474dbdf0 = 0xfffffff;
    *(uint128_u *)&g_1474dbdf8 = 0;
    local_4 = 0x3118476b;
    sub_1459f4210(&local_4);
    *(v256_u *)&g_1474dbfa0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474dbf90 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1474dbfc8 = 127;
    *(uint64_u *)&g_1474dbfc0 = 0xffffffff00000000;
    *(uint32_u *)&g_1474dbfd0 = 0;
    *(uint32_u *)&g_1474dbfdc = 1000;
    *(uint16_u *)&g_1474dbfe0 = 0;
    return;
}

void sub_1459f3050(void)
{
    sub_1459f30f0();
    *(ptr_u *)&g_1474db100 = (void *)&g_146195c40;
    *(uint16_u *)&g_1474db148 = 0;
    *(uint8_t *)&g_1474db14a = 1;
    *(v256_u *)&g_1474db150 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474db170 = v256(0, 0, 0, 0);
    *(uint16_u *)&g_1474db190 = 0;
    *(v256_u *)&g_1474db198 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1474db1b8 = 0;
    *(v256_t *)&g_1474db220 = v256(0, 0, 0, 0);
    *(v256_t *)&g_1474db1c0 = v256(0, 0, 0, 0);
    *(v256_t *)&g_1474db1e0 = v256(0, 0, 0, 0);
    *(v256_t *)&g_1474db200 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474db22a = v256(0, 0, 0, 0);
    *(ptr_u *)&g_1474db140 = (void *)&g_1462f2ed0;
    sub_144ed0150(&g_1474db250); return;
}

void sub_1459f30f0(void)
{
    *(ptr_u *)&g_1474db100 = (void *)&g_1461adca0;
    *(uint32_u *)&g_1474db120 = 0;
    *(uint128_u *)&g_1474db128 = 0;
    *(uint64_u *)&g_1474db138 = 0;
    return;
}

void sub_1459f3120(void)
{
    *(uint64_u *)&g_1474dd8b8 = 0xffffffffffffffff;
    *(uint32_u *)&g_1474dd8c0 = 0;
    *(ptr_u *)&g_1474dd8b0 = (void *)&g_1461a49e0;
    sub_141b18960(((struct class_146568950 *)(&g_1474dd8d0)), 16);
    *(ptr_u *)&g_1474dd8c8 = (void *)&g_1461a4c28;
    *(uint64_u *)&g_1474dd910 = 127;
    *(uint64_u *)&g_1474dd908 = 0xffffffff00000000;
    *(uint32_u *)&g_1474dd918 = 0;
    *(uint32_u *)&g_1474dd924 = 1000;
    sub_1459f31d0(((struct s_141079730_0 *)(&g_1474dd928)));
    *(uint64_u *)&g_1474dd948 = 0;
    *(uint32_u *)&g_1474dd950 = 0;
    sub_141b18990(((struct class_146568950 *)(&g_1474dd8d0)), 1536); return;
}

struct s_1459f31d0_0 *sub_1459f31d0(struct s_1459f31d0_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x18_32 = 2500;
    return a1;
}

void sub_1459f31f0(void)
{
    uint8_t local_18[16];

    ((struct class_14630e5b0 *)((struct class_14630e5b0 *)&g_1474e2490))->ctor(0xdecffe48);
    *(ptr_u *)&g_1474e2490 = (void *)&g_1461abc90;
    *(ptr_u *)&g_1474e26a0 = (void *)&g_1461a4e30;
    sub_141cbf850(((struct s_141cbf850_0 *)(&g_1474e26a8)));
    *(uint128_u *)&g_1474e26e8 = 0;
    *(uint64_u *)&local_18[8] = 0;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_18))->ctor();
    *(ptr_u *)local_18 = (void *)&g_14658ff50;
    sub_140b1fde0(((struct s_140b1fde0_0 *)(&g_1474e26f8)), ((struct class_1461ac380 *)(local_18)));
    *(uint64_u *)&g_1474e2748 = 0xc974240049742400;
    *(uint64_u *)(((char *)((void *)&g_1474e2748)) + 8) = 0x49742400c9742400;
    *(uint32_u *)&g_1474e277c = 0;
    *(v256_u *)&g_1474e275c = v256(0, 0, 0, 0);
    return;
}

void sub_1459f32a0(struct s_1459f32a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v6, v7;
    uint32_t v4;
    void *v5, *v8, *v9;
    uint64_t local_28;

    v1 = a2;
    v2 = (v1 << 3) + (v1 << 5);
    sub_144fc9930(&local_28, 0);
    v3 = sub_144d9c140(8, v2);
    sub_144fd9d80(local_28);
    v4 = a1->f0x4_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (void *)a1->f0x8_64;
        v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5);
        v7 = 0;
        do {
            v8 = (void *)(v3 + v7);
            if (v8 != NULL) {
                v9 = ((char *)(v5)) + v7;
                *(uint32_u *)v8 = *(uint32_u *)v9;
                *(uint32_u *)(((char *)(v8)) + 4) = *(uint32_u *)(((char *)(v9)) + 4);
                *(uint32_u *)(((char *)(v8)) + 8) = *(uint32_u *)(((char *)(v9)) + 8);
                *(uint64_u *)(((char *)(v8)) + 16) = *(uint64_u *)(((char *)(v9)) + 16);
                *(uint64_u *)(((char *)(v8)) + 24) = *(uint64_u *)(((char *)(v9)) + 24);
                *(uint32_u *)(((char *)(v8)) + 32) = *(uint32_u *)(((char *)(v9)) + 32);
            }
            v7 = v7 + 40;
        } while (v6 != v7);
    }
    sub_145507240(((void *)(a1->f0x8_64)));
    a1->f0x8_64 = v3;
    a1->f0x0_32 = a2;
    return;
}

void sub_1459f3360(void)
{
    *(uint64_u *)&g_1474de008 = 0xffffffffffffffff;
    *(uint32_u *)&g_1474de010 = 0;
    *(ptr_u *)&g_1474ddff8 = (void *)&g_1461a4bd8;
    *(ptr_u *)&g_1474de000 = (void *)&g_1461a4be0;
    *(uint8_t *)&g_1474de02f = 0;
    *(uint128_u *)&g_1474de018 = 0;
    *(uint32_u *)&g_1474de028 = 0;
    sub_141b18960(((struct class_146568950 *)(&g_1474de038)), 8);
    *(ptr_u *)&g_1474de030 = (void *)&g_1461a4c28;
    *(uint64_u *)&g_1474de078 = 127;
    *(uint64_u *)&g_1474de070 = 0xffffffff00000000;
    *(uint32_u *)&g_1474de080 = 0;
    *(uint32_u *)&g_1474de08c = 1000;
    *(uint64_u *)&g_1474de098 = 127;
    *(uint64_u *)&g_1474de090 = 0xffffffff00000000;
    *(uint32_u *)&g_1474de0a0 = 0;
    *(uint32_u *)&g_1474de0ac = 1000;
    return;
}

void sub_1459f3420(void *a1)
{
    struct class_1461ab350 *v1;
    void *v2;
    struct class_146625660 *v3;
    uint32_t v4;
    uint8_t local_28[16];
    uint32_t local_14;

    *(ptr_u *)&g_1474dfab8 = (void *)&g_1461a5b50;
    ((struct class_1461c25e0 *)((struct class_1461c25e0 *)&g_1474dfac0))->ctor();
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        *(uint64_u *)&g_1474dfe50 = 0;
        v2 = NULL;
    } else {
        local_14 = *(uint32_u *)a1;
        ((struct class_1461ab350 *)(v1))->ctor(&local_14);
        v2 = ((char *)((void *)v1)) + 8;
        *(ptr_u *)&g_1474dfe50 = v2;
        v3 = (struct class_146625660 *)sub_144f97130(24);
        if (v3 != NULL) {
            *(ptr_u *)local_28 = v2;
            *(ptr_u *)&g_1474dfe58 = v3;
            *(ptr_u *)&local_28[8] = v3;
            v3->f0x8_64 = 0x100000001;
            v3->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v3->f0x10_64 = (uint64_t)v2;
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
            sub_1459f34f0(((struct s_1459f34f0_0 *)(local_28)));
            return;
        }
    }
    *(ptr_u *)local_28 = v2;
    *(uint64_u *)&g_1474dfe58 = 0;
    *(uint64_u *)&local_28[8] = 0;
    sub_1459f34f0(((struct s_1459f34f0_0 *)(local_28)));
    return;
}

void sub_1459f34f0(struct s_1459f34f0_0 *a1)
{
    struct class_146625660 *v1, *v3;
    uint32_t v2, v4, v5;
    uint128_t local_18;

    v1 = (struct class_146625660 *)a1->f0x8_64;
    local_18 = *(uint128_u *)a1;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0xc_32, 1);
    }
    sub_1459f3550(((struct s_1459f3550_0 *)(&local_18)));
    v3 = (struct class_146625660 *)a1->f0x8_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (__builtin_expect(!!(v4 == 1), 0)) {
            v3->vt->vf1(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                v3->vt->vf2(v3); return;
            }
        }
    }
    return;
}

void sub_1459f3550(struct s_1459f3550_0 *a1)
{
    struct s_1459f3550_32 *v1, *v4, *v7;
    uint32_t v2, v5, v6, v8;
    struct s_1459f3550_33 *v3;

    *(uint32_u *)&g_1474dfbd8 = 0;
    v1 = (struct s_1459f3550_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x8_32 >= 1) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
        v3 = (struct s_1459f3550_33 *)a1->f0x0_64;
        v4 = (struct s_1459f3550_32 *)a1->f0x8_64;
        if (v3 != NULL) {
            *(uint32_u *)&g_1474dfbd8 = v3->f0x4a8_32;
        }
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v4, 1)(v4);
                v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                if (v6 == 1) {
                    VCALL(v4, 2)(v4);
                }
            }
        }
    }
    v7 = (struct s_1459f3550_32 *)a1->f0x8_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
        if (__builtin_expect(!!(v8 == 1), 0)) {
            VCALL(v7, 2)(v7); return;
        }
    }
    return;
}

void sub_1459f35e0(void)
{
    *(ptr_u *)&g_1474dfef0 = (void *)&g_1461a4c90;
    *(uint64_u *)&g_1474dfef8 = 0;
    *(uint32_u *)&g_1474dff00 = 0x1ffff;
    *(uint64_u *)&g_1474dff04 = 0;
    *(uint64_u *)&g_1474dff0c = 0x300000000;
    *(uint16_u *)&g_1474dff14 = 0;
    *(uint32_u *)&g_1474dff20 = 0;
    *(uint64_u *)&g_1474dff28 = 0;
    *(uint32_u *)&g_1474dff18 = 0;
    *(uint32_u *)&g_1474dff1b = 0;
    *(uint32_u *)&g_1474dff30 = 0x1ffff;
    *(uint64_u *)&g_1474dff34 = 0;
    *(uint64_u *)&g_1474dff3c = 0x300000000;
    *(uint16_u *)&g_1474dff44 = 0;
    *(uint32_u *)&g_1474dff50 = 0;
    *(uint64_u *)&g_1474dff58 = 0;
    *(uint32_u *)&g_1474dff48 = 0;
    *(uint32_u *)&g_1474dff4b = 0;
    *(uint32_u *)&g_1474dff60 = 0x1ffff;
    *(uint64_u *)&g_1474dff64 = 0;
    *(uint64_u *)&g_1474dff6c = 0x300000000;
    *(uint16_u *)&g_1474dff74 = 0;
    *(uint32_u *)&g_1474dff80 = 0;
    *(uint32_u *)&g_1474dff78 = 0;
    *(uint32_u *)&g_1474dff7b = 0;
    *(uint128_u *)&g_1474dff88 = 0;
    return;
}

uint64_t sub_1459f36b0(void)
{
    *(ptr_u *)&g_1474db008 = (void *)&g_1465688a0;
    *(uint32_u *)&g_1474db010 = 0;
    sub_1408490d0(&g_1474db010);
    sub_145741480(&g_1474db018);
    sub_145741480(&g_1474db028);
    *(uint64_u *)&g_1474db040 = 0;
    *(uint32_u *)&g_1474db048 = 0;
    *(uint8_t *)&g_1474db038 = 1;
    *(uint64_u *)&g_1474db068 = 0;
    *(uint32_u *)&g_1474db070 = 0;
    *(uint8_t *)&g_1474db060 = 1;
    ((void (*)(FD_ANYARGS))sub_1459f3780)(40);
    ((void (*)(FD_ANYARGS))sub_1459f3790)(40);
    *(uint64_u *)&g_1474db0c0 = 127;
    *(uint64_u *)&g_1474db0b8 = 0xffffffff00000000;
    *(uint32_u *)&g_1474db0c8 = 0;
    *(uint32_u *)&g_1474db0d4 = 1000;
    sub_14573bc70(&g_1474db0d8);
    sub_14573bc70(&g_1474db0e0);
    *(uint128_u *)&g_1474db0e8 = 0;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1459f37a0)(224)));
}

void sub_1459f3780(void)
{
    *(uint64_u *)&g_1474db098 = 0;
    return;
}

void sub_1459f3790(void)
{
    *(uint64_u *)&g_1474db0b0 = 0;
    return;
}

void sub_1459f37a0(void)
{
    *(uint8_t *)&g_14999a11c = 0;
    *(uint8_t *)&g_14999a11d = 0;
    return;
}

void sub_1459f37b0(void)
{
    uint16_t v1;
    struct s_141d4f830_0 *v2;

    *(uint64_u *)&g_1474ddb90 = 0;
    *(uint32_u *)&g_1474ddb98 = 0;
    *(uint8_t *)&g_1474ddb88 = 1;
    *(v256_t *)&g_1474ddba0 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1474ddbc0 = 0;
    *(uint64_u *)&g_1474ddbd0 = 127;
    *(uint64_u *)&g_1474ddbc8 = 0xffffffff00000000;
    *(uint32_u *)&g_1474ddbd8 = 0;
    *(uint32_u *)&g_1474ddbe4 = 1000;
    if (*(uint16_u *)&g_1474ddb9a <= 192) {
        sub_141cc0750(193, *(uint16_u *)&g_1474ddb98);
    }
    sub_141cbfa10(((struct s_1410dc7e0_33 *)(&g_146a92c70)));
    sub_141cbfa10(((struct s_1410dc7e0_33 *)(&g_146873680)));
    sub_141cbfa10(((struct s_1410dc7e0_33 *)(&g_14691bc48)));
    if (*(uint8_t *)&g_1474ddb88 == 0) {
        v1 = *(uint16_u *)&g_1474ddb98;
        if (v1 != 0) {
            v2 = ((struct s_141402fa0_32 *)(*(ptr_u *)&g_1474ddb90));
            sub_141d4f830(v2, ((struct s_141402fa0_32 *)(((char *)((void *)v2)) + ((uint64_t)v1 << 3))), v1);
        }
        *(uint8_t *)&g_1474ddb88 = 1;
    }
    return;
}

void sub_1459f3890(void *a1)
{
    struct class_1461ab350 *v1;
    struct class_146625660 *v2;
    uint32_t v3, v4, v5;
    uint32_t local_14;

    *(ptr_u *)&g_1474dd558 = (void *)&g_146198310;
    sub_1459f3970();
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        *(uint64_u *)&g_1474dd7b8 = 0;
    } else {
        local_14 = *(uint32_u *)a1;
        ((struct class_1461ab350 *)(v1))->ctor(&local_14);
        *(ptr_u *)&g_1474dd7b8 = ((char *)((void *)v1)) + 8;
        v2 = (struct class_146625660 *)sub_144f97130(24);
        if (v2 != NULL) {
            *(ptr_u *)&g_1474dd7c0 = v2;
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            v4 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v4 != 1) {
                return;
            }
            VCALL(&v1->f0x8_64, 0)(((char *)((void *)v1)) + 8, 1);
            v2->f0x10_64 = 0;
            v5 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v5 != 1) {
                return;
            }
            v2->vt->vf2(v2); return;
        }
    }
    *(uint64_u *)&g_1474dd7c0 = 0;
    return;
}

void sub_1459f3970(void)
{
    ((struct class_146625810 *)((struct class_146625810 *)&g_1474dd560))->ctor();
    *(ptr_u *)&g_1474dd560 = (void *)&g_1461cbaa0;
    *(ptr_u *)&g_1474dd568 = (void *)&g_1461cbad0;
    *(ptr_u *)&g_1474dd570 = (void *)&g_1461cbb80;
    *(ptr_u *)&g_1474dd578 = (void *)&g_1461cbb90;
    *(ptr_u *)&g_1474dd580 = (void *)&g_1461cbbb0;
    *(uint128_u *)&g_1474dd698 = 0;
    *(v256_u *)&g_1474dd750 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474dd6b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474dd6d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474dd6f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474dd710 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474dd730 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474dd764 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1474dd794 = 0;
    *(uint32_u *)&g_1474dd7a0 = 0;
    *(uint32_u *)&g_1474dd7b0 = 2;
    *(uint16_u *)&g_1474dd7b4 = 0;
    *(uint8_t *)&g_1474dd7b6 = 0;
    return;
}

void sub_1459f3a40(void *a1)
{
    struct class_1461ab350 *v1;
    struct class_146625660 *v2;
    uint32_t v3, v4, v5;
    uint32_t local_14;

    *(ptr_u *)&g_1474df1e0 = (void *)&g_1461a5b90;
    sub_1459f3b20();
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        *(uint64_u *)&g_1474df720 = 0;
    } else {
        local_14 = *(uint32_u *)a1;
        ((struct class_1461ab350 *)(v1))->ctor(&local_14);
        *(ptr_u *)&g_1474df720 = ((char *)((void *)v1)) + 8;
        v2 = (struct class_146625660 *)sub_144f97130(24);
        if (v2 != NULL) {
            *(ptr_u *)&g_1474df728 = v2;
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            v4 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v4 != 1) {
                return;
            }
            VCALL(&v1->f0x8_64, 0)(((char *)((void *)v1)) + 8, 1);
            v2->f0x10_64 = 0;
            v5 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v5 != 1) {
                return;
            }
            v2->vt->vf2(v2); return;
        }
    }
    *(uint64_u *)&g_1474df728 = 0;
    return;
}

void sub_1459f3b20(void)
{
    ((struct class_146315ad0 *)((struct class_146315ad0 *)&g_1474df1e8))->ctor();
    *(uint32_u *)&g_1474df718 = 0;
    *(uint16_u *)&g_1474df71c = 0;
    *(uint8_t *)&g_1474df318 = 0;
    *(uint8_t *)&g_1474df518 = 0;
    return;
}

void sub_1459f3b60(void *a1)
{
    struct class_1461ab350 *v1;
    struct class_146625660 *v2;
    uint32_t v3, v4, v5;
    uint32_t local_14;

    *(ptr_u *)&g_1474f4f50 = (void *)&g_1461a5cb0;
    sub_1459f3c40();
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        *(uint64_u *)&g_1474f5a88 = 0;
    } else {
        local_14 = *(uint32_u *)a1;
        ((struct class_1461ab350 *)(v1))->ctor(&local_14);
        *(ptr_u *)&g_1474f5a88 = ((char *)((void *)v1)) + 8;
        v2 = (struct class_146625660 *)sub_144f97130(24);
        if (v2 != NULL) {
            *(ptr_u *)&g_1474f5a90 = v2;
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            v4 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v4 != 1) {
                return;
            }
            VCALL(&v1->f0x8_64, 0)(((char *)((void *)v1)) + 8, 1);
            v2->f0x10_64 = 0;
            v5 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v5 != 1) {
                return;
            }
            v2->vt->vf2(v2); return;
        }
    }
    *(uint64_u *)&g_1474f5a90 = 0;
    return;
}

void sub_1459f3c40(void)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;

    *(uint64_u *)&g_1474f4f60 = 0xffffffffffffffff;
    *(uint32_u *)&g_1474f4f68 = 0;
    *(ptr_u *)&g_1474f4f58 = (void *)&g_14619fc80;
    *(uint32_u *)&g_1474f4f70 = 0;
    *(uint64_u *)&g_1474f4f78 = 0;
    *(uint32_u *)&g_1474f4f80 = 0;
    *(uint64_u *)&g_1474f4f90 = 0;
    *(uint32_u *)&g_1474f4f98 = 0;
    *(uint16_u *)&g_1474f4f9c = 256;
    memset(&g_1474f4fa0, 0, 2232);
    sub_1459f5460();
    sub_1459f3d10();
    *(uint32_u *)&g_1474f5a80 = 0x10000;
    *(uint8_t *)&g_1474f5a84 = 1;
    v1 = *(uint16_u *)&g_1474f4f80;
    if (v1 != *(uint16_u *)&g_1474f4f82) {
        v2 = v1;
    } else {
        sub_141cbfab0(((struct s_140145b90_0 *)(&g_1474f4f78)), (uint64_t)v1 + 16, v1);
        v2 = *(uint16_u *)&g_1474f4f80;
    }
    v3 = *(ptr_u *)&g_1474f4f78;
    *(uint16_u *)&g_1474f4f80 = v2 + 1;
    *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v2 << 3)) = 0xfffffffe;
    return;
}

void sub_1459f3d10(void)
{
    *(uint64_u *)&g_1474f5858 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)&g_1474f5858)) + 8) = 0xffffffff;
    ((struct class_146315ad0 *)((struct class_146315ad0 *)&g_1474f5868))->ctor();
    *(uint8_t *)&g_1474f5998 = 1;
    *(uint64_u *)&g_1474f5999 = 0;
    *(uint32_u *)&g_1474f59a1 = 0;
    *(v256_u *)&g_1474f5a48 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474f59a8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474f59c8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474f59e8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474f5a08 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474f5a28 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474f5a5c = v256(0, 0, 0, 0);
    return;
}

void *sub_1459f3d90(uint32_t a1)
{
    uint64_t v1;
    void *v2;
    uint64_t local_18;

    v1 = (uint64_t)a1 << 3;
    sub_144fc9930(&local_18, 0);
    v2 = (void *)sub_144d9c140(4, v1);
    sub_144fd9d80(local_18);
    return v2;
}

void sub_1459f3dd0(void *a1)
{
    struct class_1461ab350 *v1;
    struct class_146625660 *v2;
    uint32_t v3, v4, v5;
    uint32_t local_14;

    *(ptr_u *)&g_1474e0080 = (void *)&g_1461a8d40;
    sub_1459f3eb0();
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        *(uint64_u *)&g_1474e0228 = 0;
    } else {
        local_14 = *(uint32_u *)a1;
        ((struct class_1461ab350 *)(v1))->ctor(&local_14);
        *(ptr_u *)&g_1474e0228 = ((char *)((void *)v1)) + 8;
        v2 = (struct class_146625660 *)sub_144f97130(24);
        if (v2 != NULL) {
            *(ptr_u *)&g_1474e0230 = v2;
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            v4 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v4 != 1) {
                return;
            }
            VCALL(&v1->f0x8_64, 0)(((char *)((void *)v1)) + 8, 1);
            v2->f0x10_64 = 0;
            v5 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v5 != 1) {
                return;
            }
            v2->vt->vf2(v2); return;
        }
    }
    *(uint64_u *)&g_1474e0230 = 0;
    return;
}

void sub_1459f3eb0(void)
{
    *(uint64_u *)&g_1474e01d8 = 0;
    *(uint32_u *)&g_1474e01e0 = 0;
    memset(&g_1474e0088, 0, 332);
    *(uint32_u *)&g_1474e01e4 = 1;
    *(uint64_u *)&g_1474e0204 = 0;
    *(uint32_u *)&g_1474e01f8 = 0;
    *(uint128_u *)&g_1474e01e8 = 0;
    *(uint32_u *)&g_1474e020c = 2;
    *(uint64_u *)&g_1474e0210 = 0;
    *(uint8_t *)&g_1474e0218 = 0;
    *(uint64_u *)&g_1474e021a = 0;
    *(uint32_u *)&g_1474e0222 = 0;
    sub_1459f9940(); return;
}

void sub_1459f3f30(void *a1)
{
    struct class_1461ab350 *v1;
    struct class_146625660 *v2;
    uint32_t v3, v4, v5;
    uint32_t local_14;

    *(ptr_u *)&g_1474dc2a8 = (void *)&g_1461982d0;
    sub_141cc0ca0(((struct s_141cc0ca0_0 *)(&g_1474dc2b0)));
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        *(uint64_u *)&g_1474dd3f0 = 0;
    } else {
        local_14 = *(uint32_u *)a1;
        ((struct class_1461ab350 *)(v1))->ctor(&local_14);
        *(ptr_u *)&g_1474dd3f0 = ((char *)((void *)v1)) + 8;
        v2 = (struct class_146625660 *)sub_144f97130(24);
        if (v2 != NULL) {
            *(ptr_u *)&g_1474dd3f8 = v2;
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            v4 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v4 != 1) {
                return;
            }
            VCALL(&v1->f0x8_64, 0)(((char *)((void *)v1)) + 8, 1);
            v2->f0x10_64 = 0;
            v5 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v5 != 1) {
                return;
            }
            v2->vt->vf2(v2); return;
        }
    }
    *(uint64_u *)&g_1474dd3f8 = 0;
    return;
}

void sub_1459f4020(void *a1)
{
    struct class_1461ab350 *v1;
    struct class_146625660 *v2;
    uint32_t v3, v4, v5;
    uint32_t local_14;

    *(ptr_u *)&g_1474dd958 = (void *)&g_14619b2b0;
    sub_1459f4110(((struct s_1459f4110_0 *)(&g_1474dd960)));
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        *(uint64_u *)&g_1474ddac8 = 0;
    } else {
        local_14 = *(uint32_u *)a1;
        ((struct class_1461ab350 *)(v1))->ctor(&local_14);
        *(ptr_u *)&g_1474ddac8 = ((char *)((void *)v1)) + 8;
        v2 = (struct class_146625660 *)sub_144f97130(24);
        if (v2 != NULL) {
            *(ptr_u *)&g_1474ddad0 = v2;
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            v4 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v4 != 1) {
                return;
            }
            VCALL(&v1->f0x8_64, 0)(((char *)((void *)v1)) + 8, 1);
            v2->f0x10_64 = 0;
            v5 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v5 != 1) {
                return;
            }
            v2->vt->vf2(v2); return;
        }
    }
    *(uint64_u *)&g_1474ddad0 = 0;
    return;
}

struct s_1459f4110_0 *sub_1459f4110(struct s_1459f4110_0 *a1)
{
    a1->f0x40_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 24) = v256(0, 0, 0, 0);
    sub_1459f4190(((struct s_1459f4190_0 *)(((char *)((void *)a1)) + 68)));
    sub_1459f4190(((struct s_1459f4190_0 *)(((char *)((void *)a1)) + 192)));
    a1->f0x154_32 = 0;
    a1->f0x13c_64 = 0x3f8000003f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 324) = 0;
    a1->f0x158_64 = 1;
    a1->f0x160_8 = 0;
    return a1;
}

struct s_1459f4190_0 *sub_1459f4190(struct s_1459f4190_0 *a1)
{
    a1->f0x20_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_1459f41c0(((struct s_14006fbc0_0 *)(((char *)((void *)a1)) + 36)));
    a1->f0x78_32 = 0;
    return a1;
}

struct s_1459f41f0_0 *sub_1459f41c0(struct s_1459f41f0_0 *a1)
{
    sub_1459f41f0(a1);
    sub_1459f41f0(((struct s_14006fbc0_0 *)(((char *)((void *)a1)) + 28)));
    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 67) = 0;
    return a1;
}

struct s_1459f41f0_0 *sub_1459f41f0(struct s_1459f41f0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_8 = 0;
    return a1;
}

void sub_1459f4210(void *a1)
{
    struct class_1461ab350 *v1;
    struct class_146625660 *v2;
    uint32_t v3, v4, v5;
    uint32_t local_14;

    *(ptr_u *)&g_1474dbe08 = (void *)&g_1461bc3b0;
    sub_141cbfb40(((struct s_141cbfb40_0 *)(&g_1474dbe10)));
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        *(uint64_u *)&g_1474dbf80 = 0;
    } else {
        local_14 = *(uint32_u *)a1;
        ((struct class_1461ab350 *)(v1))->ctor(&local_14);
        *(ptr_u *)&g_1474dbf80 = ((char *)((void *)v1)) + 8;
        v2 = (struct class_146625660 *)sub_144f97130(24);
        if (v2 != NULL) {
            *(ptr_u *)&g_1474dbf88 = v2;
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            v4 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v4 != 1) {
                return;
            }
            VCALL(&v1->f0x8_64, 0)(((char *)((void *)v1)) + 8, 1);
            v2->f0x10_64 = 0;
            v5 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v5 != 1) {
                return;
            }
            v2->vt->vf2(v2); return;
        }
    }
    *(uint64_u *)&g_1474dbf88 = 0;
    return;
}

void sub_1459f4300(void *a1)
{
    struct class_1461ab350 *v1;
    struct class_146625660 *v2;
    uint32_t v3, v4, v5;
    uint32_t local_14;

    *(ptr_u *)&g_1474dfa80 = (void *)&g_1461cc1f0;
    sub_140cab6e0(&g_1474dfa88);
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        *(uint64_u *)&g_1474dfaa8 = 0;
    } else {
        local_14 = *(uint32_u *)a1;
        ((struct class_1461ab350 *)(v1))->ctor(&local_14);
        *(ptr_u *)&g_1474dfaa8 = ((char *)((void *)v1)) + 8;
        v2 = (struct class_146625660 *)sub_144f97130(24);
        if (v2 != NULL) {
            *(ptr_u *)&g_1474dfab0 = v2;
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            v4 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v4 != 1) {
                return;
            }
            VCALL(&v1->f0x8_64, 0)(((char *)((void *)v1)) + 8, 1);
            v2->f0x10_64 = 0;
            v5 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v5 != 1) {
                return;
            }
            v2->vt->vf2(v2); return;
        }
    }
    *(uint64_u *)&g_1474dfab0 = 0;
    return;
}

void sub_1459f43f0(void *a1)
{
    struct class_1461ab350 *v1;
    struct class_146625660 *v2;
    uint32_t v3, v4, v5;
    uint32_t local_14;

    *(ptr_u *)&g_1474dd470 = (void *)&g_1462f6f10;
    sub_1459f44e0(((struct s_1421a4523_0 *)(&g_1474dd478)));
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        *(uint64_u *)&g_1474dd4f0 = 0;
    } else {
        local_14 = *(uint32_u *)a1;
        ((struct class_1461ab350 *)(v1))->ctor(&local_14);
        *(ptr_u *)&g_1474dd4f0 = ((char *)((void *)v1)) + 8;
        v2 = (struct class_146625660 *)sub_144f97130(24);
        if (v2 != NULL) {
            *(ptr_u *)&g_1474dd4f8 = v2;
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            v4 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v4 != 1) {
                return;
            }
            VCALL(&v1->f0x8_64, 0)(((char *)((void *)v1)) + 8, 1);
            v2->f0x10_64 = 0;
            v5 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v5 != 1) {
                return;
            }
            v2->vt->vf2(v2); return;
        }
    }
    *(uint64_u *)&g_1474dd4f8 = 0;
    return;
}

struct s_1459f44e0_0 *sub_1459f44e0(struct s_1459f44e0_0 *a1)
{
    sub_145814240(((struct s_1400f9e50_32 *)(a1)));
    sub_145814240(((struct s_1400f9e50_32 *)(((char *)((void *)a1)) + 24)));
    sub_145814240(((struct s_1400f9e50_32 *)(((char *)((void *)a1)) + 48)));
    sub_14573bc70(((char *)((void *)a1)) + 72);
    sub_1459f4530(((struct s_140026270_2 *)(((char *)((void *)a1)) + 92)));
    a1->f0x68_64 = 0;
    a1->f0x70_8 = 0;
    return a1;
}

struct s_1459f4530_0 *sub_1459f4530(struct s_1459f4530_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_32 = 0;
    return a1;
}

void sub_1459f4540(void *a1)
{
    struct class_1461ab350 *v1;
    struct class_146625660 *v2;
    uint32_t v3, v4, v5;
    uint32_t local_14;

    *(ptr_u *)&g_1474f6820 = (void *)&g_1461cd960;
    *(uint128_u *)&g_1474f6828 = 0;
    *(uint64_u *)&g_1474f6838 = 0;
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        *(uint64_u *)&g_1474f6840 = 0;
    } else {
        local_14 = *(uint32_u *)a1;
        ((struct class_1461ab350 *)(v1))->ctor(&local_14);
        *(ptr_u *)&g_1474f6840 = ((char *)((void *)v1)) + 8;
        v2 = (struct class_146625660 *)sub_144f97130(24);
        if (v2 != NULL) {
            *(ptr_u *)&g_1474f6848 = v2;
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            v4 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v4 != 1) {
                return;
            }
            VCALL(&v1->f0x8_64, 0)(((char *)((void *)v1)) + 8, 1);
            v2->f0x10_64 = 0;
            v5 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v5 != 1) {
                return;
            }
            v2->vt->vf2(v2); return;
        }
    }
    *(uint64_u *)&g_1474f6848 = 0;
    return;
}

void sub_1459f4630(void)
{
    *(uint64_u *)&g_1474dd7d8 = 0xffffffffffffffff;
    *(uint32_u *)&g_1474dd7e0 = 0;
    *(ptr_u *)&g_1474dd7d0 = (void *)&g_1461a4860;
    *(uint64_u *)&g_1474dd7e8 = 0;
    *(uint32_u *)&g_1474dd7f0 = 0;
    *(uint64_u *)&g_1474dd830 = 0;
    *(uint32_u *)&g_1474dd838 = 0xfffcffff;
    *(uint128_u *)&g_1474dd7f8 = 0;
    *(uint32_u *)&g_1474dd808 = 0;
    *(uint128_u *)&g_1474dd80f = 0;
    *(uint8_t *)&g_1474dd81f = 0;
    sub_141b18960(((struct class_146568950 *)(&g_1474dd848)), 8);
    *(ptr_u *)&g_1474dd840 = (void *)&g_1461a4c28;
    *(uint64_u *)&g_1474dd888 = 127;
    *(uint64_u *)&g_1474dd880 = 0xffffffff00000000;
    *(uint32_u *)&g_1474dd890 = 0;
    *(uint32_u *)&g_1474dd89c = 1000;
    *(uint16_u *)&g_1474dd8a0 = 0;
    *(uint16_u *)&g_1474dd7f0 = 0;
    sub_141cbfc20(((struct s_140bf5280_0 *)(&g_1474dd7f8)));
    *(uint64_u *)&g_1474dd830 = 0;
    sub_141b18990(((struct class_146568950 *)(&g_1474dd848)), 480); return;
}

void sub_1459f4720(void *a1)
{
    struct class_1461ab350 *v1;
    struct class_146625660 *v2;
    uint32_t v3, v4, v5;
    uint32_t local_14;

    *(ptr_u *)&g_1474df730 = (void *)&g_1461a5bd0;
    memset(&g_1474df738, 0, 312);
    ((struct class_146315ad0 *)((struct class_146315ad0 *)&g_1474df740))->ctor();
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        *(uint64_u *)&g_1474df870 = 0;
    } else {
        local_14 = *(uint32_u *)a1;
        ((struct class_1461ab350 *)(v1))->ctor(&local_14);
        *(ptr_u *)&g_1474df870 = ((char *)((void *)v1)) + 8;
        v2 = (struct class_146625660 *)sub_144f97130(24);
        if (v2 != NULL) {
            *(ptr_u *)&g_1474df878 = v2;
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            v4 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v4 != 1) {
                return;
            }
            VCALL(&v1->f0x8_64, 0)(((char *)((void *)v1)) + 8, 1);
            v2->f0x10_64 = 0;
            v5 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v5 != 1) {
                return;
            }
            v2->vt->vf2(v2); return;
        }
    }
    *(uint64_u *)&g_1474df878 = 0;
    return;
}

void sub_1459f4820(void *a1)
{
    struct class_1461ab350 *v1;
    void *v2;
    struct class_146625660 *v3;
    uint32_t v4;
    uint8_t local_28[16];
    uint32_t local_14;

    *(ptr_u *)&g_1474e2780 = (void *)&g_1461a5c10;
    memset(&g_1474e2788, 0, 1016);
    sub_1459f4a10();
    *(ptr_u *)&g_1474e2788 = (void *)&g_1461a5c50;
    *(v256_u *)&g_1474e2b48 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474e2b28 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474e2b58 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1474e2b78 = 0xffffffff;
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        *(uint64_u *)&g_1474e2b80 = 0;
        v2 = NULL;
    } else {
        local_14 = *(uint32_u *)a1;
        ((struct class_1461ab350 *)(v1))->ctor(&local_14);
        v2 = ((char *)((void *)v1)) + 8;
        *(ptr_u *)&g_1474e2b80 = v2;
        v3 = (struct class_146625660 *)sub_144f97130(24);
        if (v3 != NULL) {
            *(ptr_u *)local_28 = v2;
            *(ptr_u *)&g_1474e2b88 = v3;
            *(ptr_u *)&local_28[8] = v3;
            v3->f0x8_64 = 0x100000001;
            v3->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v3->f0x10_64 = (uint64_t)v2;
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
            sub_1459f4930(((struct s_1459f4930_0 *)(local_28)));
            return;
        }
    }
    *(ptr_u *)local_28 = v2;
    *(uint64_u *)&g_1474e2b88 = 0;
    *(uint64_u *)&local_28[8] = 0;
    sub_1459f4930(((struct s_1459f4930_0 *)(local_28)));
    return;
}

void sub_1459f4930(struct s_1459f4930_0 *a1)
{
    struct class_146625660 *v1, *v3;
    uint32_t v2, v4, v5;
    uint128_t local_18;

    v1 = (struct class_146625660 *)a1->f0x8_64;
    local_18 = *(uint128_u *)a1;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0xc_32, 1);
    }
    sub_1459f4990(((struct s_1459f4990_0 *)(&local_18)));
    v3 = (struct class_146625660 *)a1->f0x8_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (__builtin_expect(!!(v4 == 1), 0)) {
            v3->vt->vf1(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                v3->vt->vf2(v3); return;
            }
        }
    }
    return;
}

void sub_1459f4990(struct s_1459f4990_0 *a1)
{
    uint64_t v1;
    struct s_1459f4990_32 *v2;
    struct s_1459f4990_33 *v3;
    uint32_t v4, v5, v6;

    v1 = a1->f0x0_64;
    v2 = (struct s_1459f4990_32 *)a1->f0x8_64;
    if (*(uint64_u *)&g_1474e2ae8 != v1) {
        v3 = ((struct s_140057810_32 *)(*(ptr_u *)&g_1474e2af0));
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
        *(uint64_u *)&g_1474e2ae8 = v1;
        *(ptr_u *)&g_1474e2af0 = v2;
        if (v2 != NULL) {
            v5 = atomic_add32((uint64_t)&v2->f0xc_32, 1);
        }
        v2 = (struct s_1459f4990_32 *)a1->f0x8_64;
    }
    if (v2 != NULL) {
        v6 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
        if (__builtin_expect(!!(v6 == 1), 0)) {
            VCALL(v2, 2)(v2); return;
        }
    }
    return;
}

void sub_1459f4a10(void)
{
    *(ptr_u *)&g_1474e2788 = (void *)&g_1461a5c80;
    sub_1459f4a90();
    *(uint64_u *)&g_1474e2ad8 = 0;
    *(uint32_u *)&g_1474e2ae0 = 0;
    *(uint128_t *)&g_1474e2ac0 = 0;
    *(uint8_t *)&g_1474e2ad0 = 1;
    *(uint128_u *)&g_1474e2ae8 = 0;
    *(uint64_u *)&g_1474e2b00 = 127;
    *(uint64_u *)&g_1474e2af8 = 0xffffffff00000000;
    *(uint32_u *)&g_1474e2b08 = 0;
    *(uint32_u *)&g_1474e2b14 = 1000;
    *(uint128_u *)&g_1474e2b18 = 0;
    return;
}

void sub_1459f4a90(void)
{
    *(uint64_u *)&g_1474e27b0 = 0;
    *(v256_u *)&g_1474e2790 = v256(0, 0, 0, 0);
    ((struct class_146209118 *)((struct class_146209118 *)&g_1474e2790))->ctor_14();
    *(uint128_u *)&g_1474e27a8 = 0;
    *(ptr_u *)&g_1474e2790 = (void *)&g_146315ad0;
    *(ptr_u *)&g_1474e27a0 = (void *)&g_146315b68;
    *(ptr_u *)&g_1474e27b8 = (void *)&g_146315b80;
    *(ptr_u *)&g_1474e27c0 = (void *)&g_146315bb8;
    *(ptr_u *)&g_1474e27c8 = (void *)&g_146315bd0;
    *(ptr_u *)&g_1474e27d0 = (void *)&g_146315c00;
    *(v256_u *)&g_1474e2878 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474e27d8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474e27f8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474e2818 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474e2838 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474e2858 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474e2894 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_1474e28b8 = 0;
    return;
}

void sub_1459f4b70(void *a1)
{
    struct class_1461ab350 *v1;
    struct class_146625660 *v2;
    uint32_t v3, v4, v5;
    uint32_t local_14;

    *(ptr_u *)&g_1474df880 = (void *)&g_1461a5b10;
    memset(&g_1474df888, 0, 480);
    sub_1459f4c80(((struct s_1459f4c80_0 *)(&g_1474df888)));
    sub_1459f4c80(((struct s_1459f4c80_0 *)(&g_1474df928)));
    sub_1459f4c80(((struct s_1459f4c80_0 *)(&g_1474df9c8)));
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        *(uint64_u *)&g_1474dfa68 = 0;
    } else {
        local_14 = *(uint32_u *)a1;
        ((struct class_1461ab350 *)(v1))->ctor(&local_14);
        *(ptr_u *)&g_1474dfa68 = ((char *)((void *)v1)) + 8;
        v2 = (struct class_146625660 *)sub_144f97130(24);
        if (v2 != NULL) {
            *(ptr_u *)&g_1474dfa70 = v2;
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            v4 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v4 != 1) {
                return;
            }
            VCALL(&v1->f0x8_64, 0)(((char *)((void *)v1)) + 8, 1);
            v2->f0x10_64 = 0;
            v5 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v5 != 1) {
                return;
            }
            v2->vt->vf2(v2); return;
        }
    }
    *(uint64_u *)&g_1474dfa70 = 0;
    return;
}

struct s_1459f4c80_0 *sub_1459f4c80(struct s_1459f4c80_0 *a1)
{
    void *v1;
    struct class_146194cc0 *v2;

    v1 = ((char *)((void *)a1)) + 128;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    sub_1459f4ce0(a1, v1);
    a1->f0x78_64 = (uint64_t)a1;
    v2 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v2->vt->vf27(v2, ((char *)((void *)a1)) + 120);
    return a1;
}

void *sub_1459f4ce0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1457f99c0;
    return a1;
}

void sub_1459f4cf0(void)
{
    uint32_t local_c;

    *(v256_u *)&g_1474de818 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1474de838 = 0;
    local_c = 0xead6cff0;
    sub_1459f4e50(&local_c);
    *(uint64_u *)&g_1474de8a0 = 0x3f0000003f000000;
    *(v256_u *)&g_1474de8a8 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1474de8c8 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_1474de8c8)) + 8) = 0x3f0000003f000000;
    *(uint64_u *)&g_1474de8d8 = 0x3f8000003f800000;
    *(uint32_u *)&g_1474de8e0 = 0x3f800000;
    *(v256_u *)&g_1474de904 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474de8e4 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474de918 = v256(0, 0, 0, 0);
    ((struct class_1461c17c8 *)((struct class_1461c17c8 *)&g_1474de8e8))->ctor();
    *(v256_u *)&g_1474de958 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474de938 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474de968 = v256(0, 0, 0, 0);
    ((struct class_1461c17c8 *)((struct class_1461c17c8 *)&g_1474de938))->ctor();
    *(uint64_u *)&g_1474de988 = 0;
    *(uint64_u *)&g_1474de998 = 0;
    *(uint64_u *)&g_1474de9a8 = 0;
    *(uint64_u *)&g_1474de9b0 = 0xffffffff00000000;
    *(uint32_u *)&g_1474de9b8 = 0;
    *(uint32_u *)&g_1474de9dc = 0;
    *(uint16_u *)&g_1474de9e0 = 0;
    *(uint8_t *)&g_1474de9e2 = 0;
    return;
}

struct class_1461c17c8 *class_1461c17c8::ctor()
{
    ((struct class_1461c17b8 *)((struct class_1461c17b8 *)this))->ctor();
    this->vt = ((struct class_1461c17c8_vtbl *)((void *)&g_1461c17c8));
    this->f0x48_32 = 0;
    return this;
}

struct class_1461c17b8 *class_1461c17b8::ctor()
{
    this->vt = ((struct class_1461c17b8_vtbl *)((void *)&g_1461c17b8));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    return this;
}

void sub_1459f4e50(void *a1)
{
    struct class_1461ab350 *v1;
    struct class_146625660 *v2;
    uint32_t v3, v4, v5;
    uint32_t local_14;

    *(ptr_u *)&g_1474de840 = (void *)&g_1462f3a40;
    ((struct class_1461c17b8 *)((struct class_1461c17b8 *)&g_1474de848))->ctor();
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        *(uint64_u *)&g_1474de890 = 0;
    } else {
        local_14 = *(uint32_u *)a1;
        ((struct class_1461ab350 *)(v1))->ctor(&local_14);
        *(ptr_u *)&g_1474de890 = ((char *)((void *)v1)) + 8;
        v2 = (struct class_146625660 *)sub_144f97130(24);
        if (v2 != NULL) {
            *(ptr_u *)&g_1474de898 = v2;
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            v4 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v4 != 1) {
                return;
            }
            VCALL(&v1->f0x8_64, 0)(((char *)((void *)v1)) + 8, 1);
            v2->f0x10_64 = 0;
            v5 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v5 != 1) {
                return;
            }
            v2->vt->vf2(v2); return;
        }
    }
    *(uint64_u *)&g_1474de898 = 0;
    return;
}

struct class_1461c25e0 *class_1461c25e0::ctor()
{
    struct class_1461c25e0 *self = this;
    memset(((char *)((void *)self)) + 16, 0, 272);
    ((struct class_1461c22c0 *)((struct class_1461c22c0 *)&self->f0x8_64))->ctor();
    self->f0x8_64 = (uint64_t)&g_1461cb9b0;
    sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)((void *)self)) + 104)));
    ((struct class_1461c22c0 *)((struct class_1461c22c0 *)&self->f0xb8_64))->ctor();
    self->f0xb8_64 = (uint64_t)&g_1461cb9d0;
    self->f0x118_32 = 0;
    self->vt = ((struct class_1461c25e0_vtbl *)((void *)&g_1461c25e0));
    *(v256_u *)(((char *)((void *)self)) + 328) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 296) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 352) = v256(0, 0, 0, 0);
    ((struct class_1461c22c0 *)((struct class_1461c22c0 *)&self->f0x120_64))->ctor();
    self->f0x120_64 = (uint64_t)&g_1461cb9f0;
    ((struct class_1461c28e8 *)((struct class_1461c28e8 *)((uint64_t)self + 384)))->ctor();
    ((struct class_1461c2910 *)((struct class_1461c2910 *)((uint64_t)self + 504)))->ctor();
    ((struct class_1461c23f8 *)((struct class_1461c23f8 *)((uint64_t)self + 608)))->ctor();
    ((struct class_1461c1e68 *)((struct class_1461c1e68 *)((uint64_t)self + 640)))->ctor();
    self->f0x370_64 = 0;
    self->f0x37c_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 816) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 844) = v256(0, 0, 0, 0);
    sub_141834470(((char *)((void *)self)) + 896);
    self->f0x384_32 = 0;
    self->f0x387_32 = 0;
    return self;
}

struct class_1461c22c0 *class_1461c22c0::ctor()
{
    this->vt = ((struct class_1461c22c0_vtbl *)((void *)&g_1461c22c0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0x3e46b68b663d4112;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 59) = v256(0, 0, 0, 0);
    this->f0x5b_16 = 1;
    this->f0x5d_8 = 0;
    return this;
}

struct class_1461c2910 *class_1461c2910::ctor()
{
    ((struct class_1461c22c0 *)((struct class_1461c22c0 *)this))->ctor();
    this->vt = ((struct class_1461c2910_vtbl *)((void *)&g_1461c2910));
    sub_141834470(((char *)((void *)this)) + 96);
    this->f0x64_8 = 0;
    return this;
}

struct class_1461c23f8 *class_1461c23f8::ctor()
{
    this->vt = ((struct class_1461c23f8_vtbl *)((void *)&g_1461c23f8));
    this->f0x8_32 = 0;
    sub_141834470(((char *)((void *)this)) + 16);
    sub_141834470(((char *)((void *)this)) + 20);
    this->f0x18_32 = 0;
    this->f0x1c_16 = 0;
    return this;
}

struct class_1461c1e68 *class_1461c1e68::ctor()
{
    this->vt = ((struct class_1461c1e68_vtbl *)((void *)&g_1461c1e68));
    this->f0x38_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 20) = v256(0, 0, 0, 0);
    this->f0x40_32 = 0x42c80000;
    this->f0x44_8 = 255;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x58_8 = 255;
    this->f0x5c_32 = 0;
    this->f0x60_8 = 255;
    *(v256_u *)(((char *)((void *)this)) + 132) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 100) = v256(0, 0, 0, 0);
    this->f0xa1_64 = 0;
    this->f0xac_16 = 257;
    return this;
}

struct class_1461c28e8 *class_1461c28e8::ctor()
{
    this->vt = ((struct class_1461c28e8_vtbl *)((void *)&g_1461c28e8));
    this->f0x10_64 = sub_144fb5bf0(0, 0xffffffff);
    this->f0x38_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x3c_16 = this->f0x3c_16 | 0x7ff;
    this->f0x3e_8 = (this->f0x3e_8 & 0xe0) | 0xf;
    this->f0x67_8 = 0;
    this->f0x69_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_64 = 0;
    this->f0x5c_64 = 0;
    this->f0x64_16 = 0;
    this->f0x6c_32 = 0;
    this->f0x70_8 = 0;
    return this;
}

void sub_1459f51f0(void)
{
    *(uint32_u *)&g_1474de108 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_1474de108 = 0;
    }
    sub_1459f5330();
    *(uint64_u *)&g_1474de148 = 0;
    sub_144daa2b0(&g_1474de150);
    *(uint64_u *)&g_1474de158 = 0xffffffff00000000;
    sub_1459f5320(((struct s_1400554e0_0 *)(&g_1474de160)));
    sub_1459f5320(((struct s_1400554e0_0 *)(&g_1474de1e4)));
    sub_1459f5320(((struct s_1400554e0_0 *)(&g_1474de268)));
    sub_1459f5320(((struct s_1400554e0_0 *)(&g_1474de2ec)));
    sub_1459f5320(((struct s_1400554e0_0 *)(&g_1474de370)));
    sub_1459f5320(((struct s_1400554e0_0 *)(&g_1474de3f4)));
    sub_1459f5320(((struct s_1400554e0_0 *)(&g_1474de478)));
    sub_1459f5320(((struct s_1400554e0_0 *)(&g_1474de4fc)));
    sub_1459f5320(((struct s_1400554e0_0 *)(&g_1474de580)));
    sub_1459f5320(((struct s_1400554e0_0 *)(&g_1474de604)));
    sub_1459f5320(((struct s_1400554e0_0 *)(&g_1474de688)));
    sub_1459f5320(((struct s_1400554e0_0 *)(&g_1474de70c)));
    sub_1459f5320(((struct s_1400554e0_0 *)(&g_1474de790))); return;
}

struct s_1459f5320_0 *sub_1459f5320(struct s_1459f5320_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    return a1;
}

void sub_1459f5330(void)
{
    uint32_t local_4;

    local_4 = 0xe5926cdf;
    sub_1459f5350(&local_4);
    return;
}

void sub_1459f5350(void *a1)
{
    struct class_1461ab350 *v1;
    struct class_146625660 *v2;
    uint32_t v3, v4, v5;
    uint32_t local_14;

    *(ptr_u *)&g_1474de110 = (void *)&g_1461bf850;
    sub_1459f5440(((struct s_140b5db40_16 *)(&g_1474de118)));
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        *(uint64_u *)&g_1474de130 = 0;
    } else {
        local_14 = *(uint32_u *)a1;
        ((struct class_1461ab350 *)(v1))->ctor(&local_14);
        *(ptr_u *)&g_1474de130 = ((char *)((void *)v1)) + 8;
        v2 = (struct class_146625660 *)sub_144f97130(24);
        if (v2 != NULL) {
            *(ptr_u *)&g_1474de138 = v2;
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            v4 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v4 != 1) {
                return;
            }
            VCALL(&v1->f0x8_64, 0)(((char *)((void *)v1)) + 8, 1);
            v2->f0x10_64 = 0;
            v5 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v5 != 1) {
                return;
            }
            v2->vt->vf2(v2); return;
        }
    }
    *(uint64_u *)&g_1474de138 = 0;
    return;
}

struct s_1459f5440_0 *sub_1459f5440(struct s_1459f5440_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_8 = 0;
    return a1;
}

void sub_1459f5460(void)
{
    *(uint64_u *)&g_1474f4fa8 = 0xffffffffffffffff;
    *(uint32_u *)&g_1474f4fb0 = 0;
    *(ptr_u *)&g_1474f4fa0 = (void *)&g_1461a57a0;
    *(uint128_u *)&g_1474f4fb8 = 0;
    ((struct class_146315ad0 *)((struct class_146315ad0 *)&g_1474f4fe0))->ctor();
    sub_1459f55e0(((struct s_1459f55e0_0 *)(&g_1474f5110)));
    sub_1459f5590(((struct s_140008d40_0 *)(&g_1474f5158)));
    sub_1459f5590(((struct s_140008d40_0 *)(&g_1474f5198)));
    sub_1459f5590(((struct s_140008d40_0 *)(&g_1474f51d8)));
    sub_1459f5590(((struct s_140008d40_0 *)(&g_1474f5218)));
    sub_1459f5590(((struct s_140008d40_0 *)(&g_1474f5258)));
    sub_1459f5590(((struct s_140008d40_0 *)(&g_1474f5298)));
    sub_1459f5590(((struct s_140008d40_0 *)(&g_1474f52d8)));
    sub_1459f5590(((struct s_140008d40_0 *)(&g_1474f5318)));
    sub_1459f5590(((struct s_140008d40_0 *)(&g_1474f5358)));
    sub_1459f5590(((struct s_140008d40_0 *)(&g_1474f5398)));
    sub_1459f5590(((struct s_140008d40_0 *)(&g_1474f53d8)));
    sub_1459f5590(((struct s_140008d40_0 *)(&g_1474f5418)));
    *(uint32_u *)&g_1474f5468 = 0;
    *(uint32_u *)&g_1474f5474 = 0;
    sub_1459f5620();
    *(v256_u *)&g_1474f582c = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474f5818 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474f57f8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474f57d8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474f57b8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474f5798 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474f5778 = v256(0, 0, 0, 0);
    return;
}

struct s_1459f5590_0 *sub_1459f5590(struct s_1459f5590_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 16)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 32)), 0, 0);
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0x10000003f800000;
    return a1;
}

struct s_1459f55e0_0 *sub_1459f55e0(struct s_1459f55e0_0 *a1)
{
    sub_1401bd1f0(((struct s_140008d40_0 *)(a1)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 16)), 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    a1->f0x3d_64 = 0;
    return a1;
}

void sub_1459f5620(void)
{
    *(uint8_t *)&g_1474f5480 = 0;
    *(uint8_t *)&g_1474f5680 = 0;
    *(uint8_t *)&g_1474f56c0 = 0;
    *(v256_t *)&g_1474f5740 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1474f5760 = 0;
    *(uint64_u *)&g_1474f5768 = 0xffffffff7fffffff;
    *(uint32_u *)&g_1474f5770 = 0;
    *(uint16_u *)&g_1474f5774 = 0;
    return;
}

void sub_1459f5680(void)
{
    *(ptr_u *)&g_1474e1350 = (void *)&g_1461a48b0;
    sub_1459f57f0(((struct s_14226c600_0 *)(&g_1474e1358)));
    sub_1459f5860(((struct s_1459f5860_0 *)(&g_1474e1390)));
    sub_1459f5830();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        memset(&g_1474e15a0, 0, 416);
    }
    *(uint128_u *)&g_1474e174f = 0;
    *(uint128_t *)&g_1474e1740 = 0;
    sub_140b26510(((struct s_140063cc0_0 *)(&g_1474e175f)));
    *(uint8_t *)&g_1474e1765 = 0;
    *(v256_u *)&g_1474e1770 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1474e1790 = 0x461c4000461c4000;
    *(uint64_u *)(((char *)((void *)&g_1474e1790)) + 8) = 0x461c4000461c4000;
    *(uint16_u *)&g_1474e17a0 = 0xfe98;
    *(uint8_t *)&g_1474e17a2 = 0;
    *(uint64_u *)&g_1474e17a4 = 0;
    *(uint64_u *)&g_1474e17a9 = 0;
    *(uint64_u *)&g_1474e17c0 = 0x461c4000461c4000;
    *(uint64_u *)(((char *)((void *)&g_1474e17c0)) + 8) = 0x461c4000461c4000;
    *(uint32_u *)&g_1474e17d0 = 0xbf800000;
    *(uint8_t *)&g_1474e17d4 = 0;
    *(uint16_u *)&g_1474e17d7 = 0;
    *(uint8_t *)&g_1474e17d9 = 0;
    *(uint64_u *)&g_1474e17dc = 0;
    *(uint64_u *)&g_1474e17e8 = 0;
    *(uint64_u *)&g_1474e17f0 = 0x3f8000003f800000;
    *(uint32_u *)&g_1474e1814 = 0;
    *(uint8_t *)&g_1474e1818 = 0;
    *(uint128_u *)&g_1474e17f8 = 0;
    *(uint64_u *)&g_1474e1808 = 0;
    *(v256_u *)&g_1474e1832 = v256(0, 0, 0, 0);
    *(v256_t *)&g_1474e1820 = v256(0, 0, 0, 0);
    return;
}

struct s_1459f5810_0 *sub_1459f57f0(struct s_1459f5810_0 *a1)
{
    sub_1459f5810(a1);
    return a1;
}

void sub_1459f5810(struct s_1459f5810_0 *a1)
{
    a1->f0x2c_8 = 0;
    a1->f0x28_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x1d_64 = 0;
    return;
}

void sub_1459f5830(void)
{
    *(ptr_u *)&g_1474e1580 = (void *)&g_1474e1390;
    *(uint8_t *)&g_1474e159f = 0;
    *(uint128_u *)&g_1474e1588 = 0;
    *(uint32_u *)&g_1474e1598 = 0;
    return;
}

struct s_1459f5860_0 *sub_1459f5860(struct s_1459f5860_0 *a1)
{
    v256_t v1;

    sub_1459f59d0(((struct s_1459f59d0_0 *)(a1)));
    sub_141cbfca0(((struct s_140001830_35 *)(((char *)((void *)a1)) + 112)));
    a1->f0xc8_64 = 0;
    a1->f0xd0_32 = 0;
    a1->f0xc0_8 = 1;
    a1->f0xf0_64 = 0;
    a1->f0xf8_32 = 0;
    a1->f0x100_64 = 0;
    a1->f0x108_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 216) = 0;
    a1->f0xe8_32 = 0;
    sub_1459f5990(((char *)((void *)a1)) + 272);
    sub_1459f59a0(((struct s_140150ab0_32 *)(((char *)((void *)a1)) + 276)));
    v1 = *(v256_t *)&g_14615a340;
    a1->f0x140_64 = 0;
    a1->f0x148_32 = 0;
    a1->f0x138_8 = 1;
    a1->f0x158_64 = 0;
    a1->f0x160_32 = 0;
    a1->f0x150_8 = 1;
    a1->f0x170_64 = 0;
    a1->f0x178_32 = 0;
    a1->f0x168_8 = 1;
    a1->f0x188_64 = 0;
    a1->f0x190_32 = 0;
    a1->f0x180_8 = 1;
    a1->f0x1a0_64 = 0;
    a1->f0x1a8_32 = 0;
    a1->f0x198_8 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 432) = 0x4270000042700000;
    *(uint64_u *)(((char *)((void *)a1)) + 440) = 0x4270000041200000;
    a1->f0x1c0_64 = 0x43fa000043340000;
    a1->f0x1c8_64 = 0xff4c4c4c00000000;
    *(v256_u *)(((char *)((void *)a1)) + 464) = v1;
    return a1;
}

void *sub_1459f5990(void *a1)
{
    *(uint32_u *)a1 = 0x42c80000;
    return a1;
}

struct s_1459f59a0_0 *sub_1459f59a0(struct s_1459f59a0_0 *a1)
{
    *(uint64_u *)a1 = 0x42c8000042a00000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x3f4ccccd3f800000;
    a1->f0x10_64 = 0x3fc000003f666666;
    a1->f0x18_64 = 0x15e3fc00000;
    return a1;
}

struct s_1459f59d0_0 *sub_1459f59d0(struct s_1459f59d0_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    ((struct s_1459f5a20_0 * (*)(FD_ANYARGS))sub_1459f5a20)(((char *)((void *)a1)) + 48, __noarg);
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x40e0000040400000;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0x3f19999a3f800000;
    a1->f0x68_64 = 0x5dc3e800000;
    return a1;
}

struct s_1459f5a20_0 *sub_1459f5a20(struct s_1459f5a20_0 *a1)
{
    *(v256_u *)a1 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    a1->f0x20_64 = 0x3f8000003f800000;
    return a1;
}

void sub_1459f5a40(void)
{
    uint64_t v1, v2;
    uint32_t local_2ac;
    uint64_t local_2a8;
    uint8_t local_2a0[16];
    uint8_t local_290[196];
    uint8_t local_1c8[16];
    uint8_t local_1b8[216];
    uint8_t local_e0[196];

    local_2ac = 0x95aba54b;
    sub_1459f5bd0(&local_2ac);
    *(uint64_u *)&g_1474dfe88 = 0xffffffffffffffff;
    *(uint32_u *)&g_1474dfe90 = 0xffffffff;
    *(v256_u *)&local_e0[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e0[136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e0[104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e0[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e0[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e0[8] = v256(0, 0, 0, 0);
    *(uint64_u *)local_e0 = 0xdfd1202c95aba54b;
    *(uint32_u *)&local_e0[192] = 2;
    *(ptr_u *)&local_1b8[200] = local_e0;
    *(uint64_u *)&local_1b8[208] = 2;
    sub_1403877d0(((struct s_140005030_32 *)(local_1c8)), local_e0, 2);
    v1 = *(uint64_u *)local_1c8;
    *(v256_u *)&local_1b8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[8] = v256(0, 0, 0, 0);
    *(uint64_u *)local_1b8 = 0xc0d346e95aba54b;
    *(uint32_u *)&local_1b8[192] = 2;
    *(ptr_u *)local_1c8 = local_1b8;
    *(uint64_u *)&local_1c8[8] = 2;
    *(uint64_u *)&g_1474dfe94 = v1;
    sub_1403877d0(((struct s_140005030_32 *)(local_2a0)), local_1b8, 2);
    v2 = *(uint64_u *)local_2a0;
    *(v256_u *)&local_290[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_290[136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_290[104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_290[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_290[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_290[8] = v256(0, 0, 0, 0);
    *(uint64_u *)local_290 = 0x837768fd95aba54b;
    *(uint32_u *)&local_290[192] = 2;
    *(ptr_u *)local_2a0 = local_290;
    *(uint64_u *)&local_2a0[8] = 2;
    *(uint64_u *)&g_1474dfe9c = v2;
    sub_1403877d0(((struct s_140005030_32 *)(&local_2a8)), local_290, 2);
    *(uint64_u *)&g_1474dfea4 = local_2a8;
    return;
}

void sub_1459f5bd0(void *a1)
{
    struct class_1461ab350 *v1;
    struct class_146625660 *v2;
    uint32_t v3, v4, v5;
    uint32_t local_14;

    *(ptr_u *)&g_1474dfe60 = (void *)&g_1461cc230;
    sub_1459f5cc0(((struct s_14001b020_1 *)(&g_1474dfe68)));
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        *(uint64_u *)&g_1474dfe78 = 0;
    } else {
        local_14 = *(uint32_u *)a1;
        ((struct class_1461ab350 *)(v1))->ctor(&local_14);
        *(ptr_u *)&g_1474dfe78 = ((char *)((void *)v1)) + 8;
        v2 = (struct class_146625660 *)sub_144f97130(24);
        if (v2 != NULL) {
            *(ptr_u *)&g_1474dfe80 = v2;
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            v4 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v4 != 1) {
                return;
            }
            VCALL(&v1->f0x8_64, 0)(((char *)((void *)v1)) + 8, 1);
            v2->f0x10_64 = 0;
            v5 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v5 != 1) {
                return;
            }
            v2->vt->vf2(v2); return;
        }
    }
    *(uint64_u *)&g_1474dfe80 = 0;
    return;
}

struct s_1459f5cc0_0 *sub_1459f5cc0(struct s_1459f5cc0_0 *a1)
{
    a1->f0x0_64 = 0xffffffffffffffff;
    a1->f0x8_32 = 0xffffffff;
    return a1;
}

void sub_1459f5ce0(void)
{
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    local_c = 0xac2e346;
    sub_1459f5ed0(&local_c);
    *(ptr_u *)&g_1474e2c58 = (void *)&g_14619f940;
    local_10 = 0x99deb9c4;
    ((struct class_14630f5d0 *)((struct class_14630f5d0 *)&g_1474e4098))->ctor(((uint64_t)(&g_1474dbb28)), &local_10, 1);
    local_14 = 0x99d99b5;
    ((struct class_14630f5d0 *)((struct class_14630f5d0 *)&g_1474e53e8))->ctor(((uint64_t)(&g_1474dbb28)), &local_14, 1);
    local_18 = 0xf54e1c4a;
    ((struct class_14630f5d0 *)((struct class_14630f5d0 *)&g_1474e6738))->ctor(((uint64_t)(&g_1474dbb28)), &local_18, 1);
    local_1c = 0xb9c09644;
    ((struct class_14630f5d0 *)((struct class_14630f5d0 *)&g_1474e7a88))->ctor(((uint64_t)(&g_1474dbb28)), &local_1c, 2);
    local_20 = 0xfc1fdfb2;
    ((struct class_14630f5d0 *)((struct class_14630f5d0 *)&g_1474e8dd8))->ctor(((uint64_t)(&g_1474dbb28)), &local_20, 1);
    local_24 = 0xde80e4da;
    ((struct class_14630f5d0 *)((struct class_14630f5d0 *)&g_1474ea128))->ctor(((uint64_t)(&g_1474dbb28)), &local_24, 1);
    local_28 = 0x590fd6bd;
    ((struct class_14630f5d0 *)((struct class_14630f5d0 *)&g_1474eb478))->ctor(((uint64_t)(&g_1474dbb28)), &local_28, 1);
    local_2c = 0xa777cffb;
    ((struct class_14630f5d0 *)((struct class_14630f5d0 *)&g_1474ec7c8))->ctor(((uint64_t)(&g_1474dbb28)), &local_2c, 2);
    local_30 = 0xc61d915;
    ((struct class_14630f5d0 *)((struct class_14630f5d0 *)&g_1474edb18))->ctor(((uint64_t)(&g_1474dbb28)), &local_30, 2);
    local_34 = 0xefcbbee2;
    ((struct class_14630f5d0 *)((struct class_14630f5d0 *)&g_1474eee68))->ctor(((uint64_t)(&g_1474dbb28)), &local_34, 2);
    local_38 = 0xd6cb9dae;
    ((struct class_14630f5d0 *)((struct class_14630f5d0 *)&g_1474f01b8))->ctor(((uint64_t)(&g_1474dbb28)), &local_38, 1);
    local_3c = 0x81948d78;
    ((struct class_14630f5d0 *)((struct class_14630f5d0 *)&g_1474f1508))->ctor(((uint64_t)(&g_1474dbb28)), &local_3c, 1);
    local_40 = 0xe8ea183f;
    ((struct class_14630f5d0 *)((struct class_14630f5d0 *)&g_1474f2858))->ctor(((uint64_t)(&g_1474dbb28)), &local_40, 1);
    local_44 = 0x4453cb0f;
    ((struct class_14630f5d0 *)((struct class_14630f5d0 *)&g_1474f3ba8))->ctor(((uint64_t)(&g_1474dbb28)), &local_44, 1);
    *(uint64_u *)&g_1474f4f18 = 0;
    *(v256_u *)&g_1474f4ef8 = v256(0, 0, 0, 0);
    return;
}

void sub_1459f5ed0(void *a1)
{
    uint32_t local_1c;

    *(ptr_u *)&g_1474e2c58 = (void *)&g_14630f5b0;
    *(uint128_t *)&g_1474e2c60 = 0;
    *(uint64_u *)&g_1474e2c70 = 0;
    *(ptr_u *)&g_1474e2c78 = (void *)&g_1474e2c80;
    *(uint32_u *)&g_1474e2c70 = 16;
    local_1c = *(uint32_u *)a1;
    ((struct class_14630f5d0 *)((struct class_14630f5d0 *)&g_1474e2d00))->ctor(((uint64_t)(&g_1474dbb28)), &local_1c, 1);
    *(ptr_u *)&g_1474e4050 = (void *)&g_1474dbb28;
    *(uint128_u *)&g_1474e4058 = 0;
    *(uint64_u *)&g_1474e4068 = 8;
    *(uint16_u *)&g_1474e4070 = 0;
    *(uint64_u *)&g_1474e4080 = 127;
    *(uint64_u *)&g_1474e4078 = 0xffffffff00000000;
    *(uint32_u *)&g_1474e4088 = 0;
    *(uint32_u *)&g_1474e4094 = 1000;
    return;
}

void sub_1459f5fa0(void)
{
    struct class_1462f2f50 *v1;
    struct class_1462f30b0 *v2;
    struct class_1462f30b0 *v3;
    struct class_1462f30b0 *v4;
    struct class_1462f30b0 *v5;
    uint8_t local_18[8];
    uint32_t local_c;

    *(uint8_t *)&g_1474f5aaf = 0;
    *(uint32_u *)&g_1474f5aa8 = 0;
    *(uint128_u *)&g_1474f5a98 = 0;
    v1 = (struct class_1462f2f50 *)sub_144f97130(160);
    if (v1 != NULL) {
        ((struct class_14630dd50 *)((struct class_14630dd50 *)v1))->ctor();
        v1->vt = ((struct class_1462f2f50_vtbl *)((void *)&g_1462f2f50));
        *(uint32_u *)local_18 = 0xeb452998;
        ((struct class_1462f3000 *)((struct class_1462f3000 *)((uint64_t)v1 + 40)))->ctor(local_18);
        v1->vt = ((struct class_1462f2f50_vtbl *)((void *)&g_1462f2f50));
    }
    *(ptr_u *)local_18 = v1;
    local_c = 0;
    sub_1459f61e0(&local_c, local_18);
    v2 = (struct class_1462f30b0 *)sub_144f97130(432);
    if (v2 != NULL) {
        ((struct class_14630dd50 *)((struct class_14630dd50 *)v2))->ctor();
        v2->vt = ((struct class_1462f30b0_vtbl *)((void *)&g_1462f30b0));
        *(uint32_u *)local_18 = 0xd35ea8dd;
        ((struct class_1462f3160 *)((struct class_1462f3160 *)((uint64_t)v2 + 40)))->ctor(local_18);
        v2->vt = ((struct class_1462f30b0_vtbl *)((void *)&g_1462f30b0));
    }
    *(ptr_u *)local_18 = v2;
    local_c = 1;
    sub_1459f61e0(&local_c, local_18);
    v3 = (struct class_1462f30b0 *)sub_144f97130(432);
    if (v3 != NULL) {
        ((struct class_14630dd50 *)((struct class_14630dd50 *)v3))->ctor();
        v3->vt = ((struct class_1462f30b0_vtbl *)((void *)&g_1462f30b0));
        *(uint32_u *)local_18 = 0xb112d58a;
        ((struct class_1462f3160 *)((struct class_1462f3160 *)((uint64_t)v3 + 40)))->ctor(local_18);
        v3->vt = ((struct class_1462f30b0_vtbl *)((void *)&g_1462f30b0));
    }
    *(ptr_u *)local_18 = v3;
    local_c = 2;
    sub_1459f61e0(&local_c, local_18);
    v4 = (struct class_1462f30b0 *)sub_144f97130(432);
    if (v4 != NULL) {
        ((struct class_14630dd50 *)((struct class_14630dd50 *)v4))->ctor();
        v4->vt = ((struct class_1462f30b0_vtbl *)((void *)&g_1462f30b0));
        *(uint32_u *)local_18 = 0x47511922;
        ((struct class_1462f3160 *)((struct class_1462f3160 *)((uint64_t)v4 + 40)))->ctor(local_18);
        v4->vt = ((struct class_1462f30b0_vtbl *)((void *)&g_1462f30b0));
    }
    *(ptr_u *)local_18 = v4;
    local_c = 3;
    sub_1459f61e0(&local_c, local_18);
    v5 = (struct class_1462f30b0 *)sub_144f97130(432);
    if (v5 != NULL) {
        ((struct class_14630dd50 *)((struct class_14630dd50 *)v5))->ctor();
        v5->vt = ((struct class_1462f30b0_vtbl *)((void *)&g_1462f30b0));
        *(uint32_u *)local_18 = 0x6e8fcebf;
        ((struct class_1462f3160 *)((struct class_1462f3160 *)((uint64_t)v5 + 40)))->ctor(local_18);
        v5->vt = ((struct class_1462f30b0_vtbl *)((void *)&g_1462f30b0));
    }
    *(ptr_u *)local_18 = v5;
    local_c = 4;
    sub_1459f61e0(&local_c, local_18);
    return;
}

struct class_14630dd50 *class_14630dd50::ctor()
{
    this->vt = ((struct class_14630dd50_vtbl *)((void *)&g_14630dd50));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    sub_1459f62f0(((struct s_141ad8370_0 *)(((char *)((void *)this)) + 8)));
    return this;
}

void sub_1459f61e0(void *a1, void *a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5;
    struct s_1459f6280_16 *v6;

    v1 = *(uint32_u *)&g_1474f5aa0;
    if (v1 == 0) {
        sub_1459f6590();
        v2 = *(uint32_u *)&g_1474f5aa0;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)&g_1474f5aa8 + 1;
    *(uint32_u *)&g_1474f5aa8 = v3;
    if (__builtin_expect(!!(v3 == v2 && *(uint8_t *)&g_1474f5aaf != 0), 0)) {
        v4 = sub_1400f6200(v2);
        sub_1427f4870((uint32_t)v4);
        v2 = *(uint32_u *)&g_1474f5aa0;
    }
    v5 = (uint64_t)(*(uint32_u *)a1 % v2) << 3;
    v6 = (struct s_1459f6280_16 *)sub_1459f6280(a1, a2, *(uint64_u *)(*(uint64_u *)&g_1474f5a98 + v5));
    *(ptr_u *)(*(uint64_u *)&g_1474f5a98 + v5) = v6;
    return;
}

struct s_1459f6280_16 *sub_1459f6280(void *a1, void *a2, uint64_t a3)
{
    struct s_1459f6280_16 *v1;
    uint64_t local_30;

    sub_144fc9930(&local_30, 0);
    v1 = (struct s_1459f6280_16 *)sub_144d9c140(8, 24);
    sub_144fd9d80(local_30);
    if (v1 != NULL) {
        v1->f0x0_32 = *(uint32_u *)a1;
        v1->f0x8_64 = *(uint64_u *)a2;
        v1->f0x10_64 = a3;
    }
    return v1;
}

void sub_1459f62f0(struct s_1459f62f0_0 *a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1;
    uint64_t v2, v3, v5, v6, v9;
    v256_t v4, v7, v8, v12, v13, v14, v16, v17;
    uint128_t v10, v11, v15;

    v1 = a1->f0x0_32;
    v2 = a1->f0x10_64;
    if (v1 <= 15) {
        if (__builtin_expect(!!(v2 != 0), 0)) {
            sub_144d9c130(v2);
        }
        v3 = a1->f0x18_64;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_144d9c130(v3);
        }
        v2 = sub_144f97130(64);
        a1->f0x10_64 = v2;
        a1->f0x18_64 = sub_144f97130(128);
        a1->f0x0_32 = 16;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v4 = concat256_128(ymm5h, xmm5);
    v5 = v1 > 16 ? v1 : 16;
    v6 = (v5 + 7) & 0xfffffffffffffff8;
    v7 = zext256_64(v5 - 1);
    v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = 0;
    v10 = u128(0x300000002, 0x100000000);
    v11 = u128(0x700000006, 0x500000004);
    do {
        v12 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        v13 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
        v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v_eq32x8(v4, v4));
        v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
        v16 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v15, v15, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v9,   v2,   v10,   trunc128_256(v16),   v11,   extract128_256(v16, 128));
        v9 = v9 + 8;
        v17 = v_add32x8(concat256_128(v11, v10), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v10 = trunc128_256(v17);
        v11 = extract128_256(v17, 128);
    } while (v6 != v9);
    a1->f0x4_32 = 0;
    (void)(atomic_xchg32((uint64_t)&a1->f0x8_32, 0));
    return;
}

struct class_1462f3160 *class_1462f3160::ctor(void *a2)
{
    struct class_1462f3160 *self = this;
    struct class_1461ab350 *v1;
    struct class_146625660 *v2;
    uint32_t v3, v4, v5;
    uint32_t local_1c;

    self->vt = ((struct class_1462f3160_vtbl *)((void *)&g_1462f3160));
    memset(((char *)((void *)self)) + 16, 0, 360);
    ((struct class_14630df90 *)((struct class_14630df90 *)&self->f0x8_64))->ctor();
    self->f0x8_64 = (uint64_t)&g_1462f31a0;
    *(uint128_u *)(((char *)((void *)self)) + 48) = 0;
    ((struct class_146315ad0 *)((struct class_146315ad0 *)((uint64_t)self + 64)))->ctor();
    self->f0x170_32 = 0;
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        self->f0x178_64 = 0;
    } else {
        local_1c = *(uint32_u *)a2;
        ((struct class_1461ab350 *)(v1))->ctor(&local_1c);
        self->f0x178_64 = (uint64_t)&v1->f0x8_64;
        v2 = (struct class_146625660 *)sub_144f97130(24);
        if (v2 != NULL) {
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
            self->f0x180_64 = (uint64_t)v2;
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            v4 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v4 != 1) {
                return self;
            }
            VCALL(&v1->f0x8_64, 0)(((char *)((void *)v1)) + 8, 1);
            v2->f0x10_64 = 0;
            v5 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v5 != 1) {
                return self;
            }
            v2->vt->vf2(v2);
            return self;
        }
    }
    self->f0x180_64 = 0;
    return self;
}

struct class_14630df90 *class_14630df90::ctor()
{
    this->vt = ((struct class_14630df90_vtbl *)((void *)&g_14630df90));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x24_8 = 0;
    return this;
}

void sub_1459f6590(void)
{
    int32_t v1;
    uint64_t v2, v3, v5;
    int32_t v4;
    uint64_t local_18;

    v1 = (uint32_t)sub_1400f6200(10);
    *(uint32_u *)&g_1474f5aa0 = v1;
    v2 = (int64_t)v1 << 3;
    sub_144fc9930(&local_18, 0);
    v3 = sub_144d9c140(8, v2);
    sub_144fd9d80(local_18);
    *(uint64_u *)&g_1474f5a98 = v3;
    v4 = *(uint32_u *)&g_1474f5aa0;
    if (v4 != 0) {
        v5 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_1474f5a98 + (v5 << 3)) = 0;
            v5 = v5 + 1;
        } while (v4 != v5);
    }
    *(uint8_t *)&g_1474f5aaf = 1;
    return;
}

struct class_1462f3000 *class_1462f3000::ctor(void *a2)
{
    struct class_1462f3000 *self = this;
    struct class_1461ab350 *v1;
    struct class_146625660 *v2;
    uint32_t v3, v4, v5;
    uint32_t local_1c;

    self->vt = ((struct class_1462f3000_vtbl *)((void *)&g_1462f3000));
    *(v256_u *)(((char *)((void *)self)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 72) = v256(0, 0, 0, 0);
    ((struct class_14630df90 *)((struct class_14630df90 *)&self->f0x8_64))->ctor();
    self->f0x8_64 = (uint64_t)&g_1462f3040;
    self->f0x60_32 = 0;
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        self->f0x68_64 = 0;
    } else {
        local_1c = *(uint32_u *)a2;
        ((struct class_1461ab350 *)(v1))->ctor(&local_1c);
        self->f0x68_64 = (uint64_t)&v1->f0x8_64;
        v2 = (struct class_146625660 *)sub_144f97130(24);
        if (v2 != NULL) {
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
            self->f0x70_64 = (uint64_t)v2;
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            v4 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v4 != 1) {
                return self;
            }
            VCALL(&v1->f0x8_64, 0)(((char *)((void *)v1)) + 8, 1);
            v2->f0x10_64 = 0;
            v5 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v5 != 1) {
                return self;
            }
            v2->vt->vf2(v2);
            return self;
        }
    }
    self->f0x70_64 = 0;
    return self;
}

void sub_1459f6710(void)
{
    *(uint64_u *)&g_1474f5bc0 = 127;
    *(uint32_u *)&g_1474f5bc8 = 0;
    *(uint32_u *)&g_1474f5bd4 = 1000;
    *(v256_u *)&g_1474f5bd8 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_1474f6020 = (void *)&g_1474f6018;
    *(ptr_u *)&g_1474f6018 = (void *)&g_1474f6018;
    *(uint64_u *)&g_1474f6028 = 0;
    *(ptr_u *)&g_1474f6008 = (void *)&g_1474f5bf8;
    *(ptr_u *)&g_1474f5c00 = (void *)&g_1474f6008;
    *(ptr_u *)&g_1474f5c68 = (void *)&g_1474f5bf8;
    *(ptr_u *)&g_1474f5bf8 = (void *)&g_1474f5c60;
    *(ptr_u *)&g_1474f5cd0 = (void *)&g_1474f5c60;
    *(ptr_u *)&g_1474f5c60 = (void *)&g_1474f5cc8;
    *(ptr_u *)&g_1474f5d38 = (void *)&g_1474f5cc8;
    *(ptr_u *)&g_1474f5cc8 = (void *)&g_1474f5d30;
    *(ptr_u *)&g_1474f5da0 = (void *)&g_1474f5d30;
    *(ptr_u *)&g_1474f5d30 = (void *)&g_1474f5d98;
    *(ptr_u *)&g_1474f5e08 = (void *)&g_1474f5d98;
    *(ptr_u *)&g_1474f5d98 = (void *)&g_1474f5e00;
    *(ptr_u *)&g_1474f5e70 = (void *)&g_1474f5e00;
    *(ptr_u *)&g_1474f5e00 = (void *)&g_1474f5e68;
    *(ptr_u *)&g_1474f5ed8 = (void *)&g_1474f5e68;
    *(ptr_u *)&g_1474f5e68 = (void *)&g_1474f5ed0;
    *(ptr_u *)&g_1474f5f40 = (void *)&g_1474f5ed0;
    *(ptr_u *)&g_1474f5ed0 = (void *)&g_1474f5f38;
    *(ptr_u *)&g_1474f5fa0 = (void *)&g_1474f6008;
    *(ptr_u *)&g_1474f5fa8 = (void *)&g_1474f5f38;
    *(ptr_u *)&g_1474f6010 = (void *)&g_1474f5fa0;
    *(ptr_u *)&g_1474f5f38 = (void *)&g_1474f5fa0;
    *(ptr_u *)&g_1474f6458 = (void *)&g_1474f6450;
    *(ptr_u *)&g_1474f6450 = (void *)&g_1474f6450;
    *(uint64_u *)&g_1474f6460 = 0;
    *(ptr_u *)&g_1474f6038 = (void *)&g_1474f6440;
    *(ptr_u *)&g_1474f6440 = (void *)&g_1474f6030;
    *(ptr_u *)&g_1474f60a0 = (void *)&g_1474f6030;
    *(ptr_u *)&g_1474f6030 = (void *)&g_1474f6098;
    *(ptr_u *)&g_1474f6108 = (void *)&g_1474f6098;
    *(ptr_u *)&g_1474f6098 = (void *)&g_1474f6100;
    *(ptr_u *)&g_1474f6170 = (void *)&g_1474f6100;
    *(ptr_u *)&g_1474f6100 = (void *)&g_1474f6168;
    *(ptr_u *)&g_1474f61d8 = (void *)&g_1474f6168;
    *(ptr_u *)&g_1474f6168 = (void *)&g_1474f61d0;
    *(ptr_u *)&g_1474f6240 = (void *)&g_1474f61d0;
    *(ptr_u *)&g_1474f61d0 = (void *)&g_1474f6238;
    *(ptr_u *)&g_1474f62a8 = (void *)&g_1474f6238;
    *(ptr_u *)&g_1474f6238 = (void *)&g_1474f62a0;
    *(ptr_u *)&g_1474f6310 = (void *)&g_1474f62a0;
    *(ptr_u *)&g_1474f62a0 = (void *)&g_1474f6308;
    *(ptr_u *)&g_1474f6378 = (void *)&g_1474f6308;
    *(ptr_u *)&g_1474f6308 = (void *)&g_1474f6370;
    *(ptr_u *)&g_1474f63d8 = (void *)&g_1474f6440;
    *(ptr_u *)&g_1474f63e0 = (void *)&g_1474f6370;
    *(ptr_u *)&g_1474f6448 = (void *)&g_1474f63d8;
    *(ptr_u *)&g_1474f6370 = (void *)&g_1474f63d8;
    *(uint8_t *)&g_1474f6468 = 0;
    return;
}

void sub_1459f6950(void)
{
    uint64_t v1, v2;

    ((struct class_14630e5b0 *)((struct class_14630e5b0 *)&g_1474e1860))->ctor(0xc06e0b70);
    *(ptr_u *)&g_1474e1860 = (void *)&g_1463153c0;
    *(ptr_u *)&g_1474e1a70 = (void *)&g_146315468;
    memset(&g_1474e1a78, 0, 416);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        memset(&g_1474e1a78, 0, 416);
    }
    memset(&g_1474e1c18, 0, 416);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        memset(&g_1474e1c18, 0, 416);
    }
    memset(&g_1474e1db8, 0, 416);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        memset(&g_1474e1db8, 0, 416);
    }
    memset(&g_1474e1f58, 0, 416);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        memset(&g_1474e1f58, 0, 416);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        memset(&g_1474e20f8, 0, 416);
    }
    *(v256_u *)&g_1474e22ac = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474e2298 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1474e22cc = 0xbf800000;
    *(uint32_u *)&g_1474e22d4 = 0xbf800000;
    *(uint8_t *)&g_1474e22d8 = 255;
    *(uint64_u *)&g_1474e22e0 = 0;
    *(uint16_u *)&g_1474e22e8 = 257;
    *(uint8_t *)&g_1474e22ea = 1;
    *(uint64_u *)&g_1474e22f0 = 0xbf800000bf800000;
    *(v256_t *)&g_1474e2320 = v256(0, 0, 0, 0);
    *(v256_t *)&g_1474e2340 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474e22f8 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1474e2318 = 0;
    *(v256_t *)&g_1474e2360 = v256(0x49742400c9742400, 0xc974240049742400, 0x49742400c9742400, 0xc974240049742400);
    sub_141cc09c0(((struct s_141cc09c0_0 *)(&g_1474e2380)));
    *(uint64_u *)&g_1474e2418 = 0;
    *(uint64_u *)&g_1474e241d = 0;
    return;
}
