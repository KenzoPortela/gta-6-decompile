#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/VehicleGlassComponentEntity.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb160.h"
#include "americas/src/sub_story/game/system/system_1400f85a0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/task/ai_140153f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/peds/peds_1401588c0.h"
#include "americas/src/sub_story/game/peds/peds_140158c20.h"
#include "americas/src/sub_story/game/peds/peds_14015a4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140163e40.h"
#include "americas/src/sub_story/game/physics/physics_1401db660.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_1402024b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8370.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/task/ai_140456e60.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"
#include "americas/src/sub_story/game/streaming/streaming_140510e30.h"
#include "americas/src/sub_story/game/vfx/vfx_140526b10.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df560.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/scene/scene_140738fa0.h"
#include "americas/src/sub_story/game/scene/scene_140739110.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/peds/peds_1407f3590.h"
#include "americas/src/sub_story/game/peds/peds_1408036e0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e96e0.h"
#include "americas/src/sub_story/game/physics/physics_1408f65b0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a12580.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e8b0.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/game/scene/scene_140a7e7a0.h"
#include "americas/src/sub_story/game/audio/audio_140ae28c0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/peds/peds_140ba4bb0.h"
#include "americas/src/sub_story/game/peds/peds_140bb08f0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140bec8d0.h"
#include "americas/src/sub_story/game/system/system_140bfb0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9730.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/task/ai_140ee11a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f033a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141013050.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_1412264b0.h"
#include "americas/src/sub_story/game/system/system_141319fb0.h"
#include "americas/src/sub_story/game/peds/peds_1414d4200.h"
#include "americas/src/sub_story/game/audio/audio_14154a390.h"
#include "americas/src/sub_story/game/audio/audio_14156e0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141648db0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/physics/physics_1416dbb00.h"
#include "americas/src/sub_story/game/task/ai_14173fb60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/stats/stats_1418aebd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1418edfa0.h"
#include "americas/src/sub_story/game/text/text_1419be020.h"
#include "americas/src/sub_story/game/physics/physics_141a0ff40.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"
#include "americas/src/sub_story/game/system/system_141cffb80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32e40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32ff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d33070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d330f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d33240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d33280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d333c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d33520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d33810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d33b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d33bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d377d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d39c00.h"
#include "americas/src/sub_story/game/task/ai_141d449c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/physics/physics_141e10dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142014ce0.h"
#include "americas/src/sub_story/game/system/system_1421b5fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1423c2d20.h"
#include "americas/src/sub_story/game/streaming/streaming_1423dd590.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fa00.h"
#include "americas/src/sub_story/game/physics/physics_142675540.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/audio/audio_1427202f0.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/audio/audio_143225340.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14333f9b0.h"
#include "americas/src/sub_story/game/stats/stats_143b79800.h"
#include "americas/src/sub_story/game/animation/animation_143efda20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2bfa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f37910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440f2660.h"
#include "americas/src/sub_story/game/network/network_144d91590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d4940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"
#include "americas/src/sub_story/game/animation/animation_145540ef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c8300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d1980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d78b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d78d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d78f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d79b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d79d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d79f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8c50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d9420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d9440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d9460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d9480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dacf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dad20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dad50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dad80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dadb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcaf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcb20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ddb80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ddbb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457de740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dfcc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dfce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dfd00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dfd20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dfd40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457e0ad0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145adf1d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145adfd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ae0e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ae1620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ae1de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ae25a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ae3ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ae45a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ae4ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ae57e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ae6a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145aebca0.h"

void class_146186910__vf1(void)
{
    struct class_1465a8b10 *v1;

    sub_145ad7960();
    sub_145adb410();
    sub_145ad8e40();
    sub_145ad8ec0();
    sub_145ad80c0();
    sub_145ad8140();
    sub_145ad8f40();
    sub_145ad8fc0();
    sub_145ad9040();
    sub_145ad78b0();
    sub_145ad90c0();
    sub_145ad9140();
    sub_145ad91c0();
    sub_145ad9240();
    sub_145ad92c0();
    sub_145ad9340();
    sub_145ad93c0();
    sub_145ad81c0();
    sub_145ad9440();
    sub_145ad94c0();
    sub_145ad7900();
    sub_145ad78c0();
    sub_145ad7990();
    sub_145ada240();
    sub_145ad9540();
    sub_145ad95c0();
    sub_145ad9640();
    sub_145ad96c0();
    sub_145ad9740();
    sub_145ad97c0();
    sub_145ad9840();
    sub_145ad98c0();
    sub_145ada360();
    sub_145ad8240();
    sub_145ad82c0();
    sub_141d32d70();
    sub_145ada400();
    sub_145ad9940();
    sub_145ad8340();
    sub_145ad83c0();
    sub_145ad99c0();
    sub_145ad8440();
    sub_145ad9a40();
    sub_145ad7e90();
    sub_145ad9ac0();
    sub_145ad7f00();
    sub_145ad9b40();
    sub_145adbbd0();
    sub_145ada710();
    sub_145ad84c0();
    sub_145ad7920();
    sub_145ada4a0();
    sub_145ad8540();
    sub_145ad9bc0();
    sub_145ada540();
    sub_145ad9c40();
    sub_145ad85c0();
    sub_145ad8640();
    sub_145ad9cc0();
    sub_145ad86c0();
    sub_145ad78d0();
    sub_145adb020();
    sub_141d33520();
    sub_145ad8740();
    sub_145ad78e0();
    sub_145ad7940();
    sub_145ad78f0();
    sub_145ad9d40();
    sub_145ad7ab0();
    sub_145ad9dc0();
    sub_141d32e70();
    sub_141d32ef0();
    sub_141d32f70();
    sub_141d32ff0();
    sub_141d33070();
    sub_145ad9e40();
    sub_145ad8b40(*(uint32_u *)(*(uint64_u *)&g_1499aad80 + 12));
    sub_145ad8bc0(*(uint32_u *)(*(uint64_u *)&g_1499aad80 + 12));
    sub_145ad8c40(*(uint32_u *)(*(uint64_u *)&g_1499aad80 + 12));
    sub_145ada2d0(*(uint32_u *)(*(uint64_u *)&g_1499ab298 + 12));
    sub_145ada5e0();
    sub_145ad79e0();
    sub_145ad7a60();
    sub_145adb160();
    sub_145adaf20();
    sub_145adb2a0();
    v1 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
    v1->vt->vf3(v1);
    sub_145ad9ec0();
    sub_145ad9f40();
    sub_141d32d90(2, __noarg); return;
}

void sub_145ad78b0(void)
{
    sub_145ad9fc0(); return;
}

void sub_145ad78c0(void)
{
    sub_145ad8ac0(); return;
}

void sub_145ad78d0(void)
{
    sub_145ad8940(); return;
}

void sub_145ad78e0(void)
{
    sub_145ad7b50(); return;
}

void sub_145ad78f0(void)
{
    sub_145ada1c0(); return;
}

void sub_145ad7900(void)
{
    sub_145ad8840();
    sub_145ad88c0();
    sub_145ad87c0(); return;
}

void sub_145ad7920(void)
{
    sub_145ad89c0();
    sub_145ada040();
    sub_145ada0c0();
    sub_145ad8a40(); return;
}

void sub_145ad7940(void)
{
    if (*(uint8_t *)&g_1499aaa08 == 0) {
        sub_141d33810();
        *(uint8_t *)&g_1499aaa08 = 1;
    }
    return;
}

void sub_145ad7960(void)
{
    struct s_145ad7a20_0 *v1;

    v1 = (struct s_145ad7a20_0 *)sub_144f97130(48);
    if (v1 != NULL) {
        sub_145ad7a20(v1);
    }
    *(ptr_u *)&g_147528e08 = v1;
    return;
}

void sub_145ad7990(void)
{
    struct s_145ad7990_32 *v1;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    sub_145ad79c0((int64_t)(int32_t)sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xca5ed810, 1)); return;
}

void sub_145ad79c0(uint64_t a1)
{
    sub_1417abae0(((struct s_141035750_0 *)(&g_1499aa8b8)), 1280, a1, 8); return;
}

void sub_145ad79e0(void)
{
    struct class_1465a8b10 *v1;

    sub_141d330f0();
    sub_145ada140();
    v1 = (struct class_1465a8b10 *)sub_144f97130(5488);
    if (v1 != NULL) {
        ((struct class_1465a8b10 *)(v1))->ctor();
    }
    *(ptr_u *)&g_14ab56e30 = v1;
    return;
}

struct s_145ad7a20_0 *sub_145ad7a20(struct s_145ad7a20_0 *a1)
{
    a1->f0x0_32 = 0x61a8;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x8_64 = sub_144d9c140(16, 0x1e8480);
    return a1;
}

void sub_145ad7a60(void)
{
    void *v1;

    if (*(uint32_u *)&g_14a9b120c <= 15 && *(uint32_u *)&g_14a9b1208 <= 15) {
        sub_145ad7e20();
    }
    *(uint32_u *)&g_14a9b120c = 16;
    v1 = *(ptr_u *)&g_14a9b1210;
    *(v256_u *)(((char *)(v1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    return;
}

void sub_145ad7ab0(void)
{
    struct s_145ad7ab0_32 *v1;
    uint32_t v2;

    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aadf0));
    if (v1 != NULL && *(uint64_u *)&g_147c22df0 == 0) {
        v2 = f32_to_i64_trunc((float)(int64_t)(uint64_t)v1->f0xc_32 * 2.5f);
        sub_145ad8cc0(v2);
        if (*(uint32_u *)&g_147c22880 * 1392 / 100 < v2) {
            sub_141d33280(v2);
        }
    }
    sub_145ad7b20(); return;
}

void sub_145ad7b20(void)
{
    struct s_145ad7b20_32 *v1;
    uint64_t v2;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xc770a4c8, 1);
    sub_145ad8d40((uint32_t)v2); return;
}

void sub_145ad7b50(void)
{
    if (__builtin_expect(!!(*(uint64_u *)&g_1499aa7b0 != 0), 0)) {
        return;
    }
    sub_145ad7be0();
    sub_141d32de0();
    sub_141d32e10();
    sub_141d32e40();
    sub_145ad7c10();
    sub_145ad7c40();
    sub_145ad7c70();
    sub_145ad7ca0();
    sub_145ad7cd0();
    sub_145ad7d00();
    sub_145ad7d30();
    sub_145ad7d60();
    sub_141d377d0();
    sub_145ad7d90();
    sub_145ad7bc0(); return;
}

void sub_145ad7bc0(void)
{
    if (__builtin_expect(!!(*(uint64_u *)&g_1499aa7b0 == 0), 1)) {
        *(ptr_u *)&g_1499aa7b0 = (void *)&g_146c6f888;
    }
    return;
}

void sub_145ad7be0(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_1499748f8 == 0), 1)) {
        v1 = *(uint64_u *)&g_14a9ec938;
        *(uint8_t *)&g_1499748f8 = 1;
        if (v1 != 0) {
            *(uint64_u *)&g_14abbe7c8 = v1;
        }
    }
    return;
}

void sub_145ad7c10(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_149974a8c == 0), 1)) {
        v1 = *(uint64_u *)&g_149aae580;
        *(uint8_t *)&g_149974a8c = 1;
        if (v1 != 0) {
            *(uint64_u *)&g_14abbe7e8 = v1;
        }
    }
    return;
}

void sub_145ad7c40(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_1499748fc == 0), 1)) {
        v1 = *(uint64_u *)&g_149e58198;
        *(uint8_t *)&g_1499748fc = 1;
        if (v1 != 0) {
            *(uint64_u *)&g_14abbe7f0 = v1;
        }
    }
    return;
}

void sub_145ad7c70(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_149974a90 == 0), 1)) {
        v1 = *(uint64_u *)&g_149974a98;
        *(uint8_t *)&g_149974a90 = 1;
        if (v1 != 0) {
            *(uint64_u *)&g_14abbe800 = v1;
        }
    }
    return;
}

void sub_145ad7ca0(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_149974900 == 0), 1)) {
        v1 = *(uint64_u *)&g_14a9ec958;
        *(uint8_t *)&g_149974900 = 1;
        if (v1 != 0) {
            *(uint64_u *)&g_14abbe808 = v1;
        }
    }
    return;
}

void sub_145ad7cd0(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_149974904 == 0), 1)) {
        v1 = *(uint64_u *)&g_14a9ec960;
        *(uint8_t *)&g_149974904 = 1;
        if (v1 != 0) {
            *(uint64_u *)&g_14abbe810 = v1;
        }
    }
    return;
}

void sub_145ad7d00(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_1499748f0 == 0), 1)) {
        v1 = *(uint64_u *)&g_14a9ec948;
        *(uint8_t *)&g_1499748f0 = 1;
        if (v1 != 0) {
            *(uint64_u *)&g_14abbe820 = v1;
        }
    }
    return;
}

void sub_145ad7d30(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_1499748f4 == 0), 1)) {
        v1 = *(uint64_u *)&g_14a9ec950;
        *(uint8_t *)&g_1499748f4 = 1;
        if (v1 != 0) {
            *(uint64_u *)&g_14abbe828 = v1;
        }
    }
    return;
}

void sub_145ad7d60(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_149974aa0 == 0), 1)) {
        v1 = *(uint64_u *)&g_149974aa8;
        *(uint8_t *)&g_149974aa0 = 1;
        if (v1 != 0) {
            *(uint64_u *)&g_14abbe830 = v1;
        }
    }
    return;
}

void sub_145ad7d90(void)
{
    sub_145ada870();
    sub_145ad7dc0();
    sub_145ad7f70();
    sub_145ada7c0();
    sub_145ad7fe0();
    sub_145ad8dc0();
    sub_145ad8050(); return;
}

void sub_145ad7dc0(void)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_146179da0;
    *(v256_u *)&g_149974fe8 = *(v256_t *)&g_146179d80;
    v2 = *(v256_t *)&g_146179dc0;
    *(v256_u *)&g_149975008 = v1;
    *(v256_u *)&g_149975028 = v2;
    *(uint64_u *)&g_149975048 = 0xe81869c8efe93058;
    *(uint64_u *)(((char *)((void *)&g_149975048)) + 8) = 0xc8476d310e4d144a;
    *(uint64_u *)&g_149975058 = 0x585b2c0f0ef3d9ee;
    *(uint32_u *)&g_149975060 = 0x51a1ea49;
    return;
}

void sub_145ad7e20(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, 128);
    v2 = *(uint32_u *)&g_14a9b120c;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, ((void *)(*(uint64_u *)&g_14a9b1210)), (uint64_t)v2 << 3);
    }
    v3 = *(uint64_u *)&g_14a9b1210;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14a9b1210 = v1;
    *(uint32_u *)&g_14a9b1208 = 16;
    return;
}

void sub_145ad7e90(void)
{
    struct s_145ad7e90_32 *v1;
    uint64_t v2;
    struct s_145ad7e90_33 *v3;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x4d6735ae, 1);
    v3 = (struct s_145ad7e90_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        sub_144fc2180(0, ((void *)("PtFxSortedEntity")));
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 240);
    }
    *(ptr_u *)&g_149974a98 = v3;
    return;
}

void sub_145ad7f00(void)
{
    struct s_145ad7f00_32 *v1;
    struct s_145ad7f00_33 *v2;
    uint64_t v3;

    v1 = (struct s_145ad7f00_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x5e047c3e, 128);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehicleGlassComponentEntity", 0x5e047c3e);
        v1->f0x20_64 = 0;
        sub_1416cbe00(v1, (uint32_t)v3, 240);
    }
    *(ptr_u *)&g_149974aa8 = v1;
    return;
}

void sub_145ad7f70(void)
{
    struct s_145ad7f70_32 *v1;
    uint32_t v2, v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14abbe7e0));
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbe024;
    v3 = v1->f0xc_32;
    local_1c = 4;
    local_20 = v2;
    sub_141d33240(((struct s_140a7ac70_2 *)(&g_14abbe010)), v3, v2 + 31);
    sub_145adf1d0(&local_1c, &local_20);
    sub_145ada960(((uint64_t)(&g_14abbe008)), 4); return;
}

void sub_145ad7fe0(void)
{
    struct s_145ad7fe0_32 *v1;
    uint32_t v2, v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14abbe7d8));
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbeecc;
    v3 = v1->f0xc_32;
    local_1c = 3;
    local_20 = v2;
    sub_141d33240(((struct s_140a7ac70_2 *)(&g_14abbeeb8)), v3, v2 + 77);
    sub_145ae6a70(&local_1c, &local_20);
    sub_145ada960(((uint64_t)(&g_14abbeeb0)), 3); return;
}

void sub_145ad8050(void)
{
    struct s_145ad8050_32 *v1;
    uint32_t v2, v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14abbe7d0));
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbdfe4;
    v3 = v1->f0xc_32;
    local_1c = 2;
    local_20 = v2;
    sub_141d33240(((struct s_140a7ac70_2 *)(&g_14abbdfd0)), v3, v2 + 51);
    sub_145ae57e0(&local_1c, &local_20);
    sub_145ada960(((uint64_t)(&g_14abbdfc8)), 2); return;
}

void sub_145ad80c0(void)
{
    struct s_145ad80c0_32 *v1;
    struct s_145ad80c0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145ad80c0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xf0ecdf87, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 80);
    }
    v4 = local_10;
    *(ptr_u *)&g_1492d7d90 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad8140(void)
{
    struct s_145ad8140_32 *v1;
    struct s_145ad8140_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145ad8140_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x382627d0, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 16);
    }
    v4 = local_10;
    *(ptr_u *)&g_14788f8a8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad81c0(void)
{
    struct s_145ad81c0_32 *v1;
    struct s_145ad81c0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145ad81c0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x529485a1, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 336);
    }
    v4 = local_10;
    *(ptr_u *)&g_149e576c8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad8240(void)
{
    struct s_145ad8240_32 *v1;
    struct s_145ad8240_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145ad8240_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xb533143c, 1);
        v1->f0x20_64 = 0;
        sub_145aebd40(((struct s_14001a900_38 *)(v1)), (uint32_t)v3, 56);
    }
    v4 = local_10;
    *(ptr_u *)&g_1499aa1a8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad82c0(void)
{
    struct s_145ad82c0_32 *v1;
    struct s_145ad82c0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145ad82c0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x40eac531, 31);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 216);
    }
    v4 = local_10;
    *(ptr_u *)&g_14ab6c9b0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad8340(void)
{
    struct s_145ad8340_32 *v1;
    struct s_145ad8340_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145ad8340_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x683d4c73, 10);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 80);
    }
    v4 = local_10;
    *(ptr_u *)&g_147528300 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad83c0(void)
{
    struct s_145ad83c0_32 *v1;
    struct s_145ad83c0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145ad83c0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xffd1343d, 60);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 144);
    }
    v4 = local_10;
    *(ptr_u *)&g_14a951408 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad8440(void)
{
    struct s_145ad8440_32 *v1;
    struct s_145ad8440_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145ad8440_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xf66ca574, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 2416);
    }
    v4 = local_10;
    *(ptr_u *)&g_148765728 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad84c0(void)
{
    struct s_145ad84c0_32 *v1;
    struct s_145ad84c0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145ad84c0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xe7509171, 800);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 40);
    }
    v4 = local_10;
    *(ptr_u *)&g_149f148f0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad8540(void)
{
    struct s_145ad8540_32 *v1;
    struct s_145ad8540_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145ad8540_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xb71bac09, 43);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 280);
    }
    v4 = local_10;
    *(ptr_u *)&g_147ed5f68 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad85c0(void)
{
    struct s_145ad85c0_32 *v1;
    struct s_145ad85c0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145ad85c0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xd29eb05b, 104);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 8);
    }
    v4 = local_10;
    *(ptr_u *)&g_14788fb98 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad8640(void)
{
    struct s_145ad8640_32 *v1;
    struct s_145ad8640_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145ad8640_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x80740ebe, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 8);
    }
    v4 = local_10;
    *(ptr_u *)&g_1475287e0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad86c0(void)
{
    struct s_145ad86c0_32 *v1;
    struct s_145ad86c0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145ad86c0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xc1c1ee50, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 1536);
    }
    v4 = local_10;
    *(ptr_u *)&g_14a9e8ad0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad8740(void)
{
    struct s_145ad8740_32 *v1;
    struct s_145ad8740_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145ad8740_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x27fa97ae, 256);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 96);
    }
    v4 = local_10;
    *(ptr_u *)&g_148568a78 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad87c0(void)
{
    struct s_145ad87c0_32 *v1;
    struct s_145ad87c0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145ad87c0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x857da83e, 4);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 24);
    }
    v4 = local_10;
    *(ptr_u *)&g_14856df30 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad8840(void)
{
    struct s_145ad8840_32 *v1;
    struct s_145ad8840_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145ad8840_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xef501806, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 304);
    }
    v4 = local_10;
    *(ptr_u *)&g_1490964e0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad88c0(void)
{
    struct s_145ad88c0_32 *v1;
    struct s_145ad88c0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145ad88c0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xb1786625, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 40);
    }
    v4 = local_10;
    *(ptr_u *)&g_14856df48 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad8940(void)
{
    struct s_145ad8940_32 *v1;
    struct s_145ad8940_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145ad8940_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x9dc08b3b, 12);
        v1->f0x20_64 = 0;
        sub_1416cbe00(v1, (uint32_t)v3, 3152);
    }
    v4 = local_10;
    *(ptr_u *)&g_148765780 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad89c0(void)
{
    struct s_145ad89c0_32 *v1;
    struct s_145ad89c0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145ad89c0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x2cce1a20, 32);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 0x3690);
    }
    v4 = local_10;
    *(ptr_u *)&g_149296ea8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad8a40(void)
{
    struct s_145ad8a40_32 *v1;
    struct s_145ad8a40_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145ad8a40_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x1c14589, 32);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 5760);
    }
    v4 = local_10;
    *(ptr_u *)&g_1492977c8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad8ac0(void)
{
    struct s_145ad8ac0_32 *v1;
    struct s_145ad8ac0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145ad8ac0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xcdfa82c1, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 2944);
    }
    v4 = local_10;
    *(ptr_u *)&g_1499a9e70 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad8b40(uint32_t a1)
{
    struct s_145ad8b40_32 *v1;
    uint64_t v2, v4;
    struct s_145ad8b40_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xac9f5436, a1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 54), 54);
    v3 = (struct s_145ad8b40_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 752);
    }
    v4 = local_18;
    *(ptr_u *)&g_1492e3130 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad8bc0(uint32_t a1)
{
    struct s_145ad8bc0_32 *v1;
    uint64_t v2, v4;
    struct s_145ad8bc0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x5c8b89ea, a1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 234), 234);
    v3 = (struct s_145ad8bc0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 568);
    }
    v4 = local_18;
    *(ptr_u *)&g_1492e3138 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad8c40(uint32_t a1)
{
    struct s_145ad8c40_32 *v1;
    uint64_t v2, v4;
    struct s_145ad8c40_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x3d55ecdb, a1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 219), 219);
    v3 = (struct s_145ad8c40_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 552);
    }
    v4 = local_18;
    *(ptr_u *)&g_1492e3140 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad8cc0(uint32_t a1)
{
    struct s_145ad8cc0_32 *v1;
    uint64_t v2, v4;
    struct s_145ad8cc0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x362bca10, a1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 16), 16);
    v3 = (struct s_145ad8cc0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 304);
    }
    v4 = local_18;
    *(ptr_u *)&g_147c22df0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad8d40(uint32_t a1)
{
    struct s_145ad8d40_32 *v1;
    struct s_145ad8d40_33 *v2;
    uint64_t v3, v4;
    uint64_t local_18;

    sub_144fd9dd0(&local_18, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145ad8d40_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xc770a4c8, a1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 16);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499a9f78 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad8dc0(void)
{
    v256_t v1, v2, v3, v4, v5;

    v2 = *(v256_t *)&g_146179f80;
    v1 = *(v256_t *)&g_146179f60;
    *(v256_u *)&g_149975198 = *(v256_t *)&g_146179f40;
    v3 = *(v256_t *)&g_146179fa0;
    *(v256_u *)&g_1499751b8 = v1;
    *(v256_u *)&g_1499751d8 = v2;
    v4 = *(v256_t *)&g_146179fc0;
    *(v256_u *)&g_1499751f8 = v3;
    v5 = *(v256_t *)&g_146179fe0;
    *(v256_u *)&g_149975218 = v4;
    *(v256_u *)&g_149975238 = v5;
    *(uint64_u *)&g_149975258 = 0x96315dfd766780b6;
    *(uint32_u *)&g_149975260 = 0xeb20303;
    return;
}

void sub_145ad8e40(void)
{
    struct s_145ad8e40_32 *v1;
    uint64_t v2, v4;
    struct s_145ad8e40_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x5411e15c, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 92), 92);
    v3 = (struct s_145ad8e40_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 224);
    }
    v4 = local_18;
    *(ptr_u *)&g_14a9ec938 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad8ec0(void)
{
    struct s_145ad8ec0_32 *v1;
    uint64_t v2, v4;
    struct s_145ad8ec0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x39958261, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 97), 97);
    v3 = (struct s_145ad8ec0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 272);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbe2e8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad8f40(void)
{
    struct s_145ad8f40_32 *v1;
    uint64_t v2, v4;
    struct s_145ad8f40_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x3f678dcf, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 207), 207);
    v3 = (struct s_145ad8f40_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 256);
    }
    v4 = local_18;
    *(ptr_u *)&g_1498d79a8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad8fc0(void)
{
    struct s_145ad8fc0_32 *v1;
    uint64_t v2, v4;
    struct s_145ad8fc0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xa6b97c98, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 152), 152);
    v3 = (struct s_145ad8fc0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 320);
    }
    v4 = local_18;
    *(ptr_u *)&g_1498d79b0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad9040(void)
{
    struct s_145ad9040_32 *v1;
    uint64_t v2, v4;
    struct s_145ad9040_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x86f5a281, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 129), 129);
    v3 = (struct s_145ad9040_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 32);
    }
    v4 = local_18;
    *(ptr_u *)&g_14788f868 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad90c0(void)
{
    struct s_145ad90c0_32 *v1;
    uint64_t v2, v4;
    struct s_145ad90c0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x7c9ca433, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 51), 51);
    v3 = (struct s_145ad90c0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 16);
    }
    v4 = local_18;
    *(ptr_u *)&g_148d7aac0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad9140(void)
{
    struct s_145ad9140_32 *v1;
    uint64_t v2, v4;
    struct s_145ad9140_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x94e57350, 500);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 80), 80);
    v3 = (struct s_145ad9140_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 32);
    }
    v4 = local_18;
    *(ptr_u *)&g_14788fb50 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad91c0(void)
{
    struct s_145ad91c0_32 *v1;
    uint64_t v2, v4;
    struct s_145ad91c0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x5817ce07, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 7), 7);
    v3 = (struct s_145ad91c0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 352);
    }
    v4 = local_18;
    *(ptr_u *)&g_14a9ec948 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad9240(void)
{
    struct s_145ad9240_32 *v1;
    uint64_t v2, v4;
    struct s_145ad9240_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x79498f8d, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 141), 141);
    v3 = (struct s_145ad9240_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 16);
    }
    v4 = local_18;
    *(ptr_u *)&g_1477be8c0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad92c0(void)
{
    struct s_145ad92c0_32 *v1;
    uint64_t v2, v4;
    struct s_145ad92c0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x7d78bde8, 64);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 232), 232);
    v3 = (struct s_145ad92c0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 32);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe6470 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad9340(void)
{
    struct s_145ad9340_32 *v1;
    uint64_t v2, v4;
    struct s_145ad9340_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xe0b50aa6, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 166), 166);
    v3 = (struct s_145ad9340_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 304);
    }
    v4 = local_18;
    *(ptr_u *)&g_14a9ec950 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad93c0(void)
{
    struct s_145ad93c0_32 *v1;
    uint64_t v2, v4;
    struct s_145ad93c0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x24852309, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 9), 9);
    v3 = (struct s_145ad93c0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 1024);
    }
    v4 = local_18;
    *(ptr_u *)&g_149e58198 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad9440(void)
{
    struct s_145ad9440_32 *v1;
    uint64_t v2, v4;
    struct s_145ad9440_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xac8990f4, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 244), 244);
    v3 = (struct s_145ad9440_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 128);
    }
    v4 = local_18;
    *(ptr_u *)&g_1476d4f10 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad94c0(void)
{
    struct s_145ad94c0_32 *v1;
    uint64_t v2, v4;
    struct s_145ad94c0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x272e7f43, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 67), 67);
    v3 = (struct s_145ad94c0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 304);
    }
    v4 = local_18;
    *(ptr_u *)&g_149aae580 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad9540(void)
{
    struct s_145ad9540_32 *v1;
    uint64_t v2, v4;
    struct s_145ad9540_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x856cb1e6, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 230), 230);
    v3 = (struct s_145ad9540_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 576);
    }
    v4 = local_18;
    *(ptr_u *)&g_1492deba0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad95c0(void)
{
    struct s_145ad95c0_32 *v1;
    uint64_t v2, v4;
    struct s_145ad95c0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xa848addd, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 221), 221);
    v3 = (struct s_145ad95c0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 200);
    }
    v4 = local_18;
    *(ptr_u *)&g_1492d8520 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad9640(void)
{
    struct s_145ad9640_32 *v1;
    uint64_t v2, v4;
    struct s_145ad9640_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xb91e2d3e, 48);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 62), 62);
    v3 = (struct s_145ad9640_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 80);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499aa148 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad96c0(void)
{
    struct s_145ad96c0_32 *v1;
    uint64_t v2, v4;
    struct s_145ad96c0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xe768df51, 48);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 81), 81);
    v3 = (struct s_145ad96c0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 7536);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499aa198 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad9740(void)
{
    struct s_145ad9740_32 *v1;
    uint64_t v2, v4;
    struct s_145ad9740_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xf45b1f69, 48);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 105), 105);
    v3 = (struct s_145ad9740_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 2640);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499aa1a0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad97c0(void)
{
    struct s_145ad97c0_32 *v1;
    uint64_t v2, v4;
    struct s_145ad97c0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x989e7cd7, 48);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 215), 215);
    v3 = (struct s_145ad97c0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 128);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499aa138 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad9840(void)
{
    struct s_145ad9840_32 *v1;
    uint64_t v2, v4;
    struct s_145ad9840_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xc830ead6, 48);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 214), 214);
    v3 = (struct s_145ad9840_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 768);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499aa140 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad98c0(void)
{
    struct s_145ad98c0_32 *v1;
    uint64_t v2, v4;
    struct s_145ad98c0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x57bdc34b, 64);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 75), 75);
    v3 = (struct s_145ad98c0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 4896);
    }
    v4 = local_18;
    *(ptr_u *)&g_147613e10 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad9940(void)
{
    struct s_145ad9940_32 *v1;
    uint64_t v2, v4;
    struct s_145ad9940_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xf5becd13, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 19), 19);
    v3 = (struct s_145ad9940_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 120);
    }
    v4 = local_18;
    *(ptr_u *)&g_1490996a0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad99c0(void)
{
    struct s_145ad99c0_32 *v1;
    uint64_t v2, v4;
    struct s_145ad99c0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x1b994c72, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 114), 114);
    v3 = (struct s_145ad99c0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 0x2ba0);
    }
    v4 = local_18;
    *(ptr_u *)&g_1492de8e8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad9a40(void)
{
    struct s_145ad9a40_32 *v1;
    uint64_t v2, v4;
    struct s_145ad9a40_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xe4379a4c, 32);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 76), 76);
    v3 = (struct s_145ad9a40_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 8096);
    }
    v4 = local_18;
    *(ptr_u *)&g_1476462d0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad9ac0(void)
{
    struct s_145ad9ac0_32 *v1;
    uint64_t v2, v4;
    struct s_145ad9ac0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x4d6735ae, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 174), 174);
    v3 = (struct s_145ad9ac0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 336);
    }
    v4 = local_18;
    *(ptr_u *)&g_1487703d0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad9b40(void)
{
    struct s_145ad9b40_32 *v1;
    uint64_t v2, v4;
    struct s_145ad9b40_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x794d80f0, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 240), 240);
    v3 = (struct s_145ad9b40_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 288);
    }
    v4 = local_18;
    *(ptr_u *)&g_14a9ec958 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad9bc0(void)
{
    struct s_145ad9bc0_32 *v1;
    uint64_t v2, v4;
    struct s_145ad9bc0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xed089dc7, 42);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 199), 199);
    v3 = (struct s_145ad9bc0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 0x4020);
    }
    v4 = local_18;
    *(ptr_u *)&g_147ed6048 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad9c40(void)
{
    struct s_145ad9c40_32 *v1;
    uint64_t v2, v4;
    struct s_145ad9c40_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xce71a133, 111);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 51), 51);
    v3 = (struct s_145ad9c40_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 56);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe6490 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad9cc0(void)
{
    struct s_145ad9cc0_32 *v1;
    uint64_t v2, v4;
    struct s_145ad9cc0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x786998d9, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 217), 217);
    v3 = (struct s_145ad9cc0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 352);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499aae20 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad9d40(void)
{
    struct s_145ad9d40_32 *v1;
    uint64_t v2, v4;
    struct s_145ad9d40_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x21540ca8, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 168), 168);
    v3 = (struct s_145ad9d40_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 96);
    }
    v4 = local_18;
    *(ptr_u *)&g_1492e32d8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad9dc0(void)
{
    struct s_145ad9dc0_32 *v1;
    uint64_t v2, v4;
    struct s_145ad9dc0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xe97d0ce7, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 231), 231);
    v3 = (struct s_145ad9dc0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 40);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe6478 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad9e40(void)
{
    struct s_145ad9e40_32 *v1;
    uint64_t v2, v4;
    struct s_145ad9e40_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x72aaac3f, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 63), 63);
    v3 = (struct s_145ad9e40_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 728);
    }
    v4 = local_18;
    *(ptr_u *)&g_149251b18 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ad9ec0(void)
{
    struct s_145ad9ec0_32 *v1;
    uint64_t v2, v4;
    struct s_145ad9ec0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xcffdbb0e, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 14), 14);
    v3 = (struct s_145ad9ec0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 912);
    }
    v4 = local_18;
    *(ptr_u *)&g_1492d8140 = v3;
    sub_144fd9d80(v4);
    return;
}

struct s_144fd9d80_16 *sub_145ad9f40(void)
{
    struct s_145ad9f40_32 *v1;
    uint64_t v2, v4;
    struct s_145ad9f40_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xcaff066f, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 111), 111);
    v3 = (struct s_145ad9f40_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 592);
    }
    v4 = local_18;
    *(ptr_u *)&g_1492d81f8 = v3;
    return (struct s_144fd9d80_16 *)sub_144fd9d80(v4);
}

void sub_145ad9fc0(void)
{
    struct s_145ad9fc0_32 *v1;
    uint64_t v2, v4;
    struct s_145ad9fc0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x6461d6d0, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 208), 208);
    v3 = (struct s_145ad9fc0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 304);
    }
    v4 = local_18;
    *(ptr_u *)&g_14a9ec960 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ada040(void)
{
    struct s_145ada040_32 *v1;
    uint64_t v2, v4;
    struct s_145ada040_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x56433646, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 70), 70);
    v3 = (struct s_145ada040_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 332);
    }
    v4 = local_18;
    *(ptr_u *)&g_1492977b8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ada0c0(void)
{
    struct s_145ada0c0_32 *v1;
    uint64_t v2, v4;
    struct s_145ada0c0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x4478429d, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 157), 157);
    v3 = (struct s_145ada0c0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 176);
    }
    v4 = local_18;
    *(ptr_u *)&g_1492977c0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ada140(void)
{
    struct s_145ada140_32 *v1;
    uint64_t v2, v4;
    struct s_145ada140_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x2b868553, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 83), 83);
    v3 = (struct s_145ada140_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 0x9660);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499aad38 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ada1c0(void)
{
    struct s_145ada1c0_32 *v1;
    uint64_t v2, v4;
    struct s_145ada1c0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xa9b2b476, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 118), 118);
    v3 = (struct s_145ada1c0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 160);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499aaaa0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ada240(void)
{
    struct s_145ada240_32 *v1;
    struct s_145ada240_33 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint64_t local_18;

    sub_144fd9dd0(&local_18, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145ada240_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = *(uint32_u *)&g_1478b0070;
        v4 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xc2fa3987, 33);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v4, v3);
    }
    v5 = local_18;
    *(ptr_u *)&g_1478b0078 = v1;
    sub_144fd9d80(v5);
    return;
}

void sub_145ada2d0(uint32_t a1)
{
    struct s_145ada2d0_32 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_145ada2d0_33 *v4;
    uint64_t local_20;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x4cf5f35a, a1);
    v3 = *(uint32_u *)&g_147593e8c;
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_20, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 90), 90);
    v4 = (struct s_145ada2d0_33 *)sub_144f97130(56);
    if (v4 != NULL) {
        v4->f0x20_64 = 0;
        sub_1416cbe00(v4, (uint32_t)v2, (v3 + 15) & 0xfffffff0);
    }
    v5 = local_20;
    *(ptr_u *)&g_149e2ffa0 = v4;
    sub_144fd9d80(v5);
    return;
}

void sub_145ada360(void)
{
    struct s_145ada360_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_145ada360_33 *v6;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0xdffc5283, 1);
    v5 = sub_1450cef40(v2, v3, 0xdffc5283, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 131), 131);
    v6 = (struct s_145ada360_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 3040);
    }
    v7 = local_18;
    *(ptr_u *)&g_14ab56668 = v6;
    sub_144fd9d80(v7);
    return;
}

void sub_145ada400(void)
{
    struct s_145ada400_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_145ada400_33 *v6;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0xb7ed840d, 1);
    v5 = sub_1450cef40(v2, v3, 0xb7ed840d, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 13), 13);
    v6 = (struct s_145ada400_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_145540ef0(v6, (uint32_t)v5, 496);
    }
    v7 = local_18;
    *(ptr_u *)&g_14ab5d008 = v6;
    sub_144fd9d80(v7);
    return;
}

void sub_145ada4a0(void)
{
    struct s_145ada4a0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_145ada4a0_33 *v6;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0xddbc66f5, 42);
    v5 = sub_1450cef40(v2, v3, 0xddbc66f5, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 245), 245);
    v6 = (struct s_145ada4a0_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 0xb2c0);
    }
    v7 = local_18;
    *(ptr_u *)&g_14a02ceb8 = v6;
    sub_144fd9d80(v7);
    return;
}

void sub_145ada540(void)
{
    struct s_145ada540_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_145ada540_33 *v6;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0x2fa3b9a2, 111);
    v5 = sub_1450cef40(v2, v3, 0x2fa3b9a2, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 162), 162);
    v6 = (struct s_145ada540_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 848);
    }
    v7 = local_18;
    *(ptr_u *)&g_149e44dc8 = v6;
    sub_144fd9d80(v7);
    return;
}

void sub_145ada5e0(void)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5200;
        v3 = *(uint32_u *)v2;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5200;
        v3 = *(uint32_u *)v2;
    }
    *(uint32_u *)v2 = 0xffffffff;
    sub_145ada690();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint32_u *)v2 = v3;
    return;
}

void sub_145ada690(void)
{
    struct s_145ada690_32 *v1;
    uint64_t v2, v4;
    struct s_145ada690_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x6b1f73b3, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 179), 179);
    v3 = (struct s_145ada690_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 2720);
    }
    v4 = local_18;
    *(ptr_u *)&g_14764a8e8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ada710(void)
{
    struct s_145ada710_32 *v1;
    void *v2;
    uint32_t v3, v4;
    uint64_t v5, v6, v8;
    struct s_145ada710_33 *v7;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = (uint32_t)sub_1450cef40(v2, v3, 0x5a47f635, 1) * 6;
    v5 = sub_1450cef40(v2, v3, 0x45aaa13a, v4);
    v6 = sub_1450cef40(v2, v3, 0x45aaa13a, (uint32_t)v5);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 58), 58);
    v7 = (struct s_145ada710_33 *)sub_144f97130(56);
    if (v7 != NULL) {
        v7->f0x20_64 = 0;
        sub_1416cbe00(v7, (uint32_t)v6, 96);
    }
    v8 = local_18;
    *(ptr_u *)&g_148fe67a0 = v7;
    sub_144fd9d80(v8);
    return;
}

void sub_145ada7c0(void)
{
    v256_t v1, v2, v3, v4, v5;

    v1 = *(v256_t *)&g_146179e20;
    v2 = *(v256_t *)&g_146179e40;
    *(v256_u *)&g_149975084 = v1;
    *(v256_u *)&g_149975064 = *(v256_t *)&g_146179e00;
    *(v256_u *)&g_1499750a4 = v2;
    v3 = *(v256_t *)&g_146179e80;
    *(v256_u *)&g_1499750c4 = *(v256_t *)&g_146179e60;
    v4 = *(v256_t *)&g_146179ec0;
    *(v256_u *)&g_1499750e4 = v3;
    *(v256_u *)&g_149975104 = *(v256_t *)&g_146179ea0;
    *(v256_u *)&g_149975124 = v4;
    v5 = *(v256_t *)&g_146179f00;
    *(v256_u *)&g_149975144 = *(v256_t *)&g_146179ee0;
    *(v256_u *)&g_149975164 = v5;
    *(uint64_u *)&g_149975184 = 0xee2874c2f20cf112;
    *(uint64_u *)(((char *)((void *)&g_149975184)) + 8) = 0x7d94effb2affdc85;
    *(uint32_u *)&g_149975194 = 0x9ce999b3;
    return;
}

void sub_145ada870(void)
{
    sub_145ada9f0(*(uint8_t *)&g_1499748f0 == 0 ? (uint32_t)0x1ffff : 12);
    sub_145ada9f0(*(uint8_t *)&g_1499748f4 == 0 ? (uint32_t)0x1ffff : 13);
    sub_145adab90(*(uint8_t *)&g_1499748f8 == 0 ? (uint32_t)0x1ffff : 1);
    sub_145adabe0(*(uint8_t *)&g_1499748fc == 0 ? (uint32_t)0x1ffff : 6);
    sub_145adaa40(*(uint8_t *)&g_149974900 == 0 ? (uint32_t)0x1ffff : 9);
    sub_145adaa40(*(uint8_t *)&g_149974904 == 0 ? (uint32_t)0x1ffff : 10);
    sub_145adac90(*(uint32_u *)(*(uint64_u *)&g_14abbe7e0 + 12), __noarg);
    sub_145ada960(((uint64_t)(&g_146cacbf8)), 4);
    sub_145adacf0(*(uint32_u *)(*(uint64_u *)&g_14abbe7d8 + 12), __noarg);
    sub_145ada960(((uint64_t)(&g_146cacbf8)), 3);
    sub_145adad50(*(uint32_u *)(*(uint64_u *)&g_14abbe7d0 + 12), __noarg);
    sub_145ada960(((uint64_t)(&g_146cacbf8)), 2);
    sub_145adae80(); return;
}

void sub_145ada960(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v6, v7, v10;
    void *v3, *v8;
    int32_t v5, v9;

    v1 = (uint64_t)a2 * 48;
    v2 = v1 + (uint64_t)g_1477ae4d8;
    v3 = *(ptr_u *)v2;
    v4 = v1 + (uint64_t)g_1477ae4d4;
    v5 = *(uint32_u *)v4;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (uint64_t)v5 << 3;
        v7 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)(v3)) + v7) == a1) {
                return;
            }
            v7 = v7 + 8;
            if (v6 == v7) break;
        }
    }
    v8 = ((char *)((void *)g_1477ae4d0)) + v1;
    if (__builtin_expect(!!(v5 == *(uint32_u *)v8), 0)) {
        v9 = v5 >> 1;
        ((void (*)(FD_ANYARGS))sub_14256fa00)(v8, (v5 > 1 ? v9 : 1) + v5, (uint8_t)v9);
        v10 = *(uint32_u *)v4;
        v3 = *(ptr_u *)v2;
    } else {
        v10 = v5;
    }
    *(uint32_u *)v4 = (uint32_t)v10 + 1;
    *(uint64_u *)(((char *)(v3)) + (v10 << 3)) = a1;
    return;
}

void sub_145ada9f0(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 > 31), 0)) {
        return;
    }
    v1 = a1;
    sub_145adaac0(((struct s_140a7ac70_2 *)(g_14abbf3b0 + v1 * 568)), a1, *(uint32_u *)(*(uint64_u *)(g_14abbe7c0 + (v1 << 3)) + 12));
    sub_145ada960(((uint64_t)(&g_146cacbf8)), a1); return;
}

void sub_145adaa40(uint32_t a1)
{
    uint64_t v1, v2, v6;
    uint32_t v3, v4;
    void *v5;

    if (__builtin_expect(!!(a1 > 31), 0)) {
        return;
    }
    v1 = a1;
    v2 = v1 * 568;
    v3 = *(uint32_u *)(*(uint64_u *)(g_14abbe7c0 + (v1 << 3)) + 12);
    v4 = *(uint32_u *)(g_14abbf3c4 + v2);
    v5 = ((char *)((void *)g_14abbf3b0)) + v2;
    if (v4 != 0) {
        v6 = v4;
    } else {
        memset(((char *)((void *)&g_14abbf3e8)) + v2, 0x4abbe7ff, 512);
        v6 = 0;
    }
    sub_141d33240(((struct s_140a7ac70_2 *)(v5)), v3, v6);
    sub_145ada960(((uint64_t)(&g_146cacbf8)), a1); return;
}

void sub_145adaac0(struct s_145adaac0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_145adaac0_32 *v2;
    uint64_t v3, v4;
    void *v5;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        memset(((char *)((void *)a1)) + 56, (a2 & 0xffffffffffffff00) | 255, 512);
    }
    sub_141d33240(a1, a3, v1 + 1);
    *(ptr_u *)(a1->f0x8_64 + ((uint64_t)v1 << 3)) = (void *)&g_149930e18;
    a1->f0x79_8 = v1;
    v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab828));
    v3 = (uint32_t)a2;
    v4 = v3 * 568;
    v5 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v4) + ((uint64_t)*(uint8_t *)(g_14abbf429 + v4) << 3));
    VCALL(v5, 3)(v5, v3, v2->f0x0_64, v2->f0x8_32); return;
}

int32_t class_146560a00__vf3(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = (uint64_t)a2 * 568;
    v2 = *(uint8_t *)(g_14abbf429 + v1);
    if (v2 == 255) {
        v3 = v2;
    } else {
        v3 = (uint32_t)v2 << 4;
        v4 = *(uint64_u *)(g_14abbf3e0 + v1) + v3;
        *(uint64_u *)v4 = a3;
        *(uint64_u *)(v4 + 8) = a4;
    }
    return v3;
}

void sub_145adab90(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 > 31), 0)) {
        return;
    }
    v1 = a1;
    sub_145adac30(((struct s_140a7ac70_2 *)(g_14abbf3b0 + v1 * 568)), a1, *(uint32_u *)(*(uint64_u *)(g_14abbe7c0 + (v1 << 3)) + 12));
    sub_145ada960(((uint64_t)(&g_146cacbf8)), a1); return;
}

void sub_145adabe0(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 > 31), 0)) {
        return;
    }
    v1 = a1;
    sub_145adadb0(((struct s_140a7ac70_2 *)(g_14abbf3b0 + v1 * 568)), a1, *(uint32_u *)(*(uint64_u *)(g_14abbe7c0 + (v1 << 3)) + 12));
    sub_145ada960(((uint64_t)(&g_146cacbf8)), a1); return;
}

void sub_145adac30(struct s_145adac30_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    local_1c = a2;
    v1 = a1->f0x14_32;
    local_20 = v1;
    if (v1 == 0) {
        memset(((char *)((void *)a1)) + 56, (a2 & 0xffffffffffffff00) | 255, 512);
    }
    sub_141d33240(a1, a3, v1 + 8);
    sub_145adb810(a1, &local_1c, &local_20);
    return;
}

void sub_145adac90(uint32_t a1, uint64_t a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    v1 = *(uint32_u *)&g_14abbfca4;
    local_14 = 4;
    local_18 = v1;
    if (v1 == 0) {
        memset(&g_14abbfcc8, (a2 & 0xffffffffffffff00) | 255, 512);
    }
    sub_141d33240(((struct s_140a7ac70_2 *)(&g_14abbfc90)), a1, v1 + 64);
    sub_141d36660(&local_14, &local_18);
    return;
}

void sub_145adacf0(uint32_t a1, uint64_t a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    v1 = *(uint32_u *)&g_14abbfa6c;
    local_14 = 3;
    local_18 = v1;
    if (v1 == 0) {
        memset(&g_14abbfa90, (a2 & 0xffffffffffffff00) | 255, 512);
    }
    sub_141d33240(((struct s_140a7ac70_2 *)(&g_14abbfa58)), a1, v1 + 61);
    sub_141d344e0(&local_14, &local_18);
    return;
}

void sub_145adad50(uint32_t a1, uint64_t a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    v1 = *(uint32_u *)&g_14abbf834;
    local_14 = 2;
    local_18 = v1;
    if (v1 == 0) {
        memset(&g_14abbf858, (a2 & 0xffffffffffffff00) | 255, 512);
    }
    sub_141d33240(((struct s_140a7ac70_2 *)(&g_14abbf820)), a1, v1 + 63);
    sub_141d35540(&local_14, &local_18);
    return;
}

void sub_145adadb0(struct s_145adadb0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_145adadb0_32 *v2;
    uint64_t v3, v4;
    void *v5;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        memset(((char *)((void *)a1)) + 56, (a2 & 0xffffffffffffff00) | 255, 512);
    }
    sub_141d33240(a1, a3, v1 + 1);
    *(ptr_u *)(a1->f0x8_64 + ((uint64_t)v1 << 3)) = (void *)&g_1499321c8;
    a1->f0x6f_8 = v1;
    v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab038));
    v3 = (uint32_t)a2;
    v4 = v3 * 568;
    v5 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v4) + ((uint64_t)*(uint8_t *)(g_14abbf41f + v4) << 3));
    VCALL(v5, 3)(v5, v3, v2->f0x0_64, v2->f0x8_32); return;
}

int32_t class_146560c20__vf3(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = (uint64_t)a2 * 568;
    v2 = *(uint8_t *)(g_14abbf41f + v1);
    if (v2 == 255) {
        v3 = v2;
    } else {
        v3 = (uint32_t)v2 << 4;
        v4 = *(uint64_u *)(g_14abbf3e0 + v1) + v3;
        *(uint64_u *)v4 = a3;
        *(uint64_u *)(v4 + 8) = a4;
    }
    return v3;
}

void sub_145adae80(void)
{
    v256_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(v256_t *)&g_146179be0;
    v2 = *(v256_t *)&g_146179c00;
    *(v256_u *)&g_149974940 = *(v256_t *)&g_146179bc0;
    *(v256_u *)&g_149974960 = v1;
    v3 = *(v256_t *)&g_146179c20;
    *(v256_u *)&g_149974980 = v2;
    v4 = *(v256_t *)&g_146179c40;
    *(v256_u *)&g_1499749a0 = v3;
    v5 = *(v256_t *)&g_146179c60;
    *(v256_u *)&g_1499749c0 = v4;
    v6 = *(v256_t *)&g_146179c80;
    *(v256_u *)&g_1499749e0 = v5;
    v7 = *(v256_t *)&g_146179ca0;
    *(v256_u *)&g_149974a00 = v6;
    *(v256_u *)&g_149974a20 = v7;
    *(uint64_u *)&g_149974a40 = 0xc1cdf52fe8f80633;
    *(uint64_u *)(((char *)((void *)&g_149974a40)) + 8) = 0x6149156ccb1a5f1c;
    return;
}

void sub_145adaf20(void)
{
    struct s_145adaf20_32 *v1;
    struct s_145adaf20_33 *v2;

    v1 = ((struct s_142b7a3a0_1 *)(*(ptr_u *)&g_14a9b1210));
    v1->f0x30_64 = (uint64_t)sub_145955790;
    v1->f0x38_64 = (uint64_t)sub_140004380;
    v1->f0x40_64 = (uint64_t)sub_140004380;
    v1->f0x48_64 = (uint64_t)sub_140004380;
    v2 = ((struct s_145adaf20_33 *)(*(ptr_u *)&g_14ab56e30));
    v2->f0x86_16 = 6;
    *(uint32_u *)(v2->f0x78_64 + (uint64_t)(6 - (uint32_t)v2->f0x80_16) * 24) = 2;
    sub_145adfd70(((struct class_1465a8b10 *)(v2)));
    v2->f0x86_16 = 7;
    *(uint32_u *)(v2->f0x78_64 + (uint64_t)(7 - (uint32_t)v2->f0x80_16) * 24) = 2;
    sub_145ae0e60(((struct class_1465a8b10 *)(v2)));
    v2->f0x86_16 = 8;
    *(uint32_u *)(v2->f0x78_64 + (uint64_t)(8 - (uint32_t)v2->f0x80_16) * 24) = 2;
    sub_145ae1620(((struct class_1465a8b10 *)(v2)));
    v2->f0x86_16 = 9;
    *(uint32_u *)(v2->f0x78_64 + (uint64_t)(9 - (uint32_t)v2->f0x80_16) * 24) = 2;
    sub_145ae1de0(((struct class_1465a8b10 *)(v2)));
    v2->f0x86_16 = 0;
    return;
}

void sub_145adb020(void)
{
    sub_145520620(((struct s_140003fc0_36 *)(&g_14ab75fc0)), *(uint32_u *)(*(uint64_u *)&g_14a9ec938 + 12) << 2);
    sub_145520620(((struct s_140003fc0_36 *)(&g_14ab75fd0)), *(uint32_u *)(*(uint64_u *)&g_14abbe8c8 + 12) << 2);
    sub_145520620(((struct s_140003fc0_36 *)(&g_14ab75fe0)), *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12) << 2);
    sub_145520620(((struct s_140003fc0_36 *)(&g_14ab75ff0)), *(uint32_u *)(*(uint64_u *)&g_14abbe2e8 + 12) << 2);
    sub_145520620(((struct s_140003fc0_36 *)(&g_14ab76000)), *(uint32_u *)(*(uint64_u *)&g_149aae580 + 12) << 2);
    sub_145520620(((struct s_140003fc0_36 *)(&g_14ab76010)), *(uint32_u *)(*(uint64_u *)&g_149e58198 + 12) << 2);
    sub_145520620(((struct s_140003fc0_36 *)(&g_14ab76030)), *(uint32_u *)(*(uint64_u *)&g_149974a98 + 12) << 2);
    sub_145520620(((struct s_140003fc0_36 *)(&g_14ab76040)), *(uint32_u *)(*(uint64_u *)&g_14a9ec958 + 12) << 2);
    sub_145520620(((struct s_140003fc0_36 *)(&g_14ab76050)), *(uint32_u *)(*(uint64_u *)&g_14a9ec960 + 12) << 2);
    sub_145520620(((struct s_140003fc0_36 *)(&g_14ab76070)), *(uint32_u *)(*(uint64_u *)&g_14a9ec948 + 12) << 2);
    sub_145520620(((struct s_140003fc0_36 *)(&g_14ab76080)), *(uint32_u *)(*(uint64_u *)&g_14a9ec950 + 12) << 2);
    sub_145520620(((struct s_140003fc0_36 *)(&g_14ab76090)), *(uint32_u *)(*(uint64_u *)&g_149974aa8 + 12) << 2); return;
}

void sub_145adb160(void)
{
    struct s_145adb160_33 *v1;
    struct s_145adb160_34 *v2;

    *(ptr_u *)(*(uint64_u *)&g_14a9b1210 + 8) = (void *)sub_145955790;
    v1 = ((struct s_144d91f80_32 *)(*(ptr_u *)&g_14a9b1210));
    v1->f0x10_64 = (uint64_t)sub_140004380;
    v1->f0x18_64 = (uint64_t)sub_140004380;
    v1->f0x20_64 = (uint64_t)sub_140004380;
    v1->f0x28_64 = (uint64_t)sub_140004380;
    v2 = ((struct s_141d33bd0_0 *)(*(ptr_u *)&g_14ab56e30));
    v2->f0x86_16 = 1;
    *(uint32_u *)(v2->f0x78_64 + (uint64_t)(1 - (uint32_t)v2->f0x80_16) * 24) = 3;
    sub_141d33bd0(((struct class_1465a8b10 *)(v2)));
    v2->f0x86_16 = 2;
    *(uint32_u *)(v2->f0x78_64 + (uint64_t)(2 - (uint32_t)v2->f0x80_16) * 24) = 3;
    sub_145ae25a0(((struct class_1465a8b10 *)(v2)));
    v2->f0x86_16 = 3;
    *(uint32_u *)(v2->f0x78_64 + (uint64_t)(3 - (uint32_t)v2->f0x80_16) * 24) = 3;
    sub_145ae3ca0(((struct class_1465a8b10 *)(v2)));
    v2->f0x86_16 = 4;
    *(uint32_u *)(v2->f0x78_64 + (uint64_t)(4 - (uint32_t)v2->f0x80_16) * 24) = 3;
    sub_145ae45a0(((struct class_1465a8b10 *)(v2)));
    v2->f0x86_16 = 5;
    *(uint32_u *)(v2->f0x78_64 + (uint64_t)(5 - (uint32_t)v2->f0x80_16) * 24) = 3;
    sub_145ae4ea0(((struct class_1465a8b10 *)(v2)));
    v2->f0x86_16 = 0;
    return;
}

void sub_145adb2a0(void)
{
    struct s_145adb2a0_32 *v1;
    struct s_145adb2a0_33 *v2;

    v1 = ((struct s_145adb2a0_32 *)(*(ptr_u *)&g_14a9b1210));
    v1->f0x50_64 = (uint64_t)sub_1401506a0;
    v1->f0x58_64 = (uint64_t)sub_140a7e7a0;
    v1->f0x60_64 = (uint64_t)sub_140cd9730;
    v1->f0x68_64 = (uint64_t)sub_1408e97a0;
    v1->f0x70_64 = (uint64_t)sub_140cd9730;
    v1->f0x78_64 = (uint64_t)sub_140cd9730;
    v2 = ((struct s_145adb2a0_33 *)(*(ptr_u *)&g_14ab56e30));
    v2->f0x86_16 = 10;
    *(uint32_u *)(v2->f0x78_64 + (uint64_t)(10 - (uint32_t)v2->f0x80_16) * 24) = 4;
    sub_145adcc10(((struct class_1465a8b10 *)(v2)));
    v2->f0x86_16 = 11;
    *(uint32_u *)(v2->f0x78_64 + (uint64_t)(11 - (uint32_t)v2->f0x80_16) * 24) = 4;
    sub_145add850(((struct class_1465a8b10 *)(v2)));
    v2->f0x86_16 = 12;
    *(uint32_u *)(v2->f0x78_64 + (uint64_t)(12 - (uint32_t)v2->f0x80_16) * 24) = 4;
    sub_145addeb0(((struct class_1465a8b10 *)(v2)));
    v2->f0x86_16 = 13;
    *(uint32_u *)(v2->f0x78_64 + (uint64_t)(13 - (uint32_t)v2->f0x80_16) * 24) = 4;
    sub_145ade510(((struct class_1465a8b10 *)(v2)));
    v2->f0x86_16 = 14;
    *(uint32_u *)(v2->f0x78_64 + (uint64_t)(14 - (uint32_t)v2->f0x80_16) * 24) = 4;
    sub_145adeb70(((struct class_1465a8b10 *)(v2)));
    v2->f0x86_16 = 15;
    *(uint32_u *)(v2->f0x78_64 + (uint64_t)(15 - (uint32_t)v2->f0x80_16) * 24) = 4;
    sub_145adc5c0(((struct class_1465a8b10 *)(v2)));
    v2->f0x86_16 = 0;
    return;
}

void sub_145adb410(void)
{
    struct s_145adb410_32 *v1;
    struct s_145adb410_33 *v2;
    struct s_145adb410_34 *v3;
    struct s_145adb410_35 *v4;
    struct s_145adb410_36 *v5;
    struct s_145adb410_37 *v6, *v7;
    void *v8, *v9, *v10, *v11;
    uint64_t v12;

    v1 = (struct s_145adb410_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v1->f0x20_64 = 0;
        sub_145540ef0(v1, 700, 88);
    }
    *(ptr_u *)&g_1498e6400 = v1;
    v2 = (struct s_145adb410_33 *)sub_144f97130(56);
    if (v2 != NULL) {
        v2->f0x20_64 = 0;
        sub_145540ef0(v2, 10, 224);
    }
    *(ptr_u *)&g_1498e6408 = v2;
    v3 = (struct s_145adb410_34 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141895e90(v3, 1, 128);
    }
    *(ptr_u *)&g_147528e10 = v3;
    v4 = (struct s_145adb410_35 *)sub_144f97130(56);
    if (v4 != NULL) {
        v4->f0x20_64 = 0;
        sub_141895e90(v4, 150, 256);
    }
    *(ptr_u *)&g_148562618 = v4;
    v5 = (struct s_145adb410_36 *)sub_144f97130(56);
    if (v5 != NULL) {
        v5->f0x20_64 = 0;
        sub_141895e90(v5, 512, 96);
    }
    *(ptr_u *)&g_1476d5bb0 = v5;
    v6 = (struct s_145adb410_37 *)sub_144f97130(56);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = v6;
    } else {
        v6->f0x20_64 = 0;
        sub_141895e90(v6, 1200, 128);
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1476d5bb0));
        v7 = (struct s_145adb410_37 *)v6->f0x0_64;
    }
    v8 = *(ptr_u *)&g_1498e6400;
    *(ptr_u *)&g_148420810 = v6;
    v10 = *(ptr_u *)&g_147528e10;
    v9 = *(ptr_u *)&g_1498e6408;
    v11 = *(ptr_u *)&g_148562618;
    *(uint64_u *)&g_147528e18 = *(uint64_u *)v8;
    *(uint64_u *)&g_147528e20 = *(uint64_u *)v9;
    *(uint64_u *)&g_147528e28 = *(uint64_u *)v10;
    *(uint64_u *)&g_147528e30 = *(uint64_u *)v11;
    v12 = v5->f0x0_64;
    *(ptr_u *)&g_147528e40 = v7;
    *(uint64_u *)&g_147528e38 = v12;
    sub_141d6fdc0(((struct class_146195780 *)(*(uint64_u *)&g_14abbeef0)), 0x9f0123e3);
    sub_145adb5e0(); return;
}

void sub_145adb5e0(void)
{
    if (*(uint16_u *)&g_1477aeb62 <= 663) {
        sub_145adb750(*(uint16_u *)&g_1477aeb60);
    }
    if (*(uint16_u *)&g_1477aeb72 <= 663) {
        sub_145adb7b0(*(uint16_u *)&g_1477aeb70);
    }
    if (*(uint16_u *)&g_1477aeb82 <= 663) {
        sub_141d333c0(*(uint16_u *)&g_1477aeb80);
    }
    if (*(uint16_u *)&g_1477aeb92 <= 663) {
        sub_145adb6f0(((struct s_140145b90_0 *)(&g_1477aeb88)), *(uint16_u *)&g_1477aeb90);
    }
    if (*(uint16_u *)&g_1477aeba2 <= 663) {
        sub_145adb6f0(((struct s_140145b90_0 *)(&g_1477aeb98)), *(uint16_u *)&g_1477aeba0);
    }
    if (*(uint16_u *)&g_1477aebb2 <= 663) {
        sub_145adb6f0(((struct s_140145b90_0 *)(&g_1477aeba8)), *(uint16_u *)&g_1477aebb0);
    }
    if (*(uint16_u *)&g_1477aebc2 <= 663) {
        sub_145adb6f0(((struct s_140145b90_0 *)(&g_1477aebb8)), *(uint16_u *)&g_1477aebc0);
    }
    if (*(uint16_u *)&g_1477aebd2 <= 663) {
        sub_145adb6f0(((struct s_140145b90_0 *)(&g_1477aebc8)), *(uint16_u *)&g_1477aebd0);
    }
    if (__builtin_expect(!!(*(uint16_u *)&g_1477aebe2 > 663), 0)) {
        return;
    }
    sub_145adb6f0(((struct s_140145b90_0 *)(&g_1477aebd8)), *(uint16_u *)&g_1477aebe0); return;
}

void sub_145adb6f0(struct s_145adb6f0_0 *a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(16, 2656);
    memcpy(v2, v1, (uint64_t)a2 << 2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = 664;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

void sub_145adb750(uint32_t a1)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_1477aeb58;
    v2 = (void *)sub_144d9c140(8, 5312);
    memcpy(v2, v1, (uint64_t)a1 << 3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_1477aeb62 = 664;
    *(ptr_u *)&g_1477aeb58 = v2;
    return;
}

void sub_145adb7b0(uint32_t a1)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_1477aeb68;
    v2 = (void *)sub_144d9c140(16, 2656);
    memcpy(v2, v1, (uint64_t)a1 << 2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_1477aeb72 = 664;
    *(ptr_u *)&g_1477aeb68 = v2;
    return;
}

void sub_145adb810(struct s_145adb810_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v7, v12, v17, v22, v27, v32, v37;
    uint64_t v2, v3, v6, v8, v11, v13, v16, v18, v21, v23, v26, v28, v31, v33, v36, v38;
    struct s_145adb810_32 *v4;
    void *v5, *v10, *v15, *v20, *v25, *v30, *v35, *v40;
    struct s_145adb810_33 *v9;
    struct s_145adb810_34 *v14;
    struct s_145adb810_35 *v19;
    struct s_145adb810_36 *v24;
    struct s_145adb810_37 *v29;
    struct s_145adb810_38 *v34;
    struct s_145adb810_39 *v39;

    v1 = *(uint32_u *)a3;
    v2 = *(uint32_u *)a2;
    *(ptr_u *)(a1->f0x8_64 + ((uint64_t)v1 << 3)) = (void *)&g_149931160;
    a1->f0x43_8 = v1;
    v3 = v2 * 568;
    v4 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae48));
    v5 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v3) + ((uint64_t)*(uint8_t *)(g_14abbf3f3 + v3) << 3));
    VCALL(v5, 3)(v5, v2, v4->f0x0_64, v4->f0x8_32);
    v6 = *(uint32_u *)a2;
    v7 = *(uint32_u *)a3 + 1;
    v8 = v6 * 568;
    *(ptr_u *)(a1->f0x8_64 + ((uint64_t)v7 << 3)) = (void *)&g_1499314a8;
    a1->f0x54_8 = v7;
    v9 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaec0));
    v10 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v8) + ((uint64_t)*(uint8_t *)(g_14abbf404 + v8) << 3));
    VCALL(v10, 3)(v10, v6, v9->f0x0_64, v9->f0x8_32);
    v11 = *(uint32_u *)a2;
    v12 = *(uint32_u *)a3 + 2;
    v13 = v11 * 568;
    *(ptr_u *)(a1->f0x8_64 + ((uint64_t)v12 << 3)) = (void *)&g_1499317f0;
    a1->f0x60_8 = v12;
    v14 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf18));
    v15 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v13) + ((uint64_t)*(uint8_t *)(g_14abbf410 + v13) << 3));
    VCALL(v15, 3)(v15, v11, v14->f0x0_64, v14->f0x8_32);
    v16 = *(uint32_u *)a2;
    v17 = *(uint32_u *)a3 + 3;
    v18 = v16 * 568;
    *(ptr_u *)(a1->f0x8_64 + ((uint64_t)v17 << 3)) = (void *)&g_149931b38;
    a1->f0x5f_8 = v17;
    v19 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf10));
    v20 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v18) + ((uint64_t)*(uint8_t *)(g_14abbf40f + v18) << 3));
    VCALL(v20, 3)(v20, v16, v19->f0x0_64, v19->f0x8_32);
    v21 = *(uint32_u *)a2;
    v22 = *(uint32_u *)a3 + 4;
    v23 = v21 * 568;
    *(ptr_u *)(a1->f0x8_64 + ((uint64_t)v22 << 3)) = (void *)&g_149931e80;
    a1->f0x6b_8 = v22;
    v24 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14aad4598));
    v25 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v23) + ((uint64_t)*(uint8_t *)(g_14abbf41b + v23) << 3));
    VCALL(v25, 3)(v25, v21, v24->f0x0_64, v24->f0x8_32);
    v26 = *(uint32_u *)a2;
    v27 = *(uint32_u *)a3 + 5;
    v28 = v26 * 568;
    *(ptr_u *)(a1->f0x8_64 + ((uint64_t)v27 << 3)) = (void *)&g_1499321c8;
    a1->f0x6f_8 = v27;
    v29 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab038));
    v30 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v28) + ((uint64_t)*(uint8_t *)(g_14abbf41f + v28) << 3));
    VCALL(v30, 3)(v30, v26, v29->f0x0_64, v29->f0x8_32);
    v31 = *(uint32_u *)a2;
    v32 = *(uint32_u *)a3 + 6;
    v33 = v31 * 568;
    *(ptr_u *)(a1->f0x8_64 + ((uint64_t)v32 << 3)) = (void *)&g_149932510;
    a1->f0x75_8 = v32;
    v34 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab7a0));
    v35 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v33) + ((uint64_t)*(uint8_t *)(g_14abbf425 + v33) << 3));
    VCALL(v35, 3)(v35, v31, v34->f0x0_64, v34->f0x8_32);
    v37 = *(uint32_u *)a3 + 7;
    v36 = *(uint32_u *)a2;
    v38 = v36 * 568;
    *(ptr_u *)(a1->f0x8_64 + ((uint64_t)v37 << 3)) = (void *)&g_149930e18;
    a1->f0x79_8 = v37;
    v39 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab828));
    v40 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v38) + ((uint64_t)*(uint8_t *)(g_14abbf429 + v38) << 3));
    VCALL(v40, 3)(v40, v36, v39->f0x0_64, v39->f0x8_32); return;
}

int32_t class_146560a50__vf3(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = (uint64_t)a2 * 568;
    v2 = *(uint8_t *)(g_14abbf3f3 + v1);
    if (v2 == 255) {
        v3 = v2;
    } else {
        v3 = (uint32_t)v2 << 4;
        v4 = *(uint64_u *)(g_14abbf3e0 + v1) + v3;
        *(uint64_u *)v4 = a3;
        *(uint64_u *)(v4 + 8) = a4;
    }
    return v3;
}

int32_t class_146560aa0__vf3(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = (uint64_t)a2 * 568;
    v2 = *(uint8_t *)(g_14abbf404 + v1);
    if (v2 == 255) {
        v3 = v2;
    } else {
        v3 = (uint32_t)v2 << 4;
        v4 = *(uint64_u *)(g_14abbf3e0 + v1) + v3;
        *(uint64_u *)v4 = a3;
        *(uint64_u *)(v4 + 8) = a4;
    }
    return v3;
}

int32_t class_146560b10__vf3(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = (uint64_t)a2 * 568;
    v2 = *(uint8_t *)(g_14abbf410 + v1);
    if (v2 == 255) {
        v3 = v2;
    } else {
        v3 = (uint32_t)v2 << 4;
        v4 = *(uint64_u *)(g_14abbf3e0 + v1) + v3;
        *(uint64_u *)v4 = a3;
        *(uint64_u *)(v4 + 8) = a4;
    }
    return v3;
}

int32_t class_146560b60__vf3(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = (uint64_t)a2 * 568;
    v2 = *(uint8_t *)(g_14abbf40f + v1);
    if (v2 == 255) {
        v3 = v2;
    } else {
        v3 = (uint32_t)v2 << 4;
        v4 = *(uint64_u *)(g_14abbf3e0 + v1) + v3;
        *(uint64_u *)v4 = a3;
        *(uint64_u *)(v4 + 8) = a4;
    }
    return v3;
}

int32_t class_146560bd0__vf3(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = (uint64_t)a2 * 568;
    v2 = *(uint8_t *)(g_14abbf41b + v1);
    if (v2 == 255) {
        v3 = v2;
    } else {
        v3 = (uint32_t)v2 << 4;
        v4 = *(uint64_u *)(g_14abbf3e0 + v1) + v3;
        *(uint64_u *)v4 = a3;
        *(uint64_u *)(v4 + 8) = a4;
    }
    return v3;
}

int32_t class_146560c70__vf3(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = (uint64_t)a2 * 568;
    v2 = *(uint8_t *)(g_14abbf425 + v1);
    if (v2 == 255) {
        v3 = v2;
    } else {
        v3 = (uint32_t)v2 << 4;
        v4 = *(uint64_u *)(g_14abbf3e0 + v1) + v3;
        *(uint64_u *)v4 = a3;
        *(uint64_u *)(v4 + 8) = a4;
    }
    return v3;
}

void sub_145adbbd0(void)
{
    uint64_t v1, v3, v6, v8, v11, v13, v16, v18, v21, v23, v26, v28, v31, v33, v36, v38, v41, v43;
    uint16_t v2, v7, v12, v17, v22, v27, v32, v37, v42;
    void *v4, *v5, *v9, *v10, *v14, *v15, *v19, *v20, *v24, *v25, *v29, *v30, *v34, *v35, *v39, *v40,
        *v44, *v45;

    sub_145adbf60();
    v1 = *(uint64_u *)&g_149a631f0;
    if (v1 != 0) {
        v2 = *(uint16_u *)&g_148012900;
        if (v2 != *(uint16_u *)&g_148012908) {
            v3 = v2;
        } else {
            sub_141d33b40((uint64_t)v2 + 16, v2);
            v3 = *(uint16_u *)&g_148012900;
        }
        v4 = *(ptr_u *)&g_1480128f8;
        *(uint16_u *)&g_148012900 = v3 + 1;
        v5 = ((char *)(v4)) + ((uint32_t)(uint16_t)v3 << 4);
        *(uint64_u *)v5 = v1;
        *(ptr_u *)(((char *)(v5)) + 8) = (void *)sub_143234510;
    }
    sub_145adbfe0();
    v6 = *(uint64_u *)&g_14a02cf38;
    if (v6 != 0) {
        v7 = *(uint16_u *)&g_148012900;
        if (__builtin_expect(!!(v7 == *(uint16_u *)&g_148012908), 0)) {
            sub_141d33b40((uint64_t)v7 + 16, v7);
            v8 = *(uint16_u *)&g_148012900;
        } else {
            v8 = v7;
        }
        v9 = *(ptr_u *)&g_1480128f8;
        *(uint16_u *)&g_148012900 = v8 + 1;
        v10 = ((char *)(v9)) + ((uint32_t)(uint16_t)v8 << 4);
        *(uint64_u *)v10 = v6;
        *(ptr_u *)(((char *)(v10)) + 8) = (void *)sub_143234550;
    }
    sub_145adc060();
    v11 = *(uint64_u *)&g_14a02d010;
    if (v11 != 0) {
        v12 = *(uint16_u *)&g_148012900;
        if (__builtin_expect(!!(v12 == *(uint16_u *)&g_148012908), 0)) {
            sub_141d33b40((uint64_t)v12 + 16, v12);
            v13 = *(uint16_u *)&g_148012900;
        } else {
            v13 = v12;
        }
        v14 = *(ptr_u *)&g_1480128f8;
        *(uint16_u *)&g_148012900 = v13 + 1;
        v15 = ((char *)(v14)) + ((uint32_t)(uint16_t)v13 << 4);
        *(uint64_u *)v15 = v11;
        *(ptr_u *)(((char *)(v15)) + 8) = (void *)sub_143234590;
    }
    sub_145adc0e0();
    v16 = *(uint64_u *)&g_14a02d030;
    if (v16 != 0) {
        v17 = *(uint16_u *)&g_148012900;
        if (__builtin_expect(!!(v17 == *(uint16_u *)&g_148012908), 0)) {
            sub_141d33b40((uint64_t)v17 + 16, v17);
            v18 = *(uint16_u *)&g_148012900;
        } else {
            v18 = v17;
        }
        v19 = *(ptr_u *)&g_1480128f8;
        *(uint16_u *)&g_148012900 = v18 + 1;
        v20 = ((char *)(v19)) + ((uint32_t)(uint16_t)v18 << 4);
        *(uint64_u *)v20 = v16;
        *(ptr_u *)(((char *)(v20)) + 8) = (void *)sub_1432345d0;
    }
    sub_145adc160();
    v21 = *(uint64_u *)&g_14a02d038;
    if (v21 != 0) {
        v22 = *(uint16_u *)&g_148012900;
        if (__builtin_expect(!!(v22 == *(uint16_u *)&g_148012908), 0)) {
            sub_141d33b40((uint64_t)v22 + 16, v22);
            v23 = *(uint16_u *)&g_148012900;
        } else {
            v23 = v22;
        }
        v24 = *(ptr_u *)&g_1480128f8;
        *(uint16_u *)&g_148012900 = v23 + 1;
        v25 = ((char *)(v24)) + ((uint32_t)(uint16_t)v23 << 4);
        *(uint64_u *)v25 = v21;
        *(ptr_u *)(((char *)(v25)) + 8) = (void *)sub_143234610;
    }
    sub_145adc1e0();
    v26 = *(uint64_u *)&g_14a02d018;
    if (v26 != 0) {
        v27 = *(uint16_u *)&g_148012900;
        if (__builtin_expect(!!(v27 == *(uint16_u *)&g_148012908), 0)) {
            sub_141d33b40((uint64_t)v27 + 16, v27);
            v28 = *(uint16_u *)&g_148012900;
        } else {
            v28 = v27;
        }
        v29 = *(ptr_u *)&g_1480128f8;
        *(uint16_u *)&g_148012900 = v28 + 1;
        v30 = ((char *)(v29)) + ((uint32_t)(uint16_t)v28 << 4);
        *(uint64_u *)v30 = v26;
        *(ptr_u *)(((char *)(v30)) + 8) = (void *)sub_143234650;
    }
    sub_145adc260();
    v31 = *(uint64_u *)&g_148012910;
    if (v31 != 0) {
        v32 = *(uint16_u *)&g_148012900;
        if (__builtin_expect(!!(v32 == *(uint16_u *)&g_148012908), 0)) {
            sub_141d33b40((uint64_t)v32 + 16, v32);
            v33 = *(uint16_u *)&g_148012900;
        } else {
            v33 = v32;
        }
        v34 = *(ptr_u *)&g_1480128f8;
        *(uint16_u *)&g_148012900 = v33 + 1;
        v35 = ((char *)(v34)) + ((uint32_t)(uint16_t)v33 << 4);
        *(uint64_u *)v35 = v31;
        *(ptr_u *)(((char *)(v35)) + 8) = (void *)sub_143234690;
    }
    sub_145adc2e0();
    v36 = *(uint64_u *)&g_14a02d028;
    if (v36 != 0) {
        v37 = *(uint16_u *)&g_148012900;
        if (__builtin_expect(!!(v37 == *(uint16_u *)&g_148012908), 0)) {
            sub_141d33b40((uint64_t)v37 + 16, v37);
            v38 = *(uint16_u *)&g_148012900;
        } else {
            v38 = v37;
        }
        v39 = *(ptr_u *)&g_1480128f8;
        *(uint16_u *)&g_148012900 = v38 + 1;
        v40 = ((char *)(v39)) + ((uint32_t)(uint16_t)v38 << 4);
        *(uint64_u *)v40 = v36;
        *(ptr_u *)(((char *)(v40)) + 8) = (void *)sub_1432346d0;
    }
    sub_145adc360();
    v41 = *(uint64_u *)&g_14a02d020;
    if (v41 != 0) {
        v42 = *(uint16_u *)&g_148012900;
        if (__builtin_expect(!!(v42 == *(uint16_u *)&g_148012908), 0)) {
            sub_141d33b40((uint64_t)v42 + 16, v42);
            v43 = *(uint16_u *)&g_148012900;
        } else {
            v43 = v42;
        }
        v44 = *(ptr_u *)&g_1480128f8;
        *(uint16_u *)&g_148012900 = v43 + 1;
        v45 = ((char *)(v44)) + ((uint32_t)(uint16_t)v43 << 4);
        *(uint64_u *)v45 = v41;
        *(ptr_u *)(((char *)(v45)) + 8) = (void *)sub_143234710;
    }
    sub_145adc3e0();
    sub_145adc480();
    sub_145adc520(); return;
}

void sub_145adbf60(void)
{
    struct s_145adbf60_32 *v1;
    struct s_145adbf60_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145adbf60_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_145adbf60_33 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xfe12ce88, *(uint32_u *)(v2->f0x20_64 + 24));
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 0x6f80);
    }
    v4 = local_10;
    *(ptr_u *)&g_149a631f0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145adbfe0(void)
{
    struct s_145adbfe0_32 *v1;
    struct s_145adbfe0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145adbfe0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_145adbfe0_33 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xd7946dab, *(uint32_u *)(v2->f0x20_64 + 28));
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 112);
    }
    v4 = local_10;
    *(ptr_u *)&g_14a02cf38 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145adc060(void)
{
    struct s_145adc060_32 *v1;
    struct s_145adc060_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145adc060_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_145adc060_33 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xd026e9a8, *(uint32_u *)(v2->f0x20_64 + 32));
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 48);
    }
    v4 = local_10;
    *(ptr_u *)&g_14a02d010 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145adc0e0(void)
{
    struct s_145adc0e0_32 *v1;
    struct s_145adc0e0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145adc0e0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_145adc0e0_33 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xfe8e27d9, *(uint32_u *)(v2->f0x20_64 + 60));
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 56);
    }
    v4 = local_10;
    *(ptr_u *)&g_14a02d030 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145adc160(void)
{
    struct s_145adc160_32 *v1;
    struct s_145adc160_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145adc160_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_145adc160_33 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x3d211eca, *(uint32_u *)(v2->f0x20_64 + 64));
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 80);
    }
    v4 = local_10;
    *(ptr_u *)&g_14a02d038 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145adc1e0(void)
{
    struct s_145adc1e0_32 *v1;
    struct s_145adc1e0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145adc1e0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_145adc1e0_33 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xe3607a47, *(uint32_u *)(v2->f0x20_64 + 48));
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 464);
    }
    v4 = local_10;
    *(ptr_u *)&g_14a02d018 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145adc260(void)
{
    struct s_145adc260_32 *v1;
    struct s_145adc260_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145adc260_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_145adc260_33 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x24836b53, *(uint32_u *)(v2->f0x20_64 + 68));
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 304);
    }
    v4 = local_10;
    *(ptr_u *)&g_148012910 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145adc2e0(void)
{
    struct s_145adc2e0_32 *v1;
    struct s_145adc2e0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145adc2e0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_145adc2e0_33 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xb442603d, *(uint32_u *)(v2->f0x20_64 + 56));
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 160);
    }
    v4 = local_10;
    *(ptr_u *)&g_14a02d028 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145adc360(void)
{
    struct s_145adc360_32 *v1;
    struct s_145adc360_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145adc360_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_145adc360_33 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x74ab6150, *(uint32_u *)(v2->f0x20_64 + 52));
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 144);
    }
    v4 = local_10;
    *(ptr_u *)&g_14a02d020 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145adc3e0(void)
{
    struct s_145adc3e0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v7;
    struct s_145adc3e0_34 *v6;
    uint64_t local_18;

    v1 = ((struct s_145adc3e0_32 *)(*(ptr_u *)&g_14abbeef0));
    v3 = (void *)v1->f0x8_64;
    v2 = v1->f0x10_32;
    v4 = sub_1450cef40(v3, v2, 0x30660ce0, *(uint32_u *)(v1->f0x20_64 + 40));
    v5 = sub_1450cef40(v3, v2, 0x30660ce0, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 224), 224);
    v6 = (struct s_145adc3e0_34 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 256);
    }
    v7 = local_18;
    *(ptr_u *)&g_149e38460 = v6;
    sub_144fd9d80(v7);
    return;
}

void sub_145adc480(void)
{
    struct s_145adc480_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v7;
    struct s_145adc480_34 *v6;
    uint64_t local_18;

    v1 = ((struct s_145adc480_32 *)(*(ptr_u *)&g_14abbeef0));
    v3 = (void *)v1->f0x8_64;
    v2 = v1->f0x10_32;
    v4 = sub_1450cef40(v3, v2, 0xe65fa310, *(uint32_u *)(v1->f0x20_64 + 44));
    v5 = sub_1450cef40(v3, v2, 0xe65fa310, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 16), 16);
    v6 = (struct s_145adc480_34 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 2416);
    }
    v7 = local_18;
    *(ptr_u *)&g_149e38458 = v6;
    sub_144fd9d80(v7);
    return;
}

void sub_145adc520(void)
{
    struct s_145adc520_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v7;
    struct s_145adc520_34 *v6;
    uint64_t local_18;

    v1 = ((struct s_145adc520_32 *)(*(ptr_u *)&g_14abbeef0));
    v3 = (void *)v1->f0x8_64;
    v2 = v1->f0x10_32;
    v4 = sub_1450cef40(v3, v2, 0x297604f1, *(uint32_u *)(v1->f0x20_64 + 36));
    v5 = sub_1450cef40(v3, v2, 0x297604f1, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 241), 241);
    v6 = (struct s_145adc520_34 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 224);
    }
    v7 = local_18;
    *(ptr_u *)&g_149e38438 = v6;
    sub_144fd9d80(v7);
    return;
}

void sub_145adc5c0(struct class_1465a8b10 *a1)
{
    struct s_145adc5c0_32 *v1;

    sub_1457d1980(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7850(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457ddb80(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7870(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7a90(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dacf0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dad20(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dcac0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dfcc0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d8c50(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7ab0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dad50(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7ad0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457ddbb0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dd060(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7af0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d9420(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    v1 = (struct s_145adc5c0_32 *)a1->f0x40_64;
    sub_1457c8300(((void *)(v1->f0x48_64)), v1->f0x84_16, a1->f0x86_16, 2);
    sub_1457dd090(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d9440(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add400(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457de740(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dcaf0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dd0c0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d8c70(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dd0f0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dfce0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7b10(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dad80(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7890(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dfd00(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457e0ad0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dadb0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d78b0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add290(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add2b0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add340(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add2e0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add370(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add430(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_145add7c0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add310(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add3a0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add460(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_145add610(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add490(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add640(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add6d0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add580(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add3d0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add550(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add4c0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add670(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add4f0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add6a0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add730(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add7f0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add520(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add5b0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add760(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add5e0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add790(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add820(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d78d0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d78f0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d9460(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7910(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d9480(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dfd20(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add700(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7930(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7950(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7970(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7990(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dfd40(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d79b0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d79d0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d79f0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7a10(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dcb20(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d8c90(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dd120(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7a30(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2); return;
}

void sub_145adcc10(struct class_1465a8b10 *a1)
{
    struct s_145adcc10_32 *v1;

    sub_1457d1980(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7850(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457ddb80(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7870(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7a90(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dacf0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add270(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dad20(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dcac0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dfcc0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d8c50(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7ab0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dad50(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7ad0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457ddbb0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dd060(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7af0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d9420(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    v1 = (struct s_145adcc10_32 *)a1->f0x40_64;
    sub_1457c8300(((void *)(v1->f0x48_64)), v1->f0x84_16, a1->f0x86_16, 2);
    sub_1457dd090(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d9440(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add400(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457de740(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dcaf0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dd0c0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d8c70(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dd0f0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dfce0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7b10(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dad80(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7890(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dfd00(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457e0ad0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dadb0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d78b0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add290(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add2b0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add340(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add2e0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add370(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add430(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add7c0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add310(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add3a0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add460(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add610(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add490(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add640(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add6d0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add580(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add3d0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add550(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add4c0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add670(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add4f0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add6a0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add730(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add7f0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add520(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add5b0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add760(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add5e0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add790(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add820(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d78d0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d78f0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d9460(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7910(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d9480(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dfd20(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add700(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7930(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7950(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7970(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7990(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dfd40(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d79b0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d79d0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d79f0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7a10(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dcb20(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d8c90(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dd120(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7a30(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2); return;
}

void sub_145add270(struct s_145add270_0 *a1, uint16_t a2, uint8_t a3)
{
    *(uint8_t *)(a1->f0x0_64 + ((uint32_t)(a2 + (uint64_t)a1->f0x3e_16 * 12) - a1->f0x3c_16)) = a3;
    return;
}

void sub_145add290(struct s_145add290_0 *a1, uint16_t a2, uint8_t a3)
{
    *(uint8_t *)(a1->f0x48_64 + (a2 + (uint32_t)a1->f0x86_16 - a1->f0x84_16)) = a3;
    return;
}

void sub_145add2b0(struct s_145add2b0_0 *a1, uint16_t a2, uint8_t a3)
{
    *(uint8_t *)(a1->f0x48_64 + ((uint32_t)(a2 + ((uint64_t)a1->f0x86_16 << 1)) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add2e0(struct s_145add2e0_0 *a1, uint16_t a2, uint8_t a3)
{
    *(uint8_t *)(a1->f0x48_64 + ((uint32_t)(a2 + ((uint64_t)a1->f0x86_16 << 2)) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add310(struct s_145add310_0 *a1, uint16_t a2, uint8_t a3)
{
    *(uint8_t *)(a1->f0x48_64 + ((uint32_t)(a2 + ((uint64_t)a1->f0x86_16 << 3)) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add340(struct s_145add340_0 *a1, uint16_t a2, uint8_t a3)
{
    *(uint8_t *)(a1->f0x48_64 + (a2 + (uint32_t)((uint64_t)a1->f0x86_16 * 3) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add370(struct s_145add370_0 *a1, uint16_t a2, uint8_t a3)
{
    *(uint8_t *)(a1->f0x48_64 + (a2 + (uint32_t)((uint64_t)a1->f0x86_16 * 5) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add3a0(struct s_145add3a0_0 *a1, uint16_t a2, uint8_t a3)
{
    *(uint8_t *)(a1->f0x48_64 + (a2 + (uint32_t)((uint64_t)a1->f0x86_16 * 9) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add3d0(struct s_145add3d0_0 *a1, uint16_t a2, uint8_t a3)
{
    *(uint8_t *)(a1->f0x48_64 + (a2 + ((uint32_t)a1->f0x86_16 << 4) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add400(struct s_145add400_0 *a1, uint16_t a2, uint8_t a3)
{
    uint16_t v1;

    v1 = a1->f0x3e_16;
    *(uint8_t *)(a1->f0x0_64 + (a2 + (uint32_t)v1 + (uint32_t)((uint64_t)v1 * 9 + (uint64_t)v1 * 18) - a1->f0x3c_16)) = a3;
    return;
}

void sub_145add430(struct s_145add430_0 *a1, uint16_t a2, uint8_t a3)
{
    *(uint8_t *)(a1->f0x48_64 + ((uint32_t)(a2 + (uint64_t)a1->f0x86_16 * 6) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add460(struct s_145add460_0 *a1, uint16_t a2, uint8_t a3)
{
    *(uint8_t *)(a1->f0x48_64 + ((uint32_t)(a2 + (uint64_t)a1->f0x86_16 * 10) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add490(struct s_145add490_0 *a1, uint16_t a2, uint8_t a3)
{
    *(uint8_t *)(a1->f0x48_64 + ((uint32_t)(a2 + (uint64_t)a1->f0x86_16 * 12) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add4c0(struct s_145add4c0_0 *a1, uint16_t a2, uint8_t a3)
{
    *(uint8_t *)(a1->f0x48_64 + ((uint32_t)(a2 + (uint64_t)a1->f0x86_16 * 18) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add4f0(struct s_145add4f0_0 *a1, uint16_t a2, uint8_t a3)
{
    *(uint8_t *)(a1->f0x48_64 + ((uint32_t)(a2 + (uint64_t)a1->f0x86_16 * 20) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add520(struct s_145add520_0 *a1, uint16_t a2, uint8_t a3)
{
    *(uint8_t *)(a1->f0x48_64 + ((uint32_t)(a2 + (uint64_t)a1->f0x86_16 * 24) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add550(struct s_145add550_0 *a1, uint16_t a2, uint8_t a3)
{
    uint32_t v1;

    v1 = a1->f0x86_16;
    *(uint8_t *)(a1->f0x48_64 + (a2 + v1 + (v1 << 4) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add580(struct s_145add580_0 *a1, uint16_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = a1->f0x86_16;
    *(uint8_t *)(a1->f0x48_64 + (a2 + (uint32_t)(v1 * 5 + v1 * 10) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add5b0(struct s_145add5b0_0 *a1, uint16_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = a1->f0x86_16;
    *(uint8_t *)(a1->f0x48_64 + (a2 + (uint32_t)(v1 * 5 + v1 * 20) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add5e0(struct s_145add5e0_0 *a1, uint16_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = a1->f0x86_16;
    *(uint8_t *)(a1->f0x48_64 + (a2 + (uint32_t)(v1 * 9 + v1 * 18) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add610(struct s_145add610_0 *a1, uint16_t a2, uint8_t a3)
{
    *(uint8_t *)(a1->f0x48_64 + (a2 + (uint32_t)((uint64_t)a1->f0x86_16 * 11) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add640(struct s_145add640_0 *a1, uint16_t a2, uint8_t a3)
{
    *(uint8_t *)(a1->f0x48_64 + (a2 + (uint32_t)((uint64_t)a1->f0x86_16 * 13) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add670(struct s_145add670_0 *a1, uint16_t a2, uint8_t a3)
{
    *(uint8_t *)(a1->f0x48_64 + (a2 + (uint32_t)((uint64_t)a1->f0x86_16 * 19) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add6a0(struct s_145add6a0_0 *a1, uint16_t a2, uint8_t a3)
{
    *(uint8_t *)(a1->f0x48_64 + (a2 + (uint32_t)((uint64_t)a1->f0x86_16 * 21) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add6d0(struct s_145add6d0_0 *a1, uint16_t a2, uint8_t a3)
{
    uint16_t v1;

    v1 = a1->f0x86_16;
    *(uint8_t *)(a1->f0x48_64 + (a2 + (((uint32_t)v1 << 4) - (uint32_t)((uint64_t)v1 << 1)) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add700(struct s_145add700_0 *a1, uint16_t a2, uint8_t a3)
{
    uint16_t v1;

    v1 = a1->f0x86_16;
    *(uint8_t *)(a1->f0x48_64 + (a2 + (((uint32_t)v1 << 5) - (uint32_t)((uint64_t)v1 << 1)) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add730(struct s_145add730_0 *a1, uint16_t a2, uint8_t a3)
{
    uint16_t v1;

    v1 = a1->f0x86_16;
    *(uint8_t *)(a1->f0x48_64 + (a2 + (uint32_t)v1 + (uint32_t)((uint64_t)v1 * 21) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add760(struct s_145add760_0 *a1, uint16_t a2, uint8_t a3)
{
    uint16_t v1;

    v1 = a1->f0x86_16;
    *(uint8_t *)(a1->f0x48_64 + (a2 + (uint32_t)v1 + (uint32_t)((uint64_t)v1 * 5 + (uint64_t)v1 * 20) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add790(struct s_145add790_0 *a1, uint16_t a2, uint8_t a3)
{
    uint16_t v1;

    v1 = a1->f0x86_16;
    *(uint8_t *)(a1->f0x48_64 + (a2 + (uint32_t)v1 + (uint32_t)((uint64_t)v1 * 9 + (uint64_t)v1 * 18) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add7c0(struct s_145add7c0_0 *a1, uint16_t a2, uint8_t a3)
{
    uint16_t v1;

    v1 = a1->f0x86_16;
    *(uint8_t *)(a1->f0x48_64 + (a2 + ((uint32_t)((uint64_t)v1 << 3) - v1) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add7f0(struct s_145add7f0_0 *a1, uint16_t a2, uint8_t a3)
{
    uint16_t v1;

    v1 = a1->f0x86_16;
    *(uint8_t *)(a1->f0x48_64 + (a2 + (((uint32_t)((uint64_t)v1 * 3) << 3) - v1) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add820(struct s_145add820_0 *a1, uint16_t a2, uint8_t a3)
{
    uint16_t v1;

    v1 = a1->f0x86_16;
    *(uint8_t *)(a1->f0x48_64 + (a2 + ((uint32_t)v1 << 1) + (uint32_t)((uint64_t)v1 * 9 + (uint64_t)v1 * 18) - a1->f0x84_16)) = a3;
    return;
}

void sub_145add850(struct class_1465a8b10 *a1)
{
    struct s_145add850_32 *v1;

    sub_1457d1980(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7850(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457ddb80(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7870(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7a90(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dacf0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add270(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dad20(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dcac0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dfcc0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d8c50(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7ab0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dad50(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7ad0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457ddbb0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dd060(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7af0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d9420(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    v1 = (struct s_145add850_32 *)a1->f0x40_64;
    sub_1457c8300(((void *)(v1->f0x48_64)), v1->f0x84_16, a1->f0x86_16, 2);
    sub_1457dd090(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d9440(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add400(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457de740(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dcaf0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dd0c0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d8c70(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dd0f0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dfce0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7b10(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dad80(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7890(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dfd00(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457e0ad0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dadb0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d78b0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add290(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add2b0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add340(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add2e0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add370(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add430(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_145add7c0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add310(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add3a0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add460(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_145add610(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add490(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add640(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add6d0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add580(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add3d0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add550(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add4c0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add670(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add4f0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add6a0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add730(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add7f0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add520(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add5b0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add760(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add5e0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add790(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add820(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d78d0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d78f0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d9460(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7910(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d9480(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dfd20(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add700(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7930(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7950(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7970(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7990(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dfd40(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d79b0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d79d0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d79f0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7a10(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dcb20(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d8c90(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dd120(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7a30(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2); return;
}

void sub_145addeb0(struct class_1465a8b10 *a1)
{
    struct s_145addeb0_32 *v1;

    sub_1457d1980(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7850(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457ddb80(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7870(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7a90(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dacf0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add270(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dad20(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dcac0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dfcc0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d8c50(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7ab0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_1457dad50(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7ad0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457ddbb0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dd060(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7af0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d9420(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    v1 = (struct s_145addeb0_32 *)a1->f0x40_64;
    sub_1457c8300(((void *)(v1->f0x48_64)), v1->f0x84_16, a1->f0x86_16, 3);
    sub_1457dd090(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d9440(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_145add400(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457de740(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dcaf0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dd0c0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d8c70(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dd0f0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dfce0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7b10(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dad80(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7890(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dfd00(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457e0ad0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dadb0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d78b0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add290(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add2b0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add340(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add2e0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_145add370(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_145add430(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_145add7c0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add310(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_145add3a0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add460(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_145add610(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add490(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add640(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add6d0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add580(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add3d0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add550(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add4c0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add670(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add4f0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add6a0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add730(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add7f0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add520(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add5b0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add760(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add5e0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add790(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_145add820(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d78d0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d78f0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d9460(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7910(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d9480(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dfd20(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add700(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7930(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7950(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7970(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7990(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dfd40(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d79b0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d79d0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d79f0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7a10(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dcb20(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d8c90(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dd120(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7a30(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 3); return;
}

void sub_145ade510(struct class_1465a8b10 *a1)
{
    struct s_145ade510_32 *v1;

    sub_1457d1980(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7850(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457ddb80(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7870(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7a90(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dacf0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add270(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dad20(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dcac0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dfcc0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d8c50(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7ab0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_1457dad50(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7ad0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457ddbb0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dd060(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7af0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d9420(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    v1 = (struct s_145ade510_32 *)a1->f0x40_64;
    sub_1457c8300(((void *)(v1->f0x48_64)), v1->f0x84_16, a1->f0x86_16, 2);
    sub_1457dd090(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d9440(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_145add400(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457de740(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dcaf0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dd0c0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d8c70(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dd0f0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dfce0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7b10(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dad80(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7890(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dfd00(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457e0ad0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dadb0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d78b0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add290(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add2b0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add340(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add2e0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_145add370(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add430(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_145add7c0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add310(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_145add3a0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add460(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_145add610(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add490(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add640(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add6d0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add580(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add3d0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add550(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add4c0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add670(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add4f0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add6a0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add730(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add7f0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add520(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add5b0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add760(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add5e0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add790(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_145add820(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d78d0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d78f0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d9460(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7910(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d9480(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_1457dfd20(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add700(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7930(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7950(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7970(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7990(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dfd40(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d79b0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d79d0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d79f0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7a10(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dcb20(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d8c90(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dd120(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7a30(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 3); return;
}

void sub_145adeb70(struct class_1465a8b10 *a1)
{
    struct s_145adeb70_32 *v1;

    sub_1457d1980(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7850(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457ddb80(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7870(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7a90(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dacf0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add270(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dad20(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dcac0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dfcc0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d8c50(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7ab0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_1457dad50(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7ad0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457ddbb0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dd060(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7af0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d9420(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    v1 = (struct s_145adeb70_32 *)a1->f0x40_64;
    sub_1457c8300(((void *)(v1->f0x48_64)), v1->f0x84_16, a1->f0x86_16, 2);
    sub_1457dd090(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d9440(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_145add400(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457de740(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dcaf0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dd0c0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d8c70(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dd0f0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dfce0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7b10(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457dad80(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7890(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dfd00(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457e0ad0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dadb0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d78b0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add290(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add2b0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add340(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add2e0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_145add370(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add430(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_145add7c0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add310(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_145add3a0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add460(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add610(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add490(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add640(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add6d0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add580(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add3d0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add550(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add4c0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add670(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_145add4f0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add6a0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add730(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add7f0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add520(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add5b0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add760(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_145add5e0(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add790(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_145add820(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d78d0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d78f0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d9460(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7910(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d9480(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 3);
    sub_1457dfd20(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_145add700(((struct s_140803780_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7930(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7950(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7970(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7990(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dfd40(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d79b0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d79d0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d79f0(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 2);
    sub_1457d7a10(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dcb20(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d8c90(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457dd120(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 1);
    sub_1457d7a30(((struct s_140456e90_0 *)(a1->f0x40_64)), a1->f0x86_16, 3); return;
}
