#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437cf3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140069990.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/scene/scene_140c371e0.h"
#include "americas/src/sub_story/game/scene/scene_140c96c20.h"
#include "americas/src/sub_story/game/audio/audio_140d833b0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/script/script_140e135c0.h"
#include "americas/src/sub_story/game/peds/peds_1414a7ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417841f0.h"
#include "americas/src/sub_story/game/network/network_141849450.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/weapons/WeaponRequests.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/audio/parentPath.h"
#include "americas/src/sub_story/game/streaming/streaming_144cacd80.h"
#include "americas/src/sub_story/game/audio/audio_1453c8340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1458272f0.h"
#include "americas/src/sub_story/game/network/network_1458635f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ce3e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a1e080.h"
#include "americas/src/sub_story/game/renderer/renderer_145a40c30.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd0760.h"
#include "americas/src/sub_story/game/system/system_145d95b20.h"
#include "americas/src/sub_story/game/system/system_145d95b30.h"
#include "americas/src/sub_story/game/system/system_145d95c00.h"
#include "americas/src/sub_story/game/system/system_145d95c60.h"
#include "americas/src/sub_story/game/system/system_145d95cc0.h"
#include "americas/src/sub_story/game/system/system_145d95d20.h"
#include "americas/src/sub_story/game/system/system_145d95d80.h"
#include "americas/src/sub_story/game/system/system_145d95db0.h"
#include "americas/src/sub_story/game/system/system_145d95dc0.h"
#include "americas/src/sub_story/game/text/text_145d95dd0.h"
#include "americas/src/sub_story/game/text/text_145d95df0.h"
#include "americas/src/sub_story/game/text/text_145d95e00.h"
#include "americas/src/sub_story/game/peds/peds_145ef41f0.h"

uint64_t sub_1437cf3b0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v11;
    uint32_t v9, v10;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148fe3c88 = (void *)sub_145d95b20;
    *(ptr_u *)&g_148fe3c98 = (void *)sub_145863640;
    *(ptr_u *)&g_148fe3cb8 = (void *)sub_145d95b30;
    *(ptr_u *)&g_148fe3ca0 = (void *)&g_148fe3c88;
    *(ptr_u *)&g_148fe3ca8 = (void *)sub_1458635f0;
    *(ptr_u *)&g_148fe3cc8 = (void *)sub_145d95b70;
    *(ptr_u *)&g_148fe3cc0 = (void *)&g_148fe3ca8;
    *(ptr_u *)&g_148fe3cd8 = (void *)sub_145d95bb0;
    *(ptr_u *)&g_14abce390 = (void *)&g_148fe3cd8;
    *(uint64_u *)&g_148fe3c90 = v1;
    *(ptr_u *)&g_148fe3ce0 = (void *)&g_148fe3cc8;
    *(ptr_u *)&g_148fe3cb0 = (void *)&g_148fe3c98;
    *(ptr_u *)&g_148fe3cd0 = (void *)&g_148fe3cb8;
    *(uint64_u *)&g_148fe3cf0 = 127;
    *(uint64_u *)&g_148fe3ce8 = 0xffffffff00000000;
    *(uint32_u *)&g_148fe3cf8 = 0;
    *(uint32_u *)&g_148fe3d04 = 1000;
    *(ptr_u *)&g_148fe3d10 = (void *)&g_148fe3d18;
    *(uint64_u *)&g_148fe3d08 = 8;
    atexit(sub_1437cfbc0);
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148fe3d58 = (void *)sub_145d95bf0;
    *(ptr_u *)&g_14abce390 = (void *)&g_148fe3d58;
    *(uint64_u *)&g_148fe3d60 = v2;
    sub_144cacd80(((struct s_1400716e0_0 *)(&g_14ab43058)));
    sub_145bd0760(((struct s_1408b9590_0 *)(&g_148fe6be0)));
    sub_145bd0760(((struct s_1408b9590_0 *)(&g_148fe6e28)));
    atexit(sub_1437cfc10);
    *(uint64_u *)&g_148fe3d88 = 127;
    *(uint64_u *)&g_148fe3d80 = 0xffffffff00000000;
    *(uint32_u *)&g_148fe3d90 = 0;
    *(uint32_u *)&g_148fe3d9c = 1000;
    *(uint128_u *)&g_148fe3d70 = 0;
    atexit(sub_1437cfc30);
    *(uint64_u *)&g_148fe3e90 = 0;
    *(uint32_u *)&g_148fe3e98 = 0x1ffff;
    *(uint128_t *)&g_148fe3ea0 = 0;
    *(uint64_u *)&g_148fe3eb0 = 0;
    *(uint64_u *)(((char *)((void *)&g_148fe3eb0)) + 8) = 0x3f80000000000000;
    *(uint32_u *)&g_148fe3ec0 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        *(uint32_u *)&g_148fe3ec4 = 0;
    }
    *(uint32_u *)&g_148fe3ec8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        *(uint32_u *)&g_148fe3ecc = 0;
    }
    v5 = *(uint64_u *)&g_14abce390;
    *(uint32_u *)&g_148fe3ed0 = 0x1ffff;
    *(ptr_u *)&g_148fe3ee8 = (void *)sub_145827300;
    *(ptr_u *)&g_148fe3ef8 = (void *)sub_1459ce450;
    *(ptr_u *)&g_148fe3f18 = (void *)sub_145d95c00;
    *(uint128_u *)&g_148fe3f58 = 0;
    *(ptr_u *)&g_148fe3f00 = (void *)&g_148fe3ee8;
    *(ptr_u *)&g_148fe3f08 = (void *)sub_1459ce3e0;
    *(ptr_u *)&g_148fe3f28 = (void *)sub_145d95c60;
    *(ptr_u *)&g_148fe3f20 = (void *)&g_148fe3f08;
    *(ptr_u *)&g_148fe3f38 = (void *)sub_145d95cc0;
    *(uint64_u *)&g_148fe3ef0 = v5;
    *(ptr_u *)&g_148fe3f40 = (void *)&g_148fe3f28;
    *(ptr_u *)&g_148fe3f48 = (void *)sub_145d95d20;
    *(ptr_u *)&g_148fe3f10 = (void *)&g_148fe3ef8;
    *(ptr_u *)&g_14abce390 = (void *)&g_148fe3f48;
    *(ptr_u *)&g_148fe3f30 = (void *)&g_148fe3f18;
    *(ptr_u *)&g_148fe3f50 = (void *)&g_148fe3f38;
    atexit(sub_1437cfd70);
    sub_145ef41f0(((struct s_1437d00b0_0 *)(&g_148fe3f68)));
    *(uint8_t *)&g_148fe3fef = 0;
    *(uint128_u *)&g_148fe3fd8 = 0;
    *(uint32_u *)&g_148fe3fe8 = 0;
    atexit(sub_1437cfdb0);
    sub_1453c8340(((struct s_140008d40_0 *)(&g_148fe4038)), ((void *)(&g_14678d1bb)));
    atexit(sub_1437cfe40);
    *(uint64_u *)&g_148fe4058 = 0;
    *(uint64_u *)&g_148fe4078 = 0;
    *(ptr_u *)&g_148fe4060 = (void *)sub_144084180;
    *(ptr_u *)&g_148fe4080 = (void *)sub_144084180;
    *(uint64_u *)&g_148fe4098 = 0;
    *(uint64_u *)&g_148fe40c8 = 0;
    *(uint64_u *)&g_148fe4048 = 0;
    *(uint64_u *)&g_148fe4068 = 0;
    *(uint64_u *)&g_148fe4088 = 0;
    *(uint64_u *)&g_148fe40a8 = 0;
    *(uint64_u *)&g_148fe40b8 = 0;
    *(uint64_u *)&g_148fe40d8 = 0;
    *(ptr_u *)&g_148fe40b0 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe40e0 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe4050 = (void *)sub_1440840c0;
    *(ptr_u *)&g_148fe4070 = (void *)sub_1440840c0;
    *(ptr_u *)&g_148fe4090 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe40c0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe40a0 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe40d0 = (void *)sub_144083f70;
    v6 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148fe40e8 = (void *)sub_145d95d80;
    *(ptr_u *)&g_148fe40f8 = (void *)sub_145d95d90;
    *(ptr_u *)&g_148fe4100 = (void *)&g_148fe40e8;
    *(ptr_u *)&g_148fe4108 = (void *)sub_145d95da0;
    *(ptr_u *)&g_148fe4110 = (void *)&g_148fe40f8;
    *(ptr_u *)&g_148fe4138 = (void *)sub_145a40d20;
    *(ptr_u *)&g_148fe4148 = (void *)sub_145a40c30;
    *(uint64_u *)&g_148fe40f0 = v6;
    *(ptr_u *)&g_148fe4180 = (void *)sub_145a1e160;
    *(ptr_u *)&g_148fe4118 = (void *)sub_145a40cd0;
    *(ptr_u *)&g_148fe4120 = (void *)&g_148fe4108;
    *(ptr_u *)&g_148fe4190 = (void *)sub_145a1e1b0;
    *(ptr_u *)&g_148fe4128 = (void *)sub_145a40d90;
    *(ptr_u *)&g_148fe4130 = (void *)&g_148fe4118;
    *(ptr_u *)&g_148fe4140 = (void *)&g_148fe4128;
    *(ptr_u *)&g_148fe41c0 = (void *)sub_145a1e080;
    *(ptr_u *)&g_148fe4158 = (void *)sub_145d95db0;
    *(ptr_u *)&g_148fe4150 = (void *)&g_148fe4138;
    *(ptr_u *)&g_148fe4160 = (void *)&g_148fe4148;
    *(ptr_u *)&g_148fe4170 = (void *)sub_145a1e2a0;
    *(ptr_u *)&g_148fe4178 = (void *)&g_148fe4158;
    *(ptr_u *)&g_148fe4188 = (void *)&g_148fe4170;
    *(ptr_u *)&g_148fe41a0 = (void *)sub_145a1e200;
    *(ptr_u *)&g_148fe4198 = (void *)&g_148fe4180;
    *(ptr_u *)&g_148fe41a8 = (void *)&g_148fe4190;
    *(ptr_u *)&g_148fe41b0 = (void *)sub_145a1e250;
    *(ptr_u *)&g_148fe41b8 = (void *)&g_148fe41a0;
    *(ptr_u *)&g_148fe41c8 = (void *)&g_148fe41b0;
    *(ptr_u *)&g_148fe41d8 = (void *)&g_148fe41e0;
    *(ptr_u *)&g_14abce390 = (void *)&g_148fe41c0;
    *(uint64_u *)&g_148fe41d0 = 1024;
    atexit(sub_1437cfe50);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint64_u *)v3;
    if (v7 == 0) {
        *(uint32_u *)&g_148fe6388 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v3;
    }
    if (v7 == 0) {
        *(uint32_u *)&g_148fe638c = 0;
    }
    v8 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148fe6390 = (void *)sub_145d95dc0;
    *(ptr_u *)&g_148fe63a0 = (void *)sub_145d95dd0;
    *(ptr_u *)&g_148fe63b0 = (void *)sub_145d95de0;
    *(ptr_u *)&g_148fe63a8 = (void *)&g_148fe6390;
    *(ptr_u *)&g_148fe63c0 = (void *)sub_145d95df0;
    *(ptr_u *)&g_148fe63d0 = (void *)sub_145d95e00;
    *(ptr_u *)&g_148fe63c8 = (void *)&g_148fe63b0;
    *(ptr_u *)&g_14abce390 = (void *)&g_148fe63d0;
    *(uint64_u *)&g_148fe6398 = v8;
    *(ptr_u *)&g_148fe63b8 = (void *)&g_148fe63a0;
    *(ptr_u *)&g_148fe63d8 = (void *)&g_148fe63c0;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148fe63e0))->ctor(0xdbec54d2);
    *(ptr_u *)&g_148fe63e0 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_148fe6410 = 90;
    *(uint8_t *)&g_148fe6414 = 0;
    v9 = *(uint32_u *)&g_148fe63ec;
    if ((*(uint64_u *)&g_148fe6400 | *(uint64_u *)&g_148fe63f0) == 0) {
        v10 = *(uint32_u *)&g_148fe63e8;
    } else {
        v10 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148fe6408))(&g_148fe63f0);
    }
    *(uint32_u *)&g_148fe6410 = (uint32_t)sub_141849450(v10 + v9, 90);
    atexit(sub_1437cfea0);
    v11 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148fe6418 = (void *)sub_145d95e10;
    *(ptr_u *)&g_148fe6428 = (void *)sub_145d95e20;
    *(ptr_u *)&g_148fe6438 = (void *)sub_145d95e30;
    *(ptr_u *)&g_148fe6430 = (void *)&g_148fe6418;
    *(ptr_u *)&g_14abce390 = (void *)&g_148fe6438;
    *(uint64_u *)&g_148fe6420 = v11;
    *(ptr_u *)&g_148fe6440 = (void *)&g_148fe6428;
    return (uint64_t)&g_148fe6418;
}
