#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142425c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140008cd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_140117810.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_140209ae0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_1402250c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4f40.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4f50.h"
#include "americas/src/sub_story/game/vfx/ShoreLineList.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1403e1500.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/system/system_140515970.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d09f0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/frontend/InstanceLimitedGroup.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/system/system_1408bd0c0.h"
#include "americas/src/sub_story/game/camera/camera_14093bee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/scene/scene_14095c7d0.h"
#include "americas/src/sub_story/game/network/network_140985c90.h"
#include "americas/src/sub_story/game/peds/peds_140a78230.h"
#include "americas/src/sub_story/game/scene/scene_140a7c5b0.h"
#include "americas/src/sub_story/game/task/ai_140ac59d0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/task/ai_140bd1720.h"
#include "americas/src/sub_story/game/physics/physics_140c07190.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89d20.h"
#include "americas/src/sub_story/game/scene/scene_140dc4bf0.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/peds/peds_140e445a0.h"
#include "americas/src/sub_story/game/scene/scene_140f130f0.h"
#include "americas/src/sub_story/game/system/system_140f31ae0.h"
#include "americas/src/sub_story/game/audio/audio_140fda900.h"
#include "americas/src/sub_story/game/scene/scene_1410905d0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/audio/audio_14157ef10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb380.h"
#include "americas/src/sub_story/game/streaming/streaming_141789170.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae840.h"
#include "americas/src/sub_story/game/script/script_14196d2d0.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/audio/audio_141ab9b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac8f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c12a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c54ae0.h"
#include "americas/src/sub_story/game/audio/audio_141cfaa20.h"
#include "americas/src/sub_story/game/audio/audio_141d0e670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/audio/audio_141e78860.h"
#include "americas/src/sub_story/game/system/system_141f72100.h"
#include "americas/src/sub_story/game/audio/audio_141f724c0.h"
#include "americas/src/sub_story/game/audio/audio_141fc0c60.h"
#include "americas/src/sub_story/game/audio/audio_14211f3f0.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f9110.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423ff8e0.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/audio/audio_1425a1c60.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/script/script_142aaac20.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/audio/audio_1445345c0.h"
#include "americas/src/sub_story/game/physics/physics_144535420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14484f6f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f39000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb5e0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"
#include "americas/src/sub_story/game/system/system_1451e1780.h"
#include "americas/src/sub_story/game/script/script_14520aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vfx/vfx_1456ad810.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"
#include "americas/src/sub_story/game/script/script_1457f9a20.h"
#include "americas/src/sub_story/game/system/system_145824370.h"
#include "americas/src/sub_story/game/vfx/vfx_1458357a0.h"
#include "americas/src/sub_story/game/network/network_14585ddc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588c880.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a9ea0.h"
#include "americas/src/sub_story/game/audio/audio_1458bc2d0.h"
#include "americas/src/sub_story/game/text/text_1458cad50.h"
#include "americas/src/sub_story/game/script/script_1458e2950.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ecd60.h"
#include "americas/src/sub_story/game/script/script_145914f50.h"
#include "americas/src/sub_story/game/scene/scene_14591dab0.h"
#include "americas/src/sub_story/game/script/script_14592d080.h"
#include "americas/src/sub_story/game/network/network_145938230.h"
#include "americas/src/sub_story/game/peds/peds_14598a920.h"
#include "americas/src/sub_story/game/vfx/vfx_1459a4de0.h"
#include "americas/src/sub_story/game/network/network_1459cb540.h"
#include "americas/src/sub_story/game/streaming/streaming_145a169a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a315d0.h"
#include "americas/src/sub_story/game/animation/animation_145a5b280.h"
#include "americas/src/sub_story/game/task/ai_145a63bc0.h"
#include "americas/src/sub_story/game/task/ai_145a6f390.h"
#include "americas/src/sub_story/game/text/text_145a80190.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9ed00.h"
#include "americas/src/sub_story/game/script/script_145aafe10.h"
#include "americas/src/sub_story/game/audio/audio_145ab12e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145acc6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b18d60.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1d610.h"
#include "americas/src/sub_story/game/network/network_145b2ac90.h"
#include "americas/src/sub_story/game/vfx/vfx_145b304b0.h"
#include "americas/src/sub_story/game/system/system_145b35a40.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3f240.h"
#include "americas/src/sub_story/game/scene/scene_145b4a230.h"
#include "americas/src/sub_story/game/scene/scene_145b4d030.h"
#include "americas/src/sub_story/game/animation/animation_145b53960.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5bbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b67300.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6a3d0.h"
#include "americas/src/sub_story/game/network/network_145b781e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7bf00.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7c8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b87e40.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8a620.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8a7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8a890.h"
#include "americas/src/sub_story/game/peds/peds_145b94c10.h"
#include "americas/src/sub_story/game/animation/animation_145baf020.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb3310.h"
#include "americas/src/sub_story/game/scene/scene_145bd6bb0.h"
#include "americas/src/sub_story/game/animation/animation_145be71f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bec330.h"
#include "americas/src/sub_story/game/streaming/streaming_145bed010.h"
#include "americas/src/sub_story/game/script/CLEAR.h"
#include "americas/src/sub_story/game/audio/GENERAL.h"
#include "americas/src/sub_story/game/renderer/renderer_145c08b60.h"
#include "americas/src/sub_story/game/renderer/renderer_145c0c050.h"
#include "americas/src/sub_story/game/audio/audio_145c0c7c0.h"
#include "americas/src/sub_story/game/audio/audio_145c0d3b0.h"
#include "americas/src/sub_story/game/audio/audio_145c0f040.h"
#include "americas/src/sub_story/game/task/ai_145c126f0.h"
#include "americas/src/sub_story/game/task/ai_145c17ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3b440.h"
#include "americas/src/sub_story/game/task/ai_145c53e70.h"
#include "americas/src/sub_story/game/task/ai_145c58f40.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca9260.h"
#include "americas/src/sub_story/game/streaming/streaming_145caac30.h"
#include "americas/src/sub_story/game/audio/audio_145cb3740.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0a10.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0a30.h"
#include "americas/src/sub_story/game/script/script_145d9a7c0.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e15400.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e154e0.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e15520.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e15540.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e15680.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e156e0.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e15720.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e15840.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e15880.h"
#include "americas/src/sub_story/game/audio/audio_145e54c60.h"
#include "americas/src/sub_story/game/network/network_145e54e80.h"
#include "americas/src/sub_story/game/network/network_145e54fd0.h"
#include "americas/src/sub_story/game/script/script_145e55070.h"
#include "americas/src/sub_story/game/script/script_145e56c70.h"
#include "americas/src/sub_story/game/script/script_145e56de0.h"
#include "americas/src/sub_story/game/audio/audio_145e57090.h"
#include "americas/src/sub_story/game/script/script_145e72680.h"
#include "americas/src/sub_story/game/script/script_145e72880.h"
#include "americas/src/sub_story/game/vfx/vfx_145e72b60.h"
#include "americas/src/sub_story/game/vfx/vfx_145e743a0.h"
#include "americas/src/sub_story/game/system/system_145eb14a0.h"
#include "americas/src/sub_story/game/system/system_145eb14b0.h"
#include "americas/src/sub_story/game/system/system_145eb1650.h"
#include "americas/src/sub_story/game/system/system_145eb16f0.h"
#include "americas/src/sub_story/game/system/system_145eb1800.h"
#include "americas/src/sub_story/game/audio/audio_145eb6530.h"

void sub_142425c90(void)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    struct s_144f39000_1 *v1;
    struct class_1461dcb80 *v2;
    struct class_146187d60 *v3;
    uint32_t v4, v9;
    uint64_t v5, v6;
    struct s_142425c90_32 *v7;
    int32_t v8;
    struct s_142425c90_33 *v10;
    struct s_142425c90_34 *v11;
    uint8_t local_8058[32768];
    uint8_t local_58[24];
    uint64_t local_28;
    uint8_t local_19;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    sub_144e52970(&local_19, 0);
    ((void (*)(FD_ANYARGS))sub_1443b1b20)(1, 0);
    if (__builtin_expect(!!(*(uint8_t *)&g_1475918a1 != 0), 1)) {
        sub_144e52950(local_19);
        return;
    }
    sub_145b8a620();
    sub_145b8a6f0();
    sub_145b8a7c0();
    sub_145b8a890();
    *(uint64_u *)&g_1475919c8 = 16;
    *(uint32_u *)&g_147593e84 = 0;
    sub_1425a8750();
    v1 = (struct s_144f39000_1 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 5))), 64, 16);
    *(ptr_u *)&g_1475918a8 = v1;
    v2 = (struct class_1461dcb80 *)sub_144f97130(96);
    if (v2 != NULL) {
        ((struct class_146187c20 *)((struct class_146187c20 *)v2))->ctor();
        v2->vt = ((struct class_1461dcb80_vtbl *)((void *)&g_1461dcb80));
        v2->f0x20_64 = 0;
        sub_144f39000(((struct s_144f39000_0 *)(((char *)((void *)v2)) + 40)), v1, 64);
        v2->f0x58_64 = 64;
    }
    local_28 = (uint64_t)v2;
    *(uint8_t *)&local_58[16] = 0;
    *(uint64_u *)&local_58[8] = 0;
    *(uint64_u *)local_58 = 64;
    *(uint32_u *)&local_58[20] = 21;
    v3 = (struct class_146187d60 *)sub_14591dab0(&local_28, ((struct s_14591db00_2 *)(local_58)));
    *(ptr_u *)&g_147591898 = v3;
    if (__builtin_expect(!!((uint8_t)sub_145b6a3d0(v3, ((uint64_t)(sub_144fc99c0(0, 0)))) == 0), 1)) {
        __trap("bp");
    }
    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_58)), 0xf0a244ef, ((uint64_t)(local_8058)), 0x8000);
    sub_145b1d610();
    sub_1458bc2d0();
    sub_145baf020();
    sub_14598a920(((struct class_1465fb480 *)(&g_149ce4740)));
    sub_145a63bc0();
    sub_145b2ac90();
    sub_145e54c60();
    sub_145b53960();
    sub_1402a5270(((struct class_146683730 *)(&g_14a9ecd60)));
    sub_145b304c0(0xffffffff);
    sub_145ce0a30();
    sub_145aafe10();
    sub_145ce06e0();
    sub_145a5b280();
    sub_145b35a40();
    sub_145ce0a10();
    sub_1425a4e90();
    v4 = *(uint32_u *)&g_14ab73a98;
    *(uint32_u *)&g_146d82750 = v4;
    *(uint32_u *)&g_14ab73a98 = v4 + 1;
    sub_14585ddc0(v4);
    *(ptr_u *)&g_149e580e0 = (void *)&g_147591aa0;
    sub_1453758b0(((struct s_140d5b1e0_0 *)(&g_147593dd0)), 0.015f, 1);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_147593df0)), 0x9ab6ac82);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_147593e28)), 0xa4a6129c);
    sub_1417ae840(&g_147593e68, 0xab237d0f);
    sub_1417ae840(&g_147593e60, 0x20126db9);
    v5 = ((uint64_t)(sub_14520aef0(0xafdc8d3)));
    if (v5 == 0) {
        v6 = 0xffffffff;
    } else {
        v7 = ((struct s_14007d080_36 *)(*(ptr_u *)&g_149f148e0));
        v6 = (v5 - v7->f0x10_64) / v7->f0x28_64;
    }
    sub_145eb6530((uint32_t)v6, (uint32_t)(v6 + 12));
    sub_145c0d3b0();
    sub_145b5bbc0();
    sub_145a6f390();
    sub_145c08b60();
    sub_1404fa0b0(0, *(uint32_u *)&g_14ab5d014);
    sub_145eb14a0();
    *(uint8_t *)&g_1475918a1 = 1;
    *(uint8_t *)&g_1475918a0 = 0;
    *(uint8_t *)&g_147593e88 = 0;
    *(ptr_u *)&g_14764e848 = (void *)sub_140004380;
    sub_145b4a230();
    sub_145e72880();
    sub_145c17ae0();
    sub_1458a9ea0();
    sub_145eb14b0();
    sub_145d9a7c0();
    sub_145e15720();
    sub_145e156e0();
    sub_1458e2950();
    sub_145c0c7c0();
    sub_145caa180();
    sub_145be71f0();
    sub_145b87e40();
    ((struct class_1461d2420 *)((struct class_1461d2420 *)&g_14ab7ef50))->vf2();
    sub_145e15840();
    ((struct class_1465facf0 *)((struct class_1465facf0 *)&g_14ab43450))->vf2();
    ((uint64_t (*)(FD_ANYARGS))sub_1458357a0)(80);
    sub_145eb1650();
    sub_142aaafa0();
    sub_1419c61e0();
    sub_145caa330();
    sub_145caa350();
    sub_145e15400();
    sub_142426120();
    sub_145914f50();
    sub_145e72b60();
    sub_1453758b0(((struct s_140d5b1e0_0 *)(&g_147593de0)), 0.001f, 1);
    ((void (*)(FD_ANYARGS))sub_145b7bf00)(224);
    sub_145cb3740();
    v8 = *(uint32_u *)&g_1475919b0;
    v9 = v8 + 1;
    *(uint32_u *)&g_1475919b0 = v9;
    *(uint64_u *)(g_1475918b0 + ((int64_t)v8 << 3)) = 0x4d73f743;
    v10 = (struct s_142425c90_33 *)((uint64_t (*)(FD_ANYARGS))sub_145a31b40)(0x20f606c5, (uint8_t)v9);
    *(ptr_u *)&g_147591a78 = v10;
    if (v10 != NULL) {
        v10->f0x2b_8 = 1;
    }
    v11 = (struct s_142425c90_34 *)sub_145a31b40(0xd20d6f1);
    *(ptr_u *)&g_147591a80 = v11;
    if (v11 != NULL) {
        v11->f0x2b_8 = 1;
    }
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147593e70)), 0xe6ad2845, 300.0f);
    sub_145778a90(((uint64_t)(sub_1413d5240)));
    sub_1425a1ea0(1);
    sub_1425a8810(1);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_58)));
    sub_145ab12e0(1);
    sub_144e52950(local_19);
    return;
}

void sub_142426120(void)
{
    uint64_t v1, v3, v7, v8, v9;
    struct s_140f325d0_0 *v2;
    struct s_140f325d0_0 *v4;
    v256_t v5;
    uint32_t v6;
    struct s_1452e2b10_0 *v10;

    sub_141789170(((struct s_140b4ce50_0 *)(&g_147594740)), 0x5b7ee666);
    memset(&g_149e25dc0, 0, 520);
    *(v256_u *)&g_147594710 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1475946f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147594720 = v256(0, 0, 0, 0);
    sub_14007ca40(((struct s_14007b770_0 *)(&g_147594850)), 0.010000001f, 0.00020000001f);
    sub_14007b780(((struct s_14007b770_0 *)(&g_14759486c)), 0.001f, 0.0005f, 0.0f, 0x3f800000);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_1475947a8)), 0x61e5b19d);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_1475947e0)), 0xfe934880);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_147594818)), 0xe1eecb45);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_1475961f0)), 0xaa0291de);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_147596228)), 0xfebb834c);
    sub_141789170(((struct s_140b4ce50_0 *)(&g_147594788)), 0x7209b5d7);
    v1 = ((uint64_t)(sub_140f325d0(((struct s_140f325d0_0 *)(*(uint64_u *)&g_149e585c0)), 0x5db47ec6)));
    v2 = ((struct s_140f325d0_0 *)(*(ptr_u *)&g_149e585c0));
    *(uint64_u *)&g_147594910 = v1;
    v3 = ((uint64_t)(sub_140f325d0(v2, 0x20230050)));
    v4 = ((struct s_140f325d0_0 *)(*(ptr_u *)&g_149e585c0));
    *(uint64_u *)&g_147594918 = v3;
    *(uint64_u *)&g_147594920 = ((uint64_u)(sub_140f325d0(v4, 0x6e24e5b7)));
    *(uint64_u *)&g_147594930 = ((uint64_u)(sub_14520aef0(0xa6a84701)));
    *(uint64_u *)&g_147594928 = ((uint64_u)(sub_14520aef0(0x3c496eed)));
    sub_141789170(((struct s_140b4ce50_0 *)(&g_147594758)), 0xdfaac3cc);
    sub_141789170(((struct s_140b4ce50_0 *)(&g_147594770)), 0x4fe8a6b5);
    v5 = *(v256_t *)&g_14615ba00;
    v6 = *(uint32_u *)&g_14759493c;
    *(uint32_u *)&g_147bd17a0 = 0;
    *(uint64_u *)&g_147594a50 = 0;
    *(uint32_u *)&g_146cee320 = 0x1ffff;
    *(uint32_u *)&g_146cee324 = 0x1ffff;
    *(v256_t *)&g_1475948a0 = v5;
    *(v256_t *)&g_1475948c0 = *(v256_t *)&g_14615ba20;
    *(uint64_u *)&g_1475948e0 = 0x6ffffffff;
    *(uint64_u *)(((char *)((void *)&g_1475948e0)) + 8) = 0x7a4248dc;
    *(uint128_u *)&g_147bd1790 = 0;
    *(uint128_u *)&g_147594a40 = 0;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 4;
        v8 = 0;
        do {
            v9 = v8 + (uint64_t)g_147594948;
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
            if (v10 != NULL) {
                sub_1452e2b10(v10, *(uint16_u *)(g_147594940 + v8));
            }
            *(uint64_u *)v9 = 0;
            v8 = v8 + 16;
        } while (v7 != v8);
    }
    *(uint64_u *)&g_147594938 = 16;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_149e58260)));
    sub_141c54ae0(((struct s_1404f0b30_0 *)(&g_147594a58)));
    sub_141c54ae0(((struct s_1404f0b30_0 *)(&g_147594cb4)));
    sub_141c54ae0(((struct s_1404f0b30_0 *)(&g_147594f10)));
    sub_141c54ae0(((struct s_1404f0b30_0 *)(&g_14759516c)));
    sub_141c54ae0(((struct s_1404f0b30_0 *)(&g_1475953c8)));
    sub_141c54ae0(((struct s_1404f0b30_0 *)(&g_147595624)));
    sub_141c54ae0(((struct s_1404f0b30_0 *)(&g_147595880)));
    sub_141c54ae0(((struct s_1404f0b30_0 *)(&g_147595adc)));
    sub_141c54ae0(((struct s_1404f0b30_0 *)(&g_147595d38)));
    sub_141c54ae0(((struct s_1404f0b30_0 *)(&g_147595f94)));
    sub_140522430(((struct s_1400716e0_0 *)(&g_149e58260))); return;
}

int8_t sub_1424263f0(struct s_1424263f0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a1->f0x10_32;
    v2 = 1;
    if (v1 > 147004055) {
        if (v1 > 1039980450) {
            if (v1 == 1039980451 || v1 == 2053115016) {
                return v2;
            }
        } else {
            if (v1 == 147004056) {
                return v2;
            }
            if (v1 == 429657324) {
                return v2;
            }
        }
    } else {
        if (v1 == -668482597) {
            return v2;
        }
        if (v1 == -1401977097) {
            return v2;
        }
    }
    return 0;
}

uint64_t sub_142426440(struct s_142426440_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x14_32;
    v2 = (uint32_t)508 >> ((uint8_t)v1 & 0x1f);
    return ((uint64_t)v2 & 0xffffffffffffff00) | (((uint8_t)v2 | (v1 > 10)) & 1);
}

uint64_t sub_142426460(struct s_142426460_0 *a1)
{
    struct s_142426460_32 *v1;
    uint64_t v2;

    v1 = (struct s_142426460_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint32_t)v1->f0xe50_64 & 2) | (uint64_t)((uint32_t)v1->f0xe40_64 & 0x8000);
    return (v2 & 0xffffffffffffff00) | (uint8_t)(v2 != 0);
}

int8_t sub_142426490(struct s_142426490_0 *a1)
{
    struct s_142426490_32 *v1;

    v1 = (struct s_142426490_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0xe42_8 >> 7;
}

int8_t sub_1424264b0(struct s_1424264b0_0 *a1)
{
    struct class_1462e68f0 *v1;
    struct s_1424264b0_32 *v2;
    uint128_t v3;

    v1 = (struct class_1462e68f0 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_1424264b0_32 *)class_1462e68f0__vf44(v1);
        if (v2 != NULL) {
            ((void (*)(FD_ANYARGS))sub_14506cc20)(v2->f0xa2_16, 0xdb583619,   &v3);
            return as_f32((uint32_t)v3) > 0.0f;
        }
    }
    return 0;
}

int32_t sub_142426500(struct s_142426500_0 *a1)
{
    struct s_142426500_32 *v1;
    struct s_142426500_33 *v2;
    uint32_t v3;
    struct s_142426500_34 *v4;

    if (a1->f0x30_64 == 0) {
        return 0;
    }
    v1 = (struct s_142426500_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_142426500_33 *)v1->f0x20_64;
        if (v2 != NULL) {
            v3 = v2->f0x188_32;
            v4 = (struct s_142426500_34 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v3, 76);
            if (v4 == NULL) {
                return 0;
            }
            return (uint32_t)(v4->f0x41_8 != 0);
        }
    }
    return 0;
}

uint64_t sub_142426560(struct s_142426560_0 *a1)
{
    struct s_142426560_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_142426560_32 *)a1->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x158_32;
        if (v2 > 13) {
            v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        } else {
            v3 = (uint32_t)7165 >> ((uint8_t)v2 & 0x1f);
        }
    } else {
        v3 = 0;
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int8_t sub_142426590(struct s_142426590_0 *a1)
{
    struct s_142426590_32 *v1;
    uint8_t v2;

    v1 = (struct s_142426590_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_8;
    }
    return v2 & 1;
}

int8_t sub_1424265b0(struct s_1424265b0_0 *a1)
{
    struct s_1424265b0_32 *v1;
    uint8_t v2;
    struct s_1424265b0_33 *v3;

    v1 = (struct s_1424265b0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1424265b0_33 *)sub_144e59150(v1->f0x9c_32);
        v2 = (v3->f0x2b_8 & 8) == 0;
    }
    return v2;
}

int8_t sub_1424265e0(struct s_1424265e0_0 *a1)
{
    struct s_144feb630_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_144feb630_0 *)a1->f0x58_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144feb5e0(v1);
        v2 = (uint32_t)v3 == 7;
    }
    return v2;
}

struct class_1461da110 *class_1461da110::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void class_1461da110::dtor()
{
    uint64_t v1, v2, v3, v4, v6, v10, v12, v16, v17;
    uint32_t v5, v7, v11, v13;
    struct s_142426640_32 *v8, *v9;
    struct s_142426640_33 *v14, *v15;

    this->vt = ((struct class_1461da110_vtbl *)((void *)&g_1461da110));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 2364)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 2348)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 2332)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 2316)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 2300)));
    sub_140fda900(((struct s_14003e7a0_42 *)(((char *)((void *)this)) + 2224)));
    v1 = this->f0x8b8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8b8_64 = 0;
    sub_140fda900(((struct s_14003e7a0_42 *)(((char *)((void *)this)) + 2208)));
    v2 = this->f0x8a8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x8a8_64 = 0;
    if (this->f0x88c_32 != 0) {
        this->f0x88c_32 = 0;
    }
    this->f0x890_64 = 0;
    v3 = this->f0x898_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x888_32 = 0;
    this->f0x898_64 = 0;
    this->f0x87c_32 = 0;
    v4 = this->f0x880_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x878_32 = 0;
    this->f0x880_64 = 0;
    v5 = this->f0x868_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = ((struct s_142426640_32 *)(*(ptr_u *)(this->f0x860_64 + (v6 << 3))));
            if (v8 == NULL) goto continue_b15;
            do {
                v9 = (struct s_142426640_32 *)v8->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
                v8 = v9;
            } while (v8 != NULL);
            v7 = this->f0x868_32;
        continue_b15:
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    v10 = this->f0x860_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x860_64 = 0;
    this->f0x870_32 = 0;
    this->f0x868_32 = 0;
    v11 = this->f0x850_32;
    if (v11 != 0) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = ((struct s_142426640_33 *)(*(ptr_u *)(this->f0x848_64 + (v12 << 3))));
            if (v14 == NULL) goto continue_b23;
            do {
                v15 = (struct s_142426640_33 *)v14->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 24);
                v14 = v15;
            } while (v14 != NULL);
            v13 = this->f0x850_32;
        continue_b23:
            v12 = v12 + 1;
        } while (v12 < v13);
    }
    v16 = this->f0x848_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x848_64 = 0;
    this->f0x858_32 = 0;
    this->f0x850_32 = 0;
    sub_1423fd7b0(((struct s_1423fd7b0_0 *)(((char *)((void *)this)) + 24)));
    if (this->f0x12_16 != 0) {
        v17 = this->f0x8_64;
        if (v17 != 0) {
            sub_144d9c130(v17); return;
        }
    }
    return;
}

void sub_142426860(void)
{
    sub_1402a5270(((struct class_146683730 *)(&g_14a9ecd60))); return;
}

uint64_t sub_142426870(int32_t a1)
{
    if (__builtin_expect(!!(a1 < 1182075558), 0)) {
        if (a1 == -1398899147) {
            return (uint64_t)&g_1461d2a90;
        }
        if (a1 == 627603640) {
            return (uint64_t)&g_1461d2a60;
        }
    } else {
        if (__builtin_expect(!!(a1 == 1182075558), 0)) {
            return (uint64_t)&g_1461d2a50;
        }
        if (__builtin_expect(!!(a1 == 1530873226), 0)) {
            return (uint64_t)&g_1461d2a70;
        }
        if (a1 == 1654511086) {
            return (uint64_t)&g_1461d2a80;
        }
    }
    return 0;
}

void *class_1461dcb80::vf0(uint64_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144dd62a0(((struct s_144dd62a0_0 *)(((char *)((void *)this)) + 40)), a2, a3, 0);
    if (v1 != NULL) {
        v2 = sub_14221c180(v1);
        this->f0x20_64 = this->f0x20_64 + v2;
    }
    return v1;
}

void class_1461dcb80::vf2(void *a2)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)this)) + 40;
    v2 = sub_14221c180(a2);
    this->f0x20_64 = this->f0x20_64 - v2;
    sub_144dd6500(((struct s_144dd5ae0_32 *)(v1)), a2); return;
}

struct class_1461dcb80 *class_1461dcb80::deleting_dtor(uint32_t a2)
{
    sub_14094c990(((char *)((void *)this)) + 40);
    ((struct class_146187c20 *)((struct class_146187c20 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

uint64_t class_1461dcb80__vf9(uint64_t a1, void *a2)
{
    return sub_14221c180(a2);
}

uint64_t class_1461dcb80::vf14()
{
    return this->f0x58_64 - this->f0x20_64;
}

uint64_t class_1461dcb80::vf16()
{
    return sub_14221c1d0(((struct s_14221c1d0_0 *)(this->f0x40_64)));
}

void sub_1424269b0(uint32_t a1)
{
    uint64_t v1, v3;
    struct s_140f325d0_0 *v2;
    uint8_t v4;
    struct class_146627820 *v5;
    struct class_146195790 *v6;
    struct class_146194cc0 *v7;
    uint8_t local_8048[32776];
    uint8_t local_40[48];

    if (a1 == 32) {
        __chkstk();
        sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_40)), 0xf0a244ef, ((uint64_t)(local_8048)), 0x8000);
        sub_1456ad810();
        sub_1402a4f40(1);
        v1 = ((uint64_t)(sub_140f325d0(((struct s_140f325d0_0 *)(*(uint64_u *)&g_149e585c0)), 0x44e21c90)));
        v2 = ((struct s_140f325d0_0 *)(*(ptr_u *)&g_149e585c0));
        *(uint64_u *)&g_147591888 = v1;
        v3 = ((uint64_t)(sub_140f325d0(v2, 0x2729f75d)));
        v4 = *(uint8_t *)&g_1475918a0;
        *(uint64_u *)&g_147591890 = v3;
        if (v4 == 0) {
            sub_144849840();
            sub_14484ba40();
            *(ptr_u *)&g_149e580e0 = (void *)&g_147591aa0;
            sub_145b4d030();
            sub_145b7c8b0();
            sub_145c0f040(((struct s_145c0f040_0 *)(*(uint64_u *)&g_14ab5cdf8)));
            sub_145c0c050();
            sub_145c126f0();
            sub_145caa460();
            sub_145caa5e0();
            sub_14196d2d0();
            sub_145c58f40();
            sub_145bfca10();
            sub_145b3f240();
            sub_1459cb540();
            sub_144535420();
            sub_145b04c70();
            sub_145c3b440();
            sub_145b04c70();
            sub_145b04c70();
            sub_145e56c70();
            sub_145e56de0();
            sub_145e57090();
            sub_145b04c70();
            sub_1445345c0();
            sub_145e54fd0();
            sub_145e55070();
            sub_145b04c70();
            sub_140c89d20();
            sub_145bfd990();
            sub_145bec330();
            sub_145e154e0();
            sub_145e15520();
            sub_1443dc810();
            sub_145e15680();
            *(uint8_t *)&g_1475918a0 = 1;
            sub_145caa620();
            sub_145ca9b70();
            sub_145b67300();
            sub_145a9ed00();
            sub_145e743a0();
            sub_145bed010();
            sub_14592d080();
            sub_145eb16f0();
            sub_145a80190();
            sub_145caa7d0();
            sub_145caa800();
        }
        sub_145824370();
        sub_142426fd0();
        *(uint32_u *)&g_14688bb88 = 0xbf800000;
        ((struct class_146682ca0 *)((struct class_146682ca0 *)&g_14aa46bb0))->vf2();
        sub_144850880(32);
        sub_145e72680();
        sub_144849420();
        sub_145b781e0(((struct s_145b781e0_0 *)(*(uint64_u *)&g_14ab5cdf8)));
        ((struct class_1465fb480 *)((struct class_1465fb480 *)&g_14a9f69e0))->class_1461dc0d0__vf2_off1();
        sub_145e15540();
        sub_1458cad50();
        ((struct class_1465fc0b0 *)((struct class_1465fc0b0 *)&g_14a98d8e0))->vf2();
        ((struct class_1465fab90 *)((struct class_1465fab90 *)&g_149ce2108))->vf2();
        sub_142426ff0();
        sub_141fc0c60(((struct s_141fc0c60_0 *)(*(uint64_u *)&g_14ab739c0)));
        ((struct class_14631e2b0 *)((struct class_14631e2b0 *)&g_14a9fbe08))->vf2();
        *(ptr_u *)&g_14aa31c10 = (void *)&g_14a9fbe08;
        sub_145acc730();
        ((struct class_146682880 *)((struct class_146682880 *)&g_14aaec160))->vf2();
        ((struct class_1465faed0 *)((struct class_1465faed0 *)&g_14aa41510))->vf2();
        ((struct class_146683730 *)((struct class_146683730 *)&g_14a9ecd60))->vf2();
        ((struct class_146683ce0 *)((struct class_146683ce0 *)&g_149e74da0))->vf2();
        ((struct class_1465fbce0 *)((struct class_1465fbce0 *)&g_14aa27b80))->vf2();
        sub_1458357a0();
        if (*(uint8_t *)&g_14aa31c54 == 1) {
            ((struct class_146629ee0 *)((struct class_146629ee0 *)&g_149e26430))->vf2();
        }
        v5 = ((struct class_146627820 *)(*(ptr_u *)&g_14ab73228));
        v5->vt->vf2(v5);
        sub_145ca9dd0();
        sub_142426da0(32);
        *(uint8_t *)&g_1478d5448 = 0;
        *(uint8_t *)&g_149d275c8 = 1;
        sub_144e529a0(((struct s_1400ca9a0_35 *)(local_40)));
        if (*(uint64_u *)&g_14a924088 != 0) {
            sub_1403e1500(*(uint32_u *)&g_14aa31c48, 0);
        }
    } else if (a1 == 2) {
        sub_142425c90();
        sub_141ac8f10(((struct s_141ac8f10_0 *)(&g_14759a330)));
        if (*(uint64_u *)&g_147591a58 == 0) {
            v6 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
            *(uint64_u *)&g_147591a50 = 0;
            *(ptr_u *)&g_147591a58 = (void *)sub_1457f9a20;
            v7 = (struct class_146194cc0 *)v6->f0x8_64;
            v7->vt->vf27(v7, &g_147591a50);
        }
        *(ptr_u *)&g_14764e850 = (void *)&g_149e580f0;
        sub_144850880(2);
        sub_142426da0(2);
        sub_145e15880();
        *(uint8_t *)&g_149ce48c9 = 1;
    }
    return;
}

void sub_142426da0(uint32_t a1)
{
    struct class_1461de130 *v1;
    struct s_142426da0_32 *v2;
    uint32_t v3, v4, v7, v9, v11;
    bool v5, v8, v13, v17;
    uint64_t v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_30;

    if (a1 != 32) {
        if (__builtin_expect(!!(a1 == 2), 0)) {
            *(uint64_u *)&g_1475a1b70 = 0x80b148ba5080c72a;
            *(uint64_u *)(((char *)((void *)&g_1475a1b70)) + 8) = 0xe121b949;
            *(uint64_u *)&g_1475a1b80 = 0x80bedc94677a913b;
            *(uint64_u *)(((char *)((void *)&g_1475a1b80)) + 8) = 0xfc3e823f;
            *(uint64_u *)&g_149dbe250 = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0xa2719263, 23)));
            sub_145a9ed00();
            sub_145caa870();
            sub_145c53e70();
            sub_145caa890();
            sub_145caa900();
            sub_145caa920();
            sub_145caa9a0();
            sub_145a169a0(); return;
        }
        return;
    }
    v1 = ((struct class_1461de130 *)(*(ptr_u *)&g_1475a1d18));
    if (v1 != NULL) {
        v2 = (struct s_142426da0_32 *)(uint64_t)v1->vt;
    } else {
        v1 = (struct class_1461de130 *)sub_144f97130(464);
        if (v1 != NULL) {
            memset(v1, 0, 464);
            ((struct class_1465fb480 *)((struct class_1465fb480 *)v1))->ctor();
            v1->vt = ((struct class_1461de130_vtbl *)((void *)&g_1461de130));
            v1->f0xe8_64 = 8;
        }
        *(ptr_u *)&g_1475a1d18 = v1;
        v2 = (struct s_142426da0_32 *)&g_1461de130;
    }
    ((fn_t)v2->f0x10_64)(v1);
    sub_145eb1800(((struct class_1461de130 *)(*(uint64_u *)&g_1475a1d18)));
    v3 = *(uint32_u *)&g_1475a4160;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)&g_1475a4160, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 == v4) {
                *(uint32_u *)&g_1475a1d34 = 0;
                sub_140465670(((struct s_14002cd70_36 *)(&g_1475a4160)));
                *(uint32_u *)&g_1475a3b44 = 0;
                *(uint32_u *)&g_1475a1b94 = 0;
                *(uint32_u *)&g_1475a4154 = 0;
                sub_145caac30();
                sub_14588c880(); return;
            }
            v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
        } else {
            v6 = v3;
            v7 = atomic_cas32((uint64_t)&g_1475a4160, v3, v3 + 0x10000);
            v8 = v3 == v7;
            if (v3 != v7) {
                v3 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)*(uint64_u *)&g_1475a4170 >> 7) & 0xffffff;
            if (v9 != 0) {
                v10 = *(uint64_u *)&g_1475a4170;
                v11 = v9;
                for (;;) {
                    if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                        pause();
                        v10 = *(uint64_u *)&g_1475a4170;
                    } else {
                        v12 = atomic_cas64((uint64_t)&g_1475a4170, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v13 = v10 == v12;
                        v14 = v13 ? v10 : v12;
                        if (v10 == v14) goto L_b26;
                        v10 = v14;
                    }
                    if (v11 == 1) break;
                    v11 = v11 - 1;
                }
            }
            v15 = *(uint64_u *)&g_1475a4170;
            do {
                local_30 = v15;
                for (; v15 <= 4294967295; v15 = local_30) {
                    if ((uint8_t)sub_140006180(&g_1475a4170, 1, &local_30) != 0) goto L_b26;
                }
                v16 = atomic_cas64((uint64_t)&g_1475a4170, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (local_30 != (uint64_t)v15);
        L_b26:
            v3 = v6;
        }
    }
}

void sub_142426fd0(void)
{
    if (*(uint8_t *)&g_1475946e8 != 0) {
        sub_145938230(); return;
    }
    *(uint8_t *)&g_1475946e8 = 1;
    sub_145938230(); return;
}

void sub_142426ff0(void)
{
    uint8_t v1;

    *(uint64_u *)&g_14ab45c80 = 0xffffffffffffffff;
    sub_14132ad80(((struct s_14132ad80_0 *)(&g_14ab45c00)), 0x9afb15af);
    sub_141789170(((struct s_140b4ce50_0 *)(&g_14ab45c18)), 0xef7f5871);
    sub_141789170(((struct s_140b4ce50_0 *)(&g_14ab45c30)), 0xa1d5bfec);
    *(uint8_t *)&g_14759a470 = 0;
    *(uint8_t *)&g_14759a471 = 0;
    v1 = *(uint8_t *)&g_14759a4a8;
    if (v1 == 1) {
        *(uint8_t *)&g_14759a470 = 1;
    }
    if (*(uint8_t *)&g_14759a4e0 == 1) {
        *(uint8_t *)&g_14759a471 = 1;
    }
    return;
}
