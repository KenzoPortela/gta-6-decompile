#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433c6b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/audio/audio_140154070.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_140321be0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c7d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/animation/animation_1403d5620.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/audio/audio_1404bd730.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_1405005b0.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_140528420.h"
#include "americas/src/sub_story/game/network/network_140550560.h"
#include "americas/src/sub_story/game/network/network_1405506c0.h"
#include "americas/src/sub_story/game/network/network_140550800.h"
#include "americas/src/sub_story/game/network/network_140550890.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/scene/scene_14062f890.h"
#include "americas/src/sub_story/game/renderer/renderer_140646970.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/animation/animation_140685a10.h"
#include "americas/src/sub_story/game/audio/audio_1406863b0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/peds/peds_14078f400.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/network/network_140862600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/peds/peds_1408fc870.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fd460.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fd640.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/camera/camera_140a0e620.h"
#include "americas/src/sub_story/game/camera/camera_140a0e6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/system/system_140b036a0.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/peds/peds_140c3b8b0.h"
#include "americas/src/sub_story/game/peds/peds_140c3b940.h"
#include "americas/src/sub_story/game/peds/peds_140c3b9a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8e030.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_140dde4b0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/audio/audio_140e107d0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28650.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/stats/stats_140f96f40.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb2080.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a0190.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c9b80.h"
#include "americas/src/sub_story/game/scene/scene_1410f2620.h"
#include "americas/src/sub_story/game/renderer/renderer_14111ba00.h"
#include "americas/src/sub_story/game/audio/audio_141162450.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/task/ai_14142f2b0.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/network/network_141630b20.h"
#include "americas/src/sub_story/game/task/ai_1416792d0.h"
#include "americas/src/sub_story/game/task/ai_14167a620.h"
#include "americas/src/sub_story/game/task/ai_1416f33f0.h"
#include "americas/src/sub_story/game/script/script_141793bb0.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/peds/peds_141a22760.h"
#include "americas/src/sub_story/game/weapons/weapons_141d458a0.h"
#include "americas/src/sub_story/game/animation/animation_141fca8a0.h"
#include "americas/src/sub_story/game/task/ai_14201a1d0.h"
#include "americas/src/sub_story/game/task/ai_14201a1e0.h"
#include "americas/src/sub_story/game/audio/audio_1420cced0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/camera/camera_142533f50.h"
#include "americas/src/sub_story/game/streaming/streaming_142553cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142554580.h"
#include "americas/src/sub_story/game/scene/scene_142554700.h"
#include "americas/src/sub_story/game/control/control_1426b9210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427103e0.h"
#include "americas/src/sub_story/game/peds/peds_1427c54d0.h"
#include "americas/src/sub_story/game/camera/camera_142bd0070.h"
#include "americas/src/sub_story/game/task/ai_142d2f420.h"
#include "americas/src/sub_story/game/peds/peds_142d9be60.h"
#include "americas/src/sub_story/game/audio/audio_1433b70f0.h"
#include "americas/src/sub_story/game/task/ai_1433b83e0.h"
#include "americas/src/sub_story/game/task/ai_1433bcd30.h"
#include "americas/src/sub_story/game/task/ai_1433bcd60.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/camera/camera_1433e6ee0.h"
#include "americas/src/sub_story/game/animation/animation_1433f49f0.h"
#include "americas/src/sub_story/game/animation/animation_1433f4a50.h"
#include "americas/src/sub_story/game/animation/animation_1433f4b30.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/camera/camera_1441acd60.h"
#include "americas/src/sub_story/game/stats/stats_1441add70.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/camera/camera_144a4e800.h"
#include "americas/src/sub_story/game/peds/peds_144b096f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f94160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/network/network_145098030.h"
#include "americas/src/sub_story/game/network/network_145098050.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1452ae040.h"
#include "americas/src/sub_story/game/task/ai_1452dd7c0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/scene/scene_14534e130.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/task/ai_1453b77f0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/physics/physics_145416810.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/control/control_145719ec0.h"
#include "americas/src/sub_story/game/audio/audio_145719f80.h"
#include "americas/src/sub_story/game/control/control_14571aa00.h"
#include "americas/src/sub_story/game/renderer/renderer_145aad7d0.h"
#include "americas/src/sub_story/game/physics/physics_145ba6530.h"
#include "americas/src/sub_story/game/peds/peds_145baf350.h"

void sub_1433c6b30(struct class_1463fc300 *a1)
{
    struct s_1433c6b30_32 *v1;
    uint32_t v2, v4, v8;
    struct s_1433c6b30_33 *v3;
    uint64_t v5;
    uint128_t v6;
    struct s_1433c6b30_34 *v7;
    struct s_1433c6b30_35 *v9;
    uint128_t local_68;
    uint8_t local_58[64];

    sub_140e41d10(a1);
    v1 = (struct s_1433c6b30_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1433c6b30_33 *)sub_144e23bb0(v2);
    if (v3 == NULL || (v3->f0x10_8 & 8) == 0) {
        sub_1408fd640(a1, ((struct s_1408fd640_1 *)(local_58)), v1);
        sub_140e27cd0(a1, (__clobbered_rdx & 0xffffffffffff0000) | 16, ((struct s_1404f8150_0 *)(local_58)));
        v4 = v1->f0x9c_32;
    } else {
        v4 = v2;
    }
    v5 = ((uint64_t)(sub_144d9f7c0(v4)));
    if (v5 == 0) {
        v6 = atan2f(v1->f0x44_32, v1->f0x54_32);
    } else {
        v7 = (struct s_1433c6b30_34 *)sub_144ecfea0(((void *)(v5)));
        local_68 = *(uint128_t *)v7;
        v8 = v7->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v8, 1,   &v6);
    }
    a1->f0xae4_32 = v6;
    if ((a1->f0x6a2_8 & 0x10) == 0) {
        sub_1433cbb60(a1);
        v9 = (struct s_1433c6b30_35 *)a1->f0x740_64;
        if (v9 != NULL) {
            if ((uint8_t)sub_1454c57f0(v9->f0x90_32, v9->f0x284_8) != 0) {
                sub_1433cbd00(a1);
            }
        }
    }
    if ((a1->f0xd0_32 & 0xfe000000) == 0x18000000) {
        a1->f0xb76_8 = a1->f0xb76_8 | 0x40;
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    return;
}

int32_t sub_1433c6c40(struct class_1463fc300 *a1)
{
    uint64_t v1, v2, v5, v8, v9, v10, v11;
    uint32_t v3;
    struct s_1433c6c40_32 *v4, *v6;
    struct class_1465b2600 *v7;
    uint8_t local_24[8];
    uint32_t local_1c;

    if (__builtin_expect(!!((uint8_t)sub_140e25d20(a1) == 0), 1)) {
        if (a1->f0x660_64 == 0) {
            v1 = sub_1433b83e0();
            a1->f0x660_64 = v1;
            if (v1 == 0) goto L_b32;
        }
        if (a1->f0x668_64 == 0) {
            v2 = sub_1433b83e0();
            a1->f0x668_64 = v2;
            if (v2 == 0) goto L_b32;
        }
        if ((uint8_t)sub_140e21540(a1, &local_1c) != 0) {
            return local_1c;
        }
        v3 = a1->f0x96c_32;
        if (v3 != 0) {
            if ((uint32_t)sub_144dc06c0(v3) <= 119) {
                v4 = (struct s_1433c6c40_32 *)a1->f0x740_64;
                if (v4 == NULL) {
                    return 0;
                }
                v5 = v4->f0x90_64;
                sub_140e21480(((struct s_1400016d0_33 *)(a1->f0x6d0_64)), a1->f0xb70_8, local_24);
                if (*(uint32_u *)local_24 != (uint32_t)v5 || *(uint32_u *)&local_24[4] != (uint32_t)(v5 >> 32)) {
                    return 0;
                }
                sub_140e24e00(a1, 0);
                return 0;
            }
        }
        v6 = (struct s_1433c6c40_32 *)a1->f0x740_64;
        if (v6 != NULL) {
            if ((uint8_t)sub_1454c57f0(v6->f0x90_32, v6->f0x284_8) != 0) {
                sub_140e27e10(a1);
            }
        }
        v7 = (struct class_1465b2600 *)a1->f0x748_64;
        if ((uint8_t)sub_1454c57f0(v7->f0x90_32, v7->f0x284_8) == 0) {
            sub_140e26040(a1);
            v7 = (struct class_1465b2600 *)a1->f0x748_64;
        }
        v8 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        sub_140e213e0(v7->f0x90_64, 0x65292abc, v8, 0);
        sub_140e213e0(*(uint64_u *)(a1->f0x748_64 + 144), 0x9b648961, v8, 0);
        if ((a1->f0xb76_8 & 0x40) == 0) {
            if ((a1->f0x6a2_8 & 0x10) != 0) {
                sub_1433c3d30(a1, __noarg, __noarg);
                v9 = sub_1433c4b00(((struct s_140e41990_34 *)(a1->f0x660_64)));
                v10 = 10;
            } else {
                sub_1433c4090(a1, __noarg, __noarg);
                v9 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x660_64 + 32));
                v10 = 9;
            }
            if ((uint8_t)v9 != 0) {
                a1->f0xca_8 = a1->f0xca_8 | 2;
                sub_140e282f0(a1, v10);
            }
        }
        v11 = *(uint64_u *)(a1->f0x748_64 + 144);
        sub_140e21480(((struct s_1400016d0_33 *)(a1->f0x6d0_64)), a1->f0xb70_8, local_24);
        if (*(uint32_u *)local_24 == (uint32_t)v11 && *(uint32_u *)&local_24[4] == (uint32_t)(v11 >> 32)) {
            sub_140e24e00(a1, 0);
            a1->f0xb76_8 = a1->f0xb76_8 & 0xbf;
        }
        sub_140e25da0(a1);
        sub_140e23200(a1);
        return 0;
    }
    a1->f0xac8_32 = 0x3f000000;
    sub_140e282f0(a1, 6);
    return 0;
L_b32:
    a1->f0xac8_32 = 0x3f000000;
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_140e282f0(a1, 6);
    return 0;
}

void sub_1433c6e90(struct class_1463fc300 *a1)
{
    a1->f0xb75_8 = a1->f0xb75_8 & 0x7f;
    sub_140e3b4e0(((struct s_140321750_0 *)(a1)), 0x100000);
    a1->f0xb76_8 = a1->f0xb76_8 & 0xbb;
    ((void (*)(FD_ANYARGS))sub_1433cbab0)(*(uint32_u *)(a1->f0x10_64 + 156), 0); return;
}

void sub_1433c6ed0(struct class_1463fc300 *a1, uint64_t a2, uint64_t a3)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x6ac_32 = *(uint32_u *)&g_14abbef40;
    a1->f0xadc_64 = 0x7f7fffff7f7fffff;
    a1->f0xae8_64 = 0x7f7fffff7f7fffff;
    a1->f0xaf4_32 = 0x7f7fffff;
    if ((int8_t)a1->f0xb77_8 <= -1) {
        if ((uint8_t)sub_140321a60(((struct class_1462e6510 *)(a1->f0x10_64))) == 0) {
            a3 = __clobbered_r8;
        } else {
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
            a3 = __clobbered_r8;
        }
    }
    if ((a1->f0x6a1_8 & 0x20) != 0) {
        sub_1433c46f0(((struct s_140321750_0 *)(a1)), 1, a3);
        if ((a1->f0x6a2_8 & 2) == 0) {
            a3 = __clobbered_r8;
        } else {
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
            a3 = __clobbered_r8;
        }
    }
    sub_1433c46f0(((struct s_140321750_0 *)(a1)), 2, a3);
    sub_140e213e0(*(uint64_u *)(a1->f0x748_64 + 144), 0x9b648961, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
    sub_144ecf9b0(); return;
}

int32_t sub_1433c6f90(struct class_1463fc300 *a1)
{
    uint64_t v1, v4;
    float v2;
    bool v3;
    uint8_t v5;
    uint32_t local_14;

    if ((uint8_t)sub_140e25d20(a1) == 0) {
        if ((uint8_t)sub_140e21540(a1, &local_14) != 0) {
            return local_14;
        }
        if (sub_1433c4690(a1, __noarg, __noarg) == 0) {
            v1 = 6;
            sub_140e282f0(a1, v1);
            return 0;
        }
        v2 = a1->f0xae8_f32;
        v3 = f32_unordered(v2, 3.4028235e38f);
        if (!f32_lessgreater(v2, 3.4028235e38f) && !v3) {
            sub_1433cb9c0(a1);
        }
        sub_140e219c0(a1);
        if ((a1->f0xb76_8 & 2) != 0) {
            sub_140e27d10(a1, 0, 1);
        }
        v4 = sub_1433cbaa0(((struct s_1401774e0_33 *)(a1->f0x660_64)));
        if ((uint8_t)sub_140e22e30(a1, 0) != 0) {
            v5 = (uint8_t)sub_1433bcd30(((struct s_140f97170_34 *)(a1->f0x660_64))) | (uint8_t)v4;
            if ((uint8_t)sub_140e31270(a1, v5, (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) {
                a1->f0xca_8 = a1->f0xca_8 | 2;
                return 0;
            }
        }
        if ((uint8_t)v4 == 0) {
            if ((a1->f0xb76_8 & 1) == 0) goto L_b22;
            if ((uint8_t)sub_1433bcd30(((struct s_140f97170_34 *)(a1->f0x660_64))) == 0) goto L_b22;
        }
        sub_1433c3d30(a1, __noarg, __noarg);
        if ((uint8_t)sub_1433c4b00(((struct s_140e41990_34 *)(a1->f0x660_64))) != 0) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            v1 = 10;
            sub_140e282f0(a1, v1);
            return 0;
        }
    L_b22:
        if ((int8_t)a1->f0xb75_8 < 0) {
            a1->f0xadc_64 = 0x7f7fffff7f7fffff;
            a1->f0xae8_32 = 0x7f7fffff;
            a1->f0xca_8 = a1->f0xca_8 | 2;
            v1 = 8;
            sub_140e282f0(a1, v1);
            return 0;
        }
        sub_140e25da0(a1);
        sub_140e23200(a1);
        sub_1433cb380(*(uint32_u *)(a1->f0x10_64 + 156));
        return 0;
    }
    a1->f0xac8_32 = 0x3f000000;
    v1 = 6;
    sub_140e282f0(a1, v1);
    return 0;
}

void sub_1433c7110(struct class_1463fc300 *a1)
{
    uint32_t v1;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 - 10 < 2) {
        a1->f0xb75_8 = a1->f0xb75_8 & 0x7f;
    } else if (v1 != 8) {
        if (v1 != 15) {
            sub_140e41990(a1); return;
        }
        a1->f0xb75_8 = a1->f0xb75_8 & 0x7f;
    }
    a1->f0xb76_8 = a1->f0xb76_8 & 0xfc;
    sub_1433cb920(a1);
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2384))); return;
}

void sub_1433c7170(struct class_1463fc300 *a1)
{
    float v1, v4;
    bool v2;
    uint128_t v3;
    uint32_t v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0xae0_f32;
    v2 = f32_unordered(v1, 3.4028235e38f);
    if (!f32_lessgreater(v1, 3.4028235e38f) && !v2) {
        ((uint128_t (*)(FD_ANYARGS))sub_140e32370)(a1,   &v3);
        a1->f0xae0_32 = v3;
        a1->f0xadc_32 = v3;
        a1->f0xae8_64 = 0x7f7fffff7f7fffff;
        v4 = 3.1415927f - a1->f0xaf0_f32 + as_f32((uint32_t)v3);
        v5 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(v4 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + 3.1415927f), insert128(0x40490fdb, as_u32(v4), 0, 32), insert128(0x40490fdb, as_u32(v4 + 6.2831855f), 0, 32)), insert128(0x40490fdb, as_u32(v4 + -6.2831855f), 0, 32));
        a1->f0xb08_32 = v5;
        a1->f0xaf8_32 = v5;
        a1->f0xafc_32 = 0;
    }
    a1->f0xb77_8 = a1->f0xb77_8 | 0x80;
    if (a1->f0x94c_f32 > 0.0f) {
        a1->f0x94c_32 = 0xbf800000;
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    sub_144ecf9b0(); return;
}

int32_t sub_1433c7260(struct class_1463fc300 *a1)
{
    uint64_t v1, v2, v4, v7;
    float v3;
    uint32_t v5, v8, v12, v13, v14;
    bool v6;
    int8_t v9, v11;
    struct s_140e257b0_0 *v10;
    struct s_140e26170_0 *v15;
    uint32_t local_3c;

    if ((uint8_t)sub_140e25d20(a1) == 0) {
        if ((uint8_t)sub_140e21540(a1, &local_3c) != 0) {
            return local_3c;
        }
        if (sub_1433c4690(a1, __noarg, __noarg) == 0) {
            v1 = 6;
            sub_140e282f0(a1, v1);
            return 0;
        }
        sub_140e219c0(a1);
        if ((a1->f0xb76_8 & 2) != 0) {
            sub_140e27d10(a1, 0, 1);
        }
        if ((uint8_t)sub_1441acd60(((struct class_1465b2600 *)(a1->f0x748_64))) != 0) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            v1 = 13;
            sub_140e282f0(a1, v1);
            return 0;
        }
        if ((uint8_t)sub_140e22e30(a1, 0) != 0) {
            if ((uint8_t)sub_140e31270(a1, 1, 0) != 0) {
                a1->f0xca_8 = a1->f0xca_8 | 2;
                return 0;
            }
        }
        v2 = sub_140e25ec0(a1);
        v3 = a1->f0xd4_f32;
        v4 = sub_1433cb3f0(a1, __noarg, __noarg);
        v5 = (uint8_t)v2;
        v6 = (uint8_t)v4 != 0;
        v7 = v6 ? 1 : (0.5f > v3 ? 1 : v5);
        v8 = v6 ? 1 : v5;
        if ((a1->f0x6a0_8 & 1) != 0) {
            if ((uint8_t)sub_1406863b0(((struct s_140321750_0 *)(a1))) != 0) {
                if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 512))) != 0), 0)) {
                    v7 = (v7 & 0xffffffffffffff00) | 1;
                } else if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 592))) != 0) {
                    v7 = (v7 & 0xffffffffffffff00) | 1;
                }
            }
        }
        v9 = (uint8_t)sub_140e21e70(a1) == 0 ? v8 : 1;
        if (__builtin_expect(!!((uint8_t)v8 == 0), 0)) {
            sub_140e223d0(a1);
            if ((uint8_t)sub_140e21820(a1, 1) != 0) {
                sub_140e36710(((struct s_140321750_0 *)(a1)), 0x100000);
                return 0;
            }
        }
        v10 = (struct s_140e257b0_0 *)a1->f0x630_64;
        if (v10 == NULL) {
            v11 = (uint8_t)v7 ^ 1;
        } else if ((uint8_t)sub_140e257b0(v10) == 0) {
            v11 = (uint8_t)v7 ^ 1;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v11 = (uint8_t)sub_140e257d0(((struct s_140e257d0_0 *)(v10)), *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768)) != 0 ? (uint32_t)((uint8_t)v7 ^ 1) : 0;
        }
        v12 = a1->f0x6a0_32;
        v13 = v11;
        v14 = (v12 >> 23) & 1 ? (((uint8_t)v7 & 1) != 0 ? v13 : 1) : v13;
        if ((uint8_t)v14 != 1) {
            if ((uint8_t)((v12 >> 24) & 1) != (uint8_t)v7) {
                if ((uint8_t)v7 == 0) {
                    sub_140e3b4e0(((struct s_140321750_0 *)(a1)), 0x1000000);
                } else {
                    sub_140e36710(((struct s_140321750_0 *)(a1)), 0x1000000);
                }
            }
        } else {
            v15 = (struct s_140e26170_0 *)a1->f0x740_64;
            if (__builtin_expect(!!(v15 != NULL), 0)) {
                if ((uint8_t)sub_140e26170(v15) == 0) {
                    sub_14571aa00(a1->f0x10_64, ((struct s_14036b000_0 *)(a1->f0x740_64)), __noarg, __noarg);
                    if (5.0f > a1->f0xd4_f32) goto L_b34;
                }
            }
            if ((uint8_t)v7 == 0) {
                sub_1433cb430(a1, __noarg, __noarg);
                if ((uint8_t)sub_1433cb600(((struct s_140f97170_34 *)(a1->f0x660_64))) != 0) {
                    a1->f0xca_8 = a1->f0xca_8 | 2;
                    v1 = 11;
                    sub_140e282f0(a1, v1);
                    return 0;
                }
                if ((a1->f0x6a3_8 & 1) == 0) goto L_b43;
                sub_140e3b4e0(((struct s_140321750_0 *)(a1)), 0x1000000);
                goto L_b43;
            }
        L_b34:
            if ((a1->f0x6a3_8 & 1) == 0) {
                sub_140e36710(((struct s_140321750_0 *)(a1)), 0x1000000);
            }
        }
    L_b43:
        sub_140e213e0(*(uint64_u *)(a1->f0x748_64 + 144), 0x9b648961, ((uint64_t)v14 & 0xffffffffffffff00) | ((uint8_t)v14 | v9), 0);
        sub_140e25da0(a1);
        sub_140e23200(a1);
        sub_1433cb380(*(uint32_u *)(a1->f0x10_64 + 156));
        return 0;
    }
    a1->f0xac8_32 = 0x3f000000;
    v1 = 6;
    sub_140e282f0(a1, v1);
    return 0;
}

void sub_1433c7570(struct class_1463fc300 *a1)
{
    uint32_t v1;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 - 15 > 4 && v1 != 11) {
        if (v1 != 13) {
            sub_140e41990(a1);
            goto L_1433c75a6;
        }
        sub_140e28650(((struct s_140321750_0 *)(a1)), 0xbee46552, 0x8578f54c);
    }
    a1->f0xb75_8 = a1->f0xb75_8 & 0x7f;
    a1->f0xb76_8 = a1->f0xb76_8 & 0xfc;
    sub_1433cb3c0(((struct s_140f97170_34 *)(a1->f0x660_64)));
L_1433c75a6:
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x340000) {
        sub_140e3b4e0(((struct s_140321750_0 *)(a1)), 0x800000);
    }
    sub_140e3b4e0(((struct s_140321750_0 *)(a1)), 0x1000000); return;
}

void sub_1433c7600(struct class_1463fc300 *a1, uint64_t a2, uint64_t a3)
{
    if ((int8_t)a1->f0xb77_8 >= 0) {
        if ((uint8_t)sub_140321a60(((struct class_1462e6510 *)(a1->f0x10_64))) == 0) {
            a3 = __clobbered_r8;
        } else {
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
            a3 = __clobbered_r8;
        }
    }
    sub_140e213e0(*(uint64_u *)(a1->f0x748_64 + 144), 0x9b648961, (a3 & 0xffffffffffffff00) | 1, 0);
    sub_1433c46f0(((struct s_140321750_0 *)(a1)), 5, __noarg); return;
}

int32_t sub_1433c7660(struct class_1463fc300 *a1)
{
    uint64_t v1;
    struct s_1433c7660_33 *v2;
    uint8_t v3, v4, v6, v7;
    struct s_140e257b0_0 *v5, *v8;
    struct s_1433c7660_34 *v9;
    uint32_t local_14;

    if ((uint8_t)sub_140e25d20(a1) == 0) {
        if ((uint8_t)sub_140e21540(a1, &local_14) != 0) {
            return local_14;
        }
        if (sub_1433c4690(a1, __noarg, __noarg) == 0) {
            v1 = 6;
            sub_140e282f0(a1, v1);
            return 0;
        }
        sub_140e25da0(a1);
        sub_140e23200(a1);
        sub_1433cb380(*(uint32_u *)(a1->f0x10_64 + 156));
        if ((int8_t)a1->f0xb75_8 < 0) {
            sub_1433c4090(a1, __noarg, __noarg);
            v2 = (struct s_1433c7660_33 *)a1->f0x660_64;
            if (v2 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_140005970(((uint64_t)v2 & 0xffffffffffffff00) | v2->f0x20_8) == 0) {
                return 0;
            }
            a1->f0xca_8 = a1->f0xca_8 | 2;
            v1 = 9;
            sub_140e282f0(a1, v1);
            return 0;
        }
        sub_140e219c0(a1);
        v3 = a1->f0xb76_8;
        if ((v3 & 2) == 0) {
            v4 = v3;
        } else {
            v5 = (struct s_140e257b0_0 *)a1->f0x630_64;
            if (v5 == NULL) {
                v6 = v3 & 0xfd;
                a1->f0xb76_8 = v6;
                v4 = v6;
            } else if ((uint8_t)sub_140e257b0(v5) == 0) {
                v7 = v3 & 0xfd;
                a1->f0xb76_8 = v7;
                v4 = v7;
            } else {
                sub_140e27d10(a1, 0, 1);
                v4 = a1->f0xb76_8;
            }
        }
        if ((v4 & 1) != 0) {
            v8 = (struct s_140e257b0_0 *)a1->f0x630_64;
            if (v8 != NULL) {
                if ((uint8_t)sub_140e257b0(v8) != 0) {
                    sub_1433c3d30(a1, __noarg, __noarg);
                    if ((uint8_t)sub_1433c4b00(((struct s_140e41990_34 *)(a1->f0x660_64))) == 0) {
                        return 0;
                    }
                    a1->f0xca_8 = a1->f0xca_8 | 2;
                    v1 = 10;
                    sub_140e282f0(a1, v1);
                    return 0;
                }
            }
            a1->f0xb76_8 = v4 & 0xfe;
        }
        if ((uint8_t)sub_1433cb3b0(((struct s_14036c0e0_0 *)(a1->f0x660_64))) == 0) {
            return 0;
        }
        sub_140e28650(((struct s_140321750_0 *)(a1)), 0xbee46552, 0xcf99d1fb);
        v9 = (struct s_1433c7660_34 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
        if (v9 != NULL && (v9->f0x36_8 & 8) != 0) {
            sub_140e35c00(a1);
            return 0;
        }
        a1->f0xac8_32 = 0;
        a1->f0xca_8 = a1->f0xca_8 | 2;
    } else {
        a1->f0xac8_32 = 0x3f000000;
    }
    v1 = 6;
    sub_140e282f0(a1, v1);
    return 0;
}

void sub_1433c7820(struct class_1463fc300 *a1)
{
    if ((uint32_t)(((int32_t)(a1->f0xd0_32 << 7) >> 25) - 9) > 1) {
        sub_140e41990(a1); return;
    }
    a1->f0xb75_8 = a1->f0xb75_8 & 0x7f;
    a1->f0xb76_8 = a1->f0xb76_8 & 0xfc;
    sub_1433cb330(a1); return;
}

int32_t sub_1433c7850(struct class_1463fc300 *a1)
{
    struct s_1433c7850_32 *v1;
    struct s_1433c7850_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    uint8_t local_58[64];

    sub_140e38cd0(a1);
    v1 = (struct s_1433c7850_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144dd11b0(v1->f0x9c_32) != 0) {
        if ((uint8_t)sub_140482910(v1, 1) != 0) {
            return 2;
        }
        sub_14031ebd0(v1, 0);
    }
    sub_1408fd640(a1, ((struct s_1408fd640_1 *)(local_58)), v1);
    sub_140e27cd0(a1, (__clobbered_rdx & 0xffffffffffff0000) | 64, ((struct s_1404f8150_0 *)(local_58)));
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1466dac00 *)((struct class_1466dac00 *)v11))->ctor_2(0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            return 0;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_1433c7960(struct class_1463fc300 *a1)
{
    struct s_1433c7960_33 *v1;

    if ((a1->f0xca_8 & 1) != 0) {
        sub_140e36710(((struct s_140321750_0 *)(a1)), 16);
        a1->f0xb71_8 = a1->f0xb71_8 | 0x20;
        v1 = (struct s_1433c7960_33 *)sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            v1->f0x11_8 = v1->f0x11_8 | 0x80;
        }
    }
    return;
}

void sub_1433c79a0(struct class_1463fc300 *a1)
{
    struct s_1433c79a0_32 *v1;
    void *v2, *v16, *v17;
    uint128_t v3, v4, v5, v6, v7;
    struct s_1433c79a0_33 *v8;
    uint64_t v9, v10, v11, v12, v15;
    bool v13;
    uint32_t v14;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1433c79a0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144dd11b0(v1->f0x9c_32) != 0) {
        sub_14031ebd0(v1, 0);
    }
    sub_1408fd640(a1, ((struct s_1408fd640_1 *)(&local_58)), v1);
    sub_140e27cd0(a1, (__clobbered_rdx & 0xffffffffffff0000) | 64, ((struct s_1404f8150_0 *)(&local_58)));
    v2 = ((char *)((void *)a1)) + 592;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) == 0) {
        local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_78, &local_68);
        v3 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        local_58 = v_fmuladd32x4(v3, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), local_68);
    } else {
        sub_144fa06b0(((struct s_1401013c0_1 *)(v2)), ((uint64_t)(&local_58)));
    }
    sub_1446313e0(v1->f0x9c_32, 250);
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            ((struct class_1466d57e0 *)((struct class_1466d57e0 *)v17))->ctor(3, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0);
            return;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

void sub_1433c7b20(struct class_1463fc300 *a1)
{
    if ((a1->f0xca_8 & 1) != 0) {
        sub_140e36710(((struct s_140321750_0 *)(a1)), 16); return;
    }
    return;
}

int32_t sub_1433c7b40(struct class_1463fc300 *a1)
{
    uint64_t v1, v22, v23, v28, v30;
    uint16_t v2, v27;
    struct s_1433c7b40_32 *v3, *v6;
    struct s_1433c7b40_33 *v4;
    struct s_140862600_1 *v5;
    uint128_t v7, v8, v11, v13, v14, v15, v16;
    float v9, v10, v12;
    uint8_t v17;
    uint32_t v18, v20, v21, v32;
    struct class_146400e18 *v19;
    struct s_1433c7b40_34 *v24;
    int32_t v25;
    void *v26;
    struct class_1465b26a0 *v29;
    struct s_1433c7b40_35 *v31;
    struct s_1450cb0e0_0 *v33;
    struct s_1450cb0e0_0 *v34;
    uint8_t local_3e8[16];
    uint8_t local_3d8[128];
    uint8_t local_338[288];
    uint64_t local_218;
    uint8_t local_210[25];
    uint8_t local_158[258];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x598_64;
    if ((v1 >> 37) & 1) {
        a1->f0x598_64 = v1 & 0xffffffdfffffffff;
    }
    v2 = a1->f0x110_16;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        sub_14057a230(((struct s_14057a230_0 *)(local_338)));
        v3 = (struct s_1433c7b40_32 *)a1->f0x10_64;
        v4 = (struct s_1433c7b40_33 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
        v5 = (struct s_140862600_1 *)v3->f0x20_64;
        if (v4 == NULL) {
            if ((int8_t)a1->f0x598_8 <= -1) {
                sub_145416810(((struct s_1408fd100_0 *)(local_158)));
                sub_1408fd460(a1, ((uint64_t)(local_158)));
                v6 = (struct s_1433c7b40_32 *)a1->f0x10_64;
                v7 = sub_140440d80(v6);
                ((float (*)(FD_ANYARGS))sub_1408fd270)(local_158,   &v8);
                v9 = as_f32((uint32_t)v7) - as_f32((uint32_t)v8);
                v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v11 = fmodf(v10 + v9, 6.2831855f);
                v12 = as_f32((uint32_t)v11) - v10;
                v13 = insert128(v11, as_u32(v12), 0, 32);
                if (!(-3.1415927f >= v12)) {
                    if (!(as_f32((uint32_t)(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6f)) {
                        sub_1420cced0(((struct s_1400044d0_16 *)(local_3d8)), v6);
                        sub_1408fd100(((struct s_1408fd100_0 *)(local_158)), local_3e8);
                        v14 = v_fsub32x4(*(uint128_t *)local_3d8, *(uint128_u *)local_3e8);
                        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b40;
                    }
                }
                sub_140e35c00(a1);
                v17 = 0;
                v18 = 0;
                goto L_b33;
            }
        L_b40:
            if ((uint32_t)sub_145baf580(v2, v5, v3, ((uint64_t)(local_338)), 0) == 0) {
                sub_140e282f0(a1, 0);
                v17 = 0;
                v18 = 0;
            } else {
                v17 = 1;
                v18 = 0;
            }
        } else {
            v19 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
            *(uint8_t *)&local_210[24] = 1;
            v20 = v4->f0x4c_16;
            v21 = v19->f0xc_32;
            v22 = v20 - v21;
            if (v20 < v21) {
                v23 = 0;
            } else {
                if (v21 + v19->f0x9c_32 > v20) {
                    v24 = ((struct s_140646970_35 *)(*(ptr_u *)(v19->f0xa0_64 + (v22 << 3))));
                    v25 = v24->f0xc_32;
                    if (v25 >= 1) {
                        v26 = (void *)(v24->f0x10_64 + 12);
                        v23 = 0;
                        do {
                            if (*(uint16_u *)v26 == v2) goto L_b11;
                            v23 = v23 + 1;
                            v26 = ((char *)(v26)) + 24;
                        } while ((uint64_t)v25 != v23);
                    }
                    v18 = (uint32_t)sub_140e32ad0(v3, a1->f0xb70_8);
                    v17 = 0;
                    goto L_b33;
                }
                v23 = 0;
            }
        L_b11:
            if ((a1->f0x59f_8 & 2) != 0) {
                *(uint16_u *)local_158 = 0;
                *(uint8_t *)&local_158[2] = 1;
                *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_158[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_158[72] = 0;
                *(v256_u *)&local_158[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_158[112] = 0;
                *(v256_u *)&local_158[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_158[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_158[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_158[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_158[226] = v256(0, 0, 0, 0);
                ((struct class_146713e68 *)((struct class_146713e68 *)local_3d8))->ctor(((struct s_1453576a0_0 *)(local_158)));
                sub_144ed0120(local_158, 0, v3);
                sub_1452dd7c0(((struct s_140e3bba0_1 *)(local_158)), v4);
                *(uint16_u *)local_3e8 = v4->f0x4c_16;
                sub_1408fc870(v4, ((struct s_14004dc20_0 *)(local_158)), local_3e8, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
                v27 = *(uint16_u *)local_3e8;
                if (v27 != 0 && v27 != a1->f0x110_16) {
                    a1->f0x110_16 = v27;
                }
                v28 = a1->f0x598_64;
                if ((~(uint32_t)v28 & 0x2140) != 0) {
                    a1->f0x598_64 = v28 | 0x2140;
                }
                a1->f0xb72_8 = a1->f0xb72_8 & 0x7f;
                sub_140c3b9a0(((struct s_140321750_0 *)(a1)));
                a1->f0xca_8 = a1->f0xca_8 | 2;
                v29 = (struct class_1465b26a0 *)a1->f0x750_64;
                if (v29 != NULL && (int32_t)v29->f0xa0_32 <= 2) {
                    sub_140e3c840(a1->f0x10_64, ((struct class_1465b24e0 *)(v29)));
                }
                sub_140e282f0(a1, 0);
                *(ptr_u *)local_3d8 = (void *)&g_146713e68;
                *(uint32_u *)&local_3d8[116] = 0;
                v30 = *(uint64_u *)&local_3d8[120];
                if (v30 == 0) {
                    v18 = 0;
                    v17 = 0;
                } else {
                    sub_144d9c130(v30);
                    v18 = 0;
                    v17 = 0;
                }
            } else {
                v31 = (struct s_1433c7b40_35 *)sub_144f94160(v3->f0x9c_32);
                if (__builtin_expect(!!(v31 == NULL), 0)) {
                    v32 = 0;
                } else {
                    v32 = v31->f0x118_32;
                }
                if ((uint32_t)sub_14167a620(v4, (uint32_t)v23, v5, v3, v32, ((uint64_t)(local_338))) != 0) {
                    v17 = 1;
                    v18 = 0;
                } else {
                    sub_140e282f0(a1, 0);
                    v17 = 0;
                    v18 = 0;
                }
            }
        }
    L_b33:
        v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_210));
        if (v33 != NULL) {
            sub_1450cb0e0(v33, local_210);
        }
        *(uint64_u *)local_210 = 0;
        v34 = (struct s_1450cb0e0_0 *)local_218;
        if (v34 != NULL) {
            sub_1450cb0e0(v34, &local_218);
        }
        if (v17 == 0) {
            sub_144ecf9b0();
            return v18;
        }
    }
    sub_140e35c00(a1);
    v18 = 0;
    sub_144ecf9b0();
    return v18;
}

void sub_1433c7f80(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144fa1860(a1) + 3682;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 2;
    return;
}

void sub_1433c7fa0(struct class_1463fc300 *a1)
{
    struct s_1433c7fa0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint64_t local_18;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint32_t)sub_14105cf50(((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_18, 1) == 0), 1)) {
        sub_144ecf9b0(); return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463bf710 *)((struct class_1463bf710 *)v10))->ctor(((struct class_1462e6510 *)(local_18)), 0x210040, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            sub_144ecf9b0(); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1433c8080(struct class_1463fc300 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_140e282f0(a1, 0);
    }
    sub_144ecf9b0(); return;
}

void sub_1433c80c0(struct class_1463fc300 *a1)
{
    struct s_1433c80c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint8_t local_3c8[652];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
    if (*(uint8_t *)&local_3c8[624] == 0) {
        *(uint8_t *)&local_3c8[624] = 1;
    }
    if (*(uint32_u *)&local_3c8[648] != 0x48023) {
        *(uint32_u *)&local_3c8[648] = 0x48023;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v10))->ctor(((struct s_141416500_1 *)(local_3c8)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 2);
            sub_144ecf9b0();
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1433c81b0(struct class_1463fc300 *a1)
{
    a1->f0xca_8 = a1->f0xca_8 | 0x80;
    if (*(int32_u *)(sub_1454c5750(((struct s_140321750_0 *)(a1))) + 60) > -1) {
        sub_140e282f0(a1, 0); return;
    }
    if ((a1->f0x598_8 & 0x40) == 0 && (a1->f0xca_8 & 1) == 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        return;
    }
    sub_140e282f0(a1, 0); return;
}

int32_t sub_1433c8200(struct class_1463fc300 *a1)
{
    struct class_1465b24e0 *v1;

    v1 = (struct class_1465b24e0 *)a1->f0x768_64;
    if (v1 != NULL) {
        return sub_140e260a0(a1, ((struct s_14036b000_0 *)(v1)));
    }
    return 0;
}

int32_t sub_1433c8220(struct s_1433c8220_0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0xb73_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if ((v1 & 0x40) != 0) {
        a1->f0xb73_8 = v1 & 0xbf;
        sub_140c3b9a0(a1);
        sub_140e41cb0(((struct class_1463fc300 *)(a1)));
        a1->f0x63c_32 = 0;
        return sub_140e3b4e0(a1, 0x4000000);
    }
    return v2;
}

void sub_1433c8270(struct class_1463fc300 *a1)
{
    struct s_1433c8270_32 *v1;
    struct s_1433c8ed0_2 *v2;
    uint8_t v3;
    uint64_t v4;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = (struct s_1433c8270_32 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (v1 != NULL) {
        v2 = (struct s_1433c8ed0_2 *)a1->f0x10_64;
        sub_14201a1d0(a1, v1->f0x34_32);
        sub_1433c8ed0(a1, ((struct s_1433c8ed0_1 *)(v1)), v2);
        v3 = v1->f0x40_32;
        if (((((v3 & 6) == 0) | v3) & 1) == 0) {
            v4 = ((struct class_1463fc300 *)(a1))->vf132();
            *(ptr_u *)local_48 = v2;
            *(ptr_u *)local_38 = local_48;
            *(ptr_u *)&local_38[8] = (void *)sub_1433c9000;
            *(uint64_u *)&local_48[8] = v4;
            *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        }
    }
    return;
}

void sub_1433c8310(struct class_1463fc300 *a1)
{
    uint64_t v1, v13, v21, v22, v27;
    struct s_1433c8310_32 *v2;
    struct s_1433c8310_33 *v3;
    struct s_1433c8310_34 *v4;
    struct s_1433c8310_35 *v5;
    uint32_t v6, v8, v9, v10, v11, v12, v14, v16, v19, v30, v31, v32;
    struct s_1433c8310_36 *v7;
    struct s_1433c8310_37 *v15;
    void *v17, *v18, *v20, *v23;
    struct s_1433c8310_38 *v24;
    struct s_145098050_0 *v25;
    struct s_1433c8310_39 *v26;
    struct s_1433c8310_40 *v28;
    struct s_1433c8310_41 *v29;
    uint8_t local_6c[12];
    uint8_t local_60[32];

    v1 = a1->f0x10_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1433c8310_32 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1433c8310_33 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x1c_8, v2->f0x20_64);
    if (v3 != NULL) {
        if (v3->f0x30_8 == 2) {
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = (uint32_t)((v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
            v8 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v9 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            v10 = (uint32_t)(((uint64_t)v2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v11 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000;
            *(uint32_u *)local_6c = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
            *(uint32_u *)&local_6c[4] = v9;
            *(ptr_u *)local_60 = local_6c;
            *(uint32_u *)&local_6c[8] = v11 | v10;
            *(ptr_u *)&local_60[8] = (void *)sub_1433c8600;
            *(ptr_u *)&local_60[16] = (void *)sub_1427c6090;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
        }
    }
    v12 = v2->f0x48_32;
    if (__builtin_expect(!!(v12 == 0), 1)) {
        return;
    }
    v13 = 0;
    for (;;) {
        v14 = *(uint32_u *)(((char *)((void *)v2)) + (v13 << 2) + 40);
        if ((v14 & 0x3f8000) == 0x68000) break;
        v13 = v13 + 1;
        if (v12 == v13) {
            return;
        }
    }
    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6f8));
    v16 = v14 & 0x7fff;
    v17 = (void *)v15->f0x0_64;
    if (((v17 == NULL) | ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0)) != 0) {
        return;
    }
    v18 = ((char *)(v17)) + v16 * v15->f0x8_32;
    v19 = *(uint32_u *)(((char *)(v18)) + 4);
    if (v19 == 0) {
        return;
    }
    v20 = *(ptr_u *)(((char *)(v18)) + 8);
    v21 = (uint64_t)v19 << 4;
    v22 = 0;
    do {
        v23 = ((char *)(v20)) + v22;
        if ((*(uint8_t *)(((char *)(v23)) + 8) & 2) == 0) goto continue_b18;
        v24 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
        v25 = (struct s_145098050_0 *)sub_1453b77f0(v24->f0x0_32, ((void *)(v24->f0x8_64)), *(uint64_u *)v23);
        if (v25 == NULL) goto continue_b18;
        v26 = (struct s_1433c8310_39 *)sub_145098030(v25);
        if (v26 == NULL) goto continue_b18;
        v27 = ((uint64_t)(sub_144f8cb60(v26->f0x4_32)));
        if (v27 != 0) {
            v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v30 = (uint32_t)((v1 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
            v31 = (uint32_t)((v27 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
            v32 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v31 << 2));
            *(uint32_u *)local_6c = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
            *(ptr_u *)local_60 = local_6c;
            *(ptr_u *)&local_60[8] = (void *)sub_1433c8790;
            *(ptr_u *)&local_60[16] = (void *)sub_14236c450;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            *(uint32_u *)&local_6c[4] = (v32 & 0xfffe0000) | v31;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
        }
    continue_b18:
        v22 = v22 + 16;
    } while (v21 != v22);
    return;
}

void sub_1433c85b0(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1433c85b0_32 *v2;
    void *v6;
    uint64_t v7;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = (uint64_t)v6 + v3 * v2->f0x8_32 + 112;
            *(uint32_u *)v7 = *(uint32_u *)v7 | 0x4000000;
        }
    }
    return;
}

void sub_1433c8600(struct s_1433c8600_0 *a1)
{
    uint32_t v1, v4, v5, v6, v9, v10, v11, v13, v14, v15, v18, v20, v22;
    struct s_1433c8970_1 *v2;
    struct s_1433c8600_32 *v3;
    struct s_145aad7d0_1 *v7;
    struct s_1433c8600_33 *v8;
    struct s_1433c8600_34 *v12;
    void *v16, *v17, *v23, *v24;
    uint64_t v19;
    struct s_1433c8600_35 *v21;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1433c8970_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = NULL;
        } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v7 = NULL;
        } else {
            v7 = (struct s_145aad7d0_1 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
        }
    }
    v11 = a1->f0x8_32;
    if (__builtin_expect(!!(v11 == 0x1ffff), 1)) {
        return;
    }
    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v13 = v11 & 0x1ffff;
    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
    if ((v11 ^ v14) > 0x1ffff) {
        return;
    }
    v15 = v12->f0x30_32;
    if ((v14 & v15) != v15) {
        return;
    }
    v16 = (void *)v12->f0x0_64;
    if (((v16 == NULL) | ((v7 == NULL) | (v2 == NULL))) != 0) {
        return;
    }
    v17 = ((char *)(v16)) + v13 * v12->f0x8_32;
    sub_1433c8970(v17, v2, v7);
    v18 = *(uint32_u *)(((char *)(v17)) + 72);
    if (v18 == 0) {
        return;
    }
    v19 = 0;
    for (;;) {
        v20 = *(uint32_u *)(((char *)(v17)) + (v19 << 2) + 40);
        if ((v20 & 0x3f8000) == 0x130000) break;
        v19 = v19 + 1;
        if (__builtin_expect(!!(v18 == v19), 1)) {
            return;
        }
    }
    v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f7c0));
    v22 = v20 & 0x7fff;
    v23 = (void *)v21->f0x0_64;
    if (((v23 == NULL) | ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & v21->f0x30_32) != 0)) == 0) {
        v24 = ((char *)(v23)) + v22 * v21->f0x8_32;
        if (*(int32_u *)(((char *)(v24)) + 4) > -1 || *(int32_u *)v24 >= 0) {
            sub_145aad7d0(v2, v7); return;
        }
    }
    return;
}

void sub_1433c8790(struct s_1433c8790_0 *a1)
{
    uint32_t v1, v3, v4, v6, v8, v9, v15, v18;
    struct s_1433c8790_33 *v2;
    void *v5, *v10, *v11, *v12, *v19;
    struct s_1433c8790_34 *v7;
    uint8_t v13, v16;
    struct s_1433c8790_35 *v14;
    struct s_1433c8790_36 *v17;
    uint64_t v20;
    uint8_t local_24[17];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return;
    }
    v11 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v12 = ((char *)(v10)) + v8 * v7->f0x8_32;
    v13 = *(uint8_t *)(((char *)(v11)) + 48);
    v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
    v15 = (uint32_t)(((uint64_t)v11 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_24 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    v16 = *(uint8_t *)(((char *)(v12)) + 48);
    v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
    v18 = (uint32_t)(((uint64_t)v12 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_24[4] = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_24[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v19 = (void *)*(uint64_t __seg_gs *)0x58;
        v20 = *(uint64_u *)v19 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v19)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    }
    if (*(uint64_u *)v20 == 0) {
        *(uint8_t *)&local_24[13] = 0;
    }
    *(uint16_u *)&local_24[14] = 1;
    *(uint8_t *)&local_24[16] = 1;
    *(uint8_t *)&local_24[12] = 2;
    sub_1418175e0(((struct s_1418175e0_0 *)(local_24)));
    return;
}

void sub_1433c8970(void *a1, struct s_1433c8970_1 *a2, void *a3)
{
    uint32_t v1, v3, v5, v9, v11, v12, v13, v15, v16, v17, v18, v23, v31, v32;
    uint64_t v2, v10, v21, v24, v29;
    struct s_1433c8970_32 *v4;
    void *v6, *v14, *v22, *v25, *v27;
    int32_t v7;
    struct s_1433c8970_33 *v8;
    struct s_1433c8970_34 *v19;
    struct s_1433c8970_36 *v20;
    uint16_t v26, v28;
    struct s_1433c8970_35 *v30;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_6c[12];
    uint8_t local_60[32];

    v1 = *(uint32_u *)(((char *)(a1)) + 72);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(a1)) + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x130000) break;
        v2 = v2 + 1;
        if (__builtin_expect(!!(v1 == v2), 0)) {
            return;
        }
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f7c0));
    v5 = v3 & 0x7fff;
    v6 = (void *)v4->f0x0_64;
    if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) != 0) {
        return;
    }
    v7 = *(uint32_u *)(((char *)(v6)) + v5 * v4->f0x8_32);
    local_84 = v7;
    if (v7 < 0) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v9 = *(uint32_u *)(((char *)(a1)) + 88);
    local_78 = (uint64_t)a3;
    v10 = v8->f0x0_64;
    v11 = v8->f0x8_32;
    v12 = v9 & 0x40;
    v13 = ((uint64_t)a3 - v10) / v11;
    v14 = (void *)v8->f0x28_64;
    v15 = a2->f0x9c_32;
    local_80 = (uint64_t)a2;
    v16 = v13 & 0x1ffff;
    v17 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)v16 << 2));
    v18 = (v17 & 0xfffe0000) | v16;
    v19 = (struct s_1433c8970_34 *)sub_144dd7540(v15);
    if (v19 == NULL) {
        if ((uint8_t)sub_1450b0430(v15) == 0) {
            v20 = (struct s_1433c8970_36 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(local_80)), 0x20047, 0, 1, 5);
            if (v20 == NULL) {
                return;
            }
            v21 = v20->f0x70_64;
            v22 = (void *)(((uint64_t)v20 + 31) & 0xfffffffffffffff0);
            if (v21 != 0) {
                ((fn_t)v21)(v22);
            }
            if (v22 != NULL) {
                v23 = local_84;
                v24 = local_80;
                *(uint32_u *)v22 = v18;
                *(uint32_u *)(((char *)(v22)) + 4) = v23;
                *(uint8_t *)(((char *)(v22)) + 8) = (uint8_t)(v12 >> 6);
                *(uint64_u *)(((char *)(v22)) + 16) = v24;
            }
            v20->f0x60_64 = (uint64_t)sub_1433c8dd0;
            v20->f0x68_64 = (uint64_t)sub_1433c8eb0;
            v20->f0x70_64 = (uint64_t)sub_140004380;
        } else {
            if (v18 == 0x1ffff) {
                return;
            }
            if (((v17 > 0x7ffffff) | ((~v17 & v8->f0x30_32) != 0)) != 0 || v10 == 0) {
                return;
            }
            v25 = (void *)(v10 + v11 * v16);
            if (v12 != 0) {
                sub_1414ab410(0, ((struct s_1400016d0_33 *)(v25)));
            }
            v26 = *(uint32_u *)16;
            if ((((uint8_t)v26 & 0x20) == 0 || *(uint64_u *)2200 == 0) && (!((v26 >> 11) & 1) || *(uint64_u *)2280 == 0)) {
                v27 = (void *)(*(uint64_u *)8 & 0xfffffffffffffff0);
                if (v27 != NULL) {
                    sub_14078f400(((struct s_1400016d0_33 *)(v27)), ((struct s_1400016d0_33 *)(v25)), local_84, 24, 0xbf800000);
                }
            }
        }
    } else {
        if (v12 != 0) {
            sub_1414ab410(v19, ((struct s_1400016d0_33 *)(local_78)));
        }
        v28 = v19->f0x10_32;
        v29 = local_80;
        if ((((uint8_t)v28 & 0x20) == 0 || v19->f0x898_64 == 0) && (!((v28 >> 11) & 1) || v19->f0x8e8_64 == 0)) {
            v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v31 = (uint32_t)((v29 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
            v32 = local_84;
            *(uint32_u *)local_6c = (*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
            *(uint32_u *)&local_6c[4] = v18;
            *(uint32_u *)&local_6c[8] = v32;
            *(ptr_u *)local_60 = local_6c;
            *(ptr_u *)&local_60[8] = (void *)sub_1433c8d00;
            *(ptr_u *)&local_60[16] = (void *)sub_1427c6090;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
        }
    }
    return;
}

uint64_t sub_1433c8c60(struct s_1433c8c60_0 *a1)
{
    struct s_1433c8c60_33 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6;

    v1 = (struct s_1433c8c60_33 *)sub_144da0df0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v1->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v5 = v1->f0x0_64;
        if (v5 != 0) {
            v6 = v3 * v1->f0x8_32;
            v1 = (struct s_1433c8c60_33 *)sub_1400f7490(*(uint32_u *)(a1->f0x0_64 + 156));
            if (v1 != NULL) {
                return sub_145aad950(((struct s_140be0f30_32 *)(v1)), v5 + v6);
            }
        }
    }
    return (uint64_t)v1;
}

void sub_1433c8d00(struct s_1433c8d00_0 *a1)
{
    uint32_t v1, v3, v4, v6, v8, v9;
    struct s_1433c8d00_32 *v2;
    void *v5, *v10;
    struct s_1433c8d00_33 *v7;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
        v10 = (void *)v7->f0x0_64;
        if (v10 != NULL) {
            sub_14078f400(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), ((struct s_1400016d0_33 *)(((char *)(v10)) + v8 * v7->f0x8_32)), a1->f0x8_32, 24, 0xbf800000);
        }
    }
    return;
}

void sub_1433c8dd0(struct s_1433c8dd0_0 *a1)
{
    struct s_1433c8dd0_33 *v1;
    uint32_t v2, v4, v5;
    struct s_1433c8dd0_34 *v3;
    void *v6, *v7, *v9;
    uint16_t v8;

    v1 = (struct s_1433c8dd0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    if (a1->f0x8_8 == 1) {
        sub_1414ab410(v1, ((struct s_1400016d0_33 *)(v7)));
    }
    v8 = v1->f0x10_32;
    if ((((uint8_t)v8 & 0x20) == 0 || v1->f0x898_64 == 0) && (!((v8 >> 11) & 1) || v1->f0x8e8_64 == 0)) {
        v9 = (void *)(v1->f0x8_64 & 0xfffffffffffffff0);
        if (v9 != NULL) {
            sub_14078f400(((struct s_1400016d0_33 *)(v9)), ((struct s_1400016d0_33 *)(v7)), a1->f0x4_32, 24, 0xbf800000);
        }
    }
    return;
}

void sub_1433c8eb0(struct s_1433c8eb0_0 *a1, struct s_1433c8eb0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
        a1->f0x8_8 = a2->f0x8_8;
        a1->f0x10_64 = a2->f0x10_64;
    }
    return;
}

void sub_1433c8ed0(struct class_1463fc300 *a1, struct s_1433c8ed0_1 *a2, struct s_1433c8ed0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2, v6;
    struct s_1433c8ed0_32 *v3;
    uint128_t v5;
    struct s_1433c8ed0_33 *v7;
    uint32_t local_8c;
    uint128_t local_88;
    uint8_t local_78[32];
    uint8_t local_58[40];

    if ((uint8_t)sub_14201a1e0(a2, a3) == 0) {
        return;
    }
    v1 = sub_1408fd000(a1, &local_88, &local_8c);
    v2 = ((a2->f0x38_32 & 0x75c) != 0) + ((uint64_t)((uint16_t)v1 == 1) << 1);
    v3 = (struct s_1433c8ed0_32 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if ((a2->f0x37_8 & 4) != 0) {
        v2 = v2 | 8;
    } else if (v3 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1405005b0((__clobbered_rcx & 0xffffffffffffff00) | v3->f0x1c_8, v3->f0x20_64) != 0), 0)) {
            v2 = v2 | 8;
        }
    }
    v4 = sub_140906d60(a3);
    if (a1->f0x5f0_16 >= 2048) {
        *(ptr_u *)local_78 = local_58;
        a1->f0xdc_8 = a1->f0xdc_8 + 1;
        *(ptr_u *)&local_78[8] = (void *)sub_1433c91a0;
        *(ptr_u *)local_58 = a1;
        *(ptr_u *)&local_78[16] = (void *)sub_1405591b0;
        v5 = local_88;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        v6 = local_8c;
        *(uint32_u *)&local_58[32] = v6;
        *(uint128_t *)&local_58[16] = v5;
        *(uint32_u *)&local_58[36] = (uint8_t)v4 == 0 ? v2 : v2 | 8;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
    }
    a1->f0x5f4_32 = 2000;
    v7 = (struct s_1433c8ed0_33 *)sub_144f01260(a3->f0x9c_32);
    if (v7 != NULL) {
        sub_140b042a0((uint16_t)v7->f0x10_32, 1);
    }
    return;
}

void sub_1433c9000(struct s_1433c9000_0 *a1)
{
    struct s_1433c9000_33 *v1, *v3;
    struct s_1427103e0_2 *v2;
    uint32_t v4, v6;
    uint64_t v5;
    uint8_t v7, v9;
    uint16_t v8;
    struct s_1450cb0e0_0 *v10;
    uint8_t local_1c8[17];
    uint8_t local_1b0;
    uint8_t local_178[17];
    uint64_t local_78;

    v1 = (struct s_1433c9000_33 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v4 = v1->f0x9c_32;
        v2 = (struct s_1427103e0_2 *)sub_144fc0fb0(v1->f0x30_8, v4);
        v5 = sub_14003eee0(v4, ((struct s_1400016d0_33 *)(a1->f0x0_64)));
        v3 = (struct s_1433c9000_33 *)a1->f0x8_64;
        if ((uint8_t)v5 == 0) {
            sub_141d458a0(((struct s_14145ef90_0 *)(local_178)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), v3);
            *(uint8_t *)&local_178[15] = 1;
            sub_1440b0d00(&local_1b0, ((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1400016d0_33 *)(a1->f0x0_64)));
            *(uint8_t *)&local_178[13] = local_1b0;
            *(uint64_u *)local_1c8 = *(uint64_u *)local_178;
            v6 = *(uint32_u *)&local_178[8];
            *(uint32_u *)&local_1c8[8] = v6;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint8_t *)&local_1c8[12] = *(uint8_t *)&local_178[12];
                if (v7 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint8_t *)&local_1c8[12] = *(uint8_t *)&local_178[12];
            }
            *(uint8_t *)&local_1c8[13] = *(uint8_t *)&local_178[13];
            v8 = *(uint16_u *)&local_178[14];
            *(uint16_u *)&local_1c8[14] = v8;
            v9 = *(uint8_t *)&local_178[16];
            *(uint8_t *)&local_1c8[16] = v9;
            ((void (*)(FD_ANYARGS))sub_1418175e0)(local_1c8, v9);
            v3 = (struct s_1433c9000_33 *)a1->f0x8_64;
        }
    }
    ((struct class_14628bfd0 *)((struct class_14628bfd0 *)local_178))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x0_64)), v2, v3, 0);
    sub_140dbdf50(((struct s_140185da0_0 *)(&local_1b0)));
    sub_140dbe000(((struct class_14625c0a0 *)(local_178)), ((struct s_140057960_0 *)(&local_1b0)));
    *(ptr_u *)local_178 = (void *)&g_1467149b0;
    v10 = (struct s_1450cb0e0_0 *)local_78;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, &local_78);
    }
    local_78 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_178))->dtor();
    return;
}

void sub_1433c91a0(struct s_1433c91a0_0 *a1)
{
    struct s_1433c91a0_32 *v1;
    uint32_t v2, v4;
    uint128_t v3;
    uint128_t local_18;

    v1 = (struct s_1433c91a0_32 *)a1->f0x0_64;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    if (v1->f0x5f0_16 >= 2048) {
        v2 = v1->f0xd8_32;
        v3 = a1->f0x20_32;
        v4 = a1->f0x24_32;
        local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        sub_140681030(((struct s_14067fcb0_0 *)(((char *)((void *)v1)) + 1488)), ((struct s_1400016d0_33 *)(v1->f0x10_64)), &local_18, v3, v4, 0x81007, v2, 0);
    }
    return;
}

uint64_t sub_1433c9210(void *a1)
{
    return sub_1433c9220(*(uint64_u *)(*(uint64_u *)a1 + 16));
}

uint64_t sub_1433c9220(uint64_t a1)
{
    uint32_t v1, v3;
    struct s_1433c9220_32 *v2;
    uint32_t local_24;
    uint8_t local_20[32];

    if (a1 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    local_24 = v1;
    *(ptr_u *)local_20 = &local_24;
    *(ptr_u *)&local_20[8] = (void *)sub_1433c92a0;
    *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
}

void sub_1433c92a0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_1433c92a0_32 *v2;
    void *v5;
    struct s_1433c92a0_33 *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_1433c92a0_33 *)sub_144e371c0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                v6->f0x62_8 = 1;
            }
        }
    }
    return;
}

void sub_1433c9310(void *a1)
{
    struct s_1419fd800_0 *v1;
    uint64_t v2;
    uint32_t local_1ec;
    uint8_t local_1e8[228];
    uint8_t local_c8[184];

    v1 = (struct s_1419fd800_0 *)sub_144dd30d0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        local_1ec = 0x7c9799fb;
        sub_1419fd800(v1, &local_1ec, ((struct s_1408b1e60_1 *)(local_1e8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v2 = *(uint64_u *)&local_1e8[216];
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
    }
    return;
}

void sub_1433c9390(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v9, v10, v13, v14, v15, v16, v21, v22;
    uint64_t v6, v7, v11, v12, v17, v18, v19, v23;
    uint128_t v8, v20;

    v1 = *(uint32_u *)g_14875ba00;
    v2 = a1 >> 4;
    v3 = v1 - 1;
    v4 = v2;
    v5 = a1 & 0xf;
    for (;;) {
        v6 = v2;
        v7 = v6 * 144 + (uint64_t)g_14875ba10;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v2 != v4), 0)) {
            if (v10 == 0) break;
            v11 = 0;
            for (;;) {
                v12 = v7 + (v11 << 3) + 16;
                v13 = *(uint32_u *)v12;
                v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
                v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
                v16 = ((v15 >> 7) ^ (v15 >> 23)) & v3;
                if (v4 - v16 + (v4 < v16 ? v1 : 0) <= v2 - v16 + (v2 < v16 ? v1 : 0)) break;
                v11 = v11 + 1;
                if (v10 == v11) {
                    v17 = v10;
                    goto L_b12;
                }
            }
            v18 = v5;
            v19 = (uint64_t)v4 * 144 + (uint64_t)g_14875ba00;
            *(uint8_t *)(v18 + v19 + 16) = *(uint8_t *)(v7 + v11);
            *(uint64_u *)(v19 + (v18 << 3) + 32) = *(uint64_u *)v12;
            v20 = *(uint128_t *)v7;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            v17 = v21 == 0 ? 16 : ctz32(v21);
        } else {
            v17 = v10;
            v11 = v5;
        }
        v22 = v17 - 1;
        if (v22 != (uint32_t)v11) {
            v23 = (uint32_t)v11;
            *(uint8_t *)(v7 + v23) = *(uint8_t *)(v7 + v22);
            *(uint64_u *)(v7 + (v23 << 3) + 16) = *(uint64_u *)(v7 + ((uint64_t)v22 << 3) + 16);
            v4 = v6;
            v5 = v22;
        } else {
            v4 = v6;
            v5 = v11;
        }
    L_b12:
        if ((uint32_t)v17 != 16) break;
        v2 = (v2 + 1) & v3;
    }
    *(uint8_t *)(g_14875ba00 + (uint64_t)v4 * 144 + v5 + 16) = 128;
    *(uint32_u *)&g_14875ba04 = *(uint32_u *)&g_14875ba04 - 1;
    return;
}

struct s_1433c9500_16 *sub_1433c9500(struct s_1433c9500_0 *a1)
{
    struct s_1433c9500_16 *v1;

    v1 = (struct s_1433c9500_16 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0xaf0_32 = *(uint32_u *)&g_149dc5d1c;
    }
    return v1;
}

void sub_1433c9530(uint64_t a1, struct s_141162550_0 *a2)
{
    sub_141162550(a2); return;
}

void sub_1433c9540(struct class_1463fc300 *a1, uint8_t a2)
{
    uint32_t v1, v5;
    struct s_1433c9540_32 *v2;
    uint64_t v3;
    struct s_1433c9540_34 *v4;
    struct s_1433c9540_35 *v6;
    struct s_1404bd730_1 *v7;
    struct s_1433c9540_36 *v8;
    uint128_t local_48;
    uint8_t local_38[24];

    v2 = (struct s_1433c9540_32 *)a1->f0x10_64;
    v1 = a1->f0xd0_32 & 0x1fc0000;
    if (v1 != 0x3c0000) {
        sub_140e35c00(a1);
        sub_140e39dc0(a1);
        sub_140e38d50(((struct s_1400016d0_33 *)(a1->f0x10_64)), (uint8_t)a1->f0x6a0_32);
    } else {
        if ((a1->f0x6a1_8 & 0x20) != 0) {
            v3 = sub_144f3aef0(v2->f0x9c_32);
            if (v3 != 0) {
                sub_145478af0(((void *)(v3 + 16)), 96, *(uint32_u *)&g_14abbef40);
            }
        }
        sub_140e36710(((struct s_140321750_0 *)(a1)), 16);
        *(uint8_t *)(((char *)(((void * (*)(FD_ANYARGS))sub_144e371c0)(v2->f0x9c_32, 16)))   + 98) = 1;
    }
    a1->f0x1e4_32 = 0x3f000000;
    sub_14118d310(((struct s_140321750_0 *)(a1)));
    v4 = (struct s_1433c9540_34 *)sub_140dde4b0(((struct s_14050c730_0 *)(a1->f0x20_64)), a1->f0x68_32);
    if (v4 != NULL) {
        v4->f0x512_8 = v4->f0x512_8 | 4;
    }
    if (a2 == 0) {
        if ((uint8_t)sub_1433c96f0(a1) == 0) {
            if ((uint8_t)sub_1433c9740(a1) == 0) goto L_b15;
        }
    }
    if (!((a1->f0xd0_32 & 0x1fc0000) != 0x3c0000)) {
        v5 = a1->f0x6a0_32;
        if (!((v5 >> 22) & 1)) {
            a1->f0x6a0_32 = v5 | 0x400000;
        }
    } else {
        local_48 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_48, local_38);
        sub_1433c1c30(a1, ((uint64_t)(local_38)));
        sub_142d9be60(v2, local_38);
    }
L_b15:
    if ((uint8_t)sub_140e3beb0(((struct s_140321750_0 *)(a1))) == 0) {
        return;
    }
    v6 = (struct s_1433c9540_35 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (v6 != NULL && (v6->f0x3c_8 & 4) != 0) {
        v7 = (struct s_1404bd730_1 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
        if (v7 != NULL) {
            sub_1404bd730(((struct s_1400c6d90_0 *)(*(uint64_u *)&g_149df7ad8)), v7);
        }
    }
    a1->f0xb71_8 = a1->f0xb71_8 | (((v1 == 0x3c0000) << 5) + 32);
    v8 = (struct s_1433c9540_36 *)sub_144e23bb0(v2->f0x9c_32);
    if (v8 != NULL) {
        v8->f0x11_8 = v8->f0x11_8 | 0x80;
    }
    return;
}

int32_t sub_1433c96f0(struct class_1463fc300 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_1433c96f0_33 *v3;

    v1 = sub_144dd11b0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        v3 = (struct s_1433c96f0_33 *)sub_140e23a90(((struct s_140321750_0 *)(a1)), 0);
        if (v3 != NULL) {
            if (__builtin_expect(!!(sub_140e23880(v3->f0x90_32, v3->f0x94_32) != 0), 1)) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}

uint64_t sub_1433c9740(struct class_1463fc300 *a1)
{
    void *v1;
    struct s_1433c9740_32 *v2;
    uint32_t v3;

    v1 = (void *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xa8d9022d)   != 0) {
        v2 = (struct s_1433c9740_32 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
        if (v2 != NULL) {
            if ((v2->f0x57_8 & 0x40) != 0) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
        }
        v3 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(v1)) + 352)));
        return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) != 0);
    }
    return 0;
}

void sub_1433c97b0(struct s_1433c97b0_0 *a1)
{
    uint128_t v1;
    struct class_14665a2a0 *v2;
    struct class_146714550 *v3;
    uint64_t v4;
    uint8_t local_58[60];

    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v1 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_58[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_58[32] = v1;
    *(ptr_u *)local_58 = local_58;
    *(uint32_u *)&local_58[8] = 5;
    *(uint32_u *)&local_58[24] = 0;
    *(uint8_t *)&local_58[28] = 0;
    *(uint64_u *)&local_58[16] = 0xffffffff00000000;
    *(uint32_u *)&local_58[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_58)));
    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_140332520(a1, ((struct s_1403315c0_1 *)(local_58))) == 0) {
        return;
    }
    v2 = (struct class_14665a2a0 *)sub_1417dfec0(200, 0xffffffff, -1.0f);
    v3 = (struct class_146714550 *)sub_140871a00();
    if (v3 == NULL) {
        v4 = a1->f0x9c_32;
        v3 = NULL;
    } else {
        ((struct class_146209880 *)((struct class_146209880 *)v3))->ctor();
        v3->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
        v3->f0x10_32 = 344;
        v3->f0xa0_16 = 0;
        v4 = a1->f0x9c_32;
        v3->f0xa8_64 = (uint64_t)v2;
    }
    sub_140871790(v4, v3);
    return;
}

int32_t sub_1433c9900(struct s_1433c9900_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return sub_145719ec0(a1->f0x10_32, a2);
    }
    return 0;
}

void sub_1433c9910(struct class_1463fc300 *a1)
{
    void *v1;
    struct s_140a87760_3 *v2;
    uint32_t v3, v5;
    struct class_146400e18 *v4;
    uint64_t v6;
    uint32_t local_2e0;
    uint32_t local_2dc;
    uint8_t local_2d8[80];
    uint8_t local_288[152];
    uint8_t local_1e8[128];
    uint8_t local_140[258];

    v1 = (void *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140a87760_3 *)sub_140fb2080(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_1433c9900(((struct s_140e21820_32 *)(a1->f0x7d0_64)), 4) == 0) {
            sub_1433e6ee0(v1, &local_2dc);
            *(uint16_u *)local_140 = 0;
            *(uint8_t *)&local_140[2] = 1;
            *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_140[72] = 0;
            *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_140[112] = 0;
            *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
            ((struct class_146713e68 *)((struct class_146713e68 *)local_1e8))->ctor(((struct s_1453576a0_0 *)(local_140)));
            sub_140e3bc30(((struct s_140321750_0 *)(a1)), ((struct s_140e3bba0_1 *)(local_140)));
            v3 = local_2dc;
            *(uint32_u *)&local_288[64] = 0;
            *(uint32_u *)&local_288[112] = 0;
            *(uint128_t *)local_288 = 0;
            *(uint32_u *)&local_288[16] = 0;
            *(uint128_t *)&local_288[32] = 0;
            *(uint64_u *)&local_288[48] = 0;
            *(uint128_t *)&local_288[80] = 0;
            *(uint64_u *)&local_288[96] = 0;
            *(uint128_t *)&local_288[128] = 0;
            *(uint64_u *)&local_288[144] = 0;
            sub_1433c9b80(((struct s_140c3b940_0 *)(local_288)), v3, v2, ((struct s_14004dc20_0 *)(local_140)));
            v4 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
            sub_140c39280(((void *)(*(uint64_u *)local_288)), &local_2e0);
            v5 = *(uint32_u *)(((struct class_146400e18 *)(v4))->sub_140bb9310(local_2e0) + 8);
            sub_1433f4b30(((struct s_142324400_0 *)(local_2d8)), v5, ((char *)((void *)a1)) + 2080, 4);
            sub_1433c9dc0(a1, v2, ((struct s_1401a3360_32 *)(local_2d8)), 4);
            sub_140c3b8b0(((struct s_140c3b940_0 *)(local_288)));
            *(ptr_u *)local_1e8 = (void *)&g_146713e68;
            *(uint32_u *)&local_1e8[116] = 0;
            v6 = *(uint64_u *)&local_1e8[120];
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
    }
    return;
}

int32_t sub_1433c9ae0(struct class_1463fc300 *a1)
{
    uint64_t r8;
    uint64_t r9;
    struct class_1465b24e0 *v1, *v3;
    uint64_t v2;

    v1 = (struct class_1465b24e0 *)a1->f0x768_64;
    if (v1 != NULL) {
        v2 = a1->f0x10_64;
        sub_1433c9b30(v2, v1, r8, r9);
        v3 = (struct class_1465b24e0 *)a1->f0x768_64;
        if ((int32_t)v3->f0xa0_32 >= 3) {
            return sub_140e2bf30(((struct s_14036b000_0 *)(v3)), 1);
        }
    }
    return 0;
}

void sub_1433c9b30(uint64_t a1, struct class_1465b24e0 *a2, uint64_t a3, uint64_t a4)
{
    if (a2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1454c57f0(a2->f0x90_32, a2->f0x284_8) == 0), 0)) {
            a2->vt->vf5(a2, a1, 1, 1); return;
        }
    }
    return;
}

int8_t sub_1433c9b80(struct s_1433c9b80_0 *a1, uint32_t a2, struct s_1433c9b80_2 *a3, struct s_14004dc20_0 *a4)
{
    struct s_1433c9b80_32 *v1;
    struct s_1433c9b80_33 *v2;
    uint16_t v3;
    uint32_t v4, v19;
    void *v5, *v12, *v21;
    uint64_t v6, v7, v14, v15, v16, v17, v20;
    struct s_1433c9b80_34 *v8;
    v256_t v9, v10, v11;
    struct s_1433c9b80_35 *v13;
    bool v18;
    struct class_1465b24e0 *v22, *v23;
    uint8_t local_118[64];
    uint8_t local_d8[152];

    sub_140c3b940(a1);
    v1 = (struct s_1433c9b80_32 *)sub_1433f4a50(a2);
    a1->f0x0_64 = (uint64_t)v1;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v3 = a3->f0x4c_16;
    if (sub_144f1ba00(v2->f0xc_32, ((void *)(v2->f0x10_64)), v3) == 0) {
        return 0;
    }
    v4 = v1->f0xc_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v1->f0x10_64;
    v6 = (uint64_t)v4 << 3;
    v7 = 0;
    do {
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(v5)) + v7)));
        if (v8 == NULL) goto continue_b6;
        if ((uint8_t)sub_1433f49f0(v8->f0x4_32, ((void *)(v8->f0x8_64)), ((struct s_1400704c0_1 *)(a4))) == 0) goto continue_b6;
        v9 = *(v256_u *)(((char *)((void *)v8)) + 16);
        *(v256_u *)(((char *)((void *)a1)) + 32) = *(v256_u *)(((char *)((void *)v8)) + 32);
        *(v256_u *)(((char *)((void *)a1)) + 16) = v9;
        v10 = *(v256_u *)(((char *)((void *)v8)) + 80);
        *(v256_u *)(((char *)((void *)a1)) + 64) = *(v256_u *)(((char *)((void *)v8)) + 64);
        *(v256_u *)(((char *)((void *)a1)) + 80) = v10;
        v11 = *(v256_u *)(((char *)((void *)v8)) + 128);
        *(v256_u *)&a1->f0x70_32 = *(v256_u *)(((char *)((void *)v8)) + 112);
        v12 = ((char *)((void *)a1)) + 128;
        *(v256_u *)v12 = v11;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14875bfe8)));
        v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fee38));
        if (v13->f0xc_32 == v13->f0x10_32) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875bfe8)));
            return 0;
        }
        v14 = v13->f0x20_64;
        for (;;) {
            if ((uint32_t)v14 == 0xfffffe) break;
            v15 = (uint64_t)(uint32_t)v14 << 2;
            v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0xffffff) | (v14 & 0xffffffff00000000);
            v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
            v18 = v14 == v17;
            if (v14 == v17) {
                v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
                v20 = v13->f0x28_64 + v15;
                *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
                v21 = (void *)v13->f0x0_64;
                if (v21 == NULL) break;
                v22 = ((struct class_1465b24e0 *)(((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14));
                if (v13->f0x18_64 != 0) {
                    sub_14004c030(v13, v22);
                }
                ((struct class_1465b24e0 *)(v22))->ctor();
                a1->f0x8_64 = (uint64_t)v22;
                sub_140a87760(((struct s_1404f8150_0 *)(local_118)), v3, 0, a3);
                sub_140e4d440(((struct class_1465b2600 *)(a1->f0x8_64)), a1->f0x70_32, 0x34d90761, v12, ((uint64_t)(local_118)));
                sub_1408fda20(((struct s_1408fd100_0 *)(local_d8)), ((struct s_1404f8150_0 *)(local_118)));
                sub_140e40e40(((struct s_14036b000_0 *)(a1->f0x8_64)), ((struct s_1408fd100_0 *)(local_d8)));
                v23 = (struct class_1465b24e0 *)a1->f0x8_64;
                if ((uint8_t)sub_140e3d250(((struct s_14036b000_0 *)(v23)), ((uint64_t)(sub_144e6ea00(a4, 0))), 0, 0) != 0) {
                    sub_140e2bf30(((struct s_14036b000_0 *)(a1->f0x8_64)), 1);
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875bfe8)));
                return 1;
            }
            v14 = v18 ? v14 : v17;
        }
        __trap("bp");
    continue_b6:
        v7 = v7 + 8;
    } while (v6 != v7);
    return 0;
}

int32_t sub_1433c9dc0(struct class_1463fc300 *a1, struct s_140a87760_3 *a2, struct s_1433c9dc0_2 *a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1433c9e50_0 *v3;

    if (__builtin_expect(!!(a1->f0x7d0_64 != 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_1404a56a0(a3->f0x8_32);
        if ((uint8_t)sub_144e66b80((uint16_t)v2, 0) == 0) {
            v1 = 0;
        } else {
            v3 = (struct s_1433c9e50_0 *)sub_144f97130(112);
            if (v3 != NULL) {
                sub_1433c9e50(v3, a2, a3, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
            }
            a1->f0x7d0_64 = (uint64_t)v3;
            sub_14571a050(a1, ((struct s_140223f00_32 *)(a3)), a2, 0xffffffff);
            v1 = 1;
        }
    }
    return v1;
}

struct s_1433c9e50_0 *sub_1433c9e50(struct s_1433c9e50_0 *a1, void *a2, struct s_1433c9e50_2 *a3, struct s_1441add70_1 *a4)
{
    uint32_t v1, v3;
    struct s_1433c9e50_32 *v2;
    v256_t v4, v5;
    uint64_t v6;
    uint32_t local_1c;

    a1->f0x0_32 = 0x1ffff;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x0_32 = v1;
    v4 = *(v256_u *)a3;
    v5 = *(v256_u *)(((char *)((void *)a3)) + 48);
    *(v256_u *)(((char *)((void *)a1)) + 48) = *(v256_u *)(((char *)((void *)a3)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 16) = v4;
    *(v256_u *)(((char *)((void *)a1)) + 64) = v5;
    a1->f0x60_64 = 0xffffffff0001ffff;
    v6 = sub_1404a56a0(a3->f0x8_32);
    sub_141793bb0(&local_1c, a4, (uint16_t)v6, 7, a3->f0xc_32, 0xffffffff);
    a1->f0x60_32 = local_1c;
    return a1;
}

void sub_1433c9f10(struct class_1463fc300 *a1, struct s_140a87760_3 *a2, struct s_1433c9f10_2 *a3, uint32_t a4)
{
    uint32_t v1, v10;
    struct class_146400e18 *v2;
    uint64_t v3, v5, v6, v7, v8, v11;
    struct s_1433c9f10_32 *v4;
    bool v9;
    void *v12, *v14;
    struct class_1465b24e0 *v13;
    uint8_t local_108[64];
    uint8_t local_c8[144];

    v1 = a3->f0x20_32;
    if (a2 == NULL) {
        a2 = (struct s_140a87760_3 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    }
    sub_1433bcdc0(((struct s_140321750_0 *)(a1)));
    if (((v1 != 0) & (a2 != NULL)) != 1) {
        sub_1433bcd60(((struct s_140321750_0 *)(a1))); return;
    }
    v2 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
    v3 = sub_1403d5620(((struct s_1403d5620_0 *)(v2)), a3->f0x8_32, 0);
    if (sub_144f1ba00(v2->f0xc_32, ((void *)(v2->f0x10_64)), (uint16_t)v3) == 0) {
        sub_1433bcd60(((struct s_140321750_0 *)(a1))); return;
    }
    if (__builtin_expect(!!(a1->f0x768_64 == 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14875bfe8)));
        v4 = ((struct s_1433c9f10_32 *)(*(ptr_u *)&g_1499fee38));
        if (__builtin_expect(!!(v4->f0xc_32 == v4->f0x10_32), 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875bfe8))); return;
        }
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0xfffffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (__builtin_expect(!!(v5 == v8), 0)) {
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) break;
                v13 = ((struct class_1465b24e0 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(((struct class_146628a10 *)(v4)), v13);
                }
                ((struct class_1465b24e0 *)(v13))->ctor();
                a1->f0x768_64 = (uint64_t)v13;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875bfe8)));
                goto L_1433c9fa2;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
L_1433c9fa2:
    v14 = ((char *)((void *)a3)) + 48;
    sub_140a87760(((struct s_1404f8150_0 *)(local_108)), (uint16_t)v3, 0, a2);
    sub_140e4d440(((struct class_1465b2600 *)(a1->f0x768_64)), v1, 0x34d90761, v14, ((uint64_t)(local_108)));
    sub_1408fda20(((struct s_1408fd100_0 *)(local_c8)), ((struct s_1404f8150_0 *)(local_108)));
    sub_140e40e40(((struct s_14036b000_0 *)(a1->f0x768_64)), ((struct s_1408fd100_0 *)(local_c8)));
    sub_140e3d1f0(((struct s_14036b000_0 *)(a1->f0x768_64)), a4);
    return;
}

void sub_1433ca110(uint64_t a1, struct class_1465b24e0 *a2)
{
    if (a2 != NULL) {
        if (__builtin_expect(!!(a2->f0xa0_32 - 1 < 2), 0)) {
            sub_140e3d250(((struct s_14036b000_0 *)(a2)), a1, 1, 1); return;
        }
    }
    return;
}

int32_t sub_1433ca140(struct class_1463fc300 *a1, uint32_t a2)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2, v5, v9, v10;
    uint32_t v3, v4, v7;
    struct s_1433ca140_33 *v6;
    struct s_140b9f0b0_0 *v8;
    uint8_t local_1c8[128];
    uint8_t local_128[258];

    v1 = (struct s_144d9e2f0_0 *)sub_140a0e6d0(*(uint32_u *)(a1->f0x10_64 + 156), 0xc09261e3);
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1410a11b0(a1, v1) != 0), 0)) {
        return 0;
    }
    v2 = ((uint64_t)(sub_140e33e00(v1)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (uint32_t)sub_140e33e30(*(uint32_u *)v2);
    if (__builtin_expect(!!(v3 == 3), 0)) {
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)a2 == 0) {
            return v4;
        }
        sub_140e29450(a1, 0);
        v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    } else {
        if (__builtin_expect(!!(v3 != 2), 1)) {
            if (v3 != 0) {
                return 0;
            }
            if ((uint8_t)sub_140e28320(((struct s_140321750_0 *)(a1)), 1) == 0) {
                return 0;
            }
            if ((a1->f0x6a1_8 & 0x20) != 0) {
                if ((uint8_t)sub_140e2bec0(a1) == 0) {
                    return 0;
                }
            }
            v6 = (struct s_1433ca140_33 *)a1->f0x4c8_64;
            if (v6 == NULL) {
                return 0;
            }
            v7 = a1->f0x5b0_32;
            if (v7 >= v6->f0x10_16) {
                return 0;
            }
            v8 = ((struct s_140b9f0b0_0 *)(*(ptr_u *)(v6->f0x8_64 + ((uint64_t)v7 << 3))));
            if (v8 == NULL) {
                return 0;
            }
            *(uint16_u *)local_128 = 0;
            *(uint8_t *)&local_128[2] = 1;
            *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_128[72] = 0;
            *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_128[112] = 0;
            *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
            ((struct class_146713e68 *)((struct class_146713e68 *)local_1c8))->ctor(((struct s_1453576a0_0 *)(local_128)));
            sub_140e3bc30(((struct s_140321750_0 *)(a1)), ((struct s_140e3bba0_1 *)(local_128)));
            if ((uint8_t)sub_140b9f010(v8, ((struct s_140b9e800_0 *)(local_128)), 0) == 0) {
                *(ptr_u *)local_1c8 = (void *)&g_146713e68;
                *(uint32_u *)&local_1c8[116] = 0;
                v9 = *(uint64_u *)&local_1c8[120];
                if (v9 == 0) {
                    return 0;
                }
                sub_144d9c130(v9);
                return 0;
            }
            if ((uint8_t)a2 != 0) {
                a1->f0xca_8 = a1->f0xca_8 | 2;
                sub_140e280e0(a1);
            }
            *(ptr_u *)local_1c8 = (void *)&g_146713e68;
            *(uint32_u *)&local_1c8[116] = 0;
            v10 = *(uint64_u *)&local_1c8[120];
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        }
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)a2 == 0) {
            return v4;
        }
        sub_140e29450(a1, 0);
        v5 = 0;
    }
    sub_1433ca360(a1, v5);
    return v4;
}

void sub_1433ca360(struct class_1463fc300 *a1, uint8_t a2)
{
    uint64_t v1;

    *(uint8_t *)(((char *)(sub_144e371c0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 98) = 1;
    if (a2 != 0) {
        v1 = sub_144f3aef0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != 0) {
            sub_145478af0(((void *)(v1 + 16)), 122, *(uint32_u *)&g_14abbef40);
        }
    }
    sub_140e36710(((struct s_140321750_0 *)(a1)), 16); return;
}

uint64_t sub_1433ca3d0(void *a1, void *a2)
{
    return ((uint64_t)(sub_141630b20(((struct s_141630b20_0 *)(*(uint64_u *)a1)), a2)));
}

int8_t sub_1433ca3e0(struct s_1433ca3e0_0 *a1, uint32_t a2)
{
    struct s_1433ca3e0_32 *v1;

    if (a2 == 4) {
        v1 = (struct s_1433ca3e0_32 *)sub_144f99170(a1->f0x9c_32);
        if (v1 != NULL) {
            return (int32_t)v1->f0x18cc_32 > -1;
        }
    }
    return 0;
}

void sub_1433ca410(struct class_1463fc300 *a1)
{
    if ((uint8_t)sub_140e278a0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return;
    }
    sub_1433cacd0(a1); return;
}

int8_t sub_1433ca440(struct class_1463fc300 *a1)
{
    struct s_1433ca440_32 *v1;
    struct s_1433ca440_33 *v2;
    uint32_t v3, v5, v36, v60, v62;
    struct s_1433ca440_34 *v4;
    uint64_t v6, v7, v37, v46, v51, v59, v63;
    float v8, v53, v57, v58;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v50, v52, v54, v55, v56;
    v256_t v38, v39, v40, v41, v42, v43;
    void *v44, *v48;
    uint16_t v45;
    struct s_1433ca440_36 *v47, *v49;
    struct s_1433ca440_38 *v61;
    uint32_t local_e8c;
    uint8_t local_e88[37];
    uint128_t local_e58;
    uint64_t local_e40;
    uint128_t local_e38;
    uint128_t local_e28;
    uint8_t local_e18[48];
    uint8_t local_de8[40];
    uint8_t local_dc0[1224];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = (struct s_1433ca440_32 *)a1->f0x10_64;
    v2 = (struct s_1433ca440_33 *)sub_1433cabf0(v1->f0x9c_32);
    if (v2 == NULL) {
        return (v2 != NULL) & (uint8_t)(uint64_t)a1;
    }
    v3 = v2->f0x54_32;
    if (v3 == 0x1ffff) {
        a1 = NULL;
        return (v2 != NULL) & (uint8_t)(uint64_t)a1;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
    if ((~v5 & v4->f0x30_32) != 0) {
        a1 = NULL;
        return (v2 != NULL) & (uint8_t)(uint64_t)a1;
    }
    if ((v5 & 0x7fe0000) != (v3 & 0xfffe0000) || v4->f0x0_64 == 0) {
        a1 = NULL;
        return (v2 != NULL) & (uint8_t)(uint64_t)a1;
    }
    sub_144e523e0(&local_e40, v1->f0xf8_16);
    v6 = local_e40;
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    local_e40 = v7;
    v8 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fffff), 1.4305115e-6f, 3.0f);
    sub_142553cd0(((struct s_140500080_32 *)(v2->f0x20_64)), &local_e58);
    if (((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0) == 0) {
        v9 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0),   &v15);
        v16 = (uint32_t)v15;
        v17 = (uint128_t)as_u32(as_f32((uint32_t)v15) * 0.63661975f);
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v20 = v_ftosi_rtz32x4(v_fadd32x4(v18, v19));
        v21 = v_sitof32x4(v20);
        v22 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
        v23 = v_fmul32x4(v22, v22);
        v24 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
        v25 = v20 & u128(0x100000001, 0x100000001);
        v26 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = v_select32x4(v_eq32x4(v25, 0), v24, v26);
        v28 = v_select32x4(v_sub32x4(0, v25), v24, v26);
        v29 = v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
        v30 = v_fmul32x4(v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v31 = v_fmul32x4(v_shuffle32x4(v29, v29, 1, 0, 7, 7), 0x3f800000);
        v32 = v_fadd32x4(v30, v31);
        v14 = v_shuffle32x4(v_shuffle32x4(v32, v32, 0, 0, 6, 5), v_fsub32x4(v31, v30), 5, 1, -1, 3);
    }
    v33 = local_e58;
    v34 = v_fmuladd32x4(v14, v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0), v33);
    sub_144f7ac60(local_8f8);
    v35 = v_fmuladd32x4(u128(0xc1a00000c1a00000, 0xc1a00000c1a00000), *(uint128_u *)local_8f8, v34);
    *(uint32_u *)&local_458[368] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8f8, local_de8, 1264);
    } else {
        v36 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v36 != 0) {
            v37 = (uint64_t)v36 << 2;
            if (v36 >= 257) {
                *(uint32_u *)&local_8f8[32] = v36;
            }
            memcpy(local_8d0, local_dc0, v37);
            *(uint32_u *)&local_8f8[36] = v36;
        }
        v38 = *(v256_u *)&local_dc0[1024];
        v39 = *(v256_u *)&local_dc0[1101];
        v40 = *(v256_u *)&local_dc0[1088];
        *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_dc0[1056];
        v41 = *(v256_u *)&local_dc0[1144];
        *(v256_u *)&local_8d0[1101] = v39;
        *(v256_u *)&local_8d0[1088] = v40;
        *(v256_u *)&local_8d0[1024] = v38;
        v42 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)local_458 = v41;
        v43 = *(v256_u *)&local_dc0[1192];
        *(v256_u *)&local_458[32] = v42;
        *(v256_u *)&local_458[48] = v43;
    }
    *(ptr_u *)local_8f8 = local_458;
    *(uint128_t *)local_e88 = 0;
    *(uint64_u *)&local_e88[16] = 0;
    *(uint64_u *)&local_e88[24] = 0x20ffffffff;
    *(uint32_u *)&local_e88[32] = 0;
    *(uint8_t *)&local_e88[36] = 0;
    v44 = (void *)sub_144febb80(local_8f8);
    local_e38 = v35;
    local_e28 = v34;
    sub_1451ae4b0(v44, &local_e28, &local_e38);
    *(uint64_u *)&local_8d0[1096] = 4;
    *(uint64_u *)&local_8d0[1112] = 0x8000000;
    *(ptr_u *)&local_458[376] = local_e88;
    sub_144ec6720();
    v45 = *(uint16_u *)&local_e88[28];
    v46 = (uint32_t)v45 << 6;
    v47 = (struct s_1433ca440_36 *)sub_144f97130(v46);
    if (__builtin_expect(!!(v45 != 0 && v47 != NULL), 1)) {
        v48 = ((char *)((void *)v47)) + v46;
        v49 = v47;
        do {
            *(v256_u *)(((char *)((void *)v49)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v49 = v256(0, 0, 0, 0);
            v49->f0x20_64 = 0xffffffff00000000;
            v49->f0x28_16 = 0xffff;
            v49 = ((struct s_1400dd220_37 *)(((char *)((void *)v49)) + 64));
        } while (v49 != v48);
    }
    *(ptr_u *)local_e88 = v47;
    sub_144ec6670();
    *(uint8_t *)&local_e88[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8f8)), ((void *)(*(uint64_u *)local_e88)), *(uint16_u *)&local_e88[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = local_e88;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 0) == 0) {
        v50 = 0;
    } else {
        v50 = *(uint128_t *)*(uint64_u *)local_e88;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v50, 0)) & 7) == 0) {
        a1 = (struct class_1463fc300 *)(((uint64_t)local_8f8 & 0xffffffffffffff00) | 1);
    } else {
        local_e8c = 0;
        v51 = sub_144dd1230(v1->f0x9c_32);
        if (v51 == 0) {
            v52 = 0;
        } else {
            *(uint128_t *)local_de8 = v50;
            *(uint64_u *)&local_de8[16] = 0x3e4ccccd00000001;
            *(uint128_u *)&local_de8[24] = 0;
            *(ptr_u *)local_e18 = &local_e8c;
            *(v256_u *)&local_e18[8] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_e18[40] = 0;
            if ((uint32_t)sub_1453325c0(((struct s_1453325c0_0 *)(v51 + 16)), ((struct s_1453325c0_1 *)(local_de8)), ((struct s_1453325c0_2 *)(local_e18))) == 0) {
                v52 = 0;
            } else {
                v53 = as_f32(local_e8c);
                if (!(v53 >= as_f32((uint32_t)v_shuffle64x2(v50, v50, 1, 2)))) {
                    a1 = (struct class_1463fc300 *)(((uint64_t)local_8f8 & 0xffffffffffffff00) | 1);
                    goto L_b33;
                }
                v50 = v_shuffle32x4(v50, (uint128_t)as_u32(v53), 0, 1, 4, 3);
                v54 = v_fsub32x4(v33, v50);
                v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
                v58 = as_f32(rsqrtss(as_u32(v57)));
                v52 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v57), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v58 * v58 * v57, -0.5f, 0.5f), v58, v58) * v57), 0, 32);
            }
        }
        v59 = ((uint64_t)(sub_142535c00(v2)));
        if (v59 == 0) {
            v60 = 0x1ffff;
        } else {
            v61 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v62 = (uint32_t)((v59 - v61->f0x0_64) / v61->f0x8_32) & 0x1ffff;
            v60 = (*(uint32_u *)(v61->f0x28_64 + ((uint64_t)v62 << 2)) & 0xfffe0000) | v62;
        }
        *(uint32_u *)local_e18 = v60;
        *(ptr_u *)local_de8 = local_e18;
        *(uint128_t *)&local_e18[16] = v50;
        *(ptr_u *)&local_de8[8] = (void *)sub_1433cac50;
        *(ptr_u *)&local_de8[16] = (void *)sub_142d2f420;
        *(ptr_u *)&local_de8[24] = (void *)sub_140004380;
        sub_1402e5b80(5, ((struct s_140007b80_0 *)(local_de8)));
        sub_142554580(v2);
        a1 = (struct class_1463fc300 *)(uint64_t)(uint32_t)sub_142554700(v2, v52, -1.0f);
    }
L_b33:
    sub_144e510e0(((struct class_1463708a0 *)(local_e88)));
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v63 = *(uint64_u *)&local_458[392];
    if (__builtin_expect(!!((uint64_t)local_2c8 != v63 && v63 != 0), 1)) {
        sub_144d9c130(v63);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    return (v2 != NULL) & (uint8_t)(uint64_t)a1;
}

uint64_t sub_1433cabf0(uint32_t a1)
{
    uint64_t v1;
    void *v2;
    struct s_1433cabf0_32 *v3;

    v1 = ((uint64_t)(sub_144f3a1d0(a1)));
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)sub_145097680(((struct s_140407090_0 *)(v1 + 5136)), 0);
        if (v2 != NULL) {
            v3 = (struct s_1433cabf0_32 *)((uint64_t (*)(FD_ANYARGS))sub_140e0a070)(v2, 0);
            if (v3 != NULL) {
                return ((uint64_t)(sub_145050850(v3->f0x754_32, ((void *)(v3->f0x758_64)), 0xf8c4fcf4)));
            }
        }
    }
    return 0;
}

void sub_1433cac50(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_1433cac50_32 *v2;
    void *v5, *v6;
    uint128_t local_18;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                local_18 = *(uint128_t *)(((char *)(a1)) + 16);
                ((struct class_1462e6510 *)((struct class_1462e6510 *)v6))->class_14633e180__vf47_off1(&local_18, ((uint64_t)v2 & 0xffffffffffffff00) | 1, 1, 0);
            }
        }
    }
    return;
}

void sub_1433cacd0(struct class_1463fc300 *a1)
{
    void *v1;
    struct s_142535c00_0 *v2;
    struct s_1433cacd0_34 *v3;
    struct s_1433cacd0_35 *v4;
    float v5;
    uint128_t v6, v9;
    uint32_t v7;
    uint64_t v8, v10;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    if (a1->f0x9e6_16 == 0) {
        sub_1433cae60(*(uint32_u *)(a1->f0x10_64 + 156));
        sub_1433caea0(a1); return;
    }
    v1 = (void *)sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), a1->f0x9e4_32);
    if (v1 == NULL) {
        sub_1433c3a70(a1); return;
    }
    v2 = (struct s_142535c00_0 *)sub_1433c3ab0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == NULL) {
        sub_1433c3a70(a1); return;
    }
    v3 = (struct s_1433cacd0_34 *)sub_142535c00(v2);
    if (v3 == NULL) {
        sub_1433c3a70(a1); return;
    }
    local_68 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_68, local_78);
    v4 = (struct s_1433cacd0_35 *)sub_144dd1230(v3->f0x9c_32);
    if (v4 == NULL) {
        v5 = -1.5f;
    } else {
        if (__builtin_expect(!!((v4->f0x10_8 & 1) == 0), 0)) {
            sub_1433c3a70(a1); return;
        }
        if (v4->f0x14_32 == 0) {
            v5 = -100000000.0f;
        } else {
            v5 = v4->f0x18_f32 + -1.5f;
        }
    }
    v6 = *(uint128_t *)local_78;
    v7 = *(uint32_u *)&local_78[12];
    v8 = *(uint64_u *)local_78;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v9);
    local_48 = v6;
    v10 = (uint32_t)(uint16_t)v9 | 0x10000;
    VCALL(v1, 15)(v1, &local_48, v10);
    *(uint64_u *)local_58 = v8;
    *(float_u *)&local_58[8] = v5;
    *(uint32_u *)&local_58[12] = v7;
    VCALL(v1, 16)(v1, local_58, v10);
    return;
}

void sub_1433cae60(uint32_t a1)
{
    struct s_142535c00_0 *v1;
    struct s_1433cae60_32 *v2;
    struct s_1433cae60_33 *v3;

    v1 = (struct s_142535c00_0 *)sub_1433cabf0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1433cae60_32 *)sub_142535c00(v1);
        if (v2 != NULL) {
            v3 = (struct s_1433cae60_33 *)sub_144e98ba0(v2->f0x9c_32);
            if (v3 != NULL) {
                v3->f0x10_8 = v3->f0x10_8 & 0xf7;
            }
        }
    }
    return;
}

int8_t sub_1433caea0(struct class_1463fc300 *a1)
{
    struct s_142535c00_0 *v1;
    struct s_1433caea0_33 *v2;
    struct s_1402c5990_1 *v3;
    struct s_1433caea0_34 *v4;
    float v5;
    uint32_t v6, v10;
    uint64_t v7;
    uint128_t v8;
    void *v9;
    uint8_t local_128[16];
    uint32_t local_10c;
    uint128_t local_108;
    uint8_t local_f8[7];
    uint8_t local_f0[160];

    if (a1->f0x9e6_16 != 0) {
        sub_1433c3a70(a1);
    }
    v1 = (struct s_142535c00_0 *)sub_1433c3ab0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1433caea0_33 *)sub_142535c00(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1402c5990_1 *)v2->f0x38_64;
    if (v3 == NULL) {
        return 0;
    }
    local_108 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_108, local_128);
    v4 = (struct s_1433caea0_34 *)sub_144dd1230(v2->f0x9c_32);
    if (v4 == NULL) {
        v5 = -1.5f;
    } else {
        if (__builtin_expect(!!((v4->f0x10_8 & 1) == 0), 0)) {
            return 0;
        }
        if (v4->f0x14_32 == 0) {
            v5 = -100000000.0f;
        } else {
            v5 = v4->f0x18_f32 + -1.5f;
        }
    }
    v6 = *(uint32_u *)&local_128[12];
    v7 = *(uint64_u *)local_128;
    *(uint32_u *)local_f8 = 5;
    *(uint16_u *)&local_f8[4] = 257;
    *(uint8_t *)&local_f8[6] = 0;
    *(uint64_u *)local_f0 = 0xffffffff00000000;
    *(uint64_u *)&local_f0[8] = 0xffffffff00000000;
    *(uint8_t *)&local_f0[34] = 0;
    *(uint16_u *)&local_f0[32] = 256;
    *(uint64_u *)&local_f0[24] = 0x3f80000000000000;
    *(uint64_u *)&local_f0[16] = 0x3f8000003f800000;
    *(uint8_t *)&local_f0[36] = 0;
    *(uint64_u *)&local_f0[40] = 0x461c4000;
    *(v256_u *)&local_f0[104] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_f0[135] = 0;
    *(uint128_u *)&local_f0[144] = 0;
    sub_1451986d0(v3, ((struct s_1402c5990_0 *)(local_f0)));
    v8 = *(uint128_t *)local_128;
    v9 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
    *(uint64_u *)&local_f0[56] = 0;
    *(uint64_u *)&local_f0[64] = 0x3f800000;
    *(uint128_t *)&local_f0[72] = v8;
    *(uint64_u *)&local_f0[88] = v7;
    *(float_u *)&local_f0[96] = v5;
    *(uint32_u *)&local_f0[100] = v6;
    sub_141236280(((struct class_14668ad08 *)(v9)), ((struct s_14025a090_1 *)(&local_10c)), ((struct s_14006aff0_33 *)(local_f8)));
    v10 = local_10c;
    a1->f0x9e4_32 = v10;
    return 1;
}

void sub_1433cb050(struct class_1463fc300 *a1)
{
    void *v1, *v7;
    struct s_140a87760_3 *v2;
    uint32_t v3, v5, v8;
    struct class_146400e18 *v4;
    struct class_1465b24e0 *v6;
    uint64_t v9;
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint8_t local_2c8[128];
    uint8_t local_228[80];
    uint8_t local_1d8[152];
    uint8_t local_138[258];

    v1 = (void *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140a87760_3 *)sub_140fb2080(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1433c9900(((struct s_140e21820_32 *)(a1->f0x7d0_64)), 8) != 0) {
        return;
    }
    sub_1433e6ee0(v1, &local_2cc);
    *(uint16_u *)local_138 = 0;
    *(uint8_t *)&local_138[2] = 1;
    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_138[72] = 0;
    *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[112] = 0;
    *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
    ((struct class_146713e68 *)((struct class_146713e68 *)local_2c8))->ctor(((struct s_1453576a0_0 *)(local_138)));
    sub_140e3bc30(((struct s_140321750_0 *)(a1)), ((struct s_140e3bba0_1 *)(local_138)));
    *(uint32_u *)&local_1d8[64] = 0;
    v3 = local_2cc;
    *(uint32_u *)&local_1d8[112] = 0;
    *(uint128_t *)local_1d8 = 0;
    *(uint32_u *)&local_1d8[16] = 0;
    *(uint128_t *)&local_1d8[32] = 0;
    *(uint64_u *)&local_1d8[48] = 0;
    *(uint128_t *)&local_1d8[80] = 0;
    *(uint64_u *)&local_1d8[96] = 0;
    *(uint128_t *)&local_1d8[128] = 0;
    *(uint64_u *)&local_1d8[144] = 0;
    sub_1433c9b80(((struct s_140c3b940_0 *)(local_1d8)), v3, v2, ((struct s_14004dc20_0 *)(local_138)));
    v4 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
    sub_140c39280(((void *)(*(uint64_u *)local_1d8)), &local_2d0);
    v5 = *(uint32_u *)(((struct class_146400e18 *)(v4))->sub_140bb9310(local_2d0) + 8);
    sub_1433f4b30(((struct s_142324400_0 *)(local_228)), v5, ((char *)((void *)a1)) + 2080, 8);
    if ((uint8_t)sub_1433c9dc0(a1, v2, ((struct s_1401a3360_32 *)(local_228)), 8)   != 0) {
        if ((uint8_t)sub_14534e130(a1->f0xd0_32, ((struct s_14036b000_0 *)(a1->f0x748_64)), (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) {
            v6 = (struct class_1465b24e0 *)a1->f0x768_64;
            v7 = ((char *)((void *)a1)) + 2016;
            if (v6 != NULL) {
                v6->vt->vf0(v6, 1);
            }
            a1->f0x768_64 = ((uint64_t)(sub_1433cb280(((struct s_140c3b940_0 *)(v7)))));
        }
        v8 = a1->f0x6a0_32;
        if (!((v8 >> 21) & 1)) {
            a1->f0x6a0_32 = v8 | 0x200000;
        }
    }
    sub_140c3b8b0(((struct s_140c3b940_0 *)(local_1d8)));
    *(ptr_u *)local_2c8 = (void *)&g_146713e68;
    *(uint32_u *)&local_2c8[116] = 0;
    v9 = *(uint64_u *)&local_2c8[120];
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    return;
}

struct class_1465b24e0 *sub_1433cb280(struct s_1433cb280_0 *a1)
{
    struct class_1465b24e0 *v1;

    v1 = (struct class_1465b24e0 *)a1->f0x8_64;
    a1->f0x8_64 = 0;
    return v1;
}

int32_t sub_1433cb290(struct s_1433cb290_0 *a1)
{
    struct s_14142f2b0_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_11;

    v1 = (struct s_14142f2b0_0 *)a1->f0x10_64;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 512))) == 0) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144f200a0(a1->f0x228_32)));
    if (((v2 == (uint64_t)v1) | (v2 == 0)) != 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_11 = 0;
    }
    v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)sub_14142f2b0(v1, 0, 1, 0, ((uint64_t)(&local_11))) != 0), 0)) {
        return v3;
    }
    return 0;
}

void sub_1433cb330(struct class_1463fc300 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x660_64;
    if (v1 != NULL) {
        sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)(v1)) + 136)));
        *(uint8_t *)(((char *)(v1)) + 160) = 0;
        v2 = (void *)a1->f0x660_64;
        sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)(v2)) + 168)));
        *(uint8_t *)(((char *)(v2)) + 192) = 0;
    }
    return;
}

void sub_1433cb380(uint32_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144fab120(a1)));
    if (v1 == 0) {
        return;
    }
    sub_1416f3590(((struct s_1416f3590_0 *)(v1 + 24))); return;
}

int8_t sub_1433cb3b0(struct s_1433cb3b0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0xc0_8;
}

void sub_1433cb3c0(struct s_1433cb3c0_0 *a1)
{
    if (a1 != NULL) {
        sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 104)));
        a1->f0x80_8 = 0;
    }
    return;
}

int8_t sub_1433cb3f0(struct class_1463fc300 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1433cb3f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1433cb3f0_32 *)sub_140e26f50(a1, __noarg, a3);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_1402019d0(((struct class_14633aab0 *)(*(uint64_u *)(v1->f0x210_64 + 80))), 0x9ea3c634)));
        if (v2 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1433cb430(struct class_1463fc300 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1433cb430_32 *v1;
    uint32_t v2;
    void *v3;
    uint128_t v4;
    uint64_t v5, v7;
    struct s_1433cb430_34 *v6;
    uint8_t local_e8[12];
    uint8_t local_d8[32];
    uint8_t local_b0[32];
    uint8_t local_90[15];
    uint8_t local_81[89];

    v1 = (struct s_1433cb430_32 *)sub_1433c4690(a1, __noarg, a3);
    if (v1 == NULL) {
        return;
    }
    sub_1433c46f0(((struct s_140321750_0 *)(a1)), 4, __noarg);
    sub_140321be0(((struct class_14633aab0 *)(*(uint64_u *)(v1->f0x210_64 + 80))), 0x16a8dc2e);
    sub_1405506d0(((struct class_14633aab0 *)(*(uint64_u *)(v1->f0x210_64 + 80))), 0xcf824183, 0.25f);
    v2 = *(uint32_u *)(g_1463fc2a0 + ((int64_t)(int32_t)a1->f0x620_32 << 2));
    sub_1403219f0(((struct class_14633aab0 *)(*(uint64_u *)(v1->f0x210_64 + 80))), 0x606ca817, v2);
    if (a1->f0x960_32 == -1) {
        v3 = ((char *)((void *)a1)) + 2384;
        *(ptr_u *)local_e8 = (void *)sub_1433cb610;
        *(uint32_u *)&local_e8[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_b0)), a1, 0, local_e8, 16);
        *(ptr_u *)&local_b0[24] = (void *)sub_1403b5120;
        v4 = *(uint128_u *)local_b0;
        v5 = *(uint64_u *)&local_b0[24];
        *(uint64_u *)&local_d8[24] = v5;
        *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_b0[16];
        *(uint128_u *)local_d8 = v4;
        sub_144a4e800(((struct s_14020d810_34 *)(*(uint64_u *)(v1->f0x210_64 + 80))), ((struct s_1401bd0b0_0 *)(v3)), 0x301ad621, local_d8);
    }
    v6 = (struct s_1433cb430_34 *)sub_140550800(((struct s_140321750_0 *)(a1)), ((struct s_140051d40_34 *)(((struct class_1463fc300 *)(a1))->vf132())));
    if (v6 != NULL) {
        sub_140321be0(((struct class_14633aab0 *)(*(uint64_u *)(v6->f0x210_64 + 80))), 0x16a8dc2e);
        sub_1405506d0(((struct class_14633aab0 *)(*(uint64_u *)(v6->f0x210_64 + 80))), 0xcf824183, 0.25f);
        sub_1403219f0(((struct class_14633aab0 *)(*(uint64_u *)(v6->f0x210_64 + 80))), 0x606ca817, v2);
    }
    v7 = (uint64_t)local_81 & 0xfffffffffffffff0;
    if (v7 != 0) {
        *(uint32_u *)v7 = v2;
    }
    *(ptr_u *)&local_81[65] = (void *)sub_1433cb660;
    *(ptr_u *)&local_81[73] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_81[81] = (void *)sub_140004380;
    sub_140550890(a1, ((struct s_1402432d0_32 *)(local_90)));
    sub_1433cb6c0(a1);
    return;
}

int8_t sub_1433cb600(struct s_1433cb600_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0xa0_8;
}

void sub_1433cb610(struct s_1433cb610_0 *a1, void *a2)
{
    if (*(uint32_u *)a2 == 0x301ad621) {
        a1->f0xb77_8 = a1->f0xb77_8 & 0x7f;
        sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2384)));
        if ((uint8_t)sub_140321a60(((struct class_1462e6510 *)(a1->f0x10_64))) != 0) {
            sub_1451ba480(a1, 4); return;
        }
    }
    return;
}

void sub_1433cb660(void *a1, uint64_t a2, struct s_1433cb660_2 *a3)
{
    sub_140321be0(((struct class_14633aab0 *)(*(uint64_u *)(a3->f0x210_64 + 80))), 0x16a8dc2e);
    sub_1405506d0(((struct class_14633aab0 *)(*(uint64_u *)(a3->f0x210_64 + 80))), 0xcf824183, 0.25f);
    sub_1403219f0(((struct class_14633aab0 *)(*(uint64_u *)(a3->f0x210_64 + 80))), 0x606ca817, *(uint32_u *)a1); return;
}

void sub_1433cb6c0(struct class_1463fc300 *a1)
{
    float v1;
    bool v2;
    uint128_t v3;
    uint32_t v4;
    uint8_t local_14[4];

    v1 = a1->f0xaec_f32;
    v2 = f32_unordered(v1, 3.4028235e38f);
    if (f32_lessgreater(v1, 3.4028235e38f) || v2) {
        v3 = (uint128_t)as_u32(v1);
    } else {
        v4 = *(uint32_u *)((uint8_t)sub_1433cb730(a1, 0x1ee0c89, ((uint64_t)(local_14))) != 0 ? (uint64_t)local_14 : (uint64_t)a1 + 2780);
        a1->f0xaec_32 = v4;
        v3 = v4;
    }
    if (f32_lessgreater(as_f32((uint32_t)v3), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v3), 3.4028235e38f)) {
        sub_140550560(a1, v3); return;
    }
    return;
}

int8_t sub_1433cb730(struct class_1463fc300 *a1, uint32_t a2, uint64_t a3)
{
    struct s_1433cb730_34 *v1;
    uint64_t v2, v7;
    int32_t v3;
    void *v4, *v10;
    int64_t v5, v12, v13;
    struct s_1433cb730_35 *v6;
    float v8, v11;
    bool v9;
    uint8_t local_7c[36];

    v1 = ((struct s_140528420_32 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_1433c4690(a1, __noarg, a3))) + 528) + 80)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_1402019d0(((struct class_14633aab0 *)(v1)), a2)));
    if (v2 == 0) {
        return 0;
    }
    *(uint32_u *)local_7c = 0x7f7fffff;
    *(uint64_u *)&local_7c[4] = a3;
    v3 = v1->f0x190_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = (void *)v1->f0x188_64;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_1433cb730_35 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
        if (v6 != NULL) break;
        v5 = v5 + 1;
        if (v3 == v5) {
            return 0;
        }
    }
    for (;;) {
        v7 = ((uint64_t)(sub_141fca8a0(((struct s_140018d40_0 *)(((char *)((void *)v6)) + 8)))));
        if (v7 != 0) {
            *(uint64_u *)&local_7c[12] = v7;
            *(uint64_u *)&local_7c[20] = v2;
            *(ptr_u *)&local_7c[28] = local_7c;
            sub_142bd0070(*(uint32_u *)v7, ((fn_t)(sub_1433cb8a0)));
            v8 = *(float_u *)local_7c;
            v9 = f32_unordered(v8, 3.4028235e38f);
            if (f32_lessgreater(v8, 3.4028235e38f) || v9) {
                v10 = *(ptr_u *)&local_7c[4];
                v11 = v8 + -3.1415927f + a1->f0xaf0_f32;
                *(uint32_u *)v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11 + 3.1415927f), (uint128_t)as_u32(v11), (uint128_t)as_u32(v11 + 6.2831855f)), (uint128_t)as_u32(v11 + -6.2831855f));
                return 1;
            }
        }
        v6 = (struct s_1433cb730_35 *)v6->f0x18_64;
        if (v6 != NULL) continue;
        v12 = (int32_t)v1->f0x190_32;
        v13 = (int32_t)v5;
        do {
            v5 = v13 + 1;
            if (v5 >= v12) {
                return 0;
            }
            v6 = ((struct s_1433cb730_35 *)(*(ptr_u *)(v1->f0x188_64 + (v13 << 3) + 8)));
            v13 = v5;
        } while (v6 == NULL);
    }
}

int8_t sub_1433cb8a0(struct s_1433cb8a0_0 *a1, uint32_t a2, struct s_1433cb8a0_2 *a3)
{
    uint64_t v1;
    uint32_t v2;
    float v3;
    uint32_t local_14;

    local_14 = a2;
    if (a3 == NULL) {
        return 0;
    }
    v1 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(a3->f0x0_64)), &local_14)));
    if (v1 != a3->f0x8_64) {
        return 1;
    }
    v2 = a1->f0x4_32;
    if ((v2 & 3) != 1) {
        v3 = 0.0f;
    } else {
        v3 = f32_fma((float)((double)(int32_t)(v2 >> 7) * 2.980232327587376e-8), 6.2831855f, -3.1415927f);
    }
    *(float_u *)a3->f0x10_64 = v3;
    return 0;
}

void sub_1433cb920(struct class_1463fc300 *a1)
{
    void *v1, *v2, *v3;
    struct s_1433cb920_32 *v4;
    uint8_t local_80[104];

    v1 = (void *)a1->f0x660_64;
    if (v1 != NULL) {
        sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)(v1)) + 8)));
        *(uint8_t *)(((char *)(v1)) + 32) = 0;
        v2 = (void *)a1->f0x660_64;
        sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)(v2)) + 40)));
        *(uint8_t *)(((char *)(v2)) + 64) = 0;
        v3 = (void *)a1->f0x660_64;
        sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)(v3)) + 72)));
        *(uint8_t *)(((char *)(v3)) + 96) = 0;
    }
    v4 = (struct s_1433cb920_32 *)a1->f0x668_64;
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)v4)) + 8)));
    v4->f0x20_8 = 0;
    *(ptr_u *)&local_80[80] = (void *)sub_1433c9530;
    *(ptr_u *)&local_80[88] = (void *)sub_140004380;
    *(ptr_u *)&local_80[96] = (void *)sub_140004380;
    sub_140550890(a1, ((struct s_1402432d0_32 *)(local_80)));
    return;
}

void sub_1433cb9c0(struct class_1463fc300 *a1)
{
    uint128_t v1;
    float v2, v3;
    uint32_t v4;
    uint32_t local_c;

    if ((uint8_t)sub_1433cb730(a1, 0x4139fec0, ((uint64_t)(&local_c))) == 0) {
        ((uint128_t (*)(FD_ANYARGS))sub_140e32370)(a1,   &v1);
        v2 = as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v1) + 3.1415927f), v1, insert128(v1, as_u32(as_f32((uint32_t)v1) + 6.2831855f), 0, 32)), insert128(v1, as_u32(as_f32((uint32_t)v1) + -6.2831855f), 0, 32)));
    } else {
        v2 = as_f32(local_c);
    }
    a1->f0xae0_f32 = v2;
    a1->f0xadc_f32 = v2;
    a1->f0xae8_f32 = v2;
    v3 = 3.1415927f - a1->f0xaf0_f32 + v2;
    v4 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(v3 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3 + 3.1415927f), insert128(0x40490fdb, as_u32(v3), 0, 32), insert128(0x40490fdb, as_u32(v3 + 6.2831855f), 0, 32)), insert128(0x40490fdb, as_u32(v3 + -6.2831855f), 0, 32));
    a1->f0xb08_32 = v4;
    a1->f0xaf8_32 = v4;
    a1->f0xafc_32 = 0;
    return;
}

int8_t sub_1433cbaa0(struct s_1433cbaa0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x60_8;
}

void sub_1433cbab0(uint32_t a1)
{
    struct s_1433cbab0_32 *v1;
    struct s_1433cbab0_33 *v2;
    uint32_t v3, v7;
    void *v4, *v5, *v8, *v11;
    struct s_1433cbab0_34 *v6;
    uint64_t v9, v10;

    v1 = (struct s_1433cbab0_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1433cbab0_33 *)v1->f0x6e70_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x14_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x18_64;
    v5 = ((char *)(v4)) + ((uint64_t)v3 << 3);
    do {
        v6 = ((struct s_1433cbab0_34 *)(*(ptr_u *)v4));
        do {
            v7 = v6->f0xc_32;
            if (v7 == 0) goto continue_b10;
            v8 = (void *)v6->f0x10_64;
            v9 = (uint64_t)v7 << 3;
            v10 = 0;
            do {
                v11 = *(ptr_u *)(((char *)(v8)) + v10);
                if (v11 == NULL) goto continue_b9;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x74593e97)   != 0) {
                    sub_140e10c00(v11, 0); return;
                }
            continue_b9:
                v10 = v10 + 8;
            } while (v9 != v10);
        continue_b10:
            v6 = (struct s_1433cbab0_34 *)v6->f0x28_64;
        } while (v6 != NULL);
        v4 = ((char *)(v4)) + 8;
    } while (v4 != v5);
    return;
}

void sub_1433cbb60(struct class_1463fc300 *a1)
{
    uint32_t v1, v4, v8;
    struct s_1433cbb60_33 *v2;
    struct s_1433cbb60_34 *v3;
    void *v5, *v6, *v9, *v12;
    struct s_1433cbb60_35 *v7;
    uint64_t v10, v11, v18;
    struct s_1433cbb60_36 *v13;
    struct class_14647d5e0 *v14;
    struct class_14647d560 *v15;
    struct class_14647d560 *v16;
    struct s_1433cbb60_37 *v17;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if (__builtin_expect(!!((uint8_t)sub_144e72530(v1) != 0), 0)) {
        return;
    }
    v2 = (struct s_1433cbb60_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1433cbb60_34 *)v2->f0x6e70_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x14_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v3->f0x18_64;
    v6 = ((char *)(v5)) + ((uint64_t)v4 << 3);
    do {
        v7 = ((struct s_1433cbb60_35 *)(*(ptr_u *)v5));
        do {
            v8 = v7->f0xc_32;
            if (v8 == 0) goto continue_b11;
            v9 = (void *)v7->f0x10_64;
            v10 = (uint64_t)v8 << 3;
            v11 = 0;
            do {
                v12 = *(ptr_u *)(((char *)(v9)) + v11);
                if (v12 == NULL) goto continue_b10;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x74593e97)   == 0) goto continue_b10;
                v13 = (struct s_1433cbb60_36 *)sub_144f97130(48);
                if (v13 != NULL) {
                    sub_140805b00(v13);
                }
                v13->f0x1c_32 = 0xadd23fff;
                v14 = (struct class_14647d5e0 *)sub_144f97130(64);
                if (v14 != NULL) {
                    ((struct class_14647d5e0 *)(v14))->ctor();
                }
                v13->f0x28_64 = (uint64_t)v14;
                v13->f0xc_8 = 1;
                v14->f0x8_8 = 0;
                v15 = (struct class_14647d560 *)sub_144f97130(16);
                if (v15 != NULL) {
                    v15->vt = ((struct class_14647d560_vtbl *)((void *)&g_14647d560));
                    v15->f0x8_16 = 1;
                }
                v14->f0x28_64 = (uint64_t)v15;
                v16 = (struct class_14647d560 *)sub_144f97130(16);
                if (v16 != NULL) {
                    v16->vt = ((struct class_14647d560_vtbl *)((void *)&g_14647d560));
                    v16->f0x8_16 = 1;
                }
                v14->f0x20_64 = (uint64_t)v16;
                v17 = (struct s_1433cbb60_37 *)a1->f0x630_64;
                if (v17 == NULL) {
                    v18 = 0;
                } else if ((uint8_t)sub_140a0e620(v17) == 0) {
                    v18 = 0;
                } else {
                    v18 = (int32_t)v17->f0x110_32;
                }
                v14->f0xc_32 = 0xbee46552;
                v14->f0x10_32 = *(uint32_u *)(g_1463fc2b0 + (v18 << 2));
                sub_1403c7d20(v12, v13, 2, 0); return;
            continue_b10:
                v11 = v11 + 8;
            } while (v10 != v11);
        continue_b11:
            v7 = (struct s_1433cbb60_35 *)v7->f0x28_64;
        } while (v7 != NULL);
        v5 = ((char *)(v5)) + 8;
    } while (v5 != v6);
    return;
}

void sub_1433cbd00(struct class_1463fc300 *a1)
{
    struct s_1433cbd00_32 *v1;
    void *v2;
    struct s_1407e7cc0_0 *v3;
    uint64_t v4, v7, v10, v13;
    struct class_1463fc300 *v5;
    uint32_t v6, v11, v17, v18, v20, v21, v23, v24, v30;
    struct s_1433cbd00_33 *v8;
    struct class_1465b2600 *v9;
    float v12, v25;
    struct s_1433cbd00_34 *v14;
    struct s_1433cbd00_35 *v15;
    uint8_t v16, v26, v27;
    struct s_1433cbd00_36 *v19;
    struct s_1433cbd00_37 *v22;
    struct class_1463fc300 *v28;
    struct class_1463fc300 *v29;
    struct class_1463fc300 *v31;
    uint8_t local_158[104];
    uint32_t local_ec;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[32];

    a1->f0x968_64 = 0xbf800000;
    v1 = (struct s_1433cbd00_32 *)a1->f0x630_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    if ((uint8_t)sub_140a0e620(v1) == 0) {
        return;
    }
    if ((int32_t)v1->f0x110_32 < 2) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_ec = 2;
    local_e8 = *(uint128_t *)(((char *)(v2)) + 112);
    sub_144dc3790(&local_e8, local_d8);
    v4 = sub_1407e7cc0(v3, ((uint64_t)(local_d8)), ((void *)(&g_146516580)), ((uint64_t)(local_c8)), 4, ((uint64_t)(&local_ec)), ((uint64_t)(&local_ec)), 0);
    *(ptr_u *)&local_158[80] = a1;
    a1->f0x968_32 = 0x3f800000;
    if ((int32_t)v4 < 1) {
        return;
    }
    v5 = ((struct class_1463fc300 *)(*(ptr_u *)&local_158[80]));
    v6 = *(uint32_u *)&g_14abbef40;
    v7 = (uint32_t)v4;
    *(uint32_u *)&local_158[76] = 0;
    *(uint64_u *)&local_158[96] = v7;
    v8 = (struct s_1433cbd00_33 *)v5->f0x630_64;
    v9 = (struct class_1465b2600 *)v5->f0x748_64;
    *(uint32_u *)&local_158[92] = v6;
    v10 = 0;
    v11 = 0;
    v12 = 1.0f;
    do {
        v13 = *(uint64_u *)(*(uint64_u *)(local_158 + (v10 << 3) + 144) - 32) & 0xfffffffffffffff0;
        if ((uint64_t)v2 == v13) goto continue_b34;
        v14 = (struct s_1433cbd00_34 *)sub_144da10f0(*(uint32_u *)(v13 + 156));
        if (v14 == NULL) goto continue_b34;
        v15 = (struct s_1433cbd00_35 *)sub_144f3ea40(((struct class_146628a10 *)(v14->f0x650_64)), 114);
        if (v15 == NULL) goto continue_b34;
        v16 = v15->f0xb73_8;
        if ((v16 & 0x40) == 0) {
            v17 = (int32_t)(v15->f0xd0_32 << 7) >> 25;
            if (v17 != 8 && (v17 != 9 || !(0.5f > v15->f0xd4_f32))) goto continue_b34;
        }
        *(uint32_u *)&local_158[88] = v11;
        *(uint8_t *)&local_158[75] = v16;
        if (v8 == NULL) {
            v18 = 0;
        } else if ((uint8_t)sub_140a0e620(v8) == 0) {
            v18 = 0;
        } else {
            v18 = v8->f0x110_32;
        }
        v19 = (struct s_1433cbd00_36 *)v15->f0x630_64;
        if (v19 == NULL) {
            v20 = 0;
        } else if ((uint8_t)sub_140a0e620(v19) == 0) {
            v20 = 0;
        } else {
            v20 = v19->f0x110_32;
        }
        if (__builtin_expect(!!(v18 != v20), 1)) {
            v7 = *(uint64_u *)&local_158[96];
            v11 = *(uint32_u *)&local_158[88];
        } else {
            if (__builtin_expect(!!(v9 == NULL), 0)) {
                v21 = 0;
            } else {
                v21 = v9->f0x20_32;
            }
            v22 = (struct s_1433cbd00_37 *)v15->f0x748_64;
            v7 = *(uint64_u *)&local_158[96];
            v23 = *(uint32_u *)&local_158[88];
            if (v22 == NULL) {
                v24 = 0;
            } else {
                v24 = v22->f0x20_32;
            }
            if (v21 != v24) {
                v11 = v23;
                goto continue_b34;
            }
            v25 = v15->f0x968_f32;
            v26 = ((uint8_t)v23 & 1) | (v25 > 1.0f);
            v11 = ((uint64_t)v23 & 0xffffffffffffff00) | v26;
            if ((((uint8_t)*(uint32_u *)&local_158[76] | (uint8_t)(v_fcmp_olt32x4(0, (uint128_t)as_u32(v25)) & v_fcmp_olt32x4((uint128_t)as_u32(v25), 0x3f800000))) & 1) == 0) {
                if (0.0f > v12) {
                    v27 = *(uint8_t *)&local_158[75] & 0x40;
                    *(uint8_t *)&local_158[75] = v27;
                    if (__builtin_expect(!!(v27 != 0), 1)) {
                        v28 = ((struct class_1463fc300 *)(*(ptr_u *)&local_158[80]));
                        *(uint32_u *)&local_158[76] = 0;
                        v28->f0x968_32 = 0x3f8ccccd;
                        v12 = 1.1f;
                        goto continue_b34;
                    }
                }
                v29 = ((struct class_1463fc300 *)(*(ptr_u *)&local_158[80]));
                v30 = *(uint32_u *)&local_158[92];
                *(uint32_u *)&local_158[76] = 0;
                v29->f0x968_32 = 0x3f666666;
                v29->f0x96c_32 = v30;
                v12 = 0.9f;
            } else {
                if (v26 == 0) {
                    v31 = ((struct class_1463fc300 *)(*(ptr_u *)&local_158[80]));
                    v31->f0x968_32 = 0x3f8ccccd;
                    v11 = 0;
                    v12 = 1.1f;
                } else {
                    v31 = ((struct class_1463fc300 *)(*(ptr_u *)&local_158[80]));
                    v31->f0x968_32 = 0x3f800000;
                    v11 = ((uint64_t)v23 & 0xffffffffffffff00) | 1;
                    v12 = 1.0f;
                }
                *(uint32_u *)&local_158[76] = ((uint64_t)v31 & 0xffffffffffffff00) | 1;
            }
        }
    continue_b34:
        v10 = v10 + 1;
    } while (v7 != v10);
    return;
}
