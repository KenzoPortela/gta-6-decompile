#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/renderer/renderer_141cecad0.h"
#include "americas/src/sub_story/game/peds/peds_141cfc810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d329c0.h"
#include "americas/src/sub_story/game/peds/peds_14206d8b0.h"
#include "americas/src/sub_story/game/animation/animation_142bf4bb0.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26b90.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26bc0.h"
#include "americas/src/sub_story/game/audio/audio_143a26bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26c10.h"
#include "americas/src/sub_story/game/peds/peds_143a402d0.h"
#include "americas/src/sub_story/game/peds/peds_143a57170.h"
#include "americas/src/sub_story/game/peds/peds_143a571a0.h"
#include "americas/src/sub_story/game/peds/peds_143a571d0.h"
#include "americas/src/sub_story/game/peds/peds_1442c1320.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_145741480.h"
#include "americas/src/sub_story/game/network/network_145912f60.h"
#include "americas/src/sub_story/game/task/ai_145929d30.h"
#include "americas/src/sub_story/game/network/network_1459375b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5f00.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5f80.h"
#include "americas/src/sub_story/game/peds/peds_145d9bcf0.h"
#include "americas/src/sub_story/game/peds/peds_145d9bd40.h"

int32_t sub_145bc5320(void)
{
    uint64_t v1, v2, v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_1491ace7c = 0;
        *(uint64_u *)&g_1491ace74 = 0;
    }
    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1491acf00 = 0;
    *(ptr_u *)&g_1491acf08 = (void *)sub_140004380;
    *(uint64_u *)&g_1491acf10 = 0;
    *(ptr_u *)&g_1491acf30 = (void *)sub_14592b6e0;
    *(ptr_u *)&g_1491acf40 = (void *)sub_14592b730;
    *(ptr_u *)&g_1491acf18 = (void *)sub_140004380;
    *(ptr_u *)&g_1491acf50 = (void *)sub_14592be80;
    *(ptr_u *)&g_1491acf60 = (void *)sub_14592bdb0;
    *(ptr_u *)&g_1491acf20 = (void *)sub_14592be30;
    *(ptr_u *)&g_1491acf70 = (void *)sub_14592bd00;
    *(ptr_u *)&g_1491acf80 = (void *)sub_14592b780;
    *(uint64_u *)&g_1491acf28 = v1;
    *(ptr_u *)&g_1491acf38 = (void *)&g_1491acf20;
    *(ptr_u *)&g_1491acf90 = (void *)sub_14592b7d0;
    *(ptr_u *)&g_1491acfa0 = (void *)sub_14592b820;
    *(ptr_u *)&g_1491acf48 = (void *)&g_1491acf30;
    *(ptr_u *)&g_1491acf58 = (void *)&g_1491acf40;
    *(ptr_u *)&g_1491acfb0 = (void *)sub_14592b870;
    *(ptr_u *)&g_1491acfc0 = (void *)sub_14592b8c0;
    *(ptr_u *)&g_1491acf68 = (void *)&g_1491acf50;
    *(ptr_u *)&g_1491acf78 = (void *)&g_1491acf60;
    *(ptr_u *)&g_1491acfd0 = (void *)sub_14592b910;
    *(ptr_u *)&g_1491acfe0 = (void *)sub_14592b960;
    *(ptr_u *)&g_1491acf88 = (void *)&g_1491acf70;
    *(ptr_u *)&g_1491acf98 = (void *)&g_1491acf80;
    *(ptr_u *)&g_1491acff0 = (void *)sub_14592b9b0;
    *(ptr_u *)&g_1491ad000 = (void *)sub_14592ba00;
    *(ptr_u *)&g_1491acfa8 = (void *)&g_1491acf90;
    *(ptr_u *)&g_1491acfb8 = (void *)&g_1491acfa0;
    *(ptr_u *)&g_1491ad010 = (void *)sub_14592ba50;
    *(ptr_u *)&g_1491ad020 = (void *)sub_14592baa0;
    *(ptr_u *)&g_1491acfc8 = (void *)&g_1491acfb0;
    *(ptr_u *)&g_1491acfd8 = (void *)&g_1491acfc0;
    *(ptr_u *)&g_1491ad030 = (void *)sub_14592baf0;
    *(ptr_u *)&g_1491ad040 = (void *)sub_14592bb40;
    *(ptr_u *)&g_1491acfe8 = (void *)&g_1491acfd0;
    *(ptr_u *)&g_1491acff8 = (void *)&g_1491acfe0;
    *(ptr_u *)&g_1491ad050 = (void *)sub_14592bcb0;
    *(ptr_u *)&g_1491ad060 = (void *)sub_14592bc30;
    *(ptr_u *)&g_1491ad008 = (void *)&g_1491acff0;
    *(ptr_u *)&g_1491ad018 = (void *)&g_1491ad000;
    *(ptr_u *)&g_1491ad070 = (void *)sub_14592bb90;
    *(ptr_u *)&g_1491ad080 = (void *)sub_14592bbe0;
    *(ptr_u *)&g_1491ad028 = (void *)&g_1491ad010;
    *(ptr_u *)&g_1491ad038 = (void *)&g_1491ad020;
    *(ptr_u *)&g_1491ad090 = (void *)sub_14592b470;
    *(ptr_u *)&g_1491ad0a0 = (void *)sub_145929ea0;
    *(ptr_u *)&g_1491ad048 = (void *)&g_1491ad030;
    *(ptr_u *)&g_1491ad058 = (void *)&g_1491ad040;
    *(ptr_u *)&g_1491ad0b0 = (void *)sub_145929ef0;
    *(ptr_u *)&g_1491ad0c0 = (void *)sub_14592a190;
    *(ptr_u *)&g_1491ad068 = (void *)&g_1491ad050;
    *(ptr_u *)&g_1491ad078 = (void *)&g_1491ad060;
    *(ptr_u *)&g_1491ad0d0 = (void *)sub_14592a360;
    *(ptr_u *)&g_1491ad0e0 = (void *)sub_14592a2d0;
    *(ptr_u *)&g_1491ad088 = (void *)&g_1491ad070;
    *(ptr_u *)&g_1491ad098 = (void *)&g_1491ad080;
    *(ptr_u *)&g_1491ad0f0 = (void *)sub_14592a1e0;
    *(ptr_u *)&g_1491ad100 = (void *)sub_14592a230;
    *(ptr_u *)&g_1491ad0a8 = (void *)&g_1491ad090;
    *(ptr_u *)&g_1491ad0b8 = (void *)&g_1491ad0a0;
    *(ptr_u *)&g_1491ad110 = (void *)sub_14592a280;
    *(ptr_u *)&g_1491ad120 = (void *)sub_14592a0a0;
    *(ptr_u *)&g_1491ad0c8 = (void *)&g_1491ad0b0;
    *(ptr_u *)&g_1491ad0d8 = (void *)&g_1491ad0c0;
    *(ptr_u *)&g_1491ad130 = (void *)sub_14592a4e0;
    *(ptr_u *)&g_1491ad140 = (void *)sub_14592a530;
    *(ptr_u *)&g_1491ad0e8 = (void *)&g_1491ad0d0;
    *(ptr_u *)&g_1491ad0f8 = (void *)&g_1491ad0e0;
    *(ptr_u *)&g_1491ad150 = (void *)sub_14592a490;
    *(ptr_u *)&g_1491ad160 = (void *)sub_14592a580;
    *(ptr_u *)&g_1491ad108 = (void *)&g_1491ad0f0;
    *(ptr_u *)&g_1491ad118 = (void *)&g_1491ad100;
    *(ptr_u *)&g_1491ad170 = (void *)sub_14592a3b0;
    *(ptr_u *)&g_1491ad180 = (void *)sub_14592b0b0;
    *(ptr_u *)&g_1491ad128 = (void *)&g_1491ad110;
    *(ptr_u *)&g_1491ad138 = (void *)&g_1491ad120;
    *(ptr_u *)&g_1491ad190 = (void *)sub_14592b020;
    *(ptr_u *)&g_1491ad1a0 = (void *)sub_14592b190;
    *(ptr_u *)&g_1491ad148 = (void *)&g_1491ad130;
    *(ptr_u *)&g_1491ad158 = (void *)&g_1491ad140;
    *(ptr_u *)&g_1491ad1b0 = (void *)sub_14592b100;
    *(ptr_u *)&g_1491ad1c0 = (void *)sub_145d9bcf0;
    *(ptr_u *)&g_1491ad168 = (void *)&g_1491ad150;
    *(ptr_u *)&g_1491ad178 = (void *)&g_1491ad160;
    *(ptr_u *)&g_1491ad1d0 = (void *)sub_14592ae90;
    *(ptr_u *)&g_1491ad1e0 = (void *)sub_14592aee0;
    *(ptr_u *)&g_1491ad188 = (void *)&g_1491ad170;
    *(ptr_u *)&g_1491ad198 = (void *)&g_1491ad180;
    *(ptr_u *)&g_1491ad1f0 = (void *)sub_14592af30;
    *(ptr_u *)&g_1491ad200 = (void *)sub_14592af80;
    *(ptr_u *)&g_1491ad1a8 = (void *)&g_1491ad190;
    *(ptr_u *)&g_1491ad1b8 = (void *)&g_1491ad1a0;
    *(ptr_u *)&g_1491ad210 = (void *)sub_14592afd0;
    *(ptr_u *)&g_1491ad220 = (void *)sub_14592ad60;
    *(ptr_u *)&g_1491ad1c8 = (void *)&g_1491ad1b0;
    *(ptr_u *)&g_1491ad1d8 = (void *)&g_1491ad1c0;
    *(ptr_u *)&g_1491ad230 = (void *)sub_14592ac80;
    *(ptr_u *)&g_1491ad240 = (void *)sub_14592abf0;
    *(ptr_u *)&g_1491ad1e8 = (void *)&g_1491ad1d0;
    *(ptr_u *)&g_1491ad1f8 = (void *)&g_1491ad1e0;
    *(ptr_u *)&g_1491ad250 = (void *)sub_14592ab20;
    *(ptr_u *)&g_1491ad260 = (void *)sub_14592aa90;
    *(ptr_u *)&g_1491ad208 = (void *)&g_1491ad1f0;
    *(ptr_u *)&g_1491ad218 = (void *)&g_1491ad200;
    *(ptr_u *)&g_1491ad270 = (void *)sub_14592a780;
    *(ptr_u *)&g_1491ad280 = (void *)sub_14592a6e0;
    *(ptr_u *)&g_1491ad228 = (void *)&g_1491ad210;
    *(ptr_u *)&g_1491ad238 = (void *)&g_1491ad220;
    *(ptr_u *)&g_1491ad290 = (void *)sub_14592a970;
    *(ptr_u *)&g_1491ad2a0 = (void *)sub_14592aa40;
    *(ptr_u *)&g_1491ad248 = (void *)&g_1491ad230;
    *(ptr_u *)&g_1491ad258 = (void *)&g_1491ad240;
    *(ptr_u *)&g_1491ad2b0 = (void *)sub_14592a9c0;
    *(ptr_u *)&g_1491ad2c0 = (void *)sub_14592a890;
    *(ptr_u *)&g_1491ad268 = (void *)&g_1491ad250;
    *(ptr_u *)&g_1491ad278 = (void *)&g_1491ad260;
    *(ptr_u *)&g_1491ad2d0 = (void *)sub_14592a810;
    *(ptr_u *)&g_1491ad2e0 = (void *)sub_14592a8e0;
    *(ptr_u *)&g_1491ad288 = (void *)&g_1491ad270;
    *(ptr_u *)&g_1491ad298 = (void *)&g_1491ad280;
    *(ptr_u *)&g_1491ad2f0 = (void *)sub_14592a730;
    *(ptr_u *)&g_1491ad300 = (void *)sub_14592a5d0;
    *(ptr_u *)&g_1491ad2a8 = (void *)&g_1491ad290;
    *(ptr_u *)&g_1491ad2b8 = (void *)&g_1491ad2a0;
    *(ptr_u *)&g_1491ad310 = (void *)sub_145929f40;
    *(ptr_u *)&g_1491ad320 = (void *)sub_145929f90;
    *(ptr_u *)&g_1491ad2c8 = (void *)&g_1491ad2b0;
    *(ptr_u *)&g_1491ad2d8 = (void *)&g_1491ad2c0;
    *(ptr_u *)&g_1491ad330 = (void *)sub_14592b300;
    *(ptr_u *)&g_1491ad340 = (void *)sub_14592b3b0;
    *(ptr_u *)&g_1491ad2e8 = (void *)&g_1491ad2d0;
    *(ptr_u *)&g_1491ad2f8 = (void *)&g_1491ad2e0;
    *(ptr_u *)&g_1491ad350 = (void *)sub_14592b350;
    *(ptr_u *)&g_1491ad360 = (void *)sub_14592b410;
    *(ptr_u *)&g_1491ad308 = (void *)&g_1491ad2f0;
    *(ptr_u *)&g_1491ad318 = (void *)&g_1491ad300;
    *(ptr_u *)&g_1491ad370 = (void *)sub_14592b1e0;
    *(ptr_u *)&g_1491ad380 = (void *)sub_14592a030;
    *(ptr_u *)&g_1491ad328 = (void *)&g_1491ad310;
    *(ptr_u *)&g_1491ad338 = (void *)&g_1491ad320;
    *(ptr_u *)&g_1491ad3a0 = (void *)sub_145929d30;
    *(ptr_u *)&g_1491ad390 = (void *)sub_145929fe0;
    *(ptr_u *)&g_1491ad348 = (void *)&g_1491ad330;
    *(ptr_u *)&g_1491ad358 = (void *)&g_1491ad340;
    *(ptr_u *)&g_14abce390 = (void *)&g_1491ad3a0;
    *(ptr_u *)&g_1491ad368 = (void *)&g_1491ad350;
    *(ptr_u *)&g_1491ad378 = (void *)&g_1491ad360;
    *(ptr_u *)&g_1491ad388 = (void *)&g_1491ad370;
    *(ptr_u *)&g_1491ad398 = (void *)&g_1491ad380;
    *(ptr_u *)&g_1491ad3a8 = (void *)&g_1491ad390;
    *(ptr_u *)&g_1491ad3b0 = (void *)&g_1465244b0;
    sub_145bc5eb0(((struct s_143a270b0_0 *)(&g_149aa3130)));
    atexit(sub_143a26b90);
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1491ad3b8 = (void *)sub_145d9bd40;
    *(ptr_u *)&g_1491ad3c8 = (void *)sub_145912fe0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1491ad3c8;
    *(ptr_u *)&g_1491ad3d0 = (void *)&g_1491ad3b8;
    *(uint64_u *)&g_1491ad3c0 = v2;
    ((struct class_146522a00 *)((struct class_146522a00 *)&g_149aa3628))->ctor();
    atexit(sub_143a26ba0);
    ((struct class_146522ec0 *)((struct class_146522ec0 *)&g_149e41308))->ctor();
    atexit(sub_143a26bb0);
    ((struct class_146523300 *)((struct class_146523300 *)&g_1491ad3d8))->ctor();
    atexit(sub_143a26bc0);
    ((struct class_146523c80 *)((struct class_146523c80 *)&g_149aa3920))->ctor();
    atexit(sub_143a26bd0);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1491ad500 = 0;
    *(uint64_u *)&g_1491ad510 = 0;
    *(uint64_u *)&g_1491ad530 = 0;
    *(uint32_u *)&g_1491ad538 = 0;
    *(uint64_u *)&g_1491ad540 = 0;
    *(uint32_u *)&g_1491ad548 = 0;
    *(ptr_u *)&g_1491ad460 = (void *)sub_145937780;
    *(ptr_u *)&g_1491ad470 = (void *)sub_1459377d0;
    *(ptr_u *)&g_1491ad480 = (void *)sub_1459376e0;
    *(ptr_u *)&g_1491ad490 = (void *)sub_145937730;
    *(ptr_u *)&g_1491ad4a0 = (void *)sub_145937970;
    *(ptr_u *)&g_1491ad478 = (void *)&g_1491ad460;
    *(ptr_u *)&g_1491ad4b0 = (void *)sub_1459378e0;
    *(ptr_u *)&g_1491ad4c0 = (void *)sub_145937870;
    *(ptr_u *)&g_1491ad498 = (void *)&g_1491ad480;
    *(uint64_u *)&g_1491ad468 = v3;
    *(ptr_u *)&g_1491ad4d0 = (void *)sub_145937a50;
    *(ptr_u *)&g_1491ad4e0 = (void *)sub_1459379c0;
    *(ptr_u *)&g_1491ad4b8 = (void *)&g_1491ad4a0;
    *(ptr_u *)&g_1491ad488 = (void *)&g_1491ad470;
    *(ptr_u *)&g_1491ad4f0 = (void *)sub_145937820;
    *(ptr_u *)&g_1491ad508 = (void *)sub_140004380;
    *(ptr_u *)&g_1491ad4d8 = (void *)&g_1491ad4c0;
    *(ptr_u *)&g_1491ad4a8 = (void *)&g_1491ad490;
    *(ptr_u *)&g_1491ad518 = (void *)sub_140004380;
    *(ptr_u *)&g_1491ad520 = (void *)sub_1459375b0;
    *(ptr_u *)&g_1491ad4f8 = (void *)&g_1491ad4e0;
    *(ptr_u *)&g_1491ad4c8 = (void *)&g_1491ad4b0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1491ad520;
    *(ptr_u *)&g_1491ad4e8 = (void *)&g_1491ad4d0;
    *(ptr_u *)&g_1491ad528 = (void *)&g_1491ad4f0;
    sub_145bc5e80(((struct s_1415d5f10_0 *)(&g_1491ad550)));
    sub_145bc5e80(((struct s_1415d5f10_0 *)(&g_1491ad574)));
    sub_145741480(&g_1491ad598);
    sub_145741480(&g_1491ad5a8);
    sub_145bc5f00(((struct s_14000b810_32 *)(&g_1491ad5b8)));
    sub_145bc5f80(((struct s_14020bbd0_32 *)(&g_1491ad630)));
    sub_145bc5e70(&g_1491ad6c0);
    return atexit(sub_143a26c10);
}
