#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/ExplosionVehicleDamageBuffer.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/stats/stats_1404708e0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/system/system_1407833d0.h"
#include "americas/src/sub_story/game/animation/animation_1407c8d20.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/scene/scene_140958bc0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/system/system_140b624c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65d00.h"
#include "americas/src/sub_story/game/audio/audio_140d89780.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/streaming/streaming_140f43870.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141206e60.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/vfx/vfx_141984030.h"
#include "americas/src/sub_story/game/vfx/vfx_141a65f50.h"
#include "americas/src/sub_story/game/renderer/renderer_141a68d00.h"
#include "americas/src/sub_story/game/stats/stats_141a91180.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58180.h"
#include "americas/src/sub_story/game/vfx/vfx_141c581a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141d1eda0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/system/system_141d72320.h"
#include "americas/src/sub_story/game/system/system_141d72ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_141da3310.h"
#include "americas/src/sub_story/game/network/network_141dfaf10.h"
#include "americas/src/sub_story/game/vfx/vfx_141f81fd0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82290.h"
#include "americas/src/sub_story/game/vfx/vfx_141f822c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f85db0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1d80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac2b0.h"
#include "americas/src/sub_story/game/text/text_1458c9190.h"
#include "americas/src/sub_story/game/script/script_1458e1c90.h"
#include "americas/src/sub_story/game/script/script_1458e1cf0.h"
#include "americas/src/sub_story/game/script/script_1459a3710.h"
#include "americas/src/sub_story/game/network/network_1459cdaf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eede0.h"
#include "americas/src/sub_story/game/scene/scene_145a0db30.h"
#include "americas/src/sub_story/game/renderer/renderer_145a409c0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa37a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b79ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86ac0.h"
#include "americas/src/sub_story/game/audio/audio_145caefb0.h"
#include "americas/src/sub_story/game/audio/audio_145caefc0.h"
#include "americas/src/sub_story/game/audio/audio_145caefd0.h"
#include "americas/src/sub_story/game/audio/audio_145caf080.h"
#include "americas/src/sub_story/game/audio/audio_145caf0e0.h"
#include "americas/src/sub_story/game/audio/audio_145caf140.h"
#include "americas/src/sub_story/game/audio/audio_145caf1a0.h"
#include "americas/src/sub_story/game/audio/audio_145caf1b0.h"
#include "americas/src/sub_story/game/audio/audio_145caf1c0.h"
#include "americas/src/sub_story/game/audio/audio_145caf220.h"
#include "americas/src/sub_story/game/audio/audio_145caf230.h"
#include "americas/src/sub_story/game/audio/audio_145caf240.h"
#include "americas/src/sub_story/game/audio/audio_145caf250.h"
#include "americas/src/sub_story/game/audio/audio_145caf260.h"
#include "americas/src/sub_story/game/audio/audio_145caf270.h"
#include "americas/src/sub_story/game/audio/audio_145caf280.h"
#include "americas/src/sub_story/game/audio/audio_145caf2c0.h"
#include "americas/src/sub_story/game/audio/audio_145caf2d0.h"
#include "americas/src/sub_story/game/audio/audio_145caf330.h"
#include "americas/src/sub_story/game/audio/audio_145caf340.h"
#include "americas/src/sub_story/game/audio/audio_145caf390.h"
#include "americas/src/sub_story/game/audio/audio_145caf3a0.h"
#include "americas/src/sub_story/game/audio/audio_145caf3b0.h"
#include "americas/src/sub_story/game/audio/audio_145caf460.h"

int32_t sub_142511ab0(void)
{
    uint128_t xmm10;
    struct s_142511ab0_33 *v1;
    uint32_t v2, v3, v4, v20, v21, v23, v24, v25, v26;
    uint64_t v5, v7, v8, v9, v11, v12, v13, v14, v15, v16, v18, v22;
    void *v6;
    uint128_t v10;
    struct s_1450e1440_0 *v17;
    v256_t v19;

    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1495871d0));
    *(uint64_u *)&g_1493f35e8 = 0;
    *(uint32_u *)&g_1493f35f0 = 0;
    *(uint128_u *)&g_1493f35f8 = 0;
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        *(uint32_u *)&g_1493f3604 = v2;
        v3 = v2 + 31;
        v4 = (int32_t)v3 >> 5;
        *(uint32_u *)&g_1493f3600 = v4;
        if (v3 >= 32) {
            v5 = (uint64_t)v4 << 2;
            v6 = (void *)sub_144f97130(v5);
            *(ptr_u *)&g_1493f35f8 = v6;
            if (v4 != 1) {
                memset(v6, 0, v5);
            } else {
                *(uint32_u *)v6 = 0;
            }
        }
    }
    atexit(sub_142513000);
    v7 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147645478 = 0;
    *(ptr_u *)&g_147645480 = (void *)sub_140004380;
    *(ptr_u *)&g_147645498 = (void *)sub_145aa3810;
    *(uint32_u *)&g_1495874f8 = 0;
    *(uint32_u *)&g_147642430 = 0;
    *(uint32_u *)&g_147643440 = 0;
    *(uint32_u *)&g_147643c50 = 0;
    *(uint32_u *)&g_147644458 = 0;
    *(uint32_u *)&g_147644c60 = 0;
    *(uint32_u *)&g_147645468 = 0;
    *(ptr_u *)&g_1476454a8 = (void *)sub_145aa37a0;
    *(uint32_u *)&g_1476454b8 = 0;
    *(ptr_u *)&g_147645488 = (void *)sub_145caefb0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1476454a8;
    *(ptr_u *)&g_1476454a0 = (void *)&g_147645488;
    *(uint64_u *)&g_147645490 = v7;
    *(ptr_u *)&g_1476454b0 = (void *)&g_147645498;
    *(uint64_u *)&g_1476454c0 = 127;
    *(uint64_u *)&g_1476454c8 = 127;
    *(uint64_u *)&g_1476454d0 = 0xffffffffffffffff;
    *(uint8_t *)&g_1476454d8 = 0;
    *(uint64_u *)&g_1476454e8 = 127;
    *(uint64_u *)&g_1476454e0 = 0xffffffff00000000;
    *(uint32_u *)&g_1476454f0 = 0;
    *(uint32_u *)&g_1476454fc = 1000;
    *(v256_u *)&g_147645600 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147645620 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147645640 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147645660 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_147645680 = 0;
    *(ptr_u *)&g_1476456a0 = (void *)&g_1476456b0;
    *(uint64_u *)&g_147645690 = 4;
    *(uint64_u *)&g_1476456b0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476456b0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147645700 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147645700)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147645750 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147645750)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476457a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476457a0)) + 8) = 0x8080808080808080;
    atexit(sub_142513040);
    *(uint32_u *)&g_14764585c = 0;
    *(uint64_u *)&g_147645854 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ExplosionVehicleDamageBuffer",   &v8);
    *(v256_u *)&g_147645870 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_147645890 = v8;
    sub_141a65f50(((struct s_141858be0_0 *)(&g_147645870)), 8, 6208, 16);
    atexit(sub_142513080);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ExplosionPedDamageBuffer",   &v9);
    *(v256_u *)&g_147645898 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1476458b8 = v9;
    sub_141a65f50(((struct s_141858be0_0 *)(&g_147645898)), 8, 1312, 16);
    atexit(sub_1425130d0);
    *(uint32_u *)&g_1476458c0 = 0xffffffff;
    *(v256_u *)&g_1476458d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476458dc = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1476458fc = 0x3f8000003f800000;
    *(uint32_u *)&g_147645904 = 0;
    *(uint64_u *)&g_147645908 = 0xbf800000bf800000;
    *(uint64_u *)&g_147645910 = 0x100000000;
    *(uint64_u *)&g_147645920 = 0;
    *(uint64_u *)(((char *)((void *)&g_147645920)) + 8) = 0x3f800000;
    *(uint128_t *)&g_147645930 = 0;
    *(uint32_u *)&g_147645940 = 0;
    *(uint64_u *)&g_147645944 = 0xffffffff;
    sub_141c58180(&g_147645950);
    v10 = v_eq32x4(xmm10, xmm10);
    *(uint32_u *)&g_147645968 = 0xfffcffff;
    *(uint32_u *)&g_147645970 = 0;
    *(uint128_u *)&g_147645974 = v10;
    *(v256_u *)&g_1476459bc = v256(0, 0, 0, 0);
    *(v256_u *)&g_147645988 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476459a8 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_147645984 = 8;
    *(uint64_u *)&g_1476459cc = 0x3f8000003f800000;
    *(uint32_u *)&g_1476459d4 = 0x3f800000;
    *(uint64_u *)&g_1476459e0 = 0;
    *(uint8_t *)&g_1476459e8 = 255;
    *(uint128_u *)&g_1476459ea = 0;
    *(uint64_u *)&g_1476459fc = 0xffffffffffffffff;
    *(v256_u *)&g_147645a10 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147645a1c = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147645a3c = 0x3f8000003f800000;
    *(uint32_u *)&g_147645a44 = 0;
    *(uint64_u *)&g_147645a48 = 0xbf800000bf800000;
    *(uint64_u *)&g_147645a50 = 0x100000000;
    *(uint64_u *)&g_147645a60 = 0;
    *(uint64_u *)(((char *)((void *)&g_147645a60)) + 8) = 0x3f800000;
    *(uint32_u *)&g_147645a80 = 0;
    *(uint128_t *)&g_147645a70 = 0;
    *(uint64_u *)&g_147645a84 = 0xffffffff;
    sub_141c58180(&g_147645a90);
    *(uint32_u *)&g_147645aa8 = 0xfffcffff;
    *(uint32_u *)&g_147645ab0 = 0;
    *(uint128_u *)&g_147645ab4 = v10;
    *(v256_u *)&g_147645afc = v256(0, 0, 0, 0);
    *(v256_u *)&g_147645ac8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147645ae8 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_147645ac4 = 8;
    *(uint64_u *)&g_147645b0c = 0x3f8000003f800000;
    *(uint32_u *)&g_147645b14 = 0x3f800000;
    *(uint64_u *)&g_147645b20 = 0;
    *(uint8_t *)&g_147645b28 = 255;
    *(uint128_u *)&g_147645b2a = 0;
    *(uint64_u *)&g_147645b3c = 0xffffffffffffffff;
    *(v256_u *)&g_147645b50 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147645b5c = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147645b7c = 0x3f8000003f800000;
    *(uint32_u *)&g_147645b84 = 0;
    *(uint64_u *)&g_147645b88 = 0xbf800000bf800000;
    *(uint64_u *)&g_147645b90 = 0x100000000;
    *(uint64_u *)&g_147645ba0 = 0;
    *(uint64_u *)(((char *)((void *)&g_147645ba0)) + 8) = 0x3f800000;
    *(uint32_u *)&g_147645bc0 = 0;
    *(uint128_t *)&g_147645bb0 = 0;
    *(uint64_u *)&g_147645bc4 = 0xffffffff;
    sub_141c58180(&g_147645bd0);
    *(uint32_u *)&g_147645be8 = 0xfffcffff;
    *(uint32_u *)&g_147645bf0 = 0;
    *(uint128_u *)&g_147645bf4 = v10;
    *(v256_u *)&g_147645c3c = v256(0, 0, 0, 0);
    *(v256_u *)&g_147645c08 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147645c28 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_147645c04 = 8;
    *(uint64_u *)&g_147645c4c = 0x3f8000003f800000;
    *(uint32_u *)&g_147645c54 = 0x3f800000;
    *(uint64_u *)&g_147645c60 = 0;
    *(uint8_t *)&g_147645c68 = 255;
    *(uint128_u *)&g_147645c6a = 0;
    *(uint64_u *)&g_147645c7c = 0xffffffffffffffff;
    *(v256_u *)&g_147645c90 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147645c9c = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147645cbc = 0x3f8000003f800000;
    *(uint32_u *)&g_147645cc4 = 0;
    *(uint64_u *)&g_147645cc8 = 0xbf800000bf800000;
    *(uint64_u *)&g_147645cd0 = 0x100000000;
    *(uint64_u *)&g_147645ce0 = 0;
    *(uint64_u *)(((char *)((void *)&g_147645ce0)) + 8) = 0x3f800000;
    *(uint32_u *)&g_147645d00 = 0;
    *(uint128_t *)&g_147645cf0 = 0;
    *(uint64_u *)&g_147645d04 = 0xffffffff;
    sub_141c58180(&g_147645d10);
    *(uint32_u *)&g_147645d28 = 0xfffcffff;
    *(uint32_u *)&g_147645d30 = 0;
    *(uint128_u *)&g_147645d34 = v10;
    *(v256_u *)&g_147645d7c = v256(0, 0, 0, 0);
    *(v256_u *)&g_147645d48 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147645d68 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_147645d44 = 8;
    *(uint64_u *)&g_147645d8c = 0x3f8000003f800000;
    *(uint32_u *)&g_147645d94 = 0x3f800000;
    *(uint64_u *)&g_147645da0 = 0;
    *(uint8_t *)&g_147645da8 = 255;
    *(uint128_u *)&g_147645daa = 0;
    *(uint64_u *)&g_147645dbc = 0xffffffffffffffff;
    *(v256_u *)&g_147645dd0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147645ddc = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147645dfc = 0x3f8000003f800000;
    *(uint32_u *)&g_147645e04 = 0;
    *(uint64_u *)&g_147645e08 = 0xbf800000bf800000;
    *(uint64_u *)&g_147645e10 = 0x100000000;
    *(uint64_u *)&g_147645e20 = 0;
    *(uint64_u *)(((char *)((void *)&g_147645e20)) + 8) = 0x3f800000;
    *(uint32_u *)&g_147645e40 = 0;
    *(uint128_t *)&g_147645e30 = 0;
    *(uint64_u *)&g_147645e44 = 0xffffffff;
    sub_141c58180(&g_147645e50);
    *(uint32_u *)&g_147645e68 = 0xfffcffff;
    *(uint32_u *)&g_147645e70 = 0;
    *(uint128_u *)&g_147645e74 = v10;
    *(v256_u *)&g_147645ebc = v256(0, 0, 0, 0);
    *(v256_u *)&g_147645e88 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147645ea8 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_147645e84 = 8;
    *(uint64_u *)&g_147645ecc = 0x3f8000003f800000;
    *(uint32_u *)&g_147645ed4 = 0x3f800000;
    *(uint64_u *)&g_147645ee0 = 0;
    *(uint8_t *)&g_147645ee8 = 255;
    *(uint128_u *)&g_147645eea = 0;
    *(uint64_u *)&g_147645efc = 0xffffffffffffffff;
    *(v256_u *)&g_147645f10 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147645f1c = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147645f3c = 0x3f8000003f800000;
    *(uint32_u *)&g_147645f44 = 0;
    *(uint64_u *)&g_147645f48 = 0xbf800000bf800000;
    *(uint64_u *)&g_147645f50 = 0x100000000;
    *(uint64_u *)&g_147645f60 = 0;
    *(uint64_u *)(((char *)((void *)&g_147645f60)) + 8) = 0x3f800000;
    *(uint32_u *)&g_147645f80 = 0;
    *(uint128_t *)&g_147645f70 = 0;
    *(uint64_u *)&g_147645f84 = 0xffffffff;
    sub_141c58180(&g_147645f90);
    *(uint32_u *)&g_147645fa8 = 0xfffcffff;
    *(uint32_u *)&g_147645fb0 = 0;
    *(uint128_u *)&g_147645fb4 = v10;
    *(v256_u *)&g_147645ffc = v256(0, 0, 0, 0);
    *(v256_u *)&g_147645fc8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147645fe8 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_147645fc4 = 8;
    *(uint64_u *)&g_14764600c = 0x3f8000003f800000;
    *(uint32_u *)&g_147646014 = 0x3f800000;
    *(uint64_u *)&g_147646020 = 0;
    *(uint8_t *)&g_147646028 = 255;
    *(uint128_u *)&g_14764602a = 0;
    *(uint64_u *)&g_14764603c = 0xffffffffffffffff;
    *(v256_u *)&g_147646050 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14764605c = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14764607c = 0x3f8000003f800000;
    *(uint32_u *)&g_147646084 = 0;
    *(uint64_u *)&g_147646088 = 0xbf800000bf800000;
    *(uint64_u *)&g_147646090 = 0x100000000;
    *(uint64_u *)&g_1476460a0 = 0;
    *(uint64_u *)(((char *)((void *)&g_1476460a0)) + 8) = 0x3f800000;
    *(uint32_u *)&g_1476460c0 = 0;
    *(uint128_t *)&g_1476460b0 = 0;
    *(uint64_u *)&g_1476460c4 = 0xffffffff;
    sub_141c58180(&g_1476460d0);
    *(uint32_u *)&g_1476460e8 = 0xfffcffff;
    *(uint32_u *)&g_1476460f0 = 0;
    *(uint128_u *)&g_1476460f4 = v10;
    *(v256_u *)&g_14764613c = v256(0, 0, 0, 0);
    *(v256_u *)&g_147646108 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147646128 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_147646104 = 8;
    *(uint64_u *)&g_14764614c = 0x3f8000003f800000;
    *(uint32_u *)&g_147646154 = 0x3f800000;
    *(uint64_u *)&g_147646160 = 0;
    *(uint8_t *)&g_147646168 = 255;
    *(uint128_u *)&g_14764616a = 0;
    *(uint64_u *)&g_14764617c = 0xffffffffffffffff;
    *(v256_u *)&g_147646190 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14764619c = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1476461bc = 0x3f8000003f800000;
    *(uint32_u *)&g_1476461c4 = 0;
    *(uint64_u *)&g_1476461c8 = 0xbf800000bf800000;
    *(uint64_u *)&g_1476461d0 = 0x100000000;
    *(uint64_u *)&g_1476461e0 = 0;
    *(uint64_u *)(((char *)((void *)&g_1476461e0)) + 8) = 0x3f800000;
    *(uint32_u *)&g_147646200 = 0;
    *(uint128_t *)&g_1476461f0 = 0;
    *(uint64_u *)&g_147646204 = 0xffffffff;
    sub_141c58180(&g_147646210);
    *(uint32_u *)&g_147646228 = 0xfffcffff;
    *(uint32_u *)&g_147646230 = 0;
    *(uint128_u *)&g_147646234 = v10;
    *(v256_u *)&g_14764627c = v256(0, 0, 0, 0);
    *(v256_u *)&g_147646248 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147646268 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_147646244 = 8;
    *(uint64_u *)&g_14764628c = 0x3f8000003f800000;
    *(uint32_u *)&g_147646294 = 0x3f800000;
    *(uint64_u *)&g_1476462a0 = 0;
    *(uint8_t *)&g_1476462a8 = 255;
    *(uint128_u *)&g_1476462aa = 0;
    *(uint32_u *)&g_1476462bc = 0xffffffff;
    atexit(sub_142513120);
    *(uint64_u *)&g_1499ab9a0 = 0;
    *(uint32_u *)&g_1499ab9a8 = 0;
    *(uint32_u *)&g_1499ab9f4 = 0;
    *(ptr_u *)&g_1476462c8 = (void *)&g_1461fba80;
    sub_141984030(((struct s_141984030_0 *)(&g_1499aba00)));
    atexit(sub_1425135f0);
    v11 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1476462e0 = 0;
    *(uint64_u *)&g_1476462f0 = 0;
    *(uint64_u *)&g_147646300 = 0;
    *(uint64_u *)&g_147646310 = 0;
    *(uint64_u *)&g_147646320 = 0;
    *(uint64_u *)&g_147c26040 = 0;
    *(uint32_u *)&g_147c26048 = 0;
    *(uint64_u *)&g_147c26050 = 0;
    *(uint32_u *)&g_147c26058 = 0;
    *(uint64_u *)&g_147c26068 = 0;
    *(uint32_u *)&g_147c26070 = 0;
    *(uint8_t *)&g_147c26060 = 1;
    *(ptr_u *)&g_1476462e8 = (void *)sub_140004380;
    *(ptr_u *)&g_147646340 = (void *)sub_145a40ab0;
    *(ptr_u *)&g_147646360 = (void *)sub_1458c9260;
    *(ptr_u *)&g_147646318 = (void *)sub_144083f70;
    *(ptr_u *)&g_147646328 = (void *)sub_144083f30;
    *(ptr_u *)&g_1476462f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147646308 = (void *)sub_140004380;
    *(ptr_u *)&g_147646350 = (void *)sub_145caefc0;
    *(ptr_u *)&g_147646370 = (void *)sub_145caefd0;
    *(ptr_u *)&g_147646330 = (void *)sub_145a40b20;
    *(ptr_u *)&g_147646380 = (void *)sub_1458e1dd0;
    *(ptr_u *)&g_1476463a0 = (void *)sub_1458e1c90;
    *(uint64_u *)&g_147646338 = v11;
    *(ptr_u *)&g_147646348 = (void *)&g_147646330;
    *(ptr_u *)&g_147646390 = (void *)sub_1458e1d00;
    *(ptr_u *)&g_1476463b0 = (void *)sub_145caf080;
    *(ptr_u *)&g_147646358 = (void *)&g_147646340;
    *(ptr_u *)&g_147646368 = (void *)&g_147646350;
    *(ptr_u *)&g_1476463c0 = (void *)sub_145caf0e0;
    *(ptr_u *)&g_1476463e0 = (void *)sub_145b79ca0;
    *(ptr_u *)&g_147646378 = (void *)&g_147646360;
    *(ptr_u *)&g_147646388 = (void *)&g_147646370;
    *(ptr_u *)&g_1476463d0 = (void *)sub_145caf140;
    *(ptr_u *)&g_1476463f0 = (void *)sub_145b86ac0;
    *(ptr_u *)&g_147646398 = (void *)&g_147646380;
    *(ptr_u *)&g_1476463a8 = (void *)&g_147646390;
    *(ptr_u *)&g_147646400 = (void *)sub_1458c9190;
    *(ptr_u *)&g_147646420 = (void *)sub_145a409c0;
    *(ptr_u *)&g_1476463b8 = (void *)&g_1476463a0;
    *(ptr_u *)&g_1476463c8 = (void *)&g_1476463b0;
    *(ptr_u *)&g_147646410 = (void *)sub_145a40a60;
    *(ptr_u *)&g_1476463d8 = (void *)&g_1476463c0;
    *(ptr_u *)&g_1476463e8 = (void *)&g_1476463d0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147646420;
    *(ptr_u *)&g_1476463f8 = (void *)&g_1476463e0;
    *(ptr_u *)&g_147646408 = (void *)&g_1476463f0;
    *(ptr_u *)&g_147646418 = (void *)&g_147646400;
    *(ptr_u *)&g_147646428 = (void *)&g_147646410;
    atexit(sub_142513610);
    v12 = 0;
    do {
        *(uint128_u *)(g_147646430 + v12) = 0;
        v12 = v12 + 24;
    } while (v12 != 3072);
    v13 = *(uint64_u *)&g_14abce390;
    *(uint32_u *)&g_147647030 = 1;
    *(uint16_u *)&g_147647138 = 1;
    *(uint64_u *)&g_147647038 = 0;
    *(ptr_u *)&g_147647040 = (void *)sub_140004380;
    *(ptr_u *)&g_147647098 = (void *)sub_1459eef70;
    *(ptr_u *)&g_1476470b8 = (void *)sub_1459ef0d0;
    *(uint64_u *)&g_147647048 = 0;
    *(uint64_u *)&g_147647058 = 0;
    *(uint64_u *)&g_147647068 = 0;
    *(uint64_u *)&g_147647078 = 0;
    *(ptr_u *)&g_147647050 = (void *)sub_144083f70;
    *(ptr_u *)&g_147647060 = (void *)sub_144083f30;
    *(ptr_u *)&g_147647070 = (void *)sub_144083f70;
    *(ptr_u *)&g_147647080 = (void *)sub_144083f30;
    *(ptr_u *)&g_147647088 = (void *)sub_145caf1a0;
    *(ptr_u *)&g_1476470a8 = (void *)sub_1459eeee0;
    *(ptr_u *)&g_1476470c8 = (void *)sub_1459ef120;
    *(ptr_u *)&g_1476470a0 = (void *)&g_147647088;
    *(ptr_u *)&g_1476470d8 = (void *)sub_1459ef170;
    *(ptr_u *)&g_1476470f8 = (void *)sub_1459ef210;
    *(uint64_u *)&g_147647090 = v13;
    *(ptr_u *)&g_1476470c0 = (void *)&g_1476470a8;
    *(ptr_u *)&g_1476470e8 = (void *)sub_1459ef1c0;
    *(ptr_u *)&g_147647108 = (void *)sub_1459eefd0;
    *(ptr_u *)&g_1476470b0 = (void *)&g_147647098;
    *(ptr_u *)&g_1476470e0 = (void *)&g_1476470c8;
    *(ptr_u *)&g_147647118 = (void *)sub_1459eee90;
    *(ptr_u *)&g_147647140 = (void *)sub_142513620;
    *(ptr_u *)&g_1476470d0 = (void *)&g_1476470b8;
    *(ptr_u *)&g_147647100 = (void *)&g_1476470e8;
    *(ptr_u *)&g_147647128 = (void *)sub_1459eede0;
    *(ptr_u *)&g_147647150 = (void *)sub_145caf1b0;
    *(ptr_u *)&g_1476470f0 = (void *)&g_1476470d8;
    *(ptr_u *)&g_147647120 = (void *)&g_147647108;
    *(ptr_u *)&g_147647160 = (void *)sub_145a0dc30;
    *(ptr_u *)&g_147647180 = (void *)sub_145a0dbb0;
    *(ptr_u *)&g_147647110 = (void *)&g_1476470f8;
    *(ptr_u *)&g_147647148 = (void *)&g_147647128;
    *(ptr_u *)&g_147647170 = (void *)sub_1458ac2b0;
    *(ptr_u *)&g_147647190 = (void *)sub_145a0db30;
    *(ptr_u *)&g_147647130 = (void *)&g_147647118;
    *(ptr_u *)&g_147647168 = (void *)&g_147647150;
    *(ptr_u *)&g_1476471a0 = (void *)sub_145caf1c0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1476471a0;
    *(ptr_u *)&g_147647158 = (void *)&g_147647140;
    *(ptr_u *)&g_147647188 = (void *)&g_147647170;
    *(ptr_u *)&g_147647178 = (void *)&g_147647160;
    *(ptr_u *)&g_1476471a8 = (void *)&g_147647190;
    *(ptr_u *)&g_147647198 = (void *)&g_147647180;
    ((struct class_1461fa760 *)((struct class_1461fa760 *)&g_1476471b0))->ctor();
    atexit(sub_142513630);
    *(uint64_u *)&g_1476471c8 = 0;
    *(uint16_u *)&g_1476471d0 = 0;
    *(uint16_u *)&g_1476471d8 = 0;
    atexit(sub_142513640);
    v14 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1476471e0 = (void *)sub_145caf220;
    *(ptr_u *)&g_14abce390 = (void *)&g_1476471e0;
    *(uint64_u *)&g_1476471e8 = v14;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab6c9c8)), 0);
    *(uint32_u *)&g_14ab6c9d8 = 0;
    *(uint64_u *)&g_149251868 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_149251870)), 0);
    *(uint64_u *)&g_149251880 = 40;
    *(uint128_u *)&g_1492519c8 = 0;
    sub_1453d1d80(((struct s_1453d1d80_0 *)(&g_1492519d8)));
    atexit(sub_142513660);
    v15 = *(uint64_u *)&g_14abce390;
    *(uint128_u *)&g_1476472b8 = 0;
    *(ptr_u *)&g_1476471f0 = (void *)sub_145caf230;
    *(ptr_u *)&g_147647200 = (void *)sub_145caf240;
    *(ptr_u *)&g_147647220 = (void *)sub_145caf260;
    *(ptr_u *)&g_147647208 = (void *)&g_1476471f0;
    *(ptr_u *)&g_147647210 = (void *)sub_145caf250;
    *(ptr_u *)&g_147647230 = (void *)sub_145caf270;
    *(ptr_u *)&g_147647228 = (void *)&g_147647210;
    *(ptr_u *)&g_147647240 = (void *)sub_145caf280;
    *(ptr_u *)&g_147647260 = (void *)sub_145caf2a0;
    *(uint64_u *)&g_1476471f8 = v15;
    *(ptr_u *)&g_147647248 = (void *)&g_147647230;
    *(ptr_u *)&g_147647250 = (void *)sub_145caf290;
    *(ptr_u *)&g_147647270 = (void *)sub_145caf2b0;
    *(ptr_u *)&g_147647218 = (void *)&g_147647200;
    *(ptr_u *)&g_147647268 = (void *)&g_147647250;
    *(ptr_u *)&g_147647280 = (void *)sub_145caf2c0;
    *(ptr_u *)&g_1476472a0 = (void *)sub_145caf2e0;
    *(ptr_u *)&g_147647238 = (void *)&g_147647220;
    *(ptr_u *)&g_147647288 = (void *)&g_147647270;
    *(ptr_u *)&g_147647290 = (void *)sub_145caf2d0;
    *(ptr_u *)&g_147647258 = (void *)&g_147647240;
    *(ptr_u *)&g_1476472a8 = (void *)&g_147647290;
    *(ptr_u *)&g_14abce390 = (void *)&g_1476472a0;
    *(ptr_u *)&g_147647278 = (void *)&g_147647260;
    *(ptr_u *)&g_147647298 = (void *)&g_147647280;
    atexit(sub_1425136d0);
    v16 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147647398 = 0;
    *(uint64_u *)&g_1476473a8 = 0;
    *(uint8_t *)&g_14764713c = 0;
    *(ptr_u *)&g_1476472e8 = (void *)sub_145caf2f0;
    *(ptr_u *)&g_1476472f8 = (void *)sub_145caf300;
    *(ptr_u *)&g_147647318 = (void *)sub_145caf320;
    *(ptr_u *)&g_147647300 = (void *)&g_1476472e8;
    *(ptr_u *)&g_147647308 = (void *)sub_145caf310;
    *(ptr_u *)&g_147647328 = (void *)sub_145caf330;
    *(ptr_u *)&g_147647320 = (void *)&g_147647308;
    *(ptr_u *)&g_147647338 = (void *)sub_145caf340;
    *(ptr_u *)&g_147647358 = (void *)sub_145caf360;
    *(uint64_u *)&g_1476472f0 = v16;
    *(ptr_u *)&g_147647340 = (void *)&g_147647328;
    *(ptr_u *)&g_147647348 = (void *)sub_145caf350;
    *(ptr_u *)&g_147647368 = (void *)sub_145caf370;
    *(ptr_u *)&g_147647310 = (void *)&g_1476472f8;
    *(ptr_u *)&g_147647360 = (void *)&g_147647348;
    *(ptr_u *)&g_147647378 = (void *)sub_145caf380;
    *(ptr_u *)&g_1476473a0 = (void *)sub_14222e160;
    *(ptr_u *)&g_147647330 = (void *)&g_147647318;
    *(ptr_u *)&g_147647380 = (void *)&g_147647368;
    *(ptr_u *)&g_147647388 = (void *)sub_145caf390;
    *(ptr_u *)&g_1476473c0 = (void *)sub_1459cdb60;
    *(ptr_u *)&g_147647350 = (void *)&g_147647338;
    *(ptr_u *)&g_1476473b0 = (void *)sub_142513710;
    *(ptr_u *)&g_1476473c8 = (void *)&g_147647388;
    *(ptr_u *)&g_1476473d0 = (void *)sub_145caf3a0;
    *(ptr_u *)&g_147647370 = (void *)&g_147647358;
    *(ptr_u *)&g_1476473e0 = (void *)sub_1459cdaf0;
    *(ptr_u *)&g_1476473e8 = (void *)&g_1476473d0;
    *(ptr_u *)&g_147647400 = (void *)sub_1459a3780;
    *(ptr_u *)&g_147647390 = (void *)&g_147647378;
    *(ptr_u *)&g_1476473f0 = (void *)sub_145caf3b0;
    *(ptr_u *)&g_147647408 = (void *)&g_1476473f0;
    *(ptr_u *)&g_147647410 = (void *)sub_1459a3710;
    *(ptr_u *)&g_1476473d8 = (void *)&g_1476473c0;
    *(ptr_u *)&g_147647420 = (void *)sub_145caf460;
    *(ptr_u *)&g_147647428 = (void *)&g_147647410;
    *(ptr_u *)&g_14abce390 = (void *)&g_147647420;
    *(ptr_u *)&g_1476473f8 = (void *)&g_1476473e0;
    *(ptr_u *)&g_147647418 = (void *)&g_147647400;
    v17 = (struct s_1450e1440_0 *)&g_147647448;
    v18 = 2048;
    do {
        *(uint64_u *)(((char *)((void *)v17)) - 16) = 0x1ffff0001ffff;
        *(uint32_u *)(((char *)((void *)v17)) - 8) = 0;
        sub_1450e1440(v17, 0);
        v17 = ((struct s_1408f7fa0_0 *)(((char *)((void *)v17)) + 32));
        v18 = v18 - 32;
    } while (v18 != 0);
    v19 = *(v256_t *)&g_14615dba0;
    *(uint32_u *)&g_147647c38 = 0;
    *(v256_t *)&g_147647c60 = v19;
    *(uint64_u *)&g_147647c80 = 0x3f0000003f000000;
    *(uint64_u *)(((char *)((void *)&g_147647c80)) + 8) = 0x3f0000003f800000;
    *(uint64_u *)&g_147647c90 = 0x3f99999a3dcccccd;
    *(uint32_u *)&g_147647c98 = 0x3f000000;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147647ca0))->ctor(0x47d82686);
    *(ptr_u *)&g_147647ca0 = (void *)&g_146719cd0;
    *(uint16_u *)&g_147647cd0 = 1;
    v20 = *(uint32_u *)&g_147647cac;
    if ((*(uint64_u *)&g_147647cc0 | *(uint64_u *)&g_147647cb0) == 0) {
        v21 = *(uint32_u *)&g_147647ca8;
    } else {
        v21 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147647cc8))(&g_147647cb0);
    }
    v22 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    *(uint8_t *)&g_147647cd0 = (uint8_t)sub_1409d3e70(v21 + v20, v22);
    atexit(sub_142513750);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147647cd8))->ctor(0x8e7c18d8);
    *(ptr_u *)&g_147647cd8 = (void *)&g_146719cd0;
    *(uint16_u *)&g_147647d08 = 1;
    v23 = *(uint32_u *)&g_147647ce4;
    if ((*(uint64_u *)&g_147647cf8 | *(uint64_u *)&g_147647ce8) == 0) {
        v24 = *(uint32_u *)&g_147647ce0;
    } else {
        v24 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147647d00))(&g_147647ce8);
    }
    *(uint8_t *)&g_147647d08 = (uint8_t)sub_1409d3e70(v24 + v23, v22);
    atexit(sub_142513760);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147647d10))->ctor(0xfb877766);
    *(ptr_u *)&g_147647d10 = (void *)&g_146719cd0;
    *(uint16_u *)&g_147647d40 = 1;
    v25 = *(uint32_u *)&g_147647d1c;
    if ((*(uint64_u *)&g_147647d30 | *(uint64_u *)&g_147647d20) == 0) {
        v26 = *(uint32_u *)&g_147647d18;
    } else {
        v26 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147647d38))(&g_147647d20);
    }
    *(uint8_t *)&g_147647d40 = (uint8_t)sub_1409d3e70(v26 + v25, v22);
    atexit(sub_142513770);
    ((struct class_1461fba10 *)((struct class_1461fba10 *)&g_149aa4130))->ctor();
    atexit(sub_142513780);
    ((struct class_1461fba30 *)((struct class_1461fba30 *)&g_147647da8))->ctor();
    atexit(sub_142513790);
    *(uint32_u *)&g_14ab6c958 = 0;
    *(uint128_u *)&g_14ab6c948 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_14ab6c95c = 0;
    }
    *(uint64_u *)&g_14ab6c960 = 0;
    *(uint32_u *)&g_14ab6c968 = 0xffffffff;
    *(uint8_t *)&g_14ab6c96c = *(uint8_t *)&g_14ab6c96c & 0xfc;
    *(uint64_u *)&g_147647df0 = 33;
    return atexit(sub_1425137a0);
}
