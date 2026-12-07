#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/camera/camera_140117350.h"
#include "americas/src/sub_story/game/renderer/renderer_140163e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14049da60.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a905a0.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140bec8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca8f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/camera/camera_140f64a30.h"
#include "americas/src/sub_story/game/audio/audio_141351b30.h"
#include "americas/src/sub_story/game/animation/animation_141353ce0.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141390650.h"
#include "americas/src/sub_story/game/physics/physics_1413bd000.h"
#include "americas/src/sub_story/game/animation/animation_1414a4a50.h"
#include "americas/src/sub_story/game/network/network_1414db9a0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150b080.h"
#include "americas/src/sub_story/game/renderer/renderer_1417177c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/streaming/streaming_141980190.h"
#include "americas/src/sub_story/game/renderer/renderer_141a31e90.h"
#include "americas/src/sub_story/game/network/network_141a784b0.h"
#include "americas/src/sub_story/game/system/system_141b505a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9290.h"
#include "americas/src/sub_story/game/task/ai_141e278a0.h"
#include "americas/src/sub_story/game/audio/audio_141fcd6a0.h"
#include "americas/src/sub_story/game/camera/camera_141fcdab0.h"
#include "americas/src/sub_story/game/scene/scene_141fcf6d0.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/network/network_142be71e0.h"
#include "americas/src/sub_story/game/network/network_142be77b0.h"
#include "americas/src/sub_story/game/network/network_142be77c0.h"
#include "americas/src/sub_story/game/network/network_142be7900.h"
#include "americas/src/sub_story/game/network/network_142be7980.h"
#include "americas/src/sub_story/game/network/network_142be7a30.h"
#include "americas/src/sub_story/game/streaming/streaming_142be7a50.h"
#include "americas/src/sub_story/game/streaming/streaming_142be7af0.h"
#include "americas/src/sub_story/game/streaming/streaming_142be7b30.h"
#include "americas/src/sub_story/game/streaming/streaming_142be7b70.h"
#include "americas/src/sub_story/game/streaming/streaming_142be7bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142be7bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142be7c00.h"
#include "americas/src/sub_story/game/streaming/streaming_142be7c40.h"
#include "americas/src/sub_story/game/streaming/streaming_142be7c80.h"
#include "americas/src/sub_story/game/streaming/streaming_142be7cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142be7d00.h"
#include "americas/src/sub_story/game/streaming/streaming_142be7d50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_1457d2dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7840.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ee050.h"
#include "americas/src/sub_story/game/task/ai_1458199f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145819a80.h"
#include "americas/src/sub_story/game/animation/animation_145873d90.h"
#include "americas/src/sub_story/game/animation/animation_145873e00.h"
#include "americas/src/sub_story/game/camera/camera_1458851c0.h"
#include "americas/src/sub_story/game/camera/camera_145885230.h"
#include "americas/src/sub_story/game/task/ai_1458a6950.h"
#include "americas/src/sub_story/game/text/text_1458d2fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ec920.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eca60.h"
#include "americas/src/sub_story/game/task/ai_145924e40.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a86e0.h"
#include "americas/src/sub_story/game/script/script_1459ae690.h"
#include "americas/src/sub_story/game/audio/audio_1459be4f0.h"
#include "americas/src/sub_story/game/physics/physics_145a010d0.h"
#include "americas/src/sub_story/game/scene/scene_145a37990.h"
#include "americas/src/sub_story/game/peds/peds_145a73a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145a98cc0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa60d0.h"
#include "americas/src/sub_story/game/physics/physics_145b14860.h"
#include "americas/src/sub_story/game/physics/physics_145b14950.h"
#include "americas/src/sub_story/game/audio/audio_145b15860.h"
#include "americas/src/sub_story/game/audio/audio_145b15950.h"
#include "americas/src/sub_story/game/audio/audio_145b15a40.h"
#include "americas/src/sub_story/game/audio/audio_145b15b30.h"
#include "americas/src/sub_story/game/frontend/frontend_145b79f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1d70.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1d80.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1d90.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1da0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1e00.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1e50.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1e60.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1f90.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2010.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2030.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2090.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2150.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf21b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2210.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2270.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2280.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2310.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2370.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf23e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2440.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf24a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2500.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2560.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf25c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2620.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2680.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf26e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2740.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf27a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2800.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2860.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf28c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2920.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2980.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf29e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2a40.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2b00.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2b60.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2c80.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2d40.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2da0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2e00.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2e60.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2f20.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2f80.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3040.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf30a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3100.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3160.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf31c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3220.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3280.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf32e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3340.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3350.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3360.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3370.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3400.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3480.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3490.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf34a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf34b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3500.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3520.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3580.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf35f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3650.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3720.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3780.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf37f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3860.h"
#include "americas/src/sub_story/game/animation/animation_145ec45b0.h"
#include "americas/src/sub_story/game/animation/animation_145ec4620.h"
#include "americas/src/sub_story/game/animation/animation_145ec46c0.h"

int32_t sub_142be5050(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147c182b8 = 0;
    *(uint64_u *)&g_147c182c8 = 0;
    *(ptr_u *)&g_147c182c0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c182e8 = (void *)sub_145a37ae0;
    *(ptr_u *)&g_147c182d0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c18318 = (void *)sub_145a37990;
    *(ptr_u *)&g_147c182d8 = (void *)sub_145cf1d70;
    *(uint64_u *)&g_147c182e0 = v1;
    *(ptr_u *)&g_147c182f0 = (void *)&g_147c182d8;
    *(ptr_u *)&g_147c182f8 = (void *)sub_145a37a70;
    *(ptr_u *)&g_147c18300 = (void *)&g_147c182e8;
    *(ptr_u *)&g_147c18308 = (void *)sub_145a37a20;
    *(ptr_u *)&g_147c18320 = (void *)&g_147c18308;
    *(ptr_u *)&g_147c18310 = (void *)&g_147c182f8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c18318;
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14aae38c0))->ctor(9, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_14aae38c0 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_14aae38c0)));
    *(ptr_u *)&g_14aae38c0 = (void *)&g_146186898;
    atexit(sub_142be71e0);
    *(uint64_u *)&g_149a9f9f0 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9f9f0)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fa00 = 0;
    *(uint64_u *)&g_149a9fa04 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fa04)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fa14 = 0;
    *(uint64_u *)&g_149a9fa18 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fa18)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fa28 = 0;
    *(uint64_u *)&g_149a9fa2c = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fa2c)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fa3c = 0;
    *(uint64_u *)&g_149a9fa40 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fa40)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fa50 = 0;
    *(uint64_u *)&g_149a9fa54 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fa54)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fa64 = 0;
    *(uint64_u *)&g_149a9fa68 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fa68)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fa78 = 0;
    *(uint64_u *)&g_149a9fa7c = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fa7c)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fa8c = 0;
    *(uint64_u *)&g_149a9fa90 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fa90)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9faa0 = 0;
    *(uint64_u *)&g_149a9faa4 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9faa4)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fab4 = 0;
    *(uint64_u *)&g_149a9fab8 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fab8)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fac8 = 0;
    *(uint64_u *)&g_149a9facc = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9facc)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fadc = 0;
    *(uint64_u *)&g_149a9fae0 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fae0)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9faf0 = 0;
    *(uint64_u *)&g_149a9faf4 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9faf4)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fb04 = 0;
    *(uint64_u *)&g_149a9fb08 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fb08)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fb18 = 0;
    *(uint64_u *)&g_149a9fb1c = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fb1c)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fb2c = 0;
    *(uint64_u *)&g_149a9fb30 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fb30)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fb40 = 0;
    *(uint64_u *)&g_149a9fb44 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fb44)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fb54 = 0;
    *(uint64_u *)&g_149a9fb58 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fb58)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fb68 = 0;
    *(uint64_u *)&g_149a9fb6c = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fb6c)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fb7c = 0;
    *(uint64_u *)&g_149a9fb80 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fb80)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fb90 = 0;
    *(uint64_u *)&g_149a9fb94 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fb94)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fba4 = 0;
    *(uint64_u *)&g_149a9fba8 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fba8)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fbb8 = 0;
    *(uint64_u *)&g_149a9fbbc = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fbbc)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fbcc = 0;
    *(uint64_u *)&g_149a9fbd0 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fbd0)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fbe0 = 0;
    *(uint64_u *)&g_149a9fbe4 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fbe4)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fbf4 = 0;
    *(uint64_u *)&g_149a9fbf8 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fbf8)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fc08 = 0;
    *(uint64_u *)&g_149a9fc0c = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fc0c)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fc1c = 0;
    *(uint64_u *)&g_149a9fc20 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fc20)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fc30 = 0;
    *(uint64_u *)&g_149a9fc34 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fc34)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fc44 = 0;
    *(uint64_u *)&g_149a9fc48 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fc48)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fc58 = 0;
    *(uint64_u *)&g_149a9fc5c = 0x1ffff;
    *(uint64_u *)(((char *)((void *)&g_149a9fc5c)) + 8) = 0xffffffff;
    *(uint8_t *)&g_149a9fc6c = 0;
    *(uint32_u *)&g_149a9fc70 = 32;
    v2 = 0;
    do {
        *(uint64_u *)(g_147c18340 + v2) = 0x1ffff;
        *(uint64_u *)(g_147c18340 + v2 + 8) = 0xffffffff;
        *(uint8_t *)(g_147c18350 + v2) = 0;
        *(uint64_u *)(g_147c18358 + v2) = 0;
        v2 = v2 + 32;
    } while (v2 != 2048);
    *(uint32_u *)&g_147c18b40 = 64;
    atexit(sub_142be7270);
    *(uint128_u *)&g_147c18b50 = 0;
    atexit(sub_142be72b0);
    *(ptr_u *)&g_1498f6af0 = (void *)&g_1498f6b00;
    *(uint64_u *)&g_1498f6ae0 = 4;
    atexit(sub_142be7320);
    *(uint64_u *)&g_147c18b68 = 127;
    *(uint64_u *)&g_147c18b60 = 0xffffffff00000000;
    *(uint32_u *)&g_147c18b70 = 0;
    *(uint32_u *)&g_147c18b7c = 1000;
    *(uint64_u *)&g_14957f1c0 = 2048;
    atexit(sub_142be73b0);
    *(uint64_u *)&g_147c18b88 = 2048;
    atexit(sub_142be73d0);
    *(uint8_t *)&g_149977321 = 0;
    *(uint128_u *)&g_147c1cc00 = 0;
    atexit(sub_142be73f0);
    *(uint128_u *)&g_147c1cc10 = 0;
    atexit(sub_142be7430);
    sub_1458d2fa0(((struct s_141dac810_0 *)(&g_147c1cc20)));
    atexit(sub_142be7460);
    sub_1458d2fa0(((struct s_141dac810_0 *)(&g_147c1cc48)));
    atexit(sub_142be7470);
    *(uint64_u *)&g_147c1cc78 = 127;
    *(uint64_u *)&g_147c1cc70 = 0xffffffff00000000;
    *(uint32_u *)&g_147c1cc80 = 0;
    *(uint32_u *)&g_147c1cc8c = 1000;
    *(uint128_u *)&g_14926a988 = 0;
    *(uint64_u *)&g_14926a998 = 0;
    atexit(sub_142be7480);
    *(uint128_u *)&g_147c1cc90 = 0;
    atexit(sub_142be74c0);
    *(uint128_u *)&g_147c1cca0 = 0;
    atexit(sub_142be7500);
    *(uint128_u *)&g_147c1ccb0 = 0;
    atexit(sub_142be7540);
    *(uint128_u *)&g_147c1ccc0 = 0;
    atexit(sub_142be7580);
    *(uint64_u *)&g_147c1ccd8 = 127;
    *(uint64_u *)&g_147c1ccd0 = 0xffffffff00000000;
    *(uint32_u *)&g_147c1cce0 = 0;
    *(uint32_u *)&g_147c1ccec = 1000;
    *(ptr_u *)&g_147c1cd00 = (void *)&g_147c1cd08;
    *(uint64_u *)&g_147c1ccf8 = 100;
    atexit(sub_142be7690);
    *(uint32_u *)&g_147c1ce98 = 0;
    *(uint64_u *)&g_147c1cea0 = 127;
    *(uint64_u *)&g_147c1cea8 = 127;
    *(uint128_t *)&g_147c1cec0 = 0;
    *(uint128_t *)&g_147c1cee0 = 0;
    *(uint128_t *)&g_147c1cf00 = 0;
    *(uint128_t *)&g_147c1cf20 = 0;
    *(uint128_t *)&g_147c1cf40 = 0;
    *(uint128_t *)&g_147c1cf60 = 0;
    *(uint32_u *)&g_147c1cf70 = 0;
    *(uint64_u *)&g_147c1cf78 = 127;
    *(uint64_u *)&g_147c1cf80 = 127;
    *(uint32_u *)&g_147c1cf88 = 0;
    *(ptr_u *)&g_147c1cfa0 = (void *)&g_147c1cfa8;
    *(uint64_u *)&g_147c1cf98 = 128;
    atexit(sub_142be76e0);
    *(uint64_u *)&g_147c1dfa8 = 1024;
    atexit(sub_142be7730);
    *(ptr_u *)&g_147c1efd0 = (void *)&g_147c1efd8;
    *(uint64_u *)&g_147c1efc8 = 1;
    *(uint8_t *)&g_147c1efe0 = 0;
    sub_145ec45b0();
    atexit(sub_142be7740);
    *(uint64_u *)&g_147c1f020 = 40;
    atexit(sub_142be7790);
    *(uint64_u *)&g_147c20bc0 = 20;
    atexit(sub_142be77a0);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147c21998 = 0;
    *(uint64_u *)&g_147c219c8 = 0;
    *(ptr_u *)&g_147c219a0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c219b8 = (void *)sub_1459be4f0;
    *(ptr_u *)&g_147c219d8 = (void *)sub_145cf1d90;
    *(ptr_u *)&g_147c219a8 = (void *)sub_145cf1d80;
    *(ptr_u *)&g_147c219d0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c219e8 = (void *)sub_145aa6140;
    *(ptr_u *)&g_147c219f8 = (void *)sub_145aa60d0;
    *(ptr_u *)&g_147c219c0 = (void *)&g_147c219a8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c219f8;
    *(uint64_u *)&g_147c219b0 = v3;
    *(ptr_u *)&g_147c219f0 = (void *)&g_147c219d8;
    *(ptr_u *)&g_147c219e0 = (void *)&g_147c219b8;
    *(ptr_u *)&g_147c21a00 = (void *)&g_147c219e8;
    *(ptr_u *)&g_147c21ab8 = (void *)&g_14633fc60;
    sub_1457d7840(&g_147c21ac0);
    ((void (*)(FD_ANYARGS))sub_145ec4620)(192);
    atexit(sub_142be77b0);
    *(uint64_u *)&g_147c21c40 = 0;
    *(uint64_u *)&g_147c21c30 = 0;
    *(uint64_u *)&g_147c21cb0 = 0;
    *(uint64_u *)&g_147c21dd8 = 0;
    *(uint64_u *)&g_147c21e08 = 0;
    *(uint64_u *)&g_147c21e38 = 0;
    *(uint64_u *)&g_147c21e78 = 0;
    *(uint64_u *)&g_147c21e88 = 0;
    *(uint64_u *)&g_147c21ec8 = 0;
    *(uint64_u *)&g_147c21ed8 = 0;
    *(uint64_u *)&g_147c21c20 = 0;
    *(uint64_u *)&g_147c21ee8 = 0;
    *(uint64_u *)&g_147c21ef8 = 0;
    *(uint64_u *)&g_147c21bc0 = 0;
    *(uint64_u *)&g_147c21bd0 = 0;
    *(uint64_u *)&g_147c21f08 = 0;
    *(uint64_u *)&g_147c21be0 = 0;
    *(uint64_u *)&g_147c21f18 = 0;
    *(uint64_u *)&g_147c21bf0 = 0;
    *(uint64_u *)&g_147c21f38 = 0;
    *(uint64_u *)&g_147c21c00 = 0;
    *(uint64_u *)&g_147c21de8 = 0;
    *(uint64_u *)&g_147c21fa0 = 0;
    *(uint64_u *)&g_147c21fb0 = 0;
    *(uint64_u *)&g_147c21df8 = 0;
    *(uint64_u *)&g_147c21e68 = 0;
    *(uint64_u *)&g_147c21fc0 = 0;
    *(uint64_u *)&g_147c21f90 = 0;
    *(uint64_u *)&g_147c21fd0 = 0;
    *(uint64_u *)&g_147c21c10 = 0;
    *(uint64_u *)&g_147c21c50 = 0;
    *(uint64_u *)&g_147c21c60 = 0;
    *(uint64_u *)&g_147c21c70 = 0;
    *(uint64_u *)&g_147c21c80 = 0;
    *(uint64_u *)&g_147c21c90 = 0;
    *(uint64_u *)&g_147c21ca0 = 0;
    *(uint64_u *)&g_147c21e18 = 0;
    *(uint64_u *)&g_147c21e28 = 0;
    *(uint64_u *)&g_147c21e48 = 0;
    *(uint64_u *)&g_147c21e58 = 0;
    *(uint64_u *)&g_147c21f60 = 0;
    *(uint64_u *)&g_147c21f70 = 0;
    *(uint64_u *)&g_147c21fe0 = 0;
    *(uint64_u *)&g_147c21ff0 = 0;
    *(uint64_u *)&g_147c22000 = 0;
    *(uint64_u *)&g_147c22010 = 0;
    *(uint64_u *)&g_147c22020 = 0;
    *(uint64_u *)&g_147c22030 = 0;
    *(uint64_u *)&g_147c22040 = 0;
    *(uint64_u *)&g_147c22050 = 0;
    *(uint64_u *)&g_147c22060 = 0;
    *(uint64_u *)&g_147c22070 = 0;
    *(uint64_u *)&g_147c22080 = 0;
    *(uint64_u *)&g_147c22090 = 0;
    *(uint64_u *)&g_147c220a0 = 0;
    *(uint64_u *)&g_147c220b0 = 0;
    *(uint64_u *)&g_147c220c0 = 0;
    *(uint64_u *)&g_147c220d0 = 0;
    *(uint64_u *)&g_147c220e0 = 0;
    *(uint64_u *)&g_147c220f0 = 0;
    *(uint64_u *)&g_147c22100 = 0;
    *(uint64_u *)&g_147c22110 = 0;
    *(uint64_u *)&g_147c22120 = 0;
    *(uint64_u *)&g_147c22130 = 0;
    *(uint64_u *)&g_147c22140 = 0;
    *(uint64_u *)&g_147c22150 = 0;
    *(uint64_u *)&g_147c22160 = 0;
    *(uint64_u *)&g_147c22170 = 0;
    *(uint64_u *)&g_147c22180 = 0;
    *(uint64_u *)&g_147c22190 = 0;
    *(uint64_u *)&g_147c221a0 = 0;
    *(uint64_u *)&g_147c221b0 = 0;
    *(uint64_u *)&g_147c221c0 = 0;
    *(uint64_u *)&g_147c221d0 = 0;
    *(uint64_u *)&g_147c21e98 = 0;
    *(uint64_u *)&g_147c21ea8 = 0;
    *(uint64_u *)&g_147c21f80 = 0;
    *(uint128_u *)&g_147c22880 = 0;
    *(ptr_u *)&g_147c21c48 = (void *)sub_140004380;
    *(ptr_u *)&g_147c21c38 = (void *)sub_140004380;
    *(ptr_u *)&g_147c21cd0 = (void *)sub_145cf1db0;
    *(ptr_u *)&g_147c21c28 = (void *)sub_140004380;
    *(ptr_u *)&g_147c21bc8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c21bd8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c21c18 = (void *)sub_140004380;
    *(ptr_u *)&g_147c21c58 = (void *)sub_144084070;
    *(ptr_u *)&g_147c21c68 = (void *)sub_144084030;
    *(ptr_u *)&g_147c21c78 = (void *)sub_144084070;
    *(ptr_u *)&g_147c21c88 = (void *)sub_144084030;
    *(ptr_u *)&g_147c21c98 = (void *)sub_144084070;
    *(ptr_u *)&g_147c21ca8 = (void *)sub_144084030;
    *(ptr_u *)&g_147c21e20 = (void *)sub_144084070;
    *(ptr_u *)&g_147c21e30 = (void *)sub_144084030;
    *(ptr_u *)&g_147c21e50 = (void *)sub_144084070;
    *(ptr_u *)&g_147c21e60 = (void *)sub_144084030;
    *(ptr_u *)&g_147c21f68 = (void *)sub_144084070;
    *(ptr_u *)&g_147c21f78 = (void *)sub_144084030;
    *(ptr_u *)&g_147c21fe8 = (void *)sub_144084070;
    *(ptr_u *)&g_147c21ff8 = (void *)sub_144084030;
    *(ptr_u *)&g_147c22008 = (void *)sub_144084070;
    *(ptr_u *)&g_147c22018 = (void *)sub_144084030;
    *(ptr_u *)&g_147c22028 = (void *)sub_144084070;
    *(ptr_u *)&g_147c22038 = (void *)sub_144084030;
    *(ptr_u *)&g_147c22048 = (void *)sub_144084070;
    *(ptr_u *)&g_147c22058 = (void *)sub_144084030;
    *(ptr_u *)&g_147c22068 = (void *)sub_144084070;
    *(ptr_u *)&g_147c22078 = (void *)sub_144084030;
    *(ptr_u *)&g_147c22088 = (void *)sub_144084070;
    *(ptr_u *)&g_147c22098 = (void *)sub_144084030;
    *(ptr_u *)&g_147c220a8 = (void *)sub_144084070;
    *(ptr_u *)&g_147c220b8 = (void *)sub_144084030;
    *(ptr_u *)&g_147c220c8 = (void *)sub_144084070;
    *(ptr_u *)&g_147c220d8 = (void *)sub_144084030;
    *(ptr_u *)&g_147c220e8 = (void *)sub_144084070;
    *(ptr_u *)&g_147c220f8 = (void *)sub_144084030;
    *(ptr_u *)&g_147c22108 = (void *)sub_144084070;
    *(ptr_u *)&g_147c22118 = (void *)sub_144084030;
    *(ptr_u *)&g_147c22128 = (void *)sub_144084070;
    *(ptr_u *)&g_147c22138 = (void *)sub_144084030;
    *(ptr_u *)&g_147c22148 = (void *)sub_144084070;
    *(ptr_u *)&g_147c22158 = (void *)sub_144084030;
    *(ptr_u *)&g_147c22168 = (void *)sub_144084070;
    *(ptr_u *)&g_147c22178 = (void *)sub_144084030;
    *(ptr_u *)&g_147c22188 = (void *)sub_144084070;
    *(ptr_u *)&g_147c22198 = (void *)sub_144084030;
    *(ptr_u *)&g_147c221a8 = (void *)sub_144084070;
    *(ptr_u *)&g_147c221b8 = (void *)sub_144084030;
    *(ptr_u *)&g_147c221c8 = (void *)sub_144084070;
    *(ptr_u *)&g_147c221d8 = (void *)sub_144084030;
    *(ptr_u *)&g_147c21cc0 = (void *)sub_145cf1da0;
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c21cb8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c21d00 = (void *)sub_145cf1de0;
    *(ptr_u *)&g_147c21cd8 = (void *)&g_147c21cc0;
    *(ptr_u *)&g_147c21be8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c21ce0 = (void *)sub_145cf1dc0;
    *(ptr_u *)&g_147c21d10 = (void *)sub_145cf1df0;
    *(ptr_u *)&g_147c21bf8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c21cf0 = (void *)sub_145cf1dd0;
    *(ptr_u *)&g_147c21d40 = (void *)sub_145cf1e00;
    *(ptr_u *)&g_147c21cf8 = (void *)&g_147c21ce0;
    *(ptr_u *)&g_147c21c08 = (void *)sub_140004380;
    *(ptr_u *)&g_147c21df0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c21fa8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c21fb8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c21d20 = (void *)sub_1459ae980;
    *(ptr_u *)&g_147c21d50 = (void *)sub_1459ae8f0;
    *(ptr_u *)&g_147c21d18 = (void *)&g_147c21d00;
    *(ptr_u *)&g_147c21fc8 = (void *)sub_140004380;
    *(uint64_u *)&g_147c21cc8 = v4;
    *(ptr_u *)&g_147c21d30 = (void *)sub_1459ae9d0;
    *(ptr_u *)&g_147c21d80 = (void *)sub_1459ae7c0;
    *(ptr_u *)&g_147c21d38 = (void *)&g_147c21d20;
    *(ptr_u *)&g_147c21fd8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c21ce8 = (void *)&g_147c21cd0;
    *(ptr_u *)&g_147c21d60 = (void *)sub_1459aeaa0;
    *(ptr_u *)&g_147c21d90 = (void *)sub_1459ae750;
    *(ptr_u *)&g_147c21d58 = (void *)&g_147c21d40;
    *(ptr_u *)&g_147c221e0 = (void *)sub_145cf1e50;
    *(ptr_u *)&g_147c21d08 = (void *)&g_147c21cf0;
    *(ptr_u *)&g_147c21d70 = (void *)sub_1459aea20;
    *(ptr_u *)&g_147c21dc0 = (void *)sub_1459ae690;
    *(ptr_u *)&g_147c21d78 = (void *)&g_147c21d60;
    *(ptr_u *)&g_147c21d28 = (void *)&g_147c21d10;
    *(ptr_u *)&g_147c21da0 = (void *)sub_1459ae890;
    *(ptr_u *)&g_147c21d98 = (void *)&g_147c21d80;
    *(ptr_u *)&g_147c21ea0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c21eb0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c21f88 = (void *)sub_140004380;
    *(ptr_u *)&g_147c21d48 = (void *)&g_147c21d30;
    *(ptr_u *)&g_147c21db0 = (void *)sub_1459ae820;
    *(ptr_u *)&g_147c21db8 = (void *)&g_147c21da0;
    *(ptr_u *)&g_147c21d68 = (void *)&g_147c21d50;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c21dc0;
    *(ptr_u *)&g_147c21d88 = (void *)&g_147c21d70;
    *(ptr_u *)&g_147c21e00 = (void *)sub_140004380;
    *(ptr_u *)&g_147c21e70 = (void *)sub_140004380;
    *(ptr_u *)&g_147c21da8 = (void *)&g_147c21d90;
    *(ptr_u *)&g_147c21f98 = (void *)sub_140004380;
    *(ptr_u *)&g_147c21dc8 = (void *)&g_147c21db0;
    *(ptr_u *)&g_147c221f0 = (void *)sub_145cf1e60;
    *(ptr_u *)&g_147c221f8 = (void *)&g_147c221e0;
    *(ptr_u *)&g_147c21de0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c22200 = (void *)sub_145a01670;
    *(ptr_u *)&g_147c22208 = (void *)&g_147c221f0;
    *(ptr_u *)&g_147c21e10 = (void *)sub_140004380;
    *(ptr_u *)&g_147c22230 = (void *)sub_145b14860;
    *(ptr_u *)&g_147c21e40 = (void *)sub_140004380;
    *(ptr_u *)&g_147c22240 = (void *)sub_145cf1e70;
    *(ptr_u *)&g_147c21e80 = (void *)sub_140004380;
    *(ptr_u *)&g_147c21e90 = (void *)sub_140004380;
    *(ptr_u *)&g_147c22270 = (void *)sub_145b14950;
    *(ptr_u *)&g_147c21ed0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c22280 = (void *)sub_145cf1ed0;
    *(ptr_u *)&g_147c21ee0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c222b0 = (void *)sub_145b158e0;
    *(ptr_u *)&g_147c21ef0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c222c0 = (void *)sub_145b15860;
    *(ptr_u *)&g_147c21f00 = (void *)sub_140004380;
    *(ptr_u *)&g_147c222f0 = (void *)sub_145a01360;
    *(ptr_u *)&g_147c21f10 = (void *)sub_140004380;
    *(ptr_u *)&g_147c22300 = (void *)sub_145cf2010;
    *(ptr_u *)&g_147c21f20 = (void *)sub_140004380;
    *(ptr_u *)&g_147c22330 = (void *)sub_145a012e0;
    *(ptr_u *)&g_147c21f40 = (void *)sub_140004380;
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c22340 = (void *)sub_145a01250;
    *(ptr_u *)&g_147c22370 = (void *)sub_1458ecb40;
    *(ptr_u *)&g_147c22380 = (void *)sub_145cf2030;
    *(ptr_u *)&g_147c223b0 = (void *)sub_145cf20f0;
    *(uint64_u *)&g_147c221e8 = v5;
    *(ptr_u *)&g_147c223c0 = (void *)sub_145cf2150;
    *(ptr_u *)&g_147c22210 = (void *)sub_1419801a0;
    *(ptr_u *)&g_147c22218 = (void *)&g_147c22200;
    *(ptr_u *)&g_147c223f0 = (void *)sub_1458a6a40;
    *(ptr_u *)&g_147c22220 = (void *)sub_145b148e0;
    *(ptr_u *)&g_147c22228 = (void *)&g_147c22210;
    *(ptr_u *)&g_147c22238 = (void *)&g_147c22220;
    *(ptr_u *)&g_147c22400 = (void *)sub_1458a69e0;
    *(ptr_u *)&g_147c22250 = (void *)sub_145b79f30;
    *(ptr_u *)&g_147c22248 = (void *)&g_147c22230;
    *(ptr_u *)&g_147c22258 = (void *)&g_147c22240;
    *(ptr_u *)&g_147c22430 = (void *)sub_1458a6950;
    *(ptr_u *)&g_147c22260 = (void *)sub_145b149d0;
    *(ptr_u *)&g_147c22268 = (void *)&g_147c22250;
    *(ptr_u *)&g_147c22278 = (void *)&g_147c22260;
    *(ptr_u *)&g_147c22440 = (void *)sub_1458ec920;
    *(ptr_u *)&g_147c22290 = (void *)sub_145cf1f30;
    *(ptr_u *)&g_147c22288 = (void *)&g_147c22270;
    *(ptr_u *)&g_147c22298 = (void *)&g_147c22280;
    *(ptr_u *)&g_147c22470 = (void *)sub_145b15ac0;
    *(ptr_u *)&g_147c222a0 = (void *)sub_1457ee050;
    *(ptr_u *)&g_147c222a8 = (void *)&g_147c22290;
    *(ptr_u *)&g_147c222b8 = (void *)&g_147c222a0;
    *(ptr_u *)&g_147c22480 = (void *)sub_145b15bb0;
    *(ptr_u *)&g_147c222d0 = (void *)sub_145cf1f90;
    *(ptr_u *)&g_147c222c8 = (void *)&g_147c222b0;
    *(ptr_u *)&g_147c222d8 = (void *)&g_147c222c0;
    *(ptr_u *)&g_147c224b0 = (void *)sub_145b15b30;
    *(ptr_u *)&g_147c222e0 = (void *)sub_145a01450;
    *(ptr_u *)&g_147c222e8 = (void *)&g_147c222d0;
    *(ptr_u *)&g_147c222f8 = (void *)&g_147c222e0;
    *(ptr_u *)&g_147c224c0 = (void *)sub_145cf2270;
    *(ptr_u *)&g_147c22310 = (void *)sub_145cf2020;
    *(ptr_u *)&g_147c22308 = (void *)&g_147c222f0;
    *(ptr_u *)&g_147c22318 = (void *)&g_147c22300;
    *(ptr_u *)&g_147c224f0 = (void *)sub_1417177d0;
    *(ptr_u *)&g_147c22320 = (void *)sub_145a013b0;
    *(ptr_u *)&g_147c22328 = (void *)&g_147c22310;
    *(ptr_u *)&g_147c22338 = (void *)&g_147c22320;
    *(ptr_u *)&g_147c22500 = (void *)sub_1458199f0;
    *(ptr_u *)&g_147c22350 = (void *)sub_1457d2dd0;
    *(ptr_u *)&g_147c22348 = (void *)&g_147c22330;
    *(ptr_u *)&g_147c22358 = (void *)&g_147c22340;
    *(ptr_u *)&g_147c22530 = (void *)sub_145cf2370;
    *(ptr_u *)&g_147c22360 = (void *)sub_1458a6a60;
    *(ptr_u *)&g_147c22368 = (void *)&g_147c22350;
    *(ptr_u *)&g_147c22378 = (void *)&g_147c22360;
    *(ptr_u *)&g_147c22540 = (void *)sub_145cf23e0;
    *(ptr_u *)&g_147c22390 = (void *)sub_145cf2090;
    *(ptr_u *)&g_147c22388 = (void *)&g_147c22370;
    *(ptr_u *)&g_147c22398 = (void *)&g_147c22380;
    *(ptr_u *)&g_147c22570 = (void *)sub_145cf2500;
    *(ptr_u *)&g_147c223a0 = (void *)sub_1458eca00;
    *(ptr_u *)&g_147c223a8 = (void *)&g_147c22390;
    *(ptr_u *)&g_147c223b8 = (void *)&g_147c223a0;
    *(ptr_u *)&g_147c22580 = (void *)sub_145cf2560;
    *(ptr_u *)&g_147c223d0 = (void *)sub_145cf21b0;
    *(ptr_u *)&g_147c223c8 = (void *)&g_147c223b0;
    *(ptr_u *)&g_147c223d8 = (void *)&g_147c223c0;
    *(ptr_u *)&g_147c225b0 = (void *)sub_145cf2680;
    *(ptr_u *)&g_147c223e0 = (void *)sub_145cf2210;
    *(ptr_u *)&g_147c223e8 = (void *)&g_147c223d0;
    *(ptr_u *)&g_147c223f8 = (void *)&g_147c223e0;
    *(ptr_u *)&g_147c225c0 = (void *)sub_145cf26e0;
    *(ptr_u *)&g_147c22410 = (void *)sub_1458ec9b0;
    *(ptr_u *)&g_147c22408 = (void *)&g_147c223f0;
    *(ptr_u *)&g_147c22418 = (void *)&g_147c22400;
    *(ptr_u *)&g_147c225f0 = (void *)sub_145cf2800;
    *(ptr_u *)&g_147c22420 = (void *)sub_1458ecaf0;
    *(ptr_u *)&g_147c22428 = (void *)&g_147c22410;
    *(ptr_u *)&g_147c22438 = (void *)&g_147c22420;
    *(ptr_u *)&g_147c22600 = (void *)sub_145cf2860;
    *(ptr_u *)&g_147c22450 = (void *)sub_1458eca60;
    *(ptr_u *)&g_147c22448 = (void *)&g_147c22430;
    *(ptr_u *)&g_147c22458 = (void *)&g_147c22440;
    *(ptr_u *)&g_147c22630 = (void *)sub_145cf2980;
    *(ptr_u *)&g_147c22460 = (void *)sub_145b159d0;
    *(ptr_u *)&g_147c22468 = (void *)&g_147c22450;
    *(ptr_u *)&g_147c22478 = (void *)&g_147c22460;
    *(ptr_u *)&g_147c22640 = (void *)sub_145cf29e0;
    *(ptr_u *)&g_147c22490 = (void *)sub_145b15950;
    *(ptr_u *)&g_147c22488 = (void *)&g_147c22470;
    *(ptr_u *)&g_147c22498 = (void *)&g_147c22480;
    *(ptr_u *)&g_147c22670 = (void *)sub_145cf2b00;
    *(ptr_u *)&g_147c224a0 = (void *)sub_145b15a40;
    *(ptr_u *)&g_147c224a8 = (void *)&g_147c22490;
    *(ptr_u *)&g_147c224b8 = (void *)&g_147c224a0;
    *(ptr_u *)&g_147c22680 = (void *)sub_145cf2b60;
    *(ptr_u *)&g_147c224d0 = (void *)sub_145819aa0;
    *(ptr_u *)&g_147c224c8 = (void *)&g_147c224b0;
    *(ptr_u *)&g_147c224d8 = (void *)&g_147c224c0;
    *(ptr_u *)&g_147c226b0 = (void *)sub_145cf2c80;
    *(ptr_u *)&g_147c224e0 = (void *)sub_145819ac0;
    *(ptr_u *)&g_147c224e8 = (void *)&g_147c224d0;
    *(ptr_u *)&g_147c224f8 = (void *)&g_147c224e0;
    *(ptr_u *)&g_147c226c0 = (void *)sub_145cf2ce0;
    *(ptr_u *)&g_147c22510 = (void *)sub_145cf2280;
    *(ptr_u *)&g_147c22508 = (void *)&g_147c224f0;
    *(ptr_u *)&g_147c22518 = (void *)&g_147c22500;
    *(ptr_u *)&g_147c226f0 = (void *)sub_145cf2e00;
    *(ptr_u *)&g_147c22520 = (void *)sub_145cf2310;
    *(ptr_u *)&g_147c22528 = (void *)&g_147c22510;
    *(ptr_u *)&g_147c22538 = (void *)&g_147c22520;
    *(ptr_u *)&g_147c22700 = (void *)sub_145cf2e60;
    *(ptr_u *)&g_147c22550 = (void *)sub_145cf2440;
    *(ptr_u *)&g_147c22548 = (void *)&g_147c22530;
    *(ptr_u *)&g_147c22558 = (void *)&g_147c22540;
    *(ptr_u *)&g_147c22730 = (void *)sub_145cf2f80;
    *(ptr_u *)&g_147c22560 = (void *)sub_145cf24a0;
    *(ptr_u *)&g_147c22568 = (void *)&g_147c22550;
    *(ptr_u *)&g_147c22578 = (void *)&g_147c22560;
    *(ptr_u *)&g_147c22740 = (void *)sub_145cf2fe0;
    *(ptr_u *)&g_147c22590 = (void *)sub_145cf25c0;
    *(ptr_u *)&g_147c22588 = (void *)&g_147c22570;
    *(ptr_u *)&g_147c22598 = (void *)&g_147c22580;
    *(ptr_u *)&g_147c22770 = (void *)sub_145cf3100;
    *(ptr_u *)&g_147c225a0 = (void *)sub_145cf2620;
    *(ptr_u *)&g_147c225a8 = (void *)&g_147c22590;
    *(ptr_u *)&g_147c225b8 = (void *)&g_147c225a0;
    *(ptr_u *)&g_147c22780 = (void *)sub_145cf3160;
    *(ptr_u *)&g_147c225d0 = (void *)sub_145cf2740;
    *(ptr_u *)&g_147c225c8 = (void *)&g_147c225b0;
    *(ptr_u *)&g_147c225d8 = (void *)&g_147c225c0;
    *(ptr_u *)&g_147c227b0 = (void *)sub_145a98cc0;
    *(ptr_u *)&g_147c225e0 = (void *)sub_145cf27a0;
    *(ptr_u *)&g_147c225e8 = (void *)&g_147c225d0;
    *(ptr_u *)&g_147c225f8 = (void *)&g_147c225e0;
    *(ptr_u *)&g_147c227c0 = (void *)sub_145cf3220;
    *(ptr_u *)&g_147c22610 = (void *)sub_145cf28c0;
    *(ptr_u *)&g_147c22608 = (void *)&g_147c225f0;
    *(ptr_u *)&g_147c22618 = (void *)&g_147c22600;
    *(ptr_u *)&g_147c227f0 = (void *)sub_145a014b0;
    *(ptr_u *)&g_147c22620 = (void *)sub_145cf2920;
    *(ptr_u *)&g_147c22628 = (void *)&g_147c22610;
    *(ptr_u *)&g_147c22638 = (void *)&g_147c22620;
    *(ptr_u *)&g_147c22800 = (void *)sub_145a015e0;
    *(ptr_u *)&g_147c22650 = (void *)sub_145cf2a40;
    *(ptr_u *)&g_147c22648 = (void *)&g_147c22630;
    *(ptr_u *)&g_147c22658 = (void *)&g_147c22640;
    *(ptr_u *)&g_147c22830 = (void *)sub_145a01400;
    *(ptr_u *)&g_147c22660 = (void *)sub_145cf2aa0;
    *(ptr_u *)&g_147c22668 = (void *)&g_147c22650;
    *(ptr_u *)&g_147c22678 = (void *)&g_147c22660;
    *(ptr_u *)&g_147c22840 = (void *)sub_145cf3350;
    *(ptr_u *)&g_147c22690 = (void *)sub_145cf2bc0;
    *(ptr_u *)&g_147c22688 = (void *)&g_147c22670;
    *(ptr_u *)&g_147c22698 = (void *)&g_147c22680;
    *(ptr_u *)&g_147c22870 = (void *)sub_145a010d0;
    *(ptr_u *)&g_147c226a0 = (void *)sub_145cf2c20;
    *(ptr_u *)&g_147c226a8 = (void *)&g_147c22690;
    *(ptr_u *)&g_147c226b8 = (void *)&g_147c226a0;
    *(ptr_u *)&g_147c226d0 = (void *)sub_145cf2d40;
    *(ptr_u *)&g_147c226c8 = (void *)&g_147c226b0;
    *(ptr_u *)&g_147c226d8 = (void *)&g_147c226c0;
    *(ptr_u *)&g_147c226e0 = (void *)sub_145cf2da0;
    *(ptr_u *)&g_147c226e8 = (void *)&g_147c226d0;
    *(ptr_u *)&g_147c226f8 = (void *)&g_147c226e0;
    *(ptr_u *)&g_147c22710 = (void *)sub_145cf2ec0;
    *(ptr_u *)&g_147c22708 = (void *)&g_147c226f0;
    *(ptr_u *)&g_147c22718 = (void *)&g_147c22700;
    *(ptr_u *)&g_147c22720 = (void *)sub_145cf2f20;
    *(ptr_u *)&g_147c22728 = (void *)&g_147c22710;
    *(ptr_u *)&g_147c22738 = (void *)&g_147c22720;
    *(ptr_u *)&g_147c22750 = (void *)sub_145cf3040;
    *(ptr_u *)&g_147c22748 = (void *)&g_147c22730;
    *(ptr_u *)&g_147c22758 = (void *)&g_147c22740;
    *(ptr_u *)&g_147c22760 = (void *)sub_145cf30a0;
    *(ptr_u *)&g_147c22768 = (void *)&g_147c22750;
    *(ptr_u *)&g_147c22778 = (void *)&g_147c22760;
    *(ptr_u *)&g_147c22790 = (void *)sub_145cf31c0;
    *(ptr_u *)&g_147c22788 = (void *)&g_147c22770;
    *(ptr_u *)&g_147c22798 = (void *)&g_147c22780;
    *(ptr_u *)&g_147c227a0 = (void *)sub_145a98d30;
    *(ptr_u *)&g_147c227a8 = (void *)&g_147c22790;
    *(ptr_u *)&g_147c227b8 = (void *)&g_147c227a0;
    *(ptr_u *)&g_147c227d0 = (void *)sub_145cf3280;
    *(ptr_u *)&g_147c227c8 = (void *)&g_147c227b0;
    *(ptr_u *)&g_147c227d8 = (void *)&g_147c227c0;
    *(ptr_u *)&g_147c227e0 = (void *)sub_145cf32e0;
    *(ptr_u *)&g_147c227e8 = (void *)&g_147c227d0;
    *(ptr_u *)&g_147c227f8 = (void *)&g_147c227e0;
    *(ptr_u *)&g_147c22810 = (void *)sub_145cf3340;
    *(ptr_u *)&g_147c22808 = (void *)&g_147c227f0;
    *(ptr_u *)&g_147c22818 = (void *)&g_147c22800;
    *(ptr_u *)&g_147c22820 = (void *)sub_145a01510;
    *(ptr_u *)&g_147c22828 = (void *)&g_147c22810;
    *(ptr_u *)&g_147c22838 = (void *)&g_147c22820;
    *(ptr_u *)&g_147c22850 = (void *)sub_145a01580;
    *(ptr_u *)&g_147c22848 = (void *)&g_147c22830;
    *(ptr_u *)&g_147c22858 = (void *)&g_147c22840;
    *(ptr_u *)&g_147c22860 = (void *)sub_145cf3360;
    *(ptr_u *)&g_147c22868 = (void *)&g_147c22850;
    *(ptr_u *)&g_147c22878 = (void *)&g_147c22860;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c22870;
    atexit(sub_142be77c0);
    *(uint8_t *)&g_147c228a7 = 0;
    *(uint128_u *)&g_147c22890 = 0;
    *(uint32_u *)&g_147c228a0 = 0;
    atexit(sub_142be7900);
    *(uint8_t *)&g_147c228bf = 0;
    *(uint128_u *)&g_147c228a8 = 0;
    *(uint32_u *)&g_147c228b8 = 0;
    atexit(sub_142be7980);
    *(uint64_u *)&g_147c228c0 = 0;
    *(uint16_u *)&g_147c228c8 = 0;
    *(uint16_u *)&g_147c228d0 = 0;
    atexit(sub_142be7a30);
    *(uint128_u *)&g_147c228d8 = 0;
    atexit(sub_142be7a50);
    *(uint128_u *)&g_147c228e8 = 0;
    atexit(sub_142be7af0);
    *(uint128_u *)&g_147c22930 = 0;
    atexit(sub_142be7b30);
    *(uint128_u *)&g_147c22940 = 0;
    atexit(sub_142be7b70);
    *(v256_u *)&g_147c22950 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c22960 = v256(0, 0, 0, 0);
    atexit(sub_142be7bb0);
    *(uint32_u *)&g_147c22980 = 0;
    *(uint64_u *)&g_147c22988 = 127;
    *(uint64_u *)&g_147c22990 = 127;
    *(uint128_u *)&g_147c22998 = 0;
    atexit(sub_142be7bc0);
    *(uint128_u *)&g_147c229a8 = 0;
    atexit(sub_142be7c00);
    *(uint128_u *)&g_147c229b8 = 0;
    atexit(sub_142be7c40);
    *(uint128_u *)&g_147c229c8 = 0;
    atexit(sub_142be7c80);
    *(uint128_u *)&g_147c229d8 = 0;
    atexit(sub_142be7cc0);
    *(uint32_u *)&g_147c229e8 = 0;
    *(uint64_u *)&g_147c229f0 = 127;
    *(uint64_u *)&g_147c229f8 = 127;
    *(uint32_u *)&g_147c22a00 = 0;
    *(uint64_u *)&g_147c22a08 = 127;
    *(uint64_u *)&g_147c22a10 = 127;
    *(uint32_u *)&g_147c22a18 = 0;
    *(uint64_u *)&g_147c22a20 = 127;
    *(uint64_u *)&g_147c22a28 = 127;
    *(uint32_u *)&g_147c22a30 = 0;
    *(uint64_u *)&g_147c22a38 = 127;
    *(uint64_u *)&g_147c22a40 = 127;
    *(uint32_u *)&g_147c22a48 = 0;
    *(uint64_u *)&g_147c22a50 = 127;
    *(uint64_u *)&g_147c22a58 = 127;
    *(uint32_u *)&g_147c22a64 = 0;
    *(ptr_u *)&g_147c22a68 = (void *)&g_147c22a70;
    *(uint32_u *)&g_147c22a60 = 32;
    atexit(sub_142be7d00);
    *(uint64_u *)&g_147c22d78 = 127;
    *(uint64_u *)&g_147c22d70 = 0xffffffff00000000;
    *(uint64_u *)&g_147c22da0 = 0;
    *(uint64_u *)&g_147c22db0 = 0;
    *(uint32_u *)&g_147c22d80 = 0;
    *(uint64_u *)&g_147c22d90 = 0;
    *(uint32_u *)&g_147c22d8c = 1000;
    *(ptr_u *)&g_147c22d98 = (void *)sub_140004380;
    v6 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c22da8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c22dd0 = (void *)sub_1459a8770;
    *(ptr_u *)&g_147c22de0 = (void *)sub_1459a86e0;
    *(ptr_u *)&g_147c22db8 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c22de0;
    *(ptr_u *)&g_147c22dc0 = (void *)sub_1459a87c0;
    *(ptr_u *)&g_147c22dd8 = (void *)&g_147c22dc0;
    *(uint64_u *)&g_147c22dc8 = v6;
    *(ptr_u *)&g_147c22de8 = (void *)&g_147c22dd0;
    sub_145ec46c0();
    v7 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147c22e08 = 0;
    *(uint64_u *)&g_147c22e18 = 0;
    *(uint64_u *)&g_147c22e30 = 0;
    *(uint64_u *)&g_147c22e40 = 0;
    *(uint64_u *)&g_147c22e50 = 0;
    *(uint64_u *)&g_147c22e60 = 0;
    *(uint64_u *)&g_147c22e70 = 0;
    *(uint64_u *)&g_147c22e80 = 0;
    *(uint64_u *)&g_147c22e90 = 0;
    *(uint64_u *)&g_147c22ea0 = 0;
    *(ptr_u *)&g_147c22e58 = (void *)sub_144084070;
    *(ptr_u *)&g_147c22e68 = (void *)sub_144084030;
    *(ptr_u *)&g_147c22e78 = (void *)sub_144084070;
    *(ptr_u *)&g_147c22e88 = (void *)sub_144084030;
    *(ptr_u *)&g_147c22e98 = (void *)sub_144084070;
    *(ptr_u *)&g_147c22ea8 = (void *)sub_144084030;
    *(ptr_u *)&g_147c22e10 = (void *)sub_140004380;
    *(ptr_u *)&g_147c22e20 = (void *)sub_140004380;
    *(ptr_u *)&g_147c22ec0 = (void *)sub_145cf3380;
    *(ptr_u *)&g_147c22ed0 = (void *)sub_145cf3390;
    *(ptr_u *)&g_147c22e38 = (void *)sub_140004380;
    *(ptr_u *)&g_147c22e48 = (void *)sub_140004380;
    *(ptr_u *)&g_147c22ee0 = (void *)sub_145cf33a0;
    *(ptr_u *)&g_147c22ef0 = (void *)sub_145cf33b0;
    *(ptr_u *)&g_147c22eb0 = (void *)sub_145cf3370;
    *(ptr_u *)&g_147c22f00 = (void *)sub_145cf33c0;
    *(ptr_u *)&g_147c22f10 = (void *)sub_145cf33d0;
    *(uint64_u *)&g_147c22eb8 = v7;
    *(ptr_u *)&g_147c22ec8 = (void *)&g_147c22eb0;
    *(ptr_u *)&g_147c22f20 = (void *)sub_145cf33e0;
    *(ptr_u *)&g_147c22f30 = (void *)sub_145cf33f0;
    *(ptr_u *)&g_147c22ed8 = (void *)&g_147c22ec0;
    *(ptr_u *)&g_147c22ee8 = (void *)&g_147c22ed0;
    *(ptr_u *)&g_147c22f40 = (void *)sub_145cf3400;
    *(ptr_u *)&g_147c22f50 = (void *)sub_145cf3480;
    *(ptr_u *)&g_147c22ef8 = (void *)&g_147c22ee0;
    *(ptr_u *)&g_147c22f08 = (void *)&g_147c22ef0;
    *(ptr_u *)&g_147c22f60 = (void *)sub_145cf3490;
    *(ptr_u *)&g_147c22f70 = (void *)sub_145cf34a0;
    *(ptr_u *)&g_147c22f18 = (void *)&g_147c22f00;
    *(ptr_u *)&g_147c22f28 = (void *)&g_147c22f10;
    *(ptr_u *)&g_147c22f80 = (void *)sub_145cf34b0;
    *(ptr_u *)&g_147c22f90 = (void *)sub_145cf34c0;
    *(ptr_u *)&g_147c22f38 = (void *)&g_147c22f20;
    *(ptr_u *)&g_147c22f48 = (void *)&g_147c22f30;
    *(ptr_u *)&g_147c22fa0 = (void *)sub_145cf34d0;
    *(ptr_u *)&g_147c22fb0 = (void *)sub_145cf34e0;
    *(ptr_u *)&g_147c22f58 = (void *)&g_147c22f40;
    *(ptr_u *)&g_147c22f68 = (void *)&g_147c22f50;
    *(ptr_u *)&g_147c22fc0 = (void *)sub_145cf34f0;
    *(ptr_u *)&g_147c22fd0 = (void *)sub_145a73b60;
    *(ptr_u *)&g_147c22f78 = (void *)&g_147c22f60;
    *(ptr_u *)&g_147c22f88 = (void *)&g_147c22f70;
    *(ptr_u *)&g_147c22fe0 = (void *)sub_145a73af0;
    *(ptr_u *)&g_147c22ff0 = (void *)sub_145cf3500;
    *(ptr_u *)&g_147c22f98 = (void *)&g_147c22f80;
    *(ptr_u *)&g_147c22fa8 = (void *)&g_147c22f90;
    *(ptr_u *)&g_147c23000 = (void *)sub_145cf3510;
    *(ptr_u *)&g_147c23010 = (void *)sub_145873e60;
    *(ptr_u *)&g_147c22fb8 = (void *)&g_147c22fa0;
    *(ptr_u *)&g_147c22fc8 = (void *)&g_147c22fb0;
    *(ptr_u *)&g_147c23020 = (void *)sub_1458852b0;
    *(ptr_u *)&g_147c23030 = (void *)sub_145873e10;
    *(ptr_u *)&g_147c22fd8 = (void *)&g_147c22fc0;
    *(ptr_u *)&g_147c22fe8 = (void *)&g_147c22fd0;
    *(ptr_u *)&g_147c23040 = (void *)sub_145cf3520;
    *(ptr_u *)&g_147c23050 = (void *)sub_145cf3580;
    *(ptr_u *)&g_147c22ff8 = (void *)&g_147c22fe0;
    *(ptr_u *)&g_147c23008 = (void *)&g_147c22ff0;
    *(ptr_u *)&g_147c23060 = (void *)sub_145cf35f0;
    *(ptr_u *)&g_147c23070 = (void *)sub_145873d90;
    *(ptr_u *)&g_147c23018 = (void *)&g_147c23000;
    *(ptr_u *)&g_147c23028 = (void *)&g_147c23010;
    *(ptr_u *)&g_147c23080 = (void *)sub_145cf3650;
    *(ptr_u *)&g_147c23090 = (void *)sub_145885240;
    *(ptr_u *)&g_147c23038 = (void *)&g_147c23020;
    *(ptr_u *)&g_147c23048 = (void *)&g_147c23030;
    *(ptr_u *)&g_147c230a0 = (void *)sub_145cf36c0;
    *(ptr_u *)&g_147c230b0 = (void *)sub_145cf3720;
    *(ptr_u *)&g_147c23058 = (void *)&g_147c23040;
    *(ptr_u *)&g_147c23068 = (void *)&g_147c23050;
    *(ptr_u *)&g_147c230c0 = (void *)sub_145cf3780;
    *(ptr_u *)&g_147c230d0 = (void *)sub_1458851c0;
    *(ptr_u *)&g_147c23078 = (void *)&g_147c23060;
    *(ptr_u *)&g_147c23088 = (void *)&g_147c23070;
    *(ptr_u *)&g_147c230e0 = (void *)sub_145cf37f0;
    *(ptr_u *)&g_147c230f0 = (void *)sub_145cf3860;
    *(ptr_u *)&g_147c23098 = (void *)&g_147c23080;
    *(ptr_u *)&g_147c230a8 = (void *)&g_147c23090;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c230f0;
    *(ptr_u *)&g_147c230b8 = (void *)&g_147c230a0;
    *(ptr_u *)&g_147c230c8 = (void *)&g_147c230b0;
    *(ptr_u *)&g_147c230d8 = (void *)&g_147c230c0;
    *(ptr_u *)&g_147c230e8 = (void *)&g_147c230d0;
    *(ptr_u *)&g_147c230f8 = (void *)&g_147c230e0;
    sub_145924e40(((struct s_141dac810_0 *)(&g_1499a7ed8)));
    atexit(sub_142be7d50);
    *(uint64_u *)&g_1499a7ec0 = 127;
    *(uint64_u *)&g_1499a7eb8 = 0xffffffff00000000;
    *(uint32_u *)&g_1499a7ec8 = 0;
    *(uint32_u *)&g_1499a7ed4 = 1000;
    return 127;
}
