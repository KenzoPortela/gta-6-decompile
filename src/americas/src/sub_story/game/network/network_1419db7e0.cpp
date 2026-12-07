#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140046610.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ea0.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/scene/scene_1405286a0.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd590.h"
#include "americas/src/sub_story/game/task/ai_1407d1750.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/system/system_1408b3060.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abce30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abcf20.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/task/ai_140c4e860.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/audio/audio_140ee24b0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146400.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1412359e0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/audio/audio_14139f5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/task/ai_1414535a0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/task/ai_14154efc0.h"
#include "americas/src/sub_story/game/task/ai_141550310.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/scene/scene_14159c980.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/control/control_1416114a0.h"
#include "americas/src/sub_story/game/control/control_141611690.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/system/system_1416f6a70.h"
#include "americas/src/sub_story/game/renderer/renderer_141711af0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/network/network_1417cb6d0.h"
#include "americas/src/sub_story/game/scene/scene_1417f8820.h"
#include "americas/src/sub_story/game/control/control_1417f8860.h"
#include "americas/src/sub_story/game/text/text_1418aa020.h"
#include "americas/src/sub_story/game/task/ai_1418bd9d0.h"
#include "americas/src/sub_story/game/task/ai_1418bdee0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a34bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af35b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/network/network_141bc1f30.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1120.h"
#include "americas/src/sub_story/game/audio/audio_141cbba80.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7540.h"
#include "americas/src/sub_story/game/network/network_141dffa20.h"
#include "americas/src/sub_story/game/audio/audio_14207c450.h"
#include "americas/src/sub_story/game/peds/peds_1427875a0.h"
#include "americas/src/sub_story/game/script/script_142aaa9a0.h"
#include "americas/src/sub_story/game/physics/physics_142c76be0.h"
#include "americas/src/sub_story/game/renderer/renderer_14354a7b0.h"
#include "americas/src/sub_story/game/system/system_143b7dd00.h"
#include "americas/src/sub_story/game/system/system_143b7dd40.h"
#include "americas/src/sub_story/game/task/ai_143b7dd80.h"
#include "americas/src/sub_story/game/task/ai_143b7e0b0.h"
#include "americas/src/sub_story/game/system/system_1443bbaf0.h"
#include "americas/src/sub_story/game/task/ai_14467d0c0.h"
#include "americas/src/sub_story/game/animation/animation_144691e00.h"
#include "americas/src/sub_story/game/renderer/renderer_144765d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e6a0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e750.h"
#include "americas/src/sub_story/game/system/system_144e2ed90.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451c1310.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/system/system_145418c10.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/physics/physics_145454420.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478b00.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_1457514b0.h"
#include "americas/src/sub_story/game/peds/peds_1457b85a0.h"
#include "americas/src/sub_story/game/network/network_1458005b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145800a30.h"
#include "americas/src/sub_story/game/scene/scene_14591c270.h"
#include "americas/src/sub_story/game/peds/peds_1459e2410.h"
#include "americas/src/sub_story/game/renderer/renderer_145a48800.h"
#include "americas/src/sub_story/game/streaming/streaming_145a83ea0.h"
#include "americas/src/sub_story/game/physics/physics_145da3220.h"

void sub_1419db7e0(struct class_14652e0f0 *a1, struct s_1419db7e0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x823_8 & 1) == 0) {
        sub_1419dcce0(a1);
    }
    sub_1419dc0e0(a1);
    if (__builtin_expect(!!((a1->f0x83e_8 & 2) != 0), 0)) {
        if ((uint8_t)sub_1419dc0b0(a2) == 0 && a1->f0x394_8 == 0) {
            if ((uint8_t)sub_1443bbaf0(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 912)), a2, *(uint32_u *)&g_149298abc) != 0) {
                v1 = 16;
                sub_1419de4b0(a1, v1);
                sub_144ecf9b0(); return;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1419dba40(a1) != 0), 0)) {
        sub_1419e0f70(a1, a2->f0x9c_32);
        v2 = a1->f0x820_64;
        if (!((v2 >> 19) & 1)) {
            a1->f0x820_64 = v2 | 0x80000;
        }
    }
    sub_1419dba00(a1, a2);
    sub_1419ddb30(a1);
    if (__builtin_expect(!!((uint8_t)sub_1419dc270(a1) != 0), 0)) {
        v1 = 10;
        sub_1419de4b0(a1, v1);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_1419dbb00(a1, a2) != 0) {
        sub_144ecf9b0(); return;
    }
    sub_1419dbbd0(a1, a2);
    v3 = a1->f0x820_64;
    if ((int16_t)v3 >= 0) {
        v4 = sub_1419dc3d0(a1);
        v3 = a1->f0x820_64;
        if (__builtin_expect(!!((((int16_t)v3 > -1) & (uint8_t)v4) == 1), 0)) {
            v3 = v3 | 0x8000;
            a1->f0x820_64 = v3;
        }
    }
    if (__builtin_expect(!!((int16_t)v3 >= 0), 1)) {
        if ((uint8_t)sub_1419dbd80(a1) != 0) {
            sub_144ecf9b0(); return;
        }
        sub_1419dd610(a1);
        sub_144ecf9b0(); return;
    }
    if ((v3 >> 12) & 1) {
        v1 = 7;
        sub_1419de4b0(a1, v1);
        sub_144ecf9b0(); return;
    }
    if (((uint8_t)v3 & 4) != 0) {
        if ((uint8_t)sub_145a489d0(a1) == 0) {
            sub_144ecf9b0(); return;
        }
        v1 = 9;
        sub_1419de4b0(a1, v1);
        sub_144ecf9b0(); return;
    }
    if ((v3 >> 13) & 1) {
        sub_14139f5f0(a1, a2, 0, 0, 1);
    } else if ((a1->f0x83c_8 & 1) == 0) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        sub_14139f5f0(a1, a2, 0, 0, 0);
        v5 = a1->f0x820_64;
        if ((int16_t)v5 > -1) {
            sub_144ecf9b0(); return;
        }
        a1->f0x820_64 = v5 & 0xffffffffffff7fff;
        sub_144ecf9b0(); return;
    }
    v1 = 8;
    sub_1419de4b0(a1, v1);
    sub_144ecf9b0(); return;
}

void sub_1419dba00(struct class_14652e0f0 *a1, struct s_1419dbc70_1 *a2)
{
    sub_1419dbc70(a1, a2);
    sub_1419dbf80(a1, a2);
    sub_1419dc740(a1, a2);
    sub_1419dba90(a1); return;
}

int8_t sub_1419dba40(struct class_14652e0f0 *a1)
{
    uint64_t v1;

    if ((a1->f0x83d_8 & 0x20) == 0 || a1->f0x271_8 == 1) {
        v1 = sub_1451565c0(a1->f0x950_32, a1->f0x968_32);
        if ((uint8_t)v1 == 0 || (a1->f0x822_8 & 8) == 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1419dba90(struct class_14652e0f0 *a1)
{
    struct s_1419dce80_0 *v1;
    struct s_14534beb0_0 *v2;
    uint64_t v3;
    struct s_1452dfc40_1 *v4;

    v1 = (struct s_1419dce80_0 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_144ef6160(v1) == 0), 1)) {
        return;
    }
    v2 = (struct s_14534beb0_0 *)a1->f0x3e0_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = ((uint64_t)(sub_1401eddf0(v2)));
    }
    v4 = (struct s_1452dfc40_1 *)sub_1419dce80(v1, v3, 0, 1, 0);
    if (v4 != NULL) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v4, 1); return;
    }
    return;
}

int32_t sub_1419dbb00(struct class_14652e0f0 *a1, struct s_1419dbb00_1 *a2)
{
    struct s_1419dbb00_32 *v1;
    struct s_1419dbb00_33 *v2;
    uint64_t v3, v5;
    uint32_t v4, v6;

    v1 = (struct s_1419dbb00_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1419dbb00_33 *)v1->f0x11e8_64;
        if (__builtin_expect(!!(v2 != NULL && v2->f0x150_8 != 0), 0)) {
            return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        }
    }
    v3 = sub_1419dbe60(a1, a2);
    v4 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        return v4;
    }
    if (__builtin_expect(!!((int8_t)a1->f0x820_8 < 0), 0)) {
        v5 = 8;
    } else {
        v6 = a1->f0x9c8_32;
        if (v6 == 4 || (a1->f0xd0_32 & 0xfe000000) == 0x1e000000) {
            if (v6 == 4) {
                v5 = 18;
                sub_1419de4b0(a1, v5);
                return v4;
            }
        } else if (*(float_u *)&g_149298a94 > a1->f0xd4_f32) {
            return v4;
        }
        if ((uint8_t)sub_1419dca10(a1) == 0) {
            if (a1->f0x9c8_32 != 0) {
                v5 = 18;
                sub_1419de4b0(a1, v5);
                return v4;
            }
            return 0;
        }
        v5 = 6;
    }
    sub_1419de4b0(a1, v5);
    return v4;
}

void sub_1419dbbd0(struct class_14652e0f0 *a1, struct s_1419dbbd0_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint128_t v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((a1->f0x83a_8 & 0x20) == 0), 1)) {
        return;
    }
    if (sub_144f3e9a0(a2->f0x9c_32, 0, 0xffffffff) == 0) {
        v1 = ((char *)((void *)a1)) + 1136;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) != 0) {
            sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_28);
            v2 = *(uint32_u *)&g_149298ab8;
            v3 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            local_38 = v3;
            local_48 = local_28;
            if ((uint8_t)sub_1417f8860(&local_38, &local_48, v2) != 0) {
                sub_143b87350(a2);
            }
        }
    }
    return;
}

void sub_1419dbc70(struct class_14652e0f0 *a1, struct s_1419dbc70_1 *a2)
{
    uint32_t v1;
    struct s_144ef66b0_0 *v2;
    struct s_1419dbc70_32 *v3;
    struct s_1419dbc70_34 *v4;
    uint64_t v5;

    if (__builtin_expect(!!((a1->f0x83d_8 & 1) == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_141bc26c0(a1) != 0 || a1->f0x898_32 == 7) {
        return;
    }
    if ((uint8_t)sub_1419dc0b0(a2) != 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_143b84570(v1) != 0) {
        return;
    }
    v2 = (struct s_144ef66b0_0 *)a2->f0x20_64;
    v3 = (struct s_1419dbc70_32 *)sub_144ef65c0(v2, v1, 2, 1, 1);
    if (v3 != NULL) {
        if ((*(uint32_u *)(v3->f0x10_64 + 840) & 0x410) == 16) goto L_b8;
    }
    v4 = (struct s_1419dbc70_34 *)sub_144ef65c0(v2, v1, 3, 1, 1);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    if ((*(uint32_u *)(v4->f0x10_64 + 840) & 0x410) != 16) {
        return;
    }
L_b8:
    v5 = ((uint64_t)(sub_1452da260(a2)));
    if (v5 != 0) {
        sub_141508900(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v5))))), 73, 5, ((char *)((void *)a1)) + 2464, 0);
    }
    return;
}

int8_t sub_1419dbd80(struct class_14652e0f0 *a1)
{
    struct s_1419dbd80_32 *v1;
    uint32_t v2;
    struct s_1419dbd80_33 *v3, *v5;
    uint16_t v4;
    bool v6;

    v1 = (struct s_1419dbd80_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_1419dbe30(v1, (uint8_t)a1->f0x838_32) != 0), 0)) {
        if (__builtin_expect(!!((a1->f0x83d_8 & 2) != 0), 0)) {
            v2 = 15;
            goto L_b5;
        }
    }
    v3 = (struct s_1419dbd80_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 2;
    } else {
        v4 = v3->f0x10_32;
        if (__builtin_expect(!!((v4 >> 11) & 1 && v3->f0x8e8_64 != 0), 0)) {
            v2 = 3;
        } else {
            v5 = (struct s_1419dbd80_33 *)v3->f0x898_64;
            if (__builtin_expect(!!(((v5 != NULL) & ((uint8_t)v4 >> 5)) == 1), 0)) {
                v2 = (uint32_t)((uint8_t)(v5->f0xfa_8 - 5) < 2) + 4;
            } else {
                v2 = 2;
            }
        }
    }
L_b5:
    v6 = (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25) != v2;
    if (__builtin_expect(!!(v6), 0)) {
        sub_1419de3e0(a1, v2);
    }
    return v6;
}

int8_t sub_1419dbe30(struct s_1419dbe30_0 *a1, int8_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 > -1), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144e58980(a1->f0x9c_32);
        v1 = v2 != 0;
    }
    return v1;
}

int8_t sub_1419dbe60(struct class_14652e0f0 *a1, struct s_1419dbe60_1 *a2)
{
    uint16_t v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1419dbe60_32 *v4;
    struct s_1419dbe60_33 *v5;

    v1 = a1->f0x820_64;
    if ((v1 >> 9) & 1 && (a1->f0xd0_32 & 0xfe000000) != 0x18000000) {
        v2 = 12;
    } else {
        if (__builtin_expect(!!((v1 >> 12) & 1 && a1->f0x9c8_32 != 4), 0)) {
            if ((uint8_t)sub_143b845d0(a1) != 0) {
                v2 = 19;
                sub_1419de3e0(a1, v2);
                return 1;
            }
            v3 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
            if (v3 > 7) {
                sub_1419dbd80(a1);
                return 1;
            }
            if (!(((uint32_t)156 >> (v3 & 0x1f)) & 1)) {
                sub_1419dbd80(a1);
                return 1;
            }
        }
        v4 = (struct s_1419dbe60_32 *)sub_144dd7540(a2->f0x9c_32);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = (struct s_1419dbe60_33 *)v4->f0x898_64;
            if (((v5 == NULL) | ((v4->f0x10_8 & 0x20) == 0)) == 0) {
                if ((uint8_t)sub_143b847e0(a1->f0x820_64, v5->f0x9c_32) != 0) {
                    sub_1419de4b0(a1, 15);
                    return 1;
                }
            }
        }
        if (a1->f0x9c8_32 == 0 || (a1->f0xd0_32 & 0x1fc0000) == 0x480000 || (a1->f0x820_8 & 0x20) != 0) {
            return 0;
        }
        v2 = 18;
    }
    sub_1419de3e0(a1, v2);
    return 1;
}

void sub_1419dbf80(struct class_14652e0f0 *a1, struct s_1419dbf80_1 *a2)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_1419dbf80_32 *v5;
    struct s_1419dbf80_33 *v9;
    uint8_t local_138[296];

    if ((uint8_t)sub_1419dc0b0(a2) != 0) {
        return;
    }
    if ((uint8_t)sub_1419dc640(a1, a2) == 0) {
        return;
    }
    if ((uint8_t)sub_140abcf20(a2, 0) != 0) {
        if ((uint8_t)sub_1419dd470(a2->f0x9c_32) != 0) {
            return;
        }
    }
    v1 = a1->f0x68_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 + 1;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
            if (v4 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v4;
                v3 = v3 + 1;
            }
            v2 = v2 - 1;
        } while (v2 > 1);
        while (v3 != 0) {
            v5 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_138 + ((int64_t)v3 << 3) + 24)));
            if ((v5->f0xd0_32 & 0x7ff) == 18) {
                return;
            }
            v6 = v5->f0x68_32;
            v3 = v3 - 1;
            if (v6 < 1) continue;
            v7 = (int64_t)v6 + 1;
            do {
                v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
                if (v8 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v8;
                    v3 = v3 + 1;
                }
                v7 = v7 - 1;
            } while (v7 > 1);
        }
    }
    v9 = (struct s_1419dbf80_33 *)a1->f0x70_64;
    if (((v9 == NULL) | (a1->f0xb8_32 == 0)) != 0 || (v9->f0xd0_32 & 0x7ff) != 18) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1457514b0(a1, a2))), 1); return;
    }
    return;
}

int32_t sub_1419dc0b0(struct s_1419dc0b0_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1451540e0(a1->f0x9c_32, 1) != 0), 0)) {
        return 0;
    }
    return sub_140668f60(a1, 0);
}

uint64_t sub_1419dc0e0(struct class_14652e0f0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1459e2420_0 *v3;
    struct s_14534beb0_0 *v4;
    struct s_141dffa20_2 *v5;

    v1 = a1->f0x820_64;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x50) == 0), 0)) {
        if (__builtin_expect(!!(!((v1 >> 22) & 1)), 0)) {
            if (3.5f >= a1->f0xd8_f32) {
                if (__builtin_expect(!!((uint8_t)sub_1419df1a0(a1, ((struct s_140005030_32 *)(((char *)((void *)a1)) + 2224))) == 0), 1)) {
                    return sub_1419ded50(a1);
                }
                v1 = a1->f0x820_64;
                if (((uint8_t)v1 & 0x10) != 0) {
                    return v1;
                }
                v1 = v1 | 0x10;
                a1->f0x820_64 = v1;
                return v1;
            }
        }
        v1 = v1 | 0x10;
        a1->f0x820_64 = v1;
    }
    if (__builtin_expect(!!((a1->f0x83b_8 & 8) != 0), 1)) {
        return v1;
    }
    v1 = sub_1419dec20(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0 || (a1->f0x820_8 & 4) != 0), 1)) {
        return v1;
    }
    v1 = sub_14159c980(a1);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v1 = sub_1417f8820(a1);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v2 = a1->f0x9bc_32;
    if (v2 != 0) {
        v1 = sub_144f982f0(v2);
        if ((uint8_t)v1 != 0) {
            return v1;
        }
    }
    v3 = (struct s_1459e2420_0 *)sub_145009180(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v1 = sub_1459e2410(v3);
        if ((uint8_t)v1 != 0) {
            return v1;
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b98)));
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_1492992c0) == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)))));
    }
    v4 = (struct s_14534beb0_0 *)a1->f0x3c0_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = NULL;
    } else {
        v5 = (struct s_141dffa20_2 *)sub_1401eddf0(v4);
    }
    if ((uint8_t)sub_141dffa20(a1, ((void *)(&g_14652f308)), v5, 0, 0, 0, 0, 0) != 0) {
        sub_141774140(&g_1492992c0, *(uint32_u *)&g_14a94b3ec, *(uint32_u *)&g_14a94b0cc);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)))));
}

int8_t sub_1419dc270(struct class_14652e0f0 *a1)
{
    int32_t v1, v3, v9, v11, v12;
    uint64_t v2;
    uint128_t v4, v7, v8, v10;
    float v5;
    void *v6;
    bool v13;

    v1 = a1->f0x898_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = sub_144fd53c0();
    if (__builtin_expect(!!(v1 != 5), 0)) {
        v3 = v1 - 1;
        if (v3 > 6) {
            return 0;
        }
        switch ((uint64_t)v3) {
        case 0:
            v4 = sub_1451e9e50(*(uint16_u *)(a1->f0x10_64 + 248), 15.0f, 30.0f, 0x9b9f1cda);
            v5 = as_f32((uint32_t)v4) * 1000.0f;
            v6 = (void *)&g_149298ad8;
            break;
        case 1:
            v7 = sub_1451e9e50(*(uint16_u *)(a1->f0x10_64 + 248), 3.0f, 6.0f, 0x46cbaa97);
            v5 = as_f32((uint32_t)v7) * 1000.0f;
            v6 = (void *)&g_149298acc;
            break;
        case 2:
            v8 = sub_1451e9e50(*(uint16_u *)(a1->f0x10_64 + 248), 0.25f, 0.5f, 0xc716378f);
            v5 = as_f32((uint32_t)v8) * 1000.0f;
            v6 = (void *)&g_149298ad0;
            break;
        case 3:
            v9 = 4000;
            v6 = (void *)&g_149298ac8;
            goto L_b15;
        case 4:
            return 0;
        case 5: case 6:
            v10 = sub_1451e9e50(*(uint16_u *)(a1->f0x10_64 + 248), 0.0f, 0.0f, 0xd6523318);
            v5 = as_f32((uint32_t)v10) * 1000.0f;
            v6 = (void *)&g_149298adc;
            break;
        default:
            __unreachable();
        }
        v9 = f32_to_i64_trunc(v5);
    L_b15:
        v2 = (uint32_t)v2;
    } else {
        v9 = 0x4650;
        v6 = (void *)&g_149298ad4;
    }
    v11 = *(uint32_u *)v6;
    v12 = atomic_cas32((uint64_t)v6, v11, v9 + (uint32_t)v2);
    v13 = v11 == v12;
    if (v13) {
        return 1;
    }
    a1->f0x898_32 = 0;
    return 0;
}

int32_t sub_1419dc3d0(struct class_14652e0f0 *a1)
{
    uint64_t rdi;
    uint64_t v1;
    uint32_t v2;
    struct s_14529f360_0 *v3;
    void *v4;
    bool v5;
    struct s_1401ee370_0 *v6;
    uint128_t v7;
    struct s_1419dc3d0_33 *v8;

    v1 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1136)))));
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_1418aa300(((struct s_14011c6a0_32 *)(a1->f0x3e0_64)), a1->f0x838_32) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_1418aa2d0(a1) != 0) {
        return v2;
    }
    if ((uint8_t)sub_1419dc5c0(a1) != 0) {
        return v2;
    }
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((uint8_t)sub_1451565c0(a1->f0x950_32, a1->f0x968_32) == 0) {
        return 0;
    }
    v4 = ((char *)((void *)a1)) + 2320;
    v5 = v3 == NULL;
    if (!v5) {
        if ((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(v4))) != 0) {
            return v2;
        }
    }
    if (__builtin_expect(!!(sub_14151de50(a1) != 0 && (a1->f0x822_8 & 0x20) == 0), 0)) {
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x1c0000) {
            return 0;
        }
    }
    if ((uint8_t)sub_1419dc550(a1) == 0) {
        return 0;
    }
    v6 = (struct s_1401ee370_0 *)a1->f0x3e0_64;
    if (v6 != NULL) {
        if ((uint8_t)sub_1401ee370(v6) != 0) goto L_b12;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x1c0000) {
        return 0;
    }
L_b12:
    if (v5) {
        return 0;
    }
    if (!(a1->f0xd4_f32 > 1.0f)) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_1414539a0)(v3, v4,   &v7);
    if (__builtin_expect(!!(as_f32((uint32_t)v7) > 1.0f), 0)) {
        v8 = (struct s_1419dc3d0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v8 != NULL) {
            if (v8->f0x1630_f32 > 1.0f) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1419dc550(struct class_14652e0f0 *a1)
{
    struct s_14529f360_0 *v1;
    void *v2;
    uint64_t v3;

    if ((uint8_t)sub_1451565c0(a1->f0x950_32, a1->f0x968_32) != 0) {
        v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            v2 = ((char *)((void *)a1)) + 2320;
            if ((uint8_t)sub_140d49890(v1, ((struct class_1461bf888 *)(v2))) != 0) {
                v3 = sub_141059680(v1, ((struct class_1461bf888 *)(v2)));
                return (uint32_t)v3 == 11;
            }
        }
    }
    return 0;
}

int8_t sub_1419dc5c0(struct class_14652e0f0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[24];

    if (__builtin_expect(!!((uint8_t)sub_14151e2a0(a1) != 0), 0)) {
        local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_48, local_28);
        if ((uint8_t)sub_1458006e0(a1, local_28) == 0) {
            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1136)), local_38);
            v1 = sub_1458006e0(a1, local_38);
            v2 = 1;
            if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
                return v2;
            }
        }
    }
    return 0;
}

int8_t sub_1419dc640(struct class_14652e0f0 *a1, struct s_1419dc6c0_0 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;
    struct s_1419dc640_32 *v4;
    struct s_1419dc640_33 *v5;

    v1 = sub_1419dc6c0(a2);
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    v2 = a1->f0x838_32;
    v3 = 1;
    if ((v2 >> 22) & 1 || (a1->f0x820_32 & 0x2000002) != 0) {
        return v3;
    }
    if (__builtin_expect(!!(!((v2 >> 24) & 1)), 1)) {
        return 0;
    }
    v4 = (struct s_1419dc640_32 *)a1->f0x3c0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1419dc640_33 *)sub_144ed0b20(v4->f0xc_32);
    if (v5 != NULL) {
        if ((v5->f0x215_8 & 2) == 0 || (int32_t)v5->f0x208_32 > 1) {
            return 0;
        }
        return (v5->f0x20d_8 & 8) >> 3;
    }
    return 0;
}

int32_t sub_1419dc6c0(struct s_1419dc6c0_0 *a1)
{
    uint32_t v1, v5;
    struct s_1419dc6c0_32 *v2;
    uint64_t v3, v4;
    struct s_1419dc6c0_33 *v6;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1419dc6c0_32 *)sub_144f3a1d0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = sub_140d140b0(v2->f0x8_64);
        v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 != 0) {
            return v5;
        }
        if ((uint8_t)sub_1419dc990(((void *)(v2->f0x1488_64)), v2->f0x1490_16) != 0) {
            return v5;
        }
        v3 = a1->f0x9c_32;
    }
    v6 = (struct s_1419dc6c0_33 *)sub_1450ab0d0((uint32_t)v3);
    if (v6 != NULL) {
        if (__builtin_expect(!!((v6->f0x4d0_8 & 2) != 0), 0)) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

void sub_1419dc740(struct class_14652e0f0 *a1, struct s_1419dc740_1 *a2)
{
    uint32_t v1, v6;
    struct s_1419dc740_32 *v2, *v4, *v16;
    uint64_t v3, v5, v11, v14;
    struct s_1419dc740_33 *v7;
    struct s_1419dc740_34 *v8;
    uint16_t v9;
    int32_t v10, v13;
    struct s_1419dc740_37 *v12;
    struct s_1419dc740_36 *v15;
    struct s_1419dc740_35 *v17;

    v1 = a1->f0x83c_32;
    if (__builtin_expect(!!(((v1 & 8) | (a1->f0x838_32 & 1)) == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t)v1 & 8) != 0), 0)) {
        v2 = (struct s_1419dc740_32 *)a1->f0x3c0_64;
        if (v2 == NULL) {
            return;
        }
        if (sub_1401eddf0(v2) == 0) {
            return;
        }
    } else {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1216))) == 0) {
            return;
        }
        v3 = ((uint64_t)(sub_144f200a0(a1->f0x4e8_32)));
        v4 = (struct s_1419dc740_32 *)a1->f0x3c0_64;
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v5 = 0;
        } else {
            v5 = ((uint64_t)(sub_1401eddf0(v4)));
        }
        if (v3 != v5) {
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1419dc0b0(a2) == 0), 1)) {
        return;
    }
    v6 = a2->f0x9c_32;
    v7 = (struct s_1419dc740_33 *)sub_144da10f0(v6);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1419dc740_34 *)sub_144dd7540(v6);
    if (v8 != NULL) {
        v9 = v8->f0x10_32;
        if ((((uint8_t)v9 & 0x20) != 0 && v8->f0x898_64 != 0) || ((v9 >> 11) & 1 && v8->f0x8e8_64 != 0)) {
            if ((v7->f0x3c3_8 & 8) == 0) goto L_1419dc878;
            v10 = v7->f0x3b8_32;
            if (v10 < 1) goto L_1419dc878;
            v11 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v7)) + (v11 << 2) + 850) << 16 != 0x19b0000) goto continue_1419dc828;
                v12 = (struct s_1419dc740_37 *)sub_144eb7510(((struct class_146628a10 *)(v7->f0x650_64)), 411);
                if (v12 == NULL) goto L_1419dc878;
                if (v12->f0x180_32 == 1) {
                    return;
                }
                v12->f0x180_32 = 1;
                return;
            continue_1419dc828:
                v11 = v11 + 1;
                if ((uint64_t)v10 == v11) goto L_1419dc878;
            }
        }
    }
    if ((int8_t)v7->f0x3c2_8 < 0) {
        v13 = v7->f0x3b8_32;
        if (v13 >= 1) {
            v14 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v7)) + (v14 << 2) + 850) << 16 != 0x1570000) goto continue_1419dc90c;
                v15 = (struct s_1419dc740_36 *)sub_144eb7510(((struct class_146628a10 *)(v7->f0x650_64)), 343);
                if (v15 == NULL) break;
                if (v15->f0x128_32 == 1) {
                    return;
                }
                v15->f0x128_32 = 1;
                return;
            continue_1419dc90c:
                v14 = v14 + 1;
            } while ((uint64_t)v13 != v14);
        }
    }
L_1419dc878:
    if ((a1->f0x83c_8 & 8) != 0) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_143b841a0(a1, a2))), 1); return;
    }
    v16 = (struct s_1419dc740_32 *)a1->f0x3c0_64;
    if (v16 == NULL) {
        return;
    }
    v17 = (struct s_1419dc740_35 *)sub_144ed0b20(v16->f0xc_32);
    if (v17 == NULL || (v17->f0x215_8 & 2) == 0 || (int32_t)v17->f0x208_32 > 2) {
        return;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_143b841a0(a1, a2))), 1); return;
}

int8_t sub_1419dc990(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    struct s_1419dc990_32 *v3;
    struct s_1419dc990_33 *v4;
    struct s_1401d89d0_1 *v5;
    struct s_1419dc990_35 *v6;

    if (a2 == 0) {
        return 0;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        v3 = ((struct s_1404f5a40_32 *)(*(ptr_u *)(((char *)(a1)) + v2)));
        v4 = (struct s_1419dc990_33 *)sub_1450976f0(((struct s_1401ee830_0 *)(v3->f0x20_64)), ((struct s_1401ee830_0 *)(v3->f0x70_64)));
        if (v4 == NULL) goto continue_b7;
        if ((*(uint8_t *)(v4->f0x10_64 + 840) & 0x10) == 0) goto continue_b7;
        v5 = (struct s_1401d89d0_1 *)v3->f0x0_64;
        if (v5 == NULL) goto continue_b7;
        v6 = (struct s_1419dc990_35 *)sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)((void *)v3)) + 128)), v5);
        if (v6 == NULL) goto continue_b7;
        if ((v6->f0x34_8 & 1) != 0) {
            return 1;
        }
    continue_b7:
        v2 = v2 + 8;
    } while (v1 != v2);
    return 0;
}

int32_t sub_1419dca10(struct class_14652e0f0 *a1)
{
    struct s_1419dca10_32 *v1;
    void *v2, *v10;
    struct s_1419dca10_33 *v3, *v14;
    uint64_t v4, v7, v9, v12, v17, v19;
    struct s_1419dca10_34 *v5;
    uint8_t v6, v8, v13;
    int32_t v11, v20;
    uint128_t v15, v16, v18, v22, v23;
    bool v21;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (((uint32_t)a1->f0x821_16 & 0x2010) != 0) {
        return 0;
    }
    v1 = (struct s_1419dca10_32 *)a1->f0x10_64;
    v2 = (void *)sub_14151de50(a1);
    v3 = (struct s_1419dca10_33 *)a1->f0x3c0_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = ((uint64_t)(sub_1401eddf0(v3)));
        v5 = (struct s_1419dca10_34 *)sub_144ed0b20(v3->f0xc_32);
        if (__builtin_expect(!!(v5 != NULL), 1)) {
            if ((v5->f0x215_8 & 2) == 0 || (int32_t)v5->f0x208_32 > 2) goto L_b22;
            if (__builtin_expect(!!(v1 == NULL), 0)) {
                v6 = 0;
            } else {
                v7 = sub_14154efc0(((struct s_1400016d0_33 *)(v4)), v1, 0);
                v6 = (uint8_t)v7 ^ 1;
            }
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                v8 = (uint8_t)sub_14154efc0(((struct s_1400016d0_33 *)(v4)), v2, 0);
                goto L_b11;
            }
            v8 = 0;
            goto L_b11;
        }
    }
L_b22:
    v6 = 0;
    v8 = 0;
L_b11:
    v9 = sub_144dd7510(v1->f0x9c_32);
    v10 = ((char *)((void *)a1)) + 1136;
    v11 = *(uint32_u *)(g_1492989f8 + ((uint32_t)(v9 != 0) << 5));
    v12 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(v10)))));
    if (v4 == 0) {
        if ((uint8_t)v12 == 0) {
            v13 = 0;
            goto L_b15;
        }
    } else {
        v14 = (struct s_1419dca10_33 *)a1->f0x3c0_64;
        if (v14 == NULL) {
            v15 = 0;
        } else {
            sub_140421f80(v14, &local_68);
            v15 = local_68;
            v4 = (uint64_t)&local_68;
        }
        v16 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        local_b8 = v15;
        local_a8 = v16;
        v17 = sub_1417f8860(&local_a8, &local_b8, v11);
        if ((((uint8_t)v12 ^ 1) | (uint8_t)v17) != 0) {
            v13 = v17;
            goto L_b15;
        }
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(v10)), &local_78);
    v18 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    local_d8 = local_78;
    local_c8 = v18;
    v13 = (uint8_t)sub_1417f8860(&local_c8, &local_d8, v11);
    v4 = (uint64_t)&local_78;
L_b15:
    v19 = sub_144ef6160(v1);
    v20 = (v4 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v19 == 0 && (v6 & v13) != 0), 0)) {
        return v20;
    }
    v21 = v2 == NULL;
    if ((((uint8_t)v12 ^ 1) | v21) == 0) {
        sub_144fa06a0(((struct s_1401013c0_1 *)(v10)), &local_88);
        v22 = *(uint128_t *)(((char *)(v2)) + 112);
        local_f8 = local_88;
        local_e8 = v22;
        if (__builtin_expect(!!((v8 | (uint8_t)sub_1417f8860(&local_e8, &local_f8, v11)) == 0), 0)) {
            return 0;
        }
    } else if (v8 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(v13 != 0), 0)) {
        return v20;
    }
    if (!v21) {
        local_108 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_108, &local_98);
        v23 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        local_128 = local_98;
        local_118 = v23;
        if ((uint8_t)sub_1417f8860(&local_118, &local_128, v11) != 0) {
            return v20;
        }
    }
    return 0;
}

void sub_1419dcce0(struct class_14652e0f0 *a1)
{
    struct s_1419dcce0_32 *v1;
    uint32_t v2, v7, v9, v10;
    uint64_t v3, v5, v6, v14, v16, v17;
    struct s_144f02e30_0 *v4;
    struct s_1419dcce0_33 *v8;
    void *v11, *v12;
    struct s_14534beb0_0 *v13, *v15;
    uint64_t local_78;
    uint8_t local_70[32];
    uint8_t local_50[24];

    if ((uint8_t)sub_141cbba80(a1) == 0) {
        return;
    }
    v1 = (struct s_1419dcce0_32 *)a1->f0x10_64;
    local_78 = (uint64_t)v1;
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144ef6110(v2)));
    if (v3 == 0) {
        v4 = (struct s_144f02e30_0 *)sub_144f02de0(v2);
        if (v4 != NULL) {
            v5 = sub_144f02e30(v4, 0);
            if (v5 != 0) {
                v6 = 64;
                do {
                    v7 = *(uint32_u *)(v5 + v6);
                    if (v7 == 0x1ffff) goto continue_b17;
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v9 = v7 & 0x1ffff;
                    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                    if ((~v10 & v8->f0x30_32) != 0) goto continue_b17;
                    if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b17;
                    v11 = (void *)v8->f0x0_64;
                    if (v11 == NULL) goto continue_b17;
                    v12 = ((char *)(v11)) + v9 * v8->f0x8_32;
                    if (v12 == v1) goto continue_b17;
                    if ((uint8_t)sub_14506d5a0(*(uint32_u *)(((char *)(v12)) + 156)) == 0) goto continue_b17;
                    v13 = (struct s_14534beb0_0 *)a1->f0x3e0_64;
                    if (v13 == NULL) {
                        v14 = 0;
                    } else {
                        v14 = ((uint64_t)(sub_14534beb0(v13)));
                    }
                    *(uint64_u *)local_70 = v14;
                    sub_143b85850(((struct s_140001440_32 *)(v12)), &local_78, local_70);
                continue_b17:
                    v6 = v6 + 192;
                } while (v6 != 3904);
            }
        }
    } else {
        v15 = (struct s_14534beb0_0 *)a1->f0x3e0_64;
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v16 = ((uint64_t)(sub_1401eddf0(v15)));
        }
        *(ptr_u *)local_50 = v1;
        *(uint64_u *)&local_50[8] = v16;
        *(ptr_u *)local_70 = local_50;
        *(ptr_u *)&local_70[8] = (void *)sub_143b85810;
        *(uint64_u *)&local_50[16] = v3;
        *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_70[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_70)));
    }
    v17 = a1->f0x820_64;
    if (!((v17 >> 24) & 1)) {
        a1->f0x820_64 = v17 | 0x1000000;
    }
    return;
}

void *sub_1419dce80(struct s_1419dce80_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    struct s_1419dce80_32 *v1;
    uint8_t v2, v13, v15, v17;
    uint64_t v3, v4, v5, v6, v23, v25;
    void *v7, *v24, *v26;
    struct s_1419dce80_33 *v8;
    struct s_1419dce80_37 *v9;
    struct s_1419dce80_38 *v10;
    struct s_1419dce80_34 *v11;
    struct s_1419dce80_40 *v12;
    uint32_t v14, v22;
    struct s_1419dce80_35 *v16;
    struct s_1419dce80_36 *v18;
    struct class_1463fa7c0 *v19;
    struct s_144ffa120_0 *v20;
    struct s_1419dce80_42 *v21;
    struct s_141028f90_1 *v27;
    struct s_1419dce80_41 *v28;
    struct class_1463425e0 *v29;
    struct s_144685e50_0 *v30;
    uint8_t local_451[9];
    uint64_t local_448;
    uint128_t local_408;
    uint8_t local_3f8[652];

    v1 = (struct s_1419dce80_32 *)sub_1450e1520(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    v2 = a5;
    *(uint64_u *)&local_451[1] = a2;
    *(uint8_t *)local_451 = 0;
    v3 = sub_140abcf20(a1, local_451);
    v4 = sub_1419dd3c0(a1->f0x9c_32);
    v5 = sub_1419dd470(a1->f0x9c_32);
    if (((((uint8_t)v3 & a3) ^ 1) | (uint8_t)v4) == 0) {
        local_448 = 0;
        v6 = sub_1458007b0(a1->f0x9c_32, &local_448, v2);
        v7 = (void *)local_448;
        if (((v7 != NULL) & (uint8_t)v6) == 1) {
            *(uint64_u *)local_3f8 = 0x300000002;
            *(uint8_t *)&local_3f8[12] = 0;
            *(uint32_u *)&local_3f8[8] = 0;
            *(uint16_u *)&local_3f8[13] = 257;
            *(uint32_u *)&local_3f8[15] = 0;
            *(uint16_u *)&local_3f8[19] = 0;
            *(uint128_u *)&local_3f8[24] = 0;
            *(uint64_u *)&local_3f8[40] = 0;
            sub_140a4ab00(((char *)((void *)v1)) + 16, ((char *)(v7)) + 32, 0, ((struct s_140532b80_3 *)(local_3f8)));
        }
    }
    if ((uint8_t)v5 != 0) {
        sub_140abce50(a1, (uint32_t)v3);
    }
    if ((uint8_t)v3 == 0) {
        sub_1419dd520(a1, 0, *(uint8_t *)local_451);
        return NULL;
    }
    if (a4 == 0) {
        return NULL;
    }
    v8 = (struct s_1419dce80_33 *)v1->f0x88_64;
    if (v8 != NULL) {
        v9 = (struct s_1419dce80_37 *)v8->f0x20_64;
        if (v9 != NULL) {
            v10 = (struct s_1419dce80_38 *)v9->f0x28_64;
            if (v10 != NULL) goto L_b24;
        }
    }
    v11 = (struct s_1419dce80_34 *)v1->f0x90_64;
    if (v11 != NULL) {
        v12 = (struct s_1419dce80_40 *)v11->f0x20_64;
        if (v12 != NULL) {
            v10 = (struct s_1419dce80_38 *)v12->f0x28_64;
            if (v10 != NULL) goto L_b24;
        }
    }
    v13 = 0;
    goto L_b14;
L_b24:
    v14 = *(uint32_u *)(v10->f0x10_64 + 840) & 0x10;
    if (v14 == 0) {
        v11 = (struct s_1419dce80_34 *)v1->f0x90_64;
        v13 = v14 >> 4;
    } else {
        if (v2 != 0) {
            return NULL;
        }
        v11 = (struct s_1419dce80_34 *)v1->f0x90_64;
        v13 = v14 >> 4;
    }
L_b14:
    if ((void *)v8 != v11) {
        return NULL;
    }
    v15 = a3 ^ 1;
    v16 = (struct s_1419dce80_35 *)sub_144da10f0(a1->f0x9c_32);
    if (v16 == NULL) {
        v17 = 0;
    } else {
        v18 = (struct s_1419dce80_36 *)sub_144f3ea40(((struct class_146628a10 *)(v16->f0x650_64)), 78);
        if (__builtin_expect(!!(v18 != NULL), 0)) {
            v17 = v18->f0x3e8_8 > 63;
        } else {
            v17 = 0;
        }
    }
    if (__builtin_expect(!!((v15 | (uint8_t)v5) == 0), 1)) {
        if ((uint8_t)sub_1458005b0(a1) != 0) {
            if ((v13 | (v17 ^ 1)) != 1) {
                return NULL;
            }
            ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3f8))->ctor();
            if (*(uint8_t *)&local_3f8[624] == 0) {
                *(uint8_t *)&local_3f8[624] = 1;
            }
            if (*(uint32_u *)&local_3f8[648] != 3) {
                *(uint32_u *)&local_3f8[648] = 3;
            }
            v19 = (struct class_1463fa7c0 *)sub_14130ca10();
            if (v19 == NULL) {
                return (void *)v19;
            }
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v19))->ctor(((struct s_141416500_1 *)(local_3f8)));
            return (void *)v19;
        }
    }
    if ((uint8_t)v5 == 0) {
        return NULL;
    }
    sub_145071840(((struct s_1400ff690_0 *)(&local_448)));
    if (((*(uint64_u *)&local_451[1] == 0) | v17) == 0) {
        v20 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
        if (v20 != NULL) {
            v21 = (struct s_1419dce80_42 *)sub_144ffa120(v20, ((void *)(*(uint64_u *)&local_451[1])));
            if (v21 != NULL) {
                if ((v21->f0x215_8 & 2) == 0 || (int32_t)v21->f0x208_32 >= 2) {
                    v22 = v21->f0x54_32;
                    v23 = sub_144fd53c0();
                    if ((uint32_t)sub_144dc06d0(v22, (uint32_t)v23) > 1999) goto L_b39;
                }
                if (*(uint8_t *)(*(uint64_u *)&local_451[1] + 48) != 3) {
                    sub_145224ba0(((struct s_1401013c0_1 *)(&local_448)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_451[1])), 0);
                } else {
                    v24 = *(ptr_u *)&local_451[1];
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v24, 81))(v24)   == 0), 0)) {
                        v25 = 0xffffffff;
                    } else {
                        v26 = *(ptr_u *)&local_451[1];
                        sub_14006e840(((struct class_146699e40 *)(VCALL(v26, 21)(v26, __noarg, 0xffffffff))), ((struct s_14002cac0_1 *)(local_3f8)), 0x34c53e77);
                        if (*(uint8_t *)local_3f8 == 0) {
                            v25 = 0xffffffff;
                        } else {
                            v25 = *(uint32_u *)&local_3f8[4];
                        }
                    }
                    v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_451[1]));
                    local_408 = 0;
                    sub_141028f90(((struct s_1400ff690_0 *)(&local_448)), v27, v25, &local_408);
                }
            }
        }
    }
L_b39:
    v28 = (struct s_1419dce80_41 *)sub_144da10f0(a1->f0x9c_32);
    if (v13 == 0) {
        if (v28 == NULL) {
            v29 = NULL;
        } else {
            v29 = (struct class_1463425e0 *)sub_144eb7510(((struct class_146628a10 *)(v28->f0x650_64)), 18);
            if (v29 != NULL) {
                v19 = NULL;
                sub_142c76be0(v29, ((struct s_1404e9720_34 *)(&local_448)));
                return (void *)v19;
            }
            v29 = (struct class_1463425e0 *)sub_144eb7510(((struct class_146628a10 *)(v28->f0x658_64)), 18);
        }
        if ((v17 | (v29 != NULL)) == 0) {
            ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3f8))->ctor();
            if (*(uint32_u *)&local_3f8[64] != 1) {
                *(uint32_u *)&local_3f8[64] = 1;
            }
            if (*(uint32_u *)&local_3f8[648] != 3) {
                *(uint32_u *)&local_3f8[648] = 3;
            }
            v29 = (struct class_1463425e0 *)sub_14130ca10();
            if (v29 != NULL) {
                ((struct class_1463425e0 *)(v29))->ctor(((struct s_141416500_1 *)(local_3f8)));
            }
            v19 = (struct class_1463fa7c0 *)v29;
        } else {
            v19 = NULL;
        }
        if (__builtin_expect(!!(v29 == NULL), 1)) {
            return (void *)v19;
        }
        sub_142c76be0(v29, ((struct s_1404e9720_34 *)(&local_448)));
        return (void *)v19;
    }
    if (v28 == NULL) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(&local_448))) == 0) {
            return NULL;
        }
    } else {
        v30 = (struct s_144685e50_0 *)sub_144eb7510(((struct class_146628a10 *)(v28->f0x650_64)), 343);
        if (__builtin_expect(!!(v30 == NULL), 1)) {
            v30 = (struct s_144685e50_0 *)sub_144eb7510(((struct class_146628a10 *)(v28->f0x658_64)), 343);
        }
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(&local_448))) == 0) {
            if (v30 == NULL) {
                return NULL;
            }
            sub_144691e00(v30, 1);
            return NULL;
        }
        if (v30 != NULL) {
            sub_1410975e0(((struct class_1464029b0 *)(local_3f8)), ((struct s_1404e9720_34 *)(&local_448)));
            sub_144685e50(v30, ((struct s_1411e4d50_1 *)(local_3f8)));
            return NULL;
        }
    }
    v19 = (struct class_1463fa7c0 *)sub_14130ca10();
    if (v19 != NULL) {
        ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v19))->ctor_3(1, ((struct s_14048a690_39 *)(&local_448)));
        return (void *)v19;
    }
    return NULL;
}

int32_t sub_1419dd3c0(uint32_t a1)
{
    struct s_1419dd3c0_32 *v1, *v3;
    uint64_t v2;
    struct s_1419dd3c0_33 *v4;
    uint32_t v5, v7, v8;
    struct s_1419dd3c0_34 *v6;
    void *v9;
    struct s_14550c740_0 *v10;
    uint8_t local_28[32];

    v1 = (struct s_1419dd3c0_32 *)sub_1450e1520(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
        v3 = v1;
    } else {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_28))->ctor_5();
        v4 = (struct s_1419dd3c0_33 *)v1->f0x90_64;
        if (v4 == NULL) {
            v2 = (uint64_t)local_28;
            return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)0);
        }
        v5 = v4->f0x18_32;
        if (v5 == 0x1ffff) {
            v2 = (uint64_t)local_28;
            return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)0);
        }
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v2 = v7;
            return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)0);
        }
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v2 = v7;
        } else {
            v9 = (void *)v6->f0x0_64;
            if (v9 == NULL) {
                v2 = v7;
            } else {
                v10 = (struct s_14550c740_0 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v9)) + v7 * v6->f0x8_32 + 156));
                if (v10 != NULL) {
                    v3 = (struct s_1419dd3c0_32 *)sub_14550c740(v10, ((struct s_140050480_35 *)(local_28)));
                    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
                }
                v2 = __clobbered_rcx;
            }
        }
        v3 = NULL;
    }
    return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
}

int32_t sub_1419dd470(uint32_t a1)
{
    struct s_1419dd470_32 *v1, *v3;
    uint64_t v2;
    struct s_1419dd470_33 *v4;
    uint32_t v5, v7, v8;
    struct s_1419dd470_34 *v6;
    void *v9;
    struct s_14550c740_0 *v10;
    uint8_t local_28[32];

    v1 = (struct s_1419dd470_32 *)sub_1450e1520(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
        v3 = v1;
    } else {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_28))->ctor_5();
        v4 = (struct s_1419dd470_33 *)v1->f0x88_64;
        if (v4 == NULL) {
            v2 = (uint64_t)local_28;
            return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)0);
        }
        v5 = v4->f0x18_32;
        if (v5 == 0x1ffff) {
            v2 = (uint64_t)local_28;
            return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)0);
        }
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v2 = v7;
            return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)0);
        }
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v2 = v7;
        } else {
            v9 = (void *)v6->f0x0_64;
            if (v9 == NULL) {
                v2 = v7;
            } else {
                v10 = (struct s_14550c740_0 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v9)) + v7 * v6->f0x8_32 + 156));
                if (v10 != NULL) {
                    v3 = (struct s_1419dd470_32 *)sub_14550c740(v10, ((struct s_140050480_35 *)(local_28)));
                    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
                }
                v2 = __clobbered_rcx;
            }
        }
        v3 = NULL;
    }
    return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
}

void sub_1419dd520(struct s_1419dd520_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_1419dd520_32 *v1;
    struct s_1419dd520_33 *v2;
    struct s_1419dd520_34 *v3;
    struct s_1419dd520_35 *v4;
    struct s_1419dd520_37 *v5;
    struct s_1419dd520_38 *v6;
    uint8_t local_40[48];

    if (__builtin_expect(!!(a2 == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_140abcf20(a1, 0) != 0), 0)) {
            return;
        }
    }
    if ((uint8_t)sub_1419dd3c0(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = (struct s_1419dd520_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1419dd520_33 *)v1->f0x88_64;
    if (v2 != NULL) {
        v3 = (struct s_1419dd520_34 *)v2->f0x20_64;
        if (v3 != NULL) {
            v4 = (struct s_1419dd520_35 *)v3->f0x28_64;
            if (v4 != NULL) goto L_b7;
        }
    }
    v5 = (struct s_1419dd520_37 *)v1->f0x90_64;
    if (v5 == NULL) {
        v4 = NULL;
    } else {
        v6 = (struct s_1419dd520_38 *)v5->f0x20_64;
        if (v6 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_1419dd520_35 *)v6->f0x28_64;
        }
    }
L_b7:
    if (__builtin_expect(!!(a3 != 0 || (v4 != NULL && (*(uint8_t *)(v4->f0x10_64 + 840) & 0x10) == 0)), 0)) {
        *(uint64_u *)local_40 = 0x300000002;
        *(uint8_t *)&local_40[12] = 0;
        *(uint32_u *)&local_40[8] = 0;
        *(uint16_u *)&local_40[13] = 257;
        *(uint32_u *)&local_40[15] = 0;
        *(uint16_u *)&local_40[19] = 0;
        *(uint128_u *)&local_40[24] = 0;
        *(uint64_u *)&local_40[40] = 0;
        sub_1457b85a0(((uint64_t)(((char *)((void *)v1)) + 16)), 0, ((struct s_140532b80_3 *)(local_40)));
    }
    return;
}

void sub_1419dd610(struct class_14652e0f0 *a1)
{
    struct s_1419dd610_32 *v1;
    uint64_t v2, v8, v9, v10, v11, v12, v23, v25;
    uint32_t v3;
    struct s_1419dd610_33 *v4;
    uint8_t v5, v17, v18, v20, v21, v22, v24;
    struct s_1403e5eb0_0 *v6;
    void *v7, *v14, *v19;
    struct s_1419dd610_34 *v13;
    struct s_14047f650_0 *v15;
    struct s_1419dd610_35 *v16;
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = (struct s_1419dd610_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((a1->f0x83c_8 & 1) == 0), 0)) {
        if ((a1->f0x820_32 & 0x8004) == 0x8000) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            sub_14139f5f0(a1, v1, 0, 0, 0);
            v2 = a1->f0x820_64;
            if ((int16_t)v2 <= -1) {
                a1->f0x820_64 = v2 & 0xffffffffffff7fff;
            }
        }
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_1419dd610_33 *)sub_144dd7540(v3);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (v4->f0x8e8_64 != 0) & (v4->f0x11_8 >> 3);
    }
    v6 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v3);
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)((void *)a1)) + 2320;
    v8 = sub_141059680(v6, ((struct class_1461bf888 *)(v7)));
    if (__builtin_expect(!!((uint8_t)sub_1403e5eb0(v6, ((struct class_1461bf888 *)(v7))) != 0), 0)) {
        if ((uint32_t)v8 <= 11) {
            if (__builtin_expect(!!(((uint32_t)2208 >> ((uint32_t)v8 & 0x1f)) & 1), 1)) {
                v9 = a1->f0x820_64;
                if (!((v9 >> 14) & 1)) {
                    if (__builtin_expect(!!((uint8_t)sub_14151df10(a1) != 0), 0)) {
                        v10 = v9 | 0x4000;
                        a1->f0x820_64 = v10;
                        goto L_b60;
                    }
                }
                if (__builtin_expect(!!((v9 >> 13) & 1), 1)) {
                    sub_14139f5f0(a1, v1, 0, 0, 1);
                    goto L_b60;
                }
                v11 = v9 | 0x2000;
                a1->f0x820_64 = v11;
                goto L_b60;
            }
        }
        if (v5 != 0) {
            if ((uint8_t)sub_1419dbe30(((struct s_1400016d0_33 *)(a1->f0x10_64)), (uint8_t)a1->f0x838_32) != 0) {
                sub_1419de4b0(a1, 15); return;
            }
        }
        sub_14139f5f0(a1, v1, 0, 0, 0);
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140d49890(v6, ((struct class_1461bf888 *)(v7))) == 0), 0)) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1136))) == 0 || ((a1->f0x83d_8 & 0x20) != 0 && a1->f0x271_8 != 1)) {
            return;
        }
        v12 = sub_145418c10(v6, ((struct class_1461bf888 *)(v7)));
        if (v12 != 0 && *(uint8_t *)(v12 + 856) == 1) {
            if (*(uint8_t *)(v12 + 800) != 1) {
                return;
            }
        }
    } else {
        v13 = (struct s_1419dd610_34 *)sub_140922090(v6, ((struct class_1461bf888 *)(v7)));
        *(uint64_u *)local_68 = v13->f0x0_64;
        *(uint64_u *)&local_68[8] = v13->f0x8_64;
        sub_1419de530(a1, ((struct s_140341340_1 *)(local_68)));
        sub_140d498f0(v6, ((struct s_14040bfb0_1 *)(local_68)), ((struct class_1461bf888 *)(v7)));
        if (((uint32_t)v8 | 2) == 7) {
            v14 = ((char *)((void *)a1)) + 1136;
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v14))) != 0) {
                sub_144fa06a0(((struct s_1401013c0_1 *)(v14)), local_58);
                sub_1405bd470(v6, local_58, 0, ((struct class_1461bf888 *)(v7)));
            }
        }
        v15 = (struct s_14047f650_0 *)sub_145418c10(v6, ((struct class_1461bf888 *)(v7)));
        if (v15 == NULL) {
            v16 = NULL;
            v17 = (uint32_t)v8 == 11;
            v18 = v16 != NULL;
        } else {
            if ((uint32_t)v8 != 7) {
                if ((uint32_t)v8 == 11) {
                    v16 = (struct s_1419dd610_35 *)sub_14047f650(v15, 0xffffffff);
                    if (v16 == NULL) {
                        v17 = 1;
                        v18 = 0;
                        v16 = NULL;
                        goto L_b20;
                    }
                    v17 = 1;
                    v16->f0x5f8_8 = 1;
                    if ((void *)&v16->f0x5e8_64 == local_68) {
                        v19 = ((char *)((void *)v16)) + 1512;
                    } else {
                        v16->f0x5e8_64 = *(uint64_u *)local_68;
                        v19 = *(ptr_u *)&local_68[8];
                        v16->f0x5f0_64 = (uint64_t)v19;
                    }
                    v18 = 1;
                    goto L_b20;
                }
                if ((uint32_t)v8 != 5) {
                    v16 = NULL;
                    v17 = (uint32_t)v8 == 11;
                    v18 = v16 != NULL;
                    goto L_b20;
                }
            }
            v16 = (struct s_1419dd610_35 *)sub_14047f650(v15, 0xffffffff);
            v17 = (uint32_t)v8 == 11;
            v18 = v16 != NULL;
        }
    L_b20:
        v20 = a1->f0x384_8;
        if (__builtin_expect(!!(((((v20 & 2) == 0) | ~v20) & 1) == 0), 0)) {
            if ((v18 & (((uint32_t)v8 == 5) | v17 | ((uint32_t)v8 == 7))) == 1) {
                if (v16->f0x360_f32 > 0.5f) {
                    v16->f0x360_32 = 0x3f000000;
                }
                if (v16->f0x2f4_f32 > 0.5f) {
                    v16->f0x2f4_32 = 0x3f000000;
                    v16->f0x3d0_64 = (v16->f0x3d0_64 & 0xffffffbf7fffffff) | 0x80000000;
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_145478b00(v1->f0x9c_32) == 0), 0)) {
            if ((uint8_t)sub_141a34f80(a1) != 0) {
                if ((uint8_t)sub_143b872f0(((struct s_14011c6a0_32 *)(a1->f0x3c0_64))) != 0) {
                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                    a1->f0xca_8 = a1->f0xca_8 | 0x10;
                }
            }
        }
        v21 = (uint8_t)sub_1419dc550(a1);
        if (v21 == 0 && (a1->f0x83b_8 & 0x10) == 0) {
            v22 = (uint8_t)sub_1419ddaa0(a1);
        } else {
            v22 = 0;
        }
        v23 = a1->f0x820_64;
        v24 = v21 & (uint8_t)(((uint32_t)v23 >> 23) & 1);
        if (__builtin_expect(!!((v23 >> 35) & 1), 1)) {
            v25 = 0;
        } else {
            v25 = sub_1419e1be0(a1);
        }
        if ((v22 | v24) == 0 && (uint8_t)v25 == 0) {
            return;
        }
    }
L_b60:
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    a1->f0xca_8 = a1->f0xca_8 | 0x10;
    return;
}

int8_t sub_1419ddaa0(struct class_14652e0f0 *a1)
{
    struct s_1419ddaa0_32 *v1;
    struct s_1419ddaa0_33 *v2;
    uint32_t v3;
    struct s_1419ddaa0_34 *v4;

    v1 = (struct s_1419ddaa0_32 *)a1->f0x3e0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1419ddaa0_33 *)sub_1401eddf0(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((int8_t)a1->f0x822_8 < 0) {
        return 0;
    }
    if ((uint64_t)v2 == ((uint64_t)(sub_14151de50(a1)))) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_1453d8230(v3) == 0) {
        if ((uint8_t)sub_144f988f0(v3) == 0) {
            v4 = (struct s_1419ddaa0_34 *)sub_144ed0b20(v1->f0xc_32);
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                return ((int32_t)v4->f0x208_32 < 3) & (v4->f0x215_8 >> 1);
            }
        }
    }
    return 0;
}

int32_t sub_1419ddb30(struct class_14652e0f0 *a1)
{
    struct s_1419ddb30_33 *v1;
    struct s_145454950_0 *v2;
    void *v3, *v4, *v10, *v47;
    uint32_t v5, v8, v9, v28, v31, v32, v35, v36, v37;
    uint64_t v6, v17, v18, v20, v21, v23, v25, v26, v29, v33, v40, v41, v46;
    struct s_1419ddb30_34 *v7;
    uint128_t v11, v13, v14, v15, v16, v44;
    struct s_1419ddb30_35 *v12;
    struct s_1419ddb30_38 *v19;
    struct class_14652e0f0 *v22;
    struct class_14652e0f0 *v24;
    struct s_1408b0940_2 *v27;
    struct s_1419ddb30_36 *v30;
    struct s_1419ddb30_37 *v34;
    struct s_144ef6160_0 *v38;
    uint8_t v39;
    struct s_1452e2b10_0 *v42;
    struct s_1452e2b10_0 *v43;
    struct class_14652e0f0 *v45;
    uint64_t local_170;
    uint32_t local_164;
    uint64_t local_160;
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[38];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d0[24];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (__builtin_expect(!!((uint8_t)sub_1419de1b0(a1) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_1419ddb30_33 *)a1->f0x10_64;
    v2 = (struct s_145454950_0 *)sub_144f20050(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    *(uint128_t *)local_148 = 0;
    local_158 = 0;
    local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_b8, &local_e8);
    sub_145454950(v2, ((struct s_140cac2c0_32 *)(local_d0)));
    v3 = *(ptr_u *)&local_d0[8];
    v4 = *(ptr_u *)&local_d0[16];
    if (v3 == v4) {
        return 0;
    }
    *(ptr_u *)&local_148[24] = v2;
    *(ptr_u *)&local_148[16] = v1;
    local_170 = (uint64_t)a1;
    do {
        v5 = *(uint32_u *)v3;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_1419de0dd;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_1419de0dd;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_1419de0dd;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_1419de0dd;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_1419de0dd;
        *(ptr_u *)local_d0 = v3;
        v11 = local_e8;
        local_160 = 0;
        v12 = ((struct s_1400016d0_33 *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32));
        for (;;) {
            local_f8 = *(uint128_t *)(((char *)((void *)v12)) + 112);
            sub_144dc3790(&local_f8, local_128);
            v13 = v_fsub32x4(v11, *(uint128_u *)local_128);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v16) > 900.0f)) {
                if (__builtin_expect(!!((uint8_t)sub_144e238f0(v12->f0x9c_32) != 0), 0)) {
                    ((__regs_t (*)(FD_ANYARGS))sub_1419df900)(local_170, 5, v12, v16, local_148, &local_158,   &v17);
                    if ((uint8_t)v17 != 0) {
                        v18 = local_170 + 952;
                        v19 = ((struct s_14010fb80_33 *)(*(ptr_u *)v18));
                        if (__builtin_expect(!!(v19 != NULL), 1)) {
                            v20 = 5;
                        } else {
                            v19 = (struct s_1419ddb30_38 *)sub_141551060();
                            if (v19 != NULL) {
                                v19->f0x0_64 = 0xffffffffffffffff;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                    v19->f0x8_32 = 0;
                                }
                                v19->f0xc_64 = 0x1ffff0001ffff;
                                v19->f0x14_32 = 0x1ffff;
                                v19->f0x18_8 = v19->f0x18_8 & 0xfc;
                            }
                            *(ptr_u *)v18 = v19;
                            v20 = 5;
                        }
                    } else {
                        ((__regs_t (*)(FD_ANYARGS))sub_1419df900)(local_170, 4, v12, v16, local_148, &local_158,   &v21);
                        if ((uint8_t)v21 == 0) {
                            v22 = (struct class_14652e0f0 *)local_170;
                            local_164 = 3;
                            ((__regs_t (*)(FD_ANYARGS))sub_1419df900)(v22, 3, v12, v16, local_148, &local_158,   &v23);
                            if ((uint8_t)v23 == 0) {
                                v24 = (struct class_14652e0f0 *)local_170;
                                local_164 = 2;
                                ((__regs_t (*)(FD_ANYARGS))sub_1419df900)(v24, 2, v12, v16, local_148, &local_158,   &v25);
                                if ((uint8_t)v25 == 0) {
                                    ((__regs_t (*)(FD_ANYARGS))sub_1419df900)(local_170, 1, v12, v16, local_148, &local_158,   &v26);
                                    local_164 = (uint8_t)v26 != 0 ? 1 : (uint32_t)local_160;
                                }
                            }
                            local_160 = local_164;
                            goto L_b12;
                        }
                        v19 = ((struct s_14010fb80_33 *)(*(ptr_u *)(local_170 + 952)));
                        if (v19 == NULL) {
                            v19 = (struct s_1419ddb30_38 *)sub_141551060();
                            if (v19 != NULL) {
                                v19->f0x0_64 = 0xffffffffffffffff;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                    v19->f0x8_32 = 0;
                                }
                                v19->f0xc_64 = 0x1ffff0001ffff;
                                v19->f0x14_32 = 0x1ffff;
                                v19->f0x18_8 = v19->f0x18_8 & 0xfc;
                            }
                            *(ptr_u *)(local_170 + 952) = v19;
                        }
                        v20 = 4;
                    }
                    v27 = ((struct class_14651ebd0 *)(*(ptr_u *)&local_148[24]));
                    local_160 = v20;
                    sub_1408b0940(v19, v12, v27, 9);
                    goto L_b41;
                }
            L_b12:
                v3 = ((char *)(v3)) + 4;
                while (v3 != v4) {
                    v28 = *(uint32_u *)v3;
                    v29 = (uint64_t)v28 & 0x1ffff;
                    if (v29 != 0x1ffff) {
                        v30 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
                        if (__builtin_expect(!!(v30 != NULL), 1)) {
                            v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
                            if (((v31 >> 17) & 0x3ff) == v28 >> 22) {
                                v32 = v30->f0x30_32;
                                if ((v31 & v32) != v32) {
                                    v33 = 0;
                                    goto continue_b19;
                                }
                                v33 = v30->f0x8_32 * (uint32_t)v29 + v30->f0x0_64;
                                goto continue_b19;
                            }
                        }
                    }
                    v33 = 0;
                continue_b19:
                    if (v33 != 0) {
                        if ((uint32_t)v29 == 0x1ffff) break;
                        v34 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
                        if (v34 == NULL) break;
                        v35 = *(uint32_u *)(v34->f0x28_64 + (v29 << 2));
                        if (((v35 >> 17) & 0x3ff) != v28 >> 22) break;
                        v36 = v34->f0x30_32;
                        if ((v35 & v36) != v36) break;
                        goto continue_1419dddd8;
                    }
                    v3 = ((char *)(v3)) + 4;
                }
            }
        L_b41:
            v37 = local_160;
            if (__builtin_expect(!!(v37 == 0), 1)) {
                return 0;
            }
            if ((v37 & 0xfffffffe) == 4) {
                v38 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_148[16]));
                *(ptr_u *)&local_128[8] = v38;
                *(uint16_u *)local_128 = (uint16_t)sub_1450caf90(v38, &local_128[8]);
                *(uint64_u *)&local_128[24] = 0;
                *(uint32_u *)&local_128[32] = 0x40c00000;
                v39 = *(uint8_t *)&local_128[37];
                *(uint8_t *)&local_128[36] = 68;
                *(uint8_t *)&local_128[37] = (v39 & 0xf0) | 4;
                v40 = sub_144ef6160(v38);
                *(uint8_t *)&local_128[37] = (*(uint8_t *)&local_128[37] & 0xfe) | (uint8_t)v40;
                v41 = ((uint64_t)(sub_145454420(((struct s_145454420_0 *)(local_128)))));
                v42 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_128[24]));
                if (__builtin_expect(!!(v42 != NULL), 0)) {
                    sub_1452e2b10(v42, *(uint16_u *)&local_128[16]);
                }
                *(uint64_u *)&local_128[24] = 0;
                v43 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_128[8]));
                if (v43 != NULL) {
                    sub_1452e2b10(v43, *(uint16_u *)local_128);
                }
                if (v41 != 0) {
                    return 0;
                }
            }
            v44 = *(uint128_t *)local_148;
            v45 = (struct class_14652e0f0 *)local_170;
            local_98 = local_158;
            local_a8 = v44;
            v46 = sub_145800a30(v45, v37, &local_a8, &local_98);
            return v46;
        continue_1419dddd8:
            v47 = (void *)v34->f0x0_64;
            if (v47 == NULL) goto L_b41;
            v12 = ((struct s_1400016d0_33 *)(((char *)(v47)) + v34->f0x8_32 * (uint32_t)v29));
        }
    continue_1419de0dd:
        v3 = ((char *)(v3)) + 4;
    } while (v3 != v4);
    return 0;
}

int8_t sub_1419de1b0(struct class_14652e0f0 *a1)
{
    uint64_t v1, v2, v3, v6, v8, v10, v12, v18;
    uint8_t v4, v5, v7, v9, v11;
    struct s_1419de1b0_32 *v13;
    uint32_t v14;
    struct s_1419de1b0_34 *v15;
    struct s_1419de1b0_35 *v16;
    struct s_1419de1b0_36 *v17;

    if (a1->f0x850_32 == 0) {
        return 0;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_1419de310)(a1, 1,   &v1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        ((__regs_t (*)(FD_ANYARGS))sub_1419de310)(a1, 2,   &v2);
        if ((uint8_t)v2 == 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_1419de310)(a1, 3,   &v3);
            v4 = ((uint8_t)v2 | (uint8_t)v3) ^ 1;
            if ((uint8_t)v3 != 0) {
                v5 = v4;
            } else {
                ((__regs_t (*)(FD_ANYARGS))sub_1419de310)(a1, 4,   &v6);
                v7 = v4 & ((uint8_t)v6 ^ 1);
                if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
                    v5 = v7;
                } else {
                    ((__regs_t (*)(FD_ANYARGS))sub_1419de310)(a1, 5,   &v8);
                    v9 = v7 & ((uint8_t)v8 ^ 1);
                    if ((uint8_t)v8 != 0) {
                        v5 = v9;
                    } else {
                        ((__regs_t (*)(FD_ANYARGS))sub_1419de310)(a1, 6,   &v10);
                        v11 = v9 & ((uint8_t)v10 ^ 1);
                        if ((uint8_t)v10 == 0) {
                            ((__regs_t (*)(FD_ANYARGS))sub_1419de310)(a1, 7,   &v12);
                            if ((v11 & ((uint8_t)v12 ^ 1)) == 0) goto L_b2;
                            return 0;
                        }
                        v5 = v11;
                    }
                }
            }
            if (v5 != 0) {
                return 0;
            }
        }
    }
L_b2:
    v13 = (struct s_1419de1b0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v13->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v14 = v13->f0x9c_32;
    v15 = (struct s_1419de1b0_34 *)sub_144fa1860(v14);
    if (v15 != NULL && (v15->f0xe40_8 & 0x20) != 0) {
        return 0;
    }
    v16 = (struct s_1419de1b0_35 *)sub_144dd7540(v14);
    if (v16 == NULL || (v16->f0x10_8 & 0x20) == 0 || v16->f0x898_64 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140ee2530(v13) == 0), 1)) {
            v17 = (struct s_1419de1b0_36 *)sub_144d9f7c0(v13->f0x9c_32);
            if (__builtin_expect(!!(v17 != NULL), 0)) {
                v18 = sub_144f14c70(v17->f0x14_32, 1);
                return (uint8_t)v18 ^ 1;
            }
        }
    }
    return 0;
}

__regs_t sub_1419de310(struct s_1419de310_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v3, v5;
    void *v4;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbx;
    v1 = sub_144fd53c0();
    v2 = a2 - 1;
    v3 = *(int32_u *)(g_146759f24 + (v2 << 2)) + (uint64_t)g_146759f24;
    switch (v2) {
    case 0:
        if ((uint8_t)sub_144f98300(a1->f0x7d0_32, (uint32_t)v1) != 0) {
            return __regs(  0,   xmm0);
        }
        v4 = (void *)&g_149298ad8;
        break;
    case 1:
        if ((uint8_t)sub_144f98300(a1->f0x7a0_32, (uint32_t)v1) != 0) {
            return __regs(  0,   xmm0);
        }
        v4 = (void *)&g_149298acc;
        break;
    case 2:
        if ((uint8_t)sub_144f98300(a1->f0x7b8_32, (uint32_t)v1) != 0) {
            return __regs(  0,   xmm0);
        }
        v4 = (void *)&g_149298ad0;
        break;
    case 3:
        if ((uint8_t)sub_144f98300(a1->f0x7e8_32, (uint32_t)v1) != 0) {
            return __regs(  0,   xmm0);
        }
        v4 = (void *)&g_149298ac8;
        break;
    case 4:
        if ((uint8_t)sub_144f98300(a1->f0x7e8_32, (uint32_t)v1) != 0) {
            return __regs(  0,   xmm0);
        }
        v4 = (void *)&g_149298ad4;
        break;
    case 5: case 6:
        v4 = (void *)&g_149298adc;
        break;
    default:
        __indirect_jump(__undef64(),   v1,   v3,   g_146759f24,   v2,   (uint32_t)v1,   a1,   r8,   r9,   r10,   r11);
    }
    ((int8_t (*)(FD_ANYARGS))sub_144f98300)(*(uint32_u *)v4, (uint32_t)v1,   &v5);
    return __regs(  (v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1),   xmm0);
}

void sub_1419de3e0(struct class_14652e0f0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v7;
    uint32_t v2;
    uint64_t v3, v5, v8, v9;
    struct s_1419de3e0_32 *v6;
    uint8_t local_118[264];

    v1 = a1->f0x68_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        sub_1419de4b0(a1, a2); return;
    }
    v2 = a1->f0xd0_32;
    v3 = (int64_t)v1 + 1;
    v4 = 0;
    do {
        v5 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 16);
        if (v5 != 0) {
            *(uint64_u *)(local_118 + ((int64_t)v4 << 3)) = v5;
            v4 = v4 + 1;
        }
        v3 = v3 - 1;
    } while (v3 > 1);
    if (v4 == 0) {
        sub_1419de4b0(a1, a2); return;
    }
    for (;;) {
        v6 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_118 + ((int64_t)v4 << 3) - 8)));
        if ((v6->f0xd0_32 & 0x7ff) == 114) break;
        v7 = v6->f0x68_32;
        v4 = v4 - 1;
        if (v7 > 0) {
            v8 = (int64_t)v7 + 1;
            for (;;) {
                v9 = *(uint64_u *)(((char *)((void *)v6)) + (v8 << 3) + 16);
                if (v9 != 0) {
                    *(uint64_u *)(local_118 + ((int64_t)v4 << 3)) = v9;
                    v4 = v4 + 1;
                }
                v8 = v8 - 1;
                if (v8 < 2) break;
            }
        }
        if (v4 == 0) {
            sub_1419de4b0(a1, a2); return;
        }
    }
    if ((v2 & 0x1fc0000) == 0x240000) {
        a1->f0x9c4_32 = a2;
        a1->f0xca_8 = a1->f0xca_8 | 2;
        a2 = 11;
    }
    sub_1419de4b0(a1, a2); return;
}

void sub_1419de4b0(struct class_14652e0f0 *a1, uint32_t a2)
{
    struct s_1419de4b0_32 *v1;
    int32_t v2;

    sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2);
    v1 = (struct s_1419de4b0_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(((v1 == NULL) | (a1->f0x68_32 < 2)) == 0), 0)) {
        v2 = (int32_t)(v1->f0xd0_32 << 21) >> 21;
        if (v2 - 452 < 2 || v2 == 18) {
            a1->f0xca_8 = a1->f0xca_8 | 0x10;
        }
    }
    if (__builtin_expect(!!((a1->f0x83d_8 & 0x20) != 0), 0)) {
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x80000) {
            sub_14151d730(a1); return;
        }
    }
    return;
}

void sub_1419de530(struct class_14652e0f0 *a1, struct s_1419de530_1 *a2)
{
    struct s_1419de530_32 *v1;
    void *v2, *v8, *v37;
    uint32_t v3, v5, v9, v11, v26, v45, v61;
    struct s_1419de530_33 *v4;
    uint64_t v6, v56;
    struct s_1419de530_36 *v7;
    float v10, v19, v20, v21, v22, v24, v25, v29, v30, v31, v32, v33, v34, v35, v36, v42, v43, v44, v46,
        v51, v52, v53, v54, v60, v62, v63;
    struct s_1419de530_37 *v12;
    struct s_1419de530_38 *v13;
    struct s_141464fb0_3 *v14;
    struct s_1419de530_39 *v15;
    int8_t v16;
    uint128_t v17, v18, v23, v38, v40, v41, v48, v49, v50, v55, v59;
    struct s_1419de530_34 *v27;
    struct s_1419de530_35 *v28;
    struct s_1401ee370_0 *v39, *v47;
    struct s_1419de530_40 *v57;
    struct s_1419de530_41 *v58;
    uint32_t local_17c;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1419de530_32 *)a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 1136;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) == 0) {
        return;
    }
    v3 = a1->f0x880_32;
    v4 = (struct s_1419de530_33 *)sub_141550310(v3);
    if (__builtin_expect(!!((v4 != NULL && v4->f0x14_32 != 0) || (a1->f0x83e_8 & 0x20) != 0), 0)) {
        v5 = v1->f0x9c_32;
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(v5) + 288)), 343) == -1) {
            v6 = ((uint64_t (*)(FD_ANYARGS))sub_14526f780)(v5, 87);
            if (v6 != 0) {
                v7 = (struct s_1419de530_36 *)((void * (*)(FD_ANYARGS))sub_145451d80)(v6, 87);
                if (v7 != NULL) {
                    v8 = (void *)v7->f0x28_64;
                    if (__builtin_expect(!!(v8 != NULL), 0)) {
                        sub_1408b3060(((struct s_1408b3060_0 *)(&local_f8)), v1, 0, 0);
                        VCALL(v8, 1)(v8, a2, &local_f8);
                        return;
                    }
                }
            }
        }
    }
    if ((a1->f0x822_8 & 0x40) == 0) {
        v9 = a1->f0x3b4_32;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            if (v9 == 5) {
                v10 = a1->f0x3a8_f32;
                if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000))), v10)) goto L_b6;
            }
            if ((void *)&a1->f0x3a8_32 == a2) {
                return;
            }
            a2->f0x0_64 = a1->f0x3a8_64;
            a2->f0x8_32 = a1->f0x3b0_32;
            a2->f0xc_32 = v9;
            return;
        }
    }
L_b6:
    if (__builtin_expect(!!((a1->f0x83c_8 & 4) != 0), 0)) {
        v11 = v1->f0x9c_32;
        v12 = (struct s_1419de530_37 *)sub_144ef6310(v11);
        if (v12 != NULL) {
            v13 = (struct s_1419de530_38 *)sub_144fce000(v12->f0x14_32);
            if (v13 != NULL) {
                v14 = (struct s_141464fb0_3 *)sub_144fcdfb0(v13->f0x88_32);
                if (v14 != NULL) {
                    v15 = (struct s_1419de530_39 *)sub_144dd7540(v11);
                    if (__builtin_expect(!!(v15 != NULL), 0)) {
                        v16 = (v15->f0x8e8_64 != 0) & (v15->f0x11_8 >> 3);
                    } else {
                        v16 = 0;
                    }
                    sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), &local_108);
                    v17 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    local_138 = local_108;
                    local_128 = v17;
                    ((void (*)(FD_ANYARGS))sub_141464fb0)(&local_128, &local_138, v16, v14,   &v18);
                    sub_1409c7a60(a2, v18); return;
                }
            }
        }
    }
    v19 = a1->f0x5f4_f32;
    v20 = a1->f0x614_f32;
    v21 = a1->f0x654_f32;
    v22 = a1->f0x674_f32;
    v23 = a1->f0x694_32;
    v24 = a1->f0x6b4_f32;
    v25 = a1->f0x6d4_f32;
    v26 = a1->f0x6f4_32;
    v27 = (struct s_1419de530_34 *)sub_141550310(v3);
    if (v27 == NULL) {
        local_17c = v26;
    } else {
        v28 = (struct s_1419de530_35 *)v27->f0x8_64;
        if (v28 == NULL) {
            local_17c = v26;
        } else {
            v29 = v28->f0x0_f32;
            v31 = v28->f0x8_f32;
            v30 = v28->f0x4_f32;
            v32 = v28->f0xc_f32;
            v33 = v28->f0x10_f32;
            v23 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v33 != -1.0f), (uint128_t)as_u32(v33), v23);
            v34 = v28->f0x14_f32;
            v36 = v28->f0x1c_f32;
            v35 = v28->f0x18_f32;
            local_17c = as_u32(v36);
            v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v34 != -1.0f), (uint128_t)as_u32(v34), (uint128_t)as_u32(v24)));
            v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v32 != -1.0f), (uint128_t)as_u32(v32), (uint128_t)as_u32(v22)));
            v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v35 != -1.0f), (uint128_t)as_u32(v35), (uint128_t)as_u32(v25)));
            v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v31 != -1.0f), (uint128_t)as_u32(v31), (uint128_t)as_u32(v21)));
            v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v29 != -1.0f), (uint128_t)as_u32(v29), (uint128_t)as_u32(v19)));
            v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v30 != -1.0f), (uint128_t)as_u32(v30), (uint128_t)as_u32(v20)));
            if (v36 == -1.0f) {
                local_17c = v26;
            }
        }
    }
    if ((uint8_t)sub_1419dec20(a1) == 0) {
        v20 = v19;
    }
    v37 = ((char *)((void *)v1)) + 112;
    local_148 = *(uint128_t *)v37;
    sub_144dc3790(&local_148, &local_f8);
    sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), &local_178);
    v39 = (struct s_1401ee370_0 *)a1->f0x3c0_64;
    v38 = local_f8;
    v40 = v_fsub32x4(local_178, v38);
    v41 = v_fmul32x4(v40, v40);
    v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
    v43 = as_f32(rsqrtss(as_u32(v42)));
    v44 = f32_fma(f32_fma(-0.5f, v43 * v43 * v42, 0.5f), v43, v43) * v42;
    v45 = -(int32_t)(1.1754944e-38f <= v42);
    if (v39 == NULL) {
        v46 = 3.4028235e38f;
    } else if ((uint8_t)sub_1401ee370(v39) == 0) {
        v46 = 3.4028235e38f;
    } else {
        v47 = (struct s_1401ee370_0 *)a1->f0x3c0_64;
        if (v47 == NULL) {
            v48 = 0;
        } else {
            sub_140421f80(v47, &local_178);
            v48 = local_178;
        }
        v49 = v_fsub32x4(v48, v38);
        v50 = v_fmul32x4(v49, v49);
        v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
        v52 = as_f32(rsqrtss(as_u32(v51)));
        v46 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v51), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v52 * v52 * v51, -0.5f, 0.5f), v52, v52) * v51), 0, 32)));
    }
    v53 = f32_min_x86(v46, as_f32(v45 & as_u32(v44)));
    v54 = v53;
    sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), &local_118);
    v55 = *(uint128_t *)v37;
    local_168 = local_118;
    local_158 = v55;
    v56 = sub_1417f8860(&local_158, &local_168, v23);
    if (__builtin_expect(!!((a1->f0x83d_8 & 0x10) != 0), 0)) {
        v57 = (struct s_1419de530_40 *)sub_144dd79f0(v1->f0x9c_32);
        if (v57 != NULL) {
            v58 = (struct s_1419de530_41 *)v57->f0x11e8_64;
            if (v58 != NULL) {
                v54 = as_f32(v58->f0x2810_32);
            }
        }
        ((void (*)(FD_ANYARGS))sub_1419e16e0)(a1,   &v59);
        if (as_f32((uint32_t)v59) + 3.0f > v54) {
            if ((uint8_t)sub_1419dec20(a1) == 0) {
                v60 = f32_min_x86(f32_max_x86((v54 - as_f32((uint32_t)v59)) * 0.33333334f, 0.0f), 1.0f) * 0.5f;
                v61 = 1;
                a2->f0x8_32 = 1;
                v20 = f32_min_x86(1.0f, v60);
                goto L_b23;
            }
        }
        if ((uint8_t)v56 != 0) {
            v62 = f32_min_x86(f32_max_x86((v53 - v25) / (as_f32(local_17c) - v25), 0.0f), 1.0f);
            v61 = (uint32_t)(uint8_t)v56 ^ 3;
        } else {
            local_17c = as_u32(v24);
            v63 = as_f32((uint32_t)v23);
            v62 = f32_min_x86(f32_max_x86((v53 - v63) / (as_f32(local_17c) - v63), 0.0f), 1.0f);
            v61 = (uint32_t)(uint8_t)v56 ^ 3;
        }
        a2->f0x8_32 = 1;
        v20 = f32_min_x86(1.0f, v62);
    } else {
        if ((uint8_t)v56 != 0) {
            v20 = f32_fma(f32_min_x86(f32_max_x86((v53 - v25) / (as_f32(local_17c) - v25), 0.0f), 1.0f), v20 - v21, v21);
        } else if ((a1->f0x839_8 & 0x40) == 0) {
            v20 = f32_fma(f32_min_x86(f32_max_x86((v53 - as_f32((uint32_t)v23)) / (v24 - as_f32((uint32_t)v23)), 0.0f), 1.0f), v22 - v20, v20);
        }
        a2->f0x8_32 = 2;
        v61 = 5;
    }
L_b23:
    a2->f0x0_f32 = v20;
    a2->f0xc_32 = v61;
    return;
}

int32_t sub_1419dec20(struct class_14652e0f0 *a1)
{
    uint64_t rsi;
    uint16_t v1, v3;
    int32_t v2, v7;
    uint64_t v4;
    uint128_t v5, v8;
    void *v6;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x838_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (((uint8_t)v1 & 0x20) != 0) {
        return v2;
    }
    if (__builtin_expect(!!((v1 >> 14) & 1), 1)) {
        return 0;
    }
    v3 = a1->f0x820_64;
    if (__builtin_expect(!!((v3 >> 12) & 1), 0)) {
        v4 = ((uint64_t)(sub_14151de50(a1)));
        if (v4 != 0) {
            local_68 = *(uint128_t *)(v4 + 112);
            sub_144dc3790(&local_68, &local_48);
            v5 = *(uint128_t *)(a1->f0x10_64 + 112);
            local_88 = local_48;
            local_78 = v5;
            if ((uint8_t)sub_1417f8860(&local_78, &local_88, 10.0f) == 0) {
                return v2;
            }
        }
    }
    if (!((v3 >> 10) & 1)) {
        v6 = ((char *)((void *)a1)) + 1136;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v6))) != 0) {
            v7 = a1->f0x694_32;
            sub_144fa06a0(((struct s_1401013c0_1 *)(v6)), &local_58);
            v8 = *(uint128_t *)(a1->f0x10_64 + 112);
            local_a8 = local_58;
            local_98 = v8;
            if ((uint8_t)sub_1417f8860(&local_98, &local_a8, v7) == 0) {
                return v2;
            }
        }
    }
    return 0;
}

uint64_t sub_1419ded50(struct class_14652e0f0 *a1)
{
    uint64_t r12;
    struct s_1419ded50_32 *v1;
    struct s_145454950_0 *v2;
    struct s_1419ded50_34 *v3;
    uint64_t v4, v8, v13, v14, v19, v23, v31, v34, v36;
    void *v5, *v6, *v12, *v28;
    uint32_t v7, v10, v11, v18, v21, v22, v25, v26, v27, v40, v43, v45, v46, v47, v50;
    struct s_1419ded50_33 *v9;
    uint128_t v15, v16, v17;
    struct s_1419ded50_35 *v20;
    struct s_1419ded50_36 *v24;
    struct s_1419ded50_37 *v29;
    struct s_1419ded50_38 *v30;
    struct s_1419ded50_39 *v32, *v35, *v37;
    bool v33;
    uint8_t v38, v41, v42, v48;
    struct s_1419ded50_40 *v39;
    struct s_1419ded50_41 *v44;
    struct s_1419ded50_42 *v49;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[23];
    uint128_t local_98;
    uint8_t local_88[32];

    v1 = (struct s_1419ded50_32 *)a1->f0x10_64;
    v2 = (struct s_145454950_0 *)sub_144f20050(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = NULL;
    } else {
        sub_145454950(v2, ((struct s_140cac2c0_32 *)(local_88)));
        v4 = ((uint64_t)(sub_144f57850(v1->f0xa0_32)));
        v5 = *(ptr_u *)&local_88[8];
        v6 = *(ptr_u *)&local_88[16];
        if (v5 == v6) {
            v3 = NULL;
        } else {
            do {
                v7 = *(uint32_u *)v5;
                v8 = (uint64_t)v7 & 0x1ffff;
                if (v8 == 0x1ffff) goto continue_1419dee1f;
                v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                if (v9 == NULL) goto continue_1419dee1f;
                v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_1419dee1f;
                v11 = v9->f0x30_32;
                if ((v10 & v11) != v11) goto continue_1419dee1f;
                v12 = (void *)v9->f0x0_64;
                if (v12 == NULL) goto continue_1419dee1f;
                *(ptr_u *)local_88 = v5;
                local_e0 = v4;
                v13 = (uint32_t)v8 * v9->f0x8_32;
                v3 = ((struct s_1400016d0_33 *)(((char *)(v12)) + v13));
                for (;;) {
                    if (__builtin_expect(!!((uint8_t)sub_1453d8230(v3->f0x9c_32) == 0), 1)) {
                        if ((uint8_t)sub_141235c50(v1, v3, 1, v13) != 0) {
                            v14 = ((uint64_t)(sub_144f57850(v3->f0xa0_32)));
                            if (local_e0 == v14) {
                                local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                                sub_144dc3790(&local_c8, local_b8);
                                local_d8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                                sub_144dc3790(&local_d8, &local_98);
                                v15 = v_fsub32x4(*(uint128_t *)local_b8, local_98);
                                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 25.0f)) {
                                    r12 = (uint64_t)g_14abbe7c0;
                                    goto L_b31;
                                }
                            }
                        }
                    }
                    v5 = ((char *)(v5)) + 4;
                    for (;;) {
                        if (v5 == v6) {
                            r12 = (uint64_t)g_14abbe7c0;
                            v3 = NULL;
                            goto L_b31;
                        }
                        v18 = *(uint32_u *)v5;
                        v19 = (uint64_t)v18 & 0x1ffff;
                        if (__builtin_expect(!!(v19 != 0x1ffff), 0)) {
                            v20 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                            if (v20 != NULL) {
                                v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                                if (((v21 >> 17) & 0x3ff) == v18 >> 22) {
                                    v22 = v20->f0x30_32;
                                    if ((v21 & v22) != v22) {
                                        v23 = 0;
                                        goto continue_b23;
                                    }
                                    v23 = v20->f0x8_32 * (uint32_t)v19 + v20->f0x0_64;
                                    goto continue_b23;
                                }
                            }
                        }
                        v23 = 0;
                    continue_b23:
                        if (v23 == 0) {
                            v5 = ((char *)(v5)) + 4;
                        } else {
                            break;
                        }
                    }
                    if ((uint32_t)v19 == 0x1ffff) {
                        r12 = (uint64_t)g_14abbe7c0;
                        v3 = NULL;
                        goto L_b31;
                    }
                    v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                    if (v24 == NULL) {
                        r12 = (uint64_t)g_14abbe7c0;
                        v3 = NULL;
                        goto L_b31;
                    }
                    v25 = *(uint32_u *)(v24->f0x28_64 + (v19 << 2));
                    v26 = (v25 >> 17) & 0x3ff;
                    if (v26 != v18 >> 22) {
                        r12 = (uint64_t)g_14abbe7c0;
                        v3 = NULL;
                        goto L_b31;
                    }
                    v27 = v24->f0x30_32;
                    if ((v25 & v27) != v27) {
                        r12 = (uint64_t)g_14abbe7c0;
                        v3 = NULL;
                        goto L_b31;
                    }
                    v28 = (void *)v24->f0x0_64;
                    if (v28 == NULL) {
                        r12 = (uint64_t)g_14abbe7c0;
                        v3 = NULL;
                        goto L_b31;
                    }
                    v3 = ((struct s_1400016d0_33 *)(((char *)(v28)) + v24->f0x8_32 * (uint32_t)v19));
                    v13 = v26;
                }
            continue_1419dee1f:
                v5 = ((char *)(v5)) + 4;
            } while (v5 != v6);
            r12 = (uint64_t)g_14abbe7c0;
            v3 = NULL;
        }
    }
L_b31:
    v29 = (struct s_1419ded50_37 *)sub_141550310(a1->f0x880_32);
    if (v29 == NULL) {
        v30 = NULL;
    } else {
        v30 = (struct s_1419ded50_38 *)v29->f0x18_64;
    }
    v31 = ((uint64_t)(sub_14151de50(a1)));
    v32 = (struct s_1419ded50_39 *)a1->f0x3e0_64;
    v33 = v32 == NULL;
    if (v33) {
        v34 = 0;
    } else {
        v34 = ((uint64_t)(sub_14534beb0(v32)));
    }
    if (v31 == v34) {
        v35 = (struct s_1419ded50_39 *)a1->f0x3c0_64;
        if (v35 != NULL) {
            v36 = ((uint64_t)(sub_1401eddf0(v35)));
            if ((v36 | (uint64_t)v32) != 0) {
                v37 = v36 == 0 ? v32 : v35;
                v38 = v36 != 0;
                v39 = (struct s_1419ded50_40 *)sub_144ed0b20(v37->f0xc_32);
                goto L_b43;
            }
            v39 = NULL;
            v38 = 0;
            goto L_b43;
        }
    }
    if (__builtin_expect(!!(v33), 1)) {
        v39 = NULL;
        v38 = 0;
    } else {
        v38 = 0;
        v39 = (struct s_1419ded50_40 *)sub_144ed0b20(v32->f0xc_32);
    }
L_b43:
    if (__builtin_expect(!!(v30 == NULL), 1)) {
        if (v39 == NULL || (v39->f0x215_8 & 2) == 0 || (int32_t)v39->f0x208_32 > 2) {
            if ((a1->f0x83b_8 & 8) != 0) {
                return (uint64_t)v39;
            }
            v40 = 0xe316014e;
        } else {
            v40 = 0xe316014e;
        }
        v41 = 0;
        v42 = 0;
    } else {
        v43 = v30->f0x0_32;
        if (v43 == 0) {
            v39 = (struct s_1419ded50_40 *)a1->f0x820_64;
            if (((uint8_t)(uint64_t)v39 & 0x10) != 0) {
                return (uint64_t)v39;
            }
            v39 = (struct s_1419ded50_40 *)((uint64_t)v39 | 0x10);
            a1->f0x820_64 = (uint64_t)v39;
            return (uint64_t)v39;
        }
        v40 = v43;
        v41 = v30->f0x4_8;
        v42 = v30->f0x5_8;
    }
    v44 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v45 = (uint32_t)(((uint64_t)v1 - v44->f0x0_64) / v44->f0x8_32) & 0x1ffff;
    v46 = (*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2)) & 0xfffe0000) | v45;
    if (v3 == NULL) {
        v47 = 0x1ffff;
    } else {
        v48 = v3->f0x30_8;
        v49 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v48 << 3))));
        v50 = (uint32_t)(((uint64_t)v3 - v49->f0x0_64) / v49->f0x8_32) & 0x1ffff;
        v47 = (((uint32_t)v48 & 0x1f) << 17) | v50 | ((*(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2)) << 5) & 0xffc00000);
    }
    *(ptr_u *)local_b8 = a1;
    *(uint32_u *)&local_b8[8] = v46;
    *(uint32_u *)&local_b8[12] = v47;
    *(uint32_u *)&local_b8[16] = v40;
    *(uint8_t *)&local_b8[20] = v38;
    *(uint8_t *)&local_b8[21] = v41;
    *(uint8_t *)&local_b8[22] = v42;
    *(ptr_u *)local_88 = local_b8;
    *(ptr_u *)&local_88[8] = (void *)sub_143b84890;
    *(ptr_u *)&local_88[16] = (void *)sub_143b84c20;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    v39 = (struct s_1419ded50_40 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
    return (uint64_t)v39;
}

int8_t sub_1419df1a0(struct class_14652e0f0 *a1, struct s_1419df1a0_1 *a2)
{
    struct s_141146c30_0 *v1;
    uint64_t v2, v20, v22, v25, v26, v27, v29, v51, v52, v54;
    struct s_1427875a0_0 *v3, *v32;
    uint32_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v21, v23, v24, v28, v30,
        v33, v37, v39, v43;
    uint8_t v6, v31, v35, v41;
    bool v17;
    struct s_1419df1a0_32 *v34;
    struct s_1419df1a0_33 *v36;
    struct s_14534beb0_0 *v38;
    struct s_1419df1a0_34 *v40;
    struct s_1419df1a0_35 *v42;
    struct s_1419df1a0_36 *v44;
    void *v45;
    v256_t v46, v47, v48, v49, v53;
    int32_t v50;
    uint8_t local_268[32];
    uint8_t local_248[216];
    uint8_t local_170[72];
    uint8_t local_128[16];
    uint32_t local_118;
    uint8_t local_78[72];

    if (__builtin_expect(!!(a2->f0x0_32 == 0), 1)) {
        return 0;
    }
    v1 = (struct s_141146c30_0 *)a1->f0x10_64;
    v2 = sub_141146c30(v1, 1);
    if (((uint8_t)sub_145a83fc0(v1) & (uint8_t)v2) != 1) {
        return 0;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_78)));
    v3 = (struct s_1427875a0_0 *)a1->f0x3e0_64;
    if (v3 != NULL) {
        sub_1427875a0(v3, ((struct s_1401013c0_1 *)(local_78)));
    }
    sub_143b84c40(((struct s_140007b80_0 *)(local_248)), ((struct s_1401013c0_1 *)(local_78)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b78)));
    v4 = *(uint32_u *)&g_14abbef40;
    v5 = *(uint32_u *)g_14929891c;
    if (!(v5 == -1)) {
        v6 = 1;
        if (v5 != 0) {
            if (v5 <= v4) {
                *(uint32_u *)g_14929891c = 0;
                *(uint64_u *)g_149298910 = 0;
                v7 = 0;
                v8 = 0;
            } else {
                v6 = 0;
                v7 = 1;
                v8 = *(uint64_u *)g_149298910 == *(uint64_u *)local_248;
            }
        } else {
            v7 = v5;
            v8 = v5;
        }
    } else {
        v6 = 0;
        v7 = 1;
        v8 = *(uint64_u *)g_149298910 == *(uint64_u *)local_248;
    }
    v9 = *(uint32_u *)&g_149298934;
    if (v9 == -1) {
        v10 = 0;
        v7 = v7 + 1;
        v8 = v8 + (*(uint64_u *)&g_149298928 == *(uint64_u *)local_248);
    } else if (v9 != 0) {
        if (v9 <= v4) {
            *(uint32_u *)&g_149298934 = 0;
            *(uint64_u *)&g_149298928 = 0;
            v10 = v6 ^ 1;
            v6 = v6 != 0 ? (uint32_t)v6 : 1;
        } else {
            v10 = 0;
            v7 = v7 + 1;
            v8 = v8 + (*(uint64_u *)&g_149298928 == *(uint64_u *)local_248);
        }
    } else {
        v10 = v6 ^ 1;
        v6 = v6 != 0 ? (uint32_t)v6 : 1;
    }
    v11 = *(uint32_u *)&g_14929894c;
    if (v11 == -1) {
        v7 = v7 + 1;
        v8 = v8 + (*(uint64_u *)&g_149298940 == *(uint64_u *)local_248);
    } else if (v11 != 0) {
        if (__builtin_expect(!!(v11 <= v4), 1)) {
            *(uint32_u *)&g_14929894c = 0;
            *(uint64_u *)&g_149298940 = 0;
            v10 = v6 == 0 ? 2 : v10;
            v6 = v6 != 0 ? (uint32_t)v6 : 1;
        } else {
            v7 = v7 + 1;
            v8 = v8 + (*(uint64_u *)&g_149298940 == *(uint64_u *)local_248);
        }
    } else {
        v10 = v6 == 0 ? 2 : v10;
        v6 = v6 != 0 ? (uint32_t)v6 : 1;
    }
    v12 = *(uint32_u *)&g_149298964;
    if (v12 == -1) {
        v7 = v7 + 1;
        v8 = v8 + (*(uint64_u *)&g_149298958 == *(uint64_u *)local_248);
    } else if (v12 != 0) {
        if (__builtin_expect(!!(v12 <= v4), 1)) {
            *(uint32_u *)&g_149298964 = 0;
            *(uint64_u *)&g_149298958 = 0;
            v10 = v6 == 0 ? 3 : v10;
            v6 = v6 != 0 ? (uint32_t)v6 : 1;
        } else {
            v7 = v7 + 1;
            v8 = v8 + (*(uint64_u *)&g_149298958 == *(uint64_u *)local_248);
        }
    } else {
        v10 = v6 == 0 ? 3 : v10;
        v6 = v6 != 0 ? (uint32_t)v6 : 1;
    }
    v13 = *(uint32_u *)&g_14929897c;
    if (v13 == -1) {
        v7 = v7 + 1;
        v8 = v8 + (*(uint64_u *)&g_149298970 == *(uint64_u *)local_248);
    } else if (v13 != 0) {
        if (__builtin_expect(!!(v13 <= v4), 1)) {
            *(uint32_u *)&g_14929897c = 0;
            *(uint64_u *)&g_149298970 = 0;
            v10 = v6 == 0 ? 4 : v10;
            v6 = v6 != 0 ? (uint32_t)v6 : 1;
        } else {
            v7 = v7 + 1;
            v8 = v8 + (*(uint64_u *)&g_149298970 == *(uint64_u *)local_248);
        }
    } else {
        v10 = v6 == 0 ? 4 : v10;
        v6 = v6 != 0 ? (uint32_t)v6 : 1;
    }
    v14 = *(uint32_u *)&g_149298994;
    if (v14 == -1) {
        v7 = v7 + 1;
        v8 = v8 + (*(uint64_u *)&g_149298988 == *(uint64_u *)local_248);
    } else if (v14 != 0) {
        if (__builtin_expect(!!(v14 <= v4), 1)) {
            *(uint32_u *)&g_149298994 = 0;
            *(uint64_u *)&g_149298988 = 0;
            v10 = v6 == 0 ? 5 : v10;
            v6 = v6 != 0 ? (uint32_t)v6 : 1;
        } else {
            v7 = v7 + 1;
            v8 = v8 + (*(uint64_u *)&g_149298988 == *(uint64_u *)local_248);
        }
    } else {
        v10 = v6 == 0 ? 5 : v10;
        v6 = v6 != 0 ? (uint32_t)v6 : 1;
    }
    v15 = *(uint32_u *)&g_1492989ac;
    if (v15 == -1) {
        v7 = v7 + 1;
        v8 = v8 + (*(uint64_u *)&g_1492989a0 == *(uint64_u *)local_248);
    } else if (v15 != 0) {
        if (__builtin_expect(!!(v15 <= v4), 1)) {
            *(uint32_u *)&g_1492989ac = 0;
            *(uint64_u *)&g_1492989a0 = 0;
            v10 = v6 == 0 ? 6 : v10;
            v6 = v6 != 0 ? (uint32_t)v6 : 1;
        } else {
            v7 = v7 + 1;
            v8 = v8 + (*(uint64_u *)&g_1492989a0 == *(uint64_u *)local_248);
        }
    } else {
        v10 = v6 == 0 ? 6 : v10;
        v6 = v6 != 0 ? (uint32_t)v6 : 1;
    }
    v16 = *(uint32_u *)&g_1492989c4;
    if (v16 != -1) {
        if (v16 != 0) {
            if (v16 > v4) goto L_1419df521;
            *(uint32_u *)&g_1492989c4 = 0;
            *(uint64_u *)&g_1492989b8 = 0;
        }
        v10 = v6 == 0 ? 7 : v10;
        goto L_b44;
    }
L_1419df521:
    v17 = *(uint64_u *)&g_1492989b8 == *(uint64_u *)local_248;
    if (__builtin_expect(!!(v6 == 0), 1)) {
        v18 = 0;
    } else {
        v8 = v8 + v17;
        v7 = v7 + 1;
    L_b44:
        if (*(uint32_u *)&local_248[8] <= v8 || *(uint32_u *)&local_248[12] <= v7) {
            v18 = 0;
        } else {
            v19 = *(uint32_u *)&g_1492989d0;
            v20 = *(uint64_u *)local_248;
            v21 = v19 + 1 + (v19 == -1);
            *(uint32_u *)&g_1492989d0 = v21;
            v22 = (uint64_t)v10 * 24;
            *(uint32_u *)(g_14929891c + v22) = 0xffffffff;
            *(uint64_u *)(g_149298910 + v22) = v20;
            v23 = (v21 << 22) | v10;
            *(uint32_u *)(g_149298918 + v22) = v23;
            v18 = v23;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b78)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b78)));
    v24 = v18 & 0x3fffff;
    if (v24 > 7) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b78)));
        return 0;
    }
    v25 = (uint64_t)v24 * 24;
    v26 = v25 + (uint64_t)g_149298910;
    v27 = v25 + (uint64_t)g_14929891c;
    v28 = *(uint32_u *)v27;
    if (v28 != -1) {
        if (v28 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b78)));
            return 0;
        }
        if (__builtin_expect(!!(v28 <= *(uint32_u *)&g_14abbef40), 0)) {
            *(uint32_u *)v27 = 0;
            *(uint64_u *)v26 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b78)));
            return 0;
        }
    }
    v29 = v25 + (uint64_t)g_149298918;
    v30 = *(uint32_u *)v29;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b78)));
    if (v30 != v18) {
        return 0;
    }
    if (v18 != 0 && *(uint32_u *)v29 == v18) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149298b78)));
        *(uint32_u *)v27 = *(uint32_u *)&g_14abbef40 + 5000;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b78)));
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_248)));
    local_118 = a2->f0x0_32;
    v31 = a2->f0x4_32;
    if ((v31 & 2) != 0) {
        sub_142aaa9a0(((struct s_142aaa9a0_0 *)(local_248)));
    }
    v32 = (struct s_1427875a0_0 *)a1->f0x3e0_64;
    if (v32 == NULL) {
        v33 = 0x1ffff;
    } else {
        v34 = (struct s_1419df1a0_32 *)sub_14534beb0(v32);
        if (v34 == NULL) {
            v33 = 0x1ffff;
        } else {
            v35 = v34->f0x30_8;
            v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v35 << 3))));
            v37 = (uint32_t)(((uint64_t)v34 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
            v33 = (((uint32_t)v35 & 0x1f) << 17) | v37 | ((*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) << 5) & 0xffc00000);
        }
    }
    *(uint32_u *)&local_248[56] = v33;
    v38 = (struct s_14534beb0_0 *)a1->f0x3c0_64;
    if (v38 == NULL) {
        v39 = 0x1ffff;
    } else {
        v40 = (struct s_1419df1a0_34 *)sub_1401eddf0(v38);
        if (v40 == NULL) {
            v39 = 0x1ffff;
        } else {
            v41 = v40->f0x30_8;
            v42 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v41 << 3))));
            v43 = (uint32_t)(((uint64_t)v40 - v42->f0x0_64) / v42->f0x8_32) & 0x1ffff;
            v39 = (((uint32_t)v41 & 0x1f) << 17) | v43 | ((*(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2)) << 5) & 0xffc00000);
        }
    }
    *(uint32_u *)&local_248[60] = v39;
    v44 = (struct s_1419df1a0_36 *)sub_14130ca10();
    if (__builtin_expect(!!((v31 & 1) != 0), 0)) {
        if (v44 != NULL) {
            ((struct class_146674170 *)((struct class_146674170 *)v44))->ctor(0, 0);
        }
    } else if (v44 != NULL) {
        ((struct class_146673c30 *)((struct class_146673c30 *)v44))->ctor();
    }
    v45 = ((char *)((void *)v44)) + 336;
    v46 = *(v256_u *)local_248;
    v47 = *(v256_u *)&local_248[32];
    v48 = *(v256_u *)&local_248[64];
    *(v256_u *)(((char *)((void *)v44)) + 432) = *(v256_u *)&local_248[96];
    *(v256_u *)(((char *)((void *)v44)) + 400) = v48;
    *(v256_u *)(((char *)((void *)v44)) + 368) = v47;
    *(v256_u *)v45 = v46;
    v44->f0x1d0_8 = *(uint8_t *)&local_248[128];
    v44->f0x1d4_32 = *(uint32_u *)&local_248[132];
    v49 = *(v256_u *)&local_248[164];
    *(v256_u *)(((char *)((void *)v44)) + 472) = *(v256_u *)&local_248[136];
    *(v256_u *)(((char *)((void *)v44)) + 500) = v49;
    if ((void *)v45 != local_248) {
        v50 = *(uint32_u *)&local_248[212];
        v44->f0x224_32 = v50;
        if (v50 != 0) {
            v51 = (int64_t)v50 << 2;
            v52 = 0;
            do {
                *(uint32_u *)(((char *)((void *)v44)) + v52 + 532) = *(uint32_u *)(local_268 + v52 + 228);
                v52 = v52 + 4;
            } while (v51 != v52);
        }
    }
    sub_141af35b0(((struct s_140123730_33 *)(((char *)((void *)v44)) + 552)), ((struct s_140040120_33 *)(local_170)));
    v53 = *(v256_u *)&local_170[40];
    *(v256_u *)(((char *)((void *)v44)) + 568) = *(v256_u *)&local_170[16];
    *(v256_u *)(((char *)((void *)v44)) + 592) = v53;
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v44)) + 624)), ((struct s_140008d40_0 *)(local_128)));
    memcpy(((char *)((void *)v44)) + 640, &local_118, 157);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v44)), 1);
    sub_1403c9020(((struct s_140008d40_0 *)(local_128)));
    if (*(uint16_u *)&local_170[10] != 0) {
        v54 = *(uint64_u *)local_170;
        if (v54 != 0) {
            sub_144d9c130(v54);
        }
    }
    return 1;
}

__regs_t sub_1419df900(struct s_1419df900_0 *a1, uint64_t a2, struct s_14207c450_1 *a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v3, v4, v5, v9, v12, v16, v23, v26, v37, v55, v56, v57, v60, v64, v68, v69, v91, v93,
        v96, v100, v102, v110, v112, v118, v120, v126, v128, v133, v135, v139, v149, v177;
    uint128_t v2, v13, v28, v29, v30, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v58,
        v70, v78, v79, v80, v82, v83, v99, v101, v103, v104, v109, v111, v113, v114, v117, v119, v121,
        v122, v125, v127, v129, v130, v132, v134, v136, v137, v140, v144, v146, v153, v155, v157, v158,
        v159, v160, v161, v162, v164, v165, v166, v167, v168, v169, v170;
    void *v6, *v7, *v11, *v15, *v22, *v27, *v33, *v54, *v76, *v90, *v176;
    struct s_1419df900_32 *v8;
    int32_t v10, v17, v34, v61, v62, v67, v85;
    float v14, v39, v66, v72, v73, v75, v77, v81, v87, v95, v97, v98, v105, v106, v107, v108, v115, v116,
        v123, v124, v131, v138, v141, v145, v147, v148, v152, v154, v156;
    struct s_14004d4a0_0 *v18;
    uint8_t v19, v20, v25, v36, v172, v173, v175;
    struct s_1419df900_47 *v21;
    struct s_1419df900_48 *v24;
    struct s_14004d4a0_0 *v31;
    struct s_1419df900_34 *v32;
    struct s_1419df900_35 *v35;
    struct s_1419df900_43 *v38;
    struct s_1419df900_44 *v40;
    struct s_1419df900_45 *v53;
    struct s_144e2e750_0 *v59;
    struct s_144e2ed90_0 *v63;
    int32_t v65, v74, v94;
    bool v71;
    struct s_14004d4a0_0 *v84;
    struct s_1419df900_36 *v86;
    struct s_1419df900_37 *v88;
    struct s_1419df900_38 *v89;
    struct s_1419df900_39 *v92;
    struct s_144ffa120_0 *v142;
    struct s_1419df900_33 *v143;
    struct s_144ffa120_0 *v150;
    struct s_1419df900_40 *v151;
    struct s_1419df900_41 *v163;
    struct s_14004d4a0_0 *v171;
    struct s_1419df900_42 *v174;
    uint128_t local_3f8;
    uint8_t local_3e8[16];
    uint32_t local_3cc;
    uint8_t local_3c8[16];
    uint8_t local_3b8[32];
    uint8_t local_398[36];
    uint32_t local_374;
    uint32_t local_370;
    uint32_t local_36c;
    uint32_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint8_t local_308[48];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint32_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[92];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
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

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (uint32_t)a2;
    ((__regs_t (*)(FD_ANYARGS))sub_143b7dd00)(a1->f0x850_32, a2,   &v2,   &v3);
    if ((uint8_t)v3 == 0) {
        return __regs(  0,   v2);
    }
    ((__regs_t (*)(FD_ANYARGS))sub_1419de310)(a1, v1,   &v2,   &v4);
    if ((uint8_t)v4 == 0) {
        return __regs(  0,   v2);
    }
    v5 = (uint32_t)a2 - 1;
    v6 = (void *)a6;
    v7 = (void *)a5;
    v8 = (struct s_1419df900_32 *)a1->f0x10_64;
    v9 = *(int32_u *)(g_146759eec + (v5 << 2)) + (uint64_t)g_146759eec;
    switch (v5) {
    case 0:
        if ((a1->f0xd0_32 & 0x1f80000) == 0x200000) {
            return __regs(  0,   v2);
        }
        if ((a1->f0x821_8 & 0x20) != 0) {
            return __regs(  0,   v2);
        }
        v10 = v8->f0x9c_32;
        if (sub_144fdf400(v10) == 0) {
            return __regs(  0,   v2);
        }
        v11 = ((char *)((void *)v8)) + 112;
        local_148 = *(uint128_t *)v11;
        v12 = ((int8_t (*)(FD_ANYARGS))sub_145da3220)(&local_148, v10, 3.0f,   &v2);
        if ((uint8_t)v12 != 0) {
            return __regs(  0,   v2);
        }
        v13 = sub_1451e9e50(v8->f0xf8_16, 20.0f, 30.0f, 0x2433e11f);
        v14 = as_f32((uint32_t)v13) * as_f32((uint32_t)v13);
        if (as_f32((uint32_t)a4) > v14) {
            v2 = insert128(v13, as_u32(v14), 0, 32);
            return __regs(  0,   v2);
        }
        v15 = (void *)a1->f0x8a8_64;
        if (__builtin_expect(!!(v15 == NULL), 0)) {
            if (5.0f > a1->f0xd8_f32) {
                v2 = 0x40a00000;
                break;
            }
            v2 = 0x40a00000;
        } else {
            v16 = VCALL(v15, 3)(v15, __noarg, 30.0f, 0x2433e11f,   &v2);
            if ((uint8_t)v16 == 0) {
                return __regs(  0,   v2);
            }
            if (5.0f > a1->f0xd8_f32) {
                v17 = 0;
                return __regs(  v17,   0x40a00000);
            }
            v2 = 0x40a00000;
        }
        v18 = (struct s_14004d4a0_0 *)sub_1452c44c0(v8);
        if (v18 == NULL) {
            return __regs(  0,   v2);
        }
        *(uint8_t *)local_248 = 0;
        ((int32_t (*)(FD_ANYARGS))sub_14004d4a0)(v18, 0x84701e9c, local_248,   &v2);
        v19 = *(uint8_t *)local_248;
        if (v19 != 0) {
            v20 = v19;
        } else {
            *(uint8_t *)local_308 = 0;
            ((int32_t (*)(FD_ANYARGS))sub_14004d4a0)(v18, 0xe118b157, local_308,   &v2);
            v20 = *(uint8_t *)local_308;
        }
        if (v20 == 0) {
            return __regs(  0,   v2);
        }
        v21 = (struct s_1419df900_47 *)((void * (*)(FD_ANYARGS))sub_144edcc30)(v8, 0,   &v2);
        if (v21 == NULL) {
            v5 = 0;
        } else {
            v22 = (void *)v21->f0x10_64;
            if ((*(uint8_t *)(((char *)(v22)) + 840) & 0x10) != 0) {
                sub_1419dd470(v8->f0x9c_32);
                v5 = 0;
                goto L_b126;
            }
            v5 = (*(uint8_t *)(((char *)(v22)) + 844) & 0x20) >> 5;
        }
        v23 = sub_1419dd470(v8->f0x9c_32);
        if ((uint8_t)v5 == 0) {
            if ((uint8_t)v23 == 0) break;
        }
    L_b126:
        v24 = (struct s_1419df900_48 *)sub_144edc640(v8->f0x9c_32);
        if (v24 == NULL) {
            v25 = 1;
        } else {
            v26 = sub_144edc6b0(v24->f0x1c_32, v24->f0x20_32);
            v25 = (uint32_t)v26 > 3500;
        }
        if (!(25.0f >= as_f32((uint32_t)a4)) && v25 != 0) {
            return __regs(  0,   v2);
        }
        v27 = ((char *)((void *)a1)) + 1424;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v27)) & 7) != 0) {
            if ((uint8_t)sub_143b7dd40(a1, 1) == 0) {
                local_158 = *(uint128_t *)v11;
                sub_144dc3790(&local_158, local_248);
                v28 = v_fsub32x4(*(uint128_t *)local_248, *(uint128_u *)v27);
                v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v2 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                if (25.0f > as_f32((uint32_t)v2)) break;
            }
        }
        sub_143b7dd80(a1, local_248);
        v2 = *(uint128_t *)local_248;
        *(uint128_t *)v7 = v2;
        return __regs(  (uint32_t)((v5 & 0xffffffffffffff00) | 1),   v2);
    case 1:
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x200000) {
            return __regs(  0,   v2);
        }
        if ((a1->f0x821_8 & 0x20) != 0) {
            return __regs(  0,   v2);
        }
        v31 = (struct s_14004d4a0_0 *)sub_1452c44c0(v8);
        if (v31 == NULL) {
            return __regs(  0,   v2);
        }
        *(uint8_t *)local_248 = 0;
        sub_14004d4a0(v31, 0x84701e9c, local_248);
        *(uint8_t *)local_308 = 0;
        ((int32_t (*)(FD_ANYARGS))sub_14004d4a0)(v31, 0xe118b157, local_308,   &v2);
        if (*(uint8_t *)local_248 != 0) {
            return __regs(  0,   v2);
        }
        if ((*(uint8_t *)local_308 & 1) == 0) {
            return __regs(  0,   v2);
        }
        v32 = (struct s_1419df900_34 *)((void * (*)(FD_ANYARGS))sub_144edcc30)(v8, 0,   &v2);
        if (v32 == NULL) {
            return __regs(  0,   v2);
        }
        v33 = (void *)v32->f0x10_64;
        if ((*(uint8_t *)(((char *)(v33)) + 840) & 0x10) == 0 && (*(uint8_t *)(((char *)(v33)) + 844) & 0x20) == 0) {
            return __regs(  0,   v2);
        }
        v34 = v8->f0x9c_32;
        v35 = (struct s_1419df900_35 *)sub_144edc640(v34);
        if (v35 == NULL) {
            v36 = 0;
        } else {
            v37 = sub_144edc6b0(v35->f0x1c_32, v35->f0x20_32);
            v36 = (uint32_t)v37 < 3501;
        }
        if (!(25.0f >= as_f32((uint32_t)a4)) && v36 == 0) {
            v2 = 0x41c80000;
            return __regs(  0,   v2);
        }
        v38 = (struct s_1419df900_43 *)sub_144d9f7c0(v34);
        if (v38 == NULL) {
            v2 = 0x41c80000;
            return __regs(  0,   v2);
        }
        v39 = v38->f0x1490_f32;
        if (!(v39 > 0.0f)) {
            v2 = (uint128_t)as_u32(v39);
            return __regs(  0,   v2);
        }
        v40 = (struct s_1419df900_44 *)sub_144dd79f0(v34);
        if (v40 == NULL) {
            v2 = (uint128_t)as_u32(v39);
            return __regs(  0,   v2);
        }
        v41 = *(uint128_t *)(((char *)((void *)v8)) + 112);
        local_118 = v41;
        sub_144dc3790(&local_118, &local_298);
        v42 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v40)) + 5232), local_298);
        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = *(uint128_t *)(((char *)((void *)v8)) + 80);
        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = rsqrtps(v49);
        v51 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v45) & v_fmul32x4(rsqrtps(v45), v42), v46), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50)), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v2 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        if (0.86f > as_f32((uint32_t)v2)) {
            return __regs(  0,   v2);
        }
        v53 = (struct s_1419df900_45 *)v40->f0x11e8_64;
        if (v53 == NULL) {
            return __regs(  0,   v2);
        }
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_248))->ctor_5((uint64_t)(&v2));
        if ((uint8_t)sub_145156580(v53->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v53->f0x2760_8, *(uint32_u *)&local_248[64], *(uint32_u *)&local_248[88]) == 0 || v53->f0x2b0_8 != 0) {
            return __regs(  0,   v2);
        }
        v54 = ((char *)((void *)v53)) + 32;
        *(uint64_u *)local_248 = 0;
        *(v256_u *)&local_248[16] = v256(0, 0, 0, 0);
        if ((uint8_t)sub_140e5da90(((struct s_1405293b0_0 *)(v54)), ((struct s_140005030_32 *)(local_248))) != 0) {
            if (7.0f >= *(float_u *)&local_248[16]) {
                v2 = 0x40e00000;
                break;
            }
        }
        *(uint64_u *)local_308 = 0;
        *(v256_u *)&local_308[16] = v256(0, 0, 0, 0);
        v55 = ((int8_t (*)(FD_ANYARGS))sub_140529380)(v54, 107, local_308,   &v2);
        if ((uint8_t)v55 != 0) {
            if (8.0f >= *(float_u *)&local_308[16]) {
                v2 = 0x41000000;
                break;
            }
            v2 = 0x41000000;
        }
        if (sub_144fdf400(v34) == 0) {
            return __regs(  0,   v2);
        }
        local_128 = v41;
        v56 = ((int8_t (*)(FD_ANYARGS))sub_145da3220)(&local_128, v34, 0.86f,   &v2);
        if ((uint8_t)v56 != 0) {
            return __regs(  0,   v2);
        }
        if (6.5f > v53->f0x2810_f32) {
            v2 = 0x40d00000;
            return __regs(  0,   v2);
        }
        v57 = v40->f0x13b8_64;
        *(uint64_u *)&local_3b8[16] = v57;
        if (v57 == 0) {
            v2 = 0x40d00000;
            return __regs(  0,   v2);
        }
        v58 = local_298;
        v59 = ((struct s_140513ef0_32 *)(*(ptr_u *)&local_3b8[16]));
        *(uint32_u *)local_3c8 = 0xbf800000;
        local_2a8 = 0xffffffff;
        local_108 = v58;
        v60 = ((int8_t (*)(FD_ANYARGS))sub_144e2e750)(v59, &local_108, &local_258, local_3c8, &local_2a8,   &v2);
        if ((uint8_t)v60 == 0) {
            return __regs(  0,   v2);
        }
        v61 = *(uint32_u *)local_3c8;
        v62 = local_2a8;
        local_3cc = 0xffffffff;
        v63 = ((struct s_140513ef0_32 *)(*(ptr_u *)&local_3b8[16]));
        local_368 = 0xbf800000;
        *(uint64_u *)&local_3b8[24] = v62;
        v64 = ((int32_t (*)(FD_ANYARGS))sub_144e2ed90)(v63, v62, v61, 6.5f, local_3b8, &local_3f8, &local_368, &local_3cc,   &v2);
        if ((uint8_t)v64 == 0) {
            return __regs(  0,   v2);
        }
        v17 = ((uint64_t)v34 & 0xffffffffffffff00) | 1;
        v65 = *(uint32_u *)(*(uint64_u *)&local_3b8[16] + 4);
        *(uint32_u *)&local_398[32] = v65;
        if (*(int32_u *)&local_3b8[24] >= v65) {
            return __regs(  v17,   v2);
        }
        v66 = as_f32(local_368);
        *(uint64_u *)&local_3b8[16] = *(uint64_u *)&local_3b8[16] + 16;
        v67 = (uint32_t)*(uint64_u *)&local_3b8[24] - local_3cc;
        v68 = *(uint64_u *)&local_3b8[24];
        *(uint32_u *)&local_398[28] = v67;
        v69 = 0;
        v70 = 0;
        for (;;) {
            if ((uint32_t)v69 == 0) {
                v2 = v61;
            } else {
                v2 = 0;
            }
            v71 = *(uint32_u *)&local_398[28] + (uint32_t)v69 == 0;
            if (v71) {
                v72 = v66;
            } else {
                v72 = 1.0f;
            }
            v73 = v72 - as_f32((uint32_t)v2);
            if (0.0f >= v73) goto continue_b112;
            v74 = v68 + v69;
            v75 = 0.33333334f * v73;
            v76 = (void *)((uint64_t)(uint32_t)v74 * 80 + *(uint64_u *)&local_3b8[16]);
            v77 = v75 + as_f32((uint32_t)v2);
            v78 = (uint32_t)v2;
            *(uint128_t *)local_3e8 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
            sub_144e2cfb0(((struct s_1402b1050_0 *)(v76)), local_398, local_3e8);
            v79 = *(uint128_t *)local_398;
            *(uint128_t *)local_3e8 = v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0);
            sub_144e2cfb0(((struct s_1402b1050_0 *)(v76)), local_398, local_3e8);
            v80 = *(uint128_t *)local_398;
            if (v74 > (int32_t)v68) {
                local_268 = v70;
                local_278 = v80;
                local_288 = v79;
                ((void (*)(FD_ANYARGS))sub_1451c1310)(local_3e8, &local_288, &local_278, &local_268,   &v2);
                if (15.0f > *(float_u *)local_3e8) {
                    return __regs(  0,   v2);
                }
            }
            v81 = v77 + v75;
            *(uint128_t *)local_3e8 = v_shuffle32x4((uint128_t)as_u32(v81), (uint128_t)as_u32(v81), 0, 0, 0, 0);
            sub_144e2cfb0(((struct s_1402b1050_0 *)(v76)), local_398, local_3e8);
            v82 = *(uint128_t *)local_398;
            local_2c8 = v80;
            local_2d8 = v79;
            local_2b8 = v82;
            ((void (*)(FD_ANYARGS))sub_1451c1310)(local_3e8, &local_2d8, &local_2c8, &local_2b8,   &v2);
            if (15.0f > *(float_u *)local_3e8) {
                return __regs(  0,   v2);
            }
            v83 = (uint128_t)as_u32(v81 + v75);
            *(uint128_t *)local_3e8 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
            sub_144e2cfb0(((struct s_1402b1050_0 *)(v76)), local_398, local_3e8);
            v70 = *(uint128_t *)local_398;
            local_2c8 = v82;
            local_2d8 = v80;
            local_2b8 = v70;
            ((void (*)(FD_ANYARGS))sub_1451c1310)(local_3e8, &local_2d8, &local_2c8, &local_2b8,   &v2);
            if (15.0f > *(float_u *)local_3e8) {
                return __regs(  0,   v2);
            }
            if (v71) {
                return __regs(  v17,   v2);
            }
        continue_b112:
            if ((int32_t)(*(uint64_u *)&local_3b8[24] + v69 + 1) < *(int32_u *)&local_398[32]) {
                v69 = (uint32_t)v69 + 1;
            } else {
                break;
            }
        }
        return __regs(  v17,   v2);
    case 2:
        if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x200000), 1)) {
            return __regs(  0,   v2);
        }
        v84 = (struct s_14004d4a0_0 *)sub_1452c44c0(v8);
        if (v84 == NULL) {
            return __regs(  0,   v2);
        }
        *(uint8_t *)local_248 = 0;
        sub_14004d4a0(v84, 0x84701e9c, local_248);
        *(uint8_t *)local_308 = 0;
        ((int32_t (*)(FD_ANYARGS))sub_14004d4a0)(v84, 0xe118b157, local_308,   &v2);
        if (*(uint8_t *)local_248 != 0) {
            return __regs(  0,   v2);
        }
        if ((*(uint8_t *)local_308 & 1) == 0) {
            return __regs(  0,   v2);
        }
        v85 = v8->f0x9c_32;
        v86 = (struct s_1419df900_36 *)sub_144d9f7c0(v85);
        if (v86 == NULL) {
            return __regs(  0,   v2);
        }
        v87 = v86->f0x1490_f32;
        if (!(v87 > 0.0f)) {
            v2 = (uint128_t)as_u32(v87);
            return __regs(  0,   v2);
        }
        v88 = (struct s_1419df900_37 *)sub_144dd79f0(v85);
        if (v88 == NULL) {
            v2 = (uint128_t)as_u32(v87);
            return __regs(  0,   v2);
        }
        v89 = (struct s_1419df900_38 *)v88->f0x11e8_64;
        if (v89 == NULL) {
            v2 = (uint128_t)as_u32(v87);
            return __regs(  0,   v2);
        }
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_248))->ctor_5((uint64_t)(&v2));
        if ((uint8_t)sub_145156580(v89->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v89->f0x2760_8, *(uint32_u *)&local_248[64], *(uint32_u *)&local_248[88]) == 0 || v89->f0x2b0_8 != 0) {
            return __regs(  0,   v2);
        }
        v90 = ((char *)((void *)v89)) + 32;
        *(uint64_u *)local_248 = 0;
        *(v256_u *)&local_248[16] = v256(0, 0, 0, 0);
        if ((uint8_t)sub_140e5da90(((struct s_1405293b0_0 *)(v90)), ((struct s_140005030_32 *)(local_248))) != 0) {
            if (7.0f >= *(float_u *)&local_248[16]) {
                v2 = 0x40e00000;
                break;
            }
        }
        *(uint64_u *)local_308 = 0;
        *(v256_u *)&local_308[16] = v256(0, 0, 0, 0);
        v91 = ((int8_t (*)(FD_ANYARGS))sub_140529380)(v90, 107, local_308,   &v2);
        if ((uint8_t)v91 != 0) {
            if (8.0f >= *(float_u *)&local_308[16]) {
                v2 = 0x41000000;
                break;
            }
            v2 = 0x41000000;
        }
        v92 = (struct s_1419df900_39 *)v89->f0x1380_64;
        if (v92 == NULL || (v92->f0x20_8 & 1) == 0) {
            return __regs(  0,   v2);
        }
        if (4.25f > v89->f0x2810_f32) {
            v2 = 0x40880000;
            return __regs(  0,   v2);
        }
        v5 = v88->f0x13b8_64;
        if (v5 == 0) {
            v2 = 0x40880000;
            return __regs(  0,   v2);
        }
        local_138 = *(uint128_t *)(((char *)((void *)v8)) + 112);
        sub_144dc3790(&local_138, local_f8);
        *(uint128_t *)local_3e8 = 0;
        local_3cc = 0xbf800000;
        local_36c = 0xffffffff;
        v93 = ((int8_t (*)(FD_ANYARGS))sub_144e2e750)(v5, local_f8, local_3e8, &local_3cc, &local_36c,   &v2);
        if ((uint8_t)v93 == 0) {
            return __regs(  0,   v2);
        }
        v94 = local_36c;
        local_298 = 0;
        local_258 = 0;
        v95 = as_f32(local_3cc);
        local_370 = 0xbf800000;
        local_374 = 0xffffffff;
        v96 = ((int32_t (*)(FD_ANYARGS))sub_144e2ed90)(v5, (uint32_t)v94, v95, 5.5f, &local_298, &local_258, &local_370, &local_374,   &v2);
        if ((uint8_t)v96 == 0) {
            return __regs(  0,   v2);
        }
        v97 = (float)(int32_t)local_374;
        local_3f8 = 0;
        v98 = v97 + as_f32(local_370);
        v99 = *(uint128_t *)local_3e8;
        *(uint128_t *)local_3b8 = v99;
        local_318 = v99;
        v100 = ((int32_t (*)(FD_ANYARGS))sub_144e2e6a0)(v5, &local_318, 2.125f, &local_3f8, local_398,   &v2);
        if ((uint8_t)v100 == 0) {
            return __regs(  0,   v2);
        }
        v101 = local_3f8;
        *(uint128_t *)local_3c8 = 0;
        local_328 = v101;
        v102 = ((int32_t (*)(FD_ANYARGS))sub_144e2e6a0)(v5, &local_328, 2.125f, local_3c8, &local_2a8,   &v2);
        if ((uint8_t)v102 == 0) {
            return __regs(  0,   v2);
        }
        v103 = local_3f8;
        v104 = *(uint128_t *)local_3b8;
        local_338 = *(uint128_t *)local_3c8;
        local_348 = v103;
        local_358 = v104;
        sub_1451c1310(&local_368, &local_358, &local_348, &local_338);
        v105 = as_f32(local_368);
        if (!(v105 >= 1.63f) || !(2.0f >= v105)) {
            v106 = v95 + (float)v94;
            v107 = (v98 - v106) * 0.2f;
            v108 = v106 + v107;
            sub_14354a7b0(((struct s_140513ef0_32 *)(v5)), local_3b8, v108);
            v109 = *(uint128_t *)local_3b8;
            local_3f8 = 0;
            local_318 = v109;
            v110 = ((int32_t (*)(FD_ANYARGS))sub_144e2e6a0)(v5, &local_318, 2.125f, &local_3f8, local_398,   &v2);
            if ((uint8_t)v110 == 0) break;
            v111 = local_3f8;
            *(uint128_t *)local_3c8 = 0;
            local_328 = v111;
            v112 = ((int32_t (*)(FD_ANYARGS))sub_144e2e6a0)(v5, &local_328, 2.125f, local_3c8, &local_2a8,   &v2);
            if ((uint8_t)v112 == 0) break;
            v113 = local_3f8;
            v114 = *(uint128_t *)local_3b8;
            local_338 = *(uint128_t *)local_3c8;
            local_348 = v113;
            local_358 = v114;
            sub_1451c1310(&local_368, &local_358, &local_348, &local_338);
            v115 = as_f32(local_368);
            if (!(v115 >= 1.63f) || !(2.0f >= v115)) {
                v116 = v108 + v107;
                sub_14354a7b0(((struct s_140513ef0_32 *)(v5)), local_3b8, v116);
                v117 = *(uint128_t *)local_3b8;
                local_3f8 = 0;
                local_318 = v117;
                v118 = ((int32_t (*)(FD_ANYARGS))sub_144e2e6a0)(v5, &local_318, 2.125f, &local_3f8, local_398,   &v2);
                if ((uint8_t)v118 == 0) break;
                v119 = local_3f8;
                *(uint128_t *)local_3c8 = 0;
                local_328 = v119;
                v120 = ((int32_t (*)(FD_ANYARGS))sub_144e2e6a0)(v5, &local_328, 2.125f, local_3c8, &local_2a8,   &v2);
                if ((uint8_t)v120 == 0) break;
                v121 = local_3f8;
                v122 = *(uint128_t *)local_3b8;
                local_338 = *(uint128_t *)local_3c8;
                local_348 = v121;
                local_358 = v122;
                sub_1451c1310(&local_368, &local_358, &local_348, &local_338);
                v123 = as_f32(local_368);
                if (!(v123 >= 1.63f) || !(2.0f >= v123)) {
                    v124 = v116 + v107;
                    sub_14354a7b0(((struct s_140513ef0_32 *)(v5)), local_3b8, v124);
                    v125 = *(uint128_t *)local_3b8;
                    local_3f8 = 0;
                    local_318 = v125;
                    v126 = ((int32_t (*)(FD_ANYARGS))sub_144e2e6a0)(v5, &local_318, 2.125f, &local_3f8, local_398,   &v2);
                    if ((uint8_t)v126 == 0) break;
                    v127 = local_3f8;
                    *(uint128_t *)local_3c8 = 0;
                    local_328 = v127;
                    v128 = ((int32_t (*)(FD_ANYARGS))sub_144e2e6a0)(v5, &local_328, 2.125f, local_3c8, &local_2a8,   &v2);
                    if ((uint8_t)v128 == 0) break;
                    v129 = local_3f8;
                    v130 = *(uint128_t *)local_3b8;
                    local_338 = *(uint128_t *)local_3c8;
                    local_348 = v129;
                    local_358 = v130;
                    sub_1451c1310(&local_368, &local_358, &local_348, &local_338);
                    v131 = as_f32(local_368);
                    if (!(v131 >= 1.63f) || !(2.0f >= v131)) {
                        sub_14354a7b0(((struct s_140513ef0_32 *)(v5)), local_3b8, v124 + v107);
                        v132 = *(uint128_t *)local_3b8;
                        local_3f8 = 0;
                        local_318 = v132;
                        v133 = ((int32_t (*)(FD_ANYARGS))sub_144e2e6a0)(v5, &local_318, 2.125f, &local_3f8, local_398,   &v2);
                        if ((uint8_t)v133 == 0) break;
                        v134 = local_3f8;
                        *(uint128_t *)local_3c8 = 0;
                        local_328 = v134;
                        v135 = ((int32_t (*)(FD_ANYARGS))sub_144e2e6a0)(v5, &local_328, 2.125f, local_3c8, &local_2a8,   &v2);
                        if ((uint8_t)v135 == 0) break;
                        v136 = local_3f8;
                        v137 = *(uint128_t *)local_3b8;
                        local_338 = *(uint128_t *)local_3c8;
                        local_348 = v136;
                        local_358 = v137;
                        sub_1451c1310(&local_368, &local_358, &local_348, &local_338);
                        v138 = as_f32(local_368);
                        if (!(v138 >= 1.63f)) {
                            v2 = (uint128_t)as_u32(v138);
                            break;
                        }
                        if (!(2.0f >= v138)) {
                            v2 = (uint128_t)as_u32(v138);
                            break;
                        }
                    }
                }
            }
        }
        *(uint128_t *)v7 = *(uint128_t *)local_3b8;
        v2 = *(uint128_t *)local_3c8;
        *(uint128_t *)v6 = v2;
        return __regs(  (uint32_t)((v5 & 0xffffffffffffff00) | 1),   v2);
    case 3:
        if (__builtin_expect(!!(a3 == NULL), 0)) {
            return __regs(  0,   v2);
        }
        v139 = ((int8_t (*)(FD_ANYARGS))sub_14207c450)(v8, a3,   &v2);
        if ((uint8_t)v139 == 0) {
            return __regs(  0,   v2);
        }
        v140 = sub_1451e9e50(v8->f0xf8_16, 10.0f, 12.0f, 0x4af0e3c6);
        v141 = as_f32((uint32_t)v140) * as_f32((uint32_t)v140);
        if (as_f32((uint32_t)a4) > v141) {
            v17 = 0;
            return __regs(  v17,   insert128(v140, as_u32(v141), 0, 32));
        }
        if (1.0f > a1->f0xd8_f32) {
            v17 = 0;
            return __regs(  v17,   0x3f800000);
        }
        v142 = (struct s_144ffa120_0 *)sub_144f20050(v8->f0x9c_32);
        if (v142 == NULL) {
            v2 = 0x3f800000;
            return __regs(  0,   v2);
        }
        v143 = (struct s_1419df900_33 *)((void * (*)(FD_ANYARGS))sub_144ffa120)(v142, a3,   &v2);
        if (v143 != NULL && (v143->f0x215_8 & 4) != 0) {
            local_168 = *(uint128_t *)(((char *)((void *)v8)) + 112);
            sub_144dc3790(&local_168, local_248);
            v144 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            local_178 = v144;
            sub_144dc3790(&local_178, local_308);
            v145 = *(float_u *)&local_248[8] - *(float_u *)&local_308[8];
            v146 = (uint128_t)as_u32(v145) ^ u128(0x8000000080000000, 0x8000000080000000);
            v147 = f32_max_x86(as_f32((uint32_t)v146), v145);
            v17 = ((uint64_t)local_308 & 0xffffffffffffff00) | (uint8_t)(4.0f >= v147);
            if (!(4.0f >= v147)) {
                return __regs(  v17,   insert128(v146, as_u32(v147), 0, 32));
            }
            local_188 = v144;
            sub_144dc3790(&local_188, local_3e8);
            v2 = *(uint128_t *)local_3e8;
            *(uint128_t *)v6 = v2;
            return __regs(  v17,   v2);
        }
        break;
    case 4:
        v2 = sub_1451e9e50(v8->f0xf8_16, 20.0f, 25.0f, 0xdac1a80c);
        if (a3 == NULL) {
            return __regs(  0,   v2);
        }
        v148 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2);
        if (__builtin_expect(!!(as_f32((uint32_t)a4) > v148), 0)) {
            v17 = 0;
            return __regs(  v17,   insert128(v2, as_u32(v148), 0, 32));
        }
        v149 = ((int8_t (*)(FD_ANYARGS))sub_14207c450)(v8, a3,   &v2);
        if ((uint8_t)v149 == 0) {
            return __regs(  0,   v2);
        }
        if (1.0f > a1->f0xd8_f32) {
            v17 = 0;
            return __regs(  v17,   0x3f800000);
        }
        v150 = (struct s_144ffa120_0 *)sub_144f20050(v8->f0x9c_32);
        if (v150 == NULL) {
            v2 = 0x3f800000;
            return __regs(  0,   v2);
        }
        v151 = (struct s_1419df900_40 *)((void * (*)(FD_ANYARGS))sub_144ffa120)(v150, a3,   &v2);
        if (v151 == NULL) {
            return __regs(  0,   v2);
        }
        v152 = v151->f0x1e8_f32;
        if (__builtin_expect(!!(!(v152 >= 0.1f) && !(v152 >= 1.0f)), 0)) {
            v2 = (uint128_t)as_u32(v152);
            return __regs(  0,   v2);
        }
        local_198 = *(uint128_t *)(((char *)((void *)v8)) + 112);
        sub_144dc3790(&local_198, local_248);
        v153 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        local_1a8 = v153;
        sub_144dc3790(&local_1a8, local_308);
        v154 = *(float_u *)&local_248[8] - *(float_u *)&local_308[8];
        v155 = (uint128_t)as_u32(v154) ^ u128(0x8000000080000000, 0x8000000080000000);
        v156 = f32_max_x86(as_f32((uint32_t)v155), v154);
        if (!(4.0f >= v156)) {
            v2 = insert128(v155, as_u32(v156), 0, 32);
            return __regs(  0,   v2);
        }
        v157 = *(uint128_t *)(((char *)((void *)v8)) + 80);
        v158 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
        v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
        v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
        v161 = rsqrtps(v160);
        v162 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v161, v161), v160), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161), v157);
        v163 = (struct s_1419df900_41 *)sub_144d9f7c0(v8->f0x9c_32);
        if (v163 != NULL && v163->f0x1490_f32 > 0.0f) {
            sub_144fb81a0(((struct s_140030e40_0 *)(sub_144edcb10(v163))), local_3e8, 1);
            v162 = *(uint128_t *)local_3e8;
        }
        v164 = v_fsub32x4(*(uint128_t *)local_308, *(uint128_u *)local_248);
        v165 = v_shuffle32x4(v_fmul32x4(v164, v164), 0, 0, 1, 2, 7);
        v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
        v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
        v168 = rsqrtps(v167);
        v169 = v_shuffle32x4(v_fmul32x4(v162, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v168, v168), v167), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v168, v168), v164)), 0, 0, 1, 2, 7);
        v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
        v2 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
        if (0.7f >= as_f32((uint32_t)v2)) {
            local_1b8 = v153;
            sub_144dc3790(&local_1b8, local_3e8);
            v2 = *(uint128_t *)local_3e8;
            v5 = (uint64_t)local_248;
            *(uint128_t *)v6 = v2;
            return __regs(  (uint32_t)((v5 & 0xffffffffffffff00) | 1),   v2);
        }
        break;
    case 5:
        return __regs(  (uint32_t)((v5 & 0xffffffffffffff00) | 1),   v2);
    case 6:
        v171 = (struct s_14004d4a0_0 *)sub_1452c44c0(v8);
        if (v171 == NULL) {
            return __regs(  0,   v2);
        }
        *(uint8_t *)local_248 = 0;
        ((int32_t (*)(FD_ANYARGS))sub_14004d4a0)(v171, 0x84701e9c, local_248,   &v2);
        v172 = *(uint8_t *)local_248;
        if (v172 != 0) {
            v173 = v172;
        } else {
            *(uint8_t *)local_308 = 0;
            ((int32_t (*)(FD_ANYARGS))sub_14004d4a0)(v171, 0xe118b157, local_308,   &v2);
            v173 = *(uint8_t *)local_308;
        }
        if (v173 == 0) {
            return __regs(  0,   v2);
        }
        v174 = (struct s_1419df900_42 *)((void * (*)(FD_ANYARGS))sub_144edcc30)(v8, 0,   &v2);
        if (v174 == NULL) {
            v175 = 0;
        } else {
            v176 = (void *)v174->f0x10_64;
            if ((*(uint8_t *)(((char *)(v176)) + 840) & 0x10) != 0) {
                v175 = 1;
            } else {
                v175 = (*(uint8_t *)(((char *)(v176)) + 844) & 0x20) >> 5;
            }
        }
        ((int32_t (*)(FD_ANYARGS))sub_1419dd470)(v8->f0x9c_32,   &v177);
        return __regs(  (uint32_t)(((uint64_t)(uint32_t)v177 & 0xffffffffffffff00) | ((uint8_t)v177 | v175)),   v2);
    default:
        __indirect_jump(__undef64(),   g_146759eec,   v9,   a1,   v8,   v5,   v6,   v7,   a3);
    }
    return __regs(  0,   v2);
}

struct s_1419e0ef0_0 *sub_1419e0ef0(struct s_1419e0ef0_0 *a1)
{
    uint8_t v1;

    a1->f0x0_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a1->f0x4_32 = 0xffffffff;
        if (v1 == 0) {
            sub_1455db994();
        }
    } else {
        a1->f0x4_32 = 0xffffffff;
    }
    a1->f0x8_64 = 0xffffffff;
    return a1;
}

void sub_1419e0f70(struct class_14652e0f0 *a1, uint32_t a2)
{
    struct s_14529f360_0 *v1;
    uint64_t v2, v3, v6, v10, v11, v12, v18, v19, v21, v22, v23, v29;
    void *v4, *v24, *v34, *v35;
    uint32_t v5, v20, v25, v27, v32, v33;
    bool v7;
    struct s_14534beb0_0 *v8;
    struct s_145224ba0_1 *v9;
    uint128_t v13, v14, v15, v16, v17, v31;
    struct s_1419e0f70_34 *v26;
    uint8_t v28;
    struct s_14534beb0_0 *v30;
    struct class_1466e0030 *v36;
    uint16_t v37, v40, v43;
    struct s_1450cb0e0_0 *v38;
    struct s_1450cb0e0_0 *v39;
    struct s_1450cb0e0_0 *v41;
    struct s_1450cb0e0_0 *v42;
    struct s_1450cb0e0_0 *v44;
    struct s_1450cb0e0_0 *v45;
    uint8_t local_1479;
    uint8_t local_1478[16];
    uint128_t local_1468;
    uint128_t local_1458;
    uint128_t local_1448;
    uint128_t local_1438;
    uint128_t local_1428;
    uint128_t local_1418;
    uint128_t local_1408;
    uint8_t local_13f8[16];
    uint8_t local_13e8[64];
    uint8_t local_13a8[144];
    uint8_t local_1318[756];
    uint64_t local_fb8;
    uint8_t local_f48[832];
    uint64_t local_c08;
    uint8_t local_c00[276];
    uint64_t local_ad8;
    uint8_t local_a68[832];
    uint64_t local_728;
    uint8_t local_720[20];
    uint64_t local_648;
    uint8_t local_5d8[832];
    uint64_t local_298;
    uint8_t local_290[577];

    __chkstk();
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2);
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x950_32 != -1) {
        a1->f0x950_32 = 0xffffffff;
    }
    v2 = a1->f0x820_64;
    if ((int16_t)v2 < 0) {
        v3 = v2 & 0xffffffffffff7ffb;
    } else {
        v3 = v2 & 0xfffffffffffffffb;
    }
    if (((uint32_t)v2 & 0x8004) != 0) {
        a1->f0x820_64 = v3;
    }
    v4 = ((char *)((void *)a1)) + 1136;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v4))) == 0) {
        return;
    }
    *(uint64_u *)local_1478 = 0x3f00000000000000;
    *(uint64_u *)&local_1478[8] = 0;
    sub_1419de530(a1, ((struct s_140341340_1 *)(local_1478)));
    v5 = a1->f0x838_32;
    sub_144fa06a0(((struct s_1401013c0_1 *)(v4)), local_13f8);
    sub_14151e0d0(a1, &local_1468, local_13f8);
    local_1408 = local_1468;
    ((struct class_1466e0190 *)((struct class_1466e0190 *)&local_fb8))->ctor(((struct s_140007b80_0 *)(local_1478)), &local_1408);
    sub_145071840(((struct s_1400ff690_0 *)(local_13e8)));
    v6 = sub_1419ddaa0(a1);
    v7 = (uint8_t)v6 != 0;
    if (v7) {
        v8 = (struct s_14534beb0_0 *)a1->f0x3e0_64;
        if (v8 == NULL) {
            v9 = NULL;
        } else {
            v9 = (struct s_145224ba0_1 *)sub_14534beb0(v8);
        }
        sub_145224ba0(((struct s_1401013c0_1 *)(local_13e8)), v9, 0);
    }
    ((struct class_1466e0030 *)((struct class_1466e0030 *)&local_648))->ctor_3(((struct s_140007b80_0 *)(local_1478)), ((struct s_1404e9720_34 *)(local_13e8)), (uint8_t)v6);
    local_1418 = local_1468;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_ad8))->ctor(((struct s_140007b80_0 *)(local_1478)), &local_1418);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_1318))->ctor_3();
    v10 = sub_1419e17a0(a1);
    if (__builtin_expect(!!((v5 >> 28) & 1), 1)) {
        *(uint32_u *)&local_c00[268] = v10;
        *(uint32_u *)&local_c00[272] = v10;
        *(uint8_t *)&local_c00[34] = *(uint8_t *)&local_c00[34] | 4;
        v11 = (uint64_t)&local_fb8;
        v12 = (uint64_t)local_f48;
    } else if (v7) {
        ((void (*)(FD_ANYARGS))sub_1419e16e0)(a1,   &v13);
        *(uint32_u *)&local_290[320] = v13;
        ((void (*)(FD_ANYARGS))sub_1419e16e0)(a1,   &v14);
        *(uint32_u *)&local_290[316] = v14;
        ((void (*)(FD_ANYARGS))sub_1419e16e0)(a1,   &v15);
        v16 = *(uint128_u *)local_1478;
        *(uint32_u *)&local_290[324] = v15;
        *(uint8_t *)&local_290[576] = 1;
        *(uint128_u *)&local_290[560] = v16;
        v11 = (uint64_t)&local_648;
        v12 = (uint64_t)local_5d8;
    } else {
        v11 = (uint64_t)&local_ad8;
        v12 = (uint64_t)local_a68;
    }
    *(uint8_t *)(v11 + 764) = (uint8_t)sub_14159c980(a1);
    ((void (*)(FD_ANYARGS))sub_1419e16e0)(a1,   &v17);
    v18 = v11 + 756;
    *(uint32_u *)v18 = v17;
    v19 = v11 + 864;
    *(uint32_u *)v19 = 0x3f000000;
    v20 = a1->f0x838_32;
    v21 = v11 + 976;
    v22 = *(uint64_u *)v21 & 0xffff7fffffffffef;
    v23 = v11 + 984;
    *(uint32_u *)v23 = *(uint32_u *)v23 | 0x800002;
    *(uint64_u *)v21 = ((uint64_t)(v20 & 0x40) << 41) + v22 + 16;
    v24 = (void *)sub_14151de00(a1);
    if (v24 != NULL) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(VCALL(v24, 5)(v24)))) != 0) {
            if (__builtin_expect(!!((*(uint8_t *)(VCALL(v24, 5)(v24)   + 16) & 0x7f) == 0), 0)) {
                v25 = *(uint32_u *)(VCALL(v24, 5)(v24)   + 40);
                v26 = (struct s_1419e0f70_34 *)sub_144dd0bd0(v25);
                if (v26 != NULL && v26->f0x30_8 == 3) {
                    v27 = v26->f0x9c_32;
                    if ((uint8_t)sub_1453d8230(v27) == 0) {
                        if ((uint8_t)sub_144f988f0(v27) == 0) goto L_b18;
                    }
                    sub_145071840(((struct s_1400ff690_0 *)(local_13a8)));
                    local_1428 = 0;
                    sub_141029040(((struct s_1400ff690_0 *)(local_13a8)), v26, 0x34c53e77, &local_1428);
                    sub_141ce76a0(((struct s_14040bf10_0 *)(v11)), ((struct s_1401013c0_1 *)(local_13a8)));
                }
            }
        }
    }
L_b18:
    sub_1405c23b0(((struct s_1405c23b0_0 *)(v11)), (uint32_t)v10);
    local_1479 = 0;
    sub_1419e1810(a1, ((struct s_1401bd0b0_0 *)(v12)), &local_1479);
    v28 = local_1479;
    if (v28 == 1) {
        v29 = a1->f0x820_64;
        if (!((v29 >> 35) & 1)) {
            a1->f0x820_64 = v29 | 0x800000000;
        }
    }
    v30 = (struct s_14534beb0_0 *)a1->f0x3c0_64;
    if (v30 != NULL) {
        if (sub_1401eddf0(v30) != 0) {
            if ((uint8_t)sub_14151e090(v30, ((struct s_14011c6a0_32 *)(a1->f0x3e0_64))) == 0) {
                *(ptr_u *)(v11 + 920) = (void *)sub_143b84d20;
            }
        }
    }
    sub_14151db40(a1, &local_1438);
    v31 = *(uint128_t *)(((char *)((void *)a1)) + 1360);
    local_1458 = local_1438;
    local_1448 = v31;
    if ((uint8_t)sub_14151d8c0(&local_1448, &local_1458) != 0) {
        *(uint32_u *)v18 = 0x3f000000;
        if (v28 == 0) {
            *(uint64_u *)v21 = (*(uint64_u *)v21 & 0xffffffbf7fffffff) | 0x80000000;
        } else {
            *(uint32_u *)v19 = 0x40400000;
            *(uint64_u *)v21 = (*(uint64_u *)v21 & 0xffffffbf7fffffff) | 0x80000000;
        }
    } else {
        if ((a1->f0x821_8 & 0x20) != 0) {
            v32 = *(uint32_u *)&g_149298a88;
            *(uint32_u *)v19 = v32;
        } else if (v28 != 0) {
            v33 = 0x40400000;
            *(uint32_u *)v19 = v33;
        }
        if (2.0f >= *(float_u *)v18) {
            *(uint64_u *)v21 = (*(uint64_u *)v21 & 0xffffffbf7fffffff) | 0x80000000;
        }
    }
    v34 = ((char *)((void *)a1)) + 2320;
    if (v11 == (uint64_t)&local_fb8) {
        sub_1418bdee0(((struct class_14641c458 *)(local_1318)), 7, ((struct s_1418bdee0_2 *)(v11)));
    } else if (v11 == (uint64_t)&local_648) {
        v35 = *(ptr_u *)&local_1318[72];
        if (v35 != NULL) {
            VCALL(v35, 0)(v35, 1);
            *(uint64_u *)&local_1318[72] = 0;
        }
        if (*(uint32_u *)&local_1318[752] != 11) {
            *(uint32_u *)&local_1318[752] = 11;
        }
        v36 = (struct class_1466e0030 *)sub_141711af0();
        if (v36 != NULL) {
            ((struct class_1466e0030 *)(v36))->ctor_2(((struct s_140f21460_2 *)(v11)));
        }
        if (*(uint64_u *)&local_1318[72] != (uint64_t)v36) {
            *(ptr_u *)&local_1318[72] = v36;
            *(uint8_t *)&local_1318[80] = 0;
        }
    } else if (v11 == (uint64_t)&local_ad8) {
        sub_1419e18f0(((struct class_14641c458 *)(local_1318)), 5, ((struct s_1403f7a80_1 *)(v11)));
    }
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_13a8)), ((struct class_14641c458 *)(local_1318)));
    sub_140f20b70(((struct class_1461bf888 *)(v34)), ((struct class_1461bf888 *)(local_13a8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_1318))->dtor();
    local_ad8 = (uint64_t)&g_1466e1680;
    v37 = *(uint16_u *)&local_720[18];
    if (v37 != 0) {
        sub_140155e40(((void *)(*(uint64_u *)&local_720[8])), v37);
    }
    v38 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_720));
    if (v38 != NULL) {
        sub_1450cb0e0(v38, local_720);
    }
    *(uint64_u *)local_720 = 0;
    v39 = (struct s_1450cb0e0_0 *)local_728;
    if (v39 != NULL) {
        sub_1450cb0e0(v39, &local_728);
    }
    local_648 = (uint64_t)&g_1466e1680;
    v40 = *(uint16_u *)&local_290[18];
    if (v40 != 0) {
        sub_140155e40(((void *)(*(uint64_u *)&local_290[8])), v40);
    }
    v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_290));
    if (v41 != NULL) {
        sub_1450cb0e0(v41, local_290);
    }
    *(uint64_u *)local_290 = 0;
    v42 = (struct s_1450cb0e0_0 *)local_298;
    if (v42 != NULL) {
        sub_1450cb0e0(v42, &local_298);
    }
    local_fb8 = (uint64_t)&g_1466e1680;
    v43 = *(uint16_u *)&local_c00[18];
    if (v43 != 0) {
        sub_140155e40(((void *)(*(uint64_u *)&local_c00[8])), v43);
    }
    v44 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_c00));
    if (v44 != NULL) {
        sub_1450cb0e0(v44, local_c00);
    }
    *(uint64_u *)local_c00 = 0;
    v45 = (struct s_1450cb0e0_0 *)local_c08;
    if (v45 != NULL) {
        sub_1450cb0e0(v45, &local_c08);
    }
    return;
}

void sub_1419e16e0(struct class_14652e0f0 *a1)
{
    void *v1;

    v1 = (void *)sub_14151de00(a1);
    if (v1 != NULL) {
        VCALL(v1, 6)(v1);
    }
    return;
}

float sub_1419e1710(struct s_1419e1710_0 *a1)
{
    return as_f32(a1->f0x60_32);
}

struct class_1466e0030 *class_1466e0030::ctor_3(struct s_140007b80_0 *a2, struct s_1404e9720_34 *a3, uint8_t a4)
{
    uint128_t local_28;

    local_28 = 0;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)this))->ctor(a2, &local_28);
    this->vt = ((struct class_1466e0030_vtbl *)((void *)&g_1466e0030));
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 1168)), a3);
    this->f0x51c_64 = 0;
    this->f0x514_64 = 0x3f00000000000000;
    this->f0x532_8 = a4;
    this->f0x5e8_64 = 0x3f00000000000000;
    this->f0x5f0_64 = 0;
    sub_141611520(this);
    return this;
}

uint64_t sub_1419e17a0(struct class_14652e0f0 *a1)
{
    struct s_1419e17a0_32 *v1;
    uint64_t v2, v3;
    struct s_1419e17a0_34 *v4;
    uint32_t v5;

    v1 = (struct s_1419e17a0_32 *)sub_141550310(a1->f0x880_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0x1d44459b;
    } else {
        v2 = v1->f0x10_32;
    }
    if (__builtin_expect(!!((a1->f0x83e_8 & 0x40) == 0), 1)) {
        return v2;
    }
    v3 = sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v3 != 0) {
        v4 = (struct s_1419e17a0_34 *)sub_145451d80(((void *)(v3)));
        if (v4 != NULL) {
            v5 = v4->f0xb8_32;
            return v5 != 0x8451f94f ? v5 : (uint32_t)v2;
        }
    }
    return (uint32_t)v2;
}

void sub_1419e1810(struct class_14652e0f0 *a1, struct s_140402630_0 *a2, void *a3)
{
    struct s_1419e1810_32 *v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;
    uint8_t local_24[4];

    sub_140402630(a2, 24, 1);
    sub_140402630(a2, 57, 1);
    v1 = (struct s_1419e1810_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1405c2340)(v1, 57)   != 0), 0)) {
        sub_1405c22a0(a2, 3);
    }
    v2 = sub_1419e1be0(a1);
    *(uint8_t *)a3 = v2;
    sub_140402630(a2, 0, (uint8_t)v2);
    if (__builtin_expect(!!((a1->f0x83f_8 & 1) == 0), 1)) {
        return;
    }
    if ((~v1->f0xa4_32 & 0x7ffe) == 0) {
        return;
    }
    v3 = v1->f0xa0_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16) != 0) {
        v4 = (void *)sub_14151de00(a1);
        if (v4 != NULL) {
            VCALL(v4, 11)(v4, local_24);
            if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_24, *(uint16_u *)&local_24[2]) != 0) {
                sub_140402630(a2, 21, 1);
            }
        }
    }
    return;
}

void sub_1419e18f0(struct s_1419e18f0_0 *a1, uint32_t a2, struct s_1419e18f0_2 *a3)
{
    struct s_1419e18f0_32 *v1, *v11;
    struct s_1419e18f0_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v19, v21, v25, v26, v27;
    bool v7;
    uint32_t v8;
    void *v10, *v13, *v15, *v16, *v17, *v20, *v22, *v24;
    struct s_1450caf90_0 *v12;
    struct s_1450caf90_0 *v14;
    uint16_t v18, v23;

    v1 = (struct s_1419e18f0_32 *)a1->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x48_64 = 0;
    }
    if (a1->f0x2f0_32 != a2) {
        a1->f0x2f0_32 = a2;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((struct class_14641c4c0 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v11))->ctor(((struct s_140f21460_2 *)(a3)));
            v11->f0x0_64 = (uint64_t)&g_1466e1680;
            memcpy(((char *)((void *)v11)) + 784, ((char *)((void *)a3)) + 784, 160);
            v12 = (struct s_1450caf90_0 *)a3->f0x3b0_64;
            v13 = ((char *)((void *)v11)) + 944;
            *(ptr_u *)v13 = v12;
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                sub_1450caf90(v12, v13);
            }
            v14 = (struct s_1450caf90_0 *)a3->f0x3b8_64;
            v15 = ((char *)((void *)v11)) + 952;
            *(ptr_u *)v15 = v14;
            if (__builtin_expect(!!(v14 != NULL), 0)) {
                sub_1450caf90(v14, v15);
            }
            v16 = ((char *)((void *)v11)) + 960;
            *(uint64_u *)v16 = 0;
            v17 = ((char *)((void *)v11)) + 968;
            *(uint32_u *)v17 = 0;
            v18 = a3->f0x3c8_16;
            if (__builtin_expect(!!(v18 != 0), 0)) {
                *(uint16_u *)v17 = v18;
                *(uint16_u *)(((char *)((void *)v11)) + 970) = v18;
                v19 = (uint32_t)v18 << 3;
                v20 = (void *)sub_144d9c140(8, v19);
                v21 = 0;
                do {
                    v22 = ((char *)(v20)) + v21;
                    if (v22 != NULL) {
                        *(uint64_u *)v22 = 0;
                    }
                    v21 = v21 + 8;
                } while (v19 != v21);
                *(ptr_u *)v16 = v20;
                v23 = *(uint16_u *)v17;
                if (v23 != 0) {
                    v24 = (void *)a3->f0x3c0_64;
                    v25 = (uint32_t)v23 << 3;
                    for (;;) {
                        if (v24 != v20) {
                            sub_145302dc0(v20, ((struct s_1400016d0_33 *)(*(uint64_u *)v24)));
                        }
                        v20 = ((char *)(v20)) + 8;
                        v24 = ((char *)(v24)) + 8;
                        v26 = v25 - 8;
                        if (v25 == 8) break;
                        v25 = v26;
                    }
                }
            }
            *(uint32_u *)(((char *)((void *)v11)) + 984) = a3->f0x3d8_32;
            *(uint64_u *)(((char *)((void *)v11)) + 976) = a3->f0x3d0_64;
            sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v11)) + 992)), ((struct s_1404e9720_34 *)(((char *)((void *)a3)) + 992)));
            *(uint128_t *)(((char *)((void *)v11)) + 1056) = *(uint128_t *)(((char *)((void *)a3)) + 1056);
            *(uint64_u *)(((char *)((void *)v11)) + 1072) = a3->f0x430_64;
            *(uint64_u *)(((char *)((void *)v11)) + 1080) = a3->f0x438_64;
            v27 = a3->f0x440_64;
            *(uint64_u *)(((char *)((void *)v11)) + 1093) = a3->f0x445_64;
            *(uint64_u *)(((char *)((void *)v11)) + 1088) = v27;
            *(uint128_t *)(((char *)((void *)v11)) + 1104) = *(uint128_t *)(((char *)((void *)a3)) + 1104);
            *(uint64_u *)(((char *)((void *)v11)) + 1119) = a3->f0x45f_64;
            *(uint64_u *)(((char *)((void *)v11)) + 1128) = a3->f0x468_64;
            *(uint32_u *)(((char *)((void *)v11)) + 1152) = a3->f0x480_32;
            *(uint128_t *)(((char *)((void *)v11)) + 1136) = *(uint128_t *)(((char *)((void *)a3)) + 1136);
            if (a1->f0x48_64 != (uint64_t)v11) {
                a1->f0x48_64 = (uint64_t)v11;
                a1->f0x50_8 = 0;
            }
            if (__builtin_expect(!!(a2 == 25), 0)) {
                a1->f0x35a_8 = 1;
            }
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int32_t sub_1419e1be0(struct class_14652e0f0 *a1)
{
    uint64_t r13;
    uint64_t rbp;
    uint32_t v1, v4, v16, v21, v33, v50, v52;
    void *v2;
    struct s_1419e1be0_32 *v3;
    struct s_1453a7e30_0 *v5;
    struct s_1419e1be0_34 *v6;
    struct s_1419e1be0_35 *v7;
    struct s_1419e1be0_36 *v8;
    struct s_1416f6a70_0 *v9;
    struct s_1419e1be0_37 *v10;
    struct s_1419e1be0_38 *v11;
    struct s_1419e1be0_39 *v12;
    struct s_1419e1be0_40 *v13;
    uint64_t v14, v19, v20, v22, v24, v32, v34, v36, v37, v39, v43, v44, v46, v49, v51, v53;
    int8_t v15, v17, v18, v23, v25, v26, v30, v31, v38, v40, v45, v47;
    struct s_1419e1be0_41 *v27;
    struct s_144ffa120_0 *v28;
    struct s_1419e1be0_42 *v29;
    struct s_1419e1be0_43 *v35;
    struct s_1419e1be0_46 *v41;
    struct s_1419e1be0_47 *v42;
    struct s_1401141c0_0 *v48;
    struct s_1419e1be0_45 *v54;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = a1->f0x83c_32;
    if (__builtin_expect(!!((v1 >> 16) & 1), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((v1 >> 25) & 1), 0)) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    v2 = (void *)a1->f0x8a8_64;
    if (v2 == NULL) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2)   == 0) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    v3 = (struct s_1419e1be0_32 *)a1->f0x10_64;
    v4 = v3->f0x9c_32;
    v5 = (struct s_1453a7e30_0 *)sub_144dd79f0(v4);
    if (v5 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_1453a7e30(v5, 0))) + 144) & 1) == 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x824_8 & 8) != 0), 0)) {
        rbp = 0;
        return (rbp & 0xffffffffffffff00) | 1;
    }
    v6 = (struct s_1419e1be0_34 *)((void * (*)(FD_ANYARGS))sub_144ef6310)(v4, 0);
    if (v6 != NULL) {
        v7 = (struct s_1419e1be0_35 *)sub_144fce000(v6->f0x14_32);
        if (v7 != NULL) {
            if ((uint8_t)sub_1403f15c0(v7->f0x58_32, v7->f0x88_32) != 0) {
                rbp = 0;
                return (rbp & 0xffffffffffffff00) | 1;
            }
        }
    }
    v8 = (struct s_1419e1be0_36 *)sub_144ef6110(v4);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        rbp = 0;
        return (rbp & 0xffffffffffffff00) | 1;
    }
    v9 = (struct s_1416f6a70_0 *)sub_144f81f90(v8->f0x128_32);
    if (v9 == NULL) {
        return 1;
    }
    v10 = (struct s_1419e1be0_37 *)a1->f0x3e0_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_1419e1be0_38 *)sub_144ed0b20(v10->f0xc_32);
    if (v11 == NULL) {
        return 0;
    }
    v12 = (struct s_1419e1be0_39 *)sub_1401eddf0(v10);
    if (__builtin_expect(!!(v12 == NULL), 1)) {
        return 0;
    }
    v13 = (struct s_1419e1be0_40 *)sub_1416f6a70(v9, v12);
    if (v13 == NULL) {
        v14 = 1;
        v15 = 0;
    } else {
        v16 = v13->f0x30_32;
        if ((uint8_t)sub_140006170(v16) == 0) {
            v14 = v16;
            v15 = 0;
        } else {
            v15 = (uint32_t)sub_141453a40(v16) < 0x7530;
            v14 = v16;
        }
    }
    v17 = v11->f0x215_8;
    v18 = v17 & 2;
    if (v18 != 0) {
        r13 = (r13 & 0xffffffffffffff00) | 1;
        if ((int32_t)v11->f0x208_32 <= 2) goto L_b24;
    }
    if ((v11->f0x214_8 & 0x40) != 0) {
        r13 = (r13 & 0xffffffffffffff00) | ((*(uint32_u *)&g_14abbef40 - v11->f0x1a8_32 < 5000) | (v18 >> 1));
    } else {
        r13 = 0;
    }
L_b24:
    if ((v17 & 4) != 0) {
        v19 = (v14 & 0xffffffffffffff00) | 1;
    } else {
        v20 = sub_144fd53c0();
        v21 = v11->f0xb4_32;
        if (__builtin_expect(!!((uint32_t)sub_144dc06d0(v21, (uint32_t)v20) > 0x240c83ff), 1)) {
            v19 = 0;
        } else {
            v22 = sub_144fd53c0();
            v19 = ((uint64_t)v21 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144dc06d0(v21, (uint32_t)v22) < 5000);
        }
    }
    if ((uint8_t)sub_144fd5390(v11->f0x50_32) == 0) {
        v23 = (uint8_t)v19 & v15;
        v24 = (v19 & 0xffffffffffffff00) | v23;
        v25 = (uint8_t)r13 | v23;
        v26 = v25;
        if (v25 != 0) {
            v19 = v24;
        } else {
            if (__builtin_expect(!!((a1->f0x822_8 & 0x20) == 0), 1)) {
                v27 = (struct s_1419e1be0_41 *)sub_14151de50(a1);
                if (v27 != NULL) {
                    v28 = (struct s_144ffa120_0 *)sub_144f20050(v27->f0x9c_32);
                    if (v28 != NULL) {
                        v29 = (struct s_1419e1be0_42 *)sub_144ffa120(v28, v12);
                        if (v29 != NULL) {
                            v30 = v29->f0x215_8;
                            v31 = v30 & 2;
                            if (v31 != 0) {
                                v26 = 1;
                                if ((int32_t)v29->f0x208_32 <= 2) goto L_b38;
                            }
                            if (__builtin_expect(!!((v29->f0x214_8 & 0x40) != 0), 0)) {
                                v26 = (*(uint32_u *)&g_14abbef40 - v29->f0x1a8_32 < 5000) | (v31 >> 1);
                            } else {
                                v26 = 0;
                            }
                        L_b38:
                            if ((v30 & 4) != 0) {
                                v24 = (v19 & 0xffffffffffffff00) | 1;
                            } else {
                                v32 = sub_144fd53c0();
                                v33 = v29->f0xb4_32;
                                if (__builtin_expect(!!((uint32_t)sub_144dc06d0(v33, (uint32_t)v32) > 0x240c83ff), 0)) {
                                    v24 = 0;
                                } else {
                                    v34 = sub_144fd53c0();
                                    v24 = ((uint64_t)v33 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144dc06d0(v33, (uint32_t)v34) < 5000);
                                }
                            }
                            if ((uint8_t)sub_144fd5390(v29->f0x50_32) != 0 || (v26 | (v15 & (uint8_t)v24)) != 0) {
                                v19 = v24;
                                goto L_b54;
                            }
                        }
                    }
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_1452cbad0(v12->f0x9c_32) == 0), 0)) {
                return 0;
            }
            v35 = (struct s_1419e1be0_43 *)sub_144fdf3e0(v3->f0x9c_32);
            v36 = sub_140082c90(v3, 48, v12);
            if ((uint32_t)v36 == 0) {
                v37 = 0;
            } else {
                v37 = (v24 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144dc06c0((uint32_t)v36) < 5000);
            }
            if (__builtin_expect(!!(v35 == NULL || (v35->f0x2c_8 & 2) == 0), 1)) {
                v38 = 0;
            } else {
                v39 = sub_144de7c70(v35->f0x18_32);
                v38 = v39 == (uint64_t)v12;
            }
            v40 = (uint8_t)v37 | v38;
            if (v40 == 0) {
                if ((a1->f0x822_8 & 0x20) != 0) {
                    return 0;
                }
                v41 = (struct s_1419e1be0_46 *)sub_14151de50(a1);
                if (v41 == NULL) {
                    return 0;
                }
                v42 = (struct s_1419e1be0_47 *)sub_144fdf3e0(v41->f0x9c_32);
                v43 = sub_140082c90(v41, 48, v12);
                if ((uint32_t)v43 == 0) {
                    v44 = 0;
                } else {
                    v44 = (v37 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144dc06c0((uint32_t)v43) < 5000);
                }
                if (__builtin_expect(!!(v42 == NULL || (v42->f0x2c_8 & 2) == 0), 1)) {
                    v45 = 0;
                } else {
                    v46 = sub_144de7c70(v42->f0x18_32);
                    v45 = v46 == (uint64_t)v12;
                }
                v47 = (uint8_t)v44 | v45;
                v19 = (v44 & 0xffffffffffffff00) | v47;
                if (v47 != 1) {
                    return 0;
                }
            } else {
                v19 = (v37 & 0xffffffffffffff00) | v40;
            }
        }
    }
L_b54:
    v48 = (struct s_1401141c0_0 *)sub_144fc0590(v12->f0x9c_32);
    if (v48 != NULL) {
        v49 = sub_140113ea0(v8);
        sub_1400f1800(v8->f0x128_32, &local_5c);
        v50 = local_5c;
        local_58 = 0;
        v51 = sub_1401141c0(v48, v50, (uint32_t)v49, 0, ((uint64_t)(&local_58)));
        v19 = ((uint64_t)(uint32_t)v49 & 0xffffffffffffff00) | 1;
        if ((uint32_t)v51 != 2) {
            return v19;
        }
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v12->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v52 = v12->f0x9c_32;
    v53 = sub_1453d8230(v52);
    v19 = (v19 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v53 != 0) {
        return v19;
    }
    if ((uint8_t)sub_144f988f0(v52) != 0) {
        return v19;
    }
    v54 = (struct s_1419e1be0_45 *)sub_144f81f90(v8->f0x128_32);
    if (v54 == NULL) {
        return 0;
    }
    if ((v54->f0x199b8_8 & 1) != 0) {
        return v19;
    }
    return 0;
}
