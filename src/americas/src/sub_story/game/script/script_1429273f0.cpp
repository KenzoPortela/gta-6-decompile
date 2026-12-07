#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429273f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/network/network_141849450.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/animation/animation_141d5ec00.h"
#include "americas/src/sub_story/game/script/script_142927aa0.h"
#include "americas/src/sub_story/game/script/script_142927e20.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_14581f5f0.h"
#include "americas/src/sub_story/game/audio/audio_14581f650.h"
#include "americas/src/sub_story/game/stats/stats_14589b600.h"
#include "americas/src/sub_story/game/stats/stats_14589b660.h"
#include "americas/src/sub_story/game/renderer/renderer_145a33280.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa5060.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7680.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd76d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7720.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7730.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7740.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd77a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7800.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7860.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd78c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd78d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7930.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7940.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd79a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7a00.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7a60.h"

uint64_t sub_1429273f0(void)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v6, v7, v8, v9;
    uint8_t v5;
    uint8_t local_68[52];
    uint8_t local_34[28];

    *(v256_u *)&g_147bb4938 = v256(0, 0, 0, 0);
    atexit(sub_142927aa0);
    *(uint64_u *)&g_147bb4960 = 127;
    *(uint64_u *)&g_147bb4958 = 0xffffffff00000000;
    *(uint32_u *)&g_147bb4968 = 0;
    *(uint32_u *)&g_147bb4974 = 1000;
    *(v256_u *)&g_147bb4be8 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147bb4c08 = 0;
    atexit(sub_142927b40);
    *(uint64_u *)&g_147bb4c30 = 0;
    *(v256_u *)&g_147bb4c10 = v256(0, 0, 0, 0);
    atexit(sub_142927c30);
    *(uint64_u *)&g_147bb4c58 = 0;
    *(v256_u *)&g_147bb4c38 = v256(0, 0, 0, 0);
    atexit(sub_142927d20);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147bb4c60))->ctor(0xe3ae717a);
    *(ptr_u *)&g_147bb4c60 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_147bb4c90 = 0x15180;
    *(uint8_t *)&g_147bb4c94 = 0;
    v1 = *(uint32_u *)&g_147bb4c6c;
    if ((*(uint64_u *)&g_147bb4c80 | *(uint64_u *)&g_147bb4c70) == 0) {
        v2 = *(uint32_u *)&g_147bb4c68;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147bb4c88))(&g_147bb4c70);
    }
    *(uint32_u *)&g_147bb4c90 = (uint32_t)sub_141849450(v2 + v1, 0x15180);
    atexit(sub_142927e10);
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bb4e98 = (void *)sub_145cd7680;
    *(ptr_u *)&g_147bb4ec8 = (void *)sub_145aa50d0;
    *(ptr_u *)&g_147bb4f08 = (void *)sub_145cd76d0;
    *(uint64_u *)&g_147bb4e78 = 0;
    *(uint64_u *)&g_147bb4e88 = 0;
    *(uint64_u *)&g_147bb4ea8 = 0;
    *(uint64_u *)&g_147bb4eb8 = 0;
    *(uint64_u *)&g_147bb4ee8 = 0;
    *(uint64_u *)&g_147bb4ef8 = 0;
    *(ptr_u *)&g_147bb4e80 = (void *)sub_144084070;
    *(ptr_u *)&g_147bb4e90 = (void *)sub_144084030;
    *(ptr_u *)&g_147bb4eb0 = (void *)sub_144084070;
    *(ptr_u *)&g_147bb4ec0 = (void *)sub_144084030;
    *(ptr_u *)&g_147bb4ef0 = (void *)sub_144084070;
    *(ptr_u *)&g_147bb4f00 = (void *)sub_144084030;
    *(ptr_u *)&g_147bb4ed0 = (void *)&g_147bb4e98;
    *(ptr_u *)&g_147bb4ed8 = (void *)sub_145aa5060;
    *(ptr_u *)&g_147bb4f38 = (void *)sub_145cd7720;
    *(ptr_u *)&g_147bb4f10 = (void *)&g_147bb4ed8;
    *(uint64_u *)&g_147bb4ea0 = v3;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bb4f38;
    *(ptr_u *)&g_147bb4ee0 = (void *)&g_147bb4ec8;
    *(ptr_u *)&g_147bb4f40 = (void *)&g_147bb4f08;
    *(uint64_u *)&local_68[32] = 0xcfc9c6c7cec5c2d0;
    *(uint64_u *)&local_68[40] = 0xd0e2e0dad499a3cd;
    *(uint32_u *)&local_68[47] = 0x72dddcd0;
    *(uint8_t *)&local_68[51] = 1;
    v4 = 0;
    v5 = 160;
    do {
        v6 = (uint64_t)local_68 + v4;
        *(uint8_t *)(v6 + 52) = *(uint8_t *)(v6 + 32) + v5;
        v4 = v4 + 1;
        v5 = v5 - 1;
    } while (v4 != 19);
    v7 = strlen(local_34);
    sub_1401bd1f0(((struct s_140008d40_0 *)(&g_147bb4f48)), local_34, (uint32_t)v7);
    if (*(uint8_t *)&local_68[51] == 1) {
        v8 = 0xffffffffffffffed;
        do {
            *(uint8_t *)(local_68 + v8 + 71) = 0;
            v8 = v8 + 1;
        } while (v8 != 0);
    }
    atexit(sub_142927e20);
    *(uint64_u *)&g_147bb4f60 = 127;
    *(uint64_u *)&g_147bb4f58 = 0xffffffff00000000;
    *(uint32_u *)&g_147bb4f68 = 0;
    *(uint32_u *)&g_147bb4f74 = 1000;
    *(uint64_u *)&g_147bb4f88 = 127;
    *(uint64_u *)&g_147bb4f80 = 0xffffffff00000000;
    *(uint32_u *)&g_147bb4f90 = 0;
    *(uint32_u *)&g_147bb4f9c = 1000;
    *(uint64_u *)&g_147bb4fa8 = 127;
    *(uint64_u *)&g_147bb4fa0 = 0xffffffff00000000;
    *(uint32_u *)&g_147bb4fb0 = 0;
    *(uint32_u *)&g_147bb4fbc = 1000;
    *(uint64_u *)&g_147bb4fc8 = 127;
    *(uint64_u *)&g_147bb4fc0 = 0xffffffff00000000;
    *(uint32_u *)&g_147bb4fd0 = 0;
    *(uint32_u *)&g_147bb4fdc = 1000;
    *(uint64_u *)&g_147bb4fe8 = 127;
    *(uint64_u *)&g_147bb4fe0 = 0xffffffff00000000;
    *(uint32_u *)&g_147bb4ff0 = 0;
    *(uint32_u *)&g_147bb4ffc = 1000;
    *(ptr_u *)&g_147bb5010 = (void *)sub_145cd7730;
    *(uint64_u *)&g_147bb5080 = 0;
    *(uint64_u *)&g_147bb5190 = 0;
    *(uint64_u *)&g_147bb51a0 = 0;
    *(uint64_u *)&g_147bb51b0 = 0;
    *(uint64_u *)&g_147bb51c0 = 0;
    *(uint64_u *)&g_147bb51d0 = 0;
    *(uint64_u *)&g_147bb51e0 = 0;
    *(uint64_u *)&g_147bb51f0 = 0;
    *(uint64_u *)&g_147bb5200 = 0;
    *(uint64_u *)&g_147bb5210 = 0;
    *(uint64_u *)&g_147bb5220 = 0;
    *(uint64_u *)&g_147bb5040 = 0;
    *(uint64_u *)&g_147bb5050 = 0;
    *(uint64_u *)&g_147bb5070 = 0;
    *(uint64_u *)&g_147bb5140 = 0;
    *(uint64_u *)&g_147bb5150 = 0;
    *(uint64_u *)&g_147bb5180 = 0;
    *(ptr_u *)&g_147bb5198 = (void *)sub_144084070;
    *(ptr_u *)&g_147bb51a8 = (void *)sub_144084030;
    *(ptr_u *)&g_147bb51b8 = (void *)sub_144084070;
    *(ptr_u *)&g_147bb51c8 = (void *)sub_144084030;
    *(ptr_u *)&g_147bb51d8 = (void *)sub_144084070;
    *(ptr_u *)&g_147bb51e8 = (void *)sub_144084030;
    *(ptr_u *)&g_147bb51f8 = (void *)sub_144084070;
    *(ptr_u *)&g_147bb5208 = (void *)sub_144084030;
    *(ptr_u *)&g_147bb5218 = (void *)sub_144084070;
    *(ptr_u *)&g_147bb5228 = (void *)sub_144084030;
    v9 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bb5020 = (void *)sub_14589b600;
    *(ptr_u *)&g_147bb5000 = (void *)sub_14589b670;
    *(ptr_u *)&g_147bb5088 = (void *)sub_140004380;
    *(ptr_u *)&g_147bb5230 = (void *)sub_145cd7a60;
    *(ptr_u *)&g_147bb5030 = (void *)sub_145cd7740;
    *(ptr_u *)&g_147bb50b0 = (void *)sub_145cd77a0;
    *(ptr_u *)&g_147bb5018 = (void *)&g_147bb5000;
    *(ptr_u *)&g_147bb5060 = (void *)sub_145a33360;
    *(ptr_u *)&g_147bb5068 = (void *)&g_147bb5030;
    *(ptr_u *)&g_147bb50c0 = (void *)sub_145cd7800;
    *(ptr_u *)&g_147bb5038 = (void *)&g_147bb5020;
    *(ptr_u *)&g_147bb5090 = (void *)sub_14581f660;
    *(ptr_u *)&g_147bb5098 = (void *)&g_147bb5060;
    *(ptr_u *)&g_147bb50f0 = (void *)sub_145cd78d0;
    *(ptr_u *)&g_147bb5048 = (void *)sub_140004380;
    *(ptr_u *)&g_147bb5058 = (void *)sub_140004380;
    *(ptr_u *)&g_147bb5078 = (void *)sub_140004380;
    *(ptr_u *)&g_147bb5148 = (void *)sub_140004380;
    *(ptr_u *)&g_147bb5158 = (void *)sub_140004380;
    *(ptr_u *)&g_147bb5188 = (void *)sub_140004380;
    *(uint64_u *)&g_147bb5008 = v9;
    *(ptr_u *)&g_147bb50a0 = (void *)sub_14581f5f0;
    *(ptr_u *)&g_147bb50b8 = (void *)&g_147bb50a0;
    *(ptr_u *)&g_147bb5100 = (void *)sub_145cd7930;
    *(ptr_u *)&g_147bb5240 = (void *)sub_145a33450;
    *(ptr_u *)&g_147bb5248 = (void *)&g_147bb5230;
    *(ptr_u *)&g_147bb5028 = (void *)&g_147bb5010;
    *(ptr_u *)&g_147bb50d0 = (void *)sub_145cd7860;
    *(ptr_u *)&g_147bb50d8 = (void *)&g_147bb50c0;
    *(ptr_u *)&g_147bb5130 = (void *)sub_145cd7a00;
    *(ptr_u *)&g_147bb5250 = (void *)sub_145a33280;
    *(ptr_u *)&g_147bb5258 = (void *)&g_147bb5240;
    *(ptr_u *)&g_147bb50a8 = (void *)&g_147bb5090;
    *(ptr_u *)&g_147bb50e0 = (void *)sub_145cd78c0;
    *(ptr_u *)&g_147bb50f8 = (void *)&g_147bb50e0;
    *(ptr_u *)&g_147bb5160 = (void *)sub_145a333b0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bb5250;
    *(ptr_u *)&g_147bb50c8 = (void *)&g_147bb50b0;
    *(ptr_u *)&g_147bb5110 = (void *)sub_145cd7940;
    *(ptr_u *)&g_147bb5118 = (void *)&g_147bb5100;
    *(ptr_u *)&g_147bb5238 = (void *)&g_147bb5170;
    *(ptr_u *)&g_147bb50e8 = (void *)&g_147bb50d0;
    *(ptr_u *)&g_147bb5120 = (void *)sub_145cd79a0;
    *(ptr_u *)&g_147bb5138 = (void *)&g_147bb5120;
    *(ptr_u *)&g_147bb5108 = (void *)&g_147bb50f0;
    *(ptr_u *)&g_147bb5170 = (void *)sub_145a33400;
    *(ptr_u *)&g_147bb5178 = (void *)&g_147bb5160;
    *(ptr_u *)&g_147bb5128 = (void *)&g_147bb5110;
    *(ptr_u *)&g_147bb5168 = (void *)&g_147bb5130;
    return (uint64_t)&g_147bb5250;
}
