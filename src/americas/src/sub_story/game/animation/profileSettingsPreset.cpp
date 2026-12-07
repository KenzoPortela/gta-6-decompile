#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/profileSettingsPreset.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_14085e800.h"
#include "americas/src/sub_story/game/peds/peds_140a03fd0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"
#include "americas/src/sub_story/game/network/network_140dcb910.h"
#include "americas/src/sub_story/game/system/system_14165fa50.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/network/network_1419588f0.h"
#include "americas/src/sub_story/game/network/network_1419bce10.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd72a0.h"
#include "americas/src/sub_story/game/system/system_141cf44b0.h"
#include "americas/src/sub_story/game/task/ai_141cfc320.h"
#include "americas/src/sub_story/game/peds/peds_141cfc4a0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/network/network_141d67570.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3b60.h"
#include "americas/src/sub_story/game/network/network_141df7a90.h"
#include "americas/src/sub_story/game/physics/physics_141e09dc0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083fb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083ff0.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145834a30.h"
#include "americas/src/sub_story/game/network/network_14585daf0.h"
#include "americas/src/sub_story/game/text/text_1458ca620.h"
#include "americas/src/sub_story/game/text/text_1458cc2b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2f60.h"
#include "americas/src/sub_story/game/renderer/renderer_145acc660.h"
#include "americas/src/sub_story/game/renderer/renderer_145afe220.h"
#include "americas/src/sub_story/game/renderer/renderer_145afe300.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6b140.h"
#include "americas/src/sub_story/game/animation/animation_145c90030.h"
#include "americas/src/sub_story/game/network/network_145c90130.h"
#include "americas/src/sub_story/game/animation/animation_145c90140.h"
#include "americas/src/sub_story/game/network/network_145c90330.h"
#include "americas/src/sub_story/game/network/network_145c90350.h"
#include "americas/src/sub_story/game/network/network_145c90360.h"
#include "americas/src/sub_story/game/network/network_145c90370.h"
#include "americas/src/sub_story/game/network/network_145c90380.h"
#include "americas/src/sub_story/game/network/network_145c903d0.h"
#include "americas/src/sub_story/game/network/network_145c903e0.h"
#include "americas/src/sub_story/game/network/network_145c903f0.h"
#include "americas/src/sub_story/game/network/network_145c90410.h"
#include "americas/src/sub_story/game/network/network_145c90460.h"
#include "americas/src/sub_story/game/network/network_145c90470.h"
#include "americas/src/sub_story/game/audio/audio_145f0b730.h"

void sub_14222d0a0(void)
{
    while (*(uint64_u *)&g_147451150 != 0) {
        sub_145834a30(((struct s_145834a30_0 *)(&g_147451140)), ((struct s_145834a30_1 *)(*(uint64_u *)&g_147451140)));
    }
    while (*(uint64_u *)&g_147451128 != 0) {
        sub_145834a30(((struct s_145834a30_0 *)(&g_147451118)), ((struct s_145834a30_1 *)(*(uint64_u *)&g_147451118)));
    }
    while (*(uint64_u *)&g_147451100 != 0) {
        sub_145834a30(((struct s_145834a30_0 *)(&g_1474510f0)), ((struct s_145834a30_1 *)(*(uint64_u *)&g_1474510f0)));
    }
    while (*(uint64_u *)&g_1474510d8 != 0) {
        sub_145834a30(((struct s_145834a30_0 *)(&g_1474510c8)), ((struct s_145834a30_1 *)(*(uint64_u *)&g_1474510c8)));
    }
    while (*(uint64_u *)&g_1474510b0 != 0) {
        sub_145834a30(((struct s_145834a30_0 *)(&g_1474510a0)), ((struct s_145834a30_1 *)(*(uint64_u *)&g_1474510a0)));
    }
    while (*(uint64_u *)&g_147451088 != 0) {
        sub_145834a30(((struct s_145834a30_0 *)(&g_147451078)), ((struct s_145834a30_1 *)(*(uint64_u *)&g_147451078)));
    }
    while (*(uint64_u *)&g_147451060 != 0) {
        sub_145834a30(((struct s_145834a30_0 *)(&g_147451050)), ((struct s_145834a30_1 *)(*(uint64_u *)&g_147451050)));
    }
    while (*(uint64_u *)&g_147451038 != 0) {
        sub_145834a30(((struct s_145834a30_0 *)(&g_147451028)), ((struct s_145834a30_1 *)(*(uint64_u *)&g_147451028)));
    }
    while (*(uint64_u *)&g_147451010 != 0) {
        sub_145834a30(((struct s_145834a30_0 *)(&g_147451000)), ((struct s_145834a30_1 *)(*(uint64_u *)&g_147451000)));
    }
    while (*(uint64_u *)&g_147450fe8 != 0) {
        sub_145834a30(((struct s_145834a30_0 *)(&g_147450fd8)), ((struct s_145834a30_1 *)(*(uint64_u *)&g_147450fd8)));
    }
    while (*(uint64_u *)&g_147450fc0 != 0) {
        sub_145834a30(((struct s_145834a30_0 *)(&g_147450fb0)), ((struct s_145834a30_1 *)(*(uint64_u *)&g_147450fb0)));
    }
    while (*(uint64_u *)&g_147450f98 != 0) {
        sub_145834a30(((struct s_145834a30_0 *)(&g_147450f88)), ((struct s_145834a30_1 *)(*(uint64_u *)&g_147450f88)));
    }
    while (*(uint64_u *)&g_147450f70 != 0) {
        sub_145834a30(((struct s_145834a30_0 *)(&g_147450f60)), ((struct s_145834a30_1 *)(*(uint64_u *)&g_147450f60)));
    }
    while (*(uint64_u *)&g_147450f48 != 0) {
        sub_145834a30(((struct s_145834a30_0 *)(&g_147450f38)), ((struct s_145834a30_1 *)(*(uint64_u *)&g_147450f38)));
    }
    while (*(uint64_u *)&g_147450f20 != 0) {
        sub_145834a30(((struct s_145834a30_0 *)(&g_147450f10)), ((struct s_145834a30_1 *)(*(uint64_u *)&g_147450f10)));
    }
    return;
}

uint64_t sub_14222d330(void *a1)
{
    uint64_t rdx;

    return sub_145c90030(((struct s_145c90030_0 *)(((char *)(a1)) + 8)), rdx);
}

void sub_14222d340(struct s_14222d340_0 *a1, struct s_14222d340_1 *a2)
{
    uint64_t v1;
    struct s_14222d340_1 *v2;

    if (a2 == NULL) {
        return;
    }
    v1 = atomic_cas64((uint64_t)&a2->f0x20_64, 0, (uint64_t)&a1->f0x8_64);
    if (-v1 != 0) {
        return;
    }
    v2 = (struct s_14222d340_1 *)a1->f0x10_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->f0x10_64 = (uint64_t)a2;
        a2->f0x18_64 = a1->f0x10_64;
        a1->f0x10_64 = (uint64_t)a2;
        if (a1->f0x8_64 != 0) {
            a1->f0x18_64 = a1->f0x18_64 + 1;
            return;
        }
    } else {
        a1->f0x10_64 = (uint64_t)a2;
    }
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x18_64 = a1->f0x18_64 + 1;
    return;
}

uint64_t sub_14222d390(uint32_t a1)
{
    return sub_14222d330(g_147450f08 + (uint64_t)a1 * 40);
}

uint64_t sub_14222d3b0(void)
{
    uint64_t v1, v5, v6, v7, v8, v9;
    uint32_t v2, v3;
    uint128_t v4;

    *(ptr_u *)&g_147451160 = (void *)sub_145c90130;
    v1 = *(uint64_u *)&g_14abce390;
    *(uint128_u *)&g_147451170 = 0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147451160;
    *(uint64_u *)&g_147451168 = v1;
    atexit(sub_14222dd10);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147451180))->ctor(0x3071940);
    *(ptr_u *)&g_147451180 = (void *)&g_14652cdd0;
    *(uint32_u *)&g_1474511b0 = 0x3dcccccd;
    *(uint8_t *)&g_1474511b4 = 0;
    v2 = *(uint32_u *)&g_14745118c;
    if ((*(uint64_u *)&g_1474511a0 | *(uint64_u *)&g_147451190) == 0) {
        v3 = *(uint32_u *)&g_147451188;
    } else {
        v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1474511a8))(&g_147451190);
    }
    ((void (*)(FD_ANYARGS))sub_1419bce10)(v3 + v2,   &v4);
    *(uint32_u *)&g_1474511b0 = v4;
    atexit(sub_14222dd50);
    *(uint32_u *)&g_147451400 = 0;
    *(uint64_u *)&g_147451408 = sub_1419ecd00();
    atexit(sub_14222dd60);
    *(uint64_u *)&g_147451410 = 0xffffffff00000000;
    *(uint64_u *)&g_147451418 = 127;
    *(uint32_u *)&g_14745142c = 1000;
    *(uint32_u *)&g_147451420 = 0;
    sub_145c90140(((struct s_140538b30_0 *)(&g_14a9e7c70)));
    sub_145c90140(((struct s_140538b30_0 *)(&g_14a9e7f78)));
    sub_145c90140(((struct s_140538b30_0 *)(&g_14a9e8280)));
    sub_145c90140(((struct s_140538b30_0 *)(&g_14a9e8588)));
    sub_145c90140(((struct s_140538b30_0 *)(&g_147451430)));
    sub_145c90140(((struct s_140538b30_0 *)(&g_14ab6cc88)));
    ((struct class_146191238 *)((struct class_146191238 *)&g_14ab778d0))->ctor();
    ((struct class_146191238 *)((struct class_146191238 *)&g_14ab7b190))->ctor();
    atexit(sub_14222dd70);
    *(ptr_u *)&g_147451740 = (void *)&g_147451748;
    *(uint64_u *)&g_147451738 = 4;
    atexit(sub_14222dd90);
    *(uint64_u *)&g_147451780 = 0;
    *(v256_u *)&g_147451760 = v256(0, 0, 0, 0);
    atexit(sub_14222de10);
    *(uint64_u *)&g_1474517b8 = 0;
    *(v256_u *)&g_147451798 = v256(0, 0, 0, 0);
    atexit(sub_14222df00);
    sub_145f0b730();
    v5 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147453028 = 0;
    *(ptr_u *)&g_147453018 = (void *)sub_145c90330;
    *(ptr_u *)&g_147453038 = (void *)sub_145c90340;
    *(ptr_u *)&g_147453058 = (void *)sub_145c90360;
    *(ptr_u *)&g_147453030 = (void *)sub_140004380;
    *(ptr_u *)&g_147453040 = (void *)&g_147453018;
    *(ptr_u *)&g_147453048 = (void *)sub_145c90350;
    *(ptr_u *)&g_147453068 = (void *)sub_145aa2fd0;
    *(ptr_u *)&g_147453060 = (void *)&g_147453048;
    *(ptr_u *)&g_147453078 = (void *)sub_145aa2f60;
    *(ptr_u *)&g_147453098 = (void *)sub_145c90380;
    *(uint64_u *)&g_147453020 = v5;
    *(ptr_u *)&g_147453080 = (void *)&g_147453068;
    *(ptr_u *)&g_147453088 = (void *)sub_145c90370;
    *(ptr_u *)&g_147453050 = (void *)&g_147453038;
    *(ptr_u *)&g_1474530a0 = (void *)&g_147453088;
    *(ptr_u *)&g_14abce390 = (void *)&g_147453098;
    *(ptr_u *)&g_147453070 = (void *)&g_147453058;
    *(ptr_u *)&g_147453090 = (void *)&g_147453078;
    ((struct class_1462fc810 *)((struct class_1462fc810 *)&g_1474531b0))->ctor();
    atexit(sub_14222df20);
    ((struct class_1462fc810 *)((struct class_1462fc810 *)&g_1474532c8))->ctor();
    atexit(sub_14222df30);
    ((struct class_1462fc810 *)((struct class_1462fc810 *)&g_1474533e0))->ctor();
    atexit(sub_14222df40);
    atexit(sub_14222df50);
    *(uint128_u *)&g_147453508 = 0;
    atexit(sub_14222df60);
    *(uint64_u *)&g_147453538 = 0;
    *(v256_u *)&g_147453518 = v256(0, 0, 0, 0);
    atexit(sub_14222dfd0);
    v6 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147453950 = 0;
    *(uint64_u *)&g_1474f8a88 = 0;
    *(ptr_u *)&g_147453958 = (void *)sub_140004380;
    *(ptr_u *)&g_147453970 = (void *)sub_14222e0c0;
    *(ptr_u *)&g_147453990 = (void *)sub_145c903e0;
    *(ptr_u *)&g_147453960 = (void *)sub_145c903d0;
    *(ptr_u *)&g_147453980 = (void *)sub_14222e0d0;
    *(ptr_u *)&g_1474539a0 = (void *)sub_14222e0e0;
    *(ptr_u *)&g_147453978 = (void *)&g_147453960;
    *(ptr_u *)&g_1474539b0 = (void *)sub_145acc660;
    *(ptr_u *)&g_14abce390 = (void *)&g_1474539b0;
    *(uint64_u *)&g_147453968 = v6;
    *(ptr_u *)&g_147453998 = (void *)&g_147453980;
    *(ptr_u *)&g_147453988 = (void *)&g_147453970;
    *(ptr_u *)&g_1474539b8 = (void *)&g_1474539a0;
    *(ptr_u *)&g_1474539a8 = (void *)&g_147453990;
    atexit(sub_14222e130);
    v7 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147453a18 = 0;
    *(uint64_u *)&g_147453a28 = 0;
    *(uint64_u *)&g_147453a38 = 0;
    *(uint64_u *)&g_147453ad0 = 0;
    *(uint64_u *)&g_147453a08 = 0;
    *(uint64_u *)&g_147453a48 = 0;
    *(uint64_u *)&g_147453a58 = 0;
    *(ptr_u *)&g_147453a10 = (void *)sub_140004380;
    *(uint64_u *)&g_147453ae0 = 0;
    *(uint128_u *)&g_147453b00 = 0;
    *(ptr_u *)&g_147453a20 = (void *)sub_140004380;
    *(ptr_u *)&g_147453a98 = (void *)sub_1458cc490;
    *(ptr_u *)&g_147453a78 = (void *)sub_145c90400;
    *(ptr_u *)&g_147453a50 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147453a60 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147453a30 = (void *)sub_140004380;
    *(ptr_u *)&g_147453a88 = (void *)sub_1458cc550;
    *(ptr_u *)&g_147453aa8 = (void *)sub_1458cc320;
    *(ptr_u *)&g_147453a40 = (void *)sub_140004380;
    *(ptr_u *)&g_147453ab8 = (void *)sub_1458cc2b0;
    *(ptr_u *)&g_147453ae8 = (void *)sub_14222e190;
    *(ptr_u *)&g_147453a68 = (void *)sub_145c903f0;
    *(uint64_u *)&g_147453a70 = v7;
    *(ptr_u *)&g_147453ad8 = (void *)sub_14222e160;
    *(ptr_u *)&g_147453a80 = (void *)&g_147453a68;
    *(ptr_u *)&g_147453a90 = (void *)&g_147453a78;
    *(ptr_u *)&g_147453af0 = (void *)sub_145c90410;
    *(ptr_u *)&g_147453aa0 = (void *)&g_147453a88;
    *(ptr_u *)&g_147453ab0 = (void *)&g_147453a98;
    *(ptr_u *)&g_147453ac0 = (void *)&g_147453aa8;
    *(ptr_u *)&g_147453af8 = (void *)&g_147453ab8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147453af0;
    atexit(sub_14222e1d0);
    *(uint64_u *)&g_147453b18 = 127;
    *(uint64_u *)&g_147453b10 = 0xffffffff00000000;
    *(uint32_u *)&g_147453b20 = 0;
    *(uint32_u *)&g_147453b2c = 1000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(ptr_u *)&g_147453b38 = (void *)sub_145c90460;
    v8 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147453b48 = (void *)sub_145c90470;
    *(uint64_u *)&g_147453b78 = 0;
    *(uint32_u *)&g_147453b80 = 0;
    *(uint8_t *)&g_147453b84 = 0;
    *(ptr_u *)&g_147453b68 = (void *)sub_145c90490;
    *(uint64_u *)&g_147453b88 = 0;
    *(ptr_u *)&g_147453b50 = (void *)&g_147453b38;
    *(ptr_u *)&g_147453b58 = (void *)sub_145c90480;
    *(ptr_u *)&g_147453b70 = (void *)&g_147453b58;
    *(ptr_u *)&g_14abce390 = (void *)&g_147453b68;
    *(uint64_u *)&g_147453b40 = v8;
    *(ptr_u *)&g_147453b60 = (void *)&g_147453b48;
    atexit(sub_14222e240);
    *(uint128_u *)&g_147453bf8 = 0;
    atexit(sub_14222e250);
    *(uint128_u *)&g_147453c08 = 0;
    atexit(sub_14222e630);
    sub_144daa2b0(&g_147453cb8);
    *(uint8_t *)&g_147453cc1 = 0;
    sub_1458ca660(&g_147bd2318, 0);
    sub_1458ca660(&g_147453cc4, 1);
    sub_1458ca660(&g_1476d19a4, 2);
    sub_1458ca660(&g_147bc4bd8, 3);
    sub_1458ca660(&g_1478acba0, 4);
    sub_14222e710(((struct s_14041e8c0_0 *)(&g_1474511b8)), ((uint64_t)(&g_147bd2318)), 0x125366c0);
    atexit(sub_14222e7a0);
    sub_14222e710(((struct s_14041e8c0_0 *)(&g_147bc4a00)), ((uint64_t)(&g_147bc4bd8)), 0xa044ef17);
    atexit(sub_14222e8a0);
    sub_14222e710(((struct s_14041e8c0_0 *)(&g_147bb4978)), ((uint64_t)(&g_147bd2318)), 0x9228db49);
    atexit(sub_14222e9a0);
    sub_14222e710(((struct s_14041e8c0_0 *)(&g_147bd2320)), ((uint64_t)(&g_1476d19a4)), 0x94602afc);
    atexit(sub_14222eaa0);
    sub_14222e710(((struct s_14041e8c0_0 *)(&g_1478ac9c8)), ((uint64_t)(&g_1478acba0)), 0x22f01073);
    atexit(sub_14222eba0);
    sub_14222e710(((struct s_14041e8c0_0 *)(&g_147bb4ca0)), ((uint64_t)(&g_1478acba0)), 0xb684d1de);
    atexit(sub_14222eca0);
    sub_14222e710(((struct s_14041e8c0_0 *)(&g_147bd2140)), ((uint64_t)(&g_147bd2318)), 0x9b5cf89c);
    atexit(sub_14222eda0);
    sub_14222e710(((struct s_14041e8c0_0 *)(&g_1478b2a58)), ((uint64_t)(&g_147bd2318)), 0xd27c5654);
    atexit(sub_14222eea0);
    v9 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147453cc8 = 0;
    *(uint64_u *)&g_147453cd8 = 0;
    *(uint64_u *)&g_147453cf8 = 0;
    *(uint64_u *)&g_147453d08 = 0;
    *(uint64_u *)&g_147453d28 = 0;
    *(uint64_u *)&g_147453d38 = 0;
    *(ptr_u *)&g_147453cd0 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147453ce0 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147453d00 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147453d10 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147453d30 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147453d40 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147453ce8 = (void *)sub_14585daf0;
    *(ptr_u *)&g_147453d18 = (void *)sub_145afe220;
    *(ptr_u *)&g_147453d48 = (void *)sub_145afe300;
    *(ptr_u *)&g_14abce390 = (void *)&g_147453d48;
    *(ptr_u *)&g_147453d20 = (void *)&g_147453ce8;
    *(uint64_u *)&g_147453cf0 = v9;
    *(ptr_u *)&g_147453d50 = (void *)&g_147453d18;
    return ((uint64_t)(sub_141cf44b0(((struct s_141cf44b0_0 *)(&g_147453d90)), ((uint64_t)("profileSettingsPreset")))));
}
