#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c0cdf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/stats/stats_140350240.h"
#include "americas/src/sub_story/game/stats/stats_1404f4e60.h"
#include "americas/src/sub_story/game/peds/peds_140613c40.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_1412a7e50.h"
#include "americas/src/sub_story/game/control/control_1412c5ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_1419a1ca0.h"
#include "americas/src/sub_story/game/script/script_1419fe440.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/network/network_141dfd1c0.h"
#include "americas/src/sub_story/game/network/network_141dfd250.h"
#include "americas/src/sub_story/game/audio/audio_1440af380.h"
#include "americas/src/sub_story/game/audio/audio_1440af390.h"
#include "americas/src/sub_story/game/audio/audio_1440af3d0.h"
#include "americas/src/sub_story/game/network/network_1440af3f0.h"
#include "americas/src/sub_story/game/audio/audio_1440af400.h"
#include "americas/src/sub_story/game/audio/audio_1440af410.h"
#include "americas/src/sub_story/game/audio/audio_1440af560.h"
#include "americas/src/sub_story/game/audio/audio_1440af6a0.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145c0d220.h"
#include "americas/src/sub_story/game/audio/audio_145c0d2b0.h"
#include "americas/src/sub_story/game/audio/audio_145de46f0.h"
#include "americas/src/sub_story/game/audio/audio_145de4750.h"
#include "americas/src/sub_story/game/audio/audio_145de4770.h"
#include "americas/src/sub_story/game/audio/audio_145de4780.h"

int32_t sub_145c0cdf0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1499a7f00 = (void *)sub_145de46f0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1499a7f00;
    *(uint64_u *)&g_1499a7f08 = v1;
    ((struct class_1465a3b60 *)((struct class_1465a3b60 *)&g_1499a7f10))->ctor();
    atexit(sub_1440af380);
    *(uint64_u *)&g_1499a7f30 = 127;
    *(uint64_u *)&g_1499a7f28 = 0xffffffff00000000;
    *(uint32_u *)&g_1499a7f48 = 0x1ffff;
    *(uint32_u *)&g_1499a7f38 = 0;
    *(uint32_u *)&g_1499a7f44 = 1000;
    *(uint64_u *)&g_1499a80d0 = 127;
    *(uint64_u *)&g_1499a80c8 = 0xffffffff00000000;
    *(uint32_u *)&g_1499a80d8 = 0;
    *(uint32_u *)&g_1499a80e4 = 1000;
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1499a80e8 = (void *)sub_145de4750;
    *(ptr_u *)&g_1499a80f8 = (void *)sub_145de4760;
    *(ptr_u *)&g_1499a8108 = (void *)sub_145de4770;
    *(ptr_u *)&g_1499a8100 = (void *)&g_1499a80e8;
    *(ptr_u *)&g_14abce390 = (void *)&g_1499a8108;
    *(uint64_u *)&g_1499a80f0 = v2;
    *(ptr_u *)&g_1499a8110 = (void *)&g_1499a80f8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        *(uint32_u *)&g_1499a8118 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        *(uint32_u *)&g_1499a811c = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        *(uint32_u *)&g_1499a8120 = 0;
    }
    ((struct class_1465a3d10 *)((struct class_1465a3d10 *)&g_1499f7280))->ctor();
    atexit(sub_1440af390);
    sub_145c0d220();
    *(uint64_u *)&g_1499a91f8 = 128;
    *(uint32_u *)&g_1499a8370 = 0;
    *(uint32_u *)&g_1499a8378 = 4;
    *(uint16_u *)&g_1499a837c = 0;
    *(uint32_u *)&g_1499a8580 = 0;
    *(uint32_u *)&g_1499a8588 = 4;
    *(uint16_u *)&g_1499a858c = 0;
    *(uint32_u *)&g_1499a8790 = 0;
    *(uint32_u *)&g_1499a8798 = 4;
    *(uint16_u *)&g_1499a879c = 0;
    *(uint32_u *)&g_1499a89a0 = 0;
    *(uint32_u *)&g_1499a89a8 = 4;
    *(uint16_u *)&g_1499a89ac = 0;
    *(uint32_u *)&g_1499a8bb0 = 0;
    *(uint32_u *)&g_1499a8bb8 = 4;
    *(uint16_u *)&g_1499a8bbc = 0;
    *(uint32_u *)&g_1499a8dc0 = 0;
    *(uint32_u *)&g_1499a8dc8 = 4;
    *(uint16_u *)&g_1499a8dcc = 0;
    *(uint32_u *)&g_1499a8fd0 = 0;
    *(uint32_u *)&g_1499a8fd8 = 4;
    *(uint16_u *)&g_1499a8fdc = 0;
    *(uint32_u *)&g_1499a91e0 = 0;
    *(uint32_u *)&g_1499a91e8 = 4;
    *(uint16_u *)&g_1499a91ec = 0;
    *(uint32_u *)&g_1499a91f0 = 0;
    atexit(sub_1440af3d0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1499a9e00))->ctor(0x20967666);
    *(ptr_u *)&g_1499a9e00 = (void *)&g_146719cd0;
    *(uint16_u *)&g_1499a9e30 = 1;
    ((struct class_146719cd0 *)((struct class_146719cd0 *)&g_1499a9e00))->vf0();
    atexit(sub_1440af3f0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)v3;
    if (v5 == 0) {
        *(uint64_u *)&g_1499a9e38 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint64_u *)v3;
    }
    if (v5 == 0) {
        *(uint32_u *)&g_1499a9e40 = 0;
    }
    v6 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1499a9e78 = (void *)sub_145de4780;
    *(ptr_u *)&g_1499a9e88 = (void *)sub_145de4790;
    *(ptr_u *)&g_1499a9e98 = (void *)sub_145de47a0;
    *(ptr_u *)&g_1499a9e90 = (void *)&g_1499a9e78;
    *(ptr_u *)&g_14abce390 = (void *)&g_1499a9e98;
    *(uint64_u *)&g_1499a9e80 = v6;
    *(ptr_u *)&g_1499a9ea0 = (void *)&g_1499a9e88;
    ((struct class_1465a4260 *)((struct class_1465a4260 *)&g_1499a9ea8))->ctor();
    atexit(sub_1440af400);
    v7 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1499a9ec0 = (void *)sub_145de47b0;
    *(uint128_u *)&g_1499a9ed0 = 0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1499a9ec0;
    *(uint64_u *)&g_1499a9ec8 = v7;
    return atexit(sub_1440af410);
}
