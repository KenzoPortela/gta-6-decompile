#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/audio/audio_140063820.h"
#include "americas/src/sub_story/game/audio/audio_140063960.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a3e0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/physics/physics_1402e95a0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_1403460b0.h"
#include "americas/src/sub_story/game/audio/audio_140395060.h"
#include "americas/src/sub_story/game/peds/peds_1403950e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140395890.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/control/control_14044d9e0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_140467300.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14053c8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/task/ai_140677700.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/animation/animation_140685160.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e1720.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec6c0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1407713a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796ea0.h"
#include "americas/src/sub_story/game/audio/audio_1407a4e40.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/camera/camera_1407ecf30.h"
#include "americas/src/sub_story/game/audio/audio_1407ed240.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/renderer/renderer_140867e40.h"
#include "americas/src/sub_story/game/task/ai_1408738e0.h"
#include "americas/src/sub_story/game/system/system_1408be6b0.h"
#include "americas/src/sub_story/game/system/system_1408be900.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/camera/camera_14093bed0.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/physics/physics_140975c10.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95730.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a957f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/system/system_140b267c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_140bbf5f0.h"
#include "americas/src/sub_story/game/scene/scene_140bc68d0.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/frontend/frontend_140c88c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9490.h"
#include "americas/src/sub_story/game/renderer/renderer_140dde1e0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/system/system_140f2bd80.h"
#include "americas/src/sub_story/game/system/system_140f455a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd82c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/peds/peds_1412ffe10.h"
#include "americas/src/sub_story/game/scene/scene_141324f70.h"
#include "americas/src/sub_story/game/vfx/vfx_1413db260.h"
#include "americas/src/sub_story/game/physics/physics_1414a4640.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a5e70.h"
#include "americas/src/sub_story/game/scene/scene_141553620.h"
#include "americas/src/sub_story/game/physics/physics_1415a0890.h"
#include "americas/src/sub_story/game/physics/physics_141743c70.h"
#include "americas/src/sub_story/game/renderer/renderer_141804a60.h"
#include "americas/src/sub_story/game/physics/physics_14192a2e0.h"
#include "americas/src/sub_story/game/network/network_1419bbef0.h"
#include "americas/src/sub_story/game/network/network_141def900.h"
#include "americas/src/sub_story/game/renderer/renderer_141f703c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142033340.h"
#include "americas/src/sub_story/game/network/network_14206b190.h"
#include "americas/src/sub_story/game/peds/peds_14206b280.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fcf20.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14261f880.h"
#include "americas/src/sub_story/game/renderer/renderer_14261fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_14261fbe0.h"
#include "americas/src/sub_story/game/peds/peds_143013890.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_14335a960.h"
#include "americas/src/sub_story/game/renderer/renderer_14335b3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14335b7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14335b890.h"
#include "americas/src/sub_story/game/renderer/renderer_14335b970.h"
#include "americas/src/sub_story/game/renderer/renderer_14335ba90.h"
#include "americas/src/sub_story/game/renderer/renderer_14335bb10.h"
#include "americas/src/sub_story/game/renderer/renderer_14335bbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cc60.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"
#include "americas/src/sub_story/game/camera/camera_143394e70.h"
#include "americas/src/sub_story/game/renderer/renderer_143564c70.h"
#include "americas/src/sub_story/game/scene/scene_1439c4690.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a073f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26030.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26070.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26690.h"
#include "americas/src/sub_story/game/renderer/renderer_143a269d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1440562f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440568b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144834b30.h"
#include "americas/src/sub_story/game/peds/peds_144ad8b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/audio/audio_144dd4320.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9e2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_144fe47e0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_14506ccf0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/camera/camera_14515d960.h"
#include "americas/src/sub_story/game/scene/scene_1451a7ac0.h"
#include "americas/src/sub_story/game/peds/peds_1451ee010.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"
#include "americas/src/sub_story/game/task/ai_145252bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d980.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/network/network_1452d3170.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3bc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f56b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"
#include "americas/src/sub_story/game/task/ai_145362690.h"
#include "americas/src/sub_story/game/script/script_1453c62e0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/peds/peds_145408670.h"
#include "americas/src/sub_story/game/text/text_14547d2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14547d500.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5490.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d95f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d9650.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d96f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d97e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d99a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d9c20.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d9d60.h"
#include "americas/src/sub_story/game/vfx/vfx_1454da140.h"
#include "americas/src/sub_story/game/vfx/vfx_1454da930.h"
#include "americas/src/sub_story/game/system/system_1454db2a0.h"
#include "americas/src/sub_story/game/system/system_1454ea160.h"
#include "americas/src/sub_story/game/system/system_1454f4db0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455347f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_1457249d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145724ae0.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145edb2c0.h"

int8_t sub_140f6c8d0(void)
{
    sub_140f6c8e0();
    return 1;
}

void sub_140f6c8e0(void)
{
    uint128_t v1;
    struct s_140f6caa0_0 *v2;

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v1 = *(uint32_u *)&g_14abbef4c;
            sub_140f6d270(((struct s_140f6d270_0 *)(*(uint64_u *)&g_1492e32c8)));
            v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14a922bd0));
            if (v2 != NULL) {
                sub_140f6caa0(v2);
            }
            sub_1454db2a0();
            sub_140f740a0();
            sub_140f6eae0(v1);
            sub_140f6ca40();
            sub_140f6c9c0();
            sub_140f6c9d0();
            sub_140f6cbf0();
            sub_140f6c9e0();
            sub_140f6c9f0();
            sub_140f6ca00();
            sub_140f6ca60();
            sub_140f6ca10();
            sub_140f6ca20();
            sub_140f6ca30();
            sub_1454d95f0();
            sub_140f6cd00();
            sub_140f6d0d0();
            sub_140f6cb70();
            sub_140f6cb00();
            sub_140f6ca80(); return;
        }
    }
    sub_1454db2a0();
    sub_140f740a0();
    sub_140f6d0d0();
    sub_140f6ca80(); return;
}

void sub_140f6c9c0(void)
{
    sub_140f6dc40(); return;
}

uint64_t sub_140f6c9d0(void)
{
    return sub_140f6f8b0();
}

void sub_140f6c9e0(void)
{
    sub_1454da930(); return;
}

void sub_140f6c9f0(void)
{
    sub_140f6dea0(); return;
}

void sub_140f6ca00(void)
{
    sub_140f72450(); return;
}

void sub_140f6ca10(void)
{
    sub_140f6e660(); return;
}

uint64_t sub_140f6ca20(void)
{
    return sub_140f71220();
}

void sub_140f6ca30(void)
{
    sub_1454d97e0(); return;
}

void sub_140f6ca40(void)
{
    sub_140f6cc70();
    sub_140f6f160(); return;
}

void sub_140f6ca60(void)
{
    sub_140f6d8b0();
    sub_1454d9650();
    sub_140f6e3b0(); return;
}

void sub_140f6ca80(void)
{
    sub_140f6d6d0(((fn_t)(sub_14335a960)));
    sub_1454d99a0(); return;
}

void sub_140f6caa0(struct s_140f6caa0_0 *a1)
{
    uint32_t v1, v4;
    struct s_140f6caa0_32 *v2;
    uint64_t v3;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1406689f0_0 *)(((char *)((void *)a1)) + 208));
    v3 = 0;
    v4 = v1;
    do {
        if (sub_144dd0bd0(v2->f0x30_32) != 0 && (v2->f0x0_8 & 1) == 0) {
            sub_1452f56b0(a1, ((struct s_14053c990_0 *)(((char *)((void *)v2)) - 192)));
            v4 = a1->f0xc_32;
        }
        v3 = v3 + 1;
        v2 = ((struct s_1406689f0_0 *)(((char *)((void *)v2)) + 352));
    } while (v3 < v4);
    return;
}

void sub_140f6cb00(void)
{
    v256_t v1;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[64];

    v1 = *(v256_t *)&g_14616fec0;
    *(uint32_u *)&local_58[32] = 0x3f800000;
    *(uint128_t *)&local_58[48] = 0;
    *(v256_u *)local_58 = v1;
    sub_144f2b0e0(local_78);
    sub_144e8f840(&local_68, local_78, 5, ((struct s_142371a90_2 *)(local_58)));
    *(uint128_t *)&g_149dd8060 = local_68;
    return;
}

void sub_140f6cb70(void)
{
    struct s_140f6cb70_32 *v1;
    struct s_140f6cb70_33 *v2;
    uint64_t v3;
    uint128_t local_28;
    uint8_t local_18[16];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    v2 = (struct s_140f6cb70_33 *)sub_14504fd40(v1);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e737c0(((struct s_14004a9e0_33 *)(v2->f0x70_64)), ((struct s_14004a9e0_33 *)(v2->f0x78_64)), 9) == 0), 1)) {
        return;
    }
    v3 = sub_144ef6280(v1->f0x9c_32);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 119) & 2) != 0 || (*(uint8_t *)(v3 + 259) & 2) != 0) {
            return;
        }
    }
    local_28 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_28, local_18, 9);
    sub_14335b3d0(local_18);
    return;
}

uint64_t sub_140f6cbf0(void)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;

    sub_1454d96f0();
    v1 = ((uint64_t)(sub_145073c10()));
    v2 = *(uint128_t *)(v1 + 432);
    v3 = *(uint128_t *)(v1 + 400);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = sub_144e8f630();
    local_38 = v3;
    local_48 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2);
    return sub_140f6e110(&local_38, &local_48, 1.0f - as_f32((uint32_t)v5));
}

void sub_140f6cc70(void)
{
    uint32_t v1;
    struct s_143a26b30_1 *v2;
    int32_t v3;
    uint8_t local_c[4];

    v1 = *(uint32_u *)&g_1492d792c;
    if (v1 == -1 || v1 == 3) {
        return;
    }
    if (*(uint64_u *)&g_1491885a8 == 0) {
        *(uint8_t *)g_1491885ec = 0;
        *(uint8_t *)&g_1491885fc = 0;
        *(uint8_t *)&g_14918860c = 0;
        *(uint8_t *)&g_14918861c = 0;
    } else {
        sub_143a26030();
        sub_143a26690(3, local_c);
        v2 = ((struct s_1401afbd0_33 *)(*(ptr_u *)&g_1491885c0));
        if (v2 != NULL) {
            if ((uint32_t)sub_143a269d0(v2) == -1) {
                v3 = (uint32_t)sub_143a26a10(v2);
                if (v3 != -1) {
                    *(uint8_t *)(g_1491885ec + ((int64_t)v3 << 4)) = 1;
                }
            }
        }
    }
    return;
}

void sub_140f6cd00(void)
{
    int32_t v1;
    void *v2, *v10;
    uint64_t v3;
    uint32_t v4, v8, v9;
    uint64_t v5, v6;
    struct s_140f6cd00_32 *v7;
    float v11, v12, v13;

    v1 = *(uint32_u *)&g_1499d1f04 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (void *)((uint64_t)(uint32_t)v1 * 592 + 0x1499d2032);
    v3 = (uint32_t)v1;
    for (;;) {
        v4 = *(uint32_u *)(((char *)(v2)) - 266);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            v6 = 0;
        } else {
            v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                v9 = v7->f0x30_32;
                v6 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64;
            }
        }
        v10 = ((char *)(v2)) - 66;
        v11 = *(float_u *)v10;
        if (!(v11 > 0.0f)) {
            v12 = v11;
        } else {
            v13 = v11 - *(float_u *)&g_14abbef4c;
            *(float_u *)v10 = v13;
            v12 = v13;
        }
        if ((0.0f >= v12 && *(uint8_t *)(((char *)(v2)) - 2) != 0) || (v6 == 0 && *(uint8_t *)v2 == 0)) {
            sub_141804a60((uint32_t)v3);
        }
        if (v3 > 0) {
            v2 = ((char *)(v2)) - 592;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_140f6ce10(void)
{
    uint128_t v1, v4, v5;
    int32_t v2, v8;
    uint32_t v3;
    uint8_t v6;
    uint64_t v7, v9, v10;
    uint8_t local_1d8[48];
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[344];

    *(uint32_u *)&local_178[340] = 0;
    for (;;) {
        if ((uint8_t)sub_140f6cf40(local_1a8) == 0) break;
        if ((uint8_t)sub_1406e1720(*(uint8_t *)local_1a8, local_178) == 0) {
            v1 = *(uint128_u *)local_1a8;
            v2 = *(uint32_u *)&local_178[340];
            *(uint32_u *)&local_178[340] = v2 + 1;
            *(uint128_u *)(local_1d8 + ((int64_t)v2 << 4) + 180) = v1;
        } else if (*(uint8_t *)local_178 == 1) {
            v3 = *(uint32_u *)&local_1a8[8];
            v4 = *(uint128_t *)&local_178[16];
            v5 = *(uint32_u *)&local_1a8[4];
            v6 = *(uint8_t *)&local_1a8[12];
            v7 = *(uint64_u *)&local_178[56];
            local_188 = *(uint128_t *)&local_178[32];
            local_198 = v4;
            sub_140f792f0(&local_198, ((struct s_140014c20_0 *)(&local_188)), v7, v5, v3, v6);
        }
    }
    v8 = *(uint32_u *)&local_178[340];
    if (__builtin_expect(!!(v8 == 0), 1)) {
        return;
    }
    v9 = (int64_t)v8 << 4;
    v10 = 0;
    for (;;) {
        *(uint128_t *)local_178 = *(uint128_u *)(local_1d8 + v10 + 180);
        if ((uint8_t)sub_14335b7b0(local_178) == 0) {
            sub_140f455a0(*(uint8_t *)local_178);
        }
        v10 = v10 + 16;
        if (v9 == v10) break;
    }
    return;
}

int8_t sub_140f6cf40(void *a1)
{
    uint64_t rdx;
    uint16_t v1, v2, v5, v12, v15, v17, v18;
    uint32_t v3, v6, v13, v19, v21;
    void *v4, *v14, *v16, *v20;
    uint64_t v7, v8, v9, v11, v22, v23;
    bool v10, v24;

    v1 = *(uint16_u *)&g_149e74c4a;
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        *(uint128_u *)a1 = *(uint128_u *)(*(uint64_u *)&g_149e74c38 + v1 * *(uint32_u *)&g_149e74c44);
        v2 = *(uint16_u *)&g_149e74c4a;
        v3 = *(uint32_u *)&g_149e74c44;
        v4 = *(ptr_u *)&g_149e74c38;
        v5 = *(uint16_u *)(*(uint64_u *)&g_149e74c50 + ((uint64_t)v2 << 1));
        v6 = v2 * v3;
        v7 = (uint64_t)(uint16_t)(v6 / v3) << 32;
        v8 = *(uint64_u *)&g_149e74c30;
        for (;;) {
            *(uint16_u *)(((char *)(v4)) + v6) = (uint16_t)(v8 >> 32);
            v9 = atomic_cas64((uint64_t)&g_149e74c30, v8, (uint32_t)(v8 + 1) | v7 | ((v8 & 0xffff000000000000) + 0x1000000000000));
            v10 = v8 == v9;
            v11 = v10 ? v8 : v9;
            if (v8 == v9) {
                *(uint16_u *)&g_149e74c4a = v5;
                return 1;
            }
            v8 = v11;
        }
    }
    v12 = atomic_xchg16((uint64_t)&g_149e74c48, 0xffff);
    v13 = (rdx & 0xffffffffffff0000) | v12;
    if (__builtin_expect(!!(v12 != 0xffff), 0)) {
        v14 = *(ptr_u *)&g_149e74c50;
        v15 = 0xffff;
        for (;;) {
            v16 = ((char *)(v14)) + ((uint64_t)(uint16_t)v13 << 1);
            v17 = *(uint16_u *)v16;
            *(uint16_u *)v16 = v15;
            if (v17 != 0xffff) {
                v15 = v13;
                v13 = v17;
            } else {
                break;
            }
        }
        *(uint16_u *)&g_149e74c4a = v13;
        *(uint128_u *)a1 = *(uint128_u *)(*(uint64_u *)&g_149e74c38 + (uint16_t)v13 * *(uint32_u *)&g_149e74c44);
        v18 = *(uint16_u *)&g_149e74c4a;
        v19 = *(uint32_u *)&g_149e74c44;
        v20 = *(ptr_u *)&g_149e74c38;
        v5 = *(uint16_u *)(*(uint64_u *)&g_149e74c50 + ((uint64_t)v18 << 1));
        v21 = v18 * v19;
        v22 = (uint64_t)(uint16_t)(v21 / v19) << 32;
        v11 = *(uint64_u *)&g_149e74c30;
        for (;;) {
            *(uint16_u *)(((char *)(v20)) + v21) = (uint16_t)(v11 >> 32);
            v23 = atomic_cas64((uint64_t)&g_149e74c30, v11, (uint32_t)(v11 + 1) | v22 | ((v11 & 0xffff000000000000) + 0x1000000000000));
            v24 = v11 == v23;
            v11 = v24 ? v11 : v23;
            if (v24) {
                *(uint16_u *)&g_149e74c4a = v5;
                return 1;
            }
        }
    }
    return 0;
}

void sub_140f6d0d0(void)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v6, v7, v8, v12;
    uint128_t v5, v10;
    struct s_140f6d0d0_32 *v9;
    float v11;
    struct s_140f6d0d0_33 *v13;
    v256_t v14, v15;
    uint8_t v16;
    uint8_t local_4d8[32];
    uint128_t local_4b8;
    uint8_t local_4a8[96];
    uint8_t local_448[1024];

    v1 = *(uint16_u *)&g_14999f5f8;
    if (__builtin_expect(!!(v1 > 128), 1)) {
        return;
    }
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = *(uint64_u *)&g_14999f5f0 + v2;
            local_4b8 = *(uint128_t *)v4;
            ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_4b8, 0,   &v5);
            *(float_u *)(v4 + 108) = f32_sqrt(as_f32((uint32_t)v5));
            *(uint8_t *)(v4 + 73) = 1;
            *(uint16_u *)(v4 + 89) = 0;
            *(uint64_u *)(local_4d8 + (v3 << 3) + 144) = v4;
            v6 = v3 + 1;
            if (v6 < *(uint16_u *)&g_14999f5f8) {
                v2 = v2 + 112;
                v3 = v6;
            } else {
                break;
            }
        }
        qsort(local_448, (uint32_t)v6, 8, sub_1440568b0);
        v7 = 0xffffffffffffffff;
        for (;;) {
            v8 = (uint64_t)local_4d8 + (v7 << 3) + 152;
            v9 = ((struct s_140f6d0d0_32 *)(*(ptr_u *)v8));
            v10 = sub_144e8f130(v9->f0x6c_32, v9->f0x60_32, v9->f0x64_32);
            v11 = as_f32((uint32_t)v10) * *(float_u *)(g_14ab4a08c + ((uint64_t)(v9->f0x50_64 != 0) << 2));
            v12 = sub_144e6bf20();
            v13 = ((struct s_14024a040_34 *)(*(ptr_u *)v8));
            v14 = *(v256_u *)v13;
            v15 = *(v256_u *)(((char *)((void *)v13)) + 64);
            v16 = v13->f0x68_8;
            *(v256_u *)&local_4a8[32] = *(v256_u *)(((char *)((void *)v13)) + 32);
            *(v256_u *)&local_4a8[64] = v15;
            *(v256_u *)local_4a8 = v14;
            *(float_u *)&local_4a8[60] = v11 * *(float_u *)&local_4a8[60];
            if (v11 > 0.0f && v16 == (uint8_t)v12) {
                sub_143394e70(((struct s_143394e70_0 *)(local_4a8)));
            }
            v7 = v7 + 1;
            if (v3 == v7) {
                return;
            }
        }
    }
    qsort(local_448, 0, 8, sub_1440568b0);
    return;
}

void sub_140f6d270(struct s_140f6d270_0 *a1)
{
    struct s_140f6d270_32 *v1;
    uint128_t v2;
    void *v3;
    uint32_t local_48;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_28[16];

    sub_144f16940(&g_149165030, &local_48);
    if (__builtin_expect(!!((~local_48 & 0xfffffff) != 0), 0)) {
        if ((uint8_t)sub_144e7ac10(&g_149165030) != 0) {
            if (*(uint64_u *)&g_149165038 == 0) {
                sub_144f16940(&g_149165030, &local_30);
                sub_144da2470(*(uint32_u *)&g_14ab42e90, *(uint32_u *)&g_14ab42e94, &local_2c, local_30);
                v1 = ((struct s_140014250_35 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), local_2c)));
                if (v1 != NULL) {
                    *(uint64_u *)&g_149165038 = *(uint64_u *)v1->f0x30_64;
                }
            }
        }
    }
    sub_144f2b0e0(&local_48);
    sub_140f6d4e0(((struct s_140f6d4e0_0 *)(a1)), &local_48);
    sub_144f2b0e0(local_28);
    ((void (*)(FD_ANYARGS))sub_14506f480)(local_28, 1,   &v2);
    v3 = ((char *)((void *)a1)) + 2120;
    *(uint32_u *)(g_14916524c + ((int64_t)*(int32_u *)&g_14a210d10 << 2)) = v2;
    sub_144f16940(v3, &local_48);
    if ((~local_48 & 0xfffffff) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140f6d420(((struct s_140f6d420_0 *)(a1))) != 0), 0)) {
            sub_143a077b0(a1);
        }
    }
    sub_144f16940(v3, &local_48);
    if (__builtin_expect(!!((~local_48 & 0xfffffff) != 0), 0)) {
        if ((uint8_t)sub_140f6d420(((struct s_140f6d420_0 *)(a1))) == 0) {
            sub_143a074e0(a1);
            sub_1457810a0(a1);
        }
    }
    if ((uint8_t)sub_140299090(((void *)(a1->f0x840_64))) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140f6d480(a1) != 0), 0)) {
            sub_1457810a0(a1); return;
        }
    }
    return;
}

uint64_t sub_140f6d420(struct s_140f6d420_0 *a1)
{
    return sub_140f6d430(((struct s_140f6d430_0 *)(a1)), a1->f0x3ec_32);
}

uint64_t sub_140f6d430(struct s_140f6d430_0 *a1, float a2)
{
    float v1;
    uint64_t v2;
    uint128_t v3;

    v1 = a1->f0x3e8_f32;
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_1451a8e80)(  &v3);
    return (v2 & 0xffffffffffffff00) | ((as_f32((uint32_t)v3) + a2 > v1) & a1->f0x228_8);
}

int32_t sub_140f6d480(struct s_140f6d480_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t local_24;

    v1 = ((char *)((void *)a1)) + 2120;
    v2 = sub_144e7ac10(v1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        sub_1453c62e0(v1, &local_24);
        a1->f0x840_64 = *(uint64_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), local_24);
    } else {
        sub_1451a8e80();
    }
    return v2;
}

void sub_140f6d4e0(struct s_140f6d4e0_0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v11;
    void *v2;
    uint32_t v6, v9;
    float v7, v10;
    uint32_t v8;

    *(uint128_t *)&a1->f0x2e0_32 = *(uint128_t *)a2;
    a1->f0x12c_8 = (a1->f0x12c_8 & 0xfe) | a1->f0x228_8;
    v1 = sub_1451a8ea0(((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 552)));
    sub_140f6d640(a1, v1);
    ((struct class_146520fd0 *)((struct class_146520fd0 *)a1))->vf11(a1->f0x2e0_32, a1->f0x2e4_32, 1);
    if ((uint8_t)sub_145220e10() == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 1008;
    v3 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)&a1->f0x2e0_32);
    v4 = v_fmul32x4(v3, v3);
    v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        *(uint128_t *)v2 = *(uint128_t *)&a1->f0x2e0_32;
        v6 = a1->f0x220_32;
        if (v6 == 3) {
            v7 = 1.0f;
        } else {
            v7 = 0.0f;
        }
        a1->f0x3e8_f32 = f32_fma(-f32_min_x86(1.0f, v7 + v7), 512.0f, 512.0f);
        if ((uint8_t)sub_144e03060(v6) != 0) {
            a1->f0x3e8_32 = 0;
            *(float_u *)&g_149165248 = v7;
        }
    }
    v8 = a1->f0x3b4_32;
    if (v8 == 0) {
        v9 = 2;
    } else {
        if (v8 < 1) {
            return;
        }
        v10 = a1->f0x3e8_f32;
        ((uint64_t (*)(FD_ANYARGS))sub_1451a8e80)(  &v11);
        if (!(as_f32((uint32_t)v11) > v10)) {
            return;
        }
        v9 = a1->f0x3b4_32 - 1;
    }
    a1->f0x3b4_32 = v9;
    return;
}

uint64_t sub_140f6d640(struct s_140f6d640_0 *a1, uint128_t a2)
{
    uint128_t xmm0;
    int64_t v1;
    uint8_t v2;
    uint64_t v3;
    float v4, v5;
    bool v6;
    uint64_t local_18;

    v1 = a1->f0xfc_32;
    v2 = a1->f0x12c_8;
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    v4 = as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(xmm0, as_u32(f32_min_x86((float)v1 * 1.5f, as_f32((uint32_t)a2))), 0, 32)));
    if (__builtin_expect(!!((v2 & 4) == 0), 0)) {
        a1->f0x124_32 = as_u32(v4);
        a1->f0x120_f32 = v4;
    } else {
        v5 = a1->f0x120_f32;
        v6 = f32_unordered(v5, v4);
        if (__builtin_expect(!!(f32_lessgreater(v5, v4) || v6), 0)) {
            a1->f0x120_f32 = v4;
            a1->f0x12c_8 = v2 | 2;
            QueryPerformanceCounter(&local_18);
            v3 = local_18;
            a1->f0x100_64 = v3;
        }
    }
    return v3;
}

void sub_140f6d6d0(fn_t a1)
{
    uint32_t v1, v3, v4, v5, v7, v12, v14, v15, v16, v21, v23, v25;
    void *v2, *v13;
    uint64_t v6, v8, v9, v10, v17, v18, v19, v20;
    struct s_140f6d6d0_32 *v11;
    bool v22, v24;

    v1 = *(uint32_u *)&g_148570298;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_1485702a0;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 2192 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 2192;
    v7 = v4 & 0xf;
    v8 = (uint64_t)(v4 >> 4) * 2192 + ((v7 << 7) + ((uint64_t)v7 << 3));
    if (v8 == v6) {
        return;
    }
    v9 = v6 + 16;
    v10 = v8 + 16;
    do {
        v11 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(v2)) + v10 + 8)));
        v12 = v11->f0x0_32;
        v14 = v12 << 4;
        v13 = (void *)v11->f0x8_64;
        if (v14 == 0) {
            v15 = 0;
        } else {
            v15 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v15 >> 4) * 528 + (v15 & 0xf)))) break;
                v16 = v15 + 1;
                if (v14 == v16) {
                    v15 = v14;
                    break;
                }
                v15 = v16;
            }
        }
        v17 = (uint64_t)(v12 & 0xfffffff) * 528;
        v18 = (uint64_t)(v15 >> 4) * 528 + ((v15 & 0xf) << 5);
        if (v18 != v17) {
            v19 = v17 + 16;
            v20 = v18 + 16;
            do {
                a1(((char *)(v13)) + v20, v18);
                if (v15 == v14) {
                    v21 = v14;
                    goto continue_b23;
                }
                v21 = v15 + 1;
                for (;;) {
                    v22 = v21 == v14;
                    if (v21 >= v14) {
                        if (v22) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v21 >> 4) * 528 + (v21 & 0xf)))) goto continue_b23;
                    v21 = v21 + 1;
                }
                v21 = v14;
            continue_b23:
                v18 = (v21 & 0xf) << 5;
                v20 = (uint64_t)(v21 >> 4) * 528 + v18 + 16;
                v15 = v21;
            } while (v20 != v19);
        }
        if (v4 == v3) {
            v23 = v3;
            goto continue_b32;
        }
        v23 = v4 + 1;
        for (;;) {
            v24 = v23 == v3;
            if (v23 >= v3) {
                if (v24) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v23 >> 4) * 2192 + (v23 & 0xf)))) goto continue_b32;
            v23 = v23 + 1;
        }
        v23 = v3;
    continue_b32:
        v25 = v23 & 0xf;
        v10 = (uint64_t)(v23 >> 4) * 2192 + ((v25 << 7) + ((uint64_t)v25 << 3)) + 16;
        v4 = v23;
    } while (v10 != v9);
    return;
}

void sub_140f6d8b0(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1;
    uint64_t v2, v3, v5, v7, v21, v22;
    void *v4, *v13, *v14;
    uint32_t v6, v10;
    struct s_140f6d8b0_32 *v8;
    uint16_t v9;
    uint8_t v11, v12;
    uint128_t v15, v17, v18;
    struct s_140f6d8b0_33 *v16;
    float v19, v20;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_14983c3b0 < *(uint32_u *)&g_14983c3d0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140f6dad0() == 0), 1)) {
        return;
    }
    v1 = *(uint32_u *)&g_14983c3d8;
    v2 = (uint64_t)(((int64_t)v1 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)&local_b8 - v2;
    sub_14335ba90(v3, (uint32_t)v1, *(uint32_u *)&g_14983c3cc);
    if (v1 < 1) {
        return;
    }
    v4 = *(ptr_u *)&g_14a9e88c0;
    *(uint64_u *)&local_98[24] = 0;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v3 + (v5 << 2));
        v7 = (uint64_t)v6 & 0xffff;
        if (v7 == 0xffff || (uint32_t)v7 > 4799) goto continue_b6;
        v8 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v4)) + (v7 << 3) + 3120)));
        if (v8 == NULL) goto continue_b6;
        v9 = v8->f0x8_16;
        v10 = v6 >> 16;
        v11 = v9 != 0;
        v12 = v8->f0x48_16 != 0;
        if (v10 >= v9) goto continue_b6;
        if ((v11 | v12) == 0) goto continue_b6;
        v13 = (void *)v8->f0x0_64;
        if (v13 == NULL) goto continue_b6;
        v14 = ((char *)(v13)) + (uint64_t)v10 * 52;
        v15 = *(uint128_u *)v14;
        *(uint128_t *)local_98 = v15;
        v16 = (struct s_140f6d8b0_33 *)sub_140f6db70(local_98);
        if (v16 != NULL) {
            local_b8 = v15;
            v17 = sub_140f71120(v16->f0x9c_32, &local_b8);
            v18 = *(uint32_u *)(((char *)(sub_144e2a320(v16->f0x9c_32))) + 420);
            v19 = 1.0f - as_f32((uint32_t)sub_144e8f130(v17, *(uint32_u *)&g_14983c3b4, *(uint32_u *)&g_14983c3b8));
            v20 = as_f32((uint32_t)sub_144e8f130(v18, *(uint32_u *)&g_14983c3bc, *(uint32_u *)&g_14983c3c0)) * v19;
            local_a8 = *(uint128_u *)v14;
            v21 = sub_14335bb10(v20, &local_a8);
            v22 = *(uint64_u *)&local_98[24];
            v4 = *(ptr_u *)&g_14a9e88c0;
            *(uint64_u *)&local_98[24] = (v22 & 0xffffffffffffff00) | ((uint8_t)v22 | (uint8_t)v21);
        }
    continue_b6:
        v5 = v5 + 1;
    } while ((uint64_t)v1 != v5);
    if ((*(uint8_t *)&local_98[24] & 1) != 0) {
        *(uint32_u *)&g_14983c3b0 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

uint64_t sub_140f6dad0(void)
{
    struct s_140f6dad0_32 *v1;
    uint128_t v2;
    struct s_140f6dad0_33 *v3;
    uint64_t v4;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    sub_144f2b0e0(local_48);
    local_38 = *(uint64_u *)local_48;
    v1 = (struct s_140f6dad0_32 *)sub_140f6db70(&local_38);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        local_28 = *(uint128_t *)local_48;
        v2 = sub_140f71120(v1->f0x9c_32, &local_28);
        v3 = (struct s_140f6dad0_33 *)sub_144e2a320(v1->f0x9c_32);
        v4 = (uint32_t)(v_fcmp_ole32x4(v2, (uint128_t)*(uint32_u *)&g_14983c3b8) & v_fcmp_ole32x4((uint128_t)*(uint32_u *)&g_14983c3bc, (uint128_t)v3->f0x1a4_32));
    } else {
        v4 = 0;
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

void *sub_140f6db70(void *a1)
{
    int32_t v1;
    uint128_t v2, v7, v8;
    uint64_t v3;
    float v4, v9;
    void *v5;
    struct s_140f6db70_32 *v6;
    uint128_t local_78;
    uint64_t local_68;

    v1 = *(uint32_u *)&g_14a4aa234;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = *(uint128_t *)a1;
        v3 = 0;
        v4 = 3.4028235e38f;
        v5 = NULL;
        for (;;) {
            v6 = (struct s_140f6db70_32 *)sub_144dd0bd0(*(uint32_u *)(g_14a4aa238 + (v3 << 2)));
            if (v6 != NULL) {
                local_78 = *(uint128_t *)(((char *)((void *)v6)) + 112);
                sub_144dc3790(&local_78, &local_68);
                v7 = v_fsub32x4((uint128_t)local_68, v2);
                v8 = v_fmul32x4(v7, v7);
                v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
                if (v4 > v9 && (uint8_t)(v6->f0xfa_8 - 13) <= 1) {
                    v4 = v9;
                    v5 = (void *)v6;
                }
            }
            v3 = v3 + 1;
            if (__builtin_expect(!!((uint64_t)v1 == v3), 1)) {
                return v5;
            }
        }
    }
    return NULL;
}

void sub_140f6dc40(void)
{
    uint128_t v1, v3, v4, v5, v6, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v28;
    uint64_t v2, v7, v10, v11, v12, v13, v14;
    uint32_t v8;
    uint16_t v9;
    float v26, v27;
    uint32_t local_bc;
    uint128_t local_b8;
    uint8_t local_a8[64];

    ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v1);
    if (__builtin_expect(!!(0.0f >= as_f32((uint32_t)v1)), 1)) {
        return;
    }
    v2 = ((uint64_t)(sub_145073c10()));
    v3 = *(uint128_t *)(v2 + 432);
    v4 = *(uint128_t *)(v2 + 400);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v3);
    local_b8 = v6;
    v7 = sub_145725370(&local_b8);
    sub_140f79a00(&local_bc, (uint8_t)v7);
    v8 = local_bc;
    if (v8 == 0) {
        return;
    }
    v9 = *(uint16_u *)&g_1499a6430;
    if (v9 == 0) {
        return;
    }
    v10 = *(uint64_u *)&g_1499a6428;
    v11 = v10;
    v12 = 0;
    v13 = v9;
    do {
        v12 = *(uint32_u *)v11 == v8 ? v11 : v12;
        v11 = v11 + 28;
        v13 = v13 - 1;
    } while (v13 != 0);
    if (__builtin_expect(!!(v12 == 0), 0)) {
        v14 = v9;
        do {
            v12 = *(uint32_u *)v10 == 0xe4df46d5 ? v10 : v12;
            v10 = v10 + 28;
            v14 = v14 - 1;
        } while (v14 != 0);
        if (v12 == 0) {
            return;
        }
    }
    v15 = *(uint32_u *)(v12 + 24);
    v16 = v_shuffle32x4(v4, 0, 0, 1, 6, 3);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
    v22 = sub_144e8f130(v1, *(uint32_u *)(v12 + 8), *(uint32_u *)(v12 + 12));
    v23 = *(uint128_t *)&g_1492e1ae0;
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
    v27 = as_f32(rsqrtss(as_u32(v26)));
    v28 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v26), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26), 0, 32), *(uint32_u *)(v12 + 16), *(uint32_u *)(v12 + 20));
    *(uint128_t *)local_a8 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v21, v21, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 2, 4, 7), 0x3f800000));
    *(uint128_t *)&local_a8[16] = v21;
    *(uint64_u *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[40] = 0x3f800000;
    *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v21, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v6);
    sub_140f7ac90(*(uint32_u *)(v12 + 4), local_a8, v22, v28);
    return;
}

void sub_140f6dea0(void)
{
    uint32_t v1, v2, v5, v7, v8, v13, v14, v15, v16, v17, v18, v19, v25, v27, v30, v32, v33, v35, v37;
    uint64_t v3, v4, v29, v31;
    struct s_140f6dea0_32 *v6;
    void *v9, *v10, *v11;
    struct s_1439c4b40_0 *v12;
    uint128_t v20;
    uint8_t v21, v22, v23;
    int32_t v24, v34, v36;
    struct s_140f6dea0_33 *v26;
    struct s_140f6dea0_34 *v28;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint32_u *)&g_14a9cc010;
    v2 = *(uint32_u *)&g_14a9cc014;
    if (__builtin_expect(!!(v1 == v2), 1)) {
        return;
    }
    v3 = v1;
    for (;;) {
        v4 = (int64_t)(int32_t)v3 * 96;
        v5 = *(uint32_u *)(g_14a9b4010 + v4);
        if (v5 != 0x1ffff) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if (__builtin_expect(!!((~v8 & v6->f0x30_32) == 0), 0)) {
                if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
                        v11 = ((char *)(v10)) + 156;
                        v12 = (struct s_1439c4b40_0 *)sub_145007090(*(uint32_u *)v11);
                        if (v12 != NULL) {
                            v13 = *(uint32_u *)(g_14a9b4058 + v4);
                            v14 = *(uint32_u *)(g_14a9b4054 + v4);
                            v15 = *(uint32_u *)(g_14a9b4050 + v4);
                            v16 = *(uint32_u *)(g_14a9b404c + v4);
                            v17 = *(uint32_u *)(g_14a9b4048 + v4);
                            v18 = *(uint32_u *)(g_14a9b4044 + v4);
                            v19 = *(uint32_u *)(g_14a9b4040 + v4);
                            v20 = *(uint128_t *)(g_14a9b4020 + v4);
                            v21 = *(uint8_t *)(g_14a9b4062 + v4);
                            v22 = *(uint8_t *)(g_14a9b4061 + v4);
                            v23 = *(uint8_t *)(g_14a9b4060 + v4);
                            local_88 = *(uint128_t *)(g_14a9b4030 + v4);
                            local_78 = v20;
                            sub_1439c4b40(v12, &local_78, &local_88, v19, v18, v23, v17, v16, v15, v14, v13, v22, v21);
                            v24 = v3 + 1;
                            v25 = v3 + -((v24 > -1 ? (uint32_t)v24 : (uint32_t)(v3 + 1024)) & 0xfffffc00) + 1;
                            *(uint32_u *)&g_14a9cc010 = v25;
                            v26 = (struct s_140f6dea0_33 *)sub_144eda820(*(uint32_u *)v11);
                            if (v26 == NULL) break;
                            v27 = *(uint32_u *)&g_14a9cc014;
                            if (__builtin_expect(!!(v25 == v27), 1)) {
                                v26->f0x11_8 = v26->f0x11_8 & 0xfd;
                                return;
                            }
                            v28 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                            v29 = v25;
                            do {
                                v30 = *(uint32_u *)(g_14a9b4010 + (int64_t)(int32_t)v29 * 96);
                                if (v30 == 0x1ffff) {
                                    v31 = 0;
                                } else {
                                    v32 = v30 & 0x1ffff;
                                    v33 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v32 << 2));
                                    if ((~v33 & v28->f0x30_32) != 0) {
                                        v31 = 0;
                                    } else if ((v33 & 0x7fe0000) != (v30 & 0xfffe0000)) {
                                        v31 = 0;
                                    } else {
                                        v31 = v32 * v28->f0x8_32 + v28->f0x0_64;
                                    }
                                }
                                if (v31 == (uint64_t)v10) {
                                    return;
                                }
                                v34 = v29 + 1;
                                v35 = v29 + -((v34 > -1 ? (uint32_t)v34 : (uint32_t)(v29 + 1024)) & 0xfffffc00) + 1;
                                v29 = v35;
                            } while (v35 != v27);
                            v26->f0x11_8 = v26->f0x11_8 & 0xfd;
                            return;
                        }
                    }
                }
            }
        }
        v36 = v3 + 1;
        v37 = v3 + -((v36 > -1 ? (uint32_t)v36 : (uint32_t)(v3 + 1024)) & 0xfffffc00) + 1;
        if (v37 == v2) break;
        v3 = v37;
    }
    return;
}

uint64_t sub_140f6e110(void *a1, void *a2, uint128_t a3)
{
    struct s_140f6e110_32 *v1;
    struct s_140f6e110_33 *v2;
    int32_t v3;
    uint128_t v4, v6, v9, v10, v11, v12, v13, v14, v17, v18, v19;
    struct s_140f6e110_34 *v5;
    uint64_t v7, v15;
    void *v8;
    struct s_140b6c9d0_0 *v16;
    float v20, v21;
    uint8_t local_d9;
    uint8_t local_d8[64];
    uint128_t local_98;
    uint8_t local_88[24];
    uint8_t local_70[24];

    v1 = ((struct s_140f6e110_32 *)(*(ptr_u *)&g_149f148d8));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_140f6e110_33 *)v1->f0xc8_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = *(uint32_u *)&g_149e5813c;
    if ((uint32_t)(v3 - 1) > 29 || (int32_t)v2->f0x114_32 <= v3) {
        return (uint32_t)v3;
    }
    v4 = *(uint128_t *)a1;
    v5 = (struct s_140f6e110_34 *)v2->f0x20_64;
    v6 = *(uint128_t *)a2;
    v7 = v5->f0x60_64;
    v1 = (struct s_140f6e110_32 *)sub_144ee6940(((struct s_140040120_33 *)(v5->f0xd8_64)), (uint32_t)v3);
    if (v7 == 0) {
        return (uint64_t)v1;
    }
    if ((uint32_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140f6e110_32 *)sub_140395890(v7, (uint32_t)(uint64_t)v1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (*(uint8_t *)(((char *)((void *)v1)) + 32) != 1) {
        return (uint64_t)v1;
    }
    v8 = *(ptr_u *)&g_14ab56e38;
    v9 = v_shuffle32x4(v4, 0, 0, 1, 6, 3);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    if (v8 != NULL) {
        local_98 = *(uint128_t *)(((char *)(v8)) + 112);
        sub_144dc3790(&local_98, local_d8);
        v6 = v_shuffle32x4(v6, *(uint128_u *)local_d8, 0, 1, 6, 3);
    }
    *(uint128_t *)local_d8 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), 0x3f800000));
    *(uint128_t *)&local_d8[16] = v14;
    *(uint64_u *)&local_d8[32] = 0;
    *(uint64_u *)&local_d8[40] = 0x3f800000;
    *(uint128_t *)&local_d8[48] = v6;
    v15 = *(uint32_u *)(((char *)((void *)v1)) + 36);
    *(uint64_u *)local_70 = 0x1ffff;
    *(ptr_u *)&local_70[8] = (void *)&g_1492c7330;
    *(uint64_u *)&local_70[16] = 0;
    v16 = (struct s_140b6c9d0_0 *)sub_140058310(((struct s_140001830_35 *)(local_70)), v15, &local_d9, 0, 0, 0);
    if (v16 == NULL) {
        v1 = (struct s_140f6e110_32 *)v16;
    } else {
        sub_144e911f0(v16, local_88, local_d8);
        v17 = *(uint128_t *)&g_149e58200;
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = as_f32(rsqrtss(as_u32(v20)));
        sub_144e90390(v16, 0xb988815b, sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v20), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20), 0, 32), *(uint32_u *)(((char *)((void *)v1)) + 44), *(uint32_u *)(((char *)((void *)v1)) + 48)));
        v1 = (struct s_140f6e110_32 *)sub_144e90390(v16, 0xd9bfc05, *(uint32_u *)(((char *)((void *)v1)) + 40));
        sub_144e90380(v16, a3);
        if (local_d9 == 1) {
            v1 = (struct s_140f6e110_32 *)sub_140b6c9d0(v16);
        }
    }
    return (uint64_t)v1;
}

void sub_140f6e3b0(void)
{
    uint64_t v1, v2, v4, v9, v12, v16, v18, v22, v24, v25, v26;
    uint32_t v3, v6, v7, v13, v19, v21, v23, v28;
    struct s_140f6e3b0_32 *v5;
    void *v8, *v11, *v15;
    uint128_t v10;
    struct s_140f6e3b0_33 *v14;
    struct s_1402c5990_1 *v17;
    uint8_t v20;
    struct s_140f6e3b0_34 *v27;
    uint8_t local_c1;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    sub_1454d9c20();
    if (*(uint128_t *)&g_14983d4a0 == 0 && *(int32_u *)&g_148759a70 < 1) {
        return;
    }
    if (__builtin_expect(!!(*(uint16_u *)&g_148758798 == 0), 1)) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint64_u *)&g_148758790 + v1 * 48;
        v3 = *(uint32_u *)v2;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) goto continue_b16;
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) goto continue_b16;
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) goto continue_b16;
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7) goto continue_b16;
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) goto continue_b16;
        v9 = (uint32_t)v4 * v5->f0x8_32;
        local_98 = *(uint128_t *)(v2 + 16);
        v10 = sub_1454d9d60(&local_98);
        v11 = (void *)(v2 + 36);
        v12 = sub_14093bed0(*(uint32_u *)v2, *(uint32_u *)v11);
        if (!(as_f32((uint32_t)v10) > 0.0f)) goto continue_b16;
        v13 = *(uint32_u *)&g_14983c478;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = ((struct s_140f6e3b0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14983c470 + ((v12 % v13) << 3))));
            for (; v14 != NULL; v14 = ((struct s_140f6e3b0_33 *)(v14->f0x10_64))) {
                if (v12 == v14->f0x0_64) goto continue_b16;
            }
        }
        v15 = ((char *)(v8)) + v9;
        v16 = ((uint64_t)(sub_1408be6b0(((struct s_1400016d0_33 *)(v15)))));
        if (v16 == 0) goto continue_b16;
        v17 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v15)) + 56)));
        local_c1 = *(uint32_u *)v11 != -1;
        sub_1402c5990(((struct s_1402c5990_0 *)(&local_c0)), v17);
        v19 = *(uint32_u *)v11;
        v18 = local_c0;
        v20 = local_c1;
        local_a8 = u128(0x3f800000, 0x0);
        local_b8 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
        sub_1408be900(v16, &local_b8, &local_a8, v20, v18, (uint32_t)v10, 0, v19, 1);
        v21 = *(uint32_u *)&g_14983c478;
        if (__builtin_expect(!!(v21 == 0), 0)) {
            sub_145810bd0(((struct s_1400f1680_0 *)(&g_14983c470)));
            v22 = *(uint32_u *)&g_14983c478;
        } else {
            v22 = v21;
        }
        v23 = *(uint32_u *)&g_14983c480 + 1;
        *(uint32_u *)&g_14983c480 = v23;
        if (__builtin_expect(!!(v23 == (uint32_t)v22 && *(uint8_t *)&g_14983c487 != 0), 0)) {
            v24 = sub_1400f6200(v22);
            sub_140f7a9d0(((struct s_1400f1680_0 *)(&g_14983c470)), (uint32_t)v24);
            v22 = *(uint32_u *)&g_14983c478;
        }
        v25 = *(uint64_u *)&g_14983c470 + ((v12 % (uint32_t)v22) << 3);
        v26 = *(uint64_u *)v25;
        v27 = (struct s_140f6e3b0_34 *)sub_144f97130(24);
        if (v27 != NULL) {
            v28 = *(uint32_u *)&g_14983c3dc;
            v27->f0x0_64 = v12;
            v27->f0x8_32 = v28;
            v27->f0x10_64 = v26;
        }
        *(ptr_u *)v25 = v27;
    continue_b16:
        v1 = v1 + 1;
    } while (v1 < *(uint16_u *)&g_148758798);
    return;
}

void sub_140f6e660(void)
{
    uint64_t rbx;
    uint64_t r8;
    uint64_t r9;
    uint16_t v1, v8, v13, v15, v17, v19;
    uint64_t v2, v6, v7, v11, v12, v16, v21, v23, v26, v27, v29;
    struct s_140f6e660_32 *v3;
    float v4, v24, v28, v30, v31, v32, v33;
    void *v5, *v14;
    uint32_t v9, v34, v35, v36, v37, v38, v39, v40;
    int32_t v10, v18;
    uint8_t v20;
    uint128_t v22, v25;
    uint8_t local_3f8[271];
    uint8_t local_2e8[48];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[540];

    *(uint32_u *)&local_268[536] = 0;
    for (;;) {
        v1 = *(uint16_u *)&g_149fd684a;
        if (v1 != 0xffff) {
            v2 = *(uint64_u *)&g_149fd6838 + v1 * *(uint32_u *)&g_149fd6844;
            v3 = ((struct s_140f6e660_32 *)(*(ptr_u *)v2));
            v4 = *(float_u *)(v2 + 8);
            rbx = (rbx & 0xffffffffffffff00) | *(uint8_t *)(v2 + 12);
            *(uint16_u *)&local_3f8[268] = *(uint16_u *)(v2 + 13);
            *(uint8_t *)&local_3f8[270] = *(uint8_t *)(v2 + 15);
            v5 = *(ptr_u *)&g_149fd6850;
            v6 = v1;
            v7 = v1;
        } else {
            v8 = atomic_xchg16((uint64_t)&g_149fd6848, 0xffff);
            v9 = (r8 & 0xffffffffffff0000) | v8;
            if (v8 == 0xffff) {
                v10 = *(uint32_u *)&local_268[536];
                if (v10 == 0) {
                    return;
                }
                v11 = (int64_t)v10 << 4;
                v12 = 0;
                for (;;) {
                    *(uint128_t *)local_2e8 = *(uint128_u *)(local_3f8 + v12 + 424);
                    if ((uint8_t)sub_14335b970(local_2e8) == 0) {
                        sub_140f455a0(*(uint8_t *)&local_2e8[12]);
                    }
                    v12 = v12 + 16;
                    if (v11 == v12) break;
                }
                return;
            }
            v5 = *(ptr_u *)&g_149fd6850;
            v13 = 0xffff;
            for (;;) {
                v6 = (uint16_t)v9;
                v7 = v9;
                v14 = ((char *)(v5)) + (v6 << 1);
                v15 = *(uint16_u *)v14;
                *(uint16_u *)v14 = v13;
                if (v15 != 0xffff) {
                    v9 = v15;
                    v13 = v7;
                } else {
                    break;
                }
            }
            v16 = *(uint64_u *)&g_149fd6838 + (uint16_t)v9 * *(uint32_u *)&g_149fd6844;
            *(uint16_u *)&g_149fd684a = v9;
            v4 = *(float_u *)(v16 + 8);
            v3 = ((struct s_140f6e660_32 *)(*(ptr_u *)v16));
            rbx = (rbx & 0xffffffffffffff00) | *(uint8_t *)(v16 + 12);
            *(uint16_u *)&local_3f8[268] = *(uint16_u *)(v16 + 13);
            *(uint8_t *)&local_3f8[270] = *(uint8_t *)(v16 + 15);
        }
        v17 = *(uint16_u *)(((char *)(v5)) + (v6 << 1));
        sub_1454b5490(((struct s_140f8d730_0 *)(&g_149fd6830)), v7);
        *(uint16_u *)&g_149fd684a = v17;
        if ((uint8_t)sub_1406e1720((uint8_t)rbx, local_2e8) == 0) {
            v18 = *(uint32_u *)&local_268[536];
            v19 = *(uint16_u *)&local_3f8[268];
            v20 = *(uint8_t *)&local_3f8[270];
            *(uint32_u *)&local_268[536] = v18 + 1;
            v21 = (uint64_t)local_3f8 + ((int64_t)v18 << 4);
            *(ptr_u *)(v21 + 424) = v3;
            *(float_u *)(v21 + 432) = v4;
            *(uint8_t *)(v21 + 436) = rbx;
            *(uint16_u *)(v21 + 437) = v19;
            *(uint8_t *)(v21 + 439) = v20;
            r8 = v19;
            r9 = __clobbered_r9;
        } else if (*(uint8_t *)local_2e8 != 1) {
            r8 = __clobbered_r8;
            r9 = __clobbered_r9;
        } else {
            v22 = *(uint128_u *)&local_2e8[32] ^ u128(0x8000000080000000, 0x8000000080000000);
            local_288 = v22;
            sub_140b6e090(local_268, &local_288);
            v23 = *(uint64_u *)&g_14ab4e7c0;
            v24 = v3->f0x4_f32;
            v25 = *(uint128_t *)&local_2e8[16];
            v26 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
            v27 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
            v28 = v3->f0xc_f32;
            v29 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
            v30 = f32_fma((float)(int32_t)((uint32_t)v26 & 0x7fffff), (v3->f0x8_f32 - v24) * 1.1920929e-7f, v24) * v4;
            v31 = f32_fma((float)(int32_t)((uint32_t)v27 & 0x7fffff), (v3->f0x10_f32 - v28) * 1.1920929e-7f, v28);
            v32 = v3->f0x20_f32;
            v33 = v3->f0x1c_f32;
            *(uint64_u *)&g_14ab4e7c0 = v29;
            v34 = v3->f0x28_32;
            v35 = ((uint32_t)v3->f0x1a_8 << 16) | v3->f0x18_16;
            v36 = v3->f0x5c_32;
            v37 = v3->f0x24_32;
            v38 = v3->f0x2c_32;
            v39 = v3->f0x14_32;
            local_278 = v25;
            v40 = v3->f0x0_32;
            local_298 = v22;
            *(uint32_u *)&local_3f8[224] = 0xbf800000;
            *(uint32_u *)&local_3f8[192] = 0xbf800000;
            *(uint8_t *)&local_3f8[240] = 0;
            *(uint8_t *)&local_3f8[232] = 0;
            *(uint8_t *)&local_3f8[216] = 0;
            *(uint8_t *)&local_3f8[208] = 0;
            *(uint128_u *)&local_3f8[176] = 0;
            *(uint32_u *)&local_3f8[168] = 0;
            *(uint32_u *)&local_3f8[248] = 0xffffffff;
            *(uint64_u *)&local_3f8[200] = 0;
            *(uint32_u *)&local_3f8[160] = 0x41700000;
            sub_140b6e2c0(6, v40, &local_278, &local_298, ((uint64_t)(local_268)), v30, v30, 0, v31, v39, v34, v38, v37, (f32_to_i32_trunc(f32_fma((float)(int32_t)((uint32_t)v29 & 0x7fffff), (v32 - v33) * 1.1920929e-7f, v33) * 255.0f) << 24) | v35, 0, 0, v36, 0, 0, 0, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8), __unset(stack_f0), __unset(stack_f8), __unset(stack_100));
            r8 = __clobbered_r8;
            r9 = __clobbered_r9;
        }
    }
}

void *sub_140f6ea80(uint32_t a1)
{
    void *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14759a0a0)));
    if (__builtin_expect(!!(a1 > 7 || !((*(uint32_u *)&g_14aa4cb70 >> (a1 & 0x1f)) & 1)), 1)) {
        v1 = NULL;
    } else {
        v1 = (void *)((uint64_t)a1 * 496 + 0x14aa4bbf0);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14759a0a0)));
    return v1;
}

void sub_140f6eae0(uint128_t a1)
{
    float v1, v7, v20, v21, v23;
    int32_t v2, v5, v14, v16, v17, v19, v24;
    uint8_t v3, v10;
    uint128_t v4, v6;
    v256_t v8, v9;
    uint64_t v11, v12, v13, v15, v22;
    int32_t v18;
    uint128_t local_98;
    uint8_t local_88[80];

    v1 = *(float_u *)&g_149aacaf0;
    sub_140f6efc0();
    v2 = *(uint32_u *)&g_149aacac0;
    if (__builtin_expect(!!(!(as_f32((uint32_t)a1) > 0.0f) || v2 != 0), 0)) {
        if (v2 - 2 > 1) {
            if (v2 != 1) {
                *(uint32_u *)(g_149aacac4 + ((int64_t)*(int32_u *)&g_14a210d10 << 2)) = *(uint32_u *)&g_149aacac0;
                return;
            }
            if ((uint8_t)sub_14335dd90(a1) == 0) {
                *(uint32_u *)(g_149aacac4 + ((int64_t)*(int32_u *)&g_14a210d10 << 2)) = *(uint32_u *)&g_149aacac0;
                return;
            }
        } else {
            sub_14335d8d0(a1);
            v3 = (uint8_t)sub_14335daa0();
            if (v3 == 0) {
                if (*(uint32_u *)&g_149aacac0 != 3) {
                    ((void (*)(FD_ANYARGS))sub_140a95b00)(  &v4);
                    v5 = v4;
                } else {
                    v5 = (uint32_t)sub_14335dbb0();
                }
                *(uint32_u *)&g_149aacaf4 = v5;
                ((void (*)(FD_ANYARGS))sub_14335dcb0)(  &v6);
                v7 = as_f32((uint32_t)v6) * *(float_u *)&g_149aacaf4;
            } else {
                sub_14335db40();
                v7 = 0.0f;
            }
            *(float_u *)&g_149aacaf4 = v7;
            sub_14335dcc0();
            if ((v3 & (uint8_t)sub_14335dd90(a1)) == 0) {
                *(uint32_u *)(g_149aacac4 + ((int64_t)*(int32_u *)&g_14a210d10 << 2)) = *(uint32_u *)&g_149aacac0;
                return;
            }
        }
        *(uint32_u *)&g_149aacac0 = 0;
        *(uint16_u *)&g_149aacaa2 = 0;
    } else {
        *(uint8_t *)&g_149aac880 = 0;
        *(uint8_t *)&g_149aacaa2 = 1;
        sub_140f6f040(local_88);
        v8 = *(v256_u *)local_88;
        v9 = *(v256_u *)&local_88[32];
        *(v256_u *)&g_149aac860 = *(v256_u *)&local_88[48];
        *(v256_u *)&g_149aac830 = v8;
        *(v256_u *)&g_149aac850 = v9;
        v10 = *(uint8_t *)&g_149aacaa0;
        if (__builtin_expect(!!(!(v1 > 0.0f) && (v10 & 1) == 0 && *(uint8_t *)&g_149aacb24 == 0 && *(uint8_t *)&g_149aac880 != 1), 0)) {
            *(uint32_u *)(g_149aacac4 + ((int64_t)*(int32_u *)&g_14a210d10 << 2)) = *(uint32_u *)&g_149aacac0;
            return;
        }
        v11 = *(uint64_u *)&g_149aac800;
        v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
        *(uint64_u *)&g_149aac800 = v12;
        if (__builtin_expect(!!((((v1 > (float)(int32_t)((uint32_t)v12 & 0x7fffff) * 1.1920929e-7f) | v10) & 1) == 0), 0)) {
            if (*(uint8_t *)&g_149aacb24 == 0 && *(uint8_t *)&g_149aac880 == 0) {
                *(uint32_u *)&g_149aacaf4 = 0;
                *(uint32_u *)(g_149aacac4 + ((int64_t)*(int32_u *)&g_14a210d10 << 2)) = *(uint32_u *)&g_149aacac0;
                return;
            }
        } else if ((v10 & 1) != 0) {
            v12 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
            *(uint64_u *)&g_149aac800 = v12;
            v13 = (uint32_t)v12 & 0x7fffffff;
            v14 = v13 + -(uint32_t)(((v13 * 0x55555556) >> 32) * 3) + 1;
            goto L_b17;
        }
        if (*(uint8_t *)&g_149aac880 == 1) {
            v15 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
            v16 = (uint32_t)v15 & 0x7fffffff;
            v12 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
            *(uint64_u *)&g_149aac800 = v12;
            v17 = (uint32_t)v12 & 0x7fffffff;
            v14 = (*(float_u *)&g_149aac848 > (float)(int32_t)(v17 - (uint32_t)(((uint64_t)v17 * 0x288df0cb) >> 36) * 101) * 0.01f) + ((uint64_t)(*(float_u *)&g_149aac844 > (float)(int32_t)(v16 - (uint32_t)(((uint64_t)v16 * 0x288df0cb) >> 36) * 101) * 0.01f) << 1);
        L_b17:
            *(uint32_u *)&g_149aacac0 = v14;
        }
        if (*(uint8_t *)&g_149aacb24 != 1) {
            v18 = *(uint32_u *)&g_149aacaa4;
            if (v18 < 1) {
                if (*(uint8_t *)&g_149aac880 == 1) {
                    v19 = *(uint32_u *)&g_149aacac0;
                    goto L_b22;
                }
                v20 = *(float_u *)&g_14ab49f44;
                v21 = *(float_u *)&g_14ab49f40;
                if (v20 > 0.0f) {
                    v12 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
                    if (v20 > (float)(int32_t)((uint32_t)v12 & 0x7fffff) * 1.1920929e-7f) {
                        *(uint32_u *)&g_149aacac0 = 2;
                        v19 = 2;
                        goto L_b22;
                    }
                }
                if (v21 > 0.0f) {
                    v12 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
                    if (v21 > (float)(int32_t)((uint32_t)v12 & 0x7fffff) * 1.1920929e-7f) {
                        v12 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
                        v19 = ((uint64_t)((uint32_t)v12 & 1) << 1) + 1;
                        goto L_b21;
                    }
                }
                v12 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
                if (*(float_u *)&g_14ab49f30 > (float)(int32_t)((uint32_t)v12 & 0x7fffff) * 1.1920929e-7f) {
                    v19 = 1;
                } else {
                    v12 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
                    v19 = ((uint32_t)v12 & 1) | 2;
                }
            } else {
                v19 = v18;
            }
        L_b21:
            *(uint32_u *)&g_149aacac0 = v19;
        L_b22:
            v22 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
            *(uint64_u *)&g_149aac800 = v22;
            v23 = (float)(int32_t)((uint32_t)v22 & 0x7fffff) * 1.1920929e-7f;
        } else {
            v24 = *(uint32_u *)&g_149aacb2c;
            *(uint32_u *)&g_149aacac0 = v24;
            v23 = *(float_u *)&g_149aacb28;
            v19 = v24;
        }
        *(float_u *)&g_149aacaf8 = v23;
        if (__builtin_expect(!!(v19 == 3), 0)) {
            sub_14335d3b0();
            local_98 = *(uint128_t *)&g_149aabcc0;
            sub_14335d3c0(&local_98, ((struct s_14335d3c0_1 *)(&g_148758738)));
        } else if (v19 == 2) {
            sub_14335d3b0();
        } else if (v19 == 1) {
            sub_14335cfa0();
        }
        *(uint32_u *)&g_149aacaa4 = 0;
        *(uint8_t *)&g_149aacaa0 = 0;
        *(uint8_t *)&g_149aacb24 = 0;
    }
    *(uint32_u *)(g_149aacac4 + ((int64_t)*(int32_u *)&g_14a210d10 << 2)) = *(uint32_u *)&g_149aacac0;
    return;
}

void sub_140f6efc0(void)
{
    uint64_t v1;

    v1 = *(int32_u *)&g_14a210d10;
    *(uint8_t *)(g_149aabcec + v1) = 1;
    *(uint32_u *)(g_149aabcd4 + (v1 << 2)) = 0;
    *(uint32_u *)(g_149aa5d20 + v1 * 112) = 0;
    sub_140f6f020(&g_149aa5e10);
    sub_140f6f020(&g_149aa7d90);
    sub_140f6f020(&g_149aa9d10); return;
}

void sub_140f6f020(void *a1)
{
    void *v1;

    v1 = ((char *)(a1)) + ((int64_t)*(int32_u *)&g_14a210d10 << 2);
    *(uint32_u *)(((char *)(v1)) + 7932) = 0;
    *(uint32_u *)(((char *)(v1)) + 7924) = 0;
    return;
}

void sub_140f6f040(void *a1)
{
    void *v1, *v6;
    int32_t v2;
    uint64_t v3, v5, v8, v9, v11;
    float v4, v7, v10, v12;
    v256_t v13, v14;

    v1 = (void *)sub_140f6f130();
    v2 = *(uint32_u *)(((char *)(v1)) + 0x5000);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        v4 = 0.0f;
        v5 = 0;
        for (;;) {
            v6 = ((char *)(v1)) + v5;
            v7 = v4 + *(float_u *)(((char *)(v6)) + 20) + *(float_u *)(((char *)(v6)) + 24);
            v5 = v5 + 80;
            if (v3 != v5) {
                v4 = v7;
            } else {
                break;
            }
        }
        if (v7 != 0.0f) {
            v8 = *(uint64_u *)&g_149aac800;
            v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
            *(uint64_u *)&g_149aac800 = v9;
            v10 = v7 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v9 & 0x7fffff);
            v11 = v2;
            do {
                v12 = *(float_u *)(((char *)(v1)) + 24) + *(float_u *)(((char *)(v1)) + 20);
                if (v12 > v10) {
                    *(uint8_t *)&g_149aac880 = 1;
                    v13 = *(v256_u *)v1;
                    v14 = *(v256_u *)(((char *)(v1)) + 32);
                    *(v256_u *)(((char *)(a1)) + 48) = *(v256_u *)(((char *)(v1)) + 48);
                    *(v256_u *)(((char *)(a1)) + 32) = v14;
                    *(v256_u *)a1 = v13;
                    return;
                }
                v1 = ((char *)(v1)) + 80;
                v10 = v10 - v12;
                v11 = v11 - 1;
            } while (v11 != 0);
        }
    }
    *(uint8_t *)&g_149aac880 = 0;
    *(uint32_u *)a1 = 0;
    return;
}

void *sub_140f6f130(void)
{
    return (void *)((uint64_t)(uint32_t)sub_14533ad50() * 0x368e0 + 0x1484526c0);
}

void sub_140f6f160(void)
{
    uint32_t v1, v11, v12, v14, v15, v16, v19, v21, v23, v32, v35, v38, v41;
    uint8_t v2;
    struct class_146396ed0 *v3;
    struct s_143a26b30_1 *v4;
    struct s_143a26b30_1 *v5;
    struct s_140f6f160_32 *v6;
    bool v7, v9;
    void *v8, *v33, *v36, *v39, *v42;
    struct s_140f6f160_33 *v10;
    uint64_t v13, v18, v24, v25, v26, v27, v30;
    uint128_t v17, v20, v29, v31, v46, v47;
    struct s_140f6f160_41 *v22;
    struct s_140f6f160_34 *v28;
    float v34, v37, v40, v43, v44;
    struct s_140f6f160_39 *v45;
    uint32_t local_4c;

    v1 = -((uint32_t)*(uint8_t *)&g_149188558 & 1);
    v2 = *(uint8_t *)&g_1492e0030;
    *(uint32_u *)&g_1492d792c = v1;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        return;
    }
    local_4c = 0xffffffff;
    if (((uint8_t)v1 & 1) == 0) {
        sub_143a26690(0, &local_4c);
        v3 = ((struct class_146396ed0 *)(((char *)((void *)g_149188560)) + (int64_t)*(int32_u *)&g_1492d792c * 24));
        v4 = ((struct s_1401afbd0_33 *)(*(ptr_u *)&g_1491885c0));
        v5 = ((struct s_1401afbd0_33 *)(*(ptr_u *)&g_1491885c8));
    } else {
        v3 = NULL;
        v4 = NULL;
        v5 = NULL;
    }
    v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14aa553a8));
    v7 = v6 != NULL;
    if (v7) {
        v8 = (void *)v6->f0x0_64;
    } else {
        v8 = NULL;
    }
    v9 = v3 != NULL;
    if (v9) {
        v10 = (struct s_140f6f160_33 *)(uint64_t)v3->vt;
        if (v10 == NULL) {
            v11 = 0xffffffff;
        } else {
            v12 = v3->f0xc_32 + v3->f0x8_32;
            v11 = v12 - v12 % f32_to_i32_trunc(v10->f0x4_f32);
        }
    } else {
        v11 = 0xffffffff;
    }
    if (v7) {
        v13 = sub_143013890();
        if ((uint8_t)v13 != *(uint8_t *)&g_149188620) {
            sub_143a1b6c0(v6->f0x8_32, (uint8_t)v13);
            *(uint8_t *)&g_149188620 = v13;
        }
    }
    if (__builtin_expect(!!(v8 != v4), 1)) {
        v14 = local_4c;
    } else {
        if (v4 == NULL) goto L_b9;
        v15 = local_4c;
        if (*(uint32_u *)&g_1491885d8 == v15 && *(uint32_u *)&g_1491885d4 == v11) {
            if (v3 == NULL || v3->f0x10_8 != 1) goto L_b9;
            ((struct class_146396ed0 *)(v3))->vf16();
            v16 = (uint32_t)sub_143a269d0(v4);
            if (v16 == -1) goto L_b9;
            v17 = *(uint32_u *)&g_14aa553b8;
            v18 = (uint64_t)v16 << 4;
            v19 = *(uint32_u *)(g_1491885e8 + v18);
            *(ptr_u *)&g_14aa553a8 = ((char *)((void *)g_1491885e0)) + v18;
            ((void (*)(FD_ANYARGS))sub_143a26a90)(v19, v17,   &v20);
            v3->f0xc_32 = v3->f0xc_32 + f32_to_i32_trunc(as_f32((uint32_t)v20));
            goto L_b9;
        }
        v14 = v15;
    }
    v21 = *(uint32_u *)g_1491885e8;
    *(uint32_u *)&g_1491885d4 = v11;
    *(uint32_u *)&g_1491885d8 = v14;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        if ((void *)v6 != g_1491885e0 && *(uint64_u *)g_1491885e0 != (uint64_t)v4 && *(uint8_t *)g_1491885ec == 0) {
            sub_1457799c0(((struct s_140268300_33 *)(g_1491885e0)));
            v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14aa553a8));
        }
    }
    if (*(uint32_u *)&g_1491885f8 != 0) {
        if (__builtin_expect(!!((void *)v6 != &g_1491885f0 && *(uint64_u *)&g_1491885f0 != (uint64_t)v4 && *(uint8_t *)&g_1491885fc == 0), 0)) {
            sub_1457799c0(((struct s_140268300_33 *)(&g_1491885f0)));
            v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14aa553a8));
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149188608 != 0), 0)) {
        if ((void *)v6 != &g_149188600 && *(uint64_u *)&g_149188600 != (uint64_t)v4 && *(uint8_t *)&g_14918860c == 0) {
            sub_1457799c0(((struct s_140268300_33 *)(&g_149188600)));
            v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14aa553a8));
        }
    }
    if (*(uint32_u *)&g_149188618 != 0) {
        if (__builtin_expect(!!((void *)v6 != &g_149188610 && *(uint64_u *)&g_149188610 != (uint64_t)v4 && *(uint8_t *)&g_14918861c == 0), 0)) {
            sub_1457799c0(((struct s_140268300_33 *)(&g_149188610)));
        }
    }
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v22 = ((struct s_140014c20_0 *)(*(ptr_u *)&g_14aa553a8));
        if (v22 != NULL) {
            sub_1414a5e70(v22->f0x8_32);
        }
        v23 = *(uint32_u *)g_1491885e8;
        *(uint64_u *)&g_14aa553a8 = 0;
        if (v23 != 0) {
            sub_1457799c0(((struct s_140268300_33 *)(g_1491885e0)));
        }
        if (*(uint32_u *)&g_1491885f8 != 0) {
            sub_1457799c0(((struct s_140268300_33 *)(&g_1491885f0)));
        }
        if (*(uint32_u *)&g_149188608 != 0) {
            sub_1457799c0(((struct s_140268300_33 *)(&g_149188600)));
        }
        if (*(uint32_u *)&g_149188618 != 0) {
            sub_1457799c0(((struct s_140268300_33 *)(&g_149188610)));
        }
        *(uint32_u *)&g_1491885d8 = 0xffffffff;
        *(uint32_u *)&g_1491885d4 = 0xffffffff;
    } else {
        v24 = sub_143a269d0(v4);
        if ((uint32_t)v24 == -1) {
            v24 = sub_143a26a10(v4);
            if ((uint32_t)v24 == -1) goto L_b9;
        }
        v25 = (int64_t)(int32_t)v24 << 4;
        v26 = v25 + (uint64_t)g_1491885e8;
        if ((uint8_t)sub_1455347f0(*(uint32_u *)v26, 0) != 0) {
            v27 = v25 + (uint64_t)g_1491885e0;
            ((struct class_146396ed0 *)(v3))->vf16();
            v28 = ((struct s_140014c20_0 *)(*(ptr_u *)&g_14aa553a8));
            *(uint64_u *)&g_14aa553a8 = v27;
            *(uint8_t *)(g_1491885ec + v25) = 0;
            if (v27 == (uint64_t)v28) {
                ((void (*)(FD_ANYARGS))sub_143a26a90)(*(uint32_u *)v26, *(uint32_u *)&g_14aa553b8,   &v29);
                v3->f0xc_32 = v3->f0xc_32 + f32_to_i32_trunc(as_f32((uint32_t)v29));
            } else {
                sub_1415a0890(*(uint32_u *)v26, 0, 0x36e3a96b);
                sub_14192a2e0(*(uint32_u *)(*(uint64_u *)&g_14aa553a8 + 8), *(uint8_t *)&g_1492d7920, 0xe38fcf16);
                v30 = *(uint64_u *)&g_14aa553a8 + 8;
                sub_141743c70(*(uint32_u *)v30);
                sub_1414a4640(*(uint32_u *)v30, 0.0);
                ((void (*)(FD_ANYARGS))sub_143a26a90)(*(uint32_u *)(*(uint64_u *)&g_14aa553a8 + 8), *(uint32_u *)&g_14aa553b8,   &v31);
                v3->f0xc_32 = v3->f0xc_32 + f32_to_i32_trunc(as_f32((uint32_t)v31));
                sub_143a1b6c0(*(uint32_u *)(*(uint64_u *)&g_14aa553a8 + 8), 0);
                if (v28 != NULL) {
                    sub_1414a5e70(v28->f0x8_32);
                }
            }
            v32 = *(uint32_u *)g_1491885e8;
            if (__builtin_expect(!!(v32 != 0 && *(uint8_t *)g_1491885ec == 0), 0)) {
                if ((uint8_t)sub_1455347f0(v32, 0) != 0) {
                    v33 = *(ptr_u *)g_1491885e0;
                    if (v33 != v4) {
                        if (v33 != v5) {
                            sub_1457799c0(((struct s_140268300_33 *)(g_1491885e0)));
                        } else {
                            v34 = *(float_u *)&g_1491885d0;
                            if (v34 > as_f32((uint32_t)sub_143a26ac0(2.0f))) {
                                sub_1457799c0(((struct s_140268300_33 *)(g_1491885e0)));
                            }
                        }
                    }
                }
            }
            v35 = *(uint32_u *)&g_1491885f8;
            if (v35 != 0 && *(uint8_t *)&g_1491885fc == 0) {
                if ((uint8_t)sub_1455347f0(v35, 0) != 0) {
                    v36 = *(ptr_u *)&g_1491885f0;
                    if (v36 != v4) {
                        if (v36 != v5) {
                            sub_1457799c0(((struct s_140268300_33 *)(&g_1491885f0)));
                        } else {
                            v37 = *(float_u *)&g_1491885d0;
                            if (v37 > as_f32((uint32_t)sub_143a26ac0(2.0f))) {
                                sub_1457799c0(((struct s_140268300_33 *)(&g_1491885f0)));
                            }
                        }
                    }
                }
            }
            v38 = *(uint32_u *)&g_149188608;
            if (v38 != 0 && *(uint8_t *)&g_14918860c == 0) {
                if ((uint8_t)sub_1455347f0(v38, 0) != 0) {
                    v39 = *(ptr_u *)&g_149188600;
                    if (v39 != v4) {
                        if (v39 != v5) {
                            sub_1457799c0(((struct s_140268300_33 *)(&g_149188600)));
                        } else {
                            v40 = *(float_u *)&g_1491885d0;
                            if (v40 > as_f32((uint32_t)sub_143a26ac0(2.0f))) {
                                sub_1457799c0(((struct s_140268300_33 *)(&g_149188600)));
                            }
                        }
                    }
                }
            }
            v41 = *(uint32_u *)&g_149188618;
            if (v41 != 0 && *(uint8_t *)&g_14918861c == 0) {
                if ((uint8_t)sub_1455347f0(v41, 0) != 0) {
                    v42 = *(ptr_u *)&g_149188610;
                    if (v42 != v4) {
                        if (v42 != v5) {
                            sub_1457799c0(((struct s_140268300_33 *)(&g_149188610)));
                        } else {
                            v43 = *(float_u *)&g_1491885d0;
                            if (v43 > as_f32((uint32_t)sub_143a26ac0(2.0f))) {
                                sub_1457799c0(((struct s_140268300_33 *)(&g_149188610)));
                            }
                        }
                    }
                }
            }
        }
    }
L_b9:
    if (v5 != NULL) {
        v44 = *(float_u *)&g_1491885d0;
        if (as_f32((uint32_t)sub_143a26ac0(2.0f)) > v44) {
            if ((uint32_t)sub_143a269d0(v5) == -1) {
                sub_143a26a10(v5);
            }
        }
    }
    if (v9) {
        sub_143a26070(v3);
        v45 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14aa553a8));
        if (v45 != NULL && v45->f0x0_64 == (uint64_t)v4) {
            if ((uint8_t)sub_1455347f0(v45->f0x8_32, 0) != 0) {
                ((void (*)(FD_ANYARGS))sub_143a1b830)(*(uint32_u *)(*(uint64_u *)&g_14aa553a8 + 8),   &v46);
                v47 = sub_143a26ac0(v46);
                v3->f0xc_32 = v3->f0xc_32 + f32_to_i32_trunc(as_f32((uint32_t)v47) - *(float_u *)&g_14aa553b8);
            }
        }
    }
    if (*(uint32_u *)&g_1492d792c != -1) {
        return;
    }
    if (*(uint32_u *)g_1491885e8 != 0) {
        sub_1457799c0(((struct s_140268300_33 *)(g_1491885e0)));
    }
    if (*(uint32_u *)&g_1491885f8 != 0) {
        sub_1457799c0(((struct s_140268300_33 *)(&g_1491885f0)));
    }
    if (*(uint32_u *)&g_149188608 != 0) {
        sub_1457799c0(((struct s_140268300_33 *)(&g_149188600)));
    }
    if (*(uint32_u *)&g_149188618 != 0) {
        sub_1457799c0(((struct s_140268300_33 *)(&g_149188610)));
    }
    return;
}

uint64_t sub_140f6f8b0(void)
{
    uint64_t r13;
    uint128_t xmm9;
    v256_t v1, v2, v3, v31, v36, v37, v38, v78;
    uint32_t v4, v28, v39, v75;
    uint64_t v5, v13, v27, v29, v30, v34, v40, v42, v43, v76, v77, v81, v82;
    uint32_t v6, v8, v9, v15, v17, v24, v26, v32, v41, v44, v46, v47, v79;
    struct s_140f6f8b0_35 *v7;
    uint8_t v10, v11, v33, v35, v80;
    struct s_140f6f8b0_37 *v12;
    uint128_t v14, v18, v19, v20, v23, v25, v48, v49, v50, v52, v53, v54, v55, v56, v57, v60, v61, v62,
        v65, v67, v68, v70, v71, v72;
    struct s_140f6f8b0_36 *v16;
    float v21, v22, v58, v59, v63, v64, v66, v69, v73, v74;
    struct s_140f6f8b0_33 *v45;
    struct s_140f6f8b0_34 *v51;
    uint8_t local_748[48];
    uint8_t local_718[88];
    uint8_t local_6b8[80];
    uint8_t local_668[80];
    uint128_t local_618;
    uint8_t local_608[52];
    uint8_t local_5b8[644];
    uint8_t local_328[644];

    *(uint32_u *)&local_328[48] = 0x1ffff;
    *(uint32_u *)&local_328[128] = 0x1ffff;
    *(uint32_u *)&local_328[208] = 0x1ffff;
    *(uint32_u *)&local_328[288] = 0x1ffff;
    *(uint32_u *)&local_328[368] = 0x1ffff;
    *(uint32_u *)&local_328[448] = 0x1ffff;
    *(uint32_u *)&local_328[528] = 0x1ffff;
    *(uint32_u *)&local_328[608] = 0x1ffff;
    *(uint32_u *)&local_668[48] = 0x1ffff;
    *(uint32_u *)&local_328[640] = 0;
    for (;;) {
        if ((uint8_t)sub_140f701c0(local_668) == 0) break;
        if ((uint8_t)sub_1406e1720(*(uint8_t *)&local_668[64], local_718) == 0) {
            v1 = *(v256_u *)local_668;
            v2 = *(v256_u *)&local_668[32];
            v3 = *(v256_u *)&local_668[48];
            v4 = *(uint32_u *)&local_328[640];
            v5 = (uint64_t)local_748 + (int64_t)v4 * 80;
            *(uint32_u *)&local_328[640] = v4 + 1;
            *(v256_u *)(v5 + 1104) = v3;
            *(v256_u *)(v5 + 1088) = v2;
            *(v256_u *)(v5 + 1056) = v1;
        } else {
            v6 = *(uint32_u *)&local_668[48];
            if (v6 == 0x1ffff) continue;
            v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe940));
            v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            if ((v8 ^ v6) > 0x1ffff) continue;
            v9 = v7->f0x30_32;
            if ((v8 & v9) != v9) continue;
            if (v7->f0x0_64 == 0) continue;
            v10 = *(uint8_t *)local_718;
            v11 = v10;
            if (v10 == 1) {
                v12 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
                v13 = v12->f0x10_64 & *(uint64_u *)&local_718[56];
                if (v13 >= v12->f0x18_32) {
                    v13 = 0;
                }
                v14 = *(uint128_t *)&local_718[16];
                xmm9 = *(uint128_t *)&local_718[32];
                v15 = *(uint32_u *)&local_718[64];
                *(uint32_u *)&local_748[44] = *(uint32_u *)(v12->f0x20_64 + v12->f0x1c_32 * v13 + 68);
                r13 = (r13 & 0xffffffffffffff00) | 1;
            } else {
                v14 = *(uint128_t *)&local_668[16];
                *(uint32_u *)&local_748[44] = 0;
                r13 = v11;
                v15 = 0x3f800000;
            }
            v16 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_668[56]));
            v17 = v16->f0x8_32;
            local_618 = *(uint128_t *)local_668;
            if (__builtin_expect(!!((uint8_t)sub_145362690(&local_618, local_6b8) != 0), 0)) {
                v14 = v_shuffle32x4(v14, (uint128_t)*(uint32_u *)local_6b8, 0, 1, 4, 3);
                v18 = v_fsub32x4(*(uint128_t *)local_668, v14);
                v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
                v22 = as_f32(rsqrtss(as_u32(v21)));
                v23 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21), 0, 32), 0.0f, v17);
                *(uint32_u *)&local_748[44] = 3;
                xmm9 = u128(0x3f800000, 0x0);
                v24 = v23;
            } else {
                if ((uint8_t)r13 == 0) continue;
                v24 = v15;
            }
            v25 = *(uint128_t *)&local_668[32];
            v26 = *(uint32_u *)&local_748[44];
            v27 = *(uint64_u *)&local_718[56];
            *(uint32_u *)local_5b8 = v6;
            *(ptr_u *)&local_5b8[8] = v16;
            *(uint128_t *)&local_5b8[16] = v14;
            *(uint128_t *)&local_5b8[32] = xmm9;
            *(uint128_t *)&local_5b8[48] = v25;
            *(uint32_u *)&local_5b8[80] = v24;
            *(uint32_u *)&local_5b8[84] = v26;
            *(uint64_u *)&local_5b8[88] = v27;
            sub_145724b20(((struct s_145724b20_0 *)(local_5b8)));
        }
    }
    v28 = *(uint32_u *)&local_328[640];
    if (__builtin_expect(!!(v28 != 0), 0)) {
        v29 = (uint64_t)local_748 + (int64_t)v28 * 80 + 1056;
        v30 = (uint64_t)local_328;
        for (;;) {
            v31 = *(v256_u *)v30;
            v32 = *(uint32_u *)(v30 + 48);
            v33 = *(uint8_t *)(v30 + 64);
            *(v256_u *)&local_5b8[16] = *(v256_u *)(v30 + 16);
            *(v256_u *)local_5b8 = v31;
            *(uint32_u *)&local_5b8[48] = v32;
            v34 = *(uint64_u *)(v30 + 56);
            *(uint8_t *)&local_5b8[64] = v33;
            *(uint64_u *)&local_5b8[56] = v34;
            if ((uint8_t)sub_14335cc60(((struct s_14335cc60_0 *)(local_5b8))) == 0) {
                sub_140f455a0(*(uint8_t *)&local_5b8[64]);
            }
            v30 = v30 + 80;
            if (v30 == v29) break;
        }
    }
    *(uint32_u *)&local_5b8[48] = 0x1ffff;
    *(uint32_u *)&local_5b8[128] = 0x1ffff;
    *(uint32_u *)&local_5b8[208] = 0x1ffff;
    *(uint32_u *)&local_5b8[288] = 0x1ffff;
    *(uint32_u *)&local_5b8[368] = 0x1ffff;
    *(uint32_u *)&local_5b8[448] = 0x1ffff;
    *(uint32_u *)&local_5b8[528] = 0x1ffff;
    *(uint32_u *)&local_5b8[608] = 0x1ffff;
    *(uint32_u *)&local_6b8[48] = 0x1ffff;
    *(uint32_u *)&local_5b8[640] = 0;
    for (;;) {
        if ((uint8_t)sub_140f70000(local_6b8) == 0) break;
        v35 = *(uint8_t *)&local_6b8[64];
        *(uint32_u *)&local_608[48] = 0;
        if (__builtin_expect(!!((uint8_t)sub_1406e1720(v35, local_608) == 0), 1)) {
            v36 = *(v256_u *)local_6b8;
            v37 = *(v256_u *)&local_6b8[32];
            v38 = *(v256_u *)&local_6b8[48];
            v39 = *(uint32_u *)&local_5b8[640];
            *(uint32_u *)&local_5b8[640] = v39 + 1;
            v40 = (uint64_t)local_748 + (int64_t)v39 * 80;
            *(v256_u *)(v40 + 448) = v38;
            *(v256_u *)(v40 + 432) = v37;
            *(v256_u *)(v40 + 400) = v36;
        } else {
            v41 = *(uint32_u *)&local_608[48];
            v42 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v41 << 4);
            if (*(uint16_u *)(v42 + 8) != (uint16_t)(v41 >> 16)) {
                v43 = 0;
            } else {
                v43 = *(uint64_u *)v42;
            }
            v44 = *(uint32_u *)&local_6b8[48];
            if (v44 == 0x1ffff) continue;
            v45 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe940));
            v46 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)(v44 & 0x1ffff) << 2));
            if ((v46 ^ v44) > 0x1ffff) continue;
            v47 = v45->f0x30_32;
            if ((v46 & v47) != v47) continue;
            if (v43 != 0 && v45->f0x0_64 != 0 && *(uint8_t *)local_608 == 1) {
                v48 = *(uint128_t *)&local_608[16];
                v49 = *(uint128_t *)&local_6b8[16];
                v50 = *(uint128_t *)&local_608[32];
                v51 = ((struct s_140f6f8b0_34 *)(*(ptr_u *)&local_6b8[56]));
                v52 = v_fsub32x4(v48, *(uint128_u *)local_6b8);
                v53 = v_shuffle32x4(v_fmul32x4(v50, v49), 0, 0, 1, 2, 7);
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v55 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = v_fmuladd32x4(v_fneg32x4(v50), v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)), v49);
                v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
                v59 = as_f32(rsqrtss(as_u32(v58)));
                v60 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v63 = v51->f0xc_f32;
                *(uint32_u *)local_718 = v44;
                *(ptr_u *)&local_718[8] = v51;
                v64 = v51->f0x8_f32;
                v65 = *(uint128_t *)&local_608[32];
                v66 = v64 + (v51->f0x4_f32 - v64) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v58) & as_u32(f32_fma(f32_fma(v59 * v59 * v58, -0.5f, 0.5f), v59, v59) * v58)) / v63;
                v67 = rsqrtps(v62);
                *(float_u *)&local_718[80] = v66;
                *(uint128_t *)&local_718[32] = v65;
                *(uint128_t *)&local_718[48] = *(uint128_u *)&local_718[32] ^ u128(0x8000000080000000, 0x8000000080000000);
                v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v57);
                *(uint128_t *)&local_718[64] = v68;
                v69 = v51->f0x10_f32;
                v70 = v_shuffle32x4(v_fmul32x4(v68, v49), 0, 0, 1, 2, 7);
                v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                v73 = 1.0f - as_f32((uint32_t)v72);
                v74 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v69 < v73), insert128(0x3f800000, as_u32(v73), 0, 32), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v69)), 0, 32)));
                *(float_u *)&local_718[84] = v66 * (v74 + v74);
                *(uint128_t *)&local_718[16] = v_fmuladd32x4(v68, v_fmul32x4(v72, v_shuffle32x4((uint128_t)as_u32(v66), (uint128_t)as_u32(v66), 0, 0, 0, 0)), v48);
                sub_140f79670(((struct s_140f79670_0 *)(local_718)));
            }
        }
    }
    v75 = *(uint32_u *)&local_5b8[640];
    if (__builtin_expect(!!(v75 == 0), 0)) {
        return v75;
    }
    v76 = (uint64_t)local_748 + (int64_t)v75 * 80 + 400;
    v77 = (uint64_t)local_5b8;
    for (;;) {
        v78 = *(v256_u *)v77;
        v79 = *(uint32_u *)(v77 + 48);
        v80 = *(uint8_t *)(v77 + 64);
        *(v256_u *)&local_718[16] = *(v256_u *)(v77 + 16);
        *(v256_u *)local_718 = v78;
        *(uint32_u *)&local_718[48] = v79;
        v81 = *(uint64_u *)(v77 + 56);
        *(uint8_t *)&local_718[64] = v80;
        *(uint64_u *)&local_718[56] = v81;
        v82 = sub_14335cd70(((struct s_14335cc60_0 *)(local_718)));
        if ((uint8_t)v82 == 0) {
            v82 = sub_140f455a0(*(uint8_t *)&local_718[64]);
        }
        v77 = v77 + 80;
        if (v77 == v76) break;
    }
    return v82;
}

int8_t sub_140f70000(void *a1)
{
    uint64_t r8;
    uint16_t v1, v5, v8, v15, v17, v20, v24;
    uint64_t v2, v10, v11, v12, v14, v21, v28, v29;
    v256_t v3, v4, v22, v23;
    uint32_t v6, v9, v16, v25, v27;
    void *v7, *v18, *v19, *v26;
    bool v13, v30;

    v1 = *(uint16_u *)&g_14a95e39a;
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = *(uint64_u *)&g_14a95e388 + v1 * *(uint32_u *)&g_14a95e394;
        v3 = *(v256_u *)v2;
        v4 = *(v256_u *)(v2 + 32);
        *(v256_u *)(((char *)(a1)) + 48) = *(v256_u *)(v2 + 48);
        *(v256_u *)(((char *)(a1)) + 32) = v4;
        *(v256_u *)a1 = v3;
        v5 = *(uint16_u *)&g_14a95e39a;
        v6 = *(uint32_u *)&g_14a95e394;
        v7 = *(ptr_u *)&g_14a95e388;
        v8 = *(uint16_u *)(*(uint64_u *)&g_14a95e3a0 + ((uint64_t)v5 << 1));
        v9 = v5 * v6;
        v10 = (uint64_t)(uint16_t)(v9 / v6) << 32;
        v11 = *(uint64_u *)&g_14a95e380;
        for (;;) {
            *(uint16_u *)(((char *)(v7)) + v9) = (uint16_t)(v11 >> 32);
            v12 = atomic_cas64((uint64_t)&g_14a95e380, v11, (uint32_t)(v11 + 1) | v10 | ((v11 & 0xffff000000000000) + 0x1000000000000));
            v13 = v11 == v12;
            v14 = v13 ? v11 : v12;
            if (v11 == v12) {
                *(uint16_u *)&g_14a95e39a = v8;
                return 1;
            }
            v11 = v14;
        }
    }
    v15 = atomic_xchg16((uint64_t)&g_14a95e398, 0xffff);
    v16 = (r8 & 0xffffffffffff0000) | v15;
    v17 = 0xffff;
    if (__builtin_expect(!!(v15 != 0xffff), 0)) {
        v18 = *(ptr_u *)&g_14a95e3a0;
        for (;;) {
            v19 = ((char *)(v18)) + ((uint64_t)(uint16_t)v16 << 1);
            v20 = *(uint16_u *)v19;
            *(uint16_u *)v19 = v17;
            if (v20 != 0xffff) {
                v17 = v16;
                v16 = v20;
            } else {
                break;
            }
        }
        *(uint16_u *)&g_14a95e39a = v16;
        v21 = *(uint64_u *)&g_14a95e388 + (uint16_t)v16 * *(uint32_u *)&g_14a95e394;
        v22 = *(v256_u *)v21;
        v23 = *(v256_u *)(v21 + 32);
        *(v256_u *)(((char *)(a1)) + 48) = *(v256_u *)(v21 + 48);
        *(v256_u *)(((char *)(a1)) + 32) = v23;
        *(v256_u *)a1 = v22;
        v24 = *(uint16_u *)&g_14a95e39a;
        v25 = *(uint32_u *)&g_14a95e394;
        v26 = *(ptr_u *)&g_14a95e388;
        v8 = *(uint16_u *)(*(uint64_u *)&g_14a95e3a0 + ((uint64_t)v24 << 1));
        v27 = v24 * v25;
        v28 = (uint64_t)(uint16_t)(v27 / v25) << 32;
        v14 = *(uint64_u *)&g_14a95e380;
        for (;;) {
            *(uint16_u *)(((char *)(v26)) + v27) = (uint16_t)(v14 >> 32);
            v29 = atomic_cas64((uint64_t)&g_14a95e380, v14, (uint32_t)(v14 + 1) | v28 | ((v14 & 0xffff000000000000) + 0x1000000000000));
            v30 = v14 == v29;
            v14 = v30 ? v14 : v29;
            if (v30) {
                *(uint16_u *)&g_14a95e39a = v8;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_140f701c0(void *a1)
{
    uint64_t r8;
    uint16_t v1, v5, v8, v14, v16, v19, v23;
    uint64_t v2, v10, v11, v12, v20, v27, v28, v29;
    v256_t v3, v4, v21, v22;
    uint32_t v6, v9, v15, v24, v26;
    void *v7, *v17, *v18, *v25;
    bool v13, v30;

    v1 = *(uint16_u *)&g_14a95e0da;
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = *(uint64_u *)&g_14a95e0c8 + v1 * *(uint32_u *)&g_14a95e0d4;
        v3 = *(v256_u *)v2;
        v4 = *(v256_u *)(v2 + 32);
        *(v256_u *)(((char *)(a1)) + 48) = *(v256_u *)(v2 + 48);
        *(v256_u *)(((char *)(a1)) + 32) = v4;
        *(v256_u *)a1 = v3;
        v5 = *(uint16_u *)&g_14a95e0da;
        v6 = *(uint32_u *)&g_14a95e0d4;
        v7 = *(ptr_u *)&g_14a95e0c8;
        v8 = *(uint16_u *)(*(uint64_u *)&g_14a95e0e0 + ((uint64_t)v5 << 1));
        v9 = v5 * v6;
        v10 = (uint64_t)(uint16_t)(v9 / v6) << 32;
        v11 = *(uint64_u *)&g_14a95e0c0;
        for (;;) {
            *(uint16_u *)(((char *)(v7)) + v9) = (uint16_t)(v11 >> 32);
            v12 = atomic_cas64((uint64_t)&g_14a95e0c0, v11, (uint32_t)(v11 + 1) | v10 | ((v11 & 0xffff000000000000) + 0x1000000000000));
            v13 = v11 == v12;
            v11 = v13 ? v11 : v12;
            if (v13) {
                *(uint16_u *)&g_14a95e0da = v8;
                return 1;
            }
        }
    }
    v14 = atomic_xchg16((uint64_t)&g_14a95e0d8, 0xffff);
    v15 = (r8 & 0xffffffffffff0000) | v14;
    v16 = 0xffff;
    if (v14 != 0xffff) {
        v17 = *(ptr_u *)&g_14a95e0e0;
        for (;;) {
            v18 = ((char *)(v17)) + ((uint64_t)(uint16_t)v15 << 1);
            v19 = *(uint16_u *)v18;
            *(uint16_u *)v18 = v16;
            if (v19 != 0xffff) {
                v16 = v15;
                v15 = v19;
            } else {
                break;
            }
        }
        *(uint16_u *)&g_14a95e0da = v15;
        v20 = *(uint64_u *)&g_14a95e0c8 + (uint16_t)v15 * *(uint32_u *)&g_14a95e0d4;
        v21 = *(v256_u *)v20;
        v22 = *(v256_u *)(v20 + 32);
        *(v256_u *)(((char *)(a1)) + 48) = *(v256_u *)(v20 + 48);
        *(v256_u *)(((char *)(a1)) + 32) = v22;
        *(v256_u *)a1 = v21;
        v23 = *(uint16_u *)&g_14a95e0da;
        v24 = *(uint32_u *)&g_14a95e0d4;
        v25 = *(ptr_u *)&g_14a95e0c8;
        v8 = *(uint16_u *)(*(uint64_u *)&g_14a95e0e0 + ((uint64_t)v23 << 1));
        v26 = v23 * v24;
        v27 = (uint64_t)(uint16_t)(v26 / v24) << 32;
        v28 = *(uint64_u *)&g_14a95e0c0;
        for (;;) {
            *(uint16_u *)(((char *)(v25)) + v26) = (uint16_t)(v28 >> 32);
            v29 = atomic_cas64((uint64_t)&g_14a95e0c0, v28, (uint32_t)(v28 + 1) | v27 | ((v28 & 0xffff000000000000) + 0x1000000000000));
            v30 = v28 == v29;
            v11 = v30 ? v28 : v29;
            if (v28 == v29) {
                *(uint16_u *)&g_14a95e0da = v8;
                return 1;
            }
            v28 = v11;
        }
    }
    return 0;
}

void sub_140f70380(struct s_140f70380_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_140f70380_32 *v2;
    uint128_t v5;
    uint8_t local_a9;
    uint8_t local_a8[24];
    uint8_t local_90[24];
    uint8_t local_78[64];

    v1 = *(uint32_u *)&g_1499a46e8;
    if (v1 != 0) {
        *(uint64_u *)local_90 = 0x1ffff;
        *(ptr_u *)&local_90[8] = a1;
        local_a9 = 0;
        *(uint64_u *)&local_90[16] = 0;
        v2 = (struct s_140f70380_32 *)sub_140058310(((struct s_140001830_35 *)(local_90)), v1, &local_a9, 0, 0, 0);
        if (v2 != NULL) {
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
            *(uint32_u *)local_78 = 0x3f800000;
            *(uint32_u *)&local_78[20] = 0x3f800000;
            *(uint32_u *)&local_78[40] = 0x3f800000;
            *(uint128_t *)&local_78[48] = *(uint128_t *)a1;
            sub_144e911f0(v2, local_a8, local_78);
            sub_144e90390(v2, 0xd63f88cf, sub_144e8f130(a1->f0x10_32, *(uint32_u *)&g_1499a4714, *(uint32_u *)&g_1499a472c));
            sub_144e90390(v2, 0x18824e6b, sub_144e8f130(a1->f0x14_32, *(uint32_u *)&g_1499a4718, *(uint32_u *)&g_1499a4730));
            sub_144e90390(v2, 0x791cff45, sub_144e8f130(a1->f0x18_32, *(uint32_u *)&g_1499a471c, *(uint32_u *)&g_1499a4734));
            sub_144e90390(v2, 0xefb6eff6, sub_144e8f130(a1->f0x1c_32, *(uint32_u *)&g_1499a4720, *(uint32_u *)&g_1499a4738));
            sub_144e90390(v2, 0x87d52a2, sub_144e8f130(a1->f0x20_32, *(uint32_u *)&g_1499a4724, *(uint32_u *)&g_1499a473c));
            v3 = *(uint32_u *)&g_1499a46f8;
            v4 = *(uint32_u *)&g_1499a46f4;
            ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v5);
            sub_144e90390(v2, 0xa53f2e56, sub_144e8f130(v5, v4, v3));
            v2->f0x30c_32 = (uint32_t)sub_144e8f630();
            if (__builtin_expect(!!(local_a9 == 1), 0)) {
                sub_140b6c9d0(v2);
            }
        }
    }
    return;
}

void class_1465210e0__vf31(uint64_t a1, struct s_140f70570_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint32_t v5, v6;

    if (__builtin_expect(!!(a2->f0x8_16 == 0), 1)) {
        a2->f0x8_16 = 0;
        return;
    }
    v1 = 56;
    v2 = 0;
    for (;;) {
        v3 = a2->f0x0_64 + v1;
        v4 = (void *)(v3 - 56);
        v5 = *(uint32_u *)v4;
        if ((~v5 & 0x3fffff) != 0 && (*(uint8_t *)(v3 - 1) & 0x40) != 0) {
            sub_14528d980(*(uint32_u *)&g_14ab42e90, v5, 0);
            v6 = *(uint32_u *)v4;
            if (__builtin_expect(!!((~v6 & 0x3fffff) != 0), 0)) {
                sub_144d9ed60(*(uint32_u *)&g_14ab42e90, v6);
            }
        }
        *(uint32_u *)v4 = 0x3fffff;
        *(uint64_u *)(v3 - 40) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)(v3 - 40))) + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v3 - 24) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)((void *)(v3 - 24))) + 8) = 0xff7fffffff7fffff;
        v2 = v2 + 1;
        *(uint8_t *)v3 = (*(uint8_t *)v3 & 0xfc) + 1;
        *(uint64_u *)(v3 - 8) = 0x2ffffffffffff;
        v1 = v1 + 64;
        if (v2 >= a2->f0x8_16) break;
    }
    a2->f0x8_16 = 0;
    return;
}

void sub_140f70660(void *a1, void *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4;
    uint128_t local_58;
    uint8_t local_48[40];

    v1 = a8;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    *(uint128_t *)local_48 = *(uint128_t *)a2;
    *(float_u *)&local_48[16] = a3;
    *(float_u *)&local_48[20] = a4;
    *(uint32_u *)&local_48[24] = v4;
    *(uint32_u *)&local_48[28] = v3;
    *(uint32_u *)&local_48[32] = v2;
    *(uint32_u *)&local_48[36] = v1;
    local_58 = *(uint128_t *)a1;
    sub_140f706e0(&local_58, ((struct s_1407ecf30_0 *)(local_48)));
    return;
}

void sub_140f706e0(void *a1, struct s_140f707b0_3 *a2)
{
    float v1;
    struct class_14665c760 *v2;
    uint128_t local_98;
    uint8_t local_88[120];

    v1 = 0.0f * *(float_u *)&g_146df5b80;
    local_98 = *(uint128_t *)a1;
    ((struct class_146535178 *)((struct class_146535178 *)local_88))->ctor(&local_98, v1, a2);
    v2 = ((struct class_14665c760 *)(*(ptr_u *)&g_149e44f08));
    sub_140f70750(v2, ((struct class_14665c760 *)(v2))->sub_140f70740(), ((struct class_146188928 *)(local_88)));
    return;
}

void *class_14665c760::sub_140f70740()
{
    return ((char *)((void *)this)) + 512;
}

int32_t sub_140f70750(void *a1, void *a2, struct class_146188928 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint64_t local_20;

    if (__builtin_expect(!!(a2 == NULL || a3 == NULL), 0)) {
        v1 = 0xffffffff;
    } else {
        v2 = ((char *)(a1)) + 0x20b98;
        local_20 = (uint64_t)v2;
        sub_1400fd6e0(((struct s_1400716e0_0 *)(v2)));
        v3 = VCALL(a2, 4)(a2, a3);
        sub_14098cf70(&local_20);
        v1 = v3;
    }
    return v1;
}

struct class_146535178 *class_146535178::ctor(void *a2, float a3, struct s_1407ecf30_0 *a4)
{
    void *v1;
    uint128_t v2, v3;

    this->f0x13_32 = 0;
    this->f0x10_32 = 0;
    v1 = ((char *)((void *)this)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->vt = ((struct class_146535178_vtbl *)((void *)&g_146535178));
    *(uint128_t *)v1 = *(uint128_t *)a2;
    v2 = (uint128_t)as_u32(a3);
    this->f0x10_32 = 1;
    *(uint128_t *)(((char *)((void *)this)) + 48) = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 64) = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)a4->f0x10_32, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)this)) + 80) = *(uint128_u *)(((char *)((void *)a4)) + 20);
    v3 = a4->f0x24_32;
    *(uint128_t *)(((char *)((void *)this)) + 96) = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    this->f0x16_8 = 0;
    return this;
}

int32_t class_146674ca0::vf4(void *a2)
{
    uint32_t v1, v6;
    void *v2, *v7;
    uint64_t v3;
    v256_t v4, v5;

    v1 = this->f0x1c_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = (void *)this->f0x20_64;
    v3 = 0;
    for (;;) {
        if (*(uint8_t *)(((char *)(v2)) + 20) == 0) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return 0xffffffff;
        }
        v2 = ((char *)(v2)) + 112;
    }
    v4 = *(v256_u *)(((char *)(a2)) + 16);
    *(v256_u *)(((char *)(v2)) + 32) = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)(((char *)(v2)) + 16) = v4;
    v5 = *(v256_u *)(((char *)(a2)) + 80);
    *(v256_u *)(((char *)(v2)) + 64) = *(v256_u *)(((char *)(a2)) + 64);
    *(v256_u *)(((char *)(v2)) + 80) = v5;
    *(uint8_t *)(this->f0x20_64 + v3 * 112 + 20) = 1;
    v7 = (void *)this->f0x30_64;
    v6 = this->f0x2c_32;
    this->f0x2c_32 = v6 + 1;
    *(uint32_u *)(((char *)(v7)) + ((int64_t)v6 << 2)) = v3;
    return v3;
}

struct s_140f708a0_0 *sub_140f708a0(struct s_140f708a0_0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    a1->f0x10_32 = 0;
    a1->f0x14_8 = 0;
    *(uint64_u *)a1 = 0x100000001;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0xffffffff00000000;
    a1->f0x18_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0xc0_32 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 208) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 216) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 224) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 232) = 0xff7fffffff7fffff;
    a1->f0x2c_8 = 1;
    a1->f0x20_32 = 0xbf800000;
    sub_140f70960(((struct s_140f70960_0 *)(a1)));
    return a1;
}

void sub_140f70960(struct s_140f70960_0 *a1)
{
    uint128_t local_28;

    sub_14053c8e0(((struct s_14053c8a0_0 *)(a1)));
    a1->f0x30_8 = 0;
    a1->f0x11c_32 = 0;
    a1->f0x10c_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 252) = 0x3c23d70a3c23d70a;
    *(uint64_u *)(((char *)((void *)a1)) + 260) = 0x3f80000000000000;
    a1->f0x114_64 = 0x3f8000003c23d70a;
    local_28 = 0;
    sub_140f709f0(((struct s_140088f00_0 *)(a1)), &local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)(((char *)((void *)a1)) + 64);
    a1->f0x64_32 = 0;
    a1->f0x2d_16 = 0;
    a1->f0x2f_8 = 0;
    a1->f0x31_8 = 0;
    a1->f0x34_32 = 3601;
    a1->f0x24_64 = 0x3e800000;
    a1->f0xf8_8 = 0;
    return;
}

void sub_140f709f0(struct s_140f709f0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;
    uint128_t local_28;

    if ((a1->f0x4_8 & 4) != 0 && (v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)a1)) + 64)), v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7), v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)), (v_fcmp_uge32x4(u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))))) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
        if ((*(uint32_u *)&g_149188500 & *(uint32_u *)&g_149188514) != 0) {
            local_28 = *(uint128_t *)a2;
            sub_14261f880(((struct s_14003aff0_32 *)(a1)), &local_28);
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)a2;
    return;
}

void sub_140f70a80(void *a1)
{
    uint8_t v1, v2, v17;
    struct s_140f70a80_32 *v3;
    struct s_140f70a80_33 *v4;
    uint16_t v5, v8;
    int32_t v6, v10, v11, v18, v19;
    void *v7;
    uint64_t v9, v12;
    uint128_t v13, v14, v15, v16;

    *(uint8_t *)&g_14ab83e4c = *(uint8_t *)&g_14ab83e4d;
    v1 = (uint8_t)sub_144f862f0();
    *(uint8_t *)&g_14ab83e4d = v1;
    if (v1 != 0 || *(uint8_t *)&g_14ab83e4c == 0) {
        v2 = 0;
    } else {
        v3 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_140f70a80_33 *)sub_144fdf400(v3->f0x9c_32);
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v2 = (v4->f0x10_8 & 2) == 0;
            }
        }
    }
    v5 = *(uint16_u *)&g_14ab83de0;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return;
    }
    v6 = 0;
    v7 = *(ptr_u *)&g_14ab83dd8;
    v8 = v5;
    for (;;) {
        v9 = (uint64_t)v6 << 2;
        v10 = *(uint32_u *)(((char *)(v7)) + v9);
        if (v10 != -1) {
            v11 = *(uint32_u *)(*(uint64_u *)&g_14ab83e08 + ((uint64_t)v10 << 2));
            if (v11 != -1) {
                v12 = (uint64_t)v11 * 304 + *(uint64_u *)&g_14ab83de8;
                if (v2 == 0) {
                    v13 = *(uint128_t *)(v12 + 64);
                    v14 = v_fsub32x4(v13, *(uint128_u *)(((char *)(a1)) + 240));
                    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 62500.0f)) goto L_b14;
                    if ((uint32_t)sub_1452d3170(a1, v13, v_shuffle32x4(v13, v13, 1, 1, 3, 3), v_shuffle64x2(v13, v13, 1, 2), *(uint32_u *)(v12 + 24), 0) != 0) goto L_b14;
                }
                v17 = *(uint32_u *)(v12 + 4);
                if ((v17 & 4) != 0) {
                    sub_14261fa30(v10);
                }
                sub_1413000b0(v10);
                if ((v17 & 1) != 0) {
                    *(uint32_u *)&g_14ab83e48 = *(uint32_u *)&g_14a94378c;
                }
                v7 = *(ptr_u *)&g_14ab83dd8;
                v18 = *(uint32_u *)&g_14ab83de0 - 1;
                *(uint16_u *)&g_14ab83de0 = v18;
                *(uint32_u *)(((char *)(v7)) + v9) = *(uint32_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v18 << 2));
                v6 = v6 - 1;
                v8 = v18;
            }
        }
    L_b14:
        v19 = v6 + 1;
        if (v19 >= v8) break;
        v6 = v19;
    }
    return;
}

int32_t sub_140f70c40(void)
{
    uint32_t v1, v8, v10, v15;
    struct s_140f70c40_33 *v2;
    void *v3, *v6, *v7;
    uint64_t v4, v5, v9, v12, v13;
    bool v11;
    v256_t v14;

    v1 = *(uint32_u *)&g_1477d8a3c;
    if (v1 >= *(uint32_u *)&g_14ab83e48) {
        return v1;
    }
    v2 = (struct s_140f70c40_33 *)sub_140c88c30();
    *(uint32_u *)&g_1477bea44 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v2->f0x4_32 != 0) {
        v3 = ((char *)((void *)v2)) + 16;
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5 * 304;
            if ((*(uint8_t *)(((char *)(v6)) + 4) & 1) == 0 || (*(uint8_t *)v6 & 1) == 0) goto continue_b17;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = ((char *)(v6)) + 8;
            if ((*(uint8_t *)v7 & 0x24) == 0) goto continue_b17;
            v8 = *(uint32_u *)&g_1477bea40;
            v9 = *(uint32_u *)&g_1477bea44;
            for (;;) {
                if ((uint32_t)v9 == v8) break;
                v10 = atomic_cas32((uint64_t)&g_1477bea44, (uint32_t)v9, (uint32_t)(v9 + 1));
                v11 = (uint32_t)v9 == v10;
                v12 = v11 ? v9 : (uint64_t)v10;
                if ((uint32_t)v9 == v10) {
                    v13 = (uint64_t)(uint32_t)v12 * 304;
                    *(uint64_u *)(g_1477bea50 + v13) = *(uint64_u *)v6;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    if (__builtin_expect(!!(*(uint64_u *)v4 == 0), 0)) {
                        *(uint32_u *)(g_1477bea58 + v13) = 0;
                    }
                    *(uint32_u *)(g_1477bea58 + v13) = *(uint32_u *)v7;
                    *(uint64_u *)(g_1477bea5c + v13) = *(uint64_u *)(((char *)(v6)) + 12);
                    *(uint8_t *)(g_1477bea64 + v13) = *(uint8_t *)(((char *)(v6)) + 20);
                    memcpy(((char *)((void *)&g_1477bea68)) + v13, ((char *)(v6)) + 24, 172);
                    *(uint128_t *)(g_1477beb20 + v13) = *(uint128_t *)(((char *)(v6)) + 208);
                    *(uint128_t *)(g_1477beb30 + v13) = *(uint128_t *)(((char *)(v6)) + 224);
                    v14 = *(v256_u *)(((char *)(v6)) + 240);
                    *(v256_u *)(g_1477beb5c + v13) = *(v256_u *)(((char *)(v6)) + 268);
                    *(v256_u *)(g_1477beb40 + v13) = v14;
                    break;
                }
                v9 = v12;
            }
        continue_b17:
            v5 = v5 + 1;
        } while (v5 < v2->f0x4_32);
    }
    v15 = *(uint32_u *)&g_14a94378c;
    *(uint32_u *)&g_1477d8a38 = 0;
    *(uint32_u *)&g_1477d8a3c = v15;
    return v15;
}

void sub_140f70e50(void)
{
    uint16_t v1, v28;
    uint128_t v2, v3, v9, v17;
    uint32_t v4, v5, v14, v24;
    void *v6, *v7, *v11, *v15, *v19, *v23, *v25, *v27;
    uint64_t v8;
    float v10, v12, v13, v16, v18, v20, v22;
    bool v21;
    v256_t v26;
    int32_t v29;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    sub_144f2b0e0(&local_b8);
    sub_1451fccf0(&local_c8);
    v1 = *(uint16_u *)&g_14ab83e58;
    if (v1 == 0) {
        return;
    }
    v2 = local_b8;
    v3 = local_c8;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(ptr_u *)&g_14ab83e50;
        v7 = ((char *)(v6)) + ((uint64_t)v4 << 7);
        v8 = *(uint64_u *)(((char *)(v7)) + 4);
        v9 = *(uint32_u *)v7;
        local_e8 = v3;
        local_d8 = v2;
        local_f8 = v_shuffle32x4(v_shuffle32x4(insert128(v9, v8, 64, 64), (uint128_t)v8, 0, 2, 5, 7), v9, 0, 1, 2, 4);
        if ((uint8_t)sub_140f710f0(&local_d8, &local_e8, &local_f8) == 0) {
            v10 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef50;
            v11 = ((char *)(v7)) + 96;
            v12 = *(float_u *)v11 - v10;
            *(float_u *)v11 = v12;
            if (!(0.0f >= v12)) {
                v13 = v12 / *(float_u *)(((char *)(v7)) + 92);
                v14 = *(uint32_u *)(((char *)(v7)) + 88);
                if (v14 != 0) {
                    if (v14 == 1) {
                        v15 = ((char *)(v7)) + 108;
                        v16 = f32_fma(*(float_u *)&g_14abbef4c, *(float_u *)(((char *)(v7)) + 112), *(float_u *)v15);
                        *(float_u *)v15 = v16;
                        v17 = sub_14261fbe0(v13);
                        v18 = as_f32((uint32_t)as_u128(cosf(v16))) * as_f32((uint32_t)v17);
                        *(float_u *)(((char *)(v7)) + 28) = v18 * *(float_u *)(((char *)(v7)) + 100);
                    }
                } else {
                    *(float_u *)(((char *)(v7)) + 28) = v13 * *(float_u *)(((char *)(v7)) + 100);
                }
                v19 = ((char *)(v7)) + 120;
                v20 = *(float_u *)v19;
                v21 = f32_unordered(v20, 0.0f);
                if (!f32_lessgreater(v20, 0.0f) && !v21) goto continue_b8;
                v22 = f32_max_x86(0.0f, v20 - v10);
                *(float_u *)v19 = v22;
                v23 = ((char *)(v7)) + 28;
                *(float_u *)v23 = (1.0f - v22 / *(float_u *)(((char *)(v7)) + 116)) * *(float_u *)v23;
                goto continue_b8;
            }
        }
        v24 = v5 - 1;
        *(uint16_u *)&g_14ab83e58 = v24;
        v25 = ((char *)(v6)) + ((v24 & 0xffff) << 7);
        v26 = *(v256_u *)v25;
        v27 = ((char *)(v6)) + ((v4 & 0xffff) << 7);
        *(v256_u *)(((char *)(v27)) + 28) = *(v256_u *)(((char *)(v25)) + 28);
        *(v256_u *)v27 = v26;
        *(uint64_u *)(((char *)(v27)) + 64) = *(uint64_u *)(((char *)(v25)) + 64);
        *(uint32_u *)(((char *)(v27)) + 72) = *(uint32_u *)(((char *)(v25)) + 72);
        *(uint32_u *)(((char *)(v27)) + 76) = *(uint32_u *)(((char *)(v25)) + 76);
        *(uint8_t *)(((char *)(v27)) + 80) = *(uint8_t *)(((char *)(v25)) + 80);
        *(v256_u *)(((char *)(v27)) + 88) = *(v256_u *)(((char *)(v25)) + 88);
        *(uint32_u *)(((char *)(v27)) + 120) = *(uint32_u *)(((char *)(v25)) + 120);
        v4 = v4 - 1;
    continue_b8:
        v28 = *(uint16_u *)&g_14ab83e58;
        v29 = v4 + 1;
        v4 = v29;
        v5 = v28;
    } while ((int32_t)v4 < v28);
    return;
}

int8_t sub_140f710f0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3), *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) > 0.0f;
}

float sub_140f71120(uint32_t a1, void *a2)
{
    struct s_140c42af0_0 *v1;
    uint128_t v2, v3, v4, v7, v8;
    float v5, v6, v9, v10;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_140c42af0_0 *)sub_144e2a320(a1);
    sub_140c42af0(v1, ((struct s_140005a50_0 *)(&local_68)));
    v2 = v_fsub32x4(*(uint128_t *)a2, local_68);
    v3 = v_fmul32x4(v2, v2);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32(rsqrtss((uint32_t)v4));
    v6 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v4)), 0, 32) & insert128(v4, as_u32(f32_fma(f32_fma(-0.5f, v5 * v5 * as_f32((uint32_t)v4), 0.5f), v5, v5) * as_f32((uint32_t)v4)), 0, 32)));
    sub_140c42c90(v1, ((struct s_140005a50_0 *)(&local_78)));
    v7 = v_fsub32x4(*(uint128_t *)a2, local_78);
    v8 = v_fmul32x4(v7, v7);
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    return f32_min_x86(v6, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * v9, 0.5f), v10, v10) * v9)));
}

uint64_t sub_140f71220(void)
{
    uint8_t v1, v9, v80, v88, v113;
    int32_t v2, v105, v140, v149;
    v256_t v3, v4, v5, v6, v108, v109, v110, v127, v128;
    uint64_t v7, v11, v16, v17, v19, v20, v23, v34, v48, v56, v59, v61, v62, v64, v65, v67, v85, v106,
        v107, v111, v112, v115, v116, v117, v118, v120, v121, v123, v129, v133, v136, v137, v141, v142,
        v143, v147, v152;
    struct s_140f71220_32 *v8;
    float v10, v15, v18, v22, v25, v28, v70, v84, v86, v87, v90, v91, v94, v97, v98, v100;
    uint128_t v12, v13, v14, v24, v26, v27, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v51,
        v58, v69, v72, v73, v74, v75, v76, v77, v78, v79, v92, v93, v95, v96, v99, v103, v104;
    uint32_t v21, v31, v32, v33, v36, v37, v50, v52, v53, v71, v82, v83, v114, v119, v124, v139, v150,
        v151;
    struct s_14108c750_0 *v29;
    struct s_140f71220_35 *v30;
    struct s_140f71220_36 *v35;
    struct s_140f71220_33 *v54;
    bool v55, v63, v68, v101, v122, v131;
    struct s_140f71220_37 *v57;
    struct s_140f71220_34 *v60;
    void *v66, *v89, *v102, *v126, *v135, *v145;
    struct s_140f71220_38 *v81;
    uint16_t v125, v130, v132, v138, v144, v146, v148;
    struct s_140f71220_39 *v134;
    uint8_t local_11d8[112];
    uint8_t local_1168[68];
    uint8_t local_1118[112];
    uint8_t local_10a8[224];
    uint128_t local_fc8;
    uint128_t local_fb8;
    uint128_t local_fa8;
    uint8_t local_f98[156];
    uint8_t local_ef8[3588];

    __chkstk();
    *(uint64_u *)local_ef8 = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[104] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[112] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[216] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[224] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[328] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[336] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[440] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[448] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[552] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[560] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[664] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[672] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[776] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[784] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[888] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[896] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[1000] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[1008] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[1112] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[1120] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[1224] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[1232] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[1336] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[1344] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[1448] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[1456] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[1560] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[1568] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[1672] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[1680] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[1784] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[1792] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[1896] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[1904] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[2008] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[2016] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[2120] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[2128] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[2232] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[2240] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[2344] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[2352] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[2456] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[2464] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[2568] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[2576] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[2680] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[2688] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[2792] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[2800] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[2904] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[2912] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[3016] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[3024] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[3128] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[3136] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[3240] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[3248] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[3352] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[3360] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[3464] = 0xffffffff00000000;
    *(uint64_u *)&local_ef8[3472] = 0x1ffff0001ffff;
    *(uint64_u *)&local_ef8[3576] = 0xffffffff00000000;
    *(uint64_u *)local_1118 = 0x1ffff0001ffff;
    *(uint32_u *)&local_ef8[3584] = 0;
    *(uint32_u *)&local_f98[152] = 0;
    *(uint64_u *)&local_1118[104] = 0xffffffff00000000;
    for (;;) {
        if ((uint8_t)sub_140f72280(local_1118) == 0) break;
        v1 = *(uint8_t *)&local_1118[100];
        *(uint64_u *)&local_1168[48] = 0xffffffff00000000;
        if ((uint8_t)sub_1406e1720(v1, local_1168) == 0) {
            v2 = *(uint32_u *)&local_ef8[3584];
            v3 = *(v256_u *)local_1118;
            v4 = *(v256_u *)&local_1118[32];
            v5 = *(v256_u *)&local_1118[64];
            v6 = *(v256_u *)&local_1118[80];
            *(uint32_u *)&local_ef8[3584] = v2 + 1;
            v7 = (uint64_t)local_11d8 + (int64_t)v2 * 112;
            *(v256_u *)(v7 + 816) = v6;
            *(v256_u *)(v7 + 800) = v5;
            *(v256_u *)(v7 + 768) = v4;
            *(v256_u *)(v7 + 736) = v3;
        } else {
            *(uint8_t *)&local_1118[100] = 255;
            v8 = ((struct s_140f71220_32 *)(*(ptr_u *)&local_1118[80]));
            if (v8 == NULL) continue;
            if (__builtin_expect(!!(*(uint8_t *)local_1168 != 1), 0)) {
                v9 = *(uint8_t *)&local_1118[101];
                if ((v9 & 1) == 0) continue;
                v10 = v8->f0x50_f32;
                if (!(v10 > 0.0f)) continue;
                v11 = *(uint64_u *)&g_14ab4e7c0;
                v12 = v8->f0x48_32;
                v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                v14 = *(uint128_t *)&local_1118[64];
                v15 = as_f32((uint32_t)v13) * 2.3841858e-7f;
                v16 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
                v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
                v18 = -as_f32((uint32_t)v13);
                v19 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
                v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
                v21 = *(uint32_u *)local_1118;
                v22 = v8->f0x54_f32;
                v23 = (uint64_t)v21 & 0x1ffff;
                v24 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(f32_fma(v15, (float)(int32_t)((uint32_t)v16 & 0x7fffff), v18)), *(uint128_u *)&local_10a8[208], 0, 1, 6, 7), (uint128_t)as_u32(f32_fma(v15, (float)(int32_t)((uint32_t)v17 & 0x7fffff), v18)), 0, 4, 2, 3), (uint128_t)as_u32(f32_fma(v15, (float)(int32_t)((uint32_t)v19 & 0x7fffff), v18)), 0, 1, 4, 3);
                v25 = v8->f0x58_f32;
                *(uint64_u *)&g_14ab4e7c0 = v20;
                *(uint128_t *)&local_10a8[208] = v24;
                v26 = v_fadd32x4(u128(0x80000000bf800000, 0x8000000080000000), v24);
                v27 = *(uint128_t *)&local_1118[48];
                v28 = 1.1920929e-7f * (v25 - v22);
                if (__builtin_expect(!!(v23 == 0x1ffff), 1)) {
                    v29 = NULL;
                } else {
                    v30 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                    if (v30 == NULL) {
                        v29 = NULL;
                    } else {
                        v31 = *(uint32_u *)(v30->f0x28_64 + (v23 << 2));
                        v32 = v30->f0x30_32;
                        v29 = (struct s_14108c750_0 *)((((v21 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v32) ^ v32)) != 0 ? 0 : v30->f0x8_32 * (uint32_t)v23 + v30->f0x0_64);
                    }
                }
                v33 = *(uint32_u *)&local_1118[4];
                if (v33 == 0x1ffff) {
                    v34 = 0;
                } else {
                    v35 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    v36 = v33 & 0x1ffff;
                    v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
                    if ((~v37 & v35->f0x30_32) != 0) {
                        v34 = 0;
                    } else if ((v37 & 0x7fe0000) != (v33 & 0xfffe0000)) {
                        v34 = 0;
                    } else {
                        v34 = v36 * v35->f0x8_32 + v35->f0x0_64;
                    }
                }
                v38 = v_fsub32x4(v14, v27);
                v39 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = rsqrtps(v41);
                v43 = v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42));
                v44 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                *(uint128_t *)local_f98 = v43;
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = rsqrtps(v46);
                v48 = *(uint64_u *)&local_1118[104];
                v49 = (uint128_t)as_u32(f32_fma(v28, (float)(int32_t)((uint32_t)v20 & 0x7fffff), v22));
                v50 = *(uint32_u *)&local_1118[92];
                v51 = v_fmuladd32x4(v38, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v27);
                v52 = *(uint32_u *)&local_1118[88];
                local_fb8 = v51;
                v53 = *(uint32_u *)&local_1118[96];
                local_fc8 = *(uint128_t *)&local_1118[16];
                local_fa8 = v_fmuladd32x4(v43, v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v_fmul32x4(v38, v13), v51));
                sub_14108c750(v29, ((void *)(v34)), ((uint64_t)(&local_fc8)), &local_fb8, ((uint64_t)(&local_fa8)), ((uint64_t)(local_f98)), ((uint64_t)(v8)), v52, v50, v53, 0, (v9 & 2) >> 1, v48);
            } else {
                v54 = (struct s_140f71220_33 *)sub_140f72240(*(uint32_u *)&local_1168[48]);
                v55 = v54 != NULL;
                if (__builtin_expect(!!(v55 && v54->f0x30_8 == 3), 1)) {
                    v56 = *(uint64_u *)&local_1168[48];
                    if ((uint32_t)sub_1451ee010(v56) != 0) {
                        if ((uint8_t)sub_140f7a970(v56) != 0) {
                            if ((uint8_t)sub_144da28f0(v54->f0x9c_32) == 0 || (*(uint8_t *)&local_1118[101] & 2) == 0) {
                                v57 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe7d8));
                                *(uint64_u *)&local_10a8[48] = 0x7fc000007fc00000;
                                *(uint64_u *)&local_10a8[56] = 0x7fc000007fc00000;
                                *(uint64_u *)&local_10a8[64] = 0x7fc000007fc00000;
                                *(uint64_u *)&local_10a8[72] = 0x7fc000007fc00000;
                                *(uint64_u *)&local_10a8[84] = 0xffffffff;
                                *(uint16_u *)&local_10a8[96] = 256;
                                *(uint64_u *)&local_10a8[104] = 0;
                                v58 = *(uint128_t *)&local_1168[16];
                                v59 = (uint32_t)(((uint64_t)v54 - v57->f0x0_64) / v57->f0x8_32) & 0x1ffff;
                                *(uint32_u *)local_10a8 = v59 + ((*(uint32_u *)(v57->f0x28_64 + (v59 << 2)) << 5) & 0xffc00000) + 0x60000;
                                *(uint64_u *)&local_10a8[8] = v56;
                                *(uint128_t *)&local_10a8[16] = v58;
                                *(uint128_t *)&local_10a8[32] = *(uint128_t *)&local_1168[32];
                                *(float_u *)&local_10a8[92] = *(float_u *)&g_14a9b0524 * *(float_u *)&g_14a9b051c;
                                *(uint32_u *)&local_10a8[80] = v8->f0x0_32;
                                sub_14547d500(((struct s_14547d500_0 *)(local_10a8)));
                            }
                        }
                        continue;
                    }
                }
                v60 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
                v61 = *(uint64_u *)&local_1168[56];
                v62 = v60->f0x10_64 & v61;
                v63 = v62 >= v60->f0x18_32;
                if (v63) {
                    v64 = 0;
                } else {
                    v64 = v62;
                }
                v65 = v60->f0x1c_32;
                v66 = (void *)v60->f0x20_64;
                v67 = sub_144dd7660(*(uint32_u *)(((char *)(v66)) + v64 * v65 + 64), 3);
                v68 = v54 == NULL;
                if (!v68 && (uint8_t)v67 != 0) {
                    if ((uint8_t)sub_1413db370(v54) != 0) continue;
                }
                if (__builtin_expect(!!(v63), 0)) {
                    v62 = 0;
                }
                if (__builtin_expect(!!(!((v61 >> 32) & 1)), 1)) {
                    if (__builtin_expect(!!((*(uint32_u *)(((char *)(v66)) + v62 * v65 + 136) & 8) == 0), 0)) {
                        v69 = *(uint128_t *)&local_1168[16];
                        v70 = *(float_u *)&local_1118[88];
                        v71 = *(uint32_u *)local_1118;
                        *(uint128_t *)&local_10a8[96] = 0;
                        *(uint32_u *)&local_10a8[148] = 0xffffffff;
                        *(uint64_u *)&local_10a8[192] = 0;
                        *(uint8_t *)&local_10a8[200] = 1;
                        v72 = v_fsub32x4(v69, *(uint128_u *)&local_1118[16]);
                        v73 = *(uint128_t *)&local_1168[16];
                        v74 = *(uint128_t *)&local_1168[32];
                        v75 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                        v78 = rsqrtps(v77);
                        *(v256_u *)&local_10a8[16] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_10a8[32] = v256(0, 0, 0, 0);
                        *(uint128_t *)local_10a8 = v73;
                        *(uint128_t *)&local_10a8[32] = v74;
                        v79 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78);
                        *(uint128_t *)&local_10a8[64] = v_fmul32x4(v79, v72);
                        *(uint128_t *)&local_10a8[80] = 0;
                        *(uint32_u *)&local_10a8[112] = v71;
                        if (v55) {
                            v80 = v54->f0x30_8;
                            v81 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v80 << 3))));
                            v82 = (uint32_t)(((uint64_t)v54 - v81->f0x0_64) / v81->f0x8_32) & 0x1ffff;
                            v83 = (((uint32_t)v80 & 0x1f) << 17) | v82 | ((*(uint32_u *)(v81->f0x28_64 + ((uint64_t)v82 << 2)) << 5) & 0xffc00000);
                        } else {
                            v83 = 0x1ffff;
                        }
                        v84 = *(float_u *)&g_14a9b0524;
                        *(uint32_u *)&local_10a8[116] = v83;
                        v85 = *(uint64_u *)&local_1168[48];
                        v86 = *(float_u *)&local_1168[64];
                        *(uint32_u *)&local_10a8[120] = 0x1ffff;
                        v87 = v84 * *(float_u *)&g_14a9b051c;
                        *(uint64_u *)&local_10a8[128] = v85;
                        *(uint64_u *)&local_10a8[136] = v61;
                        *(uint32_u *)&local_10a8[144] = ((uint32_t)v61 >> 16) & 0x1f;
                        *(float_u *)&local_10a8[152] = v86;
                        *(float_u *)&local_10a8[156] = v87;
                        *(uint128_t *)&local_10a8[160] = 0;
                        *(uint128_u *)&local_10a8[172] = 0;
                        *(uint8_t *)&local_10a8[188] = -(int32_t)((v61 >> 55) & 1);
                        if (((uint8_t)((v61 & 0x80000000000000) >> 55) | v68) == 0 && v54->f0x30_8 == 4) {
                            *(uint8_t *)&local_10a8[188] = -(v54->f0x103_8 & 1);
                        }
                        v88 = *(uint8_t *)&local_1118[101];
                        *(uint16_u *)&local_10a8[193] = 0;
                        *(uint32_u *)&local_10a8[189] = 0;
                        v89 = ((char *)((void *)v8)) + (((uint32_t)(uint8_t)~v88 & 1) << 4);
                        v90 = *(float_u *)(((char *)(v89)) + 92);
                        v91 = *(float_u *)(((char *)(v89)) + 96);
                        v92 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v72, *(uint128_u *)&local_10a8[32]), v79), 0, 0, 1, 2, 7);
                        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                        v94 = f32_fma(v70, *(float_u *)(((char *)(v89)) + 100) - v90, v90);
                        v95 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                        v96 = v95 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v97 = v8->f0x1c_f32;
                        v98 = f32_max_x86(as_f32((uint32_t)v96), as_f32((uint32_t)v95));
                        v99 = insert128(v96, as_u32(v98), 0, 32);
                        v100 = f32_max_x86(v8->f0x7c_f32, f32_fma(v86, f32_fma(v70, *(float_u *)(((char *)(v89)) + 104) - v91, v91) - v94, v94) * (1.0f - *(float_u *)&local_1118[92])) * *(float_u *)&local_1118[96];
                        v101 = v86 > v8->f0x2c_f32;
                        if (__builtin_expect(!!(v101 || v97 > v98), 0)) {
                            v102 = ((char *)((void *)v8)) + ((uint32_t)v101 << 4);
                            v103 = sub_144e8f130(v99, *(uint32_u *)(((char *)(v102)) + 36), *(uint32_u *)(((char *)(v102)) + 40));
                            v104 = insert128(v103, as_u32(f32_fma(as_f32((uint32_t)v103) * v100, *(float_u *)(((char *)(v102)) + 32), v100)), 0, 32);
                        } else {
                            v104 = (uint128_t)as_u32(v100);
                        }
                        sub_140f73810(((struct s_140f73810_0 *)(v8)), ((struct s_140f73810_1 *)(local_10a8)), v100, v104, v97 > v98, v101);
                    }
                }
            }
        }
    }
    v105 = *(uint32_u *)&local_ef8[3584];
    if (v105 != 0) {
        v107 = (uint64_t)local_ef8;
        v106 = (uint64_t)local_11d8 + (int64_t)v105 * 112 + 736;
        for (;;) {
            v108 = *(v256_u *)(v107 + 16);
            v109 = *(v256_u *)(v107 + 68);
            v110 = *(v256_u *)(v107 + 48);
            v111 = *(uint64_u *)(v107 + 101);
            v112 = *(uint64_u *)v107;
            v113 = *(uint8_t *)(v107 + 100);
            v114 = *(uint32_u *)&g_14a9ae1d4;
            *(uint32_u *)&local_1168[7] = *(uint32_u *)(v107 + 108);
            *(uint64_u *)local_1168 = v111;
            v115 = *(uint64_u *)&g_14a9ae1c8;
            *(v256_u *)&local_10a8[60] = v109;
            *(v256_u *)&local_10a8[40] = v110;
            *(v256_u *)&local_10a8[8] = v108;
            v116 = *(uint64_u *)&g_14a9ae1c0;
            for (;;) {
                if ((~v116 & 0xffff00000000) != 0) goto continue_140f71d84;
                sub_140f455a0(v113);
                v117 = __clobbered_r8;
                v118 = __clobbered_r9;
            L_b42:
                v107 = v107 + 112;
                if (v107 == v106) goto break_b29;
                break;
            continue_140f71d84:
                v119 = (uint16_t)(v116 >> 32) * v114;
                v120 = (uint32_t)(v116 + 1) | ((v116 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v115 + v119) << 32);
                v121 = atomic_cas64((uint64_t)&g_14a9ae1c0, v116, v120);
                v122 = v116 == v121;
                if (v116 != v121) {
                    v116 = v122 ? v116 : v121;
                } else {
                    v123 = *(uint64_u *)&g_14a9ae1c8;
                    v124 = *(uint32_u *)&g_14a9ae1d4;
                    v125 = ((uint32_t)v115 + v119 - (uint32_t)v123) / v124;
                    if (__builtin_expect(!!(v125 == 0xffff), 0)) {
                        sub_140f455a0(v113);
                        v117 = __clobbered_r8;
                        v118 = __clobbered_r9;
                        goto L_b42;
                    }
                    if (v123 == 0) {
                        v118 = v124;
                    } else {
                        v118 = v124 * v125;
                        v126 = (void *)(v123 + v118);
                        *(uint64_u *)v126 = v112;
                        v127 = *(v256_u *)&local_10a8[8];
                        v128 = *(v256_u *)&local_10a8[60];
                        *(v256_u *)(((char *)(v126)) + 48) = *(v256_u *)&local_10a8[40];
                        *(v256_u *)(((char *)(v126)) + 16) = v127;
                        *(v256_u *)(((char *)(v126)) + 68) = v128;
                        *(uint8_t *)(((char *)(v126)) + 100) = v113;
                        *(uint64_u *)(((char *)(v126)) + 101) = *(uint64_u *)local_1168;
                        *(uint32_u *)(((char *)(v126)) + 108) = *(uint32_u *)&local_1168[7];
                    }
                    v129 = *(uint16_u *)&g_14a9ae1d8;
                    for (;;) {
                        v117 = *(uint64_u *)&g_14a9ae1e0;
                        *(uint16_u *)(v117 + ((uint64_t)v125 << 1)) = v129;
                        v130 = atomic_cas16((uint64_t)&g_14a9ae1d8, (uint16_t)v129, v125);
                        v131 = (uint16_t)v129 == v130;
                        if ((uint16_t)v129 == v130) goto L_b42;
                        v129 = v131 ? v129 : (v129 & 0xffffffffffff0000) | v130;
                    }
                }
            }
        }
    } else {
        v117 = __clobbered_r8;
        v107 = (uint64_t)local_1118;
        v118 = __clobbered_r9;
    }
    for (;;) {
    break_b29:
        v132 = *(uint16_u *)&g_14a9af04a;
        if (v132 != 0xffff) {
            v133 = *(uint64_u *)&g_14a9af038 + v132 * *(uint32_u *)&g_14a9af044;
            v134 = ((struct s_140f71220_39 *)(*(ptr_u *)v133));
            v107 = (v107 & 0xffffffffffffff00) | *(uint8_t *)(v133 + 8);
            *(uint32_u *)local_1168 = *(uint32_u *)(v133 + 9);
            *(uint32_u *)&local_1168[3] = *(uint32_u *)(v133 + 12);
            v135 = *(ptr_u *)&g_14a9af050;
            v136 = v132;
            v137 = v132;
        } else {
            v138 = atomic_xchg16((uint64_t)&g_14a9af048, 0xffff);
            v139 = (v117 & 0xffffffffffff0000) | v138;
            if (v138 == 0xffff) {
                v140 = *(uint32_u *)&local_f98[152];
                if (v140 == 0) {
                    return v132;
                }
                v141 = (int64_t)v140 << 4;
                v142 = 0;
                for (;;) {
                    *(uint128_t *)local_10a8 = *(uint128_u *)(local_11d8 + v142 + 600);
                    v143 = sub_14335b890(local_10a8);
                    if ((uint8_t)v143 == 0) {
                        v143 = sub_140f455a0(*(uint8_t *)&local_10a8[8]);
                    }
                    v142 = v142 + 16;
                    if (v141 == v142) break;
                }
                return v143;
            }
            v135 = *(ptr_u *)&g_14a9af050;
            v144 = 0xffff;
            for (;;) {
                v136 = (uint16_t)v139;
                v137 = v139;
                v145 = ((char *)(v135)) + (v136 << 1);
                v146 = *(uint16_u *)v145;
                *(uint16_u *)v145 = v144;
                if (v146 != 0xffff) {
                    v139 = v146;
                    v144 = v137;
                } else {
                    break;
                }
            }
            *(uint16_u *)&g_14a9af04a = v139;
            v147 = *(uint64_u *)&g_14a9af038 + (uint16_t)v139 * *(uint32_u *)&g_14a9af044;
            v134 = ((struct s_140f71220_39 *)(*(ptr_u *)v147));
            v107 = (v107 & 0xffffffffffffff00) | *(uint8_t *)(v147 + 8);
            *(uint32_u *)local_1168 = *(uint32_u *)(v147 + 9);
            *(uint32_u *)&local_1168[3] = *(uint32_u *)(v147 + 12);
        }
        v148 = *(uint16_u *)(((char *)(v135)) + (v136 << 1));
        sub_1454b5490(((struct s_140f8d730_0 *)(&g_14a9af030)), v137);
        *(uint16_u *)&g_14a9af04a = v148;
        if ((uint8_t)sub_1406e1720((uint8_t)v107, local_10a8) == 0) {
            v149 = *(uint32_u *)&local_f98[152];
            v150 = *(uint32_u *)local_1168;
            v151 = *(uint32_u *)&local_1168[3];
            *(uint32_u *)&local_f98[152] = v149 + 1;
            v152 = (uint64_t)local_11d8 + ((int64_t)v149 << 4);
            *(ptr_u *)(v152 + 600) = v134;
            *(uint8_t *)(v152 + 608) = v107;
            *(uint32_u *)(v152 + 609) = v150;
            *(uint32_u *)(v152 + 612) = v151;
            v117 = v150;
            v118 = __clobbered_r9;
        } else {
            v134->f0x3e_8 = 0;
            if (*(uint8_t *)local_10a8 != 1) {
                v117 = __clobbered_r8;
                v118 = __clobbered_r9;
            } else {
                *(uint128_t *)(((char *)((void *)v134)) + 16) = *(uint128_t *)&local_10a8[16];
                *(uint128_t *)(((char *)((void *)v134)) + 32) = *(uint128_t *)&local_10a8[32];
                v134->f0x30_64 = *(uint64_u *)&local_10a8[56];
                v134->f0x3f_8 = 1;
                v117 = __clobbered_r8;
                v118 = __clobbered_r9;
            }
        }
    }
}

void *sub_140f72240(uint32_t a1)
{
    uint64_t v1;
    struct s_140f72240_33 *v2;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) == (uint16_t)(a1 >> 16)) {
        v2 = ((struct s_14044d9e0_33 *)(*(ptr_u *)v1));
        if (__builtin_expect(!!(v2 != NULL && (v2->f0x154_8 & 1) != 0), 1)) {
            return (void *)v2->f0x48_64;
        }
    }
    return NULL;
}

int8_t sub_140f72280(void *a1)
{
    uint64_t r8;
    uint16_t v1, v6, v9, v16, v18, v21, v26;
    uint64_t v2, v11, v12, v13, v15, v22, v30, v31;
    v256_t v3, v4, v5, v23, v24, v25;
    uint32_t v7, v10, v17, v27, v29;
    void *v8, *v19, *v20, *v28;
    bool v14, v32;

    v1 = *(uint16_u *)&g_14a9ae1da;
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = *(uint64_u *)&g_14a9ae1c8 + v1 * *(uint32_u *)&g_14a9ae1d4;
        v3 = *(v256_u *)v2;
        v4 = *(v256_u *)(v2 + 32);
        v5 = *(v256_u *)(v2 + 64);
        *(v256_u *)(((char *)(a1)) + 80) = *(v256_u *)(v2 + 80);
        *(v256_u *)(((char *)(a1)) + 64) = v5;
        *(v256_u *)(((char *)(a1)) + 32) = v4;
        *(v256_u *)a1 = v3;
        v6 = *(uint16_u *)&g_14a9ae1da;
        v7 = *(uint32_u *)&g_14a9ae1d4;
        v8 = *(ptr_u *)&g_14a9ae1c8;
        v9 = *(uint16_u *)(*(uint64_u *)&g_14a9ae1e0 + ((uint64_t)v6 << 1));
        v10 = v6 * v7;
        v11 = (uint64_t)(uint16_t)(v10 / v7) << 32;
        v12 = *(uint64_u *)&g_14a9ae1c0;
        for (;;) {
            *(uint16_u *)(((char *)(v8)) + v10) = (uint16_t)(v12 >> 32);
            v13 = atomic_cas64((uint64_t)&g_14a9ae1c0, v12, (uint32_t)(v12 + 1) | v11 | ((v12 & 0xffff000000000000) + 0x1000000000000));
            v14 = v12 == v13;
            v15 = v14 ? v12 : v13;
            if (v12 == v13) {
                *(uint16_u *)&g_14a9ae1da = v9;
                return 1;
            }
            v12 = v15;
        }
    }
    v16 = atomic_xchg16((uint64_t)&g_14a9ae1d8, 0xffff);
    v17 = (r8 & 0xffffffffffff0000) | v16;
    v18 = 0xffff;
    if (__builtin_expect(!!(v16 != 0xffff), 0)) {
        v19 = *(ptr_u *)&g_14a9ae1e0;
        for (;;) {
            v20 = ((char *)(v19)) + ((uint64_t)(uint16_t)v17 << 1);
            v21 = *(uint16_u *)v20;
            *(uint16_u *)v20 = v18;
            if (v21 != 0xffff) {
                v18 = v17;
                v17 = v21;
            } else {
                break;
            }
        }
        *(uint16_u *)&g_14a9ae1da = v17;
        v22 = *(uint64_u *)&g_14a9ae1c8 + (uint16_t)v17 * *(uint32_u *)&g_14a9ae1d4;
        v23 = *(v256_u *)v22;
        v24 = *(v256_u *)(v22 + 32);
        v25 = *(v256_u *)(v22 + 64);
        *(v256_u *)(((char *)(a1)) + 80) = *(v256_u *)(v22 + 80);
        *(v256_u *)(((char *)(a1)) + 64) = v25;
        *(v256_u *)(((char *)(a1)) + 32) = v24;
        *(v256_u *)a1 = v23;
        v26 = *(uint16_u *)&g_14a9ae1da;
        v27 = *(uint32_u *)&g_14a9ae1d4;
        v28 = *(ptr_u *)&g_14a9ae1c8;
        v9 = *(uint16_u *)(*(uint64_u *)&g_14a9ae1e0 + ((uint64_t)v26 << 1));
        v29 = v26 * v27;
        v30 = (uint64_t)(uint16_t)(v29 / v27) << 32;
        v15 = *(uint64_u *)&g_14a9ae1c0;
        for (;;) {
            *(uint16_u *)(((char *)(v28)) + v29) = (uint16_t)(v15 >> 32);
            v31 = atomic_cas64((uint64_t)&g_14a9ae1c0, v15, (uint32_t)(v15 + 1) | v30 | ((v15 & 0xffff000000000000) + 0x1000000000000));
            v32 = v15 == v31;
            v15 = v32 ? v15 : v31;
            if (v32) {
                *(uint16_u *)&g_14a9ae1da = v9;
                return 1;
            }
        }
    }
    return 0;
}

void sub_140f72450(void)
{
    uint64_t rbx;
    uint64_t r8;
    uint64_t r9;
    uint16_t v1, v7, v65, v68, v69, v74, v86, v89, v92, v94, v103, v118, v120, v122, v124;
    uint64_t v2, v3, v5, v6, v10, v11, v18, v19, v21, v22, v35, v37, v38, v40, v42, v44, v48, v53, v57,
        v64, v66, v67, v72, v73, v75, v78, v79, v81, v82, v84, v88, v97, v98, v99, v100, v105, v109, v110,
        v117, v121, v126;
    void *v4, *v87, *v91, *v93, *v119;
    int32_t v8, v20, v28, v29, v39, v45, v46, v51, v52, v61, v70, v77, v80, v85, v95, v96, v113, v116;
    int32_t v9, v13, v56, v71, v102, v123;
    uint8_t v12, v26, v41, v49, v76, v104, v114, v125;
    v256_t v14, v15, v16, v17, v23, v24, v58, v59, v60, v62, v63;
    struct s_140f72450_35 *v25;
    struct s_140f72450_37 *v27;
    uint128_t v30, v31, v32, v34, v36, v55, v111, v112;
    struct s_140f72450_36 *v33;
    struct s_140f72450_38 *v43;
    struct s_140f72450_39 *v47;
    struct s_140f72450_40 *v50;
    float v54;
    bool v83, v90, v101, v107;
    struct s_140f72450_32 *v106;
    struct s_140f72450_33 *v108;
    struct s_140f72450_34 *v115;
    uint8_t local_1638[160];
    uint8_t local_1598[388];
    uint8_t local_1408[201];
    uint8_t local_1338[64];
    uint8_t local_12e8[124];
    uint8_t local_126c[134];
    uint8_t local_11d8[16];
    uint8_t local_11c8[16];
    uint128_t local_11b8;
    uint128_t local_11a8;
    uint128_t local_1198;
    uint128_t local_1188;
    uint128_t local_1178;
    uint128_t local_1168;
    uint8_t local_1158[4356];

    __chkstk();
    *(uint64_u *)&local_1638[60] = 0x1ffff;
    *(uint64_u *)&local_1638[72] = 0x1ffff;
    *(uint64_u *)&local_1638[84] = 0x1ffff;
    *(uint64_u *)&local_1638[96] = 0x1ffff;
    *(uint64_u *)&local_1638[108] = 0x1ffff;
    *(uint64_u *)&local_1638[120] = 0x1ffff;
    *(uint64_u *)&local_1638[132] = 0x1ffff;
    *(uint64_u *)&local_1638[144] = 0x1ffff;
    *(uint32_u *)&local_1638[156] = 0;
    for (;;) {
        v1 = *(uint16_u *)&g_1492ab53a;
        if (v1 != 0xffff) {
            v2 = *(uint64_u *)&g_1492ab528 + v1 * *(uint32_u *)&g_1492ab534;
            v3 = *(uint64_u *)v2;
            rbx = (rbx & 0xffffffffffffff00) | *(uint8_t *)(v2 + 8);
            *(uint16_u *)&local_1638[56] = *(uint16_u *)(v2 + 9);
            *(uint8_t *)&local_1638[58] = *(uint8_t *)(v2 + 11);
            v4 = *(ptr_u *)&g_1492ab540;
            v5 = v1;
            v6 = v1;
        } else {
            v7 = atomic_xchg16((uint64_t)&g_1492ab538, 0xffff);
            v8 = (r8 & 0xffffffffffff0000) | v7;
            if (v7 == 0xffff) {
                v9 = *(uint32_u *)&local_1638[156];
                if (__builtin_expect(!!(v9 != 0), 0)) {
                    v10 = ((int64_t)v9 << 2) + ((int64_t)v9 << 3);
                    rbx = 0;
                    for (;;) {
                        v11 = (uint64_t)local_1638 + rbx;
                        *(uint32_u *)&local_1158[8] = *(uint32_u *)(v11 + 68);
                        *(uint64_u *)local_1158 = *(uint64_u *)(v11 + 60);
                        if ((uint8_t)sub_14335bbc0(((struct s_14001b020_1 *)(local_1158))) == 0) {
                            sub_140f455a0(*(uint8_t *)&local_1158[8]);
                        }
                        rbx = rbx + 12;
                        if (v10 == rbx) break;
                    }
                }
                *(uint64_u *)&local_12e8[80] = 0x1ffff0001ffff;
                *(uint32_u *)&local_12e8[92] = 0;
                *(uint64_u *)&local_12e8[112] = 0x8ffffffff;
                *(uint32_u *)&local_12e8[120] = 0;
                *(uint32_u *)&local_126c[68] = 0x1ffff;
                *(uint64_u *)&local_1158[80] = 0x1ffff0001ffff;
                *(uint32_u *)&local_1158[92] = 0;
                *(uint64_u *)&local_1158[112] = 0x8ffffffff;
                *(uint32_u *)&local_1158[120] = 0;
                *(uint32_u *)&local_1158[192] = 0x1ffff;
                *(uint64_u *)&local_1158[248] = 0xffffffff00000000;
                *(uint64_u *)&local_1158[352] = 0x1ffff0001ffff;
                *(uint32_u *)&local_1158[364] = 0;
                *(uint64_u *)&local_1158[384] = 0x8ffffffff;
                *(uint32_u *)&local_1158[392] = 0;
                *(uint32_u *)&local_1158[464] = 0x1ffff;
                *(uint64_u *)&local_1158[520] = 0xffffffff00000000;
                *(uint64_u *)&local_1158[624] = 0x1ffff0001ffff;
                *(uint32_u *)&local_1158[636] = 0;
                *(uint64_u *)&local_1158[656] = 0x8ffffffff;
                *(uint32_u *)&local_1158[664] = 0;
                *(uint32_u *)&local_1158[736] = 0x1ffff;
                *(uint64_u *)&local_1158[792] = 0xffffffff00000000;
                *(uint64_u *)&local_1158[896] = 0x1ffff0001ffff;
                *(uint32_u *)&local_1158[928] = 0xffffffff;
                *(uint32_u *)&local_1158[908] = 0;
                *(uint32_u *)&local_1158[936] = 0;
                *(uint32_u *)&local_1158[932] = 8;
                *(uint32_u *)&local_1158[1008] = 0x1ffff;
                *(uint64_u *)&local_1158[1168] = 0x1ffff0001ffff;
                *(uint64_u *)&local_1158[1064] = 0xffffffff00000000;
                *(uint32_u *)&local_1158[1180] = 0;
                *(uint64_u *)&local_1158[1200] = 0x8ffffffff;
                *(uint32_u *)&local_1158[1208] = 0;
                *(uint32_u *)&local_1158[1280] = 0x1ffff;
                *(uint64_u *)&local_1158[1336] = 0xffffffff00000000;
                *(uint64_u *)&local_1158[1440] = 0x1ffff0001ffff;
                *(uint32_u *)&local_1158[1452] = 0;
                *(uint32_u *)&local_1158[1472] = 0xffffffff;
                *(uint64_u *)&local_1158[1476] = 8;
                *(uint32_u *)&local_1158[1552] = 0x1ffff;
                *(uint64_u *)&local_1158[1608] = 0xffffffff00000000;
                *(uint64_u *)&local_1158[1712] = 0x1ffff0001ffff;
                *(uint32_u *)&local_1158[1724] = 0;
                *(uint32_u *)&local_1158[1744] = 0xffffffff;
                *(uint32_u *)&local_1158[1752] = 0;
                *(uint32_u *)&local_1158[1748] = 8;
                *(uint32_u *)&local_1158[1824] = 0x1ffff;
                *(uint64_u *)&local_1158[1880] = 0xffffffff00000000;
                *(uint64_u *)&local_1158[1984] = 0x1ffff0001ffff;
                *(uint32_u *)&local_1158[1996] = 0;
                *(uint32_u *)&local_1158[2016] = 0xffffffff;
                *(uint32_u *)&local_1158[2024] = 0;
                *(uint32_u *)&local_1158[2020] = 8;
                *(uint32_u *)&local_1158[2096] = 0x1ffff;
                *(uint64_u *)&local_1158[2152] = 0xffffffff00000000;
                *(uint64_u *)&local_1158[2256] = 0x1ffff0001ffff;
                *(uint32_u *)&local_1158[2268] = 0;
                *(uint32_u *)&local_1158[2288] = 0xffffffff;
                *(uint32_u *)&local_1158[2296] = 0;
                *(uint32_u *)&local_1158[2292] = 8;
                *(uint32_u *)&local_1158[2368] = 0x1ffff;
                *(uint64_u *)&local_1158[2424] = 0xffffffff00000000;
                *(uint64_u *)&local_1158[2528] = 0x1ffff0001ffff;
                *(uint32_u *)&local_1158[2540] = 0;
                *(uint32_u *)&local_1158[2560] = 0xffffffff;
                *(uint32_u *)&local_1158[2568] = 0;
                *(uint32_u *)&local_1158[2564] = 8;
                *(uint32_u *)&local_1158[2640] = 0x1ffff;
                *(uint64_u *)&local_1158[2696] = 0xffffffff00000000;
                *(uint64_u *)&local_1158[2800] = 0x1ffff0001ffff;
                *(uint32_u *)&local_1158[2812] = 0;
                *(uint32_u *)&local_1158[2832] = 0xffffffff;
                *(uint32_u *)&local_1158[2840] = 0;
                *(uint32_u *)&local_1158[2836] = 8;
                *(uint32_u *)&local_1158[2912] = 0x1ffff;
                *(uint64_u *)&local_1158[2968] = 0xffffffff00000000;
                *(uint64_u *)&local_1158[3072] = 0x1ffff0001ffff;
                *(uint32_u *)&local_1158[3084] = 0;
                *(uint32_u *)&local_1158[3104] = 0xffffffff;
                *(uint32_u *)&local_1158[3112] = 0;
                *(uint32_u *)&local_1158[3108] = 8;
                *(uint32_u *)&local_1158[3184] = 0x1ffff;
                *(uint64_u *)&local_1158[3240] = 0xffffffff00000000;
                *(uint64_u *)&local_1158[3344] = 0x1ffff0001ffff;
                *(uint32_u *)&local_1158[3356] = 0;
                *(uint32_u *)&local_1158[3376] = 0xffffffff;
                *(uint32_u *)&local_1158[3384] = 0;
                *(uint32_u *)&local_1158[3380] = 8;
                *(uint32_u *)&local_1158[3456] = 0x1ffff;
                *(uint64_u *)&local_1158[3512] = 0xffffffff00000000;
                *(uint64_u *)&local_1158[3616] = 0x1ffff0001ffff;
                *(uint32_u *)&local_1158[3628] = 0;
                *(uint32_u *)&local_1158[3648] = 0xffffffff;
                *(uint32_u *)&local_1158[3656] = 0;
                *(uint32_u *)&local_1158[3652] = 8;
                *(uint32_u *)&local_1158[3728] = 0x1ffff;
                *(uint64_u *)&local_1158[3784] = 0xffffffff00000000;
                *(uint64_u *)&local_1158[3888] = 0x1ffff0001ffff;
                *(uint32_u *)&local_1158[3900] = 0;
                *(uint32_u *)&local_1158[3920] = 0xffffffff;
                *(uint32_u *)&local_1158[3928] = 0;
                *(uint32_u *)&local_1158[3924] = 8;
                *(uint32_u *)&local_1158[4000] = 0x1ffff;
                *(uint64_u *)&local_1158[4056] = 0xffffffff00000000;
                *(uint64_u *)&local_1158[4160] = 0x1ffff0001ffff;
                *(uint32_u *)&local_1158[4172] = 0;
                *(uint32_u *)&local_1158[4192] = 0xffffffff;
                *(uint32_u *)&local_1158[4200] = 0;
                *(uint32_u *)&local_1158[4196] = 8;
                *(uint32_u *)&local_1158[4272] = 0x1ffff;
                *(uint64_u *)&local_1158[4328] = 0xffffffff00000000;
                *(uint64_u *)&local_126c[124] = 0xffffffff00000000;
                *(uint32_u *)&local_1158[4352] = 0;
                for (;;) {
                    if ((uint8_t)sub_140f73620(((struct s_140f73620_0 *)(local_12e8))) == 0) break;
                    if (*(uint8_t *)&local_126c[133] != 1) continue;
                    v12 = *(uint8_t *)&local_126c[132];
                    *(uint64_u *)&local_1408[48] = 0xffffffff00000000;
                    if (__builtin_expect(!!((uint8_t)sub_1406e1720(v12, local_1408) == 0), 1)) {
                        v13 = *(uint32_u *)&local_1158[4352];
                        v14 = *(v256_u *)local_12e8;
                        v15 = *(v256_u *)&local_12e8[32];
                        v16 = *(v256_u *)&local_12e8[64];
                        v17 = *(v256_u *)&local_12e8[84];
                        *(uint32_u *)&local_1158[4352] = v13 + 1;
                        v18 = (uint64_t)local_1638 + (int64_t)v13 * 272;
                        v19 = v18 + 1248;
                        *(v256_u *)(v18 + 1332) = v17;
                        *(v256_u *)(v18 + 1312) = v16;
                        *(v256_u *)(v18 + 1280) = v15;
                        *(v256_u *)v19 = v14;
                        if (v19 != (uint64_t)local_12e8) {
                            v20 = *(uint32_u *)&local_12e8[120];
                            v21 = v18 + 1368;
                            *(uint32_u *)v21 = 0;
                            if (v20 != 0) {
                                v22 = v18 + 1364;
                                if (*(uint32_u *)v22 < v20) {
                                    *(uint32_u *)v22 = v20;
                                }
                                memcpy(((void *)(v18 + 1372)), local_126c, (uint64_t)v20 << 3);
                                *(uint32_u *)v21 = v20;
                                rbx = v20;
                            } else {
                                rbx = v20;
                            }
                        }
                        v23 = *(v256_u *)&local_126c[68];
                        v24 = *(v256_u *)&local_126c[100];
                        *(uint16_u *)(v18 + 1504) = *(uint16_u *)&local_126c[132];
                        *(v256_u *)(v18 + 1472) = v24;
                        *(v256_u *)(v18 + 1440) = v23;
                    } else {
                        if (*(uint8_t *)local_1408 == 1) {
                            v25 = (struct s_140f72450_35 *)sub_140f72240(*(uint32_u *)&local_1408[48]);
                            if (v25 != NULL) {
                                v26 = v25->f0x30_8;
                                v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3))));
                                v28 = (uint32_t)(((uint64_t)v25 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                                v29 = (((uint32_t)v26 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000);
                            } else {
                                v29 = 0x1ffff;
                            }
                            v30 = *(uint128_t *)&local_1408[16];
                            v31 = *(uint128_t *)&local_1408[32];
                            v32 = *(uint128_u *)&local_1408[48];
                            *(uint32_u *)&local_126c[68] = v29;
                            *(uint128_t *)&local_126c[84] = v30;
                            *(uint128_t *)&local_126c[100] = v31;
                            *(uint128_t *)&local_126c[116] = v_shuffle32x4(v32, v32, 2, 3, 0, 1);
                        }
                        v33 = (struct s_140f72450_36 *)sub_1419bbfb0(*(uint32_u *)&local_12e8[92]);
                        if (__builtin_expect(!!(v33 != NULL), 0)) {
                            v34 = *(uint128_t *)&local_126c[84];
                            v35 = *(uint64_u *)&local_126c[116];
                            local_1168 = *(uint128_t *)&local_126c[100];
                            local_11b8 = v34;
                            if ((uint8_t)sub_140f79a20(((struct s_140f79a20_0 *)(local_12e8)), ((struct s_140f79a20_1 *)(v33)), &local_11b8, ((struct s_140070be0_32 *)(&local_1168)), v35) == 0) {
                                if (v33->f0x7c_8 == 1) {
                                    local_1178 = *(uint128_t *)&local_126c[100];
                                    v36 = *(uint128_t *)&local_126c[84];
                                    v37 = (uint64_t)local_11d8;
                                    v38 = (uint64_t)&local_1178;
                                } else {
                                    local_1188 = *(uint128_t *)&local_126c[100];
                                    v36 = *(uint128_t *)local_12e8;
                                    v37 = (uint64_t)local_11c8;
                                    v38 = (uint64_t)&local_1188;
                                }
                                *(uint128_t *)v37 = v36;
                                sub_140f7a150(((struct s_140f7a150_0 *)(local_12e8)), v33, ((void *)(v37)), ((void *)(v38)));
                            }
                            v39 = *(uint32_u *)&local_126c[68];
                            v40 = *(uint64_u *)&local_126c[116];
                            v41 = 1;
                            v42 = (uint64_t)v39 & 0x1ffff;
                            if (v42 != 0x1ffff) {
                                v43 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
                                if (v43 == NULL) {
                                    v44 = 0;
                                } else {
                                    v45 = *(uint32_u *)(v43->f0x28_64 + (v42 << 2));
                                    if (((v45 >> 17) & 0x3ff) != v39 >> 22) {
                                        v44 = 0;
                                    } else {
                                        v46 = v43->f0x30_32;
                                        if ((v45 & v46) != v46) {
                                            v44 = 0;
                                        } else {
                                            rbx = v43->f0x0_64;
                                            if (rbx == 0) {
                                                v44 = 0;
                                            } else {
                                                v47 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
                                                v48 = v47->f0x10_64 & v40;
                                                if (v48 >= v47->f0x18_32) {
                                                    v48 = 0;
                                                }
                                                v44 = rbx + (uint32_t)v42 * v43->f0x8_32;
                                                if ((uint8_t)sub_144dd7660(*(uint32_u *)(v47->f0x20_64 + v47->f0x1c_32 * v48 + 64), 3) != 0) {
                                                    if ((uint8_t)sub_1413db370(((struct s_1400016d0_33 *)(v44))) != 0) {
                                                        rbx = v44;
                                                        goto L_b40;
                                                    }
                                                }
                                                v41 = 0;
                                                rbx = v44;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v44 = 0;
                            }
                            *(uint128_t *)&local_1598[96] = 0;
                            *(uint32_u *)&local_1598[148] = 0xffffffff;
                            *(uint64_u *)&local_1598[192] = 0;
                            *(uint8_t *)&local_1598[200] = 1;
                            *(v256_u *)&local_1598[16] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_1598[32] = v256(0, 0, 0, 0);
                            *(uint128_t *)local_1598 = *(uint128_t *)&local_126c[84];
                            *(uint128_t *)&local_1598[32] = *(uint128_t *)&local_126c[100];
                            *(uint128_t *)&local_1598[64] = *(uint128_u *)&local_1598[32] ^ u128(0x8000000080000000, 0x8000000080000000);
                            *(uint128_t *)&local_1598[80] = 0;
                            *(uint32_u *)&local_1598[112] = 0x1ffff;
                            if (__builtin_expect(!!(v41 == 0), 0)) {
                                v49 = *(uint8_t *)(v44 + 48);
                                v50 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v49 << 3))));
                                v51 = (uint32_t)((v44 - v50->f0x0_64) / v50->f0x8_32) & 0x1ffff;
                                v52 = (((uint32_t)v49 & 0x1f) << 17) | v51 | ((*(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2)) << 5) & 0xffc00000);
                            } else {
                                v52 = 0x1ffff;
                            }
                            v53 = *(uint64_u *)&local_126c[124];
                            v54 = *(float_u *)&local_12e8[96];
                            *(uint32_u *)&local_1598[116] = v52;
                            *(uint32_u *)&local_1598[120] = 0x1ffff;
                            *(uint64_u *)&local_1598[128] = v53;
                            *(uint64_u *)&local_1598[136] = v40;
                            *(uint32_u *)&local_1598[144] = ((uint32_t)v40 >> 16) & 0x1f;
                            *(uint32_u *)&local_1598[152] = 0xbf800000;
                            *(float_u *)&local_1598[156] = v54 * v33->f0x40_f32;
                            *(uint32_u *)&local_1598[160] = 7;
                            *(uint64_u *)&local_1598[164] = 0;
                            *(uint128_t *)&local_1598[176] = 0;
                            *(uint32_u *)&local_1598[172] = v33->f0x38_32;
                            *(uint32_u *)&local_1598[191] = 0;
                            sub_140b6ec80(((struct s_140b6b6e0_32 *)(local_1598)));
                        L_b40:
                            v55 = *(uint128_t *)&local_126c[84];
                            local_1198 = *(uint128_t *)&local_126c[100];
                            local_11a8 = v55;
                            sub_140f797c0(((struct s_14075d180_32 *)(local_12e8)), ((struct s_14007cb10_16 *)(v33)), &local_11a8, &local_1198);
                        }
                        *(uint8_t *)&local_126c[133] = 0;
                    }
                }
                v56 = *(uint32_u *)&local_1158[4352];
                if (__builtin_expect(!!(v56 != 0), 0)) {
                    rbx = (uint64_t)local_1638 + (int64_t)v56 * 272 + 1248;
                    v57 = (uint64_t)local_1158;
                    for (;;) {
                        v58 = *(v256_u *)v57;
                        v59 = *(v256_u *)(v57 + 32);
                        v60 = *(v256_u *)(v57 + 64);
                        v61 = *(uint32_u *)(v57 + 120);
                        *(v256_u *)&local_1598[84] = *(v256_u *)(v57 + 84);
                        *(v256_u *)&local_1598[64] = v60;
                        *(v256_u *)&local_1598[32] = v59;
                        *(v256_u *)local_1598 = v58;
                        *(uint64_u *)&local_1598[116] = 8;
                        if (v61 != 0) {
                            if (v61 >= 9) {
                                *(uint32_u *)&local_1598[116] = v61;
                            }
                            memcpy(&local_1598[124], ((void *)(v57 + 124)), (uint64_t)v61 << 3);
                            *(uint32_u *)&local_1598[120] = v61;
                        }
                        v62 = *(v256_u *)(v57 + 192);
                        v63 = *(v256_u *)(v57 + 224);
                        *(uint16_u *)&local_1598[256] = *(uint16_u *)(v57 + 256);
                        *(v256_u *)&local_1598[224] = v63;
                        *(v256_u *)&local_1598[192] = v62;
                        if ((uint8_t)sub_1457249d0(((struct s_1457249d0_0 *)(local_1598))) == 0) {
                            sub_140f455a0(*(uint8_t *)&local_1598[256]);
                        }
                        v57 = v57 + 272;
                        if (v57 == rbx) break;
                    }
                }
                *(uint64_u *)local_1598 = 0x1ffff;
                *(uint64_u *)&local_1598[12] = 0x1ffff;
                *(uint64_u *)&local_1598[24] = 0x1ffff;
                *(uint64_u *)&local_1598[36] = 0x1ffff;
                *(uint64_u *)&local_1598[48] = 0x1ffff;
                *(uint64_u *)&local_1598[60] = 0x1ffff;
                *(uint64_u *)&local_1598[72] = 0x1ffff;
                *(uint64_u *)&local_1598[84] = 0x1ffff;
                *(uint64_u *)&local_1598[96] = 0x1ffff;
                *(uint64_u *)&local_1598[108] = 0x1ffff;
                *(uint64_u *)&local_1598[120] = 0x1ffff;
                *(uint64_u *)&local_1598[132] = 0x1ffff;
                *(uint64_u *)&local_1598[144] = 0x1ffff;
                *(uint64_u *)&local_1598[156] = 0x1ffff;
                *(uint64_u *)&local_1598[168] = 0x1ffff;
                *(uint64_u *)&local_1598[180] = 0x1ffff;
                *(uint64_u *)&local_1598[192] = 0x1ffff;
                *(uint64_u *)&local_1598[204] = 0x1ffff;
                *(uint64_u *)&local_1598[216] = 0x1ffff;
                *(uint64_u *)&local_1598[228] = 0x1ffff;
                *(uint64_u *)&local_1598[240] = 0x1ffff;
                *(uint64_u *)&local_1598[252] = 0x1ffff;
                *(uint64_u *)&local_1598[264] = 0x1ffff;
                *(uint64_u *)&local_1598[276] = 0x1ffff;
                *(uint64_u *)&local_1598[288] = 0x1ffff;
                *(uint64_u *)&local_1598[300] = 0x1ffff;
                *(uint64_u *)&local_1598[312] = 0x1ffff;
                *(uint64_u *)&local_1598[324] = 0x1ffff;
                *(uint64_u *)&local_1598[336] = 0x1ffff;
                *(uint64_u *)&local_1598[348] = 0x1ffff;
                *(uint64_u *)&local_1598[360] = 0x1ffff;
                *(uint64_u *)&local_1598[372] = 0x1ffff;
                *(uint32_u *)&local_1598[384] = 0;
                v64 = 0x1ffff;
                for (;;) {
                    v65 = *(uint16_u *)&g_1492ac72a;
                    if (v65 != 0xffff) {
                        v66 = *(uint64_u *)&g_1492ac718 + v65 * *(uint32_u *)&g_1492ac724;
                        v67 = *(uint64_u *)v66;
                        rbx = (rbx & 0xffffffffffffff00) | *(uint8_t *)(v66 + 8);
                        *(uint16_u *)&local_1638[52] = *(uint16_u *)(v66 + 9);
                        *(uint8_t *)&local_1638[54] = *(uint8_t *)(v66 + 11);
                        v68 = *(uint16_u *)(*(uint64_u *)&g_1492ac730 + ((uint64_t)v65 << 1));
                        sub_1454b5490(((struct s_140f8d730_0 *)(&g_1492ac710)), v65);
                    } else {
                        v69 = atomic_xchg16((uint64_t)&g_1492ac728, 0xffff);
                        v70 = (v64 & 0xffffffffffff0000) | v69;
                        if (v69 == 0xffff) {
                            v71 = *(uint32_u *)&local_1598[384];
                            if (v71 == 0) {
                                return;
                            }
                            v72 = (uint64_t)local_1638 + (int64_t)v71 * 12 + 160;
                            v73 = (uint64_t)local_1598;
                            for (;;) {
                                v74 = *(uint16_u *)(v73 + 9);
                                v75 = *(uint64_u *)v73;
                                v76 = *(uint8_t *)(v73 + 8);
                                v77 = *(uint32_u *)&g_1492ac724;
                                *(uint8_t *)&local_1408[2] = *(uint8_t *)(v73 + 11);
                                *(uint16_u *)local_1408 = v74;
                                v78 = *(uint64_u *)&g_1492ac718;
                                v79 = *(uint64_u *)&g_1492ac710;
                                for (;;) {
                                    if ((~v79 & 0xffff00000000) != 0) goto continue_140f73046;
                                    sub_140f455a0(v76);
                                L_b52:
                                    v73 = v73 + 12;
                                    if (v73 != v72) break;
                                    return;
                                continue_140f73046:
                                    v80 = (uint16_t)(v79 >> 32) * v77;
                                    v81 = (uint32_t)(v79 + 1) | ((v79 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v78 + v80) << 32);
                                    v82 = atomic_cas64((uint64_t)&g_1492ac710, v79, v81);
                                    v83 = v79 == v82;
                                    if (v79 != v82) {
                                        v79 = v83 ? v79 : v82;
                                    } else {
                                        v84 = *(uint64_u *)&g_1492ac718;
                                        v85 = *(uint32_u *)&g_1492ac724;
                                        v86 = ((uint32_t)v78 + v80 - (uint32_t)v84) / v85;
                                        if (v86 == 0xffff) {
                                            sub_140f455a0(v76);
                                            goto L_b52;
                                        }
                                        if (v84 != 0) {
                                            v87 = (void *)(v84 + v85 * v86);
                                            *(uint64_u *)v87 = v75;
                                            *(uint8_t *)(((char *)(v87)) + 8) = v76;
                                            *(uint16_u *)(((char *)(v87)) + 9) = *(uint16_u *)local_1408;
                                            *(uint8_t *)(((char *)(v87)) + 11) = *(uint8_t *)&local_1408[2];
                                        }
                                        v88 = *(uint16_u *)&g_1492ac728;
                                        for (;;) {
                                            *(uint16_u *)(*(uint64_u *)&g_1492ac730 + ((uint64_t)v86 << 1)) = v88;
                                            v89 = atomic_cas16((uint64_t)&g_1492ac728, (uint16_t)v88, v86);
                                            v90 = (uint16_t)v88 == v89;
                                            if ((uint16_t)v88 == v89) goto L_b52;
                                            v88 = v90 ? v88 : (v88 & 0xffffffffffff0000) | v89;
                                        }
                                    }
                                }
                            }
                        }
                        v91 = *(ptr_u *)&g_1492ac730;
                        v92 = 0xffff;
                        for (;;) {
                            v93 = ((char *)(v91)) + ((uint64_t)(uint16_t)v70 << 1);
                            v94 = *(uint16_u *)v93;
                            *(uint16_u *)v93 = v92;
                            if (v94 != 0xffff) {
                                v92 = v70;
                                v70 = v94;
                            } else {
                                break;
                            }
                        }
                        *(uint16_u *)&g_1492ac72a = v70;
                        v95 = *(uint32_u *)&g_1492ac724;
                        v96 = (uint16_t)v70 * v95;
                        v97 = *(uint64_u *)&g_1492ac718 + v96;
                        v67 = *(uint64_u *)v97;
                        rbx = (rbx & 0xffffffffffffff00) | *(uint8_t *)(v97 + 8);
                        *(uint16_u *)&local_1638[52] = *(uint16_u *)(v97 + 9);
                        *(uint8_t *)&local_1638[54] = *(uint8_t *)(v97 + 11);
                        v68 = *(uint16_u *)v93;
                        v98 = (uint64_t)(uint16_t)(v96 / v95) << 32;
                        v99 = *(uint64_u *)&g_1492ac710;
                        for (;;) {
                            *(uint16_u *)v97 = (uint16_t)(v99 >> 32);
                            v100 = atomic_cas64((uint64_t)&g_1492ac710, v99, (uint32_t)(v99 + 1) | ((v99 & 0xffff000000000000) + v98 + 0x1000000000000));
                            v101 = v99 == v100;
                            if (v99 != v100) {
                                v99 = v101 ? v99 : v100;
                            } else {
                                break;
                            }
                        }
                    }
                    *(uint16_u *)&g_1492ac72a = v68;
                    *(uint64_u *)&local_1338[48] = 0xffffffff00000000;
                    v64 = sub_1406e1720((uint8_t)rbx, local_1338);
                    if ((uint8_t)v64 == 0) {
                        v102 = *(uint32_u *)&local_1598[384];
                        v103 = *(uint16_u *)&local_1638[52];
                        v104 = *(uint8_t *)&local_1638[54];
                        *(uint32_u *)&local_1598[384] = v102 + 1;
                        v105 = (uint64_t)local_1638 + (int64_t)v102 * 12;
                        *(uint64_u *)(v105 + 160) = v67;
                        *(uint8_t *)(v105 + 168) = rbx;
                        *(uint16_u *)(v105 + 169) = v103;
                        *(uint8_t *)(v105 + 171) = v104;
                        v64 = (int64_t)v102 * 3;
                    } else {
                        if (*(uint8_t *)local_1338 != 1) continue;
                        v64 = sub_1419bbfb0((uint32_t)(v67 >> 32));
                        if (v64 == 0) continue;
                        rbx = *(uint64_u *)&local_1338[56];
                        v106 = (struct s_140f72450_32 *)sub_140f72240(*(uint32_u *)&local_1338[48]);
                        v107 = v106 == NULL;
                        if (!v107) {
                            v108 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
                            v109 = v108->f0x10_64 & rbx;
                            if (v109 >= v108->f0x18_32) {
                                v109 = 0;
                            }
                            if ((uint8_t)sub_144dd7660(*(uint32_u *)(v108->f0x20_64 + v108->f0x1c_32 * v109 + 64), 3) != 0) {
                                v110 = sub_1413db370(v106);
                                if (__builtin_expect(!!((uint8_t)v110 != 0), 0)) {
                                    v64 = v110;
                                    continue;
                                }
                            }
                        }
                        v111 = *(uint128_t *)&local_1338[16];
                        v112 = *(uint128_t *)&local_1338[32];
                        *(uint32_u *)&local_1408[148] = 0xffffffff;
                        *(uint64_u *)&local_1408[192] = 0;
                        *(uint8_t *)&local_1408[200] = 1;
                        *(v256_u *)&local_1408[16] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1408[32] = v256(0, 0, 0, 0);
                        *(uint128_t *)local_1408 = v111;
                        *(uint128_t *)&local_1408[32] = v112;
                        *(uint128_t *)&local_1408[64] = *(uint128_u *)&local_1408[32] ^ u128(0x8000000080000000, 0x8000000080000000);
                        *(v256_u *)&local_1408[80] = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_1408[112] = v67;
                        if (v107) {
                            v113 = 0x1ffff;
                        } else {
                            v114 = v106->f0x30_8;
                            v115 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v114 << 3))));
                            v116 = (uint32_t)(((uint64_t)v106 - v115->f0x0_64) / v115->f0x8_32) & 0x1ffff;
                            v113 = (((uint32_t)v114 & 0x1f) << 17) | v116 | ((*(uint32_u *)(v115->f0x28_64 + ((uint64_t)v116 << 2)) << 5) & 0xffc00000);
                        }
                        v117 = *(uint64_u *)&local_1338[48];
                        *(uint32_u *)&local_1408[116] = v113;
                        *(uint32_u *)&local_1408[120] = 0x1ffff;
                        *(uint64_u *)&local_1408[128] = v117;
                        *(uint64_u *)&local_1408[136] = rbx;
                        *(uint32_u *)&local_1408[144] = ((uint32_t)rbx >> 16) & 0x1f;
                        *(uint32_u *)&local_1408[152] = 0xbf800000;
                        *(uint32_u *)&local_1408[156] = *(uint32_u *)(v64 + 64);
                        *(uint32_u *)&local_1408[160] = 7;
                        *(uint64_u *)&local_1408[164] = 0;
                        *(uint32_u *)&local_1408[172] = *(uint32_u *)(v64 + 60);
                        *(uint128_t *)&local_1408[176] = 0;
                        *(uint32_u *)&local_1408[191] = 0;
                        ((void (*)(FD_ANYARGS))sub_140b6ec80)(local_1408,   &v64);
                    }
                }
            }
            v4 = *(ptr_u *)&g_1492ab540;
            v118 = 0xffff;
            for (;;) {
                v5 = (uint16_t)v8;
                v6 = v8;
                v119 = ((char *)(v4)) + (v5 << 1);
                v120 = *(uint16_u *)v119;
                *(uint16_u *)v119 = v118;
                if (v120 != 0xffff) {
                    v8 = v120;
                    v118 = v6;
                } else {
                    break;
                }
            }
            *(uint16_u *)&g_1492ab53a = v8;
            v121 = *(uint64_u *)&g_1492ab528 + (uint16_t)v8 * *(uint32_u *)&g_1492ab534;
            v3 = *(uint64_u *)v121;
            rbx = (rbx & 0xffffffffffffff00) | *(uint8_t *)(v121 + 8);
            *(uint16_u *)&local_1638[56] = *(uint16_u *)(v121 + 9);
            *(uint8_t *)&local_1638[58] = *(uint8_t *)(v121 + 11);
        }
        v122 = *(uint16_u *)(((char *)(v4)) + (v5 << 1));
        sub_1454b5490(((struct s_140f8d730_0 *)(&g_1492ab520)), v6);
        *(uint16_u *)&g_1492ab53a = v122;
        if ((uint8_t)sub_1406e1720((uint8_t)rbx, local_1158) != 0) {
            r8 = __clobbered_r8;
            r9 = __clobbered_r9;
        } else {
            v123 = *(uint32_u *)&local_1638[156];
            v124 = *(uint16_u *)&local_1638[56];
            v125 = *(uint8_t *)&local_1638[58];
            *(uint32_u *)&local_1638[156] = v123 + 1;
            v126 = (uint64_t)local_1638 + (int64_t)v123 * 12;
            *(uint64_u *)(v126 + 60) = v3;
            *(uint8_t *)(v126 + 68) = rbx;
            *(uint16_u *)(v126 + 69) = v124;
            *(uint8_t *)(v126 + 71) = v125;
            r8 = v124;
            r9 = __clobbered_r9;
        }
    }
}

int8_t sub_140f73620(struct s_140f73620_0 *a1)
{
    uint64_t r8;
    uint64_t v1, v8, v13, v20, v21, v22;
    uint16_t v2, v4, v7, v15, v16;
    uint32_t v3, v17, v19;
    void *v5, *v6, *v12, *v18;
    v256_t v9, v10, v14;
    uint128_t v11;
    bool v23;

    if (__builtin_expect(!!(*(uint16_u *)&g_1492ab5da != 0xffff), 1)) {
        ((void (*)(FD_ANYARGS))sub_145edb2c0)(a1,   &v1);
    } else {
        v2 = atomic_xchg16((uint64_t)&g_1492ab5d8, 0xffff);
        v3 = (r8 & 0xffffffffffff0000) | v2;
        v4 = 0xffff;
        if (v2 == 0xffff) {
            return 0;
        }
        v5 = *(ptr_u *)&g_1492ab5e0;
        for (;;) {
            v6 = ((char *)(v5)) + ((uint64_t)(uint16_t)v3 << 1);
            v7 = *(uint16_u *)v6;
            *(uint16_u *)v6 = v4;
            if (v7 != 0xffff) {
                v4 = v3;
                v3 = v7;
            } else {
                break;
            }
        }
        *(uint16_u *)&g_1492ab5da = v3;
        v8 = *(uint64_u *)&g_1492ab5c8 + (uint16_t)v3 * *(uint32_u *)&g_1492ab5d4;
        v9 = *(v256_u *)v8;
        v10 = *(v256_u *)(v8 + 32);
        *(v256_u *)(((char *)((void *)a1)) + 48) = *(v256_u *)(v8 + 48);
        *(v256_u *)(((char *)((void *)a1)) + 32) = v10;
        *(v256_u *)a1 = v9;
        a1->f0x50_32 = *(uint32_u *)(v8 + 80);
        a1->f0x54_32 = *(uint32_u *)(v8 + 84);
        v11 = *(uint128_u *)(v8 + 100);
        *(uint128_u *)(((char *)((void *)a1)) + 88) = *(uint128_u *)(v8 + 88);
        *(uint128_u *)(((char *)((void *)a1)) + 100) = v11;
        if (__builtin_expect(!!(v8 != (uint64_t)a1), 0)) {
            a1->f0x74_64 = 8;
            v12 = (void *)(v8 + 116);
            v13 = *(uint64_u *)v12;
            if ((((uint32_t)v13 > 8) | ((uint32_t)(v13 >> 32) == 0)) == 0) {
                if ((uint32_t)(v13 >> 32) >= 9) {
                    a1->f0x74_32 = (uint32_t)(v13 >> 32);
                }
                memcpy(((char *)((void *)a1)) + 124, ((void *)(v8 + 124)), (uint64_t)(uint32_t)(v13 >> 32) << 3);
                v13 = *(uint64_u *)v12;
            }
            a1->f0x74_64 = v13;
        }
        a1->f0xc0_32 = *(uint32_u *)(v8 + 192);
        v14 = *(v256_u *)(v8 + 226);
        *(v256_u *)(((char *)((void *)a1)) + 208) = *(v256_u *)(v8 + 208);
        *(v256_u *)(((char *)((void *)a1)) + 226) = v14;
        v15 = *(uint16_u *)&g_1492ab5da;
        v16 = *(uint16_u *)(*(uint64_u *)&g_1492ab5e0 + ((uint64_t)v15 << 1));
        *(uint64_u *)(v8 + 116) = 8;
        v17 = *(uint32_u *)&g_1492ab5d4;
        v18 = *(ptr_u *)&g_1492ab5c8;
        v19 = v15 * v17;
        v20 = (uint64_t)(uint16_t)(v19 / v17) << 32;
        v21 = *(uint64_u *)&g_1492ab5c0;
        for (;;) {
            *(uint16_u *)(((char *)(v18)) + v19) = (uint16_t)(v21 >> 32);
            v22 = atomic_cas64((uint64_t)&g_1492ab5c0, v21, (uint32_t)(v21 + 1) | (((v21 & 0xffff000000000000) | v20) + 0x1000000000000));
            v23 = v21 == v22;
            v1 = v23 ? v21 : v22;
            if (v21 != v22) {
                v21 = v1;
            } else {
                break;
            }
        }
        *(uint16_u *)&g_1492ab5da = v16;
    }
    return 1;
}

void sub_140f73810(struct s_140f73810_0 *a1, struct s_140f73810_1 *a2, uint128_t a3, uint128_t a4, uint8_t a5, uint8_t a6)
{
    struct s_140f73810_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v9, v10, v12, v15, v22, v24, v25, v28, v29, v34, v40, v42, v43, v45,
        v46, v52, v55;
    bool v5, v50;
    void *v8, *v17, *v20, *v21;
    int8_t v11, v23, v27, v37, v38, v41, v49;
    uint32_t v13, v14, v18, v19, v26, v30;
    struct s_140f73810_36 *v16;
    struct s_140f73810_34 *v31;
    struct s_140f73810_33 *v32;
    uint128_t v33, v36, v39;
    v256_t v35;
    float v44, v47, v48;
    struct s_140f73810_35 *v51;
    struct s_1400b2470_0 *v53;
    uint16_t v54, v56;
    uint8_t local_1f2;
    uint8_t local_1f1;
    uint64_t local_1f0;
    uint32_t local_1e4;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[297];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (*(uint8_t *)&g_14ab83a14 != 0 || *(uint8_t *)&g_14ab83a15 != 0) {
        return;
    }
    v1 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    v2 = a2->f0x88_64;
    v3 = v1->f0x18_32;
    v4 = v1->f0x10_64 & v2;
    v5 = v4 >= v3;
    if (v5) {
        v6 = 0;
    } else {
        v6 = v4;
    }
    v7 = v1->f0x1c_32;
    v8 = (void *)v1->f0x20_64;
    v9 = (uint16_t)v4;
    v10 = v6 * v7;
    if (v9 >= v3) {
        v9 = 0;
    }
    v11 = *(uint8_t *)(((char *)(v8)) + v10 + 140);
    local_1d8 = v7;
    v12 = sub_144dd7660(*(uint32_u *)(((char *)(v8)) + v9 * v7 + 64), 11);
    v13 = a2->f0x74_32;
    v14 = (__clobbered_r10 & 0xffffffffffffff00) | 1;
    v15 = (uint64_t)v13 & 0x1ffff;
    if (__builtin_expect(!!(v15 != 0x1ffff), 0)) {
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v16 == NULL), 0)) {
            local_1f0 = 0;
        } else {
            v17 = (void *)v16->f0x28_64;
            local_1f0 = 0;
            v18 = *(uint32_u *)(((char *)(v17)) + (v15 << 2));
            if (((v18 >> 17) & 0x3ff) == v13 >> 22) {
                v19 = v16->f0x30_32;
                if ((v18 & v19) == v19) {
                    v20 = (void *)v16->f0x0_64;
                    if (v20 != NULL) {
                        v21 = ((char *)(v20)) + (uint32_t)v15 * v16->f0x8_32;
                        if (*(uint8_t *)(((char *)(v21)) + 48) == 3) {
                            return;
                        }
                        local_1f0 = (uint64_t)v21;
                        v14 = 0;
                    }
                }
            }
        }
    } else {
        local_1f0 = 0;
    }
    v22 = *(uint64_u *)&g_146df5b88;
    local_1f1 = v11;
    v23 = a5;
    local_1e0 = (uint64_t)a2;
    local_1d0 = (uint64_t)v8;
    local_1e4 = v14;
    v24 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
    *(uint64_u *)&g_146df5b88 = v24;
    local_1f2 = ((uint32_t)v24 & 0x7fff) < 0x3fff;
    if (__builtin_expect(!!(a6 != 0), 0)) {
        sub_140f74020(a1, local_1c8, v2);
        v25 = (uint64_t)local_1c8;
        v26 = *(uint32_u *)v25;
        v27 = 0;
    } else if (v23 != 0) {
        sub_140f74060(a1, local_1c8, v2);
        v28 = (uint64_t)local_1c8;
        v26 = *(uint32_u *)v28;
        v27 = 0;
    } else {
        v29 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
        *(uint64_u *)&g_146df5b88 = v29;
        v27 = ((uint32_t)v29 & 0x7fff) < 0x3fff;
        sub_140f73fe0(a1, local_1c8, v2);
        v26 = *(uint32_u *)local_1c8;
    }
    v30 = a1->f0x9c_32;
    if (__builtin_expect(!!(v26 == 0), 1)) {
        v31 = (struct s_140f73810_34 *)local_1e0;
        v26 = 0;
    } else {
        if (v5) {
            v4 = 0;
        }
        v32 = (struct s_140f73810_33 *)sub_140f73f60(v26, *(uint32_u *)(local_1d0 + v4 * local_1d8 + 64));
        v31 = (struct s_140f73810_34 *)local_1e0;
        if (v32 != NULL) {
            v26 = v32->f0x0_32;
            v30 = v32->f0x8_32;
        }
    }
    if (__builtin_expect(!!((v23 | a6) == 1), 0)) {
        v33 = *(uint128_t *)(((char *)((void *)v31)) + 64);
        local_78 = *(uint128_t *)(((char *)((void *)v31)) + 32);
        local_98 = v33;
        sub_140b6dfd0(local_1c8, &local_78, &local_98);
        v34 = (uint64_t)local_1c8;
    } else {
        local_88 = *(uint128_t *)(((char *)((void *)v31)) + 32);
        sub_140b6e090(local_1c8, &local_88);
        v34 = (uint64_t)local_1c8;
    }
    v35 = *(v256_t *)&g_146175ea0;
    v36 = *(uint128_t *)v34;
    v37 = (uint8_t)v12 | local_1f1;
    *(uint32_u *)&local_1c8[4] = 0;
    *(uint128_t *)&local_1c8[16] = 0;
    *(uint16_u *)&local_1c8[33] = 0;
    *(uint64_u *)&local_1c8[48] = 0xffffffffffffffff;
    *(uint64_u *)&local_1c8[56] = 0xffffffff00000000;
    *(uint16_u *)&local_1c8[164] = 0xffff;
    v38 = v37 | 2;
    *(v256_u *)&local_1c8[168] = v35;
    *(uint64_u *)&local_1c8[204] = 0xbf80000000000000;
    *(uint32_u *)&local_1c8[212] = 0x3f800000;
    *(uint128_u *)&local_1c8[216] = 0;
    *(uint64_u *)&local_1c8[232] = 0;
    *(uint64_u *)&local_1c8[240] = 0x3f8000003e4ccccd;
    *(uint64_u *)&local_1c8[248] = 0x3f80000040a00000;
    *(uint64_u *)&local_1c8[256] = 0x3f8000003f19999a;
    *(uint16_u *)&local_1c8[264] = 0;
    *(uint32_u *)&local_1c8[268] = 0xffffffff;
    *(uint64_u *)&local_1c8[276] = 0xffffffff;
    *(uint32_u *)&local_1c8[286] = 0;
    *(uint16_u *)&local_1c8[290] = 0;
    *(uint8_t *)&local_1c8[292] = 1;
    *(uint32_u *)&local_1c8[293] = 0;
    *(uint32_u *)local_1c8 = v26;
    *(uint32_u *)&local_1c8[8] = v31->f0x74_32;
    *(uint8_t *)&local_1c8[32] = v38;
    *(v256_u *)&local_1c8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[128] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_1c8[64] = *(uint128_t *)v31;
    *(uint128_t *)&local_1c8[112] = *(uint128_t *)(((char *)((void *)v31)) + 32);
    *(uint128_t *)&local_1c8[80] = v36;
    v39 = *(uint128_t *)&local_1c8[112];
    *(uint128_t *)&local_1c8[96] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7)), v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_shuffle32x4(v36, v36, 2, 0, 5, 7)));
    v40 = ((uint64_t)(sub_140f73f40(v38)));
    v41 = local_1f2;
    *(uint128_t *)&local_1c8[128] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a3, a4, 0, 4, 2, 3), (uint128_t)*(uint32_u *)v40, 0, 1, 4, 3), a3, 0, 1, 2, 4);
    v42 = v31->f0x88_64;
    *(uint64_u *)&local_1c8[40] = v42;
    *(uint32_u *)&local_1c8[160] = v30;
    *(uint8_t *)&local_1c8[280] = v41;
    *(uint8_t *)&local_1c8[281] = v27;
    *(uint32_u *)&local_1c8[272] = v31->f0x90_32;
    v43 = *(uint64_u *)&g_14ab4e7c0;
    *(float_u *)&local_1c8[192] = as_f32((uint32_t)a3) * 0.5f;
    v44 = a1->f0x90_f32;
    v45 = (uint64_t)(uint32_t)v43 * 0x5cdcfaa7 + (v43 >> 32);
    v46 = (uint64_t)(uint32_t)v45 * 0x5cdcfaa7 + (v45 >> 32);
    *(float_u *)&local_1c8[196] = f32_fma((float)(int32_t)((uint32_t)v45 & 0x7fffff), (a1->f0x94_f32 - v44) * 1.1920929e-7f, v44);
    *(uint32_u *)&local_1c8[200] = 0x3f800000;
    *(uint32_u *)&local_1c8[204] = a1->f0x8c_32;
    *(uint32_u *)&local_1c8[184] = a1->f0x88_32;
    v47 = a1->f0x80_f32;
    v48 = a1->f0x84_f32;
    *(uint64_u *)&g_14ab4e7c0 = v46;
    v49 = local_1e4;
    *(float_u *)&local_1c8[180] = f32_fma((float)(int32_t)((uint32_t)v46 & 0x7fffff) * 1.1920929e-7f, v48 - v47, v47);
    *(uint16_u *)&local_1c8[284] = 0;
    v50 = v49 == 0;
    if (__builtin_expect(!!(v50), 0)) {
        if (*(uint16_u *)(local_1f0 + 192) == 12 || *(uint16_u *)(local_1f0 + 194) == 12) {
            *(uint32_u *)&local_1c8[268] = (uint32_t)sub_14108d2a0(v31->f0x80_64);
            v42 = v31->f0x88_16;
        }
    }
    v51 = ((struct s_140f73810_35 *)(*(ptr_u *)&g_14a9b33c0));
    v52 = (uint16_t)v42;
    if (v52 == v51->f0x338_64 || v52 == v51->f0x340_64 || v52 == v51->f0x2e0_64 || v52 == v51->f0x148_64 || v52 == v51->f0x128_64 || v52 == v51->f0x158_64 || v52 == v51->f0x168_64 || v52 == v51->f0x138_64 || v52 == v51->f0x118_64 || v52 == v51->f0x180_64) {
        *(uint8_t *)&local_1c8[34] = 1;
    }
    if (__builtin_expect(!!(v50 && *(uint8_t *)(local_1f0 + 48) == 2 && *(uint8_t *)&local_1c8[34] != 1), 0)) {
        *(uint8_t *)&local_1c8[288] = 1;
        *(uint8_t *)&local_1c8[291] = 1;
    }
    sub_140f770d0(((struct s_140f770d0_0 *)(local_1c8)), 0);
    v53 = (struct s_1400b2470_0 *)sub_144fab510();
    v54 = *(uint16_u *)&local_1c8[164];
    if (v54 < 8964) {
        v55 = ((uint64_t)v54 << 1) + (uint64_t)g_149e4a210;
        v56 = atomic_add16(v55, 0xffff);
        if (v56 == 1) {
            sub_1400b2470(v53, v54);
        }
    }
    return;
}

void *sub_140f73f40(uint8_t a1)
{
    return ((char *)((void *)g_146520350)) + ((uint32_t)a1 << 5);
}

uint64_t sub_140f73f60(uint32_t a1, uint32_t a2)
{
    int16_t v1;
    struct s_140f73f60_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;
    struct s_140f73f60_33 *v8;

    v1 = *(uint16_u *)&g_14999f3a0;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140f73f60_32 *)(*(ptr_u *)&g_14999f398));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140f73f60_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        v8 = (struct s_140f73f60_33 *)v4->f0x8_64;
        if (v8 != NULL) {
            return sub_1440562f0(((struct s_140057970_32 *)(v8->f0x8_64)), v8->f0x10_16, a2);
        }
    }
    return 0;
}

void sub_140f73fe0(void *a1, void *a2, uint64_t a3)
{
    struct s_140f73fe0_32 *v1;
    uint64_t v2, v3;

    v1 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    v2 = a3 & v1->f0x10_64;
    if (__builtin_expect(!!(v2 >= v1->f0x18_32), 0)) {
        v2 = 0;
    }
    v3 = (uint64_t)a1 + ((uint64_t)((*(uint32_u *)(v1->f0x20_64 + v1->f0x1c_32 * v2 + 136) & 0x10) >> 4) << 2) + 4;
    *(uint32_u *)a2 = *(uint32_u *)v3;
    return;
}

void sub_140f74020(void *a1, void *a2, uint64_t a3)
{
    struct s_140f74020_32 *v1;
    uint64_t v2, v3;

    v1 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    v2 = a3 & v1->f0x10_64;
    if (__builtin_expect(!!(v2 >= v1->f0x18_32), 0)) {
        v2 = 0;
    }
    v3 = (uint64_t)a1 + ((uint64_t)((*(uint32_u *)(v1->f0x20_64 + v1->f0x1c_32 * v2 + 136) & 0x10) >> 4) << 2) + 20;
    *(uint32_u *)a2 = *(uint32_u *)v3;
    return;
}

void sub_140f74060(void *a1, void *a2, uint64_t a3)
{
    struct s_140f74060_32 *v1;
    uint64_t v2, v3;

    v1 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    v2 = a3 & v1->f0x10_64;
    if (__builtin_expect(!!(v2 >= v1->f0x18_32), 0)) {
        v2 = 0;
    }
    v3 = (uint64_t)a1 + ((uint64_t)((*(uint32_u *)(v1->f0x20_64 + v1->f0x1c_32 * v2 + 136) & 0x10) >> 4) << 2) + 12;
    *(uint32_u *)a2 = *(uint32_u *)v3;
    return;
}

void sub_140f740a0(void)
{
    uint128_t v1, v2, v3, v4, v48, v50, v51, v52, v53, v54, v58, v91, v92, v95, v97, v100, v101, v102,
        v103, v109, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v123, v124, v125,
        v127, v128, v130, v133, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v149, v152, v153, v154, v155, v158, v159, v160, v161, v162, v164, v167, v168, v169, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v205, v206,
        v207, v210, v223, v224, v225, v226, v227, v238, v240, v241, v244, v245, v247, v249, v250, v251,
        v253, v254, v275, v276, v277, v278, v279, v280, v282, v285, v286, v287, v289, v290, v291, v293,
        v294, v295, v296, v297, v299, v300, v301, v302, v303, v304, v305, v307, v308, v310, v311, v312,
        v313, v314, v315, v316, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v335,
        v336, v337, v338, v340, v345, v359, v365, v366, v367, v370, v372, v373, v374, v375, v376, v377,
        v378, v379, v393, v407, v413, v414, v415, v418, v420, v421, v422, v423, v424, v425, v426, v427,
        v441, v455, v461, v462, v463, v466, v468, v469, v470, v471, v472, v473, v474, v475, v489, v501,
        v507, v508, v509, v511, v512, v513, v514, v515, v516, v517, v518, v519;
    uint64_t v5, v7, v10, v11, v13, v14, v15, v16, v18, v19, v20, v21, v23, v24, v25, v26, v27, v30, v33,
        v35, v38, v39, v41, v44, v49, v61, v67, v72, v73, v78, v79, v96, v209, v214, v220, v222, v228,
        v229, v232, v236, v239, v246, v248, v265, v268, v270, v273, v274, v341, v342, v347, v349, v351,
        v355, v357, v358, v381, v383, v389, v390, v395, v397, v399, v403, v405, v406, v429, v431, v437,
        v438, v443, v445, v447, v451, v453, v454, v477, v479, v486, v492, v494, v497, v499, v500, v521,
        v525, v526, v527;
    void *v6, *v63, *v64, *v65, *v69, *v70, *v71, *v212, *v231, *v288, *v334, *v343, *v385, *v391, *v433,
        *v439, *v481, *v485, *v487, *v523;
    uint32_t v8, v55, v56, v57, v59, v82, v83, v84, v85, v86, v87, v88, v89, v90, v93, v94, v99, v104,
        v105, v110, v208, v218, v219, v235, v242, v261, v262, v263, v264, v266, v269, v271, v284, v298,
        v306, v309, v317, v330, v331, v332, v348, v352, v353, v354, v356, v360, v380, v384, v386, v387,
        v396, v400, v401, v402, v404, v408, v428, v432, v434, v435, v444, v448, v449, v450, v452, v456,
        v476, v480, v482, v483, v491, v495, v496, v498, v502, v520, v524;
    struct s_140f740a0_33 *v9;
    struct s_140f740a0_34 *v12;
    struct s_140f740a0_35 *v17;
    struct s_140f740a0_36 *v22;
    uint8_t v28, v29, v31, v32, v34, v36, v37, v40, v42, v60, v62, v66, v68, v80, v132, v215, v216, v221,
        v237, v333, v361, v368, v369, v371, v388, v409, v416, v417, v419, v436, v457, v464, v465, v467,
        v484, v503, v510;
    float v43, v46, v47, v74, v75, v76, v77, v98, v106, v107, v108, v122, v126, v148, v150, v151, v156,
        v157, v163, v165, v166, v170, v171, v203, v204, v252, v255, v256, v257, v258, v259, v260, v281,
        v283, v339, v346, v362, v363, v364, v394, v410, v411, v412, v442, v458, v459, v460, v490, v504,
        v505, v506;
    struct s_140f740a0_37 *v45;
    bool v81, v267, v272, v292;
    struct s_140f740a0_38 *v129;
    struct s_140f740a0_39 *v131;
    int32_t v134, v230, v350, v382, v398, v430, v446, v478, v493, v522;
    struct s_140f740a0_40 *v211;
    struct s_140f740a0_60 *v213;
    struct s_140f740a0_61 *v217;
    struct s_140f740a0_46 *v233;
    struct s_144f412b0_0 *v234;
    struct s_140f740a0_51 *v243;
    struct s_140f740a0_54 *v329;
    uint16_t v344, v392, v440, v488;
    uint64_t local_910;
    uint64_t local_908;
    uint8_t local_900[8];
    uint8_t local_8f8[8];
    uint32_t local_8ec;
    uint8_t local_8e8[16];
    uint8_t local_8d8[16];
    uint64_t local_8c0;
    uint8_t local_8b8[32];
    uint8_t local_898[28];
    uint128_t local_878;
    uint128_t local_868;
    uint128_t local_858;
    uint128_t local_848;
    uint128_t local_838;
    uint128_t local_828;
    uint128_t local_818;
    uint128_t local_808;
    uint128_t local_7f8;
    uint128_t local_7e8;
    uint8_t local_7d8[32];
    uint128_t local_7b8;
    uint8_t local_7a8[436];
    uint128_t local_5a8;
    uint128_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint8_t local_568[16];
    uint128_t local_558;
    uint8_t local_548[132];
    uint64_t local_4b0;
    uint8_t local_499[89];
    uint8_t local_431[89];
    uint8_t local_3d8[104];
    uint8_t local_1b8[52];

    v1 = v_shuffle32x4(*(uint128_u *)&g_14ab49e78, (uint128_t)*(uint32_u *)&g_1485626b8, 0, 4, 2, 3);
    v2 = v_shuffle32x4((uint128_t)*(uint32_u *)&g_14abbef4c, 0x3a83126f00000000, 0, 5, 6, 7);
    v3 = v_fmul32x4(v1, v2);
    if (*(uint8_t *)&g_14849ad40 != 0) {
        v4 = v_fmax_x86_32x4(v_fmuladd32x4(v_fneg32x4(v1), v2, u128(0x8000000080000000, 0x8000000080000000)), v3);
        v3 = insert128(v4, as_u32(f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)))), 0, 32);
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 != 0), 1)) {
        v3 = 0;
    } else if ((uint8_t)sub_144f7b6a0() != 0) {
        v3 = 0;
    } else if (*(uint8_t *)&g_14abbe2e1 == 1) {
        v3 = 0;
    }
    v5 = sub_14533ad50();
    v6 = *(ptr_u *)&g_14ab45eb8;
    v7 = (uint64_t)(uint32_t)v5 * 0x368e0;
    v8 = *(uint32_u *)&g_14ab461b0;
    v9 = ((struct s_140f740a0_33 *)(((char *)((void *)g_148420e30)) + v7));
    v10 = (uint64_t)*(uint32_u *)&g_14ab46194 * 56 + (uint64_t)v6;
    v11 = v8 == -1 ? v10 : (uint64_t)v8 * 56 + (uint64_t)v6;
    v12 = ((struct s_1401906a0_37 *)(*(ptr_u *)(((char *)(v6)) + (uint64_t)*(uint32_u *)&g_14ab46190 * 56 + 40)));
    v13 = ((uint64_t)(sub_1450cd090(v12->f0x154_32)));
    v14 = v7 + (uint64_t)g_1484576d8;
    *(uint64_u *)v14 = v13;
    if (v13 == 0) {
        *(uint64_u *)v14 = *(uint64_u *)&g_14a958670;
    }
    v15 = ((uint64_t)(sub_1450cd090(v12->f0x158_32)));
    v16 = v7 + (uint64_t)g_1484576e0;
    *(uint64_u *)v16 = v15;
    if (v15 == 0) {
        *(uint64_u *)v16 = *(uint64_u *)&g_14a958670;
    }
    v17 = ((struct s_1401906a0_37 *)(*(ptr_u *)(v10 + 40)));
    v18 = ((uint64_t)(sub_1450cd090(v17->f0x154_32)));
    v19 = v7 + (uint64_t)g_1484576e8;
    *(uint64_u *)v19 = v18;
    if (v18 == 0) {
        *(uint64_u *)v19 = *(uint64_u *)&g_14a958670;
    }
    v20 = ((uint64_t)(sub_1450cd090(v17->f0x158_32)));
    v21 = v7 + (uint64_t)g_1484576f0;
    *(uint64_u *)v21 = v20;
    if (v20 == 0) {
        *(uint64_u *)v21 = *(uint64_u *)&g_14a958670;
    }
    v22 = ((struct s_1401906a0_37 *)(*(ptr_u *)(v11 + 40)));
    v23 = ((uint64_t)(sub_1450cd090(v22->f0x154_32)));
    v24 = v7 + (uint64_t)g_1484576f8;
    *(uint64_u *)v24 = v23;
    if (v23 == 0) {
        *(uint64_u *)v24 = *(uint64_u *)&g_14a958670;
    }
    v25 = ((uint64_t)(sub_1450cd090(v22->f0x158_32)));
    v26 = v7 + (uint64_t)g_148457700;
    *(uint64_u *)v26 = v25;
    if (v25 == 0) {
        *(uint64_u *)v26 = *(uint64_u *)&g_14a958670;
    }
    v27 = sub_143565e50(*(uint32_u *)&g_146add7d8);
    v28 = (uint8_t)v27 | *(uint8_t *)&g_14849bb80;
    *(uint8_t *)&g_14849bb80 = v28;
    if (__builtin_expect(!!(v28 != 0 || *(uint8_t *)&g_14ab461ac != 0), 1)) {
        v29 = 0;
    } else {
        v29 = *(uint8_t *)&g_146add847 ^ 1;
    }
    v30 = v7 + (uint64_t)g_148420e31;
    *(uint8_t *)v30 = v29;
    if (!(0.1f > f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v3)))) {
        v31 = 0;
        v32 = *(uint8_t *)&g_146add847;
    } else {
        v33 = sub_144dacd70();
        v34 = *(uint8_t *)&g_146add847;
        v31 = (uint8_t)v33 == 0 ? (uint32_t)(v34 ^ 1) : 0;
        v32 = v34;
    }
    *(uint8_t *)v9 = v31;
    *(uint8_t *)(g_148420e32 + v7) = (uint8_t)sub_144dacd70() ^ 1;
    v35 = sub_144dacd70();
    v36 = v32 ^ 1;
    v37 = v36;
    v38 = v7 + (uint64_t)g_148420e34;
    *(uint8_t *)v38 = (uint8_t)v35 == 0 ? (uint32_t)v36 : 0;
    v39 = sub_144dacd70();
    v40 = *(uint8_t *)&g_14849bb98;
    *(uint8_t *)(g_148420e33 + v7) = (uint8_t)v39 ^ 1;
    if (__builtin_expect(!!(v40 == 0), 1)) {
        v37 = 1;
        if ((uint8_t)sub_145220e10() != 0) goto L_b28;
    }
    v37 = 1;
    if ((uint8_t)sub_144f862f0() == 0) {
        v37 = (uint8_t)sub_144f862d0();
    }
L_b28:
    *(uint8_t *)&g_146add847 = v37;
    v41 = sub_145220e10();
    v42 = *(uint8_t *)&g_14849bb99;
    *(uint8_t *)&g_14849bb98 = v41;
    *(uint8_t *)(g_1484512b0 + v7) = 1;
    v43 = *(float_u *)(v42 != 0 ? (uint64_t)&g_146add658 : (uint64_t)&g_146add654);
    v44 = v7 + (uint64_t)g_148420e38;
    *(float_u *)v44 = v43;
    v45 = (struct s_140f740a0_37 *)sub_140a95730();
    v46 = v43 + v45->f0x10_f32 + *(float_u *)&g_14ab495ac;
    *(uint32_u *)v44 = (uint32_t)~(int32_t)-(int32_t)(v46 < 0.0f) & as_u32(f32_min_x86(1.0f, v46));
    v47 = 1.0f + *(float_u *)&g_14ab495b4;
    if (*(uint8_t *)v38 == 0) {
        v47 = f32_max_x86(v47, 4.0f);
    }
    v48 = *(uint32_u *)&g_1499aa7c0;
    *(float_u *)(g_148420e3c + v7) = v47;
    v49 = (int64_t)*(int32_u *)&g_14a210d10 * 1840;
    v50 = v_sitof32x4(insert128((uint128_t)*(uint32_u *)&g_1499aa7b8, *(uint32_u *)&g_1499aa7bc, 32, 32));
    v51 = v_sitof32x4(insert128(v48, *(uint32_u *)&g_1499aa7c4, 32, 32));
    v52 = v_shuffle32x4(v_shuffle32x4(v50, v50, 0, 1, 6, 4), (uint128_t)*(uint32_u *)&g_146add79c, 0, 1, 4, 3);
    v53 = v_shuffle32x4(v_shuffle32x4(v51, v51, 0, 1, 6, 4), (uint128_t)*(uint32_u *)&g_146add7a0, 0, 1, 4, 3);
    *(uint128_t *)(g_148420ea0 + v7) = v52;
    v54 = v_fsub32x4(v53, v52);
    *(uint128_t *)(g_148420eb0 + v7) = v53;
    v55 = *(uint32_u *)&g_146add848;
    *(uint128_t *)(g_148420ec0 + v7) = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmax_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v54, v54, 0, 1, 6, 4)));
    *(float_u *)(g_148420f40 + v7) = (float)*(int32_u *)&g_149e74d90;
    *(float_u *)(g_148420f44 + v7) = (float)*(int32_u *)&g_1499aa7c8;
    v56 = *(uint32_u *)(g_14a94c284 + v49);
    *(uint32_u *)(g_148420f74 + v7) = v56;
    *(uint32_u *)&g_146add848 = v56;
    v57 = *(uint32_u *)&g_146add84c;
    *(uint32_u *)(g_148420f78 + v7) = v55;
    *(uint32_u *)(g_148420f7c + v7) = 0x3c23d70a;
    *(uint32_u *)(g_148420f80 + v7) = v57;
    ((uint64_t (*)(FD_ANYARGS))sub_14022c340)(  &v58);
    v59 = *(uint32_u *)&g_14ab49590;
    v60 = *(uint8_t *)&g_14849bb9a;
    *(uint32_u *)(g_148420f84 + v7) = v58;
    v61 = v7 + (uint64_t)g_148421020;
    *(uint32_u *)v61 = v59;
    if (v60 != 1) {
        v62 = *(uint8_t *)&g_14abbe2e0;
        if (*(uint8_t *)&g_14849bb9b == 1) {
            if ((v62 & 1) == 0) {
                if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) goto L_b180;
            }
            *(uint32_u *)v61 = 0x43fa0000;
            v63 = (void *)&g_14849bb9a;
            *(uint8_t *)v63 = 0;
            goto L_b39;
        }
        if ((v62 & 1) != 0) goto L_b39;
    L_b180:
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v64 = (void *)&g_14849bb9b;
            *(uint8_t *)v64 = 0;
        }
    } else {
        *(uint32_u *)v61 = 0x43fa0000;
        *(uint8_t *)&g_14849bb9b = 1;
        v65 = (void *)&g_14849bb9a;
        *(uint8_t *)v65 = 0;
    }
L_b39:
    v66 = *(uint8_t *)&g_14849bb9c;
    v67 = v7 + (uint64_t)g_148421024;
    *(uint32_u *)v67 = *(uint32_u *)&g_14ab49598;
    if (v66 != 1) {
        v68 = *(uint8_t *)&g_14abbe2e0;
        if (*(uint8_t *)&g_14849bb9d == 1) {
            if ((v68 & 1) == 0) {
                if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) goto L_b184;
            }
            *(uint32_u *)v67 = 0x459c4000;
            v69 = (void *)&g_14849bb9c;
            *(uint8_t *)v69 = 0;
            goto L_140f745d3;
        }
        if ((v68 & 1) != 0) goto L_140f745d3;
    L_b184:
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v70 = (void *)&g_14849bb9d;
            *(uint8_t *)v70 = 0;
        }
    } else {
        *(uint32_u *)v67 = 0x459c4000;
        *(uint8_t *)&g_14849bb9d = 1;
        v71 = (void *)&g_14849bb9c;
        *(uint8_t *)v71 = 0;
    }
L_140f745d3:
    v72 = v7 + (uint64_t)g_148420f90;
    v73 = v7 + (uint64_t)g_148420f50;
    *(uint32_u *)v73 = *(uint32_u *)&g_14ab49594;
    v74 = as_f32((uint32_t)sub_140a957f0());
    v75 = f32_max_x86(0.01f, v74 - *(float_u *)v61);
    v76 = f32_fma(v74, v74, -(v75 * v75));
    v77 = as_f32(rsqrtss(as_u32(v76)));
    *(float_u *)(g_148420f54 + v7) = v74 * (v77 * -0.5f) * f32_fma(v77, v76 * v77, -3.0f);
    sub_140a957f0();
    sub_144f2b0e0(local_3d8);
    v78 = v7 + (uint64_t)g_148420f60;
    *(uint128_t *)v78 = *(uint128_t *)local_3d8;
    v79 = v7 + (uint64_t)g_148420f70;
    *(float_u *)v79 = *(float_u *)&g_14ab495e4 * 1000.0f * *(float_u *)&g_14ab4933c;
    v80 = *(uint8_t *)v30;
    v81 = v80 != 0;
    v82 = v81 ? (uint32_t)8 : 1;
    v83 = *(uint32_u *)&g_14849bba0;
    *(uint32_u *)&g_14849bba0 = (v83 + 1) & (v81 ? (uint32_t)63 : 0);
    v84 = *(uint32_u *)&g_14849bba4;
    *(uint32_u *)(g_148420e70 + v7) = (v82 - 1) & v83;
    *(uint32_u *)(g_148420e70 + v7 + 4) = lshr32(v83, (uint8_t)((uint64_t)v81 * 3));
    *(uint32_u *)(g_148420e78 + v7) = v82;
    v85 = *(uint32_u *)&g_14849bba8;
    v86 = (v84 < 63 ? v84 : 63) + 1;
    *(uint32_u *)&g_14849bba4 = v86;
    v87 = (v85 + 1) & 0x3f;
    *(uint32_u *)&g_14849bba8 = v87;
    if (v80 != 1) {
        *(uint32_u *)&g_14849bba4 = 64;
        *(uint32_u *)&g_14849bba8 = 64;
        v88 = 64;
        v89 = 0;
        v90 = 64;
    } else {
        v88 = v86;
        v89 = *(uint32_u *)&g_14849bbac;
        v90 = v87;
    }
    *(uint32_u *)(g_148420e84 + v7) = v90 >> 2;
    *(uint32_u *)&g_14849bbac = (v89 + 1) & 3;
    *(float_u *)(g_148420e88 + v7) = -1.0f / (float)(int32_t)((v88 >> 2) + 1) + 1.0f;
    *(uint32_u *)(g_148420e7c + v7) = v89 & 1;
    *(uint32_u *)(g_148420e7c + v7 + 4) = v89 >> 1;
    sub_144fe47e0(&local_828, *(uint32_u *)v61);
    v91 = local_828;
    *(uint64_u *)local_3d8 = 0x3f8000003f800000;
    *(uint64_u *)&local_3d8[8] = 0x10001;
    *(uint128_t *)(g_148420e50 + v7) = v91;
    *(uint64_u *)&local_3d8[16] = 0;
    sub_144f2b0e0(local_568);
    sub_144f9e2b0(&local_558, local_568, ((struct s_1400fe7d0_3 *)(local_3d8)));
    v92 = local_558;
    *(uint128_t *)(g_148420e60 + v7) = local_558;
    local_7b8 = v92;
    sub_1403950e0(&g_14849bbb0, local_3d8, &local_7b8, 1.0f);
    v93 = *(uint32_u *)&g_146add6a4;
    *(uint32_u *)&g_14849bbb0 = (uint32_t)as_u128(fmodf(*(uint32_u *)&g_14849bbb0, v93));
    *(uint32_u *)&g_14849bbb4 = (uint32_t)as_u128(fmodf(*(uint32_u *)&g_14849bbb4, v93));
    *(uint32_u *)&g_14849bbb8 = (uint32_t)as_u128(fmodf(*(uint32_u *)&g_14849bbb8, v93));
    v94 = *(uint32_u *)&g_14ab49644;
    v95 = *(uint32_u *)&g_14ab495b8;
    v96 = (uint64_t)((((uint128_t)*(uint64_u *)&g_14ab495c0 << 64) | *(uint64_u *)&g_14ab495b8) >> 32);
    *(uint128_t *)v72 = *(uint128_t *)&g_14849bbb0;
    v97 = rcpps(u128(0x41f0000041f00000, 0x41f0000041f00000));
    *(uint128_t *)(g_148420e40 + v7) = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v97), u128(0x41f0000041f00000, 0x41f0000041f00000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v97, v97), v_fadd32x4(v92, insert128(0, (uint64_t)v94, 64, 64))), (uint128_t)*(uint32_u *)&g_14ab49640, 0, 1, 2, 4);
    v98 = as_f32((uint32_t)v3) * f32_max_x86(2e-5f * *(float_u *)&g_146add798, 2e-5f * *(float_u *)&g_146add794);
    sub_144fe47e0(local_7a8, *(uint32_u *)v67);
    v99 = *(uint32_u *)&g_14ab461b0;
    v100 = (uint128_t)as_u32(v98 * *(float_u *)&g_14ab49634);
    v101 = v_fmuladd32x4(v_fmul32x4(*(uint128_t *)local_7a8, u128(0x3f8000003f800000, 0xbf8000003f800000)), v_shuffle32x4(v100, v100, 0, 0, 0, 0), *(uint128_u *)&g_14849bbc0);
    *(uint128_t *)&g_14849bbc0 = v101;
    v102 = v_fmuladd32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fsub32x4((uint128_t)v96, v101), v101);
    v103 = v_shuffle32x4(v102, v102, 1, 1, 3, 3);
    *(uint64_u *)&g_14849bbc0 = v_shuffle32x4(insert128(v102, as_u32(as_f32((uint32_t)v102) - f32_round_trunc(as_f32((uint32_t)v102))), 0, 32), insert128(v103, as_u32(as_f32((uint32_t)v103) - f32_round_trunc(as_f32((uint32_t)v103))), 0, 32), 0, 4, 2, 3);
    *(uint128_t *)(g_148420fa0 + v7) = *(uint128_t *)&g_14849bbc0;
    v104 = *(uint32_u *)&g_14ab46198;
    if (v99 == -1) {
        v105 = 0xbf800000;
    } else {
        v105 = *(uint32_u *)&g_14ab461bc;
    }
    *(uint32_u *)(g_148420e8c + v7) = v104;
    v106 = *(float_u *)&g_14ab4a3a8;
    v107 = *(float_u *)&g_14ab4a3ac;
    v108 = *(float_u *)&g_14ab4a3b0;
    *(uint32_u *)(g_148420e90 + v7) = v105;
    *(uint32_u *)(g_148421034 + v7) = 0;
    *(uint32_u *)(g_148421240 + v7) = 0;
    if (!(v106 > v107) || !(v106 > v108)) {
        if (!(v107 > v108)) {
            sub_14049a020(local_3d8);
            v109 = *(uint128_t *)local_3d8;
        } else {
            v109 = *(uint128_t *)&g_14ab4a360;
        }
    } else {
        v109 = *(uint128_t *)&g_14ab4a350;
    }
    v110 = *(uint32_u *)&g_14ab48db0;
    v111 = *(uint128_t *)&g_14ab4a360;
    *(uint128_t *)(g_148420ed0 + v7) = v109;
    v112 = v109 ^ u128(0x8000000080000000, 0x8000000080000000);
    v113 = *(uint128_t *)&g_14ab4a350;
    v114 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32(v110 ^ 0x80000000)));
    v115 = v_fmuladd32x4(v_fsub32x4(v111, v113), v_shuffle32x4(v114, v114, 0, 0, 0, 0), v113);
    v116 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
    v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
    v119 = rsqrtps(v118);
    *(uint128_t *)(g_148420ee0 + v7) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119), v115);
    v120 = v_shuffle32x4(v_fmul32x4(v109, u128(0xbf800000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
    v122 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)));
    if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v122) ^ 0x80000000), v122) > 0.99f), 1)) {
        v123 = 0x3f800000;
    } else {
        v123 = u128(0x3f800000, 0x0);
    }
    *(uint128_t *)local_8e8 = v3;
    v124 = v_shuffle32x4(v_fmul32x4(v112, v123), 0, 0, 1, 2, 7);
    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v126 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)));
    if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v126) ^ 0x80000000), v126) > 0.99f), 0)) {
        v123 = 0x3f80000000000000;
    }
    v127 = v_shuffle32x4(v109, v109, 1, 2, 4, 7);
    v128 = v_shuffle32x4(v109, v109, 2, 0, 5, 7);
    v129 = ((struct s_140f740a0_38 *)(*(ptr_u *)&g_14849bab0));
    v130 = v_fmuladd32x4(v128, v_shuffle32x4(v123, v123, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v123, v123, 2, 0, 5, 7), v127)));
    v131 = (struct s_140f740a0_39 *)v129->f0x8_64;
    v132 = (v129->f0x12_8 >> 1) & 0xf;
    v133 = v_fmuladd32x4(v128, v_shuffle32x4(v130, v130, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v130, v130, 2, 0, 5, 7), v127)));
    v134 = lshr32((uint32_t)v131->f0x38_16, v132) >> 3;
    v135 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
    v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
    v138 = rsqrtps(v137);
    v139 = v_fmul32x4(v130, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v138, v138), v137), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138));
    v140 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
    v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
    v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
    v143 = rsqrtps(v142);
    v144 = *(uint64_u *)v78;
    v145 = *(uint32_u *)&g_146add738;
    v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
    v147 = v_fmul32x4(v133, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v143, v143), v142), u128(0x3f0000003f000000, 0x3f0000003f000000)), v143, v143));
    v148 = 1.0f / as_f32((uint32_t)v146);
    v149 = v_shuffle32x4(v146, 0x3f800000, 0, 1, 4, 3);
    v150 = (float)v134 * v148;
    v151 = (float)(int32_t)(lshr32((uint32_t)v131->f0x3a_16, v132) >> 3) * v148;
    v152 = v_shuffle32x4(v_fmul32x4(v139, v144), 0, 0, 1, 2, 7);
    v153 = v_shuffle32x4(v_fmul32x4(v147, v144), 0, 0, 1, 2, 7);
    v154 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
    v155 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
    v156 = v150 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7)));
    v157 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7))) * v151;
    v158 = (uint128_t)as_u32(f32_round_trunc(v156 + as_f32((as_u32(v156) & 0x80000000) | 0x3effffff)) / v150);
    v159 = (uint128_t)as_u32(f32_round_trunc(v157 + as_f32((as_u32(v157) & 0x80000000) | 0x3effffff)) / v151);
    v160 = rcpps(v149);
    v161 = v_fmuladd32x4(v139, v_shuffle32x4(v158, v158, 0, 0, 0, 0), v_fmul32x4(v147, v_shuffle32x4(v159, v159, 0, 0, 0, 0)));
    v162 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v160, v149, u128(0xbf800000bf800000, 0xbf800000bf800000))), v160, v160);
    ((struct class_1465283f0 *)((struct class_1465283f0 *)local_1b8))->ctor_5((uint64_t)((uint8_t)v134));
    v163 = *(float_u *)v79;
    v164 = *(uint128_t *)v78;
    *(uint64_u *)&local_1b8[40] = 0;
    *(uint32_u *)&local_1b8[32] = 1;
    *(uint32_u *)&local_1b8[48] = 0;
    *(uint8_t *)&local_1b8[36] = 1;
    v165 = v163 + *(float_u *)v73;
    *(uint64_u *)local_3d8 = 0x3f800000;
    *(uint64_u *)&local_3d8[8] = 0;
    *(uint64_u *)&local_3d8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_3d8[24] = 0;
    *(ptr_u *)local_1b8 = (void *)&g_146719470;
    *(uint64_u *)&local_3d8[32] = 0;
    *(uint64_u *)&local_3d8[40] = 0x3f800000;
    local_588 = v_shuffle32x4(v164, (uint128_t)as_u32(v163) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 4, 4);
    local_578 = v_shuffle32x4((uint128_t)as_u32(v165), (uint128_t)as_u32(v165), 0, 0, 0, 0);
    sub_144ea6fe0(((struct class_1466d3c90 *)(local_1b8)), &local_588, local_3d8, &local_578);
    local_5a8 = v161;
    local_598 = v_fmuladd32x4(v109, u128(0x46fa000046fa0000, 0x46fa000046fa0000), v161);
    if ((uint8_t)((struct class_146719470 *)((struct class_146719470 *)local_1b8))->vf23(((struct s_140005a50_0 *)(&local_5a8)), ((struct s_140005a50_0 *)(&local_598)), &local_838) == 0) {
        v166 = 32000.0f;
    } else {
        v167 = v_fsub32x4(local_838, v161);
        v168 = v_shuffle32x4(v_fmul32x4(v167, v167), 0, 0, 1, 2, 7);
        v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
        v170 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7)));
        v171 = as_f32(rsqrtss(as_u32(v170)));
        v166 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v170) & as_u32(f32_fma(f32_fma(v171 * v171 * v170, -0.5f, 0.5f), v171, v171) * v170));
    }
    v172 = (uint128_t)as_u32(v166 * *(float_u *)&g_146add734);
    v173 = v_fmuladd32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0), v109, v161);
    sub_144f2b0e0(local_3d8);
    v174 = v_shuffle32x4(v139, v112, 0, 4, 1, 5);
    v175 = (uint128_t)as_u32(*(float_u *)&g_146add738 * 0.5f);
    v176 = v_shuffle32x4(v112, 0, 0, 1, 2, 7);
    v177 = v_shuffle32x4(v147, 0, 0, 4, 1, 5);
    v178 = v_shuffle32x4(v147, 0, 0, 1, 2, 7);
    v179 = v_fsub32x4(*(uint128_t *)local_3d8, v173);
    v180 = v_shuffle32x4(v139, 0, 0, 1, 2, 7);
    v181 = (uint32_t)v179;
    v182 = v_fmul32x4(v162, v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v139, v112, 2, 6, 3, 7), v_shuffle32x4(v147, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v179, v179, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v174, v177, 0, 4, 1, 5), v_shuffle32x4(v181, v181, 0, 0, 0, 0), v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v174, v177, 2, 6, 3, 7), v_shuffle32x4(v179, v179, 1, 1, 5, 5), 0), v_shuffle32x4(v175, v175, 0, 4, -1, -1)))));
    v183 = v_shuffle32x4(0x3f80000000000000, v182, -1, 1, -1, 5);
    v184 = v_shuffle32x4(0x3f80000000000000, v_shuffle32x4(0, v182, 2, 6, 3, 7), 0, 4, 1, 5);
    v185 = v_shuffle32x4(v162, 0, 4, 5, 2, 7);
    v186 = v_fmul32x4(v183, 0);
    v187 = v_shuffle32x4(0x3f800000, v_shuffle32x4(0x3f80000000000000, v182, 0, 4, 1, 5), 0, 4, 1, 5);
    v188 = v_shuffle32x4(0, v162, 4, 1, 2, 3);
    v189 = v_shuffle32x4(v162, 0, 4, 1, 6, 7);
    v190 = v_fmul32x4(v187, 0);
    v191 = v_fadd32x4(v_fmuladd32x4(v184, 0, v187), v186);
    v192 = v_fadd32x4(v183, v_fmuladd32x4(v184, 0, v190));
    v193 = (uint32_t)v191;
    v194 = v_fadd32x4(v190, v_fadd32x4(v184, v186));
    v195 = (uint32_t)v192;
    v196 = (uint32_t)v194;
    v197 = v_fmuladd32x4(v185, v_shuffle32x4(v191, v191, 2, 2, 6, 6), v_fmuladd32x4(v188, v_shuffle32x4(v193, v193, 0, 0, 0, 0), v_fmuladd32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v191, v191, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v191, v191, 1, 1, 5, 5), v189))));
    v198 = v_fmuladd32x4(v185, v_shuffle32x4(v192, v192, 2, 2, 6, 6), v_fmuladd32x4(v188, v_shuffle32x4(v195, v195, 0, 0, 0, 0), v_fmuladd32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v192, v192, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v192, v192, 1, 1, 5, 5), v189))));
    v199 = (uint32_t)v197;
    v200 = v_fmuladd32x4(v185, v_shuffle32x4(v194, v194, 2, 2, 6, 6), v_fmuladd32x4(v188, v_shuffle32x4(v196, v196, 0, 0, 0, 0), v_fmuladd32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v194, v194, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v194, v194, 1, 1, 5, 5), v189))));
    v201 = (uint32_t)v198;
    v202 = (uint32_t)v200;
    *(uint128_t *)(g_148420f00 + v7) = v_fmuladd32x4(v176, v_shuffle32x4(v197, v197, 2, 2, 6, 6), v_fmuladd32x4(v180, v_shuffle32x4(v199, v199, 0, 0, 0, 0), v_fmuladd32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v197, v197, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v197, v197, 1, 1, 5, 5), v178))));
    *(uint128_t *)(g_148420f10 + v7) = v_fmuladd32x4(v176, v_shuffle32x4(v198, v198, 2, 2, 6, 6), v_fmuladd32x4(v180, v_shuffle32x4(v201, v201, 0, 0, 0, 0), v_fmuladd32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v198, v198, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v198, v198, 1, 1, 5, 5), v178))));
    *(uint128_t *)(g_148420f20 + v7) = v_fmuladd32x4(v176, v_shuffle32x4(v200, v200, 2, 2, 6, 6), v_fmuladd32x4(v180, v_shuffle32x4(v202, v202, 0, 0, 0, 0), v_fmuladd32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v200, v200, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v200, v200, 1, 1, 5, 5), v178))));
    *(uint128_t *)(g_148420ef0 + v7) = v173;
    v203 = as_f32((uint32_t)sub_140b267c0());
    if (v203 != 0.0f) {
        v204 = *(float_u *)&g_14ab4a3ac * *(float_u *)&g_14ab48d54;
    } else {
        v204 = *(float_u *)&g_14ab4a3a8 * *(float_u *)&g_14ab48d50;
    }
    *(float_u *)(g_1484576d0 + v7) = v204;
    v205 = *(uint32_u *)&g_14ab4950c;
    v206 = v_shuffle32x4(v205, v205, 0, 0, 0, 0);
    v207 = *(uint64_u *)&g_14ab49504;
    v208 = *(uint128_t *)local_8e8;
    v209 = *(uint64_u *)&g_14ab49538;
    v210 = v_fmul32x4(v206, *(uint128_u *)&g_14ab494f4);
    *(uint32_u *)local_898 = v206;
    *(uint128_u *)&local_898[4] = v210;
    *(uint64_u *)&local_898[20] = v_fmul32x4(v207, v206);
    *(uint32_u *)(g_148421254 + v7) = 0;
    *(uint32_u *)(g_148421250 + v7) = 320;
    *(uint32_u *)(g_148449264 + v7) = 0;
    *(uint32_u *)(g_148449260 + v7) = 64;
    *(v256_u *)&local_548[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_548[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_548[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_548 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_548[128] = 0;
    v211 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    local_910 = (uint64_t)v9;
    if (__builtin_expect(!!(v211->f0x8_8 == 0), 0)) {
        sub_1455db994();
        v212 = (void *)*(uint64_t __seg_gs *)0x58;
        v213 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v212)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v215 = v213->f0x8_8;
        v214 = *(uint64_u *)v212 + 4824;
        if (((*(uint8_t *)v214 & 6) | v215) != 0) {
            v216 = v215;
        } else {
            sub_1455db994();
            v217 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v216 = v217->f0x8_8;
        }
        if (v216 == 0) {
            sub_1455db994();
        }
        v9 = (struct s_140f740a0_33 *)local_910;
        v218 = *(uint128_t *)local_8e8;
    } else {
        v214 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v218 = v208;
    }
    v219 = *(uint32_u *)v214;
    if (__builtin_expect(!!(((uint8_t)v219 & 6) != 0), 0)) {
        v220 = 92;
        v221 = v219;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v221 = *(uint32_u *)v214;
        } else {
            v221 = v219;
        }
        if ((v221 & 0x20) != 0) {
            v220 = 92;
        } else {
            v220 = 88;
        }
    }
    sub_145252bd0(((struct s_140096f50_193 *)(local_548)), g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v220) * 1840, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v221 = *(uint32_u *)v214;
    }
    if ((v221 & 6) != 0) {
        v222 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v221 = *(uint32_u *)v214;
        }
        if ((v221 & 0x20) != 0) {
            v222 = 92;
        } else {
            v222 = 88;
        }
    }
    v223 = *(uint32_u *)&g_14849ad14;
    v224 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v225 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v222) * 1840);
    v226 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v224), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v224, v224), v_shuffle32x4(v223, v223, 0, 0, 0, 0));
    *(uint128_t *)local_7d8 = v_fsub32x4(v225, v226);
    *(uint128_t *)&local_7d8[16] = v_fadd32x4(v226, v225);
    sub_144f2b0e0(local_7a8);
    v227 = *(uint128_t *)local_7a8;
    *(v256_u *)local_3d8 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_3d8[32] = v227;
    *(uint64_u *)&local_3d8[48] = 0x144898000;
    *(uint8_t *)&local_3d8[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v228 = *(uint64_u *)&g_14ab77124;
    *(uint32_u *)&local_3d8[88] = 109;
    local_4b0 = (uint64_t)&g_1466dea50;
    v229 = (uint64_t)local_499 & 0xfffffffffffffff0;
    *(uint128_u *)&local_3d8[72] = 0;
    *(uint128_u *)&local_3d8[60] = 0;
    *(uint32_u *)&local_3d8[68] = 0x80000;
    *(uint32_u *)&local_3d8[92] = 2;
    *(uint64_u *)&local_3d8[96] = v228;
    if (v229 != 0) {
        *(ptr_u *)v229 = local_548;
        *(ptr_u *)(v229 + 8) = local_7d8;
        *(ptr_u *)(v229 + 16) = v9;
        *(ptr_u *)(v229 + 24) = local_898;
        *(uint64_u *)(v229 + 32) = v209;
    }
    local_8c0 = v229;
    *(ptr_u *)&local_499[73] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_499[65] = (void *)sub_14326fa80;
    *(ptr_u *)&local_499[81] = (void *)sub_140004380;
    *(uint128_t *)local_8d8 = v_shuffle32x4((uint128_t)v218, (uint128_t)v218, 0, 0, 0, 0);
    *(uint128_u *)&local_431[65] = 0;
    *(uint64_u *)&local_431[81] = 0;
    sub_145024b40(((struct s_140004850_16 *)(local_3d8)), &local_4b0);
    v230 = *(uint32_u *)&g_1493f3590;
    if (v230 != 0) {
        v231 = ((char *)((void *)v9)) + 32;
        *(uint64_u *)local_8e8 = v214;
        *(ptr_u *)local_900 = ((char *)((void *)v9)) + 1072;
        local_908 = (uint64_t)v9 + 0x28440;
        v232 = (int64_t)v230 * 544 + (uint64_t)g_1492e3590;
        *(uint64_u *)local_8f8 = v232;
        v233 = (struct s_140f740a0_46 *)g_1492e3590;
        do {
            v234 = (struct s_144f412b0_0 *)v233->f0x0_64;
            *(uint64_u *)local_8b8 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_8b8[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_8b8[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_8b8[24] = 0xff7fffffff7fffff;
            sub_144f412b0(v234, local_8b8);
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v235 = *(uint32_u *)v214;
            if (((uint8_t)v235 & 6) != 0) {
                v236 = 92;
                v237 = v235;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v237 = *(uint32_u *)v214;
                } else {
                    v237 = v235;
                }
                if ((v237 & 0x20) != 0) {
                    v236 = 92;
                } else {
                    v236 = 88;
                }
            }
            v238 = *(uint32_u *)(g_1492d7940 + ((int64_t)*(int32_u *)(g_14a210cb8 + v236) << 3));
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v237 = *(uint32_u *)v214;
            }
            if ((v237 & 6) != 0) {
                v239 = 92;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v237 = *(uint32_u *)v214;
                }
                if ((v237 & 0x20) != 0) {
                    v239 = 92;
                } else {
                    v239 = 88;
                }
            }
            v240 = *(uint128_t *)local_8b8;
            v241 = *(uint128_t *)&local_8b8[16];
            v242 = *(uint32_u *)(g_14928e5c0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v239) << 4));
            v243 = ((struct s_1400461f0_38 *)(*(ptr_u *)&g_14928e5e0));
            v244 = v243->f0x1d30_32;
            local_7e8 = v_shuffle32x4(v244, v244, 0, 0, 0, 0);
            v245 = *(uint128_t *)(((char *)((void *)v243)) + 7456);
            local_808 = 0;
            local_7f8 = v245;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v237 = *(uint32_u *)v214;
            }
            if (__builtin_expect(!!((v237 & 6) != 0), 0)) {
                v246 = 92;
            } else {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v237 = *(uint32_u *)v214;
                }
                if ((v237 & 0x20) == 0) {
                    v246 = 88;
                } else {
                    v246 = 92;
                }
            }
            v247 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v246) * 1840);
            v248 = ((uint64_t)(sub_144dd4320(0)));
            local_818 = v_shuffle32x4(v238, v238, 0, 0, 0, 0);
            local_878 = v241;
            local_868 = v240;
            local_858 = v247;
            sub_144835f10(local_7a8, 0, &g_1492d7950, &local_818, v242, v248, ((uint64_t)(&local_858)), ((uint64_t)(&local_868)), ((uint64_t)(&local_878)), ((uint64_t)(&local_808)), ((uint64_t)(&local_7f8)), ((uint64_t)(&local_7e8)));
            if ((v_fcmp_uge32x4(0, *(uint128_u *)local_7a8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b117;
            sub_1452f3bc0(v233, ((struct s_1452f3bc0_1 *)(local_7a8)));
            v249 = *(uint32_u *)&local_7a8[48];
            v250 = v_fmuladd32x4(v_shuffle32x4(v249, v249, 0, 0, 0, 0), *(uint128_u *)v231, v_fadd32x4(*(uint128_t *)&local_7a8[16], *(uint128_u *)&local_7a8[32]));
            sub_144f2b0e0(&local_848);
            v251 = v_fsub32x4(v250, local_848);
            v252 = f32_max_x86(*(float_u *)&local_7a8[64], f32_max_x86(*(float_u *)&local_7a8[68], *(float_u *)&local_7a8[72]));
            v253 = v_shuffle32x4(v_fmul32x4(v251, v251), 0, 0, 1, 2, 7);
            v254 = v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7));
            v255 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7)));
            v256 = as_f32(rsqrtss(as_u32(v255)));
            v257 = f32_fma(v256 * v256 * v255, -0.5f, 0.5f);
            if (*(uint8_t *)local_7a8 != 0) {
                v258 = v252 * v252;
                v252 = f32_sqrt(v258 + v258);
            }
            v259 = f32_fma(0.5f, f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v255) & as_u32(f32_fma(v257, v256, v256) * v255)) - v252), -5.0f);
            v260 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v259 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v259)), 0, 32)));
            if (__builtin_expect(!!(v260 > 0.0f), 1)) {
                v261 = v9->f0x424_32;
                v262 = v9->f0x420_32;
                v263 = v9->f0x28434_32;
                v264 = v9->f0x28430_32;
                *(float_u *)&local_7a8[432] = v260 * *(float_u *)&local_7a8[432];
                if (v261 != v262) {
                    v265 = v9->f0x424_32;
                    for (;;) {
                        if ((uint32_t)v265 == v262) break;
                        v266 = atomic_cas32((uint64_t)&v9->f0x424_32, (uint32_t)v265, (uint32_t)(v265 + 1));
                        v267 = (uint32_t)v265 == v266;
                        v268 = v267 ? v265 : (uint64_t)v266;
                        if ((uint32_t)v265 == v266) {
                            memcpy(((void *)(((uint64_t)(uint32_t)v268 << 9) + *(uint64_u *)local_900)), local_7a8, 512);
                            break;
                        }
                        v265 = v268;
                    }
                }
                if (v263 != v264) {
                    v269 = v9->f0x28430_32;
                    v270 = v9->f0x28434_32;
                    for (;;) {
                        if ((uint32_t)v270 == v269) break;
                        v271 = atomic_cas32((uint64_t)&v9->f0x28434_32, (uint32_t)v270, (uint32_t)(v270 + 1));
                        v272 = (uint32_t)v270 == v271;
                        v273 = v272 ? v270 : (uint64_t)v271;
                        if ((uint32_t)v270 == v271) {
                            memcpy(((void *)(((uint64_t)(uint32_t)v273 << 9) + local_908)), local_7a8, 512);
                            break;
                        }
                        v270 = v273;
                    }
                }
                if (((v261 ^ v262) | (v263 ^ v264)) == 0) break;
            }
            v232 = *(uint64_u *)local_8f8;
            v214 = *(uint64_u *)local_8e8;
        continue_b117:
            v233 = ((struct s_140f740a0_46 *)(((char *)((void *)v233)) + 544));
        } while ((uint64_t)v233 != v232);
    }
    v274 = v9->f0x424_32;
    sub_143270390(((struct s_143270390_0 *)(((char *)((void *)v9)) + 1072)), ((char *)((void *)v9)) + (v274 << 9) + 1072, v274);
    v275 = *(uint128_t *)local_8d8;
    v276 = local_828;
    v277 = rcpps(u128(0x46fa000046fa0000, 0x46fa000046fa0000));
    v278 = v_fneg32x4(v277);
    v279 = (uint128_t)as_u32(as_f32((uint32_t)v275) * *(float_u *)&g_14ab49630);
    v280 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v278, u128(0x46fa000046fa0000, 0x46fa000046fa0000), u128(0x3f8000003f800000, 0x3f8000003f800000))), v277, v278), v_fmul32x4(v_shuffle32x4(v279, v279, 0, 0, 0, 0), v276), *(uint128_u *)&g_14849bbd0);
    v281 = *(float_u *)&g_14ab495c4;
    *(uint128_t *)&g_14849bbd0 = v280;
    if (v281 > 0.0f) {
        v280 = *(uint64_u *)&g_14ab495c8;
        *(uint128_t *)&g_14849bbd0 = v_shuffle32x4(v280, v280, 0, 1, 4, 4);
    }
    v282 = *(uint32_u *)&g_14849b240;
    v283 = *(float_u *)&g_14ab495d0;
    v284 = *(uint32_u *)&g_14849b230;
    v285 = v_shuffle32x4(v280, v280, 1, 1, 3, 3);
    v286 = *(uint32_u *)&g_14ab4963c;
    v287 = *(uint32_u *)&g_14ab49638;
    *(uint64_u *)&g_14849bbd0 = v_shuffle32x4(insert128(v280, as_u32(as_f32((uint32_t)v280) - f32_round_trunc(as_f32((uint32_t)v280))), 0, 32), insert128(v285, as_u32(as_f32((uint32_t)v285) - f32_round_trunc(as_f32((uint32_t)v285))), 0, 32), 0, 4, 2, 3);
    v288 = ((char *)((void *)v9)) + 400;
    *(uint128_t *)v288 = *(uint128_t *)&g_14849bbd0;
    v289 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v286, v286, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v287, v287, 0, 0, 0, 0), v276), 4, 5, 2, 3), v275);
    v290 = v_fneg32x4(v289);
    v291 = v_fmuladd32x4(v290, v_shuffle32x4(v282, v282, 0, 0, 0, 0), *(uint128_u *)&g_14849bbe0);
    *(uint128_t *)(((char *)((void *)v9)) + 0x30440) = v289;
    *(uint128_t *)&g_14849bbe0 = v291;
    v292 = !(v283 > 0.0f);
    if (v292) {
        v293 = v_shuffle64x2(v291, v291, 1, 2);
    } else {
        v291 = *(uint64_u *)&g_14ab495d4;
        v293 = *(uint32_u *)&g_14ab495dc;
        *(uint128_t *)&g_14849bbe0 = v_shuffle32x4(v_shuffle32x4(v291, v291, 0, 1, 6, 4), v293, 0, 1, 4, 3);
    }
    v294 = fmodf(v_shuffle32x4(v291, v291, 1, 1, 3, 3), v284);
    v295 = fmodf(v291, v284);
    v296 = fmodf(v293, v284);
    v297 = *(uint32_u *)&g_14849b244;
    v298 = *(uint32_u *)&g_14849b234;
    v299 = v_fmuladd32x4(v290, v_shuffle32x4(v297, v297, 0, 0, 0, 0), *(uint128_u *)&g_14849bbf0);
    *(uint64_u *)&g_14849bbe0 = v_shuffle32x4(v295, v294, 0, 4, 2, 3);
    *(uint32_u *)&g_14849bbe8 = v296;
    *(uint128_t *)(((char *)((void *)v9)) + 416) = *(uint128_t *)&g_14849bbe0;
    *(uint128_t *)&g_14849bbf0 = v299;
    if (v292) {
        v300 = v_shuffle64x2(v299, v299, 1, 2);
    } else {
        v299 = *(uint64_u *)&g_14ab495d4;
        v300 = *(uint32_u *)&g_14ab495dc;
        *(uint128_t *)&g_14849bbf0 = v_shuffle32x4(v_shuffle32x4(v299, v299, 0, 1, 6, 4), v300, 0, 1, 4, 3);
    }
    v301 = fmodf(v_shuffle32x4(v299, v299, 1, 1, 3, 3), v298);
    v302 = fmodf(v299, v298);
    v303 = fmodf(v300, v298);
    v304 = *(uint32_u *)&g_14849b248;
    v305 = *(uint128_u *)&g_14849b248;
    v306 = *(uint32_u *)&g_14849b238;
    v307 = v_fmuladd32x4(v290, v_shuffle32x4(v304, v304, 0, 0, 0, 0), *(uint128_u *)&g_14849bc00);
    *(uint64_u *)&g_14849bbf0 = v_shuffle32x4(v302, v301, 0, 4, 2, 3);
    *(uint32_u *)&g_14849bbf8 = v303;
    *(uint128_t *)(((char *)((void *)v9)) + 432) = *(uint128_t *)&g_14849bbf0;
    *(uint128_t *)&g_14849bc00 = v307;
    if (v292) {
        v308 = v_shuffle64x2(v307, v307, 1, 2);
    } else {
        v307 = *(uint64_u *)&g_14ab495d4;
        v308 = *(uint32_u *)&g_14ab495dc;
        *(uint128_t *)&g_14849bc00 = v_shuffle32x4(v_shuffle32x4(v307, v307, 0, 1, 6, 4), v308, 0, 1, 4, 3);
    }
    v309 = *(uint32_u *)&g_14849b250;
    v310 = fmodf(v_shuffle32x4(v307, v307, 1, 1, 3, 3), v306);
    v311 = fmodf(v307, v306);
    v312 = fmodf(v308, v306);
    v313 = *(uint128_u *)&g_14849b254;
    *(uint64_u *)&g_14849bc00 = v_shuffle32x4(v311, v310, 0, 4, 2, 3);
    v314 = *(uint32_u *)&g_14849b254;
    *(uint32_u *)&g_14849bc08 = v312;
    v315 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v314, v314, 0, 0, 0, 0)), v289, *(uint128_u *)&g_14849bc10);
    *(uint128_t *)(((char *)((void *)v9)) + 448) = *(uint128_t *)&g_14849bc00;
    *(uint128_t *)&g_14849bc10 = v315;
    if (v292) {
        v316 = v_shuffle64x2(v315, v315, 1, 2);
    } else {
        v315 = *(uint64_u *)&g_14ab495d4;
        v316 = *(uint32_u *)&g_14ab495dc;
        *(uint128_t *)&g_14849bc10 = v_shuffle32x4(v_shuffle32x4(v315, v315, 0, 1, 6, 4), v316, 0, 1, 4, 3);
    }
    v317 = *(uint32_u *)&g_14849b260;
    v318 = v_shuffle64x2(v305, v305, 1, 2);
    v319 = fmodf(v315, v318);
    v320 = fmodf(v_shuffle32x4(v315, v315, 1, 1, 3, 3), v318);
    v321 = fmodf(v316, v309);
    v322 = *(uint128_t *)local_8d8;
    *(uint64_u *)&g_14849bc10 = v_shuffle32x4(v319, v320, 0, 4, 2, 3);
    v323 = *(uint128_t *)&g_14849bc20;
    *(uint32_u *)&g_14849bc18 = v321;
    *(uint128_t *)(((char *)((void *)v9)) + 464) = *(uint128_t *)&g_14849bc10;
    v324 = (uint128_t)as_u32(as_f32((uint32_t)v322) * *(float_u *)&g_14ab4957c);
    v325 = v_fsub32x4(v323, (uint128_t)(uint64_t)v_fmul32x4(v_shuffle32x4(v324, v324, 0, 0, 0, 0), *(uint128_u *)v288));
    *(uint128_t *)&g_14849bc20 = v325;
    if (v292) {
        v326 = v_shuffle64x2(v325, v325, 1, 2);
    } else {
        v325 = *(uint64_u *)&g_14ab495d4;
        v326 = *(uint32_u *)&g_14ab495dc;
        *(uint128_t *)&g_14849bc20 = v_shuffle32x4(v_shuffle32x4(v325, v325, 0, 1, 6, 4), v326, 0, 1, 4, 3);
    }
    v327 = v_shuffle32x4(v313, v313, 3, 3, 3, 3);
    v328 = fmodf(v_shuffle32x4(v325, v325, 1, 1, 3, 3), v327);
    *(uint64_u *)&g_14849bc20 = v_shuffle32x4(as_u128(fmodf(v325, v327)), v328, 0, 4, 2, 3);
    *(uint32_u *)&g_14849bc28 = (uint32_t)as_u128(fmodf(v326, v317));
    v329 = ((struct s_140f740a0_54 *)(*(ptr_u *)&g_14849acb8));
    v330 = f32_to_i32_trunc(*(float_u *)&g_14ab495f0);
    *(uint128_t *)(((char *)((void *)v9)) + 480) = *(uint128_t *)&g_14849bc20;
    v331 = (uint32_t)*(uint16_u *)(v329->f0x8_64 + 56) >> ((v329->f0x12_8 >> 1) & 0xf);
    v332 = *(uint16_u *)&g_148420c30;
    v333 = (int32_t)v330 > -1;
    v334 = (void *)((__clobbered_r8 & 0xffffffffffffff00) | v333);
    local_8ec = v332;
    v335 = (uint128_t)as_u32((float)(int32_t)(v331 + (v331 == 0)));
    v336 = v_shuffle32x4(v335, v335, 0, 0, 0, 0);
    v337 = rcpps(v336);
    v338 = v_fmuladd32x4(v_fmul32x4(v322, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v_fmuladd32x4(v_fmuladd32x4(v337, v336, u128(0xbf800000bf800000, 0xbf800000bf800000)), v337, v_fneg32x4(v337)), *(uint128_u *)&g_14849bc30);
    *(uint128_t *)&g_14849bc30 = v338;
    *(float_u *)&g_14849bc30 = as_f32((uint32_t)v338) - f32_round_trunc(as_f32((uint32_t)v338));
    v339 = as_f32((uint32_t)v_shuffle32x4(v338, v338, 1, 1, 3, 3));
    v340 = *(uint32_u *)&g_14ab49524;
    *(float_u *)&g_14849bc34 = v339 - f32_round_trunc(v339);
    *(uint128_t *)(((char *)((void *)v9)) + 0x30450) = *(uint128_t *)&g_14849bc30;
    *(uint128_t *)&g_14849bc40 = v_fmuladd32x4(v322, u128(0x4000000042c80000, 0x4006666640066666), *(uint128_u *)&g_14849bc40);
    *(uint128_t *)(((char *)((void *)v9)) + 0x30460) = *(uint128_t *)&g_14849bc40;
    *(uint128_t *)(((char *)((void *)v9)) + 0x30470) = v_fmul32x4(v322, v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint64_u *)&g_14ab49514, v340, 1, 0, 4, 7), (uint128_t)*(uint32_u *)&g_14ab49520, 0, 1, 2, 4));
    v9->f0x31884_32 = 0;
    v9->f0x36890_32 = 0;
    if (__builtin_expect(!!(((v332 > v330) & v333) != 1), 1)) {
        v341 = v330;
    } else {
        v342 = *(uint64_u *)&g_148420c28 + (uint64_t)v330 * 48;
        v343 = (void *)(v342 + 40);
        v344 = *(uint16_u *)v343;
        if (v344 == 0) {
            v341 = v330;
        } else {
            v345 = *(uint64_u *)&g_14ab495f8;
            v346 = *(float_u *)&g_14ab495f4;
            v334 = ((char *)((void *)v9)) + 0x31890;
            local_908 = (uint64_t)v9 + 0x30484;
            v347 = 69;
            v348 = v344;
            v349 = 0;
            do {
                v350 = v9->f0x31884_32;
                v351 = *(uint64_u *)(v342 + 32) + v347;
                v352 = *(uint32_u *)(v351 + 7);
                v353 = *(uint32_u *)(v351 - 69);
                v354 = *(uint32_u *)(v351 - 57);
                v355 = *(uint64_u *)(v351 - 49);
                v356 = *(uint32_u *)(v351 - 41);
                v357 = *(uint64_u *)(v351 - 37);
                v358 = *(uint64_u *)(v351 - 29);
                v359 = *(uint128_t *)(v351 - 21);
                v360 = *(uint128_t *)(v351 - 5);
                v361 = *(uint8_t *)(v351 - 1);
                v362 = v346 * *(float_u *)(v351 - 65);
                v363 = v346 * *(float_u *)(v351 - 53);
                v364 = v346 * *(float_u *)(v351 - 61);
                *(uint32_u *)&local_7a8[7] = v352;
                *(uint64_u *)local_7a8 = *(uint64_u *)v351;
                v365 = v_fadd32x4(v_fadd32x4(v359, *(uint128_u *)(v342 + 16)), v_shuffle32x4(v345, v345, 0, 1, 4, 4));
                if (v350 > 255) {
                    v341 = v352;
                } else {
                    __unknown("unlifted vcvtps2ph",   v364,   &v366);
                    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, (uint128_t)as_u32(v362), 4, 1, 2, 3),   &v367);
                    v368 = v361 << 4;
                    v369 = (uint8_t)(v360 >> 16) << 2;
                    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, (uint128_t)v354, 4, 1, 2, 3),   &v370);
                    *(uint32_u *)local_8e8 = (uint16_t)v366;
                    v371 = (uint8_t)v360 | (v368 | ((uint8_t)(v360 >> 24) << 3) | (v369 | ((uint8_t)(v360 >> 8) << 1)));
                    *(uint32_u *)(local_910 + 0x31884) = v350 + 1;
                    *(uint32_u *)local_8d8 = v370;
                    __unknown("unlifted vcvtps2ph",   v363,   &v372);
                    *(uint32_u *)local_8f8 = v372;
                    v373 = v_shuffle32x4(v365, v365, 1, 1, 3, 3);
                    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, insert128(v373, as_u32(as_f32((uint32_t)v373) * 3.125e-5f), 0, 32), 4, 1, 2, 3),   &v374);
                    __unknown("unlifted vcvtps2ph",   insert128(v365, as_u32(as_f32((uint32_t)v365) * 3.125e-5f), 0, 32),   &v375);
                    *(uint32_u *)local_900 = v375;
                    v376 = v_shuffle32x4((uint128_t)v357, (uint128_t)v357, 1, 1, 3, 3);
                    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, insert128(v376, as_u32(as_f32((uint32_t)v376) * 3.125e-5f), 0, 32), 4, 1, 2, 3),   &v377);
                    __unknown("unlifted vcvtps2ph",   insert128((uint128_t)v357, as_u32(as_f32((uint32_t)v357) * 3.125e-5f), 0, 32),   &v378);
                    __unknown("unlifted insertq",   v378,   v367,   &v379);
                    v9 = (struct s_140f740a0_33 *)local_910;
                    v380 = *(uint32_u *)local_8e8;
                    v381 = local_908 + (int64_t)v350 * 20;
                    *(uint128_u *)v381 = v_shuffle16x8(v_zext16to32x4((uint64_t)insert128(insert128(v379, *(uint16_u *)local_900, 32, 16), *(uint16_u *)local_8f8, 48, 16)), v_shl32x4(insert128(insert128(insert128((uint128_t)v371, (uint32_t)v377, 32, 32), (uint32_t)v374, 64, 32), *(uint32_u *)local_8d8, 96, 32), 16), 0, 9, 2, 11, 4, 13, 6, 15);
                    *(uint32_u *)(v381 + 16) = v380;
                    v348 = v348;
                    v341 = v380;
                }
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4((uint128_t)v355, (uint128_t)v355, 0, 2, 4, 6), v_shuffle32x4((uint128_t)v355, (uint128_t)v355, 1, 3, 5, 7))) > 0.0f) {
                    v382 = v9->f0x36890_32;
                    v383 = *(uint64_u *)local_7a8;
                    v384 = v382 + 1;
                    v9->f0x36890_32 = v384;
                    v385 = ((char *)(v334)) + (int64_t)v382 * 80;
                    *(uint32_u *)v385 = v353;
                    *(float_u *)(((char *)(v385)) + 4) = v362;
                    *(float_u *)(((char *)(v385)) + 8) = v364;
                    *(uint32_u *)(((char *)(v385)) + 12) = v354;
                    *(float_u *)(((char *)(v385)) + 16) = v363;
                    *(uint64_u *)(((char *)(v385)) + 20) = v355;
                    *(uint32_u *)(((char *)(v385)) + 28) = v356;
                    v386 = *(uint32_u *)&local_7a8[7];
                    *(uint64_u *)(((char *)(v385)) + 32) = v357;
                    *(uint64_u *)(((char *)(v385)) + 40) = v358;
                    *(uint128_t *)(((char *)(v385)) + 48) = v365;
                    *(uint32_u *)(((char *)(v385)) + 64) = v360;
                    *(uint8_t *)(((char *)(v385)) + 68) = v361;
                    *(uint32_u *)(((char *)(v385)) + 76) = v386;
                    *(uint64_u *)(((char *)(v385)) + 69) = v383;
                    v348 = *(uint16_u *)v343;
                    v341 = v384;
                }
                v349 = v349 + 1;
                v347 = v347 + 80;
            } while (v349 < (uint16_t)v348);
            v338 = 0x3803126f;
        }
    }
    v387 = f32_to_i32_trunc(*(float_u *)&g_14ab49600);
    v388 = (local_8ec > v387) & ((int32_t)v387 > -1);
    v389 = (v341 & 0xffffffffffffff00) | v388;
    if (v388 == 1) {
        v390 = *(uint64_u *)&g_148420c28 + (uint64_t)v387 * 48;
        v391 = (void *)(v390 + 40);
        v392 = *(uint16_u *)v391;
        if (v392 != 0) {
            v393 = *(uint64_u *)&g_14ab49608;
            v394 = *(float_u *)&g_14ab49604;
            v334 = ((char *)((void *)v9)) + 0x31890;
            local_908 = (uint64_t)v9 + 0x30484;
            v395 = 69;
            v396 = v392;
            v397 = 0;
            do {
                v398 = v9->f0x31884_32;
                v399 = *(uint64_u *)(v390 + 32) + v395;
                v400 = *(uint32_u *)(v399 + 7);
                v401 = *(uint32_u *)(v399 - 69);
                v402 = *(uint32_u *)(v399 - 57);
                v403 = *(uint64_u *)(v399 - 49);
                v404 = *(uint32_u *)(v399 - 41);
                v405 = *(uint64_u *)(v399 - 37);
                v406 = *(uint64_u *)(v399 - 29);
                v407 = *(uint128_t *)(v399 - 21);
                v408 = *(uint128_t *)(v399 - 5);
                v409 = *(uint8_t *)(v399 - 1);
                v410 = v394 * *(float_u *)(v399 - 65);
                v411 = v394 * *(float_u *)(v399 - 53);
                v412 = v394 * *(float_u *)(v399 - 61);
                *(uint32_u *)&local_7a8[7] = v400;
                *(uint64_u *)local_7a8 = *(uint64_u *)v399;
                v413 = v_fadd32x4(v_fadd32x4(v407, *(uint128_u *)(v390 + 16)), v_shuffle32x4(v393, v393, 0, 1, 4, 4));
                if (v398 > 255) {
                    v389 = v400;
                } else {
                    __unknown("unlifted vcvtps2ph",   v412,   &v414);
                    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, (uint128_t)as_u32(v410), 4, 1, 2, 3),   &v415);
                    v416 = v409 << 4;
                    v417 = (uint8_t)(v408 >> 16) << 2;
                    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, (uint128_t)v402, 4, 1, 2, 3),   &v418);
                    *(uint32_u *)local_8e8 = (uint16_t)v414;
                    v419 = (uint8_t)v408 | (v416 | ((uint8_t)(v408 >> 24) << 3) | (v417 | ((uint8_t)(v408 >> 8) << 1)));
                    *(uint32_u *)(local_910 + 0x31884) = v398 + 1;
                    v9 = (struct s_140f740a0_33 *)local_910;
                    *(uint32_u *)local_8d8 = v418;
                    __unknown("unlifted vcvtps2ph",   v411,   &v420);
                    *(uint32_u *)local_8f8 = v420;
                    v421 = v_shuffle32x4(v413, v413, 1, 1, 3, 3);
                    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, insert128(v421, as_u32(as_f32((uint32_t)v421) * 3.125e-5f), 0, 32), 4, 1, 2, 3),   &v422);
                    __unknown("unlifted vcvtps2ph",   insert128(v413, as_u32(as_f32((uint32_t)v413) * 3.125e-5f), 0, 32),   &v423);
                    *(uint32_u *)local_900 = v423;
                    v424 = v_shuffle32x4((uint128_t)v405, (uint128_t)v405, 1, 1, 3, 3);
                    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, insert128(v424, as_u32(as_f32((uint32_t)v424) * 3.125e-5f), 0, 32), 4, 1, 2, 3),   &v425);
                    __unknown("unlifted vcvtps2ph",   insert128((uint128_t)v405, as_u32(as_f32((uint32_t)v405) * 3.125e-5f), 0, 32),   &v426);
                    __unknown("unlifted insertq",   v426,   v415,   &v427);
                    v428 = *(uint32_u *)local_8e8;
                    v429 = local_908 + (int64_t)v398 * 20;
                    *(uint128_u *)v429 = v_shuffle16x8(v_zext16to32x4((uint64_t)insert128(insert128(v427, *(uint16_u *)local_900, 32, 16), *(uint16_u *)local_8f8, 48, 16)), v_shl32x4(insert128(insert128(insert128((uint128_t)v419, (uint32_t)v425, 32, 32), (uint32_t)v422, 64, 32), *(uint32_u *)local_8d8, 96, 32), 16), 0, 9, 2, 11, 4, 13, 6, 15);
                    *(uint32_u *)(v429 + 16) = v428;
                    v396 = v396;
                    v389 = v428;
                }
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4((uint128_t)v403, (uint128_t)v403, 0, 2, 4, 6), v_shuffle32x4((uint128_t)v403, (uint128_t)v403, 1, 3, 5, 7))) > 0.0f) {
                    v430 = v9->f0x36890_32;
                    v431 = *(uint64_u *)local_7a8;
                    v432 = v430 + 1;
                    v9->f0x36890_32 = v432;
                    v433 = ((char *)(v334)) + (int64_t)v430 * 80;
                    *(uint32_u *)v433 = v401;
                    *(float_u *)(((char *)(v433)) + 4) = v410;
                    *(float_u *)(((char *)(v433)) + 8) = v412;
                    *(uint32_u *)(((char *)(v433)) + 12) = v402;
                    *(float_u *)(((char *)(v433)) + 16) = v411;
                    *(uint64_u *)(((char *)(v433)) + 20) = v403;
                    *(uint32_u *)(((char *)(v433)) + 28) = v404;
                    v434 = *(uint32_u *)&local_7a8[7];
                    *(uint64_u *)(((char *)(v433)) + 32) = v405;
                    *(uint64_u *)(((char *)(v433)) + 40) = v406;
                    *(uint128_t *)(((char *)(v433)) + 48) = v413;
                    *(uint32_u *)(((char *)(v433)) + 64) = v408;
                    *(uint8_t *)(((char *)(v433)) + 68) = v409;
                    *(uint32_u *)(((char *)(v433)) + 76) = v434;
                    *(uint64_u *)(((char *)(v433)) + 69) = v431;
                    v396 = *(uint16_u *)v391;
                    v389 = v432;
                }
                v397 = v397 + 1;
                v395 = v395 + 80;
            } while (v397 < (uint16_t)v396);
            v338 = 0x3803126f;
        }
    }
    v435 = f32_to_i32_trunc(*(float_u *)&g_14ab49610);
    v436 = (local_8ec > v435) & ((int32_t)v435 > -1);
    v437 = (v389 & 0xffffffffffffff00) | v436;
    if (__builtin_expect(!!(v436 == 1), 1)) {
        v438 = *(uint64_u *)&g_148420c28 + (uint64_t)v435 * 48;
        v439 = (void *)(v438 + 40);
        v440 = *(uint16_u *)v439;
        if (v440 != 0) {
            v441 = *(uint64_u *)&g_14ab49618;
            v442 = *(float_u *)&g_14ab49614;
            v334 = ((char *)((void *)v9)) + 0x31890;
            local_908 = (uint64_t)v9 + 0x30484;
            v443 = 69;
            v444 = v440;
            v445 = 0;
            do {
                v446 = v9->f0x31884_32;
                v447 = *(uint64_u *)(v438 + 32) + v443;
                v448 = *(uint32_u *)(v447 + 7);
                v449 = *(uint32_u *)(v447 - 69);
                v450 = *(uint32_u *)(v447 - 57);
                v451 = *(uint64_u *)(v447 - 49);
                v452 = *(uint32_u *)(v447 - 41);
                v453 = *(uint64_u *)(v447 - 37);
                v454 = *(uint64_u *)(v447 - 29);
                v455 = *(uint128_t *)(v447 - 21);
                v456 = *(uint128_t *)(v447 - 5);
                v457 = *(uint8_t *)(v447 - 1);
                v458 = v442 * *(float_u *)(v447 - 65);
                v459 = v442 * *(float_u *)(v447 - 53);
                v460 = v442 * *(float_u *)(v447 - 61);
                *(uint32_u *)&local_7a8[7] = v448;
                *(uint64_u *)local_7a8 = *(uint64_u *)v447;
                v461 = v_fadd32x4(v_fadd32x4(v455, *(uint128_u *)(v438 + 16)), v_shuffle32x4(v441, v441, 0, 1, 4, 4));
                if (v446 > 255) {
                    v437 = v448;
                } else {
                    __unknown("unlifted vcvtps2ph",   v460,   &v462);
                    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, (uint128_t)as_u32(v458), 4, 1, 2, 3),   &v463);
                    v464 = v457 << 4;
                    v465 = (uint8_t)(v456 >> 16) << 2;
                    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, (uint128_t)v450, 4, 1, 2, 3),   &v466);
                    *(uint32_u *)local_8e8 = (uint16_t)v462;
                    v467 = (uint8_t)v456 | (v464 | ((uint8_t)(v456 >> 24) << 3) | (v465 | ((uint8_t)(v456 >> 8) << 1)));
                    *(uint32_u *)(local_910 + 0x31884) = v446 + 1;
                    v9 = (struct s_140f740a0_33 *)local_910;
                    *(uint32_u *)local_8d8 = v466;
                    __unknown("unlifted vcvtps2ph",   v459,   &v468);
                    *(uint32_u *)local_8f8 = v468;
                    v469 = v_shuffle32x4(v461, v461, 1, 1, 3, 3);
                    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, insert128(v469, as_u32(as_f32((uint32_t)v469) * 3.125e-5f), 0, 32), 4, 1, 2, 3),   &v470);
                    __unknown("unlifted vcvtps2ph",   insert128(v461, as_u32(as_f32((uint32_t)v461) * 3.125e-5f), 0, 32),   &v471);
                    *(uint32_u *)local_900 = v471;
                    v472 = v_shuffle32x4((uint128_t)v453, (uint128_t)v453, 1, 1, 3, 3);
                    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, insert128(v472, as_u32(as_f32((uint32_t)v472) * 3.125e-5f), 0, 32), 4, 1, 2, 3),   &v473);
                    __unknown("unlifted vcvtps2ph",   insert128((uint128_t)v453, as_u32(as_f32((uint32_t)v453) * 3.125e-5f), 0, 32),   &v474);
                    __unknown("unlifted insertq",   v474,   v463,   &v475);
                    v476 = *(uint32_u *)local_8e8;
                    v477 = local_908 + (int64_t)v446 * 20;
                    *(uint128_u *)v477 = v_shuffle16x8(v_zext16to32x4((uint64_t)insert128(insert128(v475, *(uint16_u *)local_900, 32, 16), *(uint16_u *)local_8f8, 48, 16)), v_shl32x4(insert128(insert128(insert128((uint128_t)v467, (uint32_t)v473, 32, 32), (uint32_t)v470, 64, 32), *(uint32_u *)local_8d8, 96, 32), 16), 0, 9, 2, 11, 4, 13, 6, 15);
                    *(uint32_u *)(v477 + 16) = v476;
                    v444 = v444;
                    v437 = v476;
                }
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4((uint128_t)v451, (uint128_t)v451, 0, 2, 4, 6), v_shuffle32x4((uint128_t)v451, (uint128_t)v451, 1, 3, 5, 7))) > 0.0f) {
                    v478 = v9->f0x36890_32;
                    v479 = *(uint64_u *)local_7a8;
                    v480 = v478 + 1;
                    v9->f0x36890_32 = v480;
                    v481 = ((char *)(v334)) + (int64_t)v478 * 80;
                    *(uint32_u *)v481 = v449;
                    *(float_u *)(((char *)(v481)) + 4) = v458;
                    *(float_u *)(((char *)(v481)) + 8) = v460;
                    *(uint32_u *)(((char *)(v481)) + 12) = v450;
                    *(float_u *)(((char *)(v481)) + 16) = v459;
                    *(uint64_u *)(((char *)(v481)) + 20) = v451;
                    *(uint32_u *)(((char *)(v481)) + 28) = v452;
                    v482 = *(uint32_u *)&local_7a8[7];
                    *(uint64_u *)(((char *)(v481)) + 32) = v453;
                    *(uint64_u *)(((char *)(v481)) + 40) = v454;
                    *(uint128_t *)(((char *)(v481)) + 48) = v461;
                    *(uint32_u *)(((char *)(v481)) + 64) = v456;
                    *(uint8_t *)(((char *)(v481)) + 68) = v457;
                    *(uint32_u *)(((char *)(v481)) + 76) = v482;
                    *(uint64_u *)(((char *)(v481)) + 69) = v479;
                    v444 = *(uint16_u *)v439;
                    v437 = v480;
                }
                v445 = v445 + 1;
                v443 = v443 + 80;
            } while (v445 < (uint16_t)v444);
            v338 = 0x3803126f;
        }
    }
    v483 = f32_to_i32_trunc(*(float_u *)&g_14ab49620);
    v484 = (local_8ec > v483) & ((int32_t)v483 > -1);
    v485 = (void *)((v437 & 0xffffffffffffff00) | v484);
    if (__builtin_expect(!!(v484 == 1), 0)) {
        v486 = *(uint64_u *)&g_148420c28 + (uint64_t)v483 * 48;
        v487 = (void *)(v486 + 40);
        v488 = *(uint16_u *)v487;
        if (v488 != 0) {
            v489 = *(uint64_u *)&g_14ab49628;
            v490 = *(float_u *)&g_14ab49624;
            v485 = ((char *)((void *)v9)) + 0x31890;
            local_908 = (uint64_t)v9 + 0x30484;
            v334 = (void *)69;
            v491 = v488;
            v492 = 0;
            do {
                v493 = v9->f0x31884_32;
                v494 = *(uint64_u *)(v486 + 32) + (uint64_t)v334;
                v495 = *(uint32_u *)(v494 - 69);
                v496 = *(uint32_u *)(v494 - 57);
                v497 = *(uint64_u *)(v494 - 49);
                v498 = *(uint32_u *)(v494 - 41);
                v499 = *(uint64_u *)(v494 - 37);
                v500 = *(uint64_u *)(v494 - 29);
                v501 = *(uint128_t *)(v494 - 21);
                v502 = *(uint128_t *)(v494 - 5);
                v503 = *(uint8_t *)(v494 - 1);
                v504 = v490 * *(float_u *)(v494 - 65);
                v505 = v490 * *(float_u *)(v494 - 53);
                v506 = v490 * *(float_u *)(v494 - 61);
                *(uint32_u *)&local_7a8[7] = *(uint32_u *)(v494 + 7);
                *(uint64_u *)local_7a8 = *(uint64_u *)v494;
                v507 = v_fadd32x4(v_fadd32x4(v501, *(uint128_u *)(v486 + 16)), v_shuffle32x4(v489, v489, 0, 1, 4, 4));
                if (__builtin_expect(!!(v493 <= 255), 0)) {
                    __unknown("unlifted vcvtps2ph",   v506,   &v508);
                    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, (uint128_t)as_u32(v504), 4, 1, 2, 3),   &v509);
                    v510 = (uint8_t)v502 | ((v503 << 4) | ((uint8_t)(v502 >> 24) << 3) | (((uint8_t)(v502 >> 16) << 2) | ((uint8_t)(v502 >> 8) << 1)));
                    *(uint32_u *)(local_910 + 0x31884) = v493 + 1;
                    v9 = (struct s_140f740a0_33 *)local_910;
                    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, (uint128_t)v496, 4, 1, 2, 3),   &v511);
                    *(uint32_u *)local_8e8 = (uint16_t)v508;
                    *(uint32_u *)local_8d8 = v511;
                    __unknown("unlifted vcvtps2ph",   v505,   &v512);
                    *(uint32_u *)local_8f8 = v512;
                    v513 = v_shuffle32x4(v507, v507, 1, 1, 3, 3);
                    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, insert128(v513, as_u32(as_f32((uint32_t)v513) * 3.125e-5f), 0, 32), 4, 1, 2, 3),   &v514);
                    *(uint32_u *)local_900 = v514;
                    __unknown("unlifted vcvtps2ph",   insert128(v507, as_u32(as_f32((uint32_t)v507) * 3.125e-5f), 0, 32),   &v515);
                    v516 = v_shuffle32x4((uint128_t)v499, (uint128_t)v499, 1, 1, 3, 3);
                    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, insert128(v516, as_u32(as_f32((uint32_t)v516) * 3.125e-5f), 0, 32), 4, 1, 2, 3),   &v517);
                    __unknown("unlifted vcvtps2ph",   insert128((uint128_t)v499, as_u32(as_f32((uint32_t)v499) * 3.125e-5f), 0, 32),   &v518);
                    __unknown("unlifted insertq",   v518,   v509,   &v519);
                    v520 = *(uint32_u *)local_8e8;
                    v521 = local_908 + (int64_t)v493 * 20;
                    *(uint128_u *)v521 = v_shuffle16x8(v_zext16to32x4((uint64_t)insert128(insert128(v519, (uint16_t)v515, 32, 16), *(uint16_u *)local_8f8, 48, 16)), v_shl32x4(insert128(insert128(insert128((uint128_t)v510, (uint32_t)v517, 32, 32), *(uint32_u *)local_900, 64, 32), *(uint32_u *)local_8d8, 96, 32), 16), 0, 9, 2, 11, 4, 13, 6, 15);
                    *(uint32_u *)(v521 + 16) = v520;
                    v491 = v491;
                }
                if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4((uint128_t)v497, (uint128_t)v497, 0, 2, 4, 6), v_shuffle32x4((uint128_t)v497, (uint128_t)v497, 1, 3, 5, 7))) > 0.0f), 1)) {
                    v522 = v9->f0x36890_32;
                    v9->f0x36890_32 = v522 + 1;
                    v523 = ((char *)(v485)) + (int64_t)v522 * 80;
                    *(uint32_u *)v523 = v495;
                    *(float_u *)(((char *)(v523)) + 4) = v504;
                    *(float_u *)(((char *)(v523)) + 8) = v506;
                    *(uint32_u *)(((char *)(v523)) + 12) = v496;
                    *(float_u *)(((char *)(v523)) + 16) = v505;
                    *(uint64_u *)(((char *)(v523)) + 20) = v497;
                    *(uint32_u *)(((char *)(v523)) + 28) = v498;
                    *(uint64_u *)(((char *)(v523)) + 32) = v499;
                    *(uint64_u *)(((char *)(v523)) + 40) = v500;
                    v524 = *(uint32_u *)&local_7a8[7];
                    v525 = *(uint64_u *)local_7a8;
                    *(uint128_t *)(((char *)(v523)) + 48) = v507;
                    *(uint32_u *)(((char *)(v523)) + 64) = v502;
                    *(uint8_t *)(((char *)(v523)) + 68) = v503;
                    *(uint32_u *)(((char *)(v523)) + 76) = v524;
                    *(uint64_u *)(((char *)(v523)) + 69) = v525;
                    v491 = *(uint16_u *)v487;
                }
                v492 = v492 + 1;
                v334 = ((char *)(v334)) + 80;
            } while (v492 < (uint16_t)v491);
            v338 = 0x3803126f;
        }
    }
    local_4b0 = (uint64_t)&g_1466dea50;
    v526 = *(uint64_u *)&local_431[81];
    if (v526 != 0) {
        ((fn_t)v526)((uint64_t)local_431 & 0xfffffffffffffff0, v485, v334, v338);
    }
    v527 = *(uint64_u *)&local_499[81];
    if (v527 != 0) {
        ((fn_t)v527)(local_8c0);
    }
    ((struct class_146719690 *)((struct class_146719690 *)local_1b8))->dtor();
    return;
}

void sub_140f76b90(struct s_140f76b90_0 *a1)
{
    struct s_140f76b90_32 *v1;
    struct s_140f76b90_33 *v2;
    int32_t v3, v4, v9, v10, v15, v20, v21, v22, v29, v34;
    uint64_t v5, v12, v14;
    uint128_t v6, v7, v8, v11, v16, v17, v18, v23, v24, v25;
    struct s_140f76b90_35 *v13;
    struct s_144e40a00_0 *v19;
    float v26, v27, v31;
    uint8_t v28;
    struct s_140f76b90_34 *v30;
    v256_t v32, v33;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[64];
    uint8_t local_148[128];

    v1 = (struct s_140f76b90_32 *)a1->f0x0_64;
    v2 = (struct s_140f76b90_33 *)a1->f0x8_64;
    v3 = a1->f0x38_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        if (v4 > 8) {
            v5 = 0;
        } else {
            switch ((uint64_t)v4) {
            case 0:
                v5 = v2->f0xc_64;
                break;
            case 1:
                v5 = v2->f0x14_64;
                break;
            case 2:
                v6 = v2->f0x1c_32;
                v5 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
                break;
            case 3:
                v5 = v2->f0x20_64;
                break;
            case 4:
                v5 = v2->f0x28_64;
                break;
            case 5:
                v5 = v2->f0x30_64;
                break;
            case 6:
                v5 = v2->f0x38_64;
                break;
            case 7:
                v5 = v2->f0x40_64;
                break;
            case 8:
                v5 = v2->f0x48_64;
                break;
            default:
                __unreachable();
            }
        }
    } else {
        v5 = v2->f0x4_64;
    }
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v9 = a1->f0x30_32;
    v10 = a1->f0x34_32;
    ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v11);
    if ((uint8_t)sub_14515d960(v1) != 0) {
        v11 = 0;
    }
    v12 = a1->f0x40_64;
    if (__builtin_expect(!!((v12 >> 50) & 1), 0)) {
        v13 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
        v14 = v12 & v13->f0x10_64;
        if (__builtin_expect(!!(v14 >= v13->f0x18_32), 0)) {
            v14 = 0;
        }
        if (*(uint32_u *)(v13->f0x20_64 + v13->f0x1c_32 * v14 + 64) != 53) {
            v11 = 0x3f800000;
        }
    }
    v15 = !(as_f32((uint32_t)v11) > v2->f0x64_f32) ? (uint32_t)v5 : (uint32_t)(v5 >> 32);
    v16 = sub_144e7a380(v7, v_shuffle32x4(v7, v7, 1, 1, 3, 3));
    v17 = sub_144e8f130(f32_max_x86(0.0f, as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2)) - as_f32((uint32_t)v16)), v16, v2->f0x60_32);
    v18 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    local_1a8 = v7;
    local_198 = v18;
    local_1e8 = v8;
    sub_1454f4db0(local_188, &local_1a8, &local_1e8, &local_198);
    v19 = (struct s_144e40a00_0 *)sub_144db7a10(v1->f0x9c_32);
    if (v19 == NULL) {
        v20 = 0;
    } else {
        v21 = v2->f0x58_32;
        v22 = v2->f0x5c_32;
        sub_144e40a00(v19, &local_1b8);
        v23 = local_1b8;
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        v27 = as_f32(rsqrtss(as_u32(v26)));
        v20 = (uint32_t)sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v26), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26), 0, 32), v21, v22);
    }
    v28 = v1->f0x30_8;
    v29 = v1->f0xa0_32;
    v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3))));
    v31 = 1.0f - f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2)), 0.0f);
    v32 = *(v256_u *)local_188;
    v33 = *(v256_u *)&local_188[32];
    v34 = (uint32_t)(((uint64_t)v1 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_148 = (((uint32_t)v28 & 0x1f) << 17) | v34 | ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v34 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_148[4] = 0;
    *(uint64_u *)&local_148[8] = 0;
    *(uint64_u *)&local_148[16] = 199;
    *(uint32_u *)&local_148[24] = v15;
    *(v256_u *)&local_148[32] = v32;
    *(v256_u *)&local_148[64] = v33;
    *(uint32_u *)&local_148[96] = v10;
    *(uint32_u *)&local_148[100] = v20;
    *(float_u *)&local_148[104] = v31;
    *(uint32_u *)&local_148[112] = v17;
    *(uint32_u *)&local_148[108] = v9;
    *(uint32_u *)&local_148[116] = (uint32_t)sub_144e8f130(v11, v2->f0x68_32, v2->f0x6c_32);
    *(uint32_u *)&local_148[120] = (uint32_t)sub_144e8f630();
    *(uint32_u *)&local_148[124] = v29;
    if ((uint8_t)sub_140f76fc0(((struct s_140f76fc0_0 *)(local_148))) != 0) {
        local_1c8 = v8;
        local_1d8 = v7;
        sub_140f79130(v1, v3, v15, &local_1d8, ((uint64_t)(&local_1c8)), v10, v20, v31, v9);
    }
    return;
}

int8_t sub_140f76fc0(struct s_140f76fc0_0 *a1)
{
    uint64_t v1;
    struct s_140f76fc0_32 *v2;
    uint32_t v3;
    uint8_t local_39;
    uint8_t local_38[16];
    uint8_t local_28[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_140f76fc0_32 *)sub_140058310(((struct s_140001830_35 *)(local_28)), v1, &local_39, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e911f0(v2, local_38, ((char *)((void *)a1)) + 32);
        sub_144e90390(v2, 0xd6ff9582, a1->f0x60_32);
        sub_144e90390(v2, 0xf997622b, a1->f0x64_32);
        sub_144e90390(v2, 0xf3805b5, a1->f0x68_32);
        sub_144e90390(v2, 0xb7445d32, a1->f0x6c_32);
        sub_144e90390(v2, 0xa53f2e56, a1->f0x74_32);
        sub_144e90390(v2, 0x52fdf336, a1->f0x70_32);
        sub_144e90380(v2, a1->f0x78_32);
        v3 = a1->f0x7c_32;
        sub_1452303e0(v2, v3);
        v2->f0x400_8 = 1;
        v2->f0x424_32 = v3;
        if (__builtin_expect(!!(local_39 == 1), 0)) {
            sub_140b6c9d0(v2);
        }
    }
    return v2 != NULL;
}

int32_t sub_140f770d0(struct s_140f770d0_0 *a1, struct s_14095b900_0 *a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v13, v14, v17, v20, v25, v27, v28, v29, v32, v36, v46, v48, v49,
        v53, v85, v92, v100, v101, v107, v109, v110, v119, v122, v124, v125, v261, v262, v263, v265, v266,
        v267, v268, v288, v289, v290, v292, v293, v294, v295, v311, v312, v348, v349, v350, v352, v353,
        v354, v355, v374, v376;
    uint64_t v4, v15, v16, v19, v22, v24, v26, v30, v31, v35, v39, v41, v50, v55, v56, v57, v58, v59,
        v68, v69, v72, v93, v95, v96, v112, v121, v260, v264, v270, v272, v274, v279, v291, v297, v300,
        v305, v313, v324, v325, v326, v327, v329, v334, v335, v336, v337, v340, v341, v342, v345, v347,
        v351, v357, v359, v361, v366, v375, v379;
    uint8_t v5, v6, v33, v40, v47, v51, v52, v60, v61, v62, v63, v66, v73, v74, v75, v76, v77, v86, v99,
        v102, v103, v105, v106, v111, v113, v114, v115, v116, v120, v257, v287;
    struct s_140f770d0_33 *v7;
    struct s_140f770d0_32 *v8;
    void *v12, *v18, *v34, *v42, *v43, *v44, *v45, *v70, *v78, *v79, *v83, *v211, *v212, *v213, *v271,
        *v277, *v298, *v303, *v322, *v323, *v331, *v358, *v364;
    struct s_140f770d0_34 *v21;
    uint16_t v23, v97, v273, v275, v278, v280, v281, v282, v283, v299, v301, v304, v306, v307, v328, v343,
        v360, v362, v365, v367, v368, v369, v370, v378, v380;
    struct s_140f770d0_35 *v37;
    float v38, v65, v91, v94, v104;
    struct s_140f770d0_36 *v54;
    struct s_140f770d0_37 *v64;
    struct s_140f770d0_39 *v67;
    bool v71, v269, v296, v356;
    uint128_t v80, v81, v82, v84, v88, v89, v90, v98, v117, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180,
        v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v214, v215, v216, v217, v218,
        v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234,
        v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250,
        v251, v252, v253, v254, v255, v256, v258, v259, v320, v321;
    struct s_140f770d0_40 *v87;
    v256_t v108, v284, v285, v286, v308, v309, v310, v314, v315, v316, v317, v318, v319, v371, v372, v373;
    struct s_140f770d0_42 *v118;
    struct s_140f770d0_43 *v123;
    int32_t v208, v209, v210;
    struct s_1400b2470_0 *v276;
    struct s_1400b2470_0 *v302;
    struct s_140f770d0_51 *v330, *v332;
    struct s_140f770d0_45 *v333;
    struct s_140f770d0_47 *v338;
    struct s_140f770d0_49 *v339, *v344;
    struct s_140f770d0_50 *v346;
    struct s_1400b2470_0 *v363;
    struct s_1400b2470_0 *v377;
    uint8_t local_1381;
    uint32_t local_1380;
    uint8_t local_1379;
    uint32_t local_1378;
    uint32_t local_1374;
    uint8_t local_1370[8];
    uint64_t local_1368;
    uint64_t local_1360;
    uint8_t local_1358[448];
    uint128_t local_1198;
    uint128_t local_1188;
    uint128_t local_1178;
    uint128_t local_1168;
    uint8_t local_1158[40];
    uint8_t local_1130[8];
    uint8_t local_1128[2032];
    uint8_t local_928[1173];
    uint8_t local_488[400];
    uint8_t local_2f8[572];

    __chkstk();
    if ((uint8_t)sub_145220e10() == 0 && a1->f0x126_8 != 1) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_1491886b8 != 0), 0)) {
        __trap("bp");
    }
    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    if ((v1 | v2) == 0) {
        return 0;
    }
    v3 = a1->f0x8_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = __clobbered_r11;
        v6 = 0;
        v7 = NULL;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v5 = __clobbered_r11;
            v6 = 0;
            v7 = NULL;
        } else {
            v9 = *(uint32_u *)(v8->f0x28_64 + (v4 << 2));
            v10 = (v9 >> 17) & 0x3ff;
            if (v10 != v3 >> 22) {
                v5 = v10;
                v6 = 0;
                v7 = NULL;
            } else {
                v11 = v8->f0x30_32;
                if ((v9 & v11) != v11) {
                    v5 = v10;
                    v6 = 0;
                    v7 = NULL;
                } else {
                    v12 = (void *)v8->f0x0_64;
                    if (v12 == NULL) {
                        v5 = v10;
                        v6 = 0;
                        v7 = NULL;
                    } else {
                        v7 = ((struct s_1400016d0_33 *)(((char *)(v12)) + (uint32_t)v4 * v8->f0x8_32));
                        if (*(uint8_t *)&v7->f0x30_32 == 3) {
                            return 0;
                        }
                        v5 = v10;
                        v6 = 1;
                    }
                }
            }
        }
    }
    if (v1 != 0) {
        v13 = *(uint32_u *)&g_14ab3cbf8;
        if (v13 != 0) {
            v14 = v13 - 1;
            v15 = *(uint64_u *)&g_14ab3cc00;
            v16 = v14 & v1;
            v17 = *(uint32_u *)(v15 + (v16 << 4));
            if (((v17 == v1) | (v17 == 0)) != 0) {
                v5 = v17 != 0;
            } else {
                v18 = (void *)(v15 + 16);
                do {
                    v16 = (uint32_t)(((v16 << 4) + (uint64_t)v18 - v15) >> 4) & v14;
                    v19 = v16 << 4;
                    v20 = *(uint32_u *)(v15 + v19);
                    v5 = v20 != 0;
                } while (v20 != 0 && v20 != v1);
            }
            if (v5 != 0) {
                v21 = ((struct s_140f770d0_34 *)(*(ptr_u *)(v15 + (v16 << 4) + 8)));
                if (v21 != NULL) {
                    v22 = *(uint64_u *)&g_14ab4e7c0;
                    v23 = v21->f0x10_16;
                    v24 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
                    *(uint64_u *)&g_14ab4e7c0 = v24;
                    v25 = ((uint32_t)v24 & 0x7fffffff) % v23;
                    v26 = (v25 << 3) + v21->f0x8_64;
                    v27 = *(uint32_u *)(v21->f0x18_64 + ((uint64_t)v25 << 2));
                    goto L_b30;
                }
            }
        }
    }
    if (v2 == 0) {
        return 0;
    }
    v28 = *(uint32_u *)&g_14ab3cc08;
    if (v28 == 0) {
        return 0;
    }
    v29 = v28 - 1;
    v30 = *(uint64_u *)&g_14ab3cc10;
    v31 = v29 & v2;
    v32 = *(uint32_u *)(v30 + (v31 << 4));
    if (__builtin_expect(!!(((v32 == v2) | (v32 == 0)) != 0), 0)) {
        v33 = v32 != 0;
    } else {
        v34 = (void *)(v30 + 16);
        do {
            v31 = (uint32_t)(((v31 << 4) + (uint64_t)v34 - v30) >> 4) & v29;
            v35 = v31 << 4;
            v36 = *(uint32_u *)(v30 + v35);
            v33 = v36 != 0;
        } while (v36 != 0 && v36 != v2);
    }
    if (v33 == 0) {
        return 0;
    }
    v26 = v30 + (v31 << 4) + 8;
    v21 = NULL;
    v27 = 0;
L_b30:
    v37 = ((struct s_140f770d0_35 *)(*(ptr_u *)v26));
    if (v37 == NULL) {
        return 0;
    }
    v38 = as_f32(a1->f0xb4_32);
    if (__builtin_expect(!!((v37->f0x99_8 & 0xc) != 4), 1)) {
        local_1178 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v39 = sub_145362640(((struct s_1400044d0_16 *)(&local_1178)), local_928);
        v40 = (*(float_u *)local_928 > 0.0f) & (uint8_t)v39;
        v41 = ((uint64_t)local_928 & 0xffffffffffffff00) | v40;
        if (v40 == 1) {
            if ((v37->f0x99_8 & 4) == 0) {
                return 0;
            }
            v38 = 15.0f;
        }
    } else {
        v41 = 0;
    }
    v42 = ((char *)((void *)a1)) + 64;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v43 = ((char *)((void *)a1)) + 96;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v44 = ((char *)((void *)a1)) + 80;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v45 = ((char *)((void *)a1)) + 112;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&a1->f0x80_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v46 = (uint32_t)sub_14206b190();
    if (v46 == 0) {
        return 0;
    }
    v47 = v37->f0x99_8 & 8;
    local_1380 = v46;
    v48 = (v41 & 0xffffffffffffff00) | 255;
    if (((uint8_t)v41 | (v47 == 0)) != 0) {
        v49 = v46;
    } else {
        v50 = sub_14206b280(a1);
        v49 = local_1380;
        if ((uint8_t)v50 != 0) {
            v51 = atomic_add8((uint64_t)&g_14a49ec74, 1);
            v52 = v51 / 30;
            v48 = (uint8_t)(v51 - (uint8_t)(((uint32_t)v52 << 5) - (uint32_t)((uint64_t)v52 << 1)));
        }
    }
    v53 = a1->f0x20_8;
    *(uint32_u *)&local_1358[28] = 0x1ffff;
    *(uint32_u *)&local_1358[304] = 0xffffffff;
    *(uint16_u *)&local_1358[308] = 0xffff;
    local_1374 = v48;
    *(uint32_u *)&local_1358[360] = 0;
    *(uint128_t *)&local_1358[368] = 0;
    *(uint32_u *)&local_1358[384] = 0;
    *(uint64_u *)&local_1358[388] = 0x3f8000003e4ccccd;
    *(uint64_u *)&local_1358[396] = 0x3f80000040a00000;
    *(uint64_u *)&local_1358[404] = 0x3f8000003f19999a;
    *(uint16_u *)&local_1358[412] = 0;
    *(uint32_u *)&local_1358[24] = v49;
    *(ptr_u *)local_1358 = v21;
    *(ptr_u *)&local_1358[8] = v37;
    *(ptr_u *)&local_1358[16] = ((char *)((void *)g_146520350)) + (v53 << 5);
    v54 = ((struct s_140c60ff0_41 *)(*(ptr_u *)&g_14a9b33c0));
    v55 = a1->f0x18_64;
    local_1368 = (uint64_t)v54;
    v56 = a1->f0x28_64;
    *(uint64_u *)&local_1358[40] = v55;
    v57 = (uint16_t)v56;
    *(uint128_u *)&local_1358[56] = *(uint128_u *)&a1->f0x28_16;
    if (v57 == v54->f0x188_64 || v57 == v54->f0x190_64) {
        v58 = ((uint64_t)v21 & 0xffffffffffffff00) | *(uint8_t *)&local_1358[429];
        v59 = (v57 & 0xffffffffffffff00) | 1;
        v60 = 4;
    } else {
        v59 = (v57 & 0xffffffffffffff00) | (uint8_t)(v57 == v54->f0x198_64);
        v60 = v59 << 2;
        v58 = ((uint64_t)v21 & 0xffffffffffffff00) | *(uint8_t *)&local_1358[429];
    }
    v61 = (uint8_t)v58 & 0xfb;
    local_1378 = v53;
    *(uint64_u *)local_1370 = v56;
    v62 = v60 | v61;
    v63 = v62;
    *(uint8_t *)&local_1358[429] = v62;
    if (((uint8_t)v59 & v6) == 1 && (v7->f0xb0_8 & 0x10) != 0) {
        v64 = (struct s_140f770d0_37 *)sub_144e258f0(v7);
        v56 = *(uint64_u *)local_1370;
        if (v64 != NULL) {
            v65 = *(float_u *)(v64->f0x1a8_64 + 188);
            v66 = v61 | ((!f32_lessgreater(v65, -1.0f) & !f32_unordered(v65, -1.0f)) << 2);
            *(uint8_t *)&local_1358[429] = v66;
            v63 = v66;
        }
    }
    v67 = (struct s_140f770d0_39 *)local_1368;
    local_1360 = (uint64_t)v42;
    *(ptr_u *)&local_1358[440] = v43;
    *(ptr_u *)&local_1358[432] = v45;
    v68 = v67->f0x1c_32;
    v69 = v67->f0x10_64 & v56;
    v70 = (void *)v67->f0x20_64;
    v71 = v69 >= v67->f0x18_32;
    v72 = v71 ? 0 : v69 * v68;
    v73 = *(uint8_t *)(((char *)(v70)) + (v71 ? 0 : v69) * v68 + 140);
    local_1381 = v73;
    if (v6 != 0) {
        v74 = 0;
        v75 = local_1378;
    } else {
        v75 = local_1378;
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v70)) + v72 + 141) | v73) == 0), 1)) {
            v74 = 0;
        } else {
            v74 = (v37->f0x99_8 & 0x40) >> 6;
        }
    }
    v76 = v63 & 0xe7;
    v77 = (*(uint8_t *)&local_1358[431] & 0xfe) | v74;
    local_1379 = v77;
    *(uint8_t *)&local_1358[431] = v77;
    v78 = *(ptr_u *)&local_1358[440];
    *(uint128_t *)&local_1358[80] = *(uint128_t *)local_1360;
    *(uint128_t *)&local_1358[96] = *(uint128_t *)v44;
    v79 = *(ptr_u *)&local_1358[432];
    *(uint128_t *)&local_1358[112] = *(uint128_t *)v78;
    *(uint128_t *)&local_1358[128] = *(uint128_t *)v79;
    *(uint128_t *)&local_1358[272] = *(uint128_t *)&a1->f0x80_32;
    v80 = *(uint128_t *)&local_1358[272];
    v81 = v37->f0x7c_32;
    v82 = v_shuffle32x4(v80, v_fmul32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v80), 0, 1, 6, 3);
    *(uint128_t *)&local_1358[272] = v82;
    *(uint8_t *)&local_1358[429] = (a1->f0x119_8 << 4) | (a1->f0x118_8 << 3) | v76;
    v83 = ((char *)((void *)v37)) + 64;
    v84 = *(uint128_t *)v83;
    v85 = movemask32x4(v_fcmp_oeq32x4(v84, 0));
    v86 = ~(uint8_t)v85;
    v87 = (struct s_140f770d0_40 *)(((uint64_t)v85 & 0xffffffffffffff00) | v86);
    if ((v86 & 3) != 0) {
        v88 = (uint128_t)as_u32(as_f32((uint32_t)v84) * as_f32((uint32_t)v82));
        v89 = v_fmuladd32x4(*(uint128_t *)&local_1358[96], v_shuffle32x4(v88, v88, 0, 0, 0, 0), *(uint128_u *)&local_1358[80]);
        *(uint128_t *)&local_1358[80] = v89;
        v90 = v_fmul32x4(v82, *(uint128_u *)v83);
        *(uint128_t *)&local_1358[80] = v_fmuladd32x4(v_shuffle32x4(v90, v90, 1, 1, 5, 5), *(uint128_u *)&local_1358[112], v89);
        *(uint8_t *)&local_1358[429] = v76;
    }
    v91 = a1->f0xc0_f32;
    v92 = local_1380;
    if (v75 != 25 && a1->f0x126_8 == 0) {
        v93 = *(uint16_u *)local_1370;
        v87 = (struct s_140f770d0_40 *)local_1368;
        if (v93 == v87->f0x338_64 || v93 == v87->f0x340_64 || v93 == v87->f0x2e0_64 || v93 == v87->f0x148_64 || v93 == v87->f0x128_64 || v93 == v87->f0x158_64 || v93 == v87->f0x168_64 || v93 == v87->f0x138_64 || v93 == v87->f0x118_64 || v93 == v87->f0x180_64) {
            v91 = f32_max_x86(f32_max_x86(v91, 0.3f * a1->f0x80_f32), 0.3f * a1->f0x84_f32);
        }
    }
    v94 = a1->f0xa8_f32;
    if (v37->f0x5c_f32 > 0.0f || v94 > 0.0f) {
        if (a2 == NULL) {
            v95 = ((uint64_t)v87 & 0xffffffffffff0000) | 0xffff;
            goto L_b85;
        }
    } else {
        v95 = ((uint64_t)v87 & 0xffffffffffff0000) | 0xffff;
        if (a2 == NULL) {
            v94 = a1->f0xa8_f32;
            goto L_b85;
        }
        if (v37->f0x30_32 == 0) {
            v94 = a1->f0xa8_f32;
            goto L_b85;
        }
    }
    v95 = sub_14095b900(a2);
    if ((uint16_t)v95 > 8963) {
        v92 = local_1380;
        v94 = a1->f0xa8_f32;
    } else {
        v96 = ((uint64_t)(uint16_t)v95 << 1) + (uint64_t)g_149e4a210;
        v97 = atomic_add16(v96, 1);
        v92 = local_1380;
        v94 = a1->f0xa8_f32;
    }
L_b85:
    *(uint16_u *)&local_1358[308] = v95;
    if (!(v94 >= 0.0f)) {
        v94 = v37->f0x5c_f32;
    }
    *(float_u *)&local_1358[312] = v94;
    *(uint32_u *)&local_1358[304] = a1->f0xa0_32;
    *(uint128_t *)&local_1358[288] = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v98 = a1->f0xac_64;
    *(uint64_u *)&local_1358[316] = v_fmul32x4(v98, v98);
    *(float_u *)&local_1358[324] = v91 * v91;
    *(uint8_t *)&local_1358[49] = *(uint64_u *)(v37->f0x8_64 + 32) == 0 ? (uint32_t)a1->f0x22_8 : 1;
    v99 = a1->f0x11b_8;
    if (v99 != 0) {
        *(uint8_t *)&local_1358[48] = 1;
        v100 = 0x1ffff;
    } else {
        v101 = a1->f0x20_32;
        if (__builtin_expect(!!(((uint64_t)0x6405c4f1 >> ((uint64_t)v101 & 0x3f)) & 1 && ((uint32_t)((uint64_t)0x17003b2d >> ((uint8_t)v101 & 0x3f)) & 1) == 0), 0)) {
            *(uint8_t *)&local_1358[48] = 1;
            v100 = 0x1ffff;
        } else {
            v102 = a1->f0x21_8;
            *(uint8_t *)&local_1358[48] = v102;
            if (__builtin_expect(!!(v102 != 0), 0)) {
                v100 = 0x1ffff;
            } else {
                v100 = a1->f0x8_32;
            }
        }
    }
    *(uint32_u *)&local_1358[28] = v100;
    v103 = *(uint8_t *)&local_1358[429];
    *(float_u *)&local_1358[328] = v38;
    *(uint32_u *)&local_1358[332] = a1->f0xb8_32;
    v104 = a1->f0xbc_f32;
    if (v38 != -1.0f) {
        v104 = as_f32((uint32_t)~(int32_t)-(int32_t)(v104 < 0.0f) & as_u32(f32_min_x86(v38, v104)));
    }
    *(float_u *)&local_1358[336] = v104;
    v105 = v6 == 0 ? 0 : (uint32_t)(uint8_t)(a1->f0x11a_8 << 5);
    *(uint8_t *)&local_1358[429] = (a1->f0x11c_8 << 7) | ((v99 << 6) | (v103 & 0x1d)) | v105 | 2;
    v106 = (a1->f0x121_8 << 6) | ((a1->f0x120_8 << 4) | ((a1->f0x124_8 << 1) | a1->f0x11d_8));
    v107 = *(uint32_u *)&g_14a49c540;
    *(uint8_t *)&local_1358[428] = local_1374;
    *(uint64_u *)&local_1358[420] = a1->f0x110_64;
    *(uint128_u *)&local_1358[340] = *(uint128_u *)(((char *)((void *)a1)) + 196);
    v108 = *(v256_u *)(((char *)((void *)a1)) + 220);
    *(v256_u *)&local_1358[384] = *(v256_u *)(((char *)((void *)a1)) + 236);
    *(v256_u *)&local_1358[368] = v108;
    *(uint8_t *)&local_1358[364] = a1->f0x20_8;
    v109 = a1->f0xd8_32;
    *(uint32_u *)&local_1358[360] = v109;
    v110 = a1->f0x10c_32;
    *(uint32_u *)&local_1358[416] = v110;
    *(uint32_u *)&local_1358[356] = a1->f0xd4_32;
    if (v107 > 1249) {
        v111 = 0;
    } else {
        local_1198 = *(uint128_t *)local_1360;
        v112 = sub_1439d1b30(&local_1198);
        v111 = (uint8_t)v112 << 7;
        v92 = local_1380;
    }
    v113 = v6 ^ 1;
    v114 = (a1->f0x122_8 << 5) | v111;
    *(uint64_u *)&local_1358[32] = a1->f0x10_64;
    *(uint8_t *)&local_1358[430] = (a1->f0x11f_8 << 3) | ((a1->f0x11e_8 << 2) | v114) | v106;
    v115 = (local_1379 & 0xc1) | (a1->f0x127_8 << 1);
    *(uint8_t *)&local_1358[431] = (a1->f0x128_8 << 3) | v115 | 4;
    if ((((v110 != -1) & v6) | (v105 != 0)) != 1) {
        v116 = local_1381;
        *(uint32_u *)&local_1358[416] = 0xffffffff;
        *(uint64_u *)&local_1358[144] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1358[152] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1358[160] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1358[168] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1358[176] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1358[184] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1358[192] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1358[200] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1358[208] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1358[216] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1358[224] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1358[232] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1358[240] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1358[248] = 0x7f7fffff7f7fffff;
        v117 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        *(uint128_t *)&local_1358[256] = v117;
    } else {
        v118 = (struct s_140f770d0_42 *)VCALL(v7, 21)(v7, v115, v113);
        v119 = a1->f0x10c_32;
        v120 = (v119 != -1) & (v118 != NULL);
        v121 = (__clobbered_rcx & 0xffffffffffffff00) | v120;
        if (v120 != 1 || a1->f0x123_8 != 1) {
            v122 = v110;
        } else {
            v123 = ((struct s_140f770d0_43 *)(*(ptr_u *)&g_14a9b33c0));
            v121 = a1->f0x28_16;
            if (v121 == v123->f0x148_64 || v121 == v123->f0x150_64 || v121 == v123->f0x158_64 || v121 == v123->f0x160_64 || v121 == v123->f0x168_64 || v121 == v123->f0x170_64 || v121 == v123->f0x178_64) {
                v124 = (uint32_t)sub_144da5a50(v118, v119);
                v125 = v124 != -1 ? v124 : v110;
                *(uint32_u *)&local_1358[416] = v125;
                v121 = __clobbered_rcx;
                v122 = v125;
            } else {
                v122 = v110;
            }
        }
        v126 = *(uint128_t *)(((char *)((void *)v7)) + 64);
        v127 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        v128 = *(uint128_t *)(((char *)((void *)v7)) + 80);
        v129 = *(uint128_t *)(((char *)((void *)v7)) + 96);
        v116 = local_1381;
        v130 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v127, v127, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v131 = v_fadd32x4(v_shuffle32x4(v128, v_shuffle32x4(v129, v128, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v132 = v_fmul32x4(v131, v126);
        v133 = v_fmul32x4(v131, v128);
        v134 = v_fmul32x4(v131, v129);
        v135 = v_shuffle32x4(v132, v132, 1, 2, 4, 7);
        v136 = v_shuffle32x4(v133, v133, 2, 0, 5, 7);
        v137 = v_shuffle32x4(v132, v132, 2, 0, 5, 7);
        v138 = v_shuffle32x4(v133, v133, 1, 2, 4, 7);
        v139 = v_shuffle32x4(v134, v134, 1, 2, 4, 7);
        v140 = v_shuffle32x4(v134, v134, 2, 0, 5, 7);
        v141 = v_fmuladd32x4(v_fneg32x4(v138), v137, v_fmul32x4(v135, v136));
        v142 = v_fmuladd32x4(v_fneg32x4(v135), v140, v_fmul32x4(v139, v137));
        v143 = v_fmuladd32x4(v_fneg32x4(v139), v136, v_fmul32x4(v140, v138));
        v144 = v_shuffle32x4(v_fmul32x4(v141, v134), 0, 0, 1, 2, 7);
        v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
        v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
        v147 = rcpps(v146);
        v148 = v_shuffle32x4(v142, 0, 0, 4, 1, 5);
        v149 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v130, v130, 1, 3), 0x4200000042000000, v127), *(uint128_u *)&local_1358[80]), v_fmuladd32x4(v_fmuladd32x4(v147, v146, u128(0xbf800000bf800000, 0xbf800000bf800000)), v147, v_fneg32x4(v147)));
        v150 = v_shuffle32x4(v143, v141, 0, 4, 1, 5);
        v151 = (uint32_t)v149;
        v152 = v_shuffle32x4(v126, v129, 0, 4, 1, 5);
        *(uint128_t *)&local_1358[144] = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v143, v141, 2, 6, 3, 7), v_shuffle32x4(v142, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v149, v149, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v150, v148, 2, 6, 3, 7), v_shuffle32x4(v149, v149, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_shuffle32x4(v150, v148, 0, 4, 1, 5))));
        v153 = v_shuffle32x4(v128, 0, 0, 4, 1, 5);
        v154 = v_shuffle32x4(v_shuffle32x4(v126, v129, 2, 6, 3, 7), v_shuffle32x4(v128, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v155 = v_shuffle32x4(v152, v153, 0, 4, 1, 5);
        v156 = v_shuffle32x4(v152, v153, 2, 6, 3, 7);
        v157 = *(uint32_u *)&local_1358[96];
        v158 = *(uint32_u *)&local_1358[100];
        v159 = *(uint32_u *)&local_1358[104];
        *(uint128_t *)&local_1358[160] = v_fmuladd32x4(v154, v_shuffle32x4(v159, v159, 0, 0, 0, 0), v_fmuladd32x4(v156, v_shuffle32x4(v158, v158, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v157, v157, 0, 0, 0, 0), v155)));
        v160 = *(uint32_u *)&local_1358[112];
        v161 = *(uint32_u *)&local_1358[116];
        v162 = *(uint32_u *)&local_1358[120];
        *(uint128_t *)&local_1358[176] = v_fmuladd32x4(v154, v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_fmuladd32x4(v156, v_shuffle32x4(v161, v161, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), v155)));
        v163 = *(uint32_u *)&local_1358[128];
        v164 = *(uint32_u *)&local_1358[132];
        v165 = *(uint32_u *)&local_1358[136];
        *(uint128_t *)&local_1358[192] = v_fmuladd32x4(v154, v_shuffle32x4(v165, v165, 0, 0, 0, 0), v_fmuladd32x4(v156, v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v155)));
        if (v118 != NULL) {
            if (v122 != -1) {
                sub_140797890(v118, v122, local_928);
                v166 = *(uint128_t *)local_928;
                v167 = *(uint32_u *)&local_928[12];
                v168 = v_shuffle32x4(v167, v167, 0, 0, 0, 0);
                v169 = *(uint128_t *)&local_928[16];
                v170 = *(uint128_t *)&local_928[32];
                v171 = v_fadd32x4(v166, v166);
                v172 = v_shuffle32x4(v166, v166, 1, 2, 4, 7);
                v173 = v_shuffle32x4(v166, v166, 2, 0, 5, 7);
                v174 = v_shuffle32x4(v171, v171, 1, 2, 4, 7);
                v175 = v_shuffle32x4(v171, v171, 2, 0, 5, 7);
                v176 = v_fmuladd32x4(v173, v171, v_fmul32x4(v174, v168));
                v177 = v_fmuladd32x4(v_fneg32x4(v168), v175, v_fmul32x4(v172, v171));
                v178 = v_fmuladd32x4(v_fneg32x4(v175), v173, v_fneg32x4(v_fmuladd32x4(v172, v174, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v179 = v_fmul32x4(v_shuffle32x4(v177, v_shuffle32x4(v178, v176, 0, 5, 2, 3), 4, 5, 2, 3), v170);
                v180 = v_fmul32x4(v_shuffle32x4(v176, v_shuffle32x4(v177, v178, 0, 5, 2, 3), 4, 5, 2, 3), v170);
                v181 = v_fmul32x4(v_shuffle32x4(v178, v_shuffle32x4(v176, v177, 0, 5, 2, 3), 4, 5, 2, 3), v170);
                v182 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v169, v169, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v183 = v_shuffle32x4(v180, v180, 2, 0, 5, 7);
                v184 = v_shuffle32x4(v180, v180, 1, 2, 4, 7);
                v185 = v_shuffle32x4(v181, v181, 2, 0, 5, 7);
                v186 = v_shuffle32x4(v181, v181, 1, 2, 4, 7);
                v187 = v_fmuladd32x4(v_shuffle64x2(v182, v182, 1, 3), 0x4200000042000000, v169);
                v188 = v_shuffle32x4(v179, v179, 1, 2, 4, 7);
                v189 = v_shuffle32x4(v179, v179, 2, 0, 5, 7);
                v190 = v_fmuladd32x4(v_fneg32x4(v184), v189, v_fmul32x4(v188, v183));
                v191 = v_fmuladd32x4(v_fneg32x4(v186), v183, v_fmul32x4(v184, v185));
                v192 = v_fmuladd32x4(v_fneg32x4(v188), v185, v_fmul32x4(v186, v189));
                v193 = v_shuffle32x4(v_fmul32x4(v190, v181), 0, 0, 1, 2, 7);
                v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
                v195 = v_shuffle32x4(v192, 0, 0, 4, 1, 5);
                v196 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
                v197 = rcpps(v196);
                v198 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v197, v196, u128(0xbf800000bf800000, 0xbf800000bf800000))), v197, v197);
                v199 = v_shuffle32x4(v191, v190, 0, 4, 1, 5);
                v200 = v_shuffle32x4(v199, v195, 0, 4, 1, 5);
                v201 = v_shuffle32x4(v199, v195, 2, 6, 3, 7);
                v202 = (uint32_t)v187;
                v203 = v_shuffle32x4(v_shuffle32x4(v191, v190, 2, 6, 3, 7), v_shuffle32x4(v192, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v204 = v_fmul32x4(v200, v198);
                v205 = v_fmul32x4(v201, v198);
                v206 = v_fmul32x4(v203, v198);
                v207 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v203), v_shuffle32x4(v187, v187, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v201, v_shuffle32x4(v187, v187, 1, 1, 5, 5), v_fmul32x4(v200, v_shuffle32x4(v202, v202, 0, 0, 0, 0))))), v198);
                if (((uint32_t)28 >> (v7->f0x30_32 & 0x1f)) & 1) {
                    if ((uint32_t)sub_1400b6b80(((struct class_1463e5de0 *)(v7->f0x20_64))) == 0) {
                        v116 = local_1381;
                        v92 = local_1380;
                    } else {
                        v208 = *(uint32_u *)&local_1358[416];
                        v92 = local_1380;
                        v209 = v118->f0x1d0_32;
                        v210 = v208 - v209;
                        if (v208 >= v209) {
                            v211 = ((char *)((void *)v118)) + 416;
                        } else {
                            v211 = (void *)(v118->f0x18_64 + 48);
                            v210 = v208;
                        }
                        v212 = *(ptr_u *)v211;
                        v213 = ((char *)(v212)) + ((int64_t)v210 << 6);
                        v214 = *(uint128_t *)(((char *)(v213)) + 16);
                        v215 = *(uint128_t *)v213;
                        v216 = *(uint128_t *)(((char *)(v213)) + 32);
                        v217 = v_shuffle32x4(v215, v216, 0, 4, 1, 5);
                        v218 = v_shuffle32x4(v214, 0, 0, 4, 1, 5);
                        v219 = *(uint32_u *)(((char *)(v213)) + 52);
                        v220 = v_shuffle32x4(v_shuffle32x4(v215, v216, 2, 6, 3, 7), v_shuffle32x4(v214, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v221 = v_shuffle32x4(v217, v218, 0, 4, 1, 5);
                        v222 = v_shuffle32x4(v217, v218, 2, 6, 3, 7);
                        v223 = *(uint32_u *)(((char *)(v213)) + 48);
                        v224 = *(uint32_u *)(((char *)(v213)) + 56);
                        v225 = (uint32_t)v204;
                        v226 = (uint32_t)v205;
                        v227 = (uint32_t)v206;
                        v228 = (uint32_t)v207;
                        v204 = v_fmuladd32x4(v220, v_shuffle32x4(v204, v204, 2, 2, 6, 6), v_fmuladd32x4(v222, v_shuffle32x4(v204, v204, 1, 1, 5, 5), v_fmul32x4(v221, v_shuffle32x4(v225, v225, 0, 0, 0, 0))));
                        v207 = v_fmuladd32x4(v220, v_shuffle32x4(v207, v207, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v222), v_shuffle32x4(v207, v207, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v221), v_shuffle32x4(v228, v228, 0, 0, 0, 0), v_fmuladd32x4(v220, v_shuffle32x4(v224, v224, 0, 0, 0, 0), v_fmuladd32x4(v222, v_shuffle32x4(v219, v219, 0, 0, 0, 0), v_fmul32x4(v221, v_shuffle32x4(v223, v223, 0, 0, 0, 0))))))));
                        v205 = v_fmuladd32x4(v220, v_shuffle32x4(v205, v205, 2, 2, 6, 6), v_fmuladd32x4(v222, v_shuffle32x4(v205, v205, 1, 1, 5, 5), v_fmul32x4(v221, v_shuffle32x4(v226, v226, 0, 0, 0, 0))));
                        v206 = v_fmuladd32x4(v220, v_shuffle32x4(v206, v206, 2, 2, 6, 6), v_fmuladd32x4(v222, v_shuffle32x4(v206, v206, 1, 1, 5, 5), v_fmul32x4(v221, v_shuffle32x4(v227, v227, 0, 0, 0, 0))));
                        v116 = local_1381;
                    }
                } else {
                    v116 = local_1381;
                    v92 = local_1380;
                }
                v229 = *(uint32_u *)&local_1358[80];
                v230 = *(uint32_u *)&local_1358[84];
                v231 = *(uint32_u *)&local_1358[88];
                *(uint128_t *)&local_1358[208] = v_fmuladd32x4(v206, v_shuffle32x4(v231, v231, 0, 0, 0, 0), v_fmuladd32x4(v205, v_shuffle32x4(v230, v230, 0, 0, 0, 0), v_fmuladd32x4(v204, v_shuffle32x4(v229, v229, 0, 0, 0, 0), v207)));
                v232 = *(uint32_u *)&local_1358[96];
                v233 = *(uint32_u *)&local_1358[100];
                v234 = *(uint32_u *)&local_1358[104];
                v235 = v_fmuladd32x4(v206, v_shuffle32x4(v234, v234, 0, 0, 0, 0), v_fmuladd32x4(v205, v_shuffle32x4(v233, v233, 0, 0, 0, 0), v_fmul32x4(v204, v_shuffle32x4(v232, v232, 0, 0, 0, 0))));
                v236 = v_shuffle32x4(v_fmul32x4(v235, v235), 0, 0, 1, 2, 7);
                v237 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
                v238 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
                v239 = rsqrtps(v238);
                *(uint128_t *)&local_1358[224] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v239, v239), v238), u128(0x3f0000003f000000, 0x3f0000003f000000)), v239, v239), v235);
                v240 = *(uint32_u *)&local_1358[112];
                v241 = *(uint32_u *)&local_1358[116];
                v242 = *(uint32_u *)&local_1358[120];
                v243 = v_fmuladd32x4(v206, v_shuffle32x4(v242, v242, 0, 0, 0, 0), v_fmuladd32x4(v205, v_shuffle32x4(v241, v241, 0, 0, 0, 0), v_fmul32x4(v204, v_shuffle32x4(v240, v240, 0, 0, 0, 0))));
                v244 = v_shuffle32x4(v_fmul32x4(v243, v243), 0, 0, 1, 2, 7);
                v245 = v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7));
                v246 = v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7));
                v247 = rsqrtps(v246);
                *(uint128_t *)&local_1358[240] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v247, v247), v246), u128(0x3f0000003f000000, 0x3f0000003f000000)), v247, v247), v243);
                v248 = *(uint32_u *)&local_1358[128];
                v249 = *(uint32_u *)&local_1358[132];
                v250 = *(uint32_u *)&local_1358[136];
                v251 = v_fmuladd32x4(v206, v_shuffle32x4(v250, v250, 0, 0, 0, 0), v_fmuladd32x4(v205, v_shuffle32x4(v249, v249, 0, 0, 0, 0), v_fmul32x4(v204, v_shuffle32x4(v248, v248, 0, 0, 0, 0))));
                v252 = v_shuffle32x4(v_fmul32x4(v251, v251), 0, 0, 1, 2, 7);
                v253 = v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
                v254 = v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7));
                v255 = rsqrtps(v254);
                v256 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v255, v255), v254), u128(0x3f0000003f000000, 0x3f0000003f000000)), v255, v255), v251);
                *(uint128_t *)&local_1358[256] = v256;
                goto L_b123;
            }
        }
        v92 = local_1380;
        *(uint128_t *)&local_1358[208] = *(uint128_t *)&local_1358[144];
        *(uint128_t *)&local_1358[224] = *(uint128_t *)&local_1358[160];
        *(uint128_t *)&local_1358[240] = *(uint128_t *)&local_1358[176];
        *(uint128_t *)&local_1358[256] = *(uint128_t *)&local_1358[192];
    }
L_b123:
    v257 = v113 & v116;
    if (*(uint32_u *)&local_1358[360] == 0) {
        if (v27 == 0) {
            v27 = v37->f0x94_32;
        }
        *(uint32_u *)&local_1358[360] = v27;
    }
    if (v257 != 0) {
        *(uint8_t *)&local_1358[48] = 1;
        v258 = *(uint32_u *)&local_1358[272];
        v259 = *(uint32_u *)&local_1358[276];
        local_1188 = *(uint128_t *)&local_1358[80];
        v260 = sub_142033340(&local_1188, v258, v259);
        v92 = local_1380;
        if ((uint8_t)v260 != 0) {
            *(float_u *)&local_1358[280] = *(float_u *)&local_1358[280] + 0.4f;
            *(uint128_t *)&local_1358[80] = v_fmuladd32x4(*(uint128_t *)&local_1358[128], u128(0xbe4ccccdbe4ccccd, 0xbe4ccccdbe4ccccd), *(uint128_u *)&local_1358[80]);
        }
    }
    v261 = *(uint32_u *)&g_14a42f270;
    if (*(uint32_u *)&g_14a42f278 - *(uint32_u *)&g_14a42f274 < v261) {
        v92 = local_1380;
        v262 = v261;
        do {
            v263 = v262 - 1;
            v264 = *(uint32_u *)&g_14a42f278;
            for (;;) {
                v265 = *(uint32_u *)(*(uint64_u *)&g_14a42f280 + ((uint64_t)((uint32_t)v264 & v263) << 2));
                if (__builtin_expect(!!(v265 != (uint32_t)v264), 0)) {
                    v266 = *(uint32_u *)&g_14a42f278;
                    if (v265 < (uint32_t)v264) break;
                    v264 = v266;
                } else {
                    v267 = v264 + 1;
                    v268 = atomic_cas32((uint64_t)&g_14a42f278, (uint32_t)v264, v267);
                    v269 = (uint32_t)v264 == v268;
                    v264 = v269 ? (uint64_t)(uint32_t)v264 : (uint64_t)v268;
                    if (v269) {
                        v270 = (uint32_t)v264 & v263;
                        v271 = (void *)(v270 * 432 + *(uint64_u *)&g_14a42f288);
                        memcpy(v271, local_1358, 308);
                        if (__builtin_expect(!!((void *)v271 == local_1358), 1)) {
                            v272 = local_1380;
                        } else {
                            v273 = *(uint16_u *)&local_1358[308];
                            if (v273 < 8964) {
                                v274 = ((uint64_t)v273 << 1) + (uint64_t)g_149e4a210;
                                v275 = atomic_add16(v274, 1);
                            }
                            v276 = (struct s_1400b2470_0 *)sub_144fab510();
                            v277 = ((char *)(v271)) + 308;
                            v278 = *(uint16_u *)v277;
                            if (v278 < 8964) {
                                v279 = ((uint64_t)v278 << 1) + (uint64_t)g_149e4a210;
                                v280 = atomic_add16(v279, 0xffff);
                                if (v280 != 1) {
                                    v281 = v273;
                                    v272 = local_1380;
                                    *(uint16_u *)v277 = v281;
                                } else {
                                    sub_1400b2470(v276, v278);
                                    v282 = *(uint16_u *)&local_1358[308];
                                    v272 = local_1380;
                                    *(uint16_u *)v277 = v282;
                                }
                            } else {
                                v283 = v273;
                                v272 = local_1380;
                                *(uint16_u *)v277 = v283;
                            }
                        }
                        v284 = *(v256_u *)&local_1358[312];
                        v285 = *(v256_u *)&local_1358[344];
                        v286 = *(v256_u *)&local_1358[376];
                        *(v256_u *)(((char *)(v271)) + 400) = *(v256_u *)&local_1358[400];
                        *(v256_u *)(((char *)(v271)) + 376) = v286;
                        *(v256_u *)(((char *)(v271)) + 344) = v285;
                        *(v256_u *)(((char *)(v271)) + 312) = v284;
                        *(uint32_u *)(*(uint64_u *)&g_14a42f280 + (v270 << 2)) = v267;
                        sub_140fd8430(v272);
                        if (a1->f0x123_8 != 1 || *(uint8_t *)&local_1358[48] != 0) goto L_b139;
                        v287 = *(uint8_t *)&local_1358[430];
                        *(uint8_t *)&local_1358[49] = 1;
                        *(uint8_t *)&local_1358[429] = *(uint8_t *)&local_1358[429] | 0x80;
                        *(uint8_t *)&local_1358[430] = (v287 & 0xcc) | 0x21;
                        if ((*(uint8_t *)&local_1358[431] & 4) == 0) {
                            v288 = *(uint32_u *)&g_14a42f270;
                            if (*(uint32_u *)&g_14a42f278 - *(uint32_u *)&g_14a42f274 >= v288) goto L_b139;
                            v289 = v288;
                            do {
                                v290 = v289 - 1;
                                v291 = *(uint32_u *)&g_14a42f278;
                                for (;;) {
                                    v292 = *(uint32_u *)(*(uint64_u *)&g_14a42f280 + ((uint64_t)((uint32_t)v291 & v290) << 2));
                                    if (v292 != (uint32_t)v291) {
                                        v293 = *(uint32_u *)&g_14a42f278;
                                        if (v292 < (uint32_t)v291) break;
                                        v291 = v293;
                                    } else {
                                        v294 = v291 + 1;
                                        v295 = atomic_cas32((uint64_t)&g_14a42f278, (uint32_t)v291, v294);
                                        v296 = (uint32_t)v291 == v295;
                                        v291 = v296 ? (uint64_t)(uint32_t)v291 : (uint64_t)v295;
                                        if (v296) {
                                            v297 = (uint32_t)v291 & v290;
                                            v298 = (void *)(v297 * 432 + *(uint64_u *)&g_14a42f288);
                                            memcpy(v298, local_1358, 308);
                                            if ((void *)v298 != local_1358) {
                                                v299 = *(uint16_u *)&local_1358[308];
                                                if (v299 < 8964) {
                                                    v300 = ((uint64_t)v299 << 1) + (uint64_t)g_149e4a210;
                                                    v301 = atomic_add16(v300, 1);
                                                }
                                                v302 = (struct s_1400b2470_0 *)sub_144fab510();
                                                v303 = ((char *)(v298)) + 308;
                                                v304 = *(uint16_u *)v303;
                                                if (__builtin_expect(!!(v304 < 8964), 0)) {
                                                    v305 = ((uint64_t)v304 << 1) + (uint64_t)g_149e4a210;
                                                    v306 = atomic_add16(v305, 0xffff);
                                                    if (v306 != 1) {
                                                        v307 = v299;
                                                    } else {
                                                        sub_1400b2470(v302, v304);
                                                        v307 = *(uint16_u *)&local_1358[308];
                                                    }
                                                } else {
                                                    v307 = v299;
                                                }
                                                *(uint16_u *)v303 = v307;
                                            }
                                            v308 = *(v256_u *)&local_1358[312];
                                            v309 = *(v256_u *)&local_1358[344];
                                            v310 = *(v256_u *)&local_1358[376];
                                            *(v256_u *)(((char *)(v298)) + 400) = *(v256_u *)&local_1358[400];
                                            *(v256_u *)(((char *)(v298)) + 376) = v310;
                                            *(v256_u *)(((char *)(v298)) + 344) = v309;
                                            *(v256_u *)(((char *)(v298)) + 312) = v308;
                                            *(uint32_u *)(*(uint64_u *)&g_14a42f280 + (v297 << 2)) = v294;
                                            sub_140fd8430(local_1380);
                                            goto L_b139;
                                        }
                                    }
                                }
                                v311 = *(uint32_u *)&g_14a42f270;
                                v289 = v311;
                            } while (v293 - *(uint32_u *)&g_14a42f274 < v289);
                            goto L_b139;
                        }
                        *(uint32_u *)&local_488[368] = 0;
                        *(uint128_u *)&local_488[376] = 0;
                        *(ptr_u *)&local_488[392] = local_2f8;
                        *(uint32_u *)&local_488[384] = 6;
                        *(uint64_u *)&local_2f8[48] = 128;
                        *(uint32_u *)&local_2f8[568] = 0;
                        sub_14010a590(((struct s_14010a590_0 *)(local_1158)));
                        if (*(uint8_t *)(*(uint64_u *)local_1158 + 30) != 3) {
                            memcpy(local_928, local_1158, 1312);
                        } else {
                            v312 = *(uint32_u *)&local_1158[36];
                            *(v256_u *)local_928 = *(v256_u *)local_1158;
                            *(uint64_u *)&local_928[32] = 256;
                            if (v312 != 0) {
                                v313 = (uint64_t)v312 << 2;
                                if (v312 >= 257) {
                                    *(uint32_u *)&local_928[32] = v312;
                                }
                                memcpy(&local_928[40], local_1130, v313);
                                *(uint32_u *)&local_928[36] = v312;
                            }
                            v314 = *(v256_u *)&local_1128[1048];
                            v315 = *(v256_u *)&local_1128[1080];
                            v316 = *(v256_u *)&local_1128[1016];
                            *(v256_u *)&local_928[1141] = *(v256_u *)&local_1128[1093];
                            *(v256_u *)&local_928[1128] = v315;
                            *(v256_u *)&local_928[1096] = v314;
                            v317 = *(v256_u *)&local_1128[1136];
                            v318 = *(v256_u *)&local_1128[1168];
                            *(v256_u *)&local_928[1064] = v316;
                            *(v256_u *)local_488 = v317;
                            *(v256_u *)&local_488[32] = v318;
                            v319 = *(v256_u *)&local_1128[1232];
                            *(v256_u *)&local_488[64] = *(v256_u *)&local_1128[1200];
                            *(v256_u *)&local_488[96] = v319;
                        }
                        v320 = *(uint128_t *)&local_1358[80];
                        v321 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)&local_1358[272]);
                        *(ptr_u *)local_928 = local_488;
                        v322 = (void *)sub_144febb80(local_928);
                        *(uint128_t *)local_1158 = v_fadd32x4(v320, v321);
                        local_1168 = v_fsub32x4(v320, v321);
                        sub_141554400(v322, &local_1168, local_1158);
                        *(ptr_u *)&local_488[376] = local_1158;
                        *(ptr_u *)local_1158 = local_1128;
                        *(uint128_u *)&local_1158[8] = 0;
                        *(uint64_u *)&local_1158[24] = 0x20ffffffff;
                        *(uint32_u *)&local_1158[32] = 0;
                        *(uint8_t *)&local_1158[36] = 0;
                        *(v256_u *)&local_1128[16] = v256(0, 0, 0, 0);
                        *(v256_u *)local_1128 = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[32] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[40] = 0xffff;
                        *(v256_u *)&local_1128[80] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[64] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[96] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[104] = 0xffff;
                        *(v256_u *)&local_1128[144] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[128] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[160] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[168] = 0xffff;
                        *(v256_u *)&local_1128[208] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[192] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[224] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[232] = 0xffff;
                        *(v256_u *)&local_1128[272] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[256] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[288] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[296] = 0xffff;
                        *(v256_u *)&local_1128[336] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[320] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[352] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[360] = 0xffff;
                        *(v256_u *)&local_1128[400] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[384] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[416] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[424] = 0xffff;
                        *(v256_u *)&local_1128[464] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[448] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[480] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[488] = 0xffff;
                        *(v256_u *)&local_1128[528] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[512] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[544] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[552] = 0xffff;
                        *(v256_u *)&local_1128[592] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[576] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[608] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[616] = 0xffff;
                        *(v256_u *)&local_1128[656] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[640] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[672] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[680] = 0xffff;
                        *(v256_u *)&local_1128[720] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[704] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[736] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[744] = 0xffff;
                        *(v256_u *)&local_1128[784] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[768] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[800] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[808] = 0xffff;
                        *(v256_u *)&local_1128[848] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[832] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[864] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[872] = 0xffff;
                        *(v256_u *)&local_1128[912] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[896] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[928] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[936] = 0xffff;
                        *(v256_u *)&local_1128[976] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[960] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[992] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[1000] = 0xffff;
                        *(v256_u *)&local_1128[1040] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[1024] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[1056] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[1064] = 0xffff;
                        *(v256_u *)&local_1128[1104] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[1088] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[1120] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[1128] = 0xffff;
                        *(v256_u *)&local_1128[1168] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[1152] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[1184] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[1192] = 0xffff;
                        *(v256_u *)&local_1128[1232] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[1216] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[1248] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[1256] = 0xffff;
                        *(v256_u *)&local_1128[1296] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[1280] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[1312] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[1320] = 0xffff;
                        *(v256_u *)&local_1128[1360] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[1344] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[1376] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[1384] = 0xffff;
                        *(v256_u *)&local_1128[1424] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[1408] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[1440] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[1448] = 0xffff;
                        *(v256_u *)&local_1128[1488] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[1472] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[1504] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[1512] = 0xffff;
                        *(v256_u *)&local_1128[1552] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[1536] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[1568] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[1576] = 0xffff;
                        *(v256_u *)&local_1128[1616] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[1600] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[1632] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[1640] = 0xffff;
                        *(v256_u *)&local_1128[1680] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[1664] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[1696] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[1704] = 0xffff;
                        *(v256_u *)&local_1128[1744] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[1728] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[1760] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[1768] = 0xffff;
                        *(v256_u *)&local_1128[1808] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[1792] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[1824] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[1832] = 0xffff;
                        *(v256_u *)&local_1128[1872] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[1856] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[1888] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[1896] = 0xffff;
                        *(v256_u *)&local_1128[1936] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[1920] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[1952] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[1960] = 0xffff;
                        *(v256_u *)&local_1128[2000] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1128[1984] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1128[2016] = 0xffffffff00000000;
                        *(uint16_u *)&local_1128[2024] = 0xffff;
                        if (__builtin_expect(!!(*(uint32_u *)&local_1158[32] == 3), 0)) {
                            sub_144e71130(*(uint32_u *)&local_1158[24]);
                            *(uint16_u *)&local_1158[30] = 0;
                            *(uint32_u *)&local_1158[32] = 0;
                            v323 = *(ptr_u *)local_1158;
                            if (v323 == NULL) goto L_b225;
                            memset(v323, 0, (uint32_t)*(uint16_u *)&local_1158[28] << 6);
                            if (*(uint16_u *)&local_1158[28] != 0) {
                                v324 = 0;
                                v325 = 42;
                                do {
                                    v324 = v324 + 1;
                                    v326 = *(uint64_u *)local_1158 + v325;
                                    *(uint64_u *)(v326 - 10) = 0xffffffff00000000;
                                    *(uint8_t *)v326 = 0;
                                    *(uint16_u *)(v326 - 2) = 0xffff;
                                    v325 = v325 + 64;
                                } while (v324 < *(uint16_u *)&local_1158[28]);
                            }
                        }
                        v327 = *(uint64_u *)local_1158;
                        if (__builtin_expect(!!(v327 == 0), 0)) {
                        L_b225:
                            sub_144ec6720();
                            v328 = *(uint16_u *)&local_1158[28];
                            v329 = (uint32_t)v328 << 6;
                            v330 = (struct s_140f770d0_51 *)sub_144f97130(v329);
                            if (__builtin_expect(!!(v328 != 0 && v330 != NULL), 1)) {
                                v331 = ((char *)((void *)v330)) + v329;
                                v332 = v330;
                                do {
                                    *(v256_u *)(((char *)((void *)v332)) + 16) = v256(0, 0, 0, 0);
                                    *(v256_u *)v332 = v256(0, 0, 0, 0);
                                    v332->f0x20_64 = 0xffffffff00000000;
                                    v332->f0x28_16 = 0xffff;
                                    v332 = ((struct s_1400dd220_37 *)(((char *)((void *)v332)) + 64));
                                } while (v332 != v331);
                            }
                            *(ptr_u *)local_1158 = v330;
                            sub_144ec6670();
                            *(uint8_t *)&local_1158[36] = 1;
                            v327 = *(uint64_u *)local_1158;
                        }
                        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_928)), ((void *)(v327)), *(uint16_u *)&local_1158[28], 0);
                        v333 = ((struct s_140f770d0_45 *)(*(ptr_u *)local_928));
                        v333->f0x10_64 = (uint64_t)local_1158;
                        *(uint64_u *)&local_928[1136] = 0x20000c0;
                        *(uint64_u *)&local_928[1144] = 0x200000;
                        *(uint32_u *)&local_2f8[568] = 640;
                        v333->f0x1f_8 = (v333->f0x1f_8 & 0xf8) | 5;
                        v333->f0x8_64 = sub_1452b3730(640);
                        sub_140ea2430(((struct s_1407f7ed0_32 *)(local_928)), v7, 240);
                        *(uint32_u *)&local_488[368] = 1;
                        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_928)), 0) != 0) {
                            if (*(uint16_u *)&local_1158[30] != 0) {
                                v334 = 0;
                                do {
                                    v335 = *(uint64_u *)(*(uint64_u *)local_1158 + (v334 << 6) + 32);
                                    v336 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v335 << 4);
                                    if (*(uint16_u *)(v336 + 8) != (uint16_t)(v335 >> 16)) {
                                        v337 = 0;
                                    } else {
                                        v338 = ((struct s_140f770d0_47 *)(*(ptr_u *)v336));
                                        if (v338 == NULL) {
                                            v337 = 0;
                                        } else {
                                            v339 = ((struct s_14010e990_37 *)(*(ptr_u *)(v338->f0x8_64 + 32)));
                                            if (v339 == NULL) {
                                                v337 = 0;
                                            } else {
                                                v340 = v335 >> 32;
                                                if ((uint16_t)(v335 >> 32) == 0xfffe) {
                                                    v341 = v335 >> 48;
                                                    v337 = VCALL(v339, 9)(v339, v341 == 0xffff ? 0 : (uint32_t)v341);
                                                } else if (v339->f0x10_8 != 6) {
                                                    v342 = v335 >> 48;
                                                    v337 = VCALL(v339, 9)(v339, v342 == 0xffff ? 0 : (uint32_t)v342);
                                                } else {
                                                    v343 = (uint16_t)sub_1403dc2f0(v338, v340);
                                                    if (v343 == 0xffff) {
                                                        v337 = 0;
                                                    } else if (v343 >= v339->f0x9a_16) {
                                                        v337 = 0;
                                                    } else {
                                                        v344 = ((struct s_14010e990_37 *)(*(ptr_u *)(v339->f0x70_64 + ((uint64_t)v343 << 3))));
                                                        if (v344 == NULL) {
                                                            v337 = 0;
                                                        } else {
                                                            v345 = v335 >> 48;
                                                            v337 = VCALL(v344, 9)(v344, v345 == 0xffff ? 0 : (uint32_t)v345);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    v346 = ((struct s_140f770d0_43 *)(*(ptr_u *)&g_14a9b33c0));
                                    v347 = (uint16_t)v337;
                                    if (v347 != v346->f0x148_64 && v347 != v346->f0x150_64 && v347 != v346->f0x158_64 && v347 != v346->f0x160_64 && v347 != v346->f0x168_64 && v347 != v346->f0x170_64 && v347 != v346->f0x178_64) goto continue_b202;
                                    *(uint32_u *)&local_1358[416] = (uint32_t)sub_14108d2a0(v335);
                                    *(uint8_t *)&local_1358[431] = *(uint8_t *)&local_1358[431] | 8;
                                    *(uint32_u *)&local_1358[28] = a1->f0x8_32;
                                    *(uint8_t *)&local_1358[429] = *(uint8_t *)&local_1358[429] | 0x20;
                                    v348 = *(uint32_u *)&g_14a42f270;
                                    if (*(uint32_u *)&g_14a42f278 - *(uint32_u *)&g_14a42f274 >= v348) goto continue_b202;
                                    v349 = v348;
                                    do {
                                        v350 = v349 - 1;
                                        v351 = *(uint32_u *)&g_14a42f278;
                                        for (;;) {
                                            v352 = *(uint32_u *)(*(uint64_u *)&g_14a42f280 + ((uint64_t)((uint32_t)v351 & v350) << 2));
                                            if (v352 != (uint32_t)v351) {
                                                v353 = *(uint32_u *)&g_14a42f278;
                                                if (v352 < (uint32_t)v351) break;
                                                v351 = v353;
                                            } else {
                                                v354 = v351 + 1;
                                                v355 = atomic_cas32((uint64_t)&g_14a42f278, (uint32_t)v351, v354);
                                                v356 = (uint32_t)v351 == v355;
                                                v351 = v356 ? (uint64_t)(uint32_t)v351 : (uint64_t)v355;
                                                if (v356) {
                                                    v357 = (uint32_t)v351 & v350;
                                                    v358 = (void *)(v357 * 432 + *(uint64_u *)&g_14a42f288);
                                                    memcpy(v358, local_1358, 308);
                                                    if ((void *)v358 == local_1358) {
                                                        v359 = local_1380;
                                                    } else {
                                                        v360 = *(uint16_u *)&local_1358[308];
                                                        if (__builtin_expect(!!(v360 < 8964), 0)) {
                                                            v361 = ((uint64_t)v360 << 1) + (uint64_t)g_149e4a210;
                                                            v362 = atomic_add16(v361, 1);
                                                        }
                                                        v363 = (struct s_1400b2470_0 *)sub_144fab510();
                                                        v364 = ((char *)(v358)) + 308;
                                                        v365 = *(uint16_u *)v364;
                                                        if (__builtin_expect(!!(v365 < 8964), 0)) {
                                                            v366 = ((uint64_t)v365 << 1) + (uint64_t)g_149e4a210;
                                                            v367 = atomic_add16(v366, 0xffff);
                                                            if (v367 != 1) {
                                                                v368 = v360;
                                                                v359 = local_1380;
                                                                *(uint16_u *)v364 = v368;
                                                            } else {
                                                                sub_1400b2470(v363, v365);
                                                                v369 = *(uint16_u *)&local_1358[308];
                                                                v359 = local_1380;
                                                                *(uint16_u *)v364 = v369;
                                                            }
                                                        } else {
                                                            v370 = v360;
                                                            v359 = local_1380;
                                                            *(uint16_u *)v364 = v370;
                                                        }
                                                    }
                                                    v371 = *(v256_u *)&local_1358[312];
                                                    v372 = *(v256_u *)&local_1358[344];
                                                    v373 = *(v256_u *)&local_1358[376];
                                                    *(v256_u *)(((char *)(v358)) + 400) = *(v256_u *)&local_1358[400];
                                                    *(v256_u *)(((char *)(v358)) + 376) = v373;
                                                    *(v256_u *)(((char *)(v358)) + 344) = v372;
                                                    *(v256_u *)(((char *)(v358)) + 312) = v371;
                                                    *(uint32_u *)(*(uint64_u *)&g_14a42f280 + (v357 << 2)) = v354;
                                                    sub_140fd8430(v359);
                                                    goto continue_b202;
                                                }
                                            }
                                        }
                                        v374 = *(uint32_u *)&g_14a42f270;
                                        v349 = v374;
                                    } while (v353 - *(uint32_u *)&g_14a42f274 < v349);
                                continue_b202:
                                    v334 = v334 + 1;
                                } while (v334 < *(uint16_u *)&local_1158[30]);
                            }
                        }
                        sub_144e510e0(((struct class_1463708a0 *)(local_1158)));
                        *(uint64_u *)&local_2f8[48] = 128;
                        *(uint32_u *)&local_488[388] = 0;
                        v375 = *(uint64_u *)&local_488[392];
                        if (__builtin_expect(!!((uint64_t)local_2f8 != v375 && v375 != 0), 0)) {
                            sub_144d9c130(v375);
                        }
                        *(uint32_u *)&local_488[384] = 6;
                        *(uint64_u *)&local_488[392] = 0;
                        sub_144f67c80(((struct s_140095710_0 *)(local_928)));
                        goto L_b139;
                    }
                }
            }
            v376 = *(uint32_u *)&g_14a42f270;
            v262 = v376;
        } while (v266 - *(uint32_u *)&g_14a42f274 < v262);
    }
    sub_140975cd0(v92);
    local_1380 = 0;
L_b139:
    v377 = (struct s_1400b2470_0 *)sub_144fab510();
    v378 = *(uint16_u *)&local_1358[308];
    if (v378 <= 8963) {
        v379 = ((uint64_t)v378 << 1) + (uint64_t)g_149e4a210;
        v380 = atomic_add16(v379, 0xffff);
        if (v380 == 1) {
            sub_1400b2470(v377, v378);
        }
    }
    return local_1380;
}

void sub_140f79130(struct s_140f79130_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v6, v7, v8, v11, v12;
    void *v2;
    struct s_14506ccf0_0 *v3;
    uint8_t v4;
    struct s_1407e3090_0 *v5;
    struct s_140f79130_32 *v9;
    v256_t v10;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[72];

    v1 = a9;
    v2 = (void *)a5;
    if (__builtin_expect(!!(a1 != NULL && a1->f0xfa_8 == 1), 0)) {
        v3 = (struct s_14506ccf0_0 *)sub_1450572a0(a1->f0x9c_32);
        if (v3 != NULL) {
            *(ptr_u *)local_98 = local_b8;
            *(ptr_u *)&local_98[16] = (void *)sub_140004380;
            *(ptr_u *)&local_98[8] = (void *)sub_141f703c0;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            v1 = (uint32_t)sub_14506ccf0(v3, ((struct s_140007b80_0 *)(local_98)));
        }
    }
    *(uint128_t *)local_d8 = *(uint128_t *)a4;
    *(uint128_t *)&local_d8[16] = *(uint128_t *)v2;
    v4 = a1->f0x30_8;
    v5 = (struct s_1407e3090_0 *)sub_1453df200(v4);
    if (v5 != NULL) {
        v6 = a8;
        v7 = a7;
        v8 = a6;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v10 = *(v256_u *)local_d8;
        v11 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v12 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2));
        *(ptr_u *)local_b8 = local_98;
        *(v256_u *)local_98 = v10;
        *(uint32_u *)&local_98[32] = v8;
        *(uint32_u *)&local_98[36] = v7;
        *(uint32_u *)&local_98[40] = v6;
        *(uint32_u *)&local_98[44] = v1;
        *(uint32_u *)&local_98[48] = a2;
        *(uint32_u *)&local_98[52] = a3;
        *(uint32_u *)&local_98[64] = (((uint32_t)v4 & 0x1f) << 17) | v11 | ((v12 << 5) & 0xffc00000);
        *(ptr_u *)&local_b8[8] = (void *)sub_1420fcf20;
        *(ptr_u *)&local_b8[16] = (void *)sub_1424eb140;
        *(uint32_u *)&local_98[68] = 0;
        *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
        sub_1407e3090(v5, a1, 0xd0833e13, local_b8);
    }
    return;
}

void sub_140f792f0(void *a1, struct s_140f792f0_1 *a2, uint64_t a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    struct s_140f792f0_32 *v1;
    uint64_t v2, v5, v6, v15;
    struct s_140f792f0_33 *v3;
    uint128_t v4, v10, v16, v17, v18;
    struct s_140f792f0_34 *v7;
    float v8, v9;
    uint16_t v11;
    int32_t v12;
    struct s_140f792f0_35 *v13;
    uint8_t v14;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    v2 = v1->f0x10_64 & a3;
    if (__builtin_expect(!!(v2 >= v1->f0x18_32), 0)) {
        v2 = 0;
    }
    v3 = (struct s_140f792f0_33 *)sub_140f79540(*(uint32_u *)(v1->f0x20_64 + v1->f0x1c_32 * v2 + 64));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = sub_140f795b0(a2->f0x8_32);
    if (!(as_f32((uint32_t)v4) >= v3->f0x4_f32)) {
        return;
    }
    if (__builtin_expect(!!(a6 == 0), 0)) {
        v5 = *(uint64_u *)&g_14ab4e7c0;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v6;
        if (!(v3->f0x0_f32 > (float)(int32_t)((uint32_t)v6 & 0x7fffff) * 1.1920929e-7f)) {
            return;
        }
    }
    v7 = (struct s_140f792f0_34 *)sub_145724cc0(((void *)(v3->f0x8_64)), v3->f0x10_16);
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0x4_f32;
    v9 = v8 * v8;
    local_78 = *(uint128_t *)a1;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_78, 0,   &v10);
    if (as_f32((uint32_t)v10) > v9) {
        return;
    }
    v11 = *(uint16_u *)&g_149e74d88;
    if (v11 == 0) {
        return;
    }
    v12 = a5;
    v13 = ((struct s_140f792f0_35 *)(*(ptr_u *)&g_149e74d80));
    v14 = 0;
    v15 = (uint64_t)((uint32_t)v11 << 6) * 5;
    do {
        if (v13->f0x13c_8 == 255) {
            v16 = sub_144e8f130(a4, v7->f0x10_32, v7->f0x14_32);
            v17 = sub_1454ea160(v12, v7->f0x8_32, v7->f0xc_32, 1);
            local_c8 = *(uint128_t *)a1;
            sub_1457254c0(&local_88, &local_c8);
            v18 = (uint32_t)v17;
            local_98 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), local_88);
            local_a8 = *(uint128_t *)a2;
            local_b8 = *(uint128_t *)a1;
            sub_145725410(v13, &local_b8, &local_a8, &local_98, a3, a3, ((uint64_t)(v7)), (uint32_t)v16, v12, v14);
            return;
        }
        v13 = ((struct s_140f792f0_35 *)(((char *)((void *)v13)) + 320));
        v14 = v14 + 1;
        v15 = v15 - 320;
    } while (v15 != 0);
    return;
}

void *sub_140f79540(int32_t a1)
{
    int16_t v1;
    struct s_140f79540_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    int32_t v7;

    v1 = *(uint16_u *)&g_1499a4668;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_1499a4660));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140f79540_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == (uint32_t)a1), 0)) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

float sub_140f795b0(uint128_t a1)
{
    float v1;

    v1 = as_f32((uint32_t)as_u128(acosf(v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a1))), 0, 32))))) * 57.295776f;
    return v1;
}

int32_t class_146674ce0::vf4(void *a2)
{
    int32_t v1, v5;
    void *v2, *v6;
    uint64_t v3;
    v256_t v4;

    v1 = this->f0x1c_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = (void *)this->f0x20_64;
    v3 = 0;
    for (;;) {
        if (*(uint8_t *)(((char *)(v2)) + 20) == 0) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return 0xffffffff;
        }
        v2 = ((char *)(v2)) + 80;
    }
    v4 = *(v256_u *)(((char *)(a2)) + 16);
    *(v256_u *)(((char *)(v2)) + 32) = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)(((char *)(v2)) + 16) = v4;
    *(uint128_t *)(((char *)(v2)) + 64) = *(uint128_t *)(((char *)(a2)) + 64);
    *(uint8_t *)(this->f0x20_64 + v3 * 80 + 20) = 1;
    v6 = (void *)this->f0x30_64;
    v5 = this->f0x2c_32;
    this->f0x2c_32 = v5 + 1;
    *(uint32_u *)(((char *)(v6)) + ((int64_t)v5 << 2)) = v3;
    return v3;
}

void sub_140f79670(struct s_140f79670_0 *a1)
{
    void *v1;
    uint32_t v2, v4;
    float v3, v5;
    uint128_t v6;
    uint32_t local_98;
    uint32_t local_90;
    uint128_t local_88;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68;
    uint8_t local_60;
    uint32_t local_58;
    uint8_t local_50;
    uint8_t local_48;
    uint32_t local_40;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = *(uint32_u *)v1;
        if (v2 != 0) {
            v3 = a1->f0x50_f32;
            v4 = a1->f0x54_32;
            local_18 = *(uint128_t *)(((char *)((void *)a1)) + 64);
            v5 = v3 + v3;
            v6 = *(uint128_t *)(((char *)((void *)a1)) + 48);
            local_28 = *(uint128_t *)(((char *)((void *)a1)) + 16);
            local_38 = v6;
            local_40 = 0xffffffff;
            local_48 = 0;
            local_50 = 0;
            local_58 = 0xbf800000;
            local_60 = 0;
            local_68 = 0;
            local_78 = 0xbf800000;
            local_88 = 0;
            local_90 = 0;
            local_70 = 0;
            local_98 = 0x41700000;
            sub_140b6e2c0(8, v2, &local_28, &local_38, ((uint64_t)(&local_18)), v5, v4, v5, 0xbf800000, 0, 0x3f800000, 0x3f800000, 0, 0xffffffff, 0, 0, v3 * 0.5f, 0, 0, 0, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8), __unset(stack_f0), __unset(stack_f8), __unset(stack_100));
        }
    }
    return;
}

void sub_140f797c0(struct s_140f797c0_0 *a1, struct s_140f797c0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    int32_t v2, v5, v27, v28;
    uint64_t v3, v4, v6, v7, v9, v30;
    bool v8, v32;
    uint16_t v10, v31;
    uint8_t v25;
    void *v26, *v29;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a3;
    v2 = *(uint32_u *)&g_1492ac724;
    v3 = *(uint64_u *)&g_1492ac718;
    v4 = *(uint64_u *)&g_1492ac710;
    if ((~v4 & 0xffff00000000) == 0) {
        return;
    }
    for (;;) {
        v5 = (uint16_t)(v4 >> 32) * v2;
        v6 = (uint32_t)(v4 + 1) | ((v4 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v3 + v5) << 32);
        v7 = atomic_cas64((uint64_t)&g_1492ac710, v4, v6);
        v8 = v4 == v7;
        v9 = v8 ? v4 : v7;
        if (v4 == v7) break;
        if ((~v9 & 0xffff00000000) == 0) {
            return;
        }
        v4 = v9;
    }
    v10 = ((uint32_t)v3 + v5 - *(uint32_u *)&g_1492ac718) / *(uint32_u *)&g_1492ac724;
    if (v10 == 0xffff) {
        return;
    }
    v11 = *(uint128_t *)&g_1499a3290;
    v12 = v_lshr32x4(v11, 11) ^ v11;
    v13 = (v_shl32x4(v12, 13) ^ v12) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v14 = v_lshr32x4(v13, 20) ^ v13;
    *(uint128_t *)&g_1499a3290 = v14;
    v15 = v_fmuladd32x4(v_fadd32x4(v_lshr32x4(v14, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19);
    v21 = v_fmul32x4(v15, v20);
    v22 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
        v21 = v_fmuladd32x4(v_fneg32x4(v15), v20, u128(0x8000000080000000, 0x8000000080000000));
    }
    v24 = a2->f0x54_32;
    local_58 = v1;
    local_48 = v_fmuladd32x4(v21, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v1);
    v25 = (uint8_t)sub_1407713a0(&local_58, &local_48, 2, 14, 0);
    if (__builtin_expect(!!(v25 == 255), 0)) {
        sub_1454b5490(((struct s_140f8d730_0 *)(&g_1492ac710)), v10); return;
    }
    v26 = *(ptr_u *)&g_1492ac718;
    if (v26 == NULL) {
        v27 = v10;
    } else {
        v28 = a1->f0x5c_32;
        v29 = ((char *)(v26)) + *(uint32_u *)&g_1492ac724 * v10;
        *(uint32_u *)v29 = a1->f0x50_32;
        *(uint32_u *)(((char *)(v29)) + 4) = v28;
        *(uint8_t *)(((char *)(v29)) + 8) = v25;
        v27 = v10;
    }
    v30 = *(uint16_u *)&g_1492ac728;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_1492ac730 + ((uint64_t)v27 << 1)) = v30;
        v31 = atomic_cas16((uint64_t)&g_1492ac728, (uint16_t)v30, v10);
        v32 = (uint16_t)v30 == v31;
        if ((uint16_t)v30 != v31) {
            v30 = v32 ? v30 : (v30 & 0xffffffffffff0000) | v31;
        } else {
            break;
        }
    }
    return;
}

void sub_140f79a00(void *a1, uint8_t a2)
{
    uint32_t v1;

    if (a2 > 11) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1463fa660 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}

int8_t sub_140f79a20(struct s_140f79a20_0 *a1, struct s_140f79a20_1 *a2, void *a3, struct s_140f79a20_3 *a4, uint64_t a5)
{
    struct s_140f79a20_32 *v1;
    uint64_t v2, v4, v8, v50, v53, v54, v55, v57;
    uint32_t v3, v7, v16, v17, v28, v48, v49;
    uint128_t v5, v10, v13, v14, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33,
        v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    struct s_140f79a20_33 *v6;
    struct s_140f79a20_35 *v9;
    uint8_t v11, v46;
    struct s_140f79a20_34 *v12;
    struct s_140f79a20_3 *v15;
    void *v18;
    bool v35;
    struct s_140f79a20_38 *v47;
    float v51;
    struct s_140f79a20_37 *v52;
    uint16_t v56, v58;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[116];
    uint8_t local_148[64];
    uint8_t local_108[64];

    if (a2->f0x44_8 != 1) {
        return 0;
    }
    if (a1->f0x6c_8 != 0) {
        return 0;
    }
    v1 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    v2 = a5;
    v4 = v1->f0x10_64 & v2;
    v3 = a1->f0x5c_32;
    if (__builtin_expect(!!(v4 >= v1->f0x18_32), 0)) {
        v4 = 0;
    }
    v5 = *(uint128_t *)a3;
    v6 = (struct s_140f79a20_33 *)sub_140f79ff0(*(uint32_u *)(v1->f0x20_64 + v1->f0x1c_32 * v4 + 64), v3);
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return 0;
    }
    v7 = a1->f0x54_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v10 = *(uint128_t *)(a1->f0x68_32 == 1 ? (uint64_t)&a1->f0x30_32 : (uint64_t)a4);
            v11 = 1;
            v12 = NULL;
            v13 = v5;
            v14 = v10;
            v15 = ((struct s_140070be0_32 *)(((char *)((void *)a1)) + 48));
        } else {
            v16 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v16 >> 17) & 0x3ff) != v7 >> 22) {
                v10 = *(uint128_t *)(a1->f0x68_32 == 1 ? (uint64_t)&a1->f0x30_32 : (uint64_t)a4);
                v11 = 1;
                v12 = NULL;
                v13 = v5;
                v14 = v10;
                v15 = ((struct s_140070be0_32 *)(((char *)((void *)a1)) + 48));
            } else {
                v17 = v9->f0x30_32;
                if ((v16 & v17) != v17) {
                    v10 = *(uint128_t *)(a1->f0x68_32 == 1 ? (uint64_t)&a1->f0x30_32 : (uint64_t)a4);
                    v11 = 1;
                    v12 = NULL;
                    v13 = v5;
                    v14 = v10;
                    v15 = ((struct s_140070be0_32 *)(((char *)((void *)a1)) + 48));
                } else {
                    v18 = (void *)v9->f0x0_64;
                    if (v18 == NULL) {
                        v10 = *(uint128_t *)(a1->f0x68_32 == 1 ? (uint64_t)&a1->f0x30_32 : (uint64_t)a4);
                        v11 = 1;
                        v12 = NULL;
                        v13 = v5;
                        v14 = v10;
                        v15 = ((struct s_140070be0_32 *)(((char *)((void *)a1)) + 48));
                    } else {
                        v13 = *(uint128_t *)&a1->f0x10_32;
                        v14 = *(uint128_t *)&a1->f0x30_32;
                        v19 = a1->f0x10_32;
                        v20 = a1->f0x14_32;
                        v21 = a1->f0x18_32;
                        v22 = a1->f0x30_32;
                        v23 = a1->f0x34_32;
                        v24 = a1->f0x38_32;
                        v12 = ((struct s_1400016d0_33 *)(((char *)(v18)) + (uint32_t)v8 * v9->f0x8_32));
                        ((void (*)(FD_ANYARGS))sub_145025b00)(local_108, v12, a1->f0x58_32, 0, 0, 1,   &v15);
                        v25 = *(uint128_t *)local_108;
                        v26 = *(uint128_t *)&local_108[16];
                        v27 = *(uint128_t *)&local_108[32];
                        v11 = 0;
                        v5 = v_fmuladd32x4(v27, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)&local_108[48])));
                        v10 = v_fmuladd32x4(v27, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v25)));
                    }
                }
            }
        }
    } else {
        v10 = *(uint128_t *)(a1->f0x68_32 == 1 ? (uint64_t)&a1->f0x30_32 : (uint64_t)a4);
        v11 = 1;
        v12 = NULL;
        v13 = v5;
        v14 = v10;
        v15 = ((struct s_140070be0_32 *)(((char *)((void *)a1)) + 48));
    }
    sub_14520bd90(local_1c8);
    v28 = v6->f0x0_32;
    if (__builtin_expect(!!(v28 == 0), 0)) {
        return v6->f0x4_8;
    }
    v29 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&local_1c8[48]);
    v15 = (struct s_140f79a20_3 *)sub_14108d5b0(v28, 0);
    if (__builtin_expect(!!(v15 == NULL), 0)) {
        return v6->f0x4_8;
    }
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33));
    v35 = v11 == 0;
    if (__builtin_expect(!!(v35), 0)) {
        sub_145025b00(local_1c8, v12, a1->f0x58_32, 0, 0, 1);
        v36 = *(uint128_t *)local_1c8;
        v37 = *(uint128_t *)&local_1c8[32];
        v38 = *(uint128_t *)&local_1c8[16];
        v39 = v_shuffle32x4(v36, v37, 0, 4, 1, 5);
        v40 = v_shuffle32x4(v38, 0, 0, 4, 1, 5);
        v41 = (uint32_t)v34;
        v42 = a2->f0x4c_32;
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        sub_144e90590(v15, v12, a1->f0x58_32, 0, 0);
        local_1d8 = v_fmuladd32x4(v43, v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v36, v37, 2, 6, 3, 7), v_shuffle32x4(v38, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v39, v40, 2, 6, 3, 7), v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v40, 0, 4, 1, 5), v_shuffle32x4(v41, v41, 0, 0, 0, 0)))), v13);
        local_228 = v14;
        sub_140684530(local_148, &local_1d8, &local_228);
        sub_140b6c670(v15, local_148);
        v44 = v_fmuladd32x4(v43, v34, v5);
    } else {
        v45 = a2->f0x4c_32;
        local_1e8 = v34;
        v44 = v_fmuladd32x4(v34, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v5);
        local_1f8 = v44;
        local_238 = v10;
        sub_1454f4db0(local_148, &local_1f8, &local_238, &local_1e8);
        sub_144e911f0(v15, local_1c8, local_148);
    }
    sub_144e90390(v15, 0xff1c4627, a2->f0x48_32);
    local_248 = v10;
    local_258 = v44;
    if (__builtin_expect(!!(v35), 0)) {
        v46 = v12->f0x30_8;
        v47 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v46 << 3))));
        v48 = (uint32_t)(((uint64_t)v12 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
        v49 = (((uint32_t)v46 & 0x1f) << 17) | v48 | ((*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2)) << 5) & 0xffc00000);
    } else {
        v49 = 0x1ffff;
    }
    sub_14547d2d0(((struct s_14547d2d0_0 *)(local_1c8)), v49, &local_258, &local_248, 0x3f000000, v2);
    if (__builtin_expect(!!((*(uint8_t *)(v15->f0x0_64 + 85) & 2) != 0), 0)) {
        v50 = sub_14095b900(((struct s_14095b900_0 *)(local_1c8)));
        sub_14095b8a0(((struct s_1404f9e80_0 *)(v15)), (uint32_t)v50);
    }
    v51 = a1->f0x60_f32;
    v15->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v51 < 0.0f) & as_u32(f32_min_x86(50.0f, v51));
    sub_140b6c9d0(v15);
    v52 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    v53 = v52->f0x10_64 & v2;
    if (__builtin_expect(!!(v53 >= v52->f0x18_32), 0)) {
        v53 = 0;
    }
    if (__builtin_expect(!!((*(uint8_t *)(v52->f0x20_64 + v52->f0x1c_32 * v53 + 136) & 0x40) != 0), 0)) {
        v54 = *(uint64_u *)&g_14ab4e7c0;
        v55 = (uint64_t)(uint32_t)v54 * 0x5cdcfaa7 + (v54 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v55;
        if (1.0f > (float)(int32_t)((uint32_t)v55 & 0x7fffff) * 1.1920929e-7f) {
            local_208 = v10;
            local_218 = v44;
            sub_140f792f0(&local_218, ((struct s_140014c20_0 *)(&local_208)), v2, 0.5f, 0x3f800000, 0);
        }
    }
    v15 = (struct s_140f79a20_3 *)sub_144fab510();
    v56 = *(uint16_u *)&local_1c8[114];
    if (v56 <= 8963) {
        v57 = ((uint64_t)v56 << 1) + (uint64_t)g_149e4a210;
        v58 = atomic_add16(v57, 0xffff);
        if (v58 == 1) {
            ((void * (*)(FD_ANYARGS))sub_1400b2470)(v15, v56,   &v15);
        }
    }
    return v6->f0x4_8;
}

void *sub_140f79ff0(int32_t a1, uint32_t a2)
{
    uint16_t v1, v14;
    struct s_140f79ff0_32 *v2, *v4;
    uint64_t v3, v5, v8, v9, v10, v16, v18, v21, v22, v23;
    void *v6, *v11, *v19, *v24;
    int32_t v7, v12;
    struct s_140f79ff0_33 *v13;
    struct s_140f79ff0_34 *v15, *v17;
    uint32_t v20, v25;

    v1 = *(uint16_u *)&g_1499a36f8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_140f79ff0_32 *)(*(ptr_u *)&g_1499a36f0));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140f79ff0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    v8 = ((uint32_t)v1 << 4) + (uint64_t)v2;
    if ((uint64_t)v4 == v8 || v4->f0x0_32 != (uint32_t)a1) {
        v9 = v1;
        do {
            v10 = v9 >> 1;
            v11 = ((char *)((void *)v2)) + (v10 << 4);
            v12 = *(uint32_u *)v11;
            v9 = v12 > -1 ? v10 : ~v10 + v9;
            v2 = (struct s_140f79ff0_32 *)(v12 < 0 ? (uint64_t)v11 + 16 : (uint64_t)v2);
        } while ((int64_t)v9 > 0);
        if (__builtin_expect(!!((uint64_t)v2 == v8 || v2->f0x0_32 != 0), 0)) {
            return NULL;
        }
        v4 = v2;
    }
    v13 = (struct s_140f79ff0_33 *)v4->f0x8_64;
    if (v13 == NULL) {
        return NULL;
    }
    v14 = v13->f0x10_16;
    if (v14 == 0) {
        return NULL;
    }
    v15 = (struct s_140f79ff0_34 *)v13->f0x8_64;
    v16 = v14;
    v17 = v15;
    do {
        v18 = v16 >> 1;
        v19 = ((char *)((void *)v17)) + (v18 << 4);
        v20 = *(uint32_u *)v19;
        v16 = v20 >= a2 ? v18 : ~v18 + v16;
        v17 = (struct s_140f79ff0_34 *)(v20 < a2 ? (uint64_t)v19 + 16 : (uint64_t)v17);
    } while ((int64_t)v16 > 0);
    v21 = ((uint32_t)v14 << 4) + (uint64_t)v15;
    if (__builtin_expect(!!((uint64_t)v17 == v21 || v17->f0x0_32 != a2), 1)) {
        v22 = v14;
        do {
            v23 = v22 >> 1;
            v24 = ((char *)((void *)v15)) + (v23 << 4);
            v25 = *(uint32_u *)v24;
            v22 = v25 > 0xe4df46d4 ? v23 : ~v23 + v22;
            v15 = (struct s_140f79ff0_34 *)(v25 < 0xe4df46d5 ? (uint64_t)v24 + 16 : (uint64_t)v15);
        } while ((int64_t)v22 > 0);
        if ((uint64_t)v15 == v21 || v15->f0x0_32 != 0xe4df46d5) {
            return NULL;
        }
        v17 = v15;
    }
    return (void *)v17->f0x8_64;
}

void sub_140f7a150(struct s_140f7a150_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t r12;
    uint128_t v1, v9, v10, v11, v12, v13, v20, v24, v26, v27, v28, v29, v31, v39, v40, v41, v42, v43,
        v44;
    uint32_t v2, v6, v7, v14, v16, v17, v21, v25, v33, v34, v35, v36, v37, v45, v46, v48, v50, v52, v54,
        v55, v59, v62, v63;
    uint8_t v3;
    uint64_t v4, v18, v22, v30, v32, v51;
    struct s_140f7a150_39 *v5;
    void *v8, *v15, *v23, *v56, *v57;
    int16_t v19;
    struct s_140f7a150_32 *v38;
    struct s_140f7a150_38 *v47;
    float v49, v60;
    struct s_140f7a150_34 *v53;
    struct s_140f7a150_35 *v58;
    struct s_140f7a150_37 *v61;
    uint32_t local_230;
    uint32_t local_22c;
    uint64_t local_228;
    uint32_t local_220;
    uint8_t local_21c[36];
    uint128_t local_1f8;
    uint8_t local_1e8[64];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = *(uint128_t *)a3;
    v2 = a1->f0x54_32;
    v3 = a1->f0x6c_8;
    v4 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v2 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        v9 = *(uint128_t *)&a1->f0x10_32;
                        v10 = *(uint128_t *)(((char *)((void *)a1)) + 48);
                        v11 = a1->f0x10_32;
                        v12 = a1->f0x14_32;
                        v13 = a1->f0x18_32;
                        v14 = a1->f0x58_32;
                        v15 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
                        *(ptr_u *)&local_21c[4] = v15;
                        sub_145025b00(local_128, ((struct s_1400016d0_33 *)(v15)), v14, 0, 0, 1);
                        v1 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)&local_128[16], v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_t *)local_128, *(uint128_u *)&local_128[48])));
                        v16 = 0;
                        goto L_b4;
                    }
                }
            }
        }
    }
    if (v3 != 0) {
        v1 = *(uint128_t *)&a1->f0x10_32;
    }
    *(uint64_u *)&local_21c[4] = 0;
    v17 = a1->f0x68_32;
    v16 = (r12 & 0xffffffffffffff00) | 1;
    v9 = v1;
    v10 = *(uint128_t *)(v17 == 1 ? (uint64_t)a1 + 48 : (uint64_t)a4);
L_b4:
    sub_14520bd90(local_1e8);
    v18 = (uint32_t)v3 << 4;
    *(uint64_u *)&local_21c[28] = v18;
    v19 = *(uint16_u *)(((char *)(a2)) + v18 + 8);
    local_230 = v19;
    if (v19 == 0) {
        return;
    }
    v20 = *(uint128_t *)a1;
    v21 = local_230;
    v22 = ((uint64_t)v3 << 2) + 36;
    v23 = ((char *)((void *)a1)) + 116;
    local_228 = (uint64_t)a2;
    v24 = v_fsub32x4(v20, *(uint128_u *)&local_1e8[48]);
    v25 = v21 < 3 ? v21 : 3;
    *(uint64_u *)&local_21c[20] = (uint16_t)v21 < 3 ? v21 : 3;
    local_22c = (v25 > 2 ? v25 : 2) - 1;
    v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = 0;
    v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v24);
    for (;;) {
        v32 = *(uint64_u *)(((char *)(a2)) + *(uint64_u *)&local_21c[28]) + v30 * 20;
        v33 = *(uint32_u *)v32;
        if (__builtin_expect(!!(v33 != 0), 0)) {
            v34 = *(uint32_u *)(((char *)(a2)) + v22);
            v35 = *(uint32_u *)(v32 + 12);
            v36 = *(uint32_u *)(v32 + 8);
            *(uint64_u *)&local_21c[12] = v32;
            local_1f8 = v1;
            if ((uint8_t)sub_141325980(v36 == 0 ? v33 : v36, 0, 0, &local_1f8, v35) != 0) {
                if (v30 != 0) goto L_b22;
                v37 = v34 != 0 ? v34 : v33;
            } else {
                v37 = v33;
            }
            v38 = (struct s_140f7a150_32 *)sub_14108d5b0(v37, 0);
            if (__builtin_expect(!!(v38 != NULL), 0)) {
                if (__builtin_expect(!!((uint8_t)v16 == 0), 0)) {
                    local_220 = v16;
                    if (v30 != 0) {
                        v39 = *(uint128_t *)&local_128[16];
                        v40 = *(uint128_t *)local_128;
                        v41 = *(uint128_t *)&local_128[32];
                        v42 = v_shuffle32x4(v40, v41, 0, 4, 1, 5);
                        v43 = v_shuffle32x4(v39, 0, 0, 4, 1, 5);
                        v44 = (uint32_t)v31;
                        v31 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v40, v41, 2, 6, 3, 7), v_shuffle32x4(v39, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v42, v43, 2, 6, 3, 7), v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v43, 0, 4, 1, 5), v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
                        if (local_230 != 1) {
                            v45 = local_22c;
                            for (;;) {
                                v9 = v_fadd32x4(v9, v_fmul32x4(v31, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)));
                                v46 = v45 - 1;
                                if (v45 == 1) break;
                                v45 = v46;
                            }
                        }
                    }
                    v47 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_21c[4]));
                    sub_144e90590(v38, v47, a1->f0x58_32, 0, 0);
                    if (v47->f0x30_8 != 2) {
                        local_138 = v9;
                        local_158 = v10;
                        sub_140684530(local_1e8, &local_138, &local_158);
                    } else {
                        *(uint64_u *)local_1e8 = 0x3f800000;
                        *(uint64_u *)&local_1e8[8] = 0;
                        *(uint64_u *)&local_1e8[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_1e8[24] = 0;
                        *(uint64_u *)&local_1e8[32] = 0;
                        *(uint64_u *)&local_1e8[40] = 0x3f800000;
                        *(uint128_t *)&local_1e8[48] = v9;
                    }
                    sub_140b6c670(v38, local_1e8);
                    v16 = local_220;
                } else {
                    if (__builtin_expect(!!(v30 != 0), 0)) {
                        if (__builtin_expect(!!(local_230 != 1), 1)) {
                            v48 = local_22c;
                            do {
                                v9 = v_fadd32x4(v9, v_fmul32x4(v31, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)));
                                v48 = v48 - 1;
                            } while (v48 != 0);
                        }
                    }
                    local_168 = v31;
                    local_178 = v9;
                    local_198 = v10;
                    sub_1454f4db0(local_1e8, &local_178, &local_198, &local_168);
                    sub_144e911f0(v38, local_148, local_1e8);
                    v16 = v16;
                }
                v49 = a1->f0x60_f32 * *(float_u *)(local_228 + 64);
                v38->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v49 < 0.0f) & as_u32(f32_min_x86(50.0f, v49));
                local_1a8 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(a1->f0x70_64))));
                sub_144e90470(v38, &local_1a8);
                sub_144e90380(v38, 0.003921569f * (float)(int32_t)(uint32_t)a1->f0x73_8);
                sub_144e90490(v38, ((struct s_140001550_33 *)(v23)));
                v50 = a1->f0x50_32;
                v51 = (uint64_t)v50 & 0x1ffff;
                if (v51 == 0x1ffff) {
                    v52 = 0x1ffff;
                } else {
                    v53 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v50 >> 17) & 0x1f) << 3))));
                    if (v53 == NULL) {
                        v52 = 0x1ffff;
                    } else {
                        v54 = *(uint32_u *)(v53->f0x28_64 + (v51 << 2));
                        if (((v54 >> 17) & 0x3ff) != v50 >> 22) {
                            v52 = 0x1ffff;
                        } else {
                            v55 = v53->f0x30_32;
                            if ((v54 & v55) != v55) {
                                v52 = 0x1ffff;
                            } else {
                                v56 = (void *)v53->f0x0_64;
                                if (v56 == NULL) {
                                    v52 = 0x1ffff;
                                } else {
                                    v57 = ((char *)(v56)) + (uint32_t)v51 * v53->f0x8_32;
                                    if (*(uint8_t *)(((char *)(v57)) + 48) != 3) {
                                        v52 = 0x1ffff;
                                    } else {
                                        v58 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                                        v59 = (uint32_t)(((uint64_t)v57 - v58->f0x0_64) / v58->f0x8_32) & 0x1ffff;
                                        v52 = (*(uint32_u *)(v58->f0x28_64 + ((uint64_t)v59 << 2)) & 0xfffe0000) | v59;
                                    }
                                }
                            }
                        }
                    }
                }
                *(uint32_u *)local_21c = v52;
                sub_140f7a820(v38, local_21c);
                v60 = *(float_u *)(*(uint64_u *)&local_21c[12] + 4);
                if (v60 > 0.0f) {
                    sub_144ad8b80(v38, v60);
                } else {
                    sub_140b6c9d0(v38);
                }
                v61 = ((struct s_14020a340_34 *)(*(ptr_u *)&local_21c[12]));
                v62 = v61->f0x10_32;
                local_188 = v1;
                v63 = v61->f0x8_32;
                sub_14108d630(v63 != 0 ? v63 : v37, 0, 0, &local_188, v62);
            }
        L_b22:
            a2 = (void *)local_228;
        }
        v30 = v30 + 1;
        if (v30 == *(uint64_u *)&local_21c[20]) break;
    }
    return;
}

void sub_140f7a820(void *a1, void *a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    uint64_t v8, v10, v12, v13, v14;
    uint8_t local_58[17];
    uint32_t local_3c;

    v1 = *(uint32_u *)&g_149df7250;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149df7250, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            local_3c = (uint32_t)sub_144e98420(((uint64_t)(a1)));
            sub_141def900(((struct s_1400155c0_1 *)(local_58)), &local_3c);
            if (*(uint8_t *)&local_58[16] == 1) {
                *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4) = *(uint32_u *)a2;
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_149df7250))); return;
        }
        v4 = v1;
        v5 = atomic_cas32((uint64_t)&g_149df7250, v1, v1 + 0x10000);
        v6 = v1 == v5;
        if (v1 != v5) {
            v1 = v6 ? v4 : (uint64_t)v5;
            continue;
        }
        v7 = ((uint32_t)*(uint64_u *)&g_149df7260 >> 7) & 0xffffff;
        if (v7 != 0) {
            v8 = *(uint64_u *)&g_149df7260;
            v9 = v7;
            for (;;) {
                if (__builtin_expect(!!(v8 < 4294967296), 0)) {
                    pause();
                    v8 = *(uint64_u *)&g_149df7260;
                } else {
                    v10 = atomic_cas64((uint64_t)&g_149df7260, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                    v11 = v8 == v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b17;
                    v8 = v12;
                }
                if (v9 == 1) break;
                v9 = v9 - 1;
            }
        }
        v13 = *(uint64_u *)&g_149df7260;
        do {
            *(uint64_u *)local_58 = v13;
            for (; v13 <= 4294967295; v13 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_149df7260, 1, local_58) != 0) goto L_b17;
            }
            v14 = atomic_cas64((uint64_t)&g_149df7260, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
            v15 = v13 == v14;
            v13 = v15 ? v13 : v14;
        } while (*(uint64_u *)local_58 != (uint64_t)v13);
    L_b17:
        v1 = v4;
    }
}

int32_t sub_140f7a970(uint64_t a1)
{
    uint64_t rsi;
    struct s_140f7a970_33 *v1;
    void *v2;
    uint64_t v3, v4;

    v1 = ((struct s_14019bd50_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40)));
    v2 = ((char *)((void *)v1)) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(((char *)(v2)) + 8) != (uint16_t)(a1 >> 16)) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v1);
    }
    v1 = ((struct s_14019bd50_35 *)(*(ptr_u *)v2));
    if (v1 != NULL) {
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if (v1->f0x155_8 == 13) {
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(((uint64_t)v1 & 0xffffffffffffff00) | 1));
        }
        v4 = sub_1451ee010(a1);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)((v4 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v4 == 4)));
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v1);
}

void sub_140f7a9d0(struct s_140f7a9d0_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v6;
    void *v3, *v5, *v9;
    uint32_t v4;
    struct s_140f7a9d0_32 *v7, *v8;

    v1 = (uint32_t)a2;
    v2 = v1 << 3;
    v3 = (void *)sub_144f97130(a2 > -1 ? v2 : 0xffffffffffffffff);
    memset(v3, 0, v2);
    v4 = a1->f0x8_32;
    v5 = (void *)a1->f0x0_64;
    if (v4 != 0) {
        v6 = 0;
        do {
            v7 = ((struct s_140f7a9d0_32 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
            while (v7 != NULL) {
                v8 = (struct s_140f7a9d0_32 *)v7->f0x10_64;
                v9 = ((char *)(v3)) + ((v7->f0x0_64 % v1) << 3);
                v7->f0x10_64 = *(uint64_u *)v9;
                *(ptr_u *)v9 = v7;
                v7 = v8;
            }
            v6 = v6 + 1;
        } while (v6 != v4);
    }
    a1->f0x8_32 = a2;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

void *sub_140f7aa70(int32_t a1)
{
    int16_t v1;
    struct s_140f7aa70_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    int32_t v7;

    v1 = *(uint16_u *)&g_1499a4680;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_1499a4678));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140f7aa70_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == (uint32_t)a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void sub_140f7aae0(struct s_140f7aae0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v7, v8, v9, v11, v17, v18, v21, v23;
    uint64_t v2, v3, v4, v12, v13, v14, v20, v22;
    struct s_145124ac0_0 *v5;
    struct s_140f7aae0_32 *v6;
    struct s_140f7aae0_33 *v10;
    struct s_145124ac0_0 *v15;
    struct s_140f7aae0_34 *v16;
    struct s_140f7aae0_35 *v19;

    v1 = a1->f0xfc_32;
    v2 = a1->f0x118_64;
    v3 = a1->f0x58_64;
    v4 = (uint64_t)v1 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (struct s_145124ac0_0 *)((((v1 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    v9 = (int8_t)a1->f0x13c_8;
    v10 = (struct s_140f7aae0_33 *)sub_145124a90(v5, v3, v2);
    v11 = a1->f0xfc_32;
    v12 = a1->f0x118_64;
    v13 = a1->f0x60_64;
    v14 = (uint64_t)v11 & 0x1ffff;
    if (v14 == 0x1ffff) {
        v15 = NULL;
    } else {
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) {
            v15 = NULL;
        } else {
            v17 = v16->f0x30_32;
            v18 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
            v15 = (struct s_145124ac0_0 *)((((v11 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v14 + v16->f0x0_64 : 0);
        }
    }
    v19 = (struct s_140f7aae0_35 *)sub_145124a90(v15, v13, v12);
    if (v9 >= *(uint16_u *)&g_14a98e500) {
        return;
    }
    v20 = ((uint64_t)v9 << 4) + ((uint64_t)v9 << 5);
    *(uint128_t *)(*(uint64_u *)&g_14a98e4f8 + v20) = *(uint128_t *)a1;
    *(uint32_u *)(*(uint64_u *)&g_14a98e4f8 + v20 + 32) = a2;
    *(uint32_u *)(*(uint64_u *)&g_14a98e4f8 + v20 + 36) = a3;
    if (v10 == NULL) {
        v21 = 0;
    } else {
        v21 = v10->f0x170_32;
    }
    v22 = *(uint64_u *)&g_14a98e4f8 + (uint64_t)v9 * 48;
    *(uint32_u *)(v22 + 40) = v21;
    if (v19 == NULL) {
        v23 = 0;
    } else {
        v23 = v19->f0x170_32;
    }
    *(uint32_u *)(v22 + 44) = v23;
    return;
}

void sub_140f7ac90(uint32_t a1, void *a2, uint128_t a3, uint128_t a4)
{
    struct s_140b6c9d0_0 *v1;
    uint8_t local_69;
    uint8_t local_68[24];
    uint8_t local_50[24];

    *(uint64_u *)local_50 = 0x1ffff;
    local_69 = 0;
    *(ptr_u *)&local_50[8] = (void *)&g_1492e1a40;
    *(uint64_u *)&local_50[16] = 0xc424d93;
    v1 = (struct s_140b6c9d0_0 *)sub_140058310(((struct s_140001830_35 *)(local_50)), a1, &local_69, 0, 0, 0);
    if (v1 != NULL) {
        sub_144e911f0(v1, local_68, a2);
        sub_144e90390(v1, 0xbca972d6, a3);
        sub_144e90390(v1, 0xf997622b, a4);
        if (local_69 == 1) {
            sub_140b6c9d0(v1); return;
        }
    }
    return;
}
