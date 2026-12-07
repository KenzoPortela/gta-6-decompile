#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd09a0.h"
#include "americas/src/sub_story/game/script/script_140194480.h"
#include "americas/src/sub_story/game/script/script_1401945e0.h"
#include "americas/src/sub_story/game/script/script_140194660.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/system/system_14031fdf0.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1403979d0.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/scene_1409e8bc0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/physics/physics_140c126c0.h"
#include "americas/src/sub_story/game/scene/scene_140c1df80.h"
#include "americas/src/sub_story/game/scene/scene_140d3b020.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/animation/animation_140e68860.h"
#include "americas/src/sub_story/game/scene/scene_140ec8580.h"
#include "americas/src/sub_story/game/vfx/vfx_140f08770.h"
#include "americas/src/sub_story/game/peds/peds_140fceba0.h"
#include "americas/src/sub_story/game/scene/scene_140fe99d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c9510.h"
#include "americas/src/sub_story/game/text/text_1410fcbf0.h"
#include "americas/src/sub_story/game/scene/scene_141331c80.h"
#include "americas/src/sub_story/game/scene/scene_141334190.h"
#include "americas/src/sub_story/game/peds/peds_141514f60.h"
#include "americas/src/sub_story/game/scene/scene_1415869c0.h"
#include "americas/src/sub_story/game/network/network_141669940.h"
#include "americas/src/sub_story/game/stats/stats_1418b6080.h"
#include "americas/src/sub_story/game/network/network_14191d480.h"
#include "americas/src/sub_story/game/task/ai_141ac4360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acdf50.h"
#include "americas/src/sub_story/game/renderer/renderer_141dce1f0.h"
#include "americas/src/sub_story/game/audio/audio_141e7e330.h"
#include "americas/src/sub_story/game/system/system_141e84b50.h"
#include "americas/src/sub_story/game/scene/scene_1420b23f0.h"
#include "americas/src/sub_story/game/task/ai_1420b2980.h"
#include "americas/src/sub_story/game/vfx/vfx_1420b2ee0.h"
#include "americas/src/sub_story/game/audio/audio_1420b3180.h"
#include "americas/src/sub_story/game/audio/audio_1420b31c0.h"
#include "americas/src/sub_story/game/scene/scene_1420b3df0.h"
#include "americas/src/sub_story/game/scene/scene_14411ed30.h"
#include "americas/src/sub_story/game/scene/scene_14411edb0.h"
#include "americas/src/sub_story/game/scene/scene_14411ede0.h"
#include "americas/src/sub_story/game/scene/scene_14411edf0.h"
#include "americas/src/sub_story/game/scene/scene_14411f050.h"
#include "americas/src/sub_story/game/scene/scene_14411f060.h"
#include "americas/src/sub_story/game/scene/scene_14411f070.h"
#include "americas/src/sub_story/game/scene/scene_14411f080.h"
#include "americas/src/sub_story/game/scene/scene_14411f090.h"
#include "americas/src/sub_story/game/scene/scene_14411f0a0.h"
#include "americas/src/sub_story/game/scene/scene_14411f0b0.h"
#include "americas/src/sub_story/game/scene/scene_14411f0c0.h"
#include "americas/src/sub_story/game/scene/scene_14411f0d0.h"
#include "americas/src/sub_story/game/scene/scene_14411f0e0.h"
#include "americas/src/sub_story/game/scene/scene_14411f0f0.h"
#include "americas/src/sub_story/game/scene/scene_14411f100.h"
#include "americas/src/sub_story/game/scene/scene_14411f110.h"
#include "americas/src/sub_story/game/scene/scene_14411f120.h"
#include "americas/src/sub_story/game/scene/scene_14411f130.h"
#include "americas/src/sub_story/game/scene/scene_14411f140.h"
#include "americas/src/sub_story/game/scene/scene_14411f150.h"
#include "americas/src/sub_story/game/scene/scene_14411f160.h"
#include "americas/src/sub_story/game/scene/scene_14411f170.h"
#include "americas/src/sub_story/game/scene/scene_14411f180.h"
#include "americas/src/sub_story/game/scene/scene_14411f190.h"
#include "americas/src/sub_story/game/scene/scene_14411f1a0.h"
#include "americas/src/sub_story/game/scene/scene_14411f1b0.h"
#include "americas/src/sub_story/game/scene/scene_14411f1c0.h"
#include "americas/src/sub_story/game/scene/scene_14411f1d0.h"
#include "americas/src/sub_story/game/scene/scene_14411f1e0.h"
#include "americas/src/sub_story/game/scene/scene_14411f1f0.h"
#include "americas/src/sub_story/game/scene/scene_14411f200.h"
#include "americas/src/sub_story/game/scene/scene_14411f210.h"
#include "americas/src/sub_story/game/scene/scene_14411f220.h"
#include "americas/src/sub_story/game/scene/scene_14411f230.h"
#include "americas/src/sub_story/game/scene/scene_14411f240.h"
#include "americas/src/sub_story/game/scene/scene_14411f250.h"
#include "americas/src/sub_story/game/scene/scene_14411f260.h"
#include "americas/src/sub_story/game/scene/scene_14411f270.h"
#include "americas/src/sub_story/game/scene/scene_14411f280.h"
#include "americas/src/sub_story/game/scene/scene_14411f290.h"
#include "americas/src/sub_story/game/scene/scene_14411f2a0.h"
#include "americas/src/sub_story/game/scene/scene_14411f2b0.h"
#include "americas/src/sub_story/game/scene/scene_14411f2c0.h"
#include "americas/src/sub_story/game/scene/scene_14411f2d0.h"
#include "americas/src/sub_story/game/scene/scene_14411f2e0.h"
#include "americas/src/sub_story/game/scene/scene_14411f2f0.h"
#include "americas/src/sub_story/game/scene/scene_14411f300.h"
#include "americas/src/sub_story/game/scene/scene_14411f310.h"
#include "americas/src/sub_story/game/scene/scene_14411f320.h"
#include "americas/src/sub_story/game/scene/scene_14411f330.h"
#include "americas/src/sub_story/game/scene/scene_14411f3a0.h"
#include "americas/src/sub_story/game/scene/scene_14411f3b0.h"
#include "americas/src/sub_story/game/scene/scene_14411f3c0.h"
#include "americas/src/sub_story/game/scene/scene_14411f3d0.h"
#include "americas/src/sub_story/game/scene/scene_14411f3e0.h"
#include "americas/src/sub_story/game/scene/scene_14411f3f0.h"
#include "americas/src/sub_story/game/scene/scene_14411f400.h"
#include "americas/src/sub_story/game/scene/scene_14411f410.h"
#include "americas/src/sub_story/game/scene/scene_14411f420.h"
#include "americas/src/sub_story/game/scene/scene_14411f4f0.h"
#include "americas/src/sub_story/game/scene/scene_14411f630.h"
#include "americas/src/sub_story/game/scene/scene_14411f770.h"
#include "americas/src/sub_story/game/scene/scene_14411f7d0.h"
#include "americas/src/sub_story/game/scene/scene_14411f800.h"
#include "americas/src/sub_story/game/scene/scene_14411f810.h"
#include "americas/src/sub_story/game/scene/scene_14411f820.h"
#include "americas/src/sub_story/game/scene/scene_14411f830.h"
#include "americas/src/sub_story/game/scene/scene_14411f840.h"
#include "americas/src/sub_story/game/scene/scene_14411f850.h"
#include "americas/src/sub_story/game/scene/scene_14411f860.h"
#include "americas/src/sub_story/game/scene/scene_14411f870.h"
#include "americas/src/sub_story/game/scene/scene_14411f880.h"
#include "americas/src/sub_story/game/scene/scene_14411f890.h"
#include "americas/src/sub_story/game/scene/scene_14411f8a0.h"
#include "americas/src/sub_story/game/scene/scene_14411f8b0.h"
#include "americas/src/sub_story/game/scene/scene_14411f8c0.h"
#include "americas/src/sub_story/game/scene/scene_14411f8d0.h"
#include "americas/src/sub_story/game/scene/scene_14411f8e0.h"
#include "americas/src/sub_story/game/scene/scene_14411f8f0.h"
#include "americas/src/sub_story/game/scene/scene_14411f900.h"
#include "americas/src/sub_story/game/scene/scene_14411f910.h"
#include "americas/src/sub_story/game/scene/scene_14411f920.h"
#include "americas/src/sub_story/game/scene/scene_14411f930.h"
#include "americas/src/sub_story/game/scene/scene_14411f940.h"
#include "americas/src/sub_story/game/scene/scene_14411f950.h"
#include "americas/src/sub_story/game/scene/scene_14411f960.h"
#include "americas/src/sub_story/game/scene/scene_14411f970.h"
#include "americas/src/sub_story/game/scene/scene_14411f980.h"
#include "americas/src/sub_story/game/scene/scene_14411f990.h"
#include "americas/src/sub_story/game/scene/scene_14411f9a0.h"
#include "americas/src/sub_story/game/scene/scene_14411f9b0.h"
#include "americas/src/sub_story/game/scene/scene_14411f9c0.h"
#include "americas/src/sub_story/game/scene/scene_14411f9d0.h"
#include "americas/src/sub_story/game/scene/scene_14411f9e0.h"
#include "americas/src/sub_story/game/scene/scene_14411f9f0.h"
#include "americas/src/sub_story/game/scene/scene_14411fa00.h"
#include "americas/src/sub_story/game/scene/scene_14411fa10.h"
#include "americas/src/sub_story/game/scene/scene_14411fb00.h"
#include "americas/src/sub_story/game/scene/scene_14411fb10.h"
#include "americas/src/sub_story/game/scene/scene_14411fb20.h"
#include "americas/src/sub_story/game/scene/scene_14411fb30.h"
#include "americas/src/sub_story/game/scene/scene_14411fb40.h"
#include "americas/src/sub_story/game/scene/scene_14411fb50.h"
#include "americas/src/sub_story/game/scene/scene_14411fb60.h"
#include "americas/src/sub_story/game/scene/scene_14411fb70.h"
#include "americas/src/sub_story/game/scene/scene_14411fb80.h"
#include "americas/src/sub_story/game/scene/scene_14411fb90.h"
#include "americas/src/sub_story/game/scene/scene_14411fba0.h"
#include "americas/src/sub_story/game/scene/scene_14411fbb0.h"
#include "americas/src/sub_story/game/scene/scene_14411fbc0.h"
#include "americas/src/sub_story/game/scene/scene_14411fbd0.h"
#include "americas/src/sub_story/game/scene/scene_14411fbe0.h"
#include "americas/src/sub_story/game/scene/scene_14411fbf0.h"
#include "americas/src/sub_story/game/scene/scene_14411fc00.h"
#include "americas/src/sub_story/game/scene/scene_14411fc10.h"
#include "americas/src/sub_story/game/scene/scene_14411fc20.h"
#include "americas/src/sub_story/game/scene/scene_14411fc30.h"
#include "americas/src/sub_story/game/scene/scene_14411fc40.h"
#include "americas/src/sub_story/game/scene/scene_14411fc50.h"
#include "americas/src/sub_story/game/scene/scene_14411fc60.h"
#include "americas/src/sub_story/game/scene/scene_14411fc70.h"
#include "americas/src/sub_story/game/scene/scene_14411fc80.h"
#include "americas/src/sub_story/game/scene/scene_14411fc90.h"
#include "americas/src/sub_story/game/scene/scene_14411fca0.h"
#include "americas/src/sub_story/game/scene/scene_14411fcb0.h"
#include "americas/src/sub_story/game/scene/scene_14411fcc0.h"
#include "americas/src/sub_story/game/scene/scene_14411fcd0.h"
#include "americas/src/sub_story/game/scene/scene_14411fce0.h"
#include "americas/src/sub_story/game/scene/scene_14411fcf0.h"
#include "americas/src/sub_story/game/scene/scene_14411fd00.h"
#include "americas/src/sub_story/game/scene/scene_14411fd10.h"
#include "americas/src/sub_story/game/scene/scene_14411fd20.h"
#include "americas/src/sub_story/game/scene/scene_14411fd30.h"
#include "americas/src/sub_story/game/scene/scene_14411fd40.h"
#include "americas/src/sub_story/game/scene/scene_1441205e0.h"
#include "americas/src/sub_story/game/scene/scene_144123500.h"
#include "americas/src/sub_story/game/scene/scene_144125a60.h"
#include "americas/src/sub_story/game/scene/scene_144125ba0.h"
#include "americas/src/sub_story/game/scene/scene_144128120.h"
#include "americas/src/sub_story/game/scene/scene_144128410.h"
#include "americas/src/sub_story/game/scene/scene_144128770.h"
#include "americas/src/sub_story/game/scene/scene_144128b90.h"
#include "americas/src/sub_story/game/scene/scene_144128bd0.h"
#include "americas/src/sub_story/game/scene/scene_144129040.h"
#include "americas/src/sub_story/game/scene/scene_144129d60.h"
#include "americas/src/sub_story/game/scene/scene_14412a120.h"
#include "americas/src/sub_story/game/scene/scene_14412a1f0.h"
#include "americas/src/sub_story/game/scene/scene_14412a380.h"
#include "americas/src/sub_story/game/scene/scene_14412a520.h"
#include "americas/src/sub_story/game/scene/scene_14412a5c0.h"
#include "americas/src/sub_story/game/scene/scene_14412b2b0.h"
#include "americas/src/sub_story/game/scene/scene_14412b6f0.h"
#include "americas/src/sub_story/game/scene/scene_14412e000.h"
#include "americas/src/sub_story/game/scene/scene_14412e680.h"
#include "americas/src/sub_story/game/scene/scene_14412ee70.h"
#include "americas/src/sub_story/game/scene/scene_14412f0e0.h"
#include "americas/src/sub_story/game/scene/scene_14412ff90.h"
#include "americas/src/sub_story/game/scene/scene_144131150.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_14580f5b0.h"
#include "americas/src/sub_story/game/audio/audio_145a107f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd2770.h"

int32_t sub_145bd09a0(void)
{
    uint128_t xmm6;
    v256_t v1, v2, v3, v4, v5, v6, v7;
    uint64_t v8;
    uint8_t local_d8[16];
    uint8_t local_c8[64];
    uint8_t local_88[64];
    uint128_t local_48;

    local_48 = xmm6;
    *(uint64_u *)&g_1499f7840 = 0;
    *(uint64_u *)&g_1499f7848 = 0xffffffff00000000;
    *(uint32_u *)&g_1499f7850 = 0;
    sub_141ac4360(&g_1499f7858);
    sub_141ac4360(&g_1499f7868);
    sub_141ac4360(&g_1499f7878);
    sub_141ac4360(&g_1499f7888);
    sub_141ac4360(&g_1499f7898);
    sub_141ac4360(&g_1499f78a8);
    sub_141ac4360(&g_1499f78b8);
    sub_141ac4360(&g_1499f78c8);
    sub_141ac4360(&g_1499f78d8);
    sub_141ac4360(&g_1499f78e8);
    atexit(sub_14411ed30);
    *(uint64_u *)&g_1499f78f8 = 0;
    *(uint64_u *)&g_1499f7900 = 0xffffffff00000000;
    *(uint32_u *)&g_1499f7908 = 0;
    sub_144f86dc0(&g_1499f7910);
    sub_144f86dc0(&g_1499f7948);
    sub_144f86dc0(&g_1499f7980);
    sub_144f86dc0(&g_1499f79b8);
    *(uint32_u *)&g_1499f7a48 = 0;
    *(uint64_u *)&g_1499f7a50 = 127;
    *(uint64_u *)&g_1499f7a58 = 127;
    *(uint64_u *)&g_1499f7a60 = 1024;
    *(uint64_u *)&g_1499f8a68 = 1024;
    atexit(sub_14411edb0);
    sub_14580f5b0(&g_1499f9a70);
    atexit(sub_14411ede0);
    *(uint64_u *)&g_1499f9a98 = 0;
    *(uint64_u *)&g_1499f9aa0 = 0xffffffff00000000;
    *(uint32_u *)&g_1499f9aa8 = 0;
    *(uint128_u *)&g_1499f9ab0 = 0;
    sub_141ac4360(&g_1499f9ac0);
    *(uint128_u *)&g_1499f9ad0 = 0;
    sub_141ac4360(&g_1499f9ae0);
    *(uint128_u *)&g_1499f9af0 = 0;
    sub_141ac4360(&g_1499f9b00);
    *(uint128_u *)&g_1499f9b10 = 0;
    sub_141ac4360(&g_1499f9b20);
    *(uint128_u *)&g_1499f9b30 = 0;
    sub_141ac4360(&g_1499f9b40);
    *(uint128_u *)&g_1499f9b50 = 0;
    sub_141ac4360(&g_1499f9b60);
    *(uint128_u *)&g_1499f9b70 = 0;
    sub_141ac4360(&g_1499f9b80);
    *(uint128_u *)&g_1499f9b90 = 0;
    sub_141ac4360(&g_1499f9ba0);
    *(uint128_u *)&g_1499f9bb0 = 0;
    sub_141ac4360(&g_1499f9bc0);
    *(uint128_u *)&g_1499f9bd0 = 0;
    sub_141ac4360(&g_1499f9be0);
    *(uint128_u *)&g_1499f9bf0 = 0;
    sub_141ac4360(&g_1499f9c00);
    atexit(sub_14411edf0);
    *(uint64_u *)&g_1499f9c30 = 0;
    *(uint64_u *)&g_1499f9c38 = 0xffffffff00000000;
    *(uint32_u *)&g_1499f9c40 = 0;
    *(uint64_u *)&g_1499f9c48 = 0;
    *(uint64_u *)&g_1499f9c50 = 0xffffffff00000000;
    *(uint32_u *)&g_1499f9c58 = 0;
    *(uint64_u *)&g_1499f9c60 = 0;
    *(uint64_u *)&g_1499f9c68 = 0xffffffff00000000;
    *(uint32_u *)&g_1499f9c70 = 0;
    *(uint64_u *)&g_1499f9c78 = 0;
    *(uint64_u *)&g_1499f9c80 = 0xffffffff00000000;
    *(uint32_u *)&g_1499f9c88 = 0;
    *(uint64_u *)&g_1499f9c90 = 0;
    *(uint64_u *)&g_1499f9c98 = 0xffffffff00000000;
    *(uint32_u *)&g_1499f9ca0 = 0;
    *(uint64_u *)&g_1499f9ca8 = 0;
    *(uint64_u *)&g_1499f9cb0 = 0xffffffff00000000;
    *(uint32_u *)&g_1499f9cb8 = 0;
    *(uint64_u *)&g_1499f9cc0 = 0;
    *(uint64_u *)&g_1499f9cc8 = 0xffffffff00000000;
    *(uint32_u *)&g_1499f9cd0 = 0;
    *(uint64_u *)&g_1499f9cd8 = 0;
    *(uint64_u *)&g_1499f9ce0 = 0xffffffff00000000;
    *(uint32_u *)&g_1499f9ce8 = 0;
    *(uint64_u *)&g_1499f9cf0 = 0;
    *(uint64_u *)&g_1499f9cf8 = 0xffffffff00000000;
    *(uint32_u *)&g_1499f9d00 = 0;
    *(uint64_u *)&g_1499f9d08 = 0;
    *(uint64_u *)&g_1499f9d10 = 0xffffffff00000000;
    *(uint32_u *)&g_1499f9d18 = 0;
    *(uint64_u *)&g_1499f9d20 = 0;
    *(uint64_u *)&g_1499f9d28 = 0xffffffff00000000;
    *(uint64_u *)&g_1499f9d38 = 0;
    *(uint64_u *)&g_1499f9d40 = 0xffffffff00000000;
    *(uint32_u *)&g_1499f9d30 = 0;
    *(uint32_u *)&g_1499f9d48 = 0;
    *(uint64_u *)&g_1499f9c20 = 0x5ffffffff;
    *(uint64_u *)((void *)&g_1499f9c20 + 8) = 0xd5147254;
    sub_141ac4360(&g_1499f9d50);
    atexit(sub_14411f050);
    sub_1450c1870(&g_1499f9d60);
    sub_144f86dc0(&g_1499f9d70);
    sub_144f86dc0(&g_1499f9da8);
    sub_144f86dc0(&g_1499f9de0);
    sub_144f86dc0(&g_1499f9e18);
    sub_144f86dc0(&g_1499f9e50);
    sub_144f86dc0(&g_1499f9e88);
    *(uint64_u *)&g_1499f9ee0 = 0;
    *(uint64_u *)&g_1499f9ee8 = 0xffffffff00000000;
    *(uint64_u *)&g_1499f9f00 = 0;
    *(uint64_u *)&g_1499f9f08 = 0xffffffff00000000;
    *(uint64_u *)&g_1499f9f18 = 0;
    *(uint64_u *)&g_1499f9f20 = 0xffffffff00000000;
    *(uint64_u *)&g_1499f9f30 = 0;
    *(uint64_u *)&g_1499f9f38 = 0xffffffff00000000;
    *(uint64_u *)&g_1499f9f48 = 0;
    *(uint64_u *)&g_1499f9f50 = 0xffffffff00000000;
    *(uint32_u *)&g_1499f9ef0 = 0;
    *(uint32_u *)&g_1499f9f10 = 0;
    *(uint32_u *)&g_1499f9f28 = 0;
    *(uint32_u *)&g_1499f9f40 = 0;
    *(uint32_u *)&g_1499f9f58 = 0;
    *(uint64_u *)&g_1499f9ed0 = 0x5ffffffff;
    *(uint64_u *)((void *)&g_1499f9ed0 + 8) = 0x21230149;
    sub_144f86dc0(&g_1499f9f60);
    *(uint64_u *)&g_1499f9f98 = 0;
    *(uint64_u *)&g_1499f9fa0 = 0xffffffff00000000;
    *(uint32_u *)&g_1499f9fa8 = 0;
    sub_144f86dc0(&g_1499f9fb0);
    sub_144f86dc0(&g_1499f9fe8);
    sub_144f86dc0(&g_1499fa020);
    sub_144f86dc0(&g_1499fa058);
    sub_144f86dc0(&g_1499fa090);
    sub_144f86dc0(&g_1499fa0c8);
    sub_144f86dc0(&g_1499fa100);
    sub_141ac4360(&g_1499fa138);
    atexit(sub_14411f060);
    sub_141ac4360(&g_1499fa148);
    atexit(sub_14411f070);
    sub_141ac4360(&g_1499fa158);
    atexit(sub_14411f080);
    sub_141ac4360(&g_1499fa168);
    atexit(sub_14411f090);
    sub_141ac4360(&g_1499fa178);
    atexit(sub_14411f0a0);
    sub_141ac4360(&g_1499fa188);
    atexit(sub_14411f0b0);
    sub_141ac4360(&g_1499fa198);
    atexit(sub_14411f0c0);
    sub_141ac4360(&g_1499fa1a8);
    atexit(sub_14411f0d0);
    sub_141ac4360(&g_1499fa1b8);
    atexit(sub_14411f0e0);
    sub_141ac4360(&g_1499fa1c8);
    atexit(sub_14411f0f0);
    sub_141ac4360(&g_1499fa1d8);
    atexit(sub_14411f100);
    sub_141ac4360(&g_1499fa1e8);
    atexit(sub_14411f110);
    sub_141ac4360(&g_1499fa1f8);
    atexit(sub_14411f120);
    sub_141ac4360(&g_1499fa208);
    atexit(sub_14411f130);
    sub_141ac4360(&g_1499fa218);
    atexit(sub_14411f140);
    sub_141ac4360(&g_1499fa228);
    atexit(sub_14411f150);
    sub_141ac4360(&g_1499fa238);
    atexit(sub_14411f160);
    sub_141ac4360(&g_1499fa248);
    atexit(sub_14411f170);
    sub_141ac4360(&g_1499fa258);
    atexit(sub_14411f180);
    sub_141ac4360(&g_1499fa268);
    atexit(sub_14411f190);
    sub_141ac4360(&g_1499fa278);
    atexit(sub_14411f1a0);
    sub_141ac4360(&g_1499fa288);
    atexit(sub_14411f1b0);
    sub_141ac4360(&g_1499fa298);
    atexit(sub_14411f1c0);
    sub_141ac4360(&g_1499fa2a8);
    atexit(sub_14411f1d0);
    sub_141ac4360(&g_1499fa2b8);
    atexit(sub_14411f1e0);
    sub_141ac4360(&g_1499fa2c8);
    atexit(sub_14411f1f0);
    sub_141ac4360(&g_1499fa2d8);
    atexit(sub_14411f200);
    sub_141ac4360(&g_1499fa2e8);
    atexit(sub_14411f210);
    sub_141ac4360(&g_1499fa2f8);
    atexit(sub_14411f220);
    sub_141ac4360(&g_1499fa308);
    atexit(sub_14411f230);
    sub_141ac4360(&g_1499fa318);
    atexit(sub_14411f240);
    sub_141ac4360(&g_1499fa328);
    atexit(sub_14411f250);
    sub_141ac4360(&g_1499fa338);
    atexit(sub_14411f260);
    sub_141ac4360(&g_1499fa348);
    atexit(sub_14411f270);
    sub_141ac4360(&g_1499fa358);
    atexit(sub_14411f280);
    sub_141ac4360(&g_1499fa368);
    atexit(sub_14411f290);
    sub_141ac4360(&g_1499fa378);
    atexit(sub_14411f2a0);
    sub_141ac4360(&g_1499fa388);
    atexit(sub_14411f2b0);
    sub_141ac4360(&g_1499fa398);
    atexit(sub_14411f2c0);
    sub_141ac4360(&g_1499fa3a8);
    atexit(sub_14411f2d0);
    sub_141ac4360(&g_1499fa3b8);
    atexit(sub_14411f2e0);
    sub_141ac4360(&g_1499fa3c8);
    atexit(sub_14411f2f0);
    sub_141ac4360(&g_1499fa3d8);
    atexit(sub_14411f300);
    sub_141ac4360(&g_1499fa3e8);
    atexit(sub_14411f310);
    sub_141ac4360(&g_1499fa3f8);
    atexit(sub_14411f320);
    *(uint64_u *)&g_1499fa4a0 = 0x5ffffffff;
    *(uint64_u *)((void *)&g_1499fa4a0 + 8) = 0x21230149;
    sub_141ac4360(&g_1499fa544);
    sub_141ac4360(&g_1499fa554);
    sub_141ac4360(&g_1499fa564);
    sub_141ac4360(&g_1499fa574);
    sub_141ac4360(&g_1499fa584);
    sub_141ac4360(&g_1499fa594);
    sub_141ac4360(&g_1499fa5a4);
    sub_141ac4360(&g_1499fa5b4);
    atexit(sub_14411f330);
    *(uint64_u *)&g_1499fa5e0 = 0;
    *(uint32_u *)&g_1499fa5e8 = 0;
    *(uint32_u *)&g_1499fa5ec = 0xffffffff;
    *(uint32_u *)&g_1499fa5f0 = 0;
    *(uint64_u *)&g_1499fa5f8 = 0;
    *(uint32_u *)&g_1499fa600 = 0;
    *(uint32_u *)&g_1499fa604 = 0xffffffff;
    *(uint32_u *)&g_1499fa608 = 0;
    *(uint64_u *)&g_1499fa610 = 0;
    *(uint32_u *)&g_1499fa618 = 0;
    *(uint32_u *)&g_1499fa61c = 0xffffffff;
    *(uint32_u *)&g_1499fa620 = 0;
    *(uint64_u *)&g_1499fa628 = 0;
    *(uint32_u *)&g_1499fa630 = 0;
    *(uint32_u *)&g_1499fa634 = 0xffffffff;
    *(uint32_u *)&g_1499fa638 = 0;
    *(uint64_u *)&g_1499fa640 = 0;
    *(uint32_u *)&g_1499fa648 = 0;
    *(uint32_u *)&g_1499fa64c = 0xffffffff;
    *(uint32_u *)&g_1499fa650 = 0;
    *(uint64_u *)&g_1499fa658 = 0;
    *(uint32_u *)&g_1499fa660 = 0;
    *(uint32_u *)&g_1499fa664 = 0xffffffff;
    *(uint32_u *)&g_1499fa668 = 0;
    *(uint64_u *)&g_1499fa670 = 0;
    *(uint32_u *)&g_1499fa678 = 0;
    *(uint32_u *)&g_1499fa67c = 0xffffffff;
    *(uint32_u *)&g_1499fa680 = 0;
    *(uint64_u *)&g_1499fa688 = 0;
    *(uint32_u *)&g_1499fa690 = 0;
    *(uint32_u *)&g_1499fa694 = 0xffffffff;
    *(uint32_u *)&g_1499fa698 = 0;
    *(uint64_u *)&g_1499fa6a0 = 0;
    *(uint32_u *)&g_1499fa6a8 = 0;
    *(uint32_u *)&g_1499fa6ac = 0xffffffff;
    *(uint32_u *)&g_1499fa6b0 = 0;
    *(uint64_u *)&g_1499fa6b8 = 0;
    *(uint32_u *)&g_1499fa6c0 = 0;
    *(uint32_u *)&g_1499fa6c4 = 0xffffffff;
    *(uint32_u *)&g_1499fa6c8 = 0;
    *(uint64_u *)&g_1499fa6d0 = 0;
    *(uint32_u *)&g_1499fa6d8 = 0;
    *(uint32_u *)&g_1499fa6dc = 0xffffffff;
    *(uint32_u *)&g_1499fa6e0 = 0;
    *(uint64_u *)&g_1499fa5d0 = 0x5ffffffff;
    *(uint64_u *)((void *)&g_1499fa5d0 + 8) = 0x606b1f9f;
    sub_1407cc710(&g_1499fa6e8);
    v1 = *(v256_t *)&g_14615b500;
    *(uint64_u *)&g_1499fa6f8 = 127;
    *(uint64_u *)&g_1499fa6f0 = 0xffffffff00000000;
    *(uint32_u *)&g_1499fa700 = 0;
    *(uint32_u *)&g_1499fa70c = 1000;
    *(uint64_u *)&g_1499fa718 = 127;
    *(uint64_u *)&g_1499fa710 = 0xffffffff00000000;
    *(uint32_u *)&g_1499fa720 = 0;
    *(uint32_u *)&g_1499fa72c = 1000;
    *(uint64_u *)&g_1499fa738 = 127;
    *(uint64_u *)&g_1499fa730 = 0xffffffff00000000;
    *(uint32_u *)&g_1499fa740 = 0;
    *(uint32_u *)&g_1499fa74c = 1000;
    *(uint64_u *)&g_1499fa758 = 127;
    *(uint64_u *)&g_1499fa750 = 0xffffffff00000000;
    *(uint32_u *)&g_1499fa760 = 0;
    *(uint32_u *)&g_1499fa76c = 1000;
    *(uint64_u *)&g_1499fa778 = 127;
    *(uint64_u *)&g_1499fa770 = 0xffffffff00000000;
    *(uint32_u *)&g_1499fa780 = 0;
    *(uint32_u *)&g_1499fa78c = 1000;
    *(uint64_u *)&g_1499fa798 = 127;
    *(uint64_u *)&g_1499fa790 = 0xffffffff00000000;
    *(uint32_u *)&g_1499fa7a0 = 0;
    *(uint32_u *)&g_1499fa7ac = 1000;
    *(uint64_u *)&g_1499fa7b8 = 127;
    *(uint64_u *)&g_1499fa7b0 = 0xffffffff00000000;
    *(uint32_u *)&g_1499fa7c0 = 0;
    *(uint32_u *)&g_1499fa7cc = 1000;
    *(uint64_u *)&g_1499fa7d8 = 127;
    *(uint64_u *)&g_1499fa7d0 = 0xffffffff00000000;
    *(uint32_u *)&g_1499fa7e0 = 0;
    *(uint32_u *)&g_1499fa7ec = 1000;
    *(uint64_u *)&g_1499fa7f8 = 127;
    *(uint64_u *)&g_1499fa7f0 = 0xffffffff00000000;
    *(uint32_u *)&g_1499fa800 = 0;
    *(uint32_u *)&g_1499fa80c = 1000;
    *(uint64_u *)&g_1499fa818 = 127;
    *(uint64_u *)&g_1499fa810 = 0xffffffff00000000;
    *(uint32_u *)&g_1499fa820 = 0;
    *(uint32_u *)&g_1499fa82c = 1000;
    *(uint64_u *)&g_1499fa838 = 127;
    *(uint64_u *)&g_1499fa830 = 0xffffffff00000000;
    *(uint32_u *)&g_1499fa840 = 0;
    *(uint32_u *)&g_1499fa84c = 1000;
    *(uint64_u *)&g_1499fa858 = 127;
    *(uint64_u *)&g_1499fa850 = 0xffffffff00000000;
    *(uint32_u *)&g_1499fa860 = 0;
    *(uint32_u *)&g_1499fa86c = 1000;
    *(uint64_u *)&g_1499fa878 = 127;
    *(uint64_u *)&g_1499fa870 = 0xffffffff00000000;
    *(uint32_u *)&g_1499fa880 = 0;
    *(uint32_u *)&g_1499fa88c = 1000;
    *(uint64_u *)&g_1499fa898 = 127;
    *(uint64_u *)&g_1499fa890 = 0xffffffff00000000;
    *(uint32_u *)&g_1499fa8a0 = 0;
    *(uint32_u *)&g_1499fa8ac = 1000;
    *(uint64_u *)&g_1499fa8b8 = 127;
    *(uint64_u *)&g_1499fa8b0 = 0xffffffff00000000;
    *(uint32_u *)&g_1499fa8c0 = 0;
    *(uint32_u *)&g_1499fa8cc = 1000;
    *(uint64_u *)&g_1499fa8d8 = 127;
    *(uint64_u *)&g_1499fa8d0 = 0xffffffff00000000;
    *(uint32_u *)&g_1499fa8e0 = 0;
    *(uint32_u *)&g_1499fa8ec = 1000;
    *(uint64_u *)&g_1499fa8f8 = 127;
    *(uint64_u *)&g_1499fa8f0 = 0xffffffff00000000;
    *(uint32_u *)&g_1499fa900 = 0;
    *(uint32_u *)&g_1499fa90c = 1000;
    *(uint64_u *)&g_1499fa918 = 127;
    *(uint64_u *)&g_1499fa910 = 0xffffffff00000000;
    *(uint32_u *)&g_1499fa920 = 0;
    *(uint32_u *)&g_1499fa92c = 1000;
    *(uint64_u *)&g_1499fa938 = 127;
    *(uint64_u *)&g_1499fa930 = 0xffffffff00000000;
    *(uint32_u *)&g_1499fa940 = 0;
    *(uint32_u *)&g_1499fa94c = 1000;
    *(uint64_u *)&g_1499fa958 = 127;
    *(uint64_u *)&g_1499fa950 = 0xffffffff00000000;
    *(uint32_u *)&g_1499fa960 = 0;
    *(uint32_u *)&g_1499fa96c = 1000;
    *(uint32_u *)&g_1499fa974 = 0;
    *(uint32_u *)&g_1499fa970 = 0;
    *(v256_u *)&g_1499fa978 = v1;
    *(uint64_u *)&g_1499fa998 = 0x14001300120011;
    sub_141ac4360(&g_1499fa9a0);
    atexit(sub_14411f3a0);
    sub_141ac4360(&g_1499fa9b0);
    atexit(sub_14411f3b0);
    sub_141ac4360(&g_1499fa9c0);
    atexit(sub_14411f3c0);
    sub_141ac4360(&g_1499fa9d0);
    atexit(sub_14411f3d0);
    sub_141ac4360(&g_1499fa9e0);
    atexit(sub_14411f3e0);
    sub_141ac4360(&g_1499fa9f0);
    atexit(sub_14411f3f0);
    sub_141ac4360(&g_1499faa00);
    atexit(sub_14411f400);
    sub_141ac4360(&g_1499faa10);
    atexit(sub_14411f410);
    *(uint64_u *)&g_1499faa40 = 0x5ffffffff;
    *(uint64_u *)((void *)&g_1499faa40 + 8) = 0xefa0e4a4;
    sub_145bd2b50();
    atexit(sub_14411f420);
    *(uint64_u *)&g_1499fab68 = 0;
    *(uint32_u *)&g_1499fab70 = 0;
    *(uint32_u *)&g_1499fab74 = 0xffffffff;
    *(uint64_u *)&g_1499fab80 = 0;
    *(uint32_u *)&g_1499fab88 = 0;
    *(uint32_u *)&g_1499fab8c = 0xffffffff;
    *(uint64_u *)&g_1499fab98 = 0;
    *(uint32_u *)&g_1499faba0 = 0;
    *(uint32_u *)&g_1499faba4 = 0xffffffff;
    *(uint64_u *)&g_1499fabb0 = 0;
    *(uint32_u *)&g_1499fabb8 = 0;
    *(uint32_u *)&g_1499fabbc = 0xffffffff;
    *(uint64_u *)&g_1499fabc8 = 0;
    *(uint32_u *)&g_1499fabd0 = 0;
    *(uint32_u *)&g_1499fabd4 = 0xffffffff;
    *(uint32_u *)&g_1499fab78 = 0;
    *(uint32_u *)&g_1499fab90 = 0;
    *(uint32_u *)&g_1499faba8 = 0;
    *(uint32_u *)&g_1499fabc0 = 0;
    *(uint32_u *)&g_1499fabd8 = 0;
    sub_144f86dc0(&g_1499fabe0);
    sub_144f86dc0(&g_1499fac18);
    sub_144f86dc0(&g_1499fac50);
    sub_144f86dc0(&g_1499fac88);
    sub_144f86dc0(&g_1499facc0);
    sub_144f86dc0(&g_1499facf8);
    sub_144f86dc0(&g_1499fad30);
    sub_144f86dc0(&g_1499fad68);
    sub_144f86dc0(&g_1499fada0);
    sub_144f86dc0(&g_1499fadd8);
    sub_144f86dc0(&g_1499fae10);
    v2 = *(v256_u *)&g_1465a9bc0;
    v3 = *(v256_u *)&g_1465a9ba0;
    *(ptr_u *)local_d8 = local_c8;
    *(ptr_u *)&local_d8[8] = local_88;
    *(v256_u *)&local_c8[32] = v2;
    *(v256_u *)local_c8 = v3;
    sub_145bd2770(local_d8);
    atexit(sub_14411f4f0);
    v4 = *(v256_u *)&g_1465a9c20;
    v5 = *(v256_u *)&g_1465a9c40;
    v6 = *(v256_u *)&g_1465a9c00;
    *(ptr_u *)local_d8 = local_c8;
    *(ptr_u *)&local_d8[8] = &local_48;
    *(v256_u *)local_88 = v4;
    v7 = *(v256_u *)&g_1465a9be0;
    *(v256_u *)&local_88[32] = v5;
    *(v256_u *)&local_c8[32] = v6;
    *(v256_u *)local_c8 = v7;
    sub_141dce1f0(local_d8);
    atexit(sub_14411f630);
    *(uint128_u *)&g_1499fae68 = 0;
    *(uint128_u *)&g_1499fae76 = 0;
    *(uint128_u *)&g_1499fae88 = 0;
    *(uint128_u *)&g_1499fae96 = 0;
    *(uint64_u *)&g_1499faeb0 = 0x5ffffffff;
    *(uint64_u *)((void *)&g_1499faeb0 + 8) = 0xefce557;
    sub_141ac4360(&g_1499faec0);
    sub_141ac4360(&g_1499faed0);
    sub_141ac4360(&g_1499faee0);
    sub_141ac4360(&g_1499faef0);
    sub_141ac4360(&g_1499faf00);
    sub_141ac4360(&g_1499faf10);
    atexit(sub_14411f770);
    *(uint64_u *)&g_1499faf60 = 0;
    *(uint32_u *)&g_1499faf68 = 0;
    *(uint32_u *)&g_1499faf6c = 0xffffffff;
    *(uint64_u *)&g_1499faf50 = 0x5ffffffff;
    *(uint64_u *)((void *)&g_1499faf50 + 8) = 0x21230149;
    *(uint32_u *)&g_1499faf70 = 0;
    *(uint64_u *)&g_1499faf80 = 0x5ffffffff;
    *(uint64_u *)((void *)&g_1499faf80 + 8) = 0x21230149;
    *(uint64_u *)&g_1499fafc0 = 0x5ffffffff;
    *(uint64_u *)((void *)&g_1499fafc0 + 8) = 0x21230149;
    *(uint64_u *)&g_1499fafe0 = 0x5ffffffff;
    *(uint64_u *)((void *)&g_1499fafe0 + 8) = 0x21230149;
    *(uint64_u *)&g_1499fb000 = 0x5ffffffff;
    *(uint64_u *)((void *)&g_1499fb000 + 8) = 0x21230149;
    *(uint128_u *)&g_1499fb064 = 0;
    *(uint32_u *)&g_1499fb074 = 0;
    *(uint64_u *)&g_1499fb014 = 0xffffffffffffffff;
    *(uint64_u *)((void *)&g_1499fb014 + 8) = 0;
    *(uint64_u *)&g_1499fb028 = 0xffffffffffffffff;
    *(uint64_u *)((void *)&g_1499fb028 + 8) = 0;
    *(uint64_u *)&g_1499fb03c = 0xffffffffffffffff;
    *(uint64_u *)((void *)&g_1499fb03c + 8) = 0;
    *(uint64_u *)&g_1499fb050 = 0xffffffffffffffff;
    *(uint64_u *)((void *)&g_1499fb050 + 8) = 0;
    *(uint32_u *)&g_1499fb060 = 0;
    sub_1407cc710(&g_1499fb078);
    *(uint32_u *)&g_1499fb080 = 0;
    *(uint16_u *)&g_1499fb084 = *(uint16_u *)&g_1499fb084 | 0x7ff;
    *(uint8_t *)&g_1499fb086 = (*(uint8_t *)&g_1499fb086 & 0xe0) | 0xf;
    sub_144e65ca0(&g_1499fb090, 0xffffffff);
    *(uint64_u *)&g_1499fb0d0 = 0x5ffffffff;
    *(uint64_u *)((void *)&g_1499fb0d0 + 8) = 0x21230149;
    *(uint64_u *)&g_1499fb0f0 = 0x5ffffffff;
    *(uint64_u *)((void *)&g_1499fb0f0 + 8) = 0x21230149;
    *(uint64_u *)&g_1499fb410 = 0x5ffffffff;
    *(uint64_u *)((void *)&g_1499fb410 + 8) = 0x21230149;
    *(uint64_u *)&g_1499fb650 = 0x5ffffffff;
    *(uint64_u *)((void *)&g_1499fb650 + 8) = 0x21230149;
    *(uint64_u *)&g_1499fb660 = 0;
    *(uint32_u *)&g_1499fb100 = 0x1ffff;
    *(uint32_u *)&g_1499fb104 = 0;
    *(uint64_u *)&g_1499fb108 = 0;
    *(uint32_u *)&g_1499fb110 = 0x1ffff;
    *(uint32_u *)&g_1499fb114 = 0;
    *(uint64_u *)&g_1499fb118 = 0;
    *(uint32_u *)&g_1499fb120 = 0x1ffff;
    *(uint32_u *)&g_1499fb124 = 0;
    *(uint64_u *)&g_1499fb128 = 0;
    *(uint32_u *)&g_1499fb130 = 0x1ffff;
    *(uint32_u *)&g_1499fb134 = 0;
    *(uint64_u *)&g_1499fb138 = 0;
    *(uint32_u *)&g_1499fb140 = 0x1ffff;
    *(uint32_u *)&g_1499fb144 = 0;
    *(uint64_u *)&g_1499fb148 = 0;
    *(uint32_u *)&g_1499fb150 = 0x1ffff;
    *(uint32_u *)&g_1499fb154 = 0;
    *(uint64_u *)&g_1499fb158 = 0;
    *(uint32_u *)&g_1499fb160 = 0x1ffff;
    *(uint32_u *)&g_1499fb164 = 0;
    *(uint64_u *)&g_1499fb168 = 0;
    *(uint32_u *)&g_1499fb170 = 0x1ffff;
    *(uint32_u *)&g_1499fb174 = 0;
    *(uint64_u *)&g_1499fb178 = 0;
    *(uint32_u *)&g_1499fb180 = 0x1ffff;
    *(uint32_u *)&g_1499fb184 = 0;
    *(uint64_u *)&g_1499fb188 = 0;
    *(uint32_u *)&g_1499fb190 = 0x1ffff;
    *(uint32_u *)&g_1499fb194 = 0;
    *(uint64_u *)&g_1499fb198 = 0;
    *(uint32_u *)&g_1499fb1a0 = 0x1ffff;
    *(uint32_u *)&g_1499fb1a4 = 0;
    *(uint64_u *)&g_1499fb1a8 = 0;
    *(uint32_u *)&g_1499fb1b0 = 0x1ffff;
    *(uint32_u *)&g_1499fb1b4 = 0;
    *(uint64_u *)&g_1499fb1b8 = 0;
    *(uint32_u *)&g_1499fb1c0 = 0x1ffff;
    *(uint32_u *)&g_1499fb1c4 = 0;
    *(uint64_u *)&g_1499fb1c8 = 0;
    *(uint32_u *)&g_1499fb1d0 = 0x1ffff;
    *(uint32_u *)&g_1499fb1d4 = 0;
    *(uint64_u *)&g_1499fb1d8 = 0;
    *(uint32_u *)&g_1499fb1e0 = 0x1ffff;
    *(uint32_u *)&g_1499fb1e4 = 0;
    *(uint64_u *)&g_1499fb1e8 = 0;
    *(uint32_u *)&g_1499fb1f0 = 0x1ffff;
    *(uint32_u *)&g_1499fb1f4 = 0;
    *(uint64_u *)&g_1499fb1f8 = 0;
    *(uint32_u *)&g_1499fb200 = 0x1ffff;
    *(uint32_u *)&g_1499fb204 = 0;
    *(uint64_u *)&g_1499fb208 = 0;
    *(uint32_u *)&g_1499fb210 = 0x1ffff;
    *(uint32_u *)&g_1499fb214 = 0;
    *(uint64_u *)&g_1499fb218 = 0;
    *(uint32_u *)&g_1499fb220 = 0x1ffff;
    *(uint32_u *)&g_1499fb224 = 0;
    *(uint64_u *)&g_1499fb228 = 0;
    *(uint32_u *)&g_1499fb230 = 0x1ffff;
    *(uint32_u *)&g_1499fb234 = 0;
    *(uint64_u *)&g_1499fb238 = 0;
    *(uint32_u *)&g_1499fb240 = 0x1ffff;
    *(uint32_u *)&g_1499fb244 = 0;
    *(uint64_u *)&g_1499fb248 = 0;
    *(uint32_u *)&g_1499fb250 = 0x1ffff;
    *(uint32_u *)&g_1499fb254 = 0;
    *(uint64_u *)&g_1499fb258 = 0;
    *(uint32_u *)&g_1499fb260 = 0x1ffff;
    *(uint32_u *)&g_1499fb264 = 0;
    *(uint64_u *)&g_1499fb268 = 0;
    *(uint32_u *)&g_1499fb270 = 0x1ffff;
    *(uint32_u *)&g_1499fb274 = 0;
    *(uint64_u *)&g_1499fb278 = 0;
    *(uint32_u *)&g_1499fb280 = 0x1ffff;
    *(uint32_u *)&g_1499fb284 = 0;
    *(uint64_u *)&g_1499fb288 = 0;
    *(uint32_u *)&g_1499fb290 = 0x1ffff;
    *(uint32_u *)&g_1499fb294 = 0;
    *(uint64_u *)&g_1499fb298 = 0;
    *(uint32_u *)&g_1499fb2a0 = 0x1ffff;
    *(uint32_u *)&g_1499fb2a4 = 0;
    *(uint64_u *)&g_1499fb2a8 = 0;
    *(uint32_u *)&g_1499fb2b0 = 0x1ffff;
    *(uint32_u *)&g_1499fb2b4 = 0;
    *(uint64_u *)&g_1499fb2b8 = 0;
    *(uint32_u *)&g_1499fb2c0 = 0x1ffff;
    *(uint32_u *)&g_1499fb2c4 = 0;
    *(uint64_u *)&g_1499fb2c8 = 0;
    *(uint32_u *)&g_1499fb2d0 = 0x1ffff;
    *(uint32_u *)&g_1499fb2d4 = 0;
    *(uint64_u *)&g_1499fb2d8 = 0;
    *(uint32_u *)&g_1499fb2e0 = 0x1ffff;
    *(uint32_u *)&g_1499fb2e4 = 0;
    *(uint64_u *)&g_1499fb2e8 = 0;
    *(uint32_u *)&g_1499fb2f0 = 0x1ffff;
    *(uint32_u *)&g_1499fb2f4 = 0;
    *(uint64_u *)&g_1499fb2f8 = 0;
    *(uint32_u *)&g_1499fb300 = 0x1ffff;
    *(uint32_u *)&g_1499fb304 = 0;
    *(uint64_u *)&g_1499fb308 = 0;
    *(uint32_u *)&g_1499fb310 = 0x1ffff;
    *(uint32_u *)&g_1499fb314 = 0;
    *(uint64_u *)&g_1499fb318 = 0;
    *(uint32_u *)&g_1499fb320 = 0x1ffff;
    *(uint32_u *)&g_1499fb324 = 0;
    *(uint64_u *)&g_1499fb328 = 0;
    *(uint32_u *)&g_1499fb330 = 0x1ffff;
    *(uint32_u *)&g_1499fb334 = 0;
    *(uint64_u *)&g_1499fb338 = 0;
    *(uint32_u *)&g_1499fb340 = 0x1ffff;
    *(uint32_u *)&g_1499fb344 = 0;
    *(uint64_u *)&g_1499fb348 = 0;
    *(uint32_u *)&g_1499fb350 = 0x1ffff;
    *(uint32_u *)&g_1499fb354 = 0;
    *(uint64_u *)&g_1499fb358 = 0;
    *(uint32_u *)&g_1499fb360 = 0x1ffff;
    *(uint32_u *)&g_1499fb364 = 0;
    *(uint64_u *)&g_1499fb368 = 0;
    *(uint32_u *)&g_1499fb370 = 0x1ffff;
    *(uint32_u *)&g_1499fb374 = 0;
    *(uint64_u *)&g_1499fb378 = 0;
    *(uint32_u *)&g_1499fb380 = 0x1ffff;
    *(uint32_u *)&g_1499fb384 = 0;
    *(uint64_u *)&g_1499fb388 = 0;
    *(uint32_u *)&g_1499fb390 = 0x1ffff;
    *(uint32_u *)&g_1499fb394 = 0;
    *(uint64_u *)&g_1499fb398 = 0;
    *(uint32_u *)&g_1499fb3a0 = 0x1ffff;
    *(uint32_u *)&g_1499fb3a4 = 0;
    *(uint64_u *)&g_1499fb3a8 = 0;
    *(uint32_u *)&g_1499fb3b0 = 0x1ffff;
    *(uint32_u *)&g_1499fb3b4 = 0;
    *(uint64_u *)&g_1499fb3b8 = 0;
    *(uint32_u *)&g_1499fb3c0 = 0x1ffff;
    *(uint32_u *)&g_1499fb3c4 = 0;
    *(uint64_u *)&g_1499fb3c8 = 0;
    *(uint32_u *)&g_1499fb3d0 = 0x1ffff;
    *(uint32_u *)&g_1499fb3d4 = 0;
    *(uint64_u *)&g_1499fb3d8 = 0;
    *(uint32_u *)&g_1499fb3e0 = 0x1ffff;
    *(uint32_u *)&g_1499fb3e4 = 0;
    *(uint64_u *)&g_1499fb3e8 = 0;
    *(uint32_u *)&g_1499fb3f0 = 0x1ffff;
    *(uint128_u *)&g_1499fb3f4 = 0;
    atexit(sub_14411f7d0);
    sub_144f86dc0(&g_1499fb670);
    sub_144f86dc0(&g_1499fb6a8);
    sub_144f86dc0(&g_1499fb6e0);
    sub_141ac4360(&g_1499fb718);
    atexit(sub_14411f800);
    sub_141ac4360(&g_1499fb728);
    atexit(sub_14411f810);
    sub_141ac4360(&g_1499fb738);
    atexit(sub_14411f820);
    sub_141ac4360(&g_1499fb748);
    atexit(sub_14411f830);
    sub_141ac4360(&g_1499fb758);
    atexit(sub_14411f840);
    sub_141ac4360(&g_1499fb768);
    atexit(sub_14411f850);
    sub_141ac4360(&g_1499fb778);
    atexit(sub_14411f860);
    sub_141ac4360(&g_1499fb788);
    atexit(sub_14411f870);
    sub_141ac4360(&g_1499fb798);
    atexit(sub_14411f880);
    sub_141ac4360(&g_1499fb7a8);
    atexit(sub_14411f890);
    sub_141ac4360(&g_1499fb7b8);
    atexit(sub_14411f8a0);
    sub_144f86dc0(&g_1499fb7c8);
    sub_144f86dc0(&g_1499fb800);
    sub_141ac4360(&g_1499fb838);
    atexit(sub_14411f8b0);
    sub_141ac4360(&g_1499fb848);
    atexit(sub_14411f8c0);
    sub_141ac4360(&g_1499fb858);
    atexit(sub_14411f8d0);
    sub_141ac4360(&g_1499fb868);
    atexit(sub_14411f8e0);
    sub_141ac4360(&g_1499fb878);
    atexit(sub_14411f8f0);
    sub_144f86dc0(&g_1499fb888);
    sub_144f86dc0(&g_1499fb8c0);
    sub_144f86dc0(&g_1499fb8f8);
    sub_144f86dc0(&g_1499fb930);
    sub_144f86dc0(&g_1499fb968);
    sub_144f86dc0(&g_1499fb9a0);
    sub_144f86dc0(&g_1499fb9d8);
    sub_144f86dc0(&g_1499fba10);
    sub_144f86dc0(&g_1499fba48);
    sub_144f86dc0(&g_1499fba80);
    sub_141ac4360(&g_1499fbab8);
    atexit(sub_14411f900);
    sub_141ac4360(&g_1499fbac8);
    atexit(sub_14411f910);
    sub_141ac4360(&g_1499fbad8);
    atexit(sub_14411f920);
    sub_141ac4360(&g_1499fbae8);
    atexit(sub_14411f930);
    sub_141ac4360(&g_1499fbaf8);
    atexit(sub_14411f940);
    sub_141ac4360(&g_1499fbb08);
    atexit(sub_14411f950);
    sub_141ac4360(&g_1499fbb18);
    atexit(sub_14411f960);
    sub_141ac4360(&g_1499fbb28);
    atexit(sub_14411f970);
    sub_141ac4360(&g_1499fbb38);
    atexit(sub_14411f980);
    sub_141ac4360(&g_1499fbb48);
    atexit(sub_14411f990);
    sub_141ac4360(&g_1499fbb5c);
    atexit(sub_14411f9a0);
    sub_141ac4360(&g_1499fbb6c);
    atexit(sub_14411f9b0);
    sub_1407cc710(&g_1499fbb80);
    sub_144f86dc0(&g_1499fbb88);
    sub_141ac4360(&g_1499fbbc0);
    atexit(sub_14411f9c0);
    sub_141ac4360(&g_1499fbbd0);
    atexit(sub_14411f9d0);
    *(uint64_u *)&g_1499fbc30 = 0x5ffffffff;
    *(uint64_u *)((void *)&g_1499fbc30 + 8) = 0x21230149;
    sub_141ac4360(&g_1499fbc40);
    atexit(sub_14411f9e0);
    *(uint64_u *)&g_1499fbc60 = 0x5ffffffff;
    *(uint64_u *)((void *)&g_1499fbc60 + 8) = 0x21230149;
    sub_141ac4360(&g_1499fbc70);
    atexit(sub_14411f9f0);
    sub_141ac4360(&g_1499fbc80);
    atexit(sub_14411fa00);
    *(uint64_u *)&g_1499fbca0 = 0x5ffffffff;
    *(uint64_u *)((void *)&g_1499fbca0 + 8) = 0x21230149;
    sub_145bd2c40();
    atexit(sub_14411fa10);
    *(uint32_u *)&g_1499fbec0 = 0;
    *(uint8_t *)&g_1499fbec4 = 0;
    *(uint32_u *)&g_1499fbec8 = 10;
    *(uint32_u *)&g_1499fbecc = 0;
    *(uint8_t *)&g_1499fbed0 = 0;
    *(uint8_t *)&g_1499fbed1 = 1;
    *(uint32_u *)&g_1499fbf20 = 0;
    *(uint32_u *)&g_1499fbf70 = 0;
    *(uint32_u *)&g_1499fbfc0 = 0;
    *(uint32_u *)&g_1499fc010 = 0;
    *(uint32_u *)&g_1499fc060 = 0;
    *(uint32_u *)&g_1499fc0b0 = 0;
    *(uint32_u *)&g_1499fc100 = 0;
    *(uint32_u *)&g_1499fc150 = 0;
    *(uint32_u *)&g_1499fc1a0 = 0;
    *(uint32_u *)&g_1499fc1f0 = 0;
    *(v256_u *)&g_1499fbee0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1499fbf30 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1499fbf80 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1499fbfd0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1499fc020 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1499fc070 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1499fc0c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1499fc110 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1499fc160 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1499fc1b0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1499fc260 = 0x5ffffffff;
    *(uint64_u *)((void *)&g_1499fc260 + 8) = 0x35310b6d;
    sub_144f86dc0(&g_1499fc270);
    sub_144f86dc0(&g_1499fc2a8);
    sub_141ac4360(&g_1499fc2e0);
    atexit(sub_14411fb00);
    sub_141ac4360(&g_1499fc2f0);
    atexit(sub_14411fb10);
    sub_141ac4360(&g_1499fbbe0);
    atexit(sub_14411fb20);
    sub_141ac4360(&g_1499fc300);
    atexit(sub_14411fb30);
    sub_141ac4360(&g_1499fc310);
    atexit(sub_14411fb40);
    sub_141ac4360(&g_1499fc320);
    atexit(sub_14411fb50);
    sub_141ac4360(&g_1499fbbf0);
    atexit(sub_14411fb60);
    sub_144f86dc0(&g_1499fc330);
    sub_141ac4360(&g_1499fc368);
    atexit(sub_14411fb70);
    sub_141ac4360(&g_1499fc378);
    atexit(sub_14411fb80);
    sub_141ac4360(&g_1499fc388);
    atexit(sub_14411fb90);
    sub_141ac4360(&g_1499fc398);
    atexit(sub_14411fba0);
    sub_141ac4360(&g_1499fc3a8);
    atexit(sub_14411fbb0);
    sub_141ac4360(&g_1499fc3b8);
    atexit(sub_14411fbc0);
    sub_141ac4360(&g_1499fc3c8);
    atexit(sub_14411fbd0);
    sub_141ac4360(&g_1499fc3d8);
    atexit(sub_14411fbe0);
    sub_141ac4360(&g_1499fc3e8);
    atexit(sub_14411fbf0);
    sub_141ac4360(&g_1499fc3f8);
    atexit(sub_14411fc00);
    sub_141ac4360(&g_1499fc408);
    atexit(sub_14411fc10);
    sub_141ac4360(&g_1499fc418);
    atexit(sub_14411fc20);
    sub_141ac4360(&g_1499fc428);
    atexit(sub_14411fc30);
    sub_141ac4360(&g_1499fc438);
    atexit(sub_14411fc40);
    sub_141ac4360(&g_1499fc448);
    atexit(sub_14411fc50);
    sub_141ac4360(&g_1499fc458);
    atexit(sub_14411fc60);
    sub_141ac4360(&g_1499fc468);
    atexit(sub_14411fc70);
    sub_141ac4360(&g_1499fc478);
    atexit(sub_14411fc80);
    sub_141ac4360(&g_1499fc488);
    atexit(sub_14411fc90);
    sub_141ac4360(&g_1499fc498);
    atexit(sub_14411fca0);
    sub_141ac4360(&g_1499fc4a8);
    atexit(sub_14411fcb0);
    sub_141ac4360(&g_1499fc4b8);
    atexit(sub_14411fcc0);
    sub_141ac4360(&g_1499fc4c8);
    atexit(sub_14411fcd0);
    *(uint64_u *)&g_1499fc4e0 = 0x5ffffffff;
    *(uint64_u *)((void *)&g_1499fc4e0 + 8) = 0x21230149;
    sub_141ac4360(&g_1499fc4f0);
    atexit(sub_14411fce0);
    sub_141ac4360(&g_1499fc500);
    atexit(sub_14411fcf0);
    sub_141ac4360(&g_1499fc510);
    atexit(sub_14411fd00);
    *(uint64_u *)&g_1499fc550 = 0x5ffffffff;
    *(uint64_u *)((void *)&g_1499fc550 + 8) = 0x21230149;
    sub_141ac4360(&g_1499fc564);
    atexit(sub_14411fd10);
    sub_141ac4360(&g_1499fc574);
    atexit(sub_14411fd20);
    sub_141ac4360(&g_1499fc584);
    atexit(sub_14411fd30);
    *(uint64_u *)&g_1499fc5c0 = 0x5ffffffff;
    *(uint64_u *)((void *)&g_1499fc5c0 + 8) = 0x21230149;
    sub_145bd2a10();
    atexit(sub_14411fd40);
    sub_144f86dc0(&g_1499fc5d0);
    sub_144f86dc0(&g_1499fc608);
    sub_141ac4360(&g_1499fc640);
    atexit(sub_14411fd50);
    *(uint32_u *)&g_1499fc650 = 0;
    *(uint64_u *)&g_1499fc658 = 127;
    *(uint64_u *)&g_1499fc660 = 127;
    *(uint32_u *)&g_1499fc668 = 0;
    *(uint64_u *)&g_1499fc670 = 127;
    *(uint64_u *)&g_1499fc678 = 127;
    *(uint64_u *)&g_1499fc690 = 0x5ffffffff;
    *(uint64_u *)((void *)&g_1499fc690 + 8) = 0x21230149;
    sub_141ac4360(&g_1499fc6a0);
    sub_141ac4360(&g_1499fc6b0);
    sub_141ac4360(&g_1499fc6c0);
    v8 = atexit(sub_14411fd60);
    *(uint64_u *)&g_1499fc700 = 0x5ffffffff;
    *(uint64_u *)((void *)&g_1499fc700 + 8) = 0x21230149;
    return v8;
}
