#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/updateTimersInOldLocation.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140437210.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/frontend/frontend_141a2c4e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2360.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca01b0.h"
#include "americas/src/sub_story/game/system/system_141cf44b0.h"
#include "americas/src/sub_story/game/network/network_141d67860.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/network/network_142220d00.h"
#include "americas/src/sub_story/game/network/network_142220d90.h"
#include "americas/src/sub_story/game/network/network_142220ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_142220f10.h"
#include "americas/src/sub_story/game/network/network_142220f50.h"
#include "americas/src/sub_story/game/animation/animation_142224350.h"
#include "americas/src/sub_story/game/script/script_142226040.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083fb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083ff0.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145809050.h"
#include "americas/src/sub_story/game/control/control_145868770.h"
#include "americas/src/sub_story/game/peds/peds_1458687d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ea30.h"
#include "americas/src/sub_story/game/frontend/frontend_14588eb00.h"
#include "americas/src/sub_story/game/task/ai_14595c230.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7160.h"
#include "americas/src/sub_story/game/streaming/streaming_1459aaa60.h"
#include "americas/src/sub_story/game/frontend/frontend_145ad4d70.h"
#include "americas/src/sub_story/game/frontend/frontend_145ad4e40.h"
#include "americas/src/sub_story/game/frontend/frontend_145ad4f10.h"
#include "americas/src/sub_story/game/renderer/renderer_145b02820.h"
#include "americas/src/sub_story/game/streaming/streaming_145c0b870.h"
#include "americas/src/sub_story/game/network/network_145c8fc20.h"
#include "americas/src/sub_story/game/network/network_145c8fc50.h"
#include "americas/src/sub_story/game/network/network_145c8fcb0.h"
#include "americas/src/sub_story/game/network/network_145c8fcc0.h"
#include "americas/src/sub_story/game/network/network_145c8fcd0.h"
#include "americas/src/sub_story/game/network/network_145c8fce0.h"
#include "americas/src/sub_story/game/network/network_145c8fcf0.h"
#include "americas/src/sub_story/game/network/network_145c8fd00.h"
#include "americas/src/sub_story/game/network/network_145c8fd60.h"
#include "americas/src/sub_story/game/network/network_145c8fd70.h"

uint64_t sub_145c0af10(void)
{
    uint64_t v1, v2, v3, v4, v5;

    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_147445e08))->ctor(15, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_147445e08 = (void *)&g_146186898;
    sub_141bf9290();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_147445e08)));
    *(ptr_u *)&g_147445e08 = (void *)&g_146186898;
    atexit(sub_142220d00);
    *(uint128_u *)&g_147445e40 = 0;
    atexit(sub_142220d90);
    *(uint32_u *)&g_147445e50 = 0;
    *(uint64_u *)&g_147445e58 = 127;
    *(uint64_u *)&g_147445e60 = 127;
    *(uint128_u *)&g_147445e68 = 0;
    atexit(sub_142220ed0);
    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147445e98 = 0;
    *(uint64_u *)&g_147445ea8 = 0;
    *(ptr_u *)&g_147445ea0 = (void *)sub_140004380;
    *(ptr_u *)&g_147445ec8 = (void *)sub_1459a7300;
    *(ptr_u *)&g_147445eb0 = (void *)sub_140004380;
    *(ptr_u *)&g_147445ed8 = (void *)sub_1459a7290;
    *(ptr_u *)&g_147445ee0 = (void *)&g_147445ec8;
    *(ptr_u *)&g_147445eb8 = (void *)sub_1459a7370;
    *(ptr_u *)&g_147445f08 = (void *)sub_1459a7160;
    *(uint64_u *)&g_147445ec0 = v1;
    *(ptr_u *)&g_147445ed0 = (void *)&g_147445eb8;
    *(ptr_u *)&g_147445ee8 = (void *)sub_1459a7240;
    *(ptr_u *)&g_147445ef0 = (void *)&g_147445ed8;
    *(ptr_u *)&g_147445ef8 = (void *)sub_1459a71d0;
    *(ptr_u *)&g_147445f00 = (void *)&g_147445ee8;
    *(ptr_u *)&g_147445f10 = (void *)&g_147445ef8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147445f08;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint32_u *)&g_147445f18 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&g_147445f1c = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&g_147445f20 = 0;
    }
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147445f38 = (void *)sub_145c8fc30;
    *(uint64_u *)&g_147445f68 = 0;
    *(uint64_u *)&g_147445f78 = 0;
    *(uint64_u *)&g_147445f88 = 0;
    *(uint64_u *)&g_147445fb0 = 0;
    *(uint64_u *)&g_147445fd0 = 0;
    *(ptr_u *)&g_147445f48 = (void *)sub_145c8fc40;
    *(uint64_u *)&g_147445ff0 = 0;
    *(uint64_u *)&g_147446000 = 0;
    *(uint64_u *)&g_147445f58 = 0;
    *(uint64_u *)&g_147445fa0 = 0;
    *(uint64_u *)&g_147446050 = 0;
    *(ptr_u *)&g_147445f28 = (void *)sub_145c8fc20;
    *(uint64_u *)&g_147445fc0 = 0;
    *(uint64_u *)&g_147446070 = 0;
    *(uint64_u *)&g_147445fe0 = 0;
    *(uint64_u *)&g_147446010 = 0;
    *(uint64_u *)&g_147446020 = 0;
    *(uint64_u *)&g_147446030 = 0;
    *(uint64_u *)&g_147446090 = 0;
    *(uint64_u *)&g_147446040 = 0;
    *(uint64_u *)&g_147446060 = 0;
    *(uint64_u *)&g_147446080 = 0;
    *(ptr_u *)&g_147446048 = (void *)sub_140004380;
    *(ptr_u *)&g_147446068 = (void *)sub_140004380;
    *(ptr_u *)&g_147446088 = (void *)sub_140004380;
    *(ptr_u *)&g_147445f70 = (void *)sub_140004380;
    *(ptr_u *)&g_147445f60 = (void *)sub_140004380;
    *(ptr_u *)&g_147445fa8 = (void *)sub_140004380;
    *(ptr_u *)&g_147445f40 = (void *)&g_147445f28;
    *(ptr_u *)&g_147445f80 = (void *)sub_144083f70;
    *(ptr_u *)&g_147445fc8 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147445f90 = (void *)sub_144083f30;
    *(uint64_u *)&g_147445f30 = v4;
    *(ptr_u *)&g_147445fe8 = (void *)sub_140004380;
    *(ptr_u *)&g_147446018 = (void *)sub_140004380;
    *(ptr_u *)&g_147446028 = (void *)sub_140004380;
    *(ptr_u *)&g_147446038 = (void *)sub_140004380;
    *(ptr_u *)&g_147445fb8 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147445f50 = (void *)&g_147445f38;
    *(ptr_u *)&g_147446098 = (void *)sub_140004380;
    *(ptr_u *)&g_147445fd8 = (void *)sub_140004380;
    *(ptr_u *)&g_1474460c8 = (void *)sub_145ad4de0;
    *(ptr_u *)&g_147445ff8 = (void *)sub_140004380;
    *(ptr_u *)&g_147446008 = (void *)sub_140004380;
    *(ptr_u *)&g_1474460d8 = (void *)sub_145ad4eb0;
    *(ptr_u *)&g_147446058 = (void *)sub_140004380;
    *(ptr_u *)&g_147446108 = (void *)sub_14595cce0;
    *(ptr_u *)&g_147446078 = (void *)sub_140004380;
    *(ptr_u *)&g_147446118 = (void *)sub_14595cc70;
    *(ptr_u *)&g_1474460a8 = (void *)sub_14588eb10;
    *(ptr_u *)&g_1474460b0 = (void *)&g_147445f48;
    *(ptr_u *)&g_147446148 = (void *)sub_145868770;
    *(ptr_u *)&g_1474460b8 = (void *)sub_14588eaa0;
    *(ptr_u *)&g_1474460c0 = (void *)&g_1474460a8;
    *(ptr_u *)&g_1474460d0 = (void *)&g_1474460b8;
    *(ptr_u *)&g_147446158 = (void *)sub_14595cd40;
    *(ptr_u *)&g_1474460e8 = (void *)sub_145ad4f80;
    *(ptr_u *)&g_1474460e0 = (void *)&g_1474460c8;
    *(ptr_u *)&g_1474460f0 = (void *)&g_1474460d8;
    *(ptr_u *)&g_147446188 = (void *)sub_14595cfe0;
    *(ptr_u *)&g_1474460f8 = (void *)sub_145c8fc50;
    *(ptr_u *)&g_147446100 = (void *)&g_1474460e8;
    *(ptr_u *)&g_147446110 = (void *)&g_1474460f8;
    *(ptr_u *)&g_147446198 = (void *)sub_14595cf70;
    *(ptr_u *)&g_147446128 = (void *)sub_145c8fcb0;
    *(ptr_u *)&g_147446120 = (void *)&g_147446108;
    *(ptr_u *)&g_147446130 = (void *)&g_147446118;
    *(ptr_u *)&g_1474461c8 = (void *)sub_14595ce00;
    *(ptr_u *)&g_147446138 = (void *)sub_1458687e0;
    *(ptr_u *)&g_147446140 = (void *)&g_147446128;
    *(ptr_u *)&g_147446150 = (void *)&g_147446138;
    *(ptr_u *)&g_1474461d8 = (void *)sub_141a2c4e0;
    *(ptr_u *)&g_147446168 = (void *)sub_14595cd90;
    *(ptr_u *)&g_147446160 = (void *)&g_147446148;
    *(ptr_u *)&g_147446170 = (void *)&g_147446158;
    *(ptr_u *)&g_147446208 = (void *)sub_145c8fcd0;
    *(ptr_u *)&g_147446178 = (void *)sub_14595cba0;
    *(ptr_u *)&g_147446180 = (void *)&g_147446168;
    *(ptr_u *)&g_147446190 = (void *)&g_147446178;
    *(ptr_u *)&g_1474461a8 = (void *)sub_14595cee0;
    *(ptr_u *)&g_1474461a0 = (void *)&g_147446188;
    *(ptr_u *)&g_1474461b0 = (void *)&g_147446198;
    *(ptr_u *)&g_1474461b8 = (void *)sub_14595ce90;
    *(ptr_u *)&g_1474461c0 = (void *)&g_1474461a8;
    *(ptr_u *)&g_1474461d0 = (void *)&g_1474461b8;
    *(ptr_u *)&g_1474461e8 = (void *)sub_145809060;
    *(ptr_u *)&g_1474461e0 = (void *)&g_1474461c8;
    *(ptr_u *)&g_1474461f0 = (void *)&g_1474461d8;
    *(ptr_u *)&g_1474461f8 = (void *)sub_145c8fcc0;
    *(ptr_u *)&g_147446200 = (void *)&g_1474461e8;
    *(ptr_u *)&g_147446210 = (void *)&g_1474461f8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147446208;
    sub_145c0b870();
    ((struct class_1461cf6b0 *)((struct class_1461cf6b0 *)&g_14abcc4b8))->ctor(((void *)("MetaDataStore")), 11);
    atexit(sub_142220f10);
    sub_141cf44b0(((struct s_141cf44b0_0 *)(&g_147446248)), ((uint64_t)("updateTimersInOldLocation")));
    ((void * (*)(FD_ANYARGS))sub_144daa2b0)(&g_147446270, 235);
    *(uint64_u *)&g_147446288 = 127;
    *(uint64_u *)&g_147446280 = 0xffffffff00000000;
    *(uint32_u *)&g_147446290 = 0;
    *(uint32_u *)&g_14744629c = 1000;
    sub_141bf2360();
    *(ptr_u *)&g_1474462a8 = (void *)&g_146d7a568;
    *(uint128_u *)&g_1474462b0 = 0;
    *(uint64_u *)&g_1474462c0 = 0;
    *(uint64_u *)&g_1474462c8 = 16;
    *(uint64_u *)&g_1474462d0 = 0;
    *(uint8_t *)&g_1474462d8 = 0;
    *(ptr_u *)&g_1474462a0 = (void *)&g_14618dfd0;
    *(uint128_u *)&g_1474462e0 = 0;
    atexit(sub_142220f50);
    *(uint64_u *)&g_14abbf358 = 127;
    *(uint64_u *)&g_14abbf350 = 0xffffffff00000000;
    *(uint64_u *)&g_1474463d0 = 0;
    *(uint64_u *)&g_1474463e0 = 0;
    *(uint32_u *)&g_14abbf360 = 0;
    *(uint32_u *)&g_14abbf36c = 1000;
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1474463c0 = (void *)sub_145c8fcf0;
    *(ptr_u *)&g_1474463a0 = (void *)sub_145c8fce0;
    *(ptr_u *)&g_1474463b0 = (void *)sub_1459aab80;
    *(ptr_u *)&g_1474463d8 = (void *)sub_140004380;
    *(ptr_u *)&g_1474463b8 = (void *)&g_1474463a0;
    *(ptr_u *)&g_1474463e8 = (void *)sub_140004380;
    *(ptr_u *)&g_1474463f0 = (void *)sub_145b02890;
    *(ptr_u *)&g_1474463f8 = (void *)&g_1474463c0;
    *(ptr_u *)&g_147446400 = (void *)sub_145b02820;
    *(ptr_u *)&g_147446420 = (void *)sub_145c8fd10;
    *(ptr_u *)&g_147446410 = (void *)sub_145c8fd00;
    *(ptr_u *)&g_147446418 = (void *)&g_147446400;
    *(uint64_u *)&g_1474463a8 = v5;
    *(ptr_u *)&g_147446430 = (void *)sub_145c8fd20;
    *(ptr_u *)&g_147446438 = (void *)&g_147446420;
    *(ptr_u *)&g_147446440 = (void *)sub_145c8fd30;
    *(ptr_u *)&g_1474463c8 = (void *)&g_1474463b0;
    *(ptr_u *)&g_147446460 = (void *)sub_145c8fd50;
    *(ptr_u *)&g_147446450 = (void *)sub_145c8fd40;
    *(ptr_u *)&g_147446458 = (void *)&g_147446440;
    *(ptr_u *)&g_147446408 = (void *)&g_1474463f0;
    *(ptr_u *)&g_147446470 = (void *)sub_145c8fd60;
    *(ptr_u *)&g_147446478 = (void *)&g_147446460;
    *(ptr_u *)&g_147446480 = (void *)sub_145c8fd70;
    *(ptr_u *)&g_147446428 = (void *)&g_147446410;
    *(ptr_u *)&g_14abce390 = (void *)&g_147446480;
    *(ptr_u *)&g_147446448 = (void *)&g_147446430;
    *(ptr_u *)&g_147446468 = (void *)&g_147446450;
    *(ptr_u *)&g_147446488 = (void *)&g_147446470;
    return (uint64_t)&g_147446460;
}
