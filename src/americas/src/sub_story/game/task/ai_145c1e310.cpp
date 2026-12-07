#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c1e310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_141607eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_1419a1ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2a740.h"
#include "americas/src/sub_story/game/physics/physics_141c74450.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9bfb0.h"
#include "americas/src/sub_story/game/task/ai_141cc84a0.h"
#include "americas/src/sub_story/game/task/ai_141cccf60.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a200.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2ca70.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2cb90.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2cc20.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2ccb0.h"
#include "americas/src/sub_story/game/audio/audio_141d2ec40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d322e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4c370.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/physics/physics_141e0ec00.h"
#include "americas/src/sub_story/game/physics/physics_141e0ec90.h"
#include "americas/src/sub_story/game/physics/physics_141e0ed20.h"
#include "americas/src/sub_story/game/physics/physics_141e0edc0.h"
#include "americas/src/sub_story/game/task/ai_143465e40.h"
#include "americas/src/sub_story/game/task/ai_143465e50.h"
#include "americas/src/sub_story/game/task/ai_143465e60.h"
#include "americas/src/sub_story/game/task/ai_143465e70.h"
#include "americas/src/sub_story/game/task/ai_143465e80.h"
#include "americas/src/sub_story/game/task/ai_143465ec0.h"
#include "americas/src/sub_story/game/task/ai_143465ed0.h"
#include "americas/src/sub_story/game/task/ai_143465ee0.h"
#include "americas/src/sub_story/game/task/ai_143465ef0.h"
#include "americas/src/sub_story/game/task/ai_143465f00.h"
#include "americas/src/sub_story/game/peds/peds_14347f1f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14593a910.h"
#include "americas/src/sub_story/game/peds/peds_145986c50.h"
#include "americas/src/sub_story/game/task/ai_145c1ecf0.h"
#include "americas/src/sub_story/game/task/ai_145d59bf0.h"
#include "americas/src/sub_story/game/task/ai_145d59c00.h"
#include "americas/src/sub_story/game/task/ai_145d59c60.h"
#include "americas/src/sub_story/game/task/ai_145d59c70.h"
#include "americas/src/sub_story/game/task/ai_145d59c90.h"

int32_t sub_145c1e310(void)
{
    uint64_t v1, v2, v3, v4, v5;

    ((struct class_14640b500 *)((struct class_14640b500 *)&g_148764f10))->ctor();
    atexit(sub_143465e40);
    ((struct class_14640b940 *)((struct class_14640b940 *)&g_14a9510b8))->ctor();
    atexit(sub_143465e50);
    ((struct class_14640c2b0 *)((struct class_14640c2b0 *)&g_148764f28))->ctor();
    atexit(sub_143465e60);
    ((struct class_14640c770 *)((struct class_14640c770 *)&g_148764f50))->ctor();
    atexit(sub_143465e70);
    ((struct class_14640d570 *)((struct class_14640d570 *)&g_14a951a68))->ctor();
    atexit(sub_143465e80);
    ((struct class_14640da30 *)((struct class_14640da30 *)&g_14a94feb0))->ctor();
    atexit(sub_143465ec0);
    ((struct class_14640dfb0 *)((struct class_14640dfb0 *)&g_1487670a8))->ctor();
    atexit(sub_143465ed0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148764f70))->ctor(0xa9fd6883);
    *(ptr_u *)&g_148764f70 = (void *)&g_146719cd0;
    *(uint16_u *)&g_148764fa0 = 1;
    ((struct class_146719cd0 *)((struct class_146719cd0 *)&g_148764f70))->vf0();
    atexit(sub_143465ee0);
    ((struct class_14640e530 *)((struct class_14640e530 *)&g_148764fa8))->ctor();
    atexit(sub_143465ef0);
    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148765000 = 0;
    *(ptr_u *)&g_148765008 = (void *)sub_140004380;
    *(ptr_u *)&g_148765080 = (void *)sub_145986f40;
    *(ptr_u *)&g_148765090 = (void *)sub_1459870e0;
    *(uint64_u *)&g_148764fc0 = 0;
    *(uint64_u *)&g_148764fd0 = 0;
    *(uint64_u *)&g_148764fe0 = 0;
    *(uint64_u *)&g_148764ff0 = 0;
    *(uint64_u *)&g_148765010 = 0;
    *(uint64_u *)&g_148765020 = 0;
    *(uint64_u *)&g_148765030 = 0;
    *(uint64_u *)&g_148765040 = 0;
    *(uint64_u *)&g_148765050 = 0;
    *(uint64_u *)&g_148765060 = 0;
    *(uint128_u *)&g_1487650e0 = 0;
    *(uint128_u *)&g_1487650f8 = 0;
    *(uint128_u *)&g_148765110 = 0;
    *(uint128_u *)&g_148765128 = 0;
    *(uint128_u *)&g_148765140 = 0;
    *(uint128_u *)&g_148765158 = 0;
    *(uint128_u *)&g_148765170 = 0;
    *(uint128_u *)&g_148765188 = 0;
    *(ptr_u *)&g_148764fc8 = (void *)sub_144084070;
    *(ptr_u *)&g_148764fd8 = (void *)sub_144084030;
    *(ptr_u *)&g_148764fe8 = (void *)sub_144084070;
    *(ptr_u *)&g_148764ff8 = (void *)sub_144084030;
    *(ptr_u *)&g_148765018 = (void *)sub_144084070;
    *(ptr_u *)&g_148765028 = (void *)sub_144084030;
    *(ptr_u *)&g_148765038 = (void *)sub_144084070;
    *(ptr_u *)&g_148765048 = (void *)sub_144084030;
    *(ptr_u *)&g_148765058 = (void *)sub_144084070;
    *(ptr_u *)&g_148765068 = (void *)sub_144084030;
    *(uint32_u *)&g_1487651a0 = 1;
    *(ptr_u *)&g_148765070 = (void *)sub_145986fd0;
    *(ptr_u *)&g_1487650a0 = (void *)sub_145987130;
    *(ptr_u *)&g_1487650b0 = (void *)sub_145987020;
    *(ptr_u *)&g_148765088 = (void *)&g_148765070;
    *(ptr_u *)&g_1487650c0 = (void *)sub_145d59bf0;
    *(ptr_u *)&g_1487650d0 = (void *)sub_145986c50;
    *(uint64_u *)&g_148765078 = v1;
    *(ptr_u *)&g_1487650a8 = (void *)&g_148765090;
    *(ptr_u *)&g_14abce390 = (void *)&g_1487650d0;
    *(ptr_u *)&g_148765098 = (void *)&g_148765080;
    *(ptr_u *)&g_1487650c8 = (void *)&g_1487650b0;
    *(ptr_u *)&g_1487650b8 = (void *)&g_1487650a0;
    *(ptr_u *)&g_1487650d8 = (void *)&g_1487650c0;
    sub_145c1ecf0(((struct s_14197e000_0 *)(&g_1487651a8)));
    atexit(sub_143465f00);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148765288 = 0;
    *(uint64_u *)&g_148765298 = 0;
    *(uint64_u *)&g_1487652a8 = 0;
    *(ptr_u *)&g_1487652a0 = (void *)sub_144084070;
    *(ptr_u *)&g_1487652b0 = (void *)sub_144084030;
    *(ptr_u *)&g_148765290 = (void *)sub_140004380;
    *(ptr_u *)&g_1487652c8 = (void *)sub_145d59c10;
    *(ptr_u *)&g_1487652d8 = (void *)sub_145d59c20;
    *(ptr_u *)&g_1487652b8 = (void *)sub_145d59c00;
    *(ptr_u *)&g_1487652e8 = (void *)sub_145d59c30;
    *(ptr_u *)&g_1487652f8 = (void *)sub_145d59c40;
    *(ptr_u *)&g_1487652d0 = (void *)&g_1487652b8;
    *(ptr_u *)&g_148765308 = (void *)sub_145d59c50;
    *(ptr_u *)&g_148765318 = (void *)sub_145987180;
    *(uint64_u *)&g_1487652c0 = v2;
    *(ptr_u *)&g_1487652f0 = (void *)&g_1487652d8;
    *(ptr_u *)&g_148765328 = (void *)sub_145d59c60;
    *(ptr_u *)&g_148765338 = (void *)sub_1459871d0;
    *(ptr_u *)&g_1487652e0 = (void *)&g_1487652c8;
    *(ptr_u *)&g_148765310 = (void *)&g_1487652f8;
    *(ptr_u *)&g_148765348 = (void *)sub_145d59c70;
    *(ptr_u *)&g_148765358 = (void *)sub_145d59c80;
    *(ptr_u *)&g_148765300 = (void *)&g_1487652e8;
    *(ptr_u *)&g_148765330 = (void *)&g_148765318;
    *(ptr_u *)&g_148765368 = (void *)sub_145986e00;
    *(ptr_u *)&g_148765378 = (void *)sub_145986d80;
    *(ptr_u *)&g_148765320 = (void *)&g_148765308;
    *(ptr_u *)&g_148765350 = (void *)&g_148765338;
    *(ptr_u *)&g_148765388 = (void *)sub_145d59c90;
    *(ptr_u *)&g_148765398 = (void *)sub_145986ee0;
    *(ptr_u *)&g_148765340 = (void *)&g_148765328;
    *(ptr_u *)&g_148765370 = (void *)&g_148765358;
    *(ptr_u *)&g_1487653a8 = (void *)sub_145986e60;
    *(ptr_u *)&g_1487653b8 = (void *)sub_145986d10;
    *(uint64_u *)&g_148765250 = 0x4120000000000000;
    *(ptr_u *)&g_148765360 = (void *)&g_148765348;
    *(ptr_u *)&g_148765390 = (void *)&g_148765378;
    *(ptr_u *)&g_14abce390 = (void *)&g_1487653b8;
    *(ptr_u *)&g_148765380 = (void *)&g_148765368;
    *(ptr_u *)&g_1487653b0 = (void *)&g_148765398;
    *(ptr_u *)&g_1487653a0 = (void *)&g_148765388;
    *(ptr_u *)&g_1487653c0 = (void *)&g_1487653a8;
    ((struct class_146410680 *)((struct class_146410680 *)&g_1487653c8))->ctor();
    atexit(sub_143466040);
    ((struct class_146411960 *)((struct class_146411960 *)&g_14a02dfd8))->ctor();
    atexit(sub_143466050);
    *(uint64_u *)&g_1487654e0 = 0;
    *(uint64_u *)&g_148765500 = 0;
    *(uint64_u *)&g_1487654d0 = 0;
    *(uint64_u *)&g_1487654f0 = 0;
    *(uint64_u *)&g_148765510 = 0;
    *(uint64_u *)&g_1487654c0 = 0;
    *(ptr_u *)&g_1487654e8 = (void *)sub_140004380;
    *(ptr_u *)&g_1487654d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_1487654c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148765540 = (void *)sub_14593abb0;
    *(ptr_u *)&g_148765508 = (void *)sub_140004380;
    *(ptr_u *)&g_1487654f8 = (void *)sub_140004380;
    *(ptr_u *)&g_148765550 = (void *)sub_14593b1d0;
    *(ptr_u *)&g_148765520 = (void *)sub_14593ab60;
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148765518 = (void *)sub_140004380;
    *(ptr_u *)&g_148765580 = (void *)sub_14593b010;
    *(ptr_u *)&g_148765530 = (void *)sub_14593ab10;
    *(ptr_u *)&g_148765538 = (void *)&g_148765520;
    *(ptr_u *)&g_148765590 = (void *)sub_14593af70;
    *(ptr_u *)&g_148765560 = (void *)sub_14593b110;
    *(ptr_u *)&g_148765558 = (void *)&g_148765540;
    *(ptr_u *)&g_1487655c0 = (void *)sub_14593afc0;
    *(ptr_u *)&g_148765570 = (void *)sub_14593b0c0;
    *(ptr_u *)&g_148765578 = (void *)&g_148765560;
    *(ptr_u *)&g_1487655d0 = (void *)sub_14593aee0;
    *(uint64_u *)&g_148765528 = v3;
    *(ptr_u *)&g_1487655a0 = (void *)sub_14593ae90;
    *(ptr_u *)&g_148765598 = (void *)&g_148765580;
    *(ptr_u *)&g_148765600 = (void *)sub_14593ac50;
    *(ptr_u *)&g_148765548 = (void *)&g_148765530;
    *(ptr_u *)&g_1487655b0 = (void *)sub_14593ae20;
    *(ptr_u *)&g_1487655b8 = (void *)&g_1487655a0;
    *(ptr_u *)&g_148765610 = (void *)sub_14593aca0;
    *(ptr_u *)&g_148765568 = (void *)&g_148765550;
    *(ptr_u *)&g_1487655e0 = (void *)sub_14593ad90;
    *(ptr_u *)&g_1487655d8 = (void *)&g_1487655c0;
    *(ptr_u *)&g_148765640 = (void *)sub_14593a990;
    *(ptr_u *)&g_148765588 = (void *)&g_148765570;
    *(ptr_u *)&g_1487655f0 = (void *)sub_14593ac00;
    *(ptr_u *)&g_1487655f8 = (void *)&g_1487655e0;
    *(ptr_u *)&g_1487655a8 = (void *)&g_148765590;
    *(ptr_u *)&g_148765620 = (void *)sub_14593acf0;
    *(ptr_u *)&g_148765618 = (void *)&g_148765600;
    *(ptr_u *)&g_1487655c8 = (void *)&g_1487655b0;
    *(ptr_u *)&g_148765630 = (void *)sub_14593ad40;
    *(ptr_u *)&g_148765638 = (void *)&g_148765620;
    *(ptr_u *)&g_1487655e8 = (void *)&g_1487655d0;
    *(ptr_u *)&g_14abce390 = (void *)&g_148765640;
    *(ptr_u *)&g_148765608 = (void *)&g_1487655f0;
    *(ptr_u *)&g_148765628 = (void *)&g_148765610;
    *(ptr_u *)&g_148765648 = (void *)&g_148765630;
    ((struct class_146411e30 *)((struct class_146411e30 *)&g_148efa018))->ctor();
    atexit(sub_1434660b0);
    ((struct class_1464127b0 *)((struct class_1464127b0 *)&g_148765650))->ctor();
    atexit(sub_143466110);
    ((struct class_146412c70 *)((struct class_146412c70 *)&g_148765698))->ctor();
    atexit(sub_143466120);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v5 = *(uint64_u *)v4;
    if (v5 == 0) {
        *(uint32_u *)&g_1487656f0 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint64_u *)v4;
    }
    if (v5 == 0) {
        *(uint32_u *)&g_148765714 = 0;
    }
    *(uint128_u *)&g_148765718 = 0;
    atexit(sub_143466130);
    ((struct class_146414060 *)((struct class_146414060 *)&g_14908fd00))->ctor();
    atexit(sub_143466170);
    ((struct class_1464145e0 *)((struct class_1464145e0 *)&g_149e449c0))->ctor();
    atexit(sub_143466180);
    ((struct class_1464152e0 *)((struct class_1464152e0 *)&g_148765730))->ctor();
    atexit(sub_143466190);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148765748))->ctor(0xe9db7825);
    *(ptr_u *)&g_148765748 = (void *)&g_146719cd0;
    *(uint16_u *)&g_148765778 = 1;
    ((struct class_146719cd0 *)((struct class_146719cd0 *)&g_148765748))->vf0();
    atexit(sub_1434661a0);
    ((struct class_146415df0 *)((struct class_146415df0 *)&g_148765788))->ctor();
    atexit(sub_1434661b0);
    *(uint64_u *)&g_1487657b0 = 0x3f33333300000000;
    *(uint64_u *)(((char *)((void *)&g_1487657b0)) + 8) = 0x3f0000003fb2b8c2;
    *(uint8_t *)&g_1487657c0 = 0;
    *(uint32_u *)&g_1487657c4 = 0x3ecccccd;
    *(uint8_t *)&g_1487657c8 = 0;
    ((struct class_146417700 *)((struct class_146417700 *)&g_1487657d0))->ctor();
    atexit(sub_1434661c0);
    ((struct class_146417b50 *)((struct class_146417b50 *)&g_1492debb0))->ctor();
    return atexit(sub_1434661d0);
}
