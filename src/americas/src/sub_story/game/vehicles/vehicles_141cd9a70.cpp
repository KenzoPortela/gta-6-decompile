#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1405429d0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/renderer/renderer_140676e10.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdde50.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/animation/animation_140fccd90.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/scene/scene_141333de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6540.h"
#include "americas/src/sub_story/game/peds/peds_14143f3f0.h"
#include "americas/src/sub_story/game/task/ai_141527e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b530.h"
#include "americas/src/sub_story/game/peds/peds_1417ac600.h"
#include "americas/src/sub_story/game/control/control_1417ea300.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/control/control_14199c860.h"
#include "americas/src/sub_story/game/control/control_14199c8b0.h"
#include "americas/src/sub_story/game/network/network_141a46220.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625e0.h"
#include "americas/src/sub_story/game/network/network_141a764e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141abe140.h"
#include "americas/src/sub_story/game/network/network_141b2b3f0.h"
#include "americas/src/sub_story/game/system/system_141b4d310.h"
#include "americas/src/sub_story/game/system/system_141bb4aa0.h"
#include "americas/src/sub_story/game/text/text_141bebba0.h"
#include "americas/src/sub_story/game/audio/audio_141c6e830.h"
#include "americas/src/sub_story/game/task/ai_141cdcb50.h"
#include "americas/src/sub_story/game/network/network_141cdd460.h"
#include "americas/src/sub_story/game/renderer/renderer_14249dfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e020.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e030.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e100.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e110.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e120.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e130.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e140.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e200.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e220.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e260.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e330.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e440.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e540.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e550.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e560.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e860.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e870.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e950.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e970.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e990.h"
#include "americas/src/sub_story/game/renderer/renderer_14249eb20.h"
#include "americas/src/sub_story/game/renderer/renderer_14249eb30.h"
#include "americas/src/sub_story/game/renderer/renderer_14249eb60.h"
#include "americas/src/sub_story/game/renderer/renderer_14249eba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249ec40.h"
#include "americas/src/sub_story/game/renderer/renderer_14249ec50.h"
#include "americas/src/sub_story/game/renderer/renderer_14249ec60.h"
#include "americas/src/sub_story/game/renderer/renderer_14249ec70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_1457429e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14582eca0.h"
#include "americas/src/sub_story/game/network/network_145881ca0.h"
#include "americas/src/sub_story/game/network/network_145881d00.h"
#include "americas/src/sub_story/game/text/text_1458b4430.h"
#include "americas/src/sub_story/game/text/text_1458d35c0.h"
#include "americas/src/sub_story/game/network/network_145916260.h"
#include "americas/src/sub_story/game/task/ai_1459268f0.h"
#include "americas/src/sub_story/game/peds/peds_145961a20.h"
#include "americas/src/sub_story/game/renderer/renderer_145962b30.h"
#include "americas/src/sub_story/game/animation/animation_145968f30.h"
#include "americas/src/sub_story/game/animation/animation_145969320.h"
#include "americas/src/sub_story/game/network/network_14597c060.h"
#include "americas/src/sub_story/game/peds/peds_1459925e0.h"
#include "americas/src/sub_story/game/network/network_1459bcb50.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1c9e0.h"
#include "americas/src/sub_story/game/peds/peds_145a1dd80.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2b110.h"
#include "americas/src/sub_story/game/audio/audio_145a3cb50.h"
#include "americas/src/sub_story/game/audio/audio_145a3cb70.h"
#include "americas/src/sub_story/game/audio/audio_145a3cb80.h"
#include "americas/src/sub_story/game/audio/audio_145a3cba0.h"
#include "americas/src/sub_story/game/audio/audio_145a3cbe0.h"
#include "americas/src/sub_story/game/audio/audio_145a3cd00.h"
#include "americas/src/sub_story/game/audio/audio_145a3cdd0.h"
#include "americas/src/sub_story/game/task/ai_145a659c0.h"
#include "americas/src/sub_story/game/task/ai_145a69030.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa3620.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa36e0.h"
#include "americas/src/sub_story/game/network/network_145ac0610.h"
#include "americas/src/sub_story/game/network/network_145ac06e0.h"
#include "americas/src/sub_story/game/network/network_145ac2e70.h"
#include "americas/src/sub_story/game/network/network_145ac2f40.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad2c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacae0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacb00.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacb10.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacb20.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacb40.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacb60.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacb70.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacb80.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacb90.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacc10.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacc20.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacc40.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacc50.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacc80.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacc90.h"
#include "americas/src/sub_story/game/renderer/renderer_145caccd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145caccf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacd00.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacd20.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacd30.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacd60.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacd80.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cace10.h"
#include "americas/src/sub_story/game/renderer/renderer_145cace20.h"
#include "americas/src/sub_story/game/text/text_145cace30.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145caceb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacf10.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacf20.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacf80.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacf90.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad000.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad010.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad020.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad030.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad040.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad050.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad060.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad070.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad080.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad090.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad100.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad160.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad1c0.h"

uint64_t sub_141cd9a70(void)
{
    uint64_t v1, v2, v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    v256_t v4, v5, v6;

    *(uint128_u *)&g_14760e6e0 = 0;
    *(uint64_u *)&g_14760e6f0 = 0;
    atexit(sub_14249dfe0);
    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14760e700 = 0;
    *(uint64_u *)&g_14760e710 = 0;
    *(ptr_u *)&g_14760e720 = (void *)sub_145962bb0;
    *(ptr_u *)&g_14760e730 = (void *)sub_145cacad0;
    *(ptr_u *)&g_14760e708 = (void *)sub_140004380;
    *(ptr_u *)&g_14760e718 = (void *)sub_140004380;
    *(ptr_u *)&g_14760e750 = (void *)sub_145cacaf0;
    *(ptr_u *)&g_14760e738 = (void *)&g_14760e720;
    *(ptr_u *)&g_14760e740 = (void *)sub_145cacae0;
    *(ptr_u *)&g_14760e758 = (void *)&g_14760e740;
    *(ptr_u *)&g_14abce390 = (void *)&g_14760e750;
    *(uint64_u *)&g_14760e728 = v1;
    *(ptr_u *)&g_14760e748 = (void *)&g_14760e730;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint64_u *)&g_14760e770 = 0;
        *(uint128_t *)&g_14760e760 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint64_u *)&g_14760e790 = 0;
        *(uint128_t *)&g_14760e780 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint64_u *)&g_14760e7b0 = 0;
        *(uint128_t *)&g_14760e7a0 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint64_u *)&g_14760e7d0 = 0;
        *(uint128_t *)&g_14760e7c0 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint64_u *)&g_14760e7f0 = 0;
        *(uint128_t *)&g_14760e7e0 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint64_u *)&g_14760e810 = 0;
        *(uint128_t *)&g_14760e800 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint64_u *)&g_14760e830 = 0;
        *(uint128_t *)&g_14760e820 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint64_u *)&g_14760e850 = 0;
        *(uint128_t *)&g_14760e840 = 0;
    }
    v4 = *(v256_u *)&g_1461ef9e0;
    v5 = *(v256_u *)&g_1461efa00;
    v6 = *(v256_u *)&g_1461efa10;
    v7 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14760e858 = (void *)sub_145cacb00;
    *(uint64_u *)&g_14760e860 = v7;
    *(ptr_u *)&g_14760e868 = (void *)sub_145cacb10;
    *(ptr_u *)&g_14760e870 = (void *)&g_14760e858;
    *(ptr_u *)&g_14abce390 = (void *)&g_14760e868;
    *(uint64_u *)&g_1499f79f0 = 0x1400000014;
    *(v256_u *)&g_1499f7a18 = v5;
    *(v256_u *)&g_1499f79f8 = v4;
    *(v256_u *)&g_1499f7a28 = v6;
    atexit(sub_14249e020);
    v8 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14760e878 = (void *)sub_145cacb20;
    *(ptr_u *)&g_14760e888 = (void *)sub_145cacb30;
    *(ptr_u *)&g_14abce390 = (void *)&g_14760e888;
    *(ptr_u *)&g_14760e890 = (void *)&g_14760e878;
    *(uint64_u *)&g_14760e880 = v8;
    sub_145a3cba0();
    atexit(sub_14249e030);
    v9 = 0;
    do {
        *(uint64_u *)(g_14a952be0 + v9) = 0x1ffff0001ffff;
        v9 = v9 + 32;
    } while (v9 != 8192);
    *(uint64_u *)&g_14760e8a0 = 256;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_14249e100, 255);
    v10 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1476128f0 = 0;
    *(uint64_u *)&g_147612900 = 0;
    *(uint64_u *)&g_147612910 = 0;
    *(uint64_u *)&g_147612920 = 0;
    *(uint64_u *)&g_147612930 = 0;
    *(uint64_u *)&g_147612940 = 0;
    *(uint64_u *)&g_147612950 = 0;
    *(uint64_u *)&g_147612960 = 0;
    *(uint64_u *)&g_147612970 = 0;
    *(uint64_u *)&g_147612980 = 0;
    *(uint64_u *)&g_1476129a0 = 0;
    *(ptr_u *)&g_1476128f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147612908 = (void *)sub_140004380;
    *(ptr_u *)&g_147612918 = (void *)sub_140004380;
    *(ptr_u *)&g_147612928 = (void *)sub_140004380;
    *(ptr_u *)&g_147612938 = (void *)sub_140004380;
    *(ptr_u *)&g_147612948 = (void *)sub_140004380;
    *(ptr_u *)&g_147612958 = (void *)sub_140004380;
    *(ptr_u *)&g_147612968 = (void *)sub_140004380;
    *(ptr_u *)&g_147612978 = (void *)sub_140004380;
    *(ptr_u *)&g_147612988 = (void *)sub_140004380;
    *(ptr_u *)&g_1476129a8 = (void *)sub_140004380;
    *(uint64_u *)&g_1476129b8 = 0;
    *(uint64_u *)&g_147612990 = 0;
    *(ptr_u *)&g_147612998 = (void *)sub_140004380;
    *(ptr_u *)&g_1476129d8 = (void *)sub_14597cad0;
    *(ptr_u *)&g_1476129c0 = (void *)sub_140004380;
    *(ptr_u *)&g_1476129e8 = (void *)sub_14597c270;
    *(ptr_u *)&g_1476129f0 = (void *)&g_1476129d8;
    *(ptr_u *)&g_1476129c8 = (void *)sub_14597c2e0;
    *(ptr_u *)&g_147612a18 = (void *)sub_14597c840;
    *(uint64_u *)&g_1476129d0 = v10;
    *(ptr_u *)&g_1476129e0 = (void *)&g_1476129c8;
    *(ptr_u *)&g_147612a28 = (void *)sub_14597c890;
    *(ptr_u *)&g_1476129f8 = (void *)sub_14597c7a0;
    *(ptr_u *)&g_147612a00 = (void *)&g_1476129e8;
    *(ptr_u *)&g_147612a58 = (void *)sub_14597c930;
    *(ptr_u *)&g_147612a08 = (void *)sub_14597c7f0;
    *(ptr_u *)&g_147612a10 = (void *)&g_1476129f8;
    *(ptr_u *)&g_147612a20 = (void *)&g_147612a08;
    *(ptr_u *)&g_147612a68 = (void *)sub_14597c630;
    *(ptr_u *)&g_147612a38 = (void *)sub_14597c8e0;
    *(ptr_u *)&g_147612a30 = (void *)&g_147612a18;
    *(ptr_u *)&g_147612a40 = (void *)&g_147612a28;
    *(ptr_u *)&g_147612a98 = (void *)sub_14597ca80;
    *(ptr_u *)&g_147612a48 = (void *)sub_14597c750;
    *(ptr_u *)&g_147612a50 = (void *)&g_147612a38;
    *(ptr_u *)&g_147612a60 = (void *)&g_147612a48;
    *(ptr_u *)&g_147612aa8 = (void *)sub_14597cb20;
    *(ptr_u *)&g_147612a78 = (void *)sub_14597c5e0;
    *(ptr_u *)&g_147612a70 = (void *)&g_147612a58;
    *(ptr_u *)&g_147612a80 = (void *)&g_147612a68;
    *(ptr_u *)&g_147612ad8 = (void *)sub_14597c330;
    *(ptr_u *)&g_147612a88 = (void *)sub_14597c560;
    *(ptr_u *)&g_147612a90 = (void *)&g_147612a78;
    *(ptr_u *)&g_147612aa0 = (void *)&g_147612a88;
    *(ptr_u *)&g_147612ae8 = (void *)sub_14597c380;
    *(ptr_u *)&g_147612ab8 = (void *)sub_14597cb70;
    *(ptr_u *)&g_147612ab0 = (void *)&g_147612a98;
    *(ptr_u *)&g_147612ac0 = (void *)&g_147612aa8;
    *(ptr_u *)&g_147612b18 = (void *)sub_145cacb50;
    *(ptr_u *)&g_147612ac8 = (void *)sub_14597c980;
    *(ptr_u *)&g_147612ad0 = (void *)&g_147612ab8;
    *(ptr_u *)&g_147612ae0 = (void *)&g_147612ac8;
    *(ptr_u *)&g_147612b28 = (void *)sub_14597c420;
    *(ptr_u *)&g_147612af8 = (void *)sub_14597c3d0;
    *(ptr_u *)&g_147612af0 = (void *)&g_147612ad8;
    *(ptr_u *)&g_147612b00 = (void *)&g_147612ae8;
    *(ptr_u *)&g_147612b58 = (void *)sub_14597c510;
    *(ptr_u *)&g_147612b08 = (void *)sub_145cacb40;
    *(ptr_u *)&g_147612b10 = (void *)&g_147612af8;
    *(ptr_u *)&g_147612b20 = (void *)&g_147612b08;
    *(ptr_u *)&g_147612b68 = (void *)sub_14597c0d0;
    *(ptr_u *)&g_147612b38 = (void *)sub_14597c470;
    *(ptr_u *)&g_147612b30 = (void *)&g_147612b18;
    *(ptr_u *)&g_147612b40 = (void *)&g_147612b28;
    *(ptr_u *)&g_14abce390 = (void *)&g_147612b78;
    *(ptr_u *)&g_147612b48 = (void *)sub_14597c4c0;
    *(ptr_u *)&g_147612b50 = (void *)&g_147612b38;
    *(ptr_u *)&g_147612b60 = (void *)&g_147612b48;
    *(ptr_u *)&g_147612b70 = (void *)&g_147612b58;
    *(ptr_u *)&g_147612b78 = (void *)sub_14597c060;
    *(ptr_u *)&g_147612b80 = (void *)&g_147612b68;
    sub_14176b530(((struct s_1401aded0_32 *)(&g_14abbe230)));
    sub_141b4d310(((struct s_141b4d310_0 *)(&g_14abbe488)));
    atexit(sub_14249e110);
    sub_141a764e0(((struct s_141a764e0_0 *)(&g_14abbe308)));
    atexit(sub_14249e120);
    sub_141b2b3f0(((struct s_141b2b3f0_0 *)(&g_14abbef80)));
    atexit(sub_14249e130);
    sub_1405d1570(&g_14abbe8c0);
    sub_140784570(((struct s_140784570_0 *)(&g_14abbe2f0)));
    sub_14199c8b0(((struct s_1403c72a0_45 *)(&g_14abbef20)));
    sub_14199c860(((struct s_1403c72a0_45 *)(&g_14abbef60)));
    sub_1457429e0(((struct s_140187f80_1 *)(&g_14abbeef8)));
    sub_145a3cb50(((struct s_14045f0d0_0 *)(&g_14abbef08)));
    atexit(sub_14249e140);
    v11 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147612b88 = 0;
    *(uint64_u *)&g_147612bb8 = 0;
    *(uint64_u *)&g_147612b98 = 0;
    *(uint64_u *)&g_147612ba8 = 0;
    *(uint64_u *)&g_147612bc8 = 0;
    *(uint64_u *)&g_147612bd8 = 0;
    *(uint64_u *)&g_147612c88 = 0;
    *(uint32_u *)&g_147612c90 = 0;
    *(uint64_u *)&g_147612ca0 = 0;
    *(uint32_u *)&g_147612ca8 = 0;
    *(ptr_u *)&g_147612b90 = (void *)sub_140004380;
    *(ptr_u *)&g_147612bf8 = (void *)sub_1458b4910;
    *(ptr_u *)&g_147612c18 = (void *)sub_1458b4790;
    *(ptr_u *)&g_147612ba0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147612bb0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147612bd0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147612be0 = (void *)sub_144083f30;
    *(uint8_t *)&g_147612c98 = 1;
    *(ptr_u *)&g_147612bc0 = (void *)sub_140004380;
    *(ptr_u *)&g_147612c08 = (void *)sub_1458b4820;
    *(ptr_u *)&g_147612c28 = (void *)sub_1458b4620;
    *(ptr_u *)&g_147612be8 = (void *)sub_1458b4740;
    *(ptr_u *)&g_147612c38 = (void *)sub_1458b4570;
    *(ptr_u *)&g_147612c58 = (void *)sub_1458b44b0;
    *(uint64_u *)&g_147612bf0 = v11;
    *(ptr_u *)&g_147612c00 = (void *)&g_147612be8;
    *(ptr_u *)&g_147612c48 = (void *)sub_1458b45c0;
    *(ptr_u *)&g_147612c68 = (void *)sub_1458b4430;
    *(ptr_u *)&g_147612c10 = (void *)&g_147612bf8;
    *(ptr_u *)&g_147612c20 = (void *)&g_147612c08;
    *(ptr_u *)&g_147612c78 = (void *)sub_1417ac610;
    *(ptr_u *)&g_14abce390 = (void *)&g_147612c78;
    *(ptr_u *)&g_147612c30 = (void *)&g_147612c18;
    *(ptr_u *)&g_147612c40 = (void *)&g_147612c28;
    *(ptr_u *)&g_147612c50 = (void *)&g_147612c38;
    *(ptr_u *)&g_147612c60 = (void *)&g_147612c48;
    *(ptr_u *)&g_147612c70 = (void *)&g_147612c58;
    *(ptr_u *)&g_147612c80 = (void *)&g_147612c68;
    atexit(sub_14249e1a0);
    v12 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147612cc8 = 0;
    *(uint64_u *)&g_147612cd8 = 0;
    *(uint64_u *)&g_147612d48 = 0;
    *(uint16_u *)&g_147612d50 = 0;
    *(uint16_u *)&g_147612d58 = 0;
    *(ptr_u *)&g_147612cb0 = (void *)sub_145cacb60;
    *(ptr_u *)&g_147612ce8 = (void *)sub_145cacb70;
    *(ptr_u *)&g_147612d08 = (void *)sub_145cacb90;
    *(ptr_u *)&g_147612cd0 = (void *)sub_144084070;
    *(ptr_u *)&g_147612ce0 = (void *)sub_144084030;
    *(ptr_u *)&g_147612cf0 = (void *)&g_147612cb0;
    *(ptr_u *)&g_147612cf8 = (void *)sub_145cacb80;
    *(ptr_u *)&g_147612d18 = (void *)sub_145aa3690;
    *(ptr_u *)&g_147612d10 = (void *)&g_147612cf8;
    *(ptr_u *)&g_147612d28 = (void *)sub_145aa3620;
    *(uint64_u *)&g_147612cb8 = v12;
    *(ptr_u *)&g_147612d30 = (void *)&g_147612d18;
    *(ptr_u *)&g_147612d38 = (void *)sub_145cacba0;
    *(ptr_u *)&g_147612d00 = (void *)&g_147612ce8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147612d38;
    *(ptr_u *)&g_147612d20 = (void *)&g_147612d08;
    *(ptr_u *)&g_147612d40 = (void *)&g_147612d28;
    atexit(sub_14249e1e0);
    *(uint64_u *)&g_147612d60 = 0;
    *(uint16_u *)&g_147612d68 = 0;
    *(uint16_u *)&g_147612d70 = 0;
    atexit(sub_14249e200);
    v13 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147612d78 = (void *)sub_145cacbb0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147612d78;
    *(uint64_u *)&g_147612d80 = v13;
    *(uint64_u *)&g_147612d98 = 127;
    *(uint64_u *)&g_147612d90 = 0xffffffff00000000;
    *(uint32_u *)&g_147612da0 = 0;
    *(uint32_u *)&g_147612dac = 1000;
    *(uint128_u *)&g_147612db0 = 0;
    atexit(sub_14249e220);
    v14 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147612fc8 = 0;
    *(uint64_u *)&g_147613008 = 0;
    *(uint64_u *)&g_147613030 = 0;
    *(uint64_u *)&g_147613050 = 0;
    *(uint64_u *)&g_147613080 = 0;
    *(uint64_u *)&g_147613090 = 0;
    *(uint64_u *)&g_147612f88 = 0;
    *(uint64_u *)&g_147612f98 = 0;
    *(uint64_u *)&g_147612fa8 = 0;
    *(uint64_u *)&g_147612fb8 = 0;
    *(uint64_u *)&g_147612fd8 = 0;
    *(uint64_u *)&g_147612fe8 = 0;
    *(uint64_u *)&g_147613200 = 0;
    *(uint64_u *)&g_147613020 = 0;
    *(uint64_u *)&g_1476132b0 = 0;
    *(uint64_u *)&g_147613040 = 0;
    *(uint64_u *)&g_147613350 = 0;
    *(uint64_u *)&g_147613070 = 0;
    *(uint64_u *)&g_1476133f0 = 0;
    *(uint64_u *)&g_1476130a0 = 0;
    *(uint64_u *)&g_1476130b0 = 0;
    *(uint64_u *)&g_1476130c0 = 0;
    *(uint64_u *)&g_1476130d0 = 0;
    *(uint64_u *)&g_147613210 = 0;
    *(uint64_u *)&g_147613240 = 0;
    *(uint64_u *)&g_1476132d0 = 0;
    *(uint64_u *)&g_147613360 = 0;
    *(uint64_u *)&g_147613420 = 0;
    *(uint64_u *)&g_147612ff8 = 0;
    *(uint64_u *)&g_147613060 = 0;
    *(uint64_u *)&g_1476130e0 = 0;
    *(uint64_u *)&g_1476130f0 = 0;
    *(uint64_u *)&g_147613100 = 0;
    *(uint64_u *)&g_147613110 = 0;
    *(uint64_u *)&g_147613120 = 0;
    *(uint64_u *)&g_147613130 = 0;
    *(uint64_u *)&g_147613140 = 0;
    *(uint64_u *)&g_147613150 = 0;
    *(uint64_u *)&g_147613160 = 0;
    *(uint64_u *)&g_147613170 = 0;
    *(uint64_u *)&g_147613180 = 0;
    *(uint64_u *)&g_147613190 = 0;
    *(uint64_u *)&g_1476131a0 = 0;
    *(uint64_u *)&g_1476131b0 = 0;
    *(uint64_u *)&g_1476131c0 = 0;
    *(uint64_u *)&g_1476131d0 = 0;
    *(uint64_u *)&g_1476131e0 = 0;
    *(uint64_u *)&g_1476131f0 = 0;
    *(uint64_u *)&g_147613220 = 0;
    *(uint64_u *)&g_147613230 = 0;
    *(uint64_u *)&g_147613250 = 0;
    *(uint64_u *)&g_147613260 = 0;
    *(uint64_u *)&g_147613270 = 0;
    *(uint64_u *)&g_147613280 = 0;
    *(uint64_u *)&g_147613290 = 0;
    *(uint64_u *)&g_1476132a0 = 0;
    *(uint64_u *)&g_1476132c0 = 0;
    *(uint64_u *)&g_1476132e0 = 0;
    *(uint64_u *)&g_1476132f0 = 0;
    *(uint64_u *)&g_147613300 = 0;
    *(uint64_u *)&g_147613310 = 0;
    *(uint64_u *)&g_147613320 = 0;
    *(uint64_u *)&g_147613330 = 0;
    *(uint64_u *)&g_147613340 = 0;
    *(uint64_u *)&g_147613370 = 0;
    *(uint64_u *)&g_147613380 = 0;
    *(uint64_u *)&g_147613390 = 0;
    *(uint64_u *)&g_1476133a0 = 0;
    *(uint64_u *)&g_1476133b0 = 0;
    *(uint64_u *)&g_1476133c0 = 0;
    *(uint64_u *)&g_1476133d0 = 0;
    *(uint64_u *)&g_1476133e0 = 0;
    *(uint64_u *)&g_147613400 = 0;
    *(uint64_u *)&g_147613410 = 0;
    *(uint64_u *)&g_147613430 = 0;
    *(uint64_u *)&g_147613440 = 0;
    *(uint64_u *)&g_147613450 = 0;
    *(uint64_u *)&g_147613460 = 0;
    *(uint64_u *)&g_147613470 = 0;
    *(uint64_u *)&g_147613480 = 0;
    *(uint32_u *)&g_147612dc0 = 0;
    *(ptr_u *)&g_147613000 = (void *)sub_140004380;
    *(ptr_u *)&g_1476130e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_1476130f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147613108 = (void *)sub_144083f70;
    *(ptr_u *)&g_147613118 = (void *)sub_144083f30;
    *(ptr_u *)&g_147613128 = (void *)sub_144083f70;
    *(ptr_u *)&g_147613138 = (void *)sub_144083f30;
    *(ptr_u *)&g_147613148 = (void *)sub_144083f70;
    *(ptr_u *)&g_147613158 = (void *)sub_144083f30;
    *(ptr_u *)&g_147613168 = (void *)sub_144083f70;
    *(ptr_u *)&g_147613178 = (void *)sub_144083f30;
    *(ptr_u *)&g_147613188 = (void *)sub_144083f70;
    *(ptr_u *)&g_147613198 = (void *)sub_144083f30;
    *(ptr_u *)&g_1476131a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_1476131b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_1476131c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_1476131d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_1476131e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_1476131f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147613228 = (void *)sub_144083f70;
    *(ptr_u *)&g_147613238 = (void *)sub_144083f30;
    *(ptr_u *)&g_147613258 = (void *)sub_144083f70;
    *(ptr_u *)&g_147613268 = (void *)sub_144083f30;
    *(ptr_u *)&g_147613288 = (void *)sub_144083f70;
    *(ptr_u *)&g_147613298 = (void *)sub_144083f30;
    *(ptr_u *)&g_1476132e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_1476132f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147613338 = (void *)sub_144083f70;
    *(ptr_u *)&g_147613348 = (void *)sub_144083f30;
    *(ptr_u *)&g_147613378 = (void *)sub_144083f70;
    *(ptr_u *)&g_147613388 = (void *)sub_144083f30;
    *(ptr_u *)&g_147613398 = (void *)sub_144083f70;
    *(ptr_u *)&g_1476133a8 = (void *)sub_144083f30;
    *(ptr_u *)&g_1476133b8 = (void *)sub_144083f70;
    *(ptr_u *)&g_1476133c8 = (void *)sub_144083f30;
    *(ptr_u *)&g_1476133d8 = (void *)sub_144083f70;
    *(ptr_u *)&g_1476133e8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147613408 = (void *)sub_140004380;
    *(ptr_u *)&g_147613418 = (void *)sub_140004380;
    *(ptr_u *)&g_147613438 = (void *)sub_144084070;
    *(ptr_u *)&g_147613448 = (void *)sub_144084030;
    *(ptr_u *)&g_147613458 = (void *)sub_144084070;
    *(ptr_u *)&g_147613468 = (void *)sub_144084030;
    *(ptr_u *)&g_147613478 = (void *)sub_144084070;
    *(ptr_u *)&g_147613488 = (void *)sub_144084030;
    *(ptr_u *)&g_147612dc8 = (void *)sub_145cacbc0;
    *(ptr_u *)&g_147612dd8 = (void *)sub_145cacbd0;
    *(ptr_u *)&g_147612de8 = (void *)sub_145cacbe0;
    *(ptr_u *)&g_147613068 = (void *)sub_140004380;
    *(ptr_u *)&g_147613278 = (void *)sub_140004380;
    *(ptr_u *)&g_1476132a8 = (void *)sub_140004380;
    *(ptr_u *)&g_1476132c8 = (void *)sub_140004380;
    *(ptr_u *)&g_147613308 = (void *)sub_140004380;
    *(ptr_u *)&g_147613318 = (void *)sub_140004380;
    *(ptr_u *)&g_147613328 = (void *)sub_140004380;
    *(ptr_u *)&g_147612df8 = (void *)sub_145cacbf0;
    *(ptr_u *)&g_147612e08 = (void *)sub_145cacc00;
    *(ptr_u *)&g_147612de0 = (void *)&g_147612dc8;
    *(ptr_u *)&g_147612e18 = (void *)sub_145cacc10;
    *(ptr_u *)&g_147612e28 = (void *)sub_145cacc20;
    *(ptr_u *)&g_147612e00 = (void *)&g_147612de8;
    *(uint64_u *)&g_147612dd0 = v14;
    *(ptr_u *)&g_147612e38 = (void *)sub_145cacc30;
    *(ptr_u *)&g_147612e48 = (void *)sub_145cacc40;
    *(ptr_u *)&g_147612e20 = (void *)&g_147612e08;
    *(ptr_u *)&g_147612df0 = (void *)&g_147612dd8;
    *(ptr_u *)&g_147612e58 = (void *)sub_145cacc50;
    *(ptr_u *)&g_147612e68 = (void *)sub_145cacc60;
    *(ptr_u *)&g_147612e40 = (void *)&g_147612e28;
    *(ptr_u *)&g_147612e10 = (void *)&g_147612df8;
    *(ptr_u *)&g_147612e78 = (void *)sub_145cacc70;
    *(ptr_u *)&g_147612e88 = (void *)sub_145cacc80;
    *(ptr_u *)&g_147612e60 = (void *)&g_147612e48;
    *(ptr_u *)&g_147612e30 = (void *)&g_147612e18;
    *(ptr_u *)&g_147612e98 = (void *)sub_145cacc90;
    *(ptr_u *)&g_147612ea8 = (void *)sub_145cacca0;
    *(ptr_u *)&g_147612e80 = (void *)&g_147612e68;
    *(ptr_u *)&g_147612e50 = (void *)&g_147612e38;
    *(ptr_u *)&g_147612eb8 = (void *)sub_145caccb0;
    *(ptr_u *)&g_147612ec8 = (void *)sub_145caccc0;
    *(ptr_u *)&g_147612ea0 = (void *)&g_147612e88;
    *(ptr_u *)&g_147612e70 = (void *)&g_147612e58;
    *(ptr_u *)&g_147612ed8 = (void *)sub_145caccd0;
    *(ptr_u *)&g_147612ee8 = (void *)sub_145cacce0;
    *(ptr_u *)&g_147612ec0 = (void *)&g_147612ea8;
    *(ptr_u *)&g_147612e90 = (void *)&g_147612e78;
    *(ptr_u *)&g_147612ef8 = (void *)sub_145caccf0;
    *(ptr_u *)&g_147612f08 = (void *)sub_145cacd00;
    *(ptr_u *)&g_147612ee0 = (void *)&g_147612ec8;
    *(ptr_u *)&g_147612eb0 = (void *)&g_147612e98;
    *(ptr_u *)&g_147612f18 = (void *)sub_145cacd10;
    *(ptr_u *)&g_147612f28 = (void *)sub_145cacd20;
    *(ptr_u *)&g_147612f00 = (void *)&g_147612ee8;
    *(ptr_u *)&g_147612ed0 = (void *)&g_147612eb8;
    *(ptr_u *)&g_147612f38 = (void *)sub_145cacd30;
    *(ptr_u *)&g_147612f48 = (void *)sub_145cacd40;
    *(ptr_u *)&g_147612f20 = (void *)&g_147612f08;
    *(ptr_u *)&g_147612ef0 = (void *)&g_147612ed8;
    *(ptr_u *)&g_147612f68 = (void *)sub_145cacd60;
    *(ptr_u *)&g_147612f58 = (void *)sub_145cacd50;
    *(ptr_u *)&g_147612f40 = (void *)&g_147612f28;
    *(ptr_u *)&g_147612f10 = (void *)&g_147612ef8;
    *(ptr_u *)&g_147612f90 = (void *)sub_140004380;
    *(ptr_u *)&g_147612fa0 = (void *)sub_140004380;
    *(ptr_u *)&g_147612fb0 = (void *)sub_140004380;
    *(ptr_u *)&g_147612fc0 = (void *)sub_140004380;
    *(ptr_u *)&g_147612fe0 = (void *)sub_140004380;
    *(ptr_u *)&g_147612ff0 = (void *)sub_140004380;
    *(ptr_u *)&g_147612f60 = (void *)&g_147612f48;
    *(ptr_u *)&g_147612f78 = (void *)sub_145cacd70;
    *(ptr_u *)&g_147612f30 = (void *)&g_147612f18;
    *(ptr_u *)&g_147613028 = (void *)sub_140004380;
    *(ptr_u *)&g_147612f80 = (void *)&g_147612f68;
    *(ptr_u *)&g_1476134b0 = (void *)sub_145cacd90;
    *(ptr_u *)&g_147612f50 = (void *)&g_147612f38;
    *(ptr_u *)&g_147613048 = (void *)sub_140004380;
    *(ptr_u *)&g_1476134c0 = (void *)sub_145cacda0;
    *(ptr_u *)&g_147612f70 = (void *)&g_147612f58;
    *(ptr_u *)&g_147613078 = (void *)sub_140004380;
    *(ptr_u *)&g_1476134f0 = (void *)sub_145916650;
    *(ptr_u *)&g_14abce390 = (void *)&g_147612f78;
    *(ptr_u *)&g_1476130a8 = (void *)sub_140004380;
    *(ptr_u *)&g_1476130b8 = (void *)sub_140004380;
    *(ptr_u *)&g_1476130c8 = (void *)sub_140004380;
    *(ptr_u *)&g_1476130d8 = (void *)sub_140004380;
    *(ptr_u *)&g_147613500 = (void *)sub_1458d3860;
    *(ptr_u *)&g_147612fd0 = (void *)sub_140004380;
    *(ptr_u *)&g_147613218 = (void *)sub_140004380;
    *(ptr_u *)&g_147613248 = (void *)sub_140004380;
    *(ptr_u *)&g_147613530 = (void *)sub_1458d36b0;
    *(ptr_u *)&g_147613010 = (void *)sub_140004380;
    *(ptr_u *)&g_1476132d8 = (void *)sub_140004380;
    *(ptr_u *)&g_147613540 = (void *)sub_145cacdb0;
    *(ptr_u *)&g_147613038 = (void *)sub_140004380;
    *(ptr_u *)&g_147613368 = (void *)sub_140004380;
    *(ptr_u *)&g_147613570 = (void *)sub_145cace10;
    *(ptr_u *)&g_147613058 = (void *)sub_140004380;
    *(ptr_u *)&g_147613428 = (void *)sub_140004380;
    *(ptr_u *)&g_147613580 = (void *)sub_145916520;
    *(ptr_u *)&g_147613088 = (void *)sub_140004380;
    *(ptr_u *)&g_147613098 = (void *)sub_140004380;
    *(ptr_u *)&g_1476134a0 = (void *)sub_145cacd80;
    *(ptr_u *)&g_1476134a8 = (void *)&g_147613490;
    *(ptr_u *)&g_1476135b0 = (void *)sub_145cace30;
    *(ptr_u *)&g_147613208 = (void *)sub_140004380;
    *(ptr_u *)&g_1476134d0 = (void *)sub_1458d38b0;
    *(ptr_u *)&g_1476134c8 = (void *)&g_1476134b0;
    *(ptr_u *)&g_1476135c0 = (void *)sub_1458d3b90;
    *(ptr_u *)&g_1476132b8 = (void *)sub_140004380;
    *(ptr_u *)&g_1476134e0 = (void *)sub_1459166e0;
    *(ptr_u *)&g_1476134e8 = (void *)&g_1476134d0;
    *(ptr_u *)&g_1476135f0 = (void *)sub_1458d3bf0;
    *(ptr_u *)&g_147613358 = (void *)sub_140004380;
    *(ptr_u *)&g_147613510 = (void *)sub_1458d37e0;
    *(ptr_u *)&g_147613508 = (void *)&g_1476134f0;
    *(ptr_u *)&g_147613600 = (void *)sub_1458d3b20;
    *(ptr_u *)&g_1476133f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147613520 = (void *)sub_1458d3760;
    *(ptr_u *)&g_147613528 = (void *)&g_147613510;
    *(ptr_u *)&g_147613630 = (void *)sub_145a69190;
    *(ptr_u *)&g_147613490 = (void *)sub_141bebbb0;
    v15 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147613550 = (void *)sub_1458d3640;
    *(ptr_u *)&g_147613548 = (void *)&g_147613530;
    *(ptr_u *)&g_147613640 = (void *)sub_1459163f0;
    *(ptr_u *)&g_147613560 = (void *)sub_1458d35c0;
    *(ptr_u *)&g_147613568 = (void *)&g_147613550;
    *(ptr_u *)&g_147613670 = (void *)sub_1459167c0;
    *(ptr_u *)&g_147613590 = (void *)sub_1459164b0;
    *(ptr_u *)&g_147613588 = (void *)&g_147613570;
    *(ptr_u *)&g_147613680 = (void *)sub_145916730;
    *(ptr_u *)&g_1476135a0 = (void *)sub_145cace20;
    *(ptr_u *)&g_1476135a8 = (void *)&g_147613590;
    *(ptr_u *)&g_1476136b0 = (void *)sub_145916260;
    *(uint64_u *)&g_147613498 = v15;
    *(ptr_u *)&g_1476135d0 = (void *)sub_1458d3cc0;
    *(ptr_u *)&g_1476135c8 = (void *)&g_1476135b0;
    *(ptr_u *)&g_1476136c0 = (void *)sub_1459bcc40;
    *(ptr_u *)&g_1476134b8 = (void *)&g_1476134a0;
    *(ptr_u *)&g_1476135e0 = (void *)sub_1458d3d20;
    *(ptr_u *)&g_1476135e8 = (void *)&g_1476135d0;
    *(ptr_u *)&g_1476136f0 = (void *)sub_1458d3a50;
    *(ptr_u *)&g_1476134d8 = (void *)&g_1476134c0;
    *(ptr_u *)&g_147613610 = (void *)sub_1458d3ab0;
    *(ptr_u *)&g_147613608 = (void *)&g_1476135f0;
    *(ptr_u *)&g_147613700 = (void *)sub_1459bcb50;
    *(ptr_u *)&g_1476134f8 = (void *)&g_1476134e0;
    *(ptr_u *)&g_147613620 = (void *)sub_145cacea0;
    *(ptr_u *)&g_147613628 = (void *)&g_147613610;
    *(ptr_u *)&g_147613730 = (void *)sub_145a69110;
    *(ptr_u *)&g_147613518 = (void *)&g_147613500;
    *(ptr_u *)&g_147613650 = (void *)sub_145916380;
    *(ptr_u *)&g_147613648 = (void *)&g_147613630;
    *(ptr_u *)&g_147613740 = (void *)sub_145a690a0;
    *(ptr_u *)&g_147613538 = (void *)&g_147613520;
    *(ptr_u *)&g_147613660 = (void *)sub_145916450;
    *(ptr_u *)&g_147613668 = (void *)&g_147613650;
    *(ptr_u *)&g_147613770 = (void *)sub_145881ca0;
    *(ptr_u *)&g_147613558 = (void *)&g_147613540;
    *(ptr_u *)&g_147613690 = (void *)sub_145916600;
    *(ptr_u *)&g_147613688 = (void *)&g_147613670;
    *(ptr_u *)&g_147613780 = (void *)sub_145961cd0;
    *(ptr_u *)&g_147613578 = (void *)&g_147613560;
    *(ptr_u *)&g_1476136a0 = (void *)sub_145916580;
    *(ptr_u *)&g_1476136a8 = (void *)&g_147613690;
    *(ptr_u *)&g_1476137b0 = (void *)sub_145961bf0;
    *(ptr_u *)&g_147613598 = (void *)&g_147613580;
    *(ptr_u *)&g_1476136d0 = (void *)sub_1459bcbd0;
    *(ptr_u *)&g_1476136c8 = (void *)&g_1476136b0;
    *(ptr_u *)&g_1476137c0 = (void *)sub_145961ab0;
    *(ptr_u *)&g_1476135b8 = (void *)&g_1476135a0;
    *(ptr_u *)&g_1476136e0 = (void *)sub_145caceb0;
    *(ptr_u *)&g_1476136e8 = (void *)&g_1476136d0;
    *(ptr_u *)&g_1476137f0 = (void *)sub_145961a20;
    *(ptr_u *)&g_1476135d8 = (void *)&g_1476135c0;
    *(ptr_u *)&g_147613710 = (void *)sub_145aa3750;
    *(ptr_u *)&g_147613708 = (void *)&g_1476136f0;
    *(ptr_u *)&g_147613800 = (void *)sub_145cacf20;
    *(ptr_u *)&g_1476135f8 = (void *)&g_1476135e0;
    *(ptr_u *)&g_147613720 = (void *)sub_145aa36e0;
    *(ptr_u *)&g_147613728 = (void *)&g_147613710;
    *(ptr_u *)&g_147613830 = (void *)sub_145ac0610;
    *(ptr_u *)&g_147613618 = (void *)&g_147613600;
    *(ptr_u *)&g_147613750 = (void *)sub_145a69030;
    *(ptr_u *)&g_147613748 = (void *)&g_147613730;
    *(ptr_u *)&g_147613840 = (void *)sub_145ac0750;
    *(ptr_u *)&g_147613638 = (void *)&g_147613620;
    *(ptr_u *)&g_147613760 = (void *)sub_145cacec0;
    *(ptr_u *)&g_147613768 = (void *)&g_147613750;
    *(ptr_u *)&g_147613870 = (void *)sub_145a1cba0;
    *(ptr_u *)&g_147613658 = (void *)&g_147613640;
    *(ptr_u *)&g_147613790 = (void *)sub_145cacf10;
    *(ptr_u *)&g_147613788 = (void *)&g_147613770;
    *(ptr_u *)&g_147613880 = (void *)sub_145a1cb30;
    *(ptr_u *)&g_147613678 = (void *)&g_147613660;
    *(ptr_u *)&g_1476137a0 = (void *)sub_145961d20;
    *(ptr_u *)&g_1476137a8 = (void *)&g_147613790;
    *(ptr_u *)&g_1476138b0 = (void *)sub_145a1c9e0;
    *(ptr_u *)&g_147613698 = (void *)&g_147613680;
    *(ptr_u *)&g_1476137d0 = (void *)sub_145961b90;
    *(ptr_u *)&g_1476137c8 = (void *)&g_1476137b0;
    *(ptr_u *)&g_1476136b8 = (void *)&g_1476136a0;
    *(ptr_u *)&g_1476137e0 = (void *)sub_145961b20;
    *(ptr_u *)&g_1476137e8 = (void *)&g_1476137d0;
    *(ptr_u *)&g_1476136d8 = (void *)&g_1476136c0;
    *(ptr_u *)&g_147613810 = (void *)sub_145ac0680;
    *(ptr_u *)&g_147613808 = (void *)&g_1476137f0;
    *(ptr_u *)&g_1476136f8 = (void *)&g_1476136e0;
    *(ptr_u *)&g_147613820 = (void *)sub_14582eca0;
    *(ptr_u *)&g_147613828 = (void *)&g_147613810;
    *(ptr_u *)&g_147613718 = (void *)&g_147613700;
    *(ptr_u *)&g_147613850 = (void *)sub_145ac06e0;
    *(ptr_u *)&g_147613848 = (void *)&g_147613830;
    *(ptr_u *)&g_147613738 = (void *)&g_147613720;
    *(ptr_u *)&g_147613860 = (void *)sub_145a1cc10;
    *(ptr_u *)&g_147613868 = (void *)&g_147613850;
    *(ptr_u *)&g_147613758 = (void *)&g_147613740;
    *(ptr_u *)&g_147613890 = (void *)sub_145a1cac0;
    *(ptr_u *)&g_147613888 = (void *)&g_147613870;
    *(ptr_u *)&g_147613778 = (void *)&g_147613760;
    *(ptr_u *)&g_1476138a0 = (void *)sub_145a1ca50;
    *(ptr_u *)&g_1476138a8 = (void *)&g_147613890;
    *(ptr_u *)&g_147613798 = (void *)&g_147613780;
    *(ptr_u *)&g_14abce390 = (void *)&g_1476138b0;
    *(ptr_u *)&g_1476137b8 = (void *)&g_1476137a0;
    *(ptr_u *)&g_1476137d8 = (void *)&g_1476137c0;
    *(ptr_u *)&g_1476137f8 = (void *)&g_1476137e0;
    *(ptr_u *)&g_147613818 = (void *)&g_147613800;
    *(ptr_u *)&g_147613838 = (void *)&g_147613820;
    *(ptr_u *)&g_147613858 = (void *)&g_147613840;
    *(ptr_u *)&g_147613878 = (void *)&g_147613860;
    *(ptr_u *)&g_147613898 = (void *)&g_147613880;
    *(ptr_u *)&g_1476138b8 = (void *)&g_1476138a0;
    sub_145a3cbe0(((struct s_1424a24f0_0 *)(&g_14ab72eb0)));
    *(uint128_u *)&g_14ab72f88 = 0;
    atexit(sub_14249e260);
    *(uint64_u *)&g_14929bba0 = 0;
    *(uint16_u *)&g_14929bba8 = 0;
    *(uint16_u *)&g_14929bbaa = 0;
    *(uint8_t *)&g_14929bb98 = 1;
    *(uint64_u *)&g_14929bbb0 = 0;
    *(uint16_u *)&g_14929bbb8 = 0;
    *(uint16_u *)&g_14929bbba = 0;
    atexit(sub_14249e2b0);
    *(uint64_u *)&g_1476138c8 = 0;
    *(uint16_u *)&g_1476138d0 = 0;
    *(uint16_u *)&g_1476138d2 = 0;
    *(uint8_t *)&g_1476138c0 = 1;
    *(uint64_u *)&g_1476138d8 = 0;
    *(uint16_u *)&g_1476138e0 = 0;
    *(uint16_u *)&g_1476138e2 = 0;
    atexit(sub_14249e330);
    *(uint64_u *)&g_1476138f0 = 0;
    *(uint16_u *)&g_1476138f8 = 0;
    *(uint16_u *)&g_1476138fa = 0;
    *(uint8_t *)&g_1476138e8 = 1;
    atexit(sub_14249e3e0);
    *(uint64_u *)&g_147bdd3f0 = 0;
    *(uint16_u *)&g_147bdd3f8 = 0;
    *(uint16_u *)&g_147bdd3fa = 0;
    *(uint8_t *)&g_147bdd3e8 = 1;
    *(uint64_u *)&g_147bdd408 = 0;
    *(uint16_u *)&g_147bdd410 = 0;
    *(uint16_u *)&g_147bdd412 = 0;
    *(uint8_t *)&g_147bdd400 = 1;
    atexit(sub_14249e440);
    *(uint128_u *)&g_147613908 = 0;
    *(uint32_u *)&g_147613980 = 0;
    *(uint64_u *)&g_147613990 = 0;
    *(uint16_u *)&g_147613998 = 0;
    *(uint16_u *)&g_14761399a = 0;
    *(uint32_u *)&g_147613983 = 0;
    *(uint8_t *)&g_147613988 = 1;
    atexit(sub_14249e540);
    *(uint64_u *)&g_1476139a8 = 0;
    *(uint16_u *)&g_1476139b0 = 0;
    *(uint16_u *)&g_1476139b2 = 0;
    *(uint8_t *)&g_1476139a0 = 1;
    atexit(sub_14249e550);
    *(uint32_u *)&g_1476139b8 = 0;
    *(uint64_u *)&g_1476139c0 = 0;
    *(uint16_u *)&g_1476139c8 = 0;
    *(uint16_u *)&g_1476139ca = 0;
    atexit(sub_14249e560);
    *(uint128_u *)&g_1476139d0 = 0;
    atexit(sub_14249e5b0);
    v16 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147613a40 = 0;
    *(uint64_u *)&g_147613a80 = 0;
    *(uint64_u *)&g_147613a90 = 0;
    *(uint64_u *)&g_147613aa0 = 0;
    *(uint64_u *)&g_147613ab0 = 0;
    *(uint64_u *)&g_147613ac0 = 0;
    *(uint64_u *)&g_1476139e0 = 0;
    *(uint64_u *)&g_1476139f0 = 0;
    *(uint64_u *)&g_147613a00 = 0;
    *(uint64_u *)&g_147613a50 = 0;
    *(uint64_u *)&g_147613a60 = 0;
    *(uint64_u *)&g_147613a70 = 0;
    *(uint64_u *)&g_147613ad0 = 0;
    *(uint64_u *)&g_147613ae0 = 0;
    *(uint64_u *)&g_147613af0 = 0;
    *(uint64_u *)&g_147613b00 = 0;
    *(uint64_u *)&g_147613b10 = 0;
    *(uint64_u *)&g_147613b20 = 0;
    *(uint64_u *)&g_147613b30 = 0;
    *(uint64_u *)&g_147613b40 = 0;
    *(uint64_u *)&g_147613b50 = 0;
    *(uint64_u *)&g_147613b60 = 0;
    *(uint64_u *)&g_147613b70 = 0;
    *(uint64_u *)&g_147613b80 = 0;
    *(uint64_u *)&g_147613b90 = 0;
    *(uint64_u *)&g_147613ba0 = 0;
    *(ptr_u *)&g_1476139e8 = (void *)sub_140004380;
    *(ptr_u *)&g_1476139f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147613a08 = (void *)sub_140004380;
    *(ptr_u *)&g_147613a58 = (void *)sub_140004380;
    *(ptr_u *)&g_147613a68 = (void *)sub_140004380;
    *(ptr_u *)&g_147613a78 = (void *)sub_140004380;
    *(ptr_u *)&g_147613ad8 = (void *)sub_144084070;
    *(ptr_u *)&g_147613ae8 = (void *)sub_144084030;
    *(ptr_u *)&g_147613af8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147613b08 = (void *)sub_144083f30;
    *(ptr_u *)&g_147613b18 = (void *)sub_144083f70;
    *(ptr_u *)&g_147613b28 = (void *)sub_144083f30;
    *(ptr_u *)&g_147613b38 = (void *)sub_144083f70;
    *(ptr_u *)&g_147613b48 = (void *)sub_144083f30;
    *(ptr_u *)&g_147613b58 = (void *)sub_144083f70;
    *(ptr_u *)&g_147613b68 = (void *)sub_144083f30;
    *(ptr_u *)&g_147613b78 = (void *)sub_144083f70;
    *(ptr_u *)&g_147613b88 = (void *)sub_144083f30;
    *(ptr_u *)&g_147613b98 = (void *)sub_144083f70;
    *(ptr_u *)&g_147613ba8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147613a20 = (void *)sub_145881da0;
    *(ptr_u *)&g_147613a30 = (void *)sub_145881d10;
    *(ptr_u *)&g_147613a10 = (void *)sub_145881e20;
    *(ptr_u *)&g_147613a48 = (void *)sub_140004380;
    *(ptr_u *)&g_147613a88 = (void *)sub_140004380;
    *(ptr_u *)&g_147613a28 = (void *)&g_147613a10;
    *(ptr_u *)&g_147613ab8 = (void *)sub_140004380;
    *(ptr_u *)&g_147613a98 = (void *)sub_140004380;
    *(ptr_u *)&g_147613aa8 = (void *)sub_140004380;
    *(uint64_u *)&g_147613a18 = v16;
    *(ptr_u *)&g_147613bb0 = (void *)sub_145992ad0;
    *(ptr_u *)&g_147613ac8 = (void *)sub_140004380;
    *(ptr_u *)&g_147613bb8 = (void *)&g_147613a30;
    *(ptr_u *)&g_147613a38 = (void *)&g_147613a20;
    *(ptr_u *)&g_147613bc0 = (void *)sub_145992a40;
    *(ptr_u *)&g_147613bd0 = (void *)sub_145cacf80;
    *(ptr_u *)&g_147613bd8 = (void *)&g_147613bc0;
    *(ptr_u *)&g_147613bc8 = (void *)&g_147613bb0;
    *(ptr_u *)&g_147613be0 = (void *)sub_145992720;
    *(ptr_u *)&g_147613bf0 = (void *)sub_145992c50;
    *(ptr_u *)&g_147613bf8 = (void *)&g_147613be0;
    *(ptr_u *)&g_147613be8 = (void *)&g_147613bd0;
    *(ptr_u *)&g_147613c00 = (void *)sub_145992bd0;
    *(ptr_u *)&g_147613c10 = (void *)sub_145992b40;
    *(ptr_u *)&g_147613c18 = (void *)&g_147613c00;
    *(ptr_u *)&g_147613c08 = (void *)&g_147613bf0;
    *(ptr_u *)&g_147613c20 = (void *)sub_145992d30;
    *(ptr_u *)&g_147613c30 = (void *)sub_145992ca0;
    *(ptr_u *)&g_147613c38 = (void *)&g_147613c20;
    *(ptr_u *)&g_147613c28 = (void *)&g_147613c10;
    *(ptr_u *)&g_147613c40 = (void *)sub_145992980;
    *(ptr_u *)&g_147613c50 = (void *)sub_1459929e0;
    *(ptr_u *)&g_147613c58 = (void *)&g_147613c40;
    *(ptr_u *)&g_147613c48 = (void *)&g_147613c30;
    *(ptr_u *)&g_147613c60 = (void *)sub_145992890;
    *(ptr_u *)&g_147613c70 = (void *)sub_145992810;
    *(ptr_u *)&g_147613c78 = (void *)&g_147613c60;
    *(ptr_u *)&g_147613c68 = (void *)&g_147613c50;
    *(ptr_u *)&g_147613c80 = (void *)sub_1459928f0;
    *(ptr_u *)&g_147613c90 = (void *)sub_145992770;
    *(ptr_u *)&g_147613c98 = (void *)&g_147613c80;
    *(ptr_u *)&g_147613c88 = (void *)&g_147613c70;
    *(ptr_u *)&g_147613ca0 = (void *)sub_1459927c0;
    *(ptr_u *)&g_147613cb0 = (void *)sub_1459925e0;
    *(ptr_u *)&g_147613cb8 = (void *)&g_147613ca0;
    *(ptr_u *)&g_147613ca8 = (void *)&g_147613c90;
    *(ptr_u *)&g_14abce390 = (void *)&g_147613cb0;
    sub_145a3cd00(((struct s_1424a1860_0 *)(&g_147bb9f48)));
    atexit(sub_14249e860);
    sub_144f7ac60(&g_147613e20);
    *(uint8_t *)&g_147613e88 = 0;
    *(uint64_u *)&g_147613e98 = 0;
    *(v256_u *)&g_147613e50 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147613e30 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147613e60 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147613e80 = 0x7f7fffff7f7fffff;
    sub_1450bc1b0(((struct s_140030be0_0 *)(&g_147613e90)), 0);
    *(uint8_t *)&g_147613f70 = *(uint8_t *)&g_147613f70 & 0xf8;
    *(v256_u *)&g_147613f00 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147613ea0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147613ec0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147613ee0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147613f10 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147613f40 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147613f30 = 0x7f7fffff7f7fffff;
    *(uint32_u *)&g_147613f38 = 0xbf800000;
    *(uint32_u *)&g_147613f60 = 0xffffffff;
    *(uint64_u *)&g_147613f68 = 0;
    atexit(sub_14249e870);
    *(uint8_t *)&g_147613f98 = 0;
    *(uint8_t *)&g_147613f99 = 0;
    *(uint128_t *)&g_147613f80 = 0;
    *(uint64_u *)&g_147613f90 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_147613fa8 = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(&g_147613fa0)), 0);
    *(v256_u *)&g_147613ff0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147613fb0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147613fd0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147613ffc = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14761401c = 0x7f7fffff;
    *(uint8_t *)&g_147614028 = *(uint8_t *)&g_147614028 & 0xf0;
    *(uint32_u *)&g_147614024 = 0;
    atexit(sub_14249e8a0);
    *(uint64_u *)&g_147614038 = 0;
    *(uint64_u *)&g_147614048 = 0;
    *(uint64_u *)&g_147614058 = 0;
    sub_145a3cdd0();
    atexit(sub_14249e8d0);
    *(uint8_t *)&g_147614260 = *(uint8_t *)&g_147614260 & 0xf8;
    *(uint32_u *)&g_147614258 = 0;
    *(uint8_t *)&g_1476142cc = 0;
    *(uint8_t *)&g_1476142a0 = 0;
    *(uint128_t *)&g_147614270 = 0;
    *(uint32_u *)&g_14761429c = 0;
    *(uint128_t *)&g_1476142b0 = 0;
    *(uint64_u *)&g_1476142c0 = 0;
    *(uint32_u *)&g_1476142c8 = 0xbf800000;
    *(v256_u *)&g_1476141f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147614210 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147614230 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147614250 = 0x7f7fffff7f7fffff;
    *(uint32_u *)&g_14761425c = 0;
    *(uint64_u *)&g_147614280 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)&g_147614280)) + 8) = 0xbf800000bf800000;
    *(uint64_u *)&g_147614290 = 0xbf800000;
    *(uint32_u *)&g_147614298 = 0;
    atexit(sub_140004380);
    *(uint32_u *)&g_1476142d0 = 0;
    *(uint32_u *)&g_1476142d4 = 0;
    *(uint128_t *)&g_1476142e0 = 0;
    *(uint8_t *)&g_1476142f0 = 0;
    atexit(sub_140004380);
    *(uint64_u *)&g_147614300 = 0;
    *(uint16_u *)&g_147614308 = 0;
    *(uint16_u *)&g_14761430a = 0;
    atexit(sub_14249e950);
    *(uint64_u *)&g_147614310 = 0;
    *(uint16_u *)&g_147614318 = 0;
    *(uint16_u *)&g_14761431a = 0;
    atexit(sub_14249e970);
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_147614330)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_147615650)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_147616970)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_147617c90)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_147618fb0)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_14761a2d0)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_14761b5f0)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_14761c910)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_14761dc30)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_14761ef50)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_147620270)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_147621590)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_1476228b0)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_147623bd0)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_147624ef0)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_147626210)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_147627530)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_147628850)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_147629b70)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_14762ae90)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_14762c1b0)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_14762d4d0)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_14762e7f0)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_14762fb10)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_147630e30)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_147632150)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_147633470)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_147634790)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_147635ab0)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_147636dd0)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_1476380f0)));
    sub_141cdcb90(((struct s_140030be0_0 *)(&g_147639410)));
    atexit(sub_14249e990);
    sub_145a3cb80();
    atexit(sub_14249eb20);
    v17 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14763a948 = 0;
    *(uint64_u *)&g_14763a958 = 0;
    *(uint64_u *)&g_14763a968 = 0;
    *(uint8_t *)&g_14763a9cf = 0;
    *(uint128_u *)&g_14763a9b8 = 0;
    *(uint32_u *)&g_14763a9c8 = 0;
    *(ptr_u *)&g_14763a950 = (void *)sub_140004380;
    *(ptr_u *)&g_14763a988 = (void *)sub_145a65af0;
    *(ptr_u *)&g_14763a9a8 = (void *)sub_145a659c0;
    *(ptr_u *)&g_14763a960 = (void *)sub_14249eb30;
    *(ptr_u *)&g_14763a998 = (void *)sub_145a65a80;
    *(ptr_u *)&g_14763a970 = (void *)sub_14249eb60;
    *(ptr_u *)&g_14abce390 = (void *)&g_14763a9a8;
    *(ptr_u *)&g_14763a978 = (void *)sub_145cacf90;
    *(uint64_u *)&g_14763a980 = v17;
    *(ptr_u *)&g_14763a990 = (void *)&g_14763a978;
    *(ptr_u *)&g_14763a9a0 = (void *)&g_14763a988;
    *(ptr_u *)&g_14763a9b0 = (void *)&g_14763a998;
    atexit(sub_14249eba0);
    sub_141a46ac0(((struct s_141a46ac0_0 *)(&g_14763a9d0)));
    v18 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14763aaf0 = (void *)sub_145cacfa0;
    *(ptr_u *)&g_14abce390 = (void *)&g_14763aaf0;
    *(uint64_u *)&g_14763aaf8 = v18;
    ((struct class_1461f5e70 *)((struct class_1461f5e70 *)&g_148764e98))->ctor();
    atexit(sub_14249ec40);
    v19 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14763ab20 = 0;
    *(uint64_u *)&g_14763ab30 = 0;
    *(uint64_u *)&g_14763ab40 = 0;
    *(uint64_u *)&g_14763ab50 = 0;
    *(uint64_u *)&g_14763ab60 = 0;
    *(uint64_u *)&g_14763ab70 = 0;
    *(uint64_u *)&g_14763ab80 = 0;
    *(uint64_u *)&g_14763ab90 = 0;
    *(uint64_u *)&g_14763aba0 = 0;
    *(uint64_u *)&g_14763abb0 = 0;
    *(uint64_u *)&g_14763abc0 = 0;
    *(uint64_u *)&g_14763abd0 = 0;
    *(uint64_u *)&g_14a9e9058 = 0;
    *(ptr_u *)&g_14763ab28 = (void *)sub_144083f70;
    *(ptr_u *)&g_14763ab38 = (void *)sub_144083f30;
    *(ptr_u *)&g_14763ab48 = (void *)sub_144083f70;
    *(ptr_u *)&g_14763ab58 = (void *)sub_144083f30;
    *(ptr_u *)&g_14763ab68 = (void *)sub_144083f70;
    *(ptr_u *)&g_14763ab78 = (void *)sub_144083f30;
    *(ptr_u *)&g_14763ab88 = (void *)sub_144084070;
    *(ptr_u *)&g_14763ab98 = (void *)sub_144084030;
    *(ptr_u *)&g_14763aba8 = (void *)sub_144084070;
    *(ptr_u *)&g_14763abb8 = (void *)sub_144084030;
    *(ptr_u *)&g_14763abc8 = (void *)sub_144083f70;
    *(ptr_u *)&g_14763abd8 = (void *)sub_144083f30;
    *(ptr_u *)&g_14763ab00 = (void *)sub_145cad000;
    *(ptr_u *)&g_14763ab10 = (void *)sub_145cad010;
    *(ptr_u *)&g_14763abe0 = (void *)sub_145a1dd80;
    *(ptr_u *)&g_14763ab18 = (void *)&g_14763ab00;
    *(ptr_u *)&g_14abce390 = (void *)&g_14763abe0;
    *(uint64_u *)&g_14763ab08 = v19;
    *(ptr_u *)&g_14763abe8 = (void *)&g_14763ab10;
    sub_145a3cb70();
    atexit(sub_14249ec50);
    v20 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14763abf0 = 0;
    *(uint64_u *)&g_14763ac00 = 0;
    *(uint64_u *)&g_14763ac10 = 0;
    *(ptr_u *)&g_14763ac08 = (void *)sub_144083f70;
    *(ptr_u *)&g_14763ac18 = (void *)sub_144083f30;
    *(uint64_u *)&g_14a9ec5b8 = 100;
    *(ptr_u *)&g_14763abf8 = (void *)sub_140004380;
    *(ptr_u *)&g_14763ac30 = (void *)sub_145cad030;
    *(ptr_u *)&g_14763ac50 = (void *)sub_145a1de90;
    *(ptr_u *)&g_14763ac20 = (void *)sub_145cad020;
    *(ptr_u *)&g_14763ac40 = (void *)sub_145a1e010;
    *(ptr_u *)&g_14763ac60 = (void *)sub_145a1df90;
    *(ptr_u *)&g_14763ac38 = (void *)&g_14763ac20;
    *(ptr_u *)&g_14763ac70 = (void *)sub_145a1def0;
    *(ptr_u *)&g_14763ac90 = (void *)sub_145a1df40;
    *(uint64_u *)&g_14763ac28 = v20;
    *(ptr_u *)&g_14763ac58 = (void *)&g_14763ac40;
    *(ptr_u *)&g_14763ac80 = (void *)sub_145cad040;
    *(ptr_u *)&g_14763aca0 = (void *)sub_145cad050;
    *(ptr_u *)&g_14763ac48 = (void *)&g_14763ac30;
    *(ptr_u *)&g_14763ac78 = (void *)&g_14763ac60;
    *(ptr_u *)&g_14763ac68 = (void *)&g_14763ac50;
    *(ptr_u *)&g_14763ac98 = (void *)&g_14763ac80;
    *(ptr_u *)&g_14763ac88 = (void *)&g_14763ac70;
    *(ptr_u *)&g_14abce390 = (void *)&g_14763aca0;
    *(ptr_u *)&g_14763aca8 = (void *)&g_14763ac90;
    atexit(sub_14249ec60);
    *(uint64_u *)&g_14a0206f8 = 0;
    *(uint128_u *)&g_14a0206e0 = 0;
    *(uint32_u *)&g_14a020700 = 0xffffffff;
    *(uint64_u *)&g_14a020708 = 0;
    atexit(sub_14249ec70);
    v21 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14763ace8 = 0;
    *(uint64_u *)&g_14763acd8 = 0;
    *(uint64_u *)&g_14763acf8 = 0;
    *(ptr_u *)&g_14763ace0 = (void *)sub_140004380;
    *(ptr_u *)&g_14763acf0 = (void *)sub_140004380;
    *(ptr_u *)&g_14763ad00 = (void *)sub_140004380;
    *(ptr_u *)&g_14763ad18 = (void *)sub_145ac2e70;
    *(ptr_u *)&g_14763ad08 = (void *)sub_145ac2ef0;
    *(ptr_u *)&g_14763ad20 = (void *)&g_14763ad08;
    *(uint64_u *)&g_14763ad10 = v21;
    *(ptr_u *)&g_14abce390 = (void *)&g_14763ad18;
    sub_141cdcb50(138, 68, 1, 4);
    *(uint64_u *)&g_14763ad78 = 0;
    *(uint64_u *)&g_14763ada8 = 0;
    *(uint64_u *)&g_14763adb8 = 0;
    *(uint64_u *)&g_14763ad48 = 0;
    *(uint64_u *)&g_14763ad98 = 0;
    *(uint64_u *)&g_14763adf8 = 0;
    *(uint64_u *)&g_14763adc8 = 0;
    *(uint64_u *)&g_14763add8 = 0;
    *(uint64_u *)&g_14763ae38 = 0;
    *(uint64_u *)&g_14763ae08 = 0;
    *(uint64_u *)&g_14763ad38 = 0;
    *(uint64_u *)&g_14763ad88 = 0;
    *(uint64_u *)&g_14763ade8 = 0;
    *(uint64_u *)&g_14763ae48 = 0;
    *(uint64_u *)&g_14763ad28 = 0;
    *(uint64_u *)&g_14763b050 = 0;
    *(uint64_u *)&g_14763b100 = 0;
    *(uint64_u *)&g_14763b170 = 0;
    *(uint64_u *)&g_14763ad58 = 0;
    *(uint64_u *)&g_14763ad68 = 0;
    *(uint64_u *)&g_14763ae18 = 0;
    *(uint64_u *)&g_14763ae28 = 0;
    *(uint64_u *)&g_14763ae58 = 0;
    *(uint64_u *)&g_14763b060 = 0;
    *(uint64_u *)&g_14763b070 = 0;
    *(uint64_u *)&g_14763b080 = 0;
    *(uint64_u *)&g_14763b090 = 0;
    *(uint64_u *)&g_14763b0a0 = 0;
    *(uint64_u *)&g_14763b0b0 = 0;
    *(uint64_u *)&g_14763b0c0 = 0;
    *(uint64_u *)&g_14763b0d0 = 0;
    *(uint64_u *)&g_14763b0e0 = 0;
    *(uint64_u *)&g_14763b0f0 = 0;
    *(uint64_u *)&g_14763b110 = 0;
    *(uint64_u *)&g_14763b120 = 0;
    *(uint64_u *)&g_14763b130 = 0;
    *(uint64_u *)&g_14763b140 = 0;
    *(uint64_u *)&g_14763b150 = 0;
    *(uint64_u *)&g_14763b160 = 0;
    *(uint64_u *)&g_14763b180 = 0;
    *(uint64_u *)&g_14763b190 = 0;
    *(ptr_u *)&g_14763ad60 = (void *)sub_144083f70;
    *(ptr_u *)&g_14763ad70 = (void *)sub_144083f30;
    *(ptr_u *)&g_14763ae20 = (void *)sub_140004380;
    *(ptr_u *)&g_14763ae30 = (void *)sub_140004380;
    *(ptr_u *)&g_14763ae60 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b068 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b078 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b088 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b098 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b0a8 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b0b8 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b0c8 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b0d8 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b0e8 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b0f8 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b118 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b128 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b138 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b148 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b158 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b168 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b188 = (void *)sub_144084070;
    *(ptr_u *)&g_14763b198 = (void *)sub_144084030;
    *(ptr_u *)&g_14763ad80 = (void *)sub_140004380;
    *(ptr_u *)&g_14763ad50 = (void *)sub_140004380;
    *(ptr_u *)&g_14763ada0 = (void *)sub_140004380;
    *(ptr_u *)&g_14763ae00 = (void *)sub_140004380;
    *(ptr_u *)&g_14763ad40 = (void *)sub_140004380;
    *(ptr_u *)&g_14763ad90 = (void *)sub_140004380;
    *(ptr_u *)&g_14763adf0 = (void *)sub_140004380;
    *(ptr_u *)&g_14763ad30 = (void *)sub_140004380;
    *(ptr_u *)&g_14763adb0 = (void *)sub_140004380;
    *(ptr_u *)&g_14763ae40 = (void *)sub_140004380;
    *(ptr_u *)&g_14763ae80 = (void *)sub_145926cb0;
    *(ptr_u *)&g_14763ae88 = (void *)&g_14763ae70;
    *(ptr_u *)&g_14763adc0 = (void *)sub_140004380;
    *(ptr_u *)&g_14763ae70 = (void *)sub_145926ae0;
    v22 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14763ae90 = (void *)sub_145926c20;
    *(ptr_u *)&g_14763add0 = (void *)sub_140004380;
    *(ptr_u *)&g_14763aec0 = (void *)sub_145cad060;
    *(ptr_u *)&g_14763ade0 = (void *)sub_140004380;
    *(ptr_u *)&g_14763aed0 = (void *)sub_1459690d0;
    *(ptr_u *)&g_14763ae10 = (void *)sub_140004380;
    *(ptr_u *)&g_14763af00 = (void *)sub_145968f30;
    *(ptr_u *)&g_14763ae50 = (void *)sub_140004380;
    *(uint64_u *)&g_14763ae78 = v22;
    *(ptr_u *)&g_14763af10 = (void *)sub_145cad070;
    *(ptr_u *)&g_14763aea0 = (void *)sub_145926b30;
    *(ptr_u *)&g_14763ae98 = (void *)&g_14763ae80;
    *(ptr_u *)&g_14763aea8 = (void *)&g_14763ae90;
    *(ptr_u *)&g_14763af40 = (void *)sub_1459691e0;
    *(ptr_u *)&g_14763aeb0 = (void *)sub_1459268f0;
    *(ptr_u *)&g_14763aeb8 = (void *)&g_14763aea0;
    *(ptr_u *)&g_14763aec8 = (void *)&g_14763aeb0;
    *(ptr_u *)&g_14763af50 = (void *)sub_145969260;
    *(ptr_u *)&g_14763aee0 = (void *)sub_145969120;
    *(ptr_u *)&g_14763aed8 = (void *)&g_14763aec0;
    *(ptr_u *)&g_14763aee8 = (void *)&g_14763aed0;
    *(ptr_u *)&g_14763af80 = (void *)sub_1459692b0;
    *(ptr_u *)&g_14763aef0 = (void *)sub_145968fc0;
    *(ptr_u *)&g_14763aef8 = (void *)&g_14763aee0;
    *(ptr_u *)&g_14763af08 = (void *)&g_14763aef0;
    *(ptr_u *)&g_14763af90 = (void *)sub_145969170;
    *(ptr_u *)&g_14763af20 = (void *)sub_145926a60;
    *(ptr_u *)&g_14763af18 = (void *)&g_14763af00;
    *(ptr_u *)&g_14763af28 = (void *)&g_14763af10;
    *(ptr_u *)&g_14763afc0 = (void *)sub_145969330;
    *(ptr_u *)&g_14763af30 = (void *)sub_145926b80;
    *(ptr_u *)&g_14763af38 = (void *)&g_14763af20;
    *(ptr_u *)&g_14763af48 = (void *)&g_14763af30;
    *(ptr_u *)&g_14763afd0 = (void *)sub_145ac2fc0;
    *(ptr_u *)&g_14763af60 = (void *)sub_145cad080;
    *(ptr_u *)&g_14763af58 = (void *)&g_14763af40;
    *(ptr_u *)&g_14763af68 = (void *)&g_14763af50;
    *(ptr_u *)&g_14763b000 = (void *)sub_145ad2c20;
    *(ptr_u *)&g_14763af70 = (void *)sub_1459269f0;
    *(ptr_u *)&g_14763af78 = (void *)&g_14763af60;
    *(ptr_u *)&g_14763af88 = (void *)&g_14763af70;
    *(ptr_u *)&g_14763b010 = (void *)sub_145cad0a0;
    *(ptr_u *)&g_14763afa0 = (void *)sub_145cad090;
    *(ptr_u *)&g_14763af98 = (void *)&g_14763af80;
    *(ptr_u *)&g_14763afa8 = (void *)&g_14763af90;
    *(ptr_u *)&g_14763b040 = (void *)&g_1461f7390;
    *(ptr_u *)&g_14763afb0 = (void *)sub_145926bd0;
    *(ptr_u *)&g_14763afb8 = (void *)&g_14763afa0;
    *(ptr_u *)&g_14763afc8 = (void *)&g_14763afb0;
    *(ptr_u *)&g_14763b108 = (void *)sub_140004380;
    *(ptr_u *)&g_14763afe0 = (void *)sub_145ac2f40;
    *(ptr_u *)&g_14763afd8 = (void *)&g_14763afc0;
    *(ptr_u *)&g_14763afe8 = (void *)&g_14763afd0;
    *(ptr_u *)&g_14763b1a0 = (void *)sub_145cad1c0;
    *(ptr_u *)&g_14763aff0 = (void *)sub_145ad2c90;
    *(ptr_u *)&g_14763aff8 = (void *)&g_14763afe0;
    *(ptr_u *)&g_14763b008 = (void *)&g_14763aff0;
    *(ptr_u *)&g_14763b1b0 = (void *)sub_145a2b4b0;
    *(ptr_u *)&g_14763b020 = (void *)sub_145cad100;
    *(ptr_u *)&g_14763b018 = (void *)&g_14763b000;
    *(ptr_u *)&g_14763b028 = (void *)&g_14763b010;
    *(ptr_u *)&g_14763b1e0 = (void *)sub_145a2b300;
    *(ptr_u *)&g_14763b030 = (void *)sub_145cad160;
    *(ptr_u *)&g_14763b038 = (void *)&g_14763b020;
    *(ptr_u *)&g_14763b1a8 = (void *)&g_14763b030;
    *(ptr_u *)&g_14763b1f0 = (void *)sub_145a2b350;
    *(ptr_u *)&g_14763b058 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b1b8 = (void *)&g_14763b1a0;
    *(ptr_u *)&g_14763b220 = (void *)sub_145a2b110;
    *(ptr_u *)&g_14763b178 = (void *)sub_140004380;
    *(ptr_u *)&g_14763b1c0 = (void *)sub_145a2b440;
    *(ptr_u *)&g_14763b1c8 = (void *)&g_14763b1b0;
    *(ptr_u *)&g_14763b1d0 = (void *)sub_145a2b3a0;
    *(ptr_u *)&g_14763b1d8 = (void *)&g_14763b1c0;
    *(ptr_u *)&g_14763b1e8 = (void *)&g_14763b1d0;
    *(ptr_u *)&g_14763b200 = (void *)sub_145a2b1f0;
    *(ptr_u *)&g_14763b1f8 = (void *)&g_14763b1e0;
    *(ptr_u *)&g_14763b208 = (void *)&g_14763b1f0;
    *(ptr_u *)&g_14763b210 = (void *)sub_145a2b1a0;
    *(ptr_u *)&g_14763b218 = (void *)&g_14763b200;
    *(ptr_u *)&g_14763b228 = (void *)&g_14763b210;
    *(ptr_u *)&g_14abce390 = (void *)&g_14763b220;
    return (uint64_t)&g_14763b210;
}
