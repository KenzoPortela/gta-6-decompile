#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423c2d20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14004be40.h"
#include "americas/src/sub_story/game/audio/audio_1400936b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb160.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/physics/physics_140341550.h"
#include "americas/src/sub_story/game/scene/scene_14043a7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/animation/animation_1404b2140.h"
#include "americas/src/sub_story/game/network/network_14054bb90.h"
#include "americas/src/sub_story/game/system/system_1406ed210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407945c0.h"
#include "americas/src/sub_story/game/peds/peds_1407c74d0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_140935880.h"
#include "americas/src/sub_story/game/animation/animation_140a16430.h"
#include "americas/src/sub_story/game/animation/animation_140be4b50.h"
#include "americas/src/sub_story/game/vfx/vfx_140f012a0.h"
#include "americas/src/sub_story/game/scene/scene_14100f000.h"
#include "americas/src/sub_story/game/system/system_1410989d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109a1c0.h"
#include "americas/src/sub_story/game/system/system_141319fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141606300.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/script/script_141b507a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7abe0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ba7b80.h"
#include "americas/src/sub_story/game/animation/animation_141c45c40.h"
#include "americas/src/sub_story/game/streaming/streaming_141c88f90.h"
#include "americas/src/sub_story/game/audio/audio_141d2e0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d333c0.h"
#include "americas/src/sub_story/game/network/network_141d65f10.h"
#include "americas/src/sub_story/game/network/network_141df8460.h"
#include "americas/src/sub_story/game/task/ai_141e32360.h"
#include "americas/src/sub_story/game/streaming/streaming_141f6da40.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145903930.h"
#include "americas/src/sub_story/game/network/network_1459bdd10.h"
#include "americas/src/sub_story/game/peds/peds_1459deda0.h"
#include "americas/src/sub_story/game/peds/peds_1459e97a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1fa30.h"
#include "americas/src/sub_story/game/scene/scene_145a37650.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa33e0.h"
#include "americas/src/sub_story/game/stats/stats_145aa7990.h"
#include "americas/src/sub_story/game/animation/MotionMatcherStore.h"
#include "americas/src/sub_story/game/animation/MotionStore.h"
#include "americas/src/sub_story/game/animation/PoseMatcherStore.h"
#include "americas/src/sub_story/game/physics/BvhDwdStore.h"
#include "americas/src/sub_story/game/physics/BvhDrawableStore.h"
#include "americas/src/sub_story/game/physics/BvhFragmentStore.h"
#include "americas/src/sub_story/game/animation/ClipStore.h"
#include "americas/src/sub_story/game/animation/AnimStore.h"
#include "americas/src/sub_story/game/streaming/MapTypesStore.h"
#include "americas/src/sub_story/game/streaming/ImageMaskStore.h"
#include "americas/src/sub_story/game/streaming/NetworkDefStore.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbd880.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbd8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc3fc0.h"
#include "americas/src/sub_story/game/physics/physics_145bc52e0.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"
#include "americas/src/sub_story/game/streaming/MapDataStore.h"
#include "americas/src/sub_story/game/physics/physics_145c1cfe0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c42df0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca7580.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca7590.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca75a0.h"
#include "americas/src/sub_story/game/streaming/fwDummyStore.h"
#include "americas/src/sub_story/game/streaming/streaming_145eaf2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145eaf370.h"
#include "americas/src/sub_story/game/streaming/streaming_145eaf390.h"

int32_t sub_1423c2d20(void)
{
    uint64_t v1, v2, v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12;

    *(uint8_t *)&g_147528484 = 0;
    *(uint64_u *)&g_147528488 = 127;
    sub_145bc9de0();
    atexit(sub_1423c3de0);
    *(uint64_u *)&g_147528498 = 127;
    *(uint64_u *)&g_147528490 = 0xffffffff00000000;
    *(uint64_u *)&g_1475284b0 = 0;
    *(uint64_u *)&g_1475284d0 = 0;
    *(uint64_u *)&g_1475284f0 = 0;
    *(uint64_u *)&g_1475284c0 = 0;
    *(uint64_u *)&g_1475284e0 = 0;
    *(uint64_u *)&g_147528500 = 0;
    *(uint8_t *)&g_1475285a7 = 0;
    *(uint32_u *)&g_1475284a0 = 0;
    *(uint32_u *)&g_1475285a0 = 0;
    *(ptr_u *)&g_1475284b8 = (void *)sub_140004380;
    *(ptr_u *)&g_1475284c8 = (void *)sub_140004380;
    *(ptr_u *)&g_147528540 = (void *)sub_1459be020;
    *(uint32_u *)&g_1475284ac = 1000;
    *(uint128_u *)&g_147528590 = 0;
    *(ptr_u *)&g_1475284d8 = (void *)sub_140004380;
    *(ptr_u *)&g_1475284e8 = (void *)sub_140004380;
    *(ptr_u *)&g_147528550 = (void *)sub_1459bdf40;
    *(ptr_u *)&g_1475284f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147528508 = (void *)sub_140004380;
    *(ptr_u *)&g_147528580 = (void *)sub_1459bdd10;
    *(ptr_u *)&g_147528510 = (void *)sub_1459bde30;
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147528520 = (void *)sub_1459bddc0;
    *(ptr_u *)&g_147528528 = (void *)&g_147528510;
    *(ptr_u *)&g_147528530 = (void *)sub_1459be090;
    *(ptr_u *)&g_147528548 = (void *)&g_147528530;
    *(ptr_u *)&g_147528560 = (void *)sub_1459bdef0;
    *(ptr_u *)&g_147528568 = (void *)&g_147528550;
    *(ptr_u *)&g_147528570 = (void *)sub_1459bde80;
    *(ptr_u *)&g_147528588 = (void *)&g_147528570;
    *(uint64_u *)&g_147528518 = v1;
    *(ptr_u *)&g_14abce390 = (void *)&g_147528580;
    *(ptr_u *)&g_147528538 = (void *)&g_147528520;
    *(ptr_u *)&g_147528558 = (void *)&g_147528540;
    *(ptr_u *)&g_147528578 = (void *)&g_147528560;
    atexit(sub_1423c3df0);
    *(uint8_t *)&g_1477e6f67 = 0;
    *(uint128_u *)&g_1477e6f50 = 0;
    *(uint32_u *)&g_1477e6f60 = 0;
    atexit(sub_1423c3e80);
    *(uint64_u *)&g_1475285d8 = 0;
    *(uint64_u *)&g_147528608 = 0;
    *(uint64_u *)&g_147528638 = 0;
    *(uint64_u *)&g_147528628 = 0;
    *(uint64_u *)&g_147528648 = 0;
    *(uint64_u *)&g_1475285c8 = 0;
    *(uint64_u *)&g_1475285f8 = 0;
    *(uint64_u *)&g_1475285b8 = 0;
    *(uint64_u *)&g_1475285e8 = 0;
    *(uint64_u *)&g_147528618 = 0;
    *(uint64_u *)&g_147528658 = 0;
    *(uint128_u *)&g_1498f14a8 = 0;
    *(ptr_u *)&g_1475285e0 = (void *)sub_140004380;
    *(ptr_u *)&g_147528630 = (void *)sub_140004380;
    *(ptr_u *)&g_1475285d0 = (void *)sub_140004380;
    *(ptr_u *)&g_147528600 = (void *)sub_140004380;
    *(ptr_u *)&g_147528698 = (void *)sub_145904350;
    *(ptr_u *)&g_1475285c0 = (void *)sub_140004380;
    *(ptr_u *)&g_1475285f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147528620 = (void *)sub_140004380;
    *(ptr_u *)&g_147528660 = (void *)sub_140004380;
    *(ptr_u *)&g_147528610 = (void *)sub_140004380;
    *(ptr_u *)&g_147528650 = (void *)sub_140004380;
    *(ptr_u *)&g_1475286a8 = (void *)sub_145904400;
    *(ptr_u *)&g_147528640 = (void *)sub_140004380;
    *(ptr_u *)&g_147528678 = (void *)sub_145ca7590;
    *(ptr_u *)&g_147528680 = (void *)&g_147528668;
    *(ptr_u *)&g_147528668 = (void *)sub_145ca7580;
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147528688 = (void *)sub_145904470;
    *(ptr_u *)&g_1475286a0 = (void *)&g_147528688;
    *(ptr_u *)&g_1475286b8 = (void *)sub_1459e9980;
    *(ptr_u *)&g_1475286c0 = (void *)&g_1475286a8;
    *(ptr_u *)&g_1475286c8 = (void *)sub_145904260;
    *(ptr_u *)&g_14abce390 = (void *)&g_1475286c8;
    *(uint64_u *)&g_147528670 = v2;
    *(ptr_u *)&g_147528690 = (void *)&g_147528678;
    *(ptr_u *)&g_1475286b0 = (void *)&g_147528698;
    *(ptr_u *)&g_1475286d0 = (void *)&g_1475286b8;
    atexit(sub_1423c3f00);
    atexit(sub_140004380);
    *(uint8_t *)&g_1475286ef = 0;
    *(uint128_u *)&g_1475286d8 = 0;
    *(uint32_u *)&g_1475286e8 = 0;
    atexit(sub_1423c3f90);
    *(uint64_u *)&g_147528700 = 0;
    *(uint64_u *)&g_147528730 = 0;
    *(uint64_u *)&g_147528750 = 0;
    *(uint64_u *)&g_1475286f0 = 0;
    *(uint64_u *)&g_147528720 = 0;
    *(uint64_u *)&g_147528740 = 0;
    *(uint64_u *)&g_1475287e8 = 0;
    *(uint64_u *)&g_1475288a8 = 0;
    *(uint64_u *)&g_147528838 = 0;
    *(uint64_u *)&g_1475288c8 = 0;
    *(uint64_u *)&g_1475288d8 = 0;
    *(uint64_u *)&g_147528898 = 0;
    *(uint64_u *)&g_1475288e8 = 0;
    *(uint64_u *)&g_1475288b8 = 0;
    *(uint64_u *)&g_1475288f8 = 0;
    *(uint64_u *)&g_147528908 = 0;
    *(uint64_u *)&g_147528918 = 0;
    *(uint64_u *)&g_147528710 = 0;
    *(uint64_u *)&g_147528818 = 0;
    *(uint64_u *)&g_147528828 = 0;
    *(uint64_u *)&g_147528848 = 0;
    *(ptr_u *)&g_147528718 = (void *)sub_140004380;
    *(ptr_u *)&g_147528820 = (void *)sub_140004380;
    *(ptr_u *)&g_147528830 = (void *)sub_140004380;
    *(ptr_u *)&g_147528850 = (void *)sub_140004380;
    *(uint32_u *)&g_149f361c8 = 0;
    *(uint128_u *)&g_147528988 = 0;
    *(ptr_u *)&g_147528708 = (void *)sub_140004380;
    *(ptr_u *)&g_1475286f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147528728 = (void *)sub_140004380;
    *(ptr_u *)&g_147528780 = (void *)sub_145904620;
    *(ptr_u *)&g_147528738 = (void *)sub_140004380;
    *(ptr_u *)&g_147528748 = (void *)sub_140004380;
    *(ptr_u *)&g_147528790 = (void *)sub_145904810;
    *(ptr_u *)&g_147528758 = (void *)sub_140004380;
    *(ptr_u *)&g_147528760 = (void *)sub_1459046d0;
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1475287f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147528770 = (void *)sub_145904720;
    *(ptr_u *)&g_147528778 = (void *)&g_147528760;
    *(ptr_u *)&g_147528808 = (void *)sub_145aa7a00;
    *(ptr_u *)&g_1475287a0 = (void *)sub_145904770;
    *(ptr_u *)&g_147528798 = (void *)&g_147528780;
    *(ptr_u *)&g_147528840 = (void *)sub_140004380;
    *(ptr_u *)&g_1475287b0 = (void *)sub_145904590;
    *(ptr_u *)&g_1475287b8 = (void *)&g_1475287a0;
    *(ptr_u *)&g_147528878 = (void *)sub_1459defe0;
    *(ptr_u *)&g_1475287f8 = (void *)sub_1459e99d0;
    *(ptr_u *)&g_147528810 = (void *)&g_1475287f8;
    *(uint64_u *)&g_147528768 = v3;
    *(ptr_u *)&g_1475288a0 = (void *)sub_140004380;
    *(ptr_u *)&g_147528858 = (void *)sub_1459044e0;
    *(ptr_u *)&g_147528788 = (void *)&g_147528770;
    *(ptr_u *)&g_1475288c0 = (void *)sub_140004380;
    *(ptr_u *)&g_147528900 = (void *)sub_140004380;
    *(ptr_u *)&g_147528868 = (void *)sub_145ca75a0;
    *(ptr_u *)&g_147528870 = (void *)&g_147528858;
    *(ptr_u *)&g_1475287a8 = (void *)&g_147528790;
    *(ptr_u *)&g_147528920 = (void *)sub_140004380;
    *(ptr_u *)&g_147528888 = (void *)sub_1459def60;
    *(ptr_u *)&g_147528890 = (void *)&g_147528878;
    *(ptr_u *)&g_147528800 = (void *)&g_1475287b0;
    *(ptr_u *)&g_147528948 = (void *)sub_145a376c0;
    *(ptr_u *)&g_1475288b0 = (void *)sub_140004380;
    *(ptr_u *)&g_147528860 = (void *)&g_147528808;
    *(ptr_u *)&g_147528958 = (void *)sub_145a37650;
    *(ptr_u *)&g_1475288d0 = (void *)sub_140004380;
    *(ptr_u *)&g_147528880 = (void *)&g_147528868;
    *(ptr_u *)&g_1475288e0 = (void *)sub_140004380;
    *(ptr_u *)&g_1475288f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147528910 = (void *)sub_140004380;
    *(ptr_u *)&g_147528928 = (void *)sub_145a37750;
    *(ptr_u *)&g_147528930 = (void *)&g_147528888;
    *(ptr_u *)&g_147528938 = (void *)sub_145a377a0;
    *(ptr_u *)&g_147528940 = (void *)&g_147528928;
    *(ptr_u *)&g_147528950 = (void *)&g_147528938;
    *(ptr_u *)&g_147528968 = (void *)sub_145aa3450;
    *(ptr_u *)&g_147528960 = (void *)&g_147528948;
    *(ptr_u *)&g_147528970 = (void *)&g_147528958;
    *(ptr_u *)&g_147528978 = (void *)sub_145aa33e0;
    *(ptr_u *)&g_147528980 = (void *)&g_147528968;
    *(ptr_u *)&g_14abce390 = (void *)&g_147528978;
    atexit(sub_1423c4010);
    *(uint128_u *)&g_147528998 = 0;
    atexit(sub_1423c40d0);
    *(uint128_u *)&g_1475289a8 = 0;
    atexit(sub_1423c4140);
    *(uint128_u *)&g_1475289b8 = 0;
    atexit(sub_1423c4180);
    *(uint128_u *)&g_1475289c8 = 0;
    atexit(sub_1423c41c0);
    *(uint128_u *)&g_1475289d8 = 0;
    atexit(sub_1423c4200);
    *(uint128_u *)&g_1475289e8 = 0;
    atexit(sub_1423c4240);
    *(uint32_u *)&g_1475289f8 = 0;
    *(uint64_u *)&g_147528a00 = 127;
    *(uint64_u *)&g_147528a08 = 127;
    *(uint64_u *)&g_147528a20 = 0;
    *(uint64_u *)&g_147528a40 = 0;
    *(uint64_u *)&g_147528a60 = 0;
    *(uint64_u *)&g_147528a30 = 0;
    *(uint64_u *)&g_147528a50 = 0;
    *(uint64_u *)&g_147528a70 = 0;
    *(ptr_u *)&g_147528a28 = (void *)sub_140004380;
    *(ptr_u *)&g_147528a38 = (void *)sub_140004380;
    *(ptr_u *)&g_147528aa0 = (void *)sub_145a1fb90;
    *(ptr_u *)&g_147528a48 = (void *)sub_140004380;
    *(ptr_u *)&g_147528a58 = (void *)sub_140004380;
    *(ptr_u *)&g_147528ab0 = (void *)sub_145a1fb20;
    *(ptr_u *)&g_147528a68 = (void *)sub_140004380;
    *(ptr_u *)&g_147528a78 = (void *)sub_140004380;
    *(ptr_u *)&g_147528ae0 = (void *)sub_145a1fa30;
    *(ptr_u *)&g_147528a80 = (void *)sub_145a1fc20;
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147528a90 = (void *)sub_145a1fc70;
    *(ptr_u *)&g_147528a98 = (void *)&g_147528a80;
    *(ptr_u *)&g_147528ac0 = (void *)sub_1459bdfd0;
    *(ptr_u *)&g_147528ab8 = (void *)&g_147528aa0;
    *(ptr_u *)&g_147528ad0 = (void *)sub_145a1fad0;
    *(ptr_u *)&g_147528ad8 = (void *)&g_147528ac0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147528ae0;
    *(uint64_u *)&g_147528a88 = v4;
    *(ptr_u *)&g_147528aa8 = (void *)&g_147528a90;
    *(ptr_u *)&g_147528ac8 = (void *)&g_147528ab0;
    *(ptr_u *)&g_147528ae8 = (void *)&g_147528ad0;
    sub_145bade10();
    atexit(sub_1423c4280);
    sub_145badfe0();
    atexit(sub_1423c4290);
    sub_145ca75b0();
    atexit(sub_1423c42a0);
    *(uint128_u *)&g_147528af0 = 0;
    sub_145bbd880();
    atexit(sub_1423c42b0);
    *(uint128_u *)&g_147528b00 = 0;
    sub_145bbd8b0();
    atexit(sub_1423c4340);
    sub_145ca76c0();
    atexit(sub_1423c43d0);
    sub_145ca77b0();
    *(ptr_u *)&g_14abbdf18 = (void *)&g_1461d0160;
    atexit(sub_1423c4460);
    *(uint32_u *)&g_147528b20 = 79;
    *(uint128_u *)&g_147528b10 = 0;
    sub_145bc52e0();
    atexit(sub_1423c4470);
    sub_145eaf2f0();
    atexit(sub_1423c4500);
    sub_145bbbaf0();
    atexit(sub_1423c4720);
    *(uint64_u *)&g_147528b30 = 127;
    *(uint64_u *)&g_147528b28 = 0xffffffff00000000;
    *(uint32_u *)&g_147528b38 = 0;
    *(uint32_u *)&g_147528b44 = 1000;
    *(uint32_u *)&g_147528b48 = 0x3fffff;
    *(uint64_u *)&g_147528b50 = 0;
    *(uint8_t *)&g_147528b58 = 0;
    *(uint32_u *)&g_147528b60 = 0x3fffff;
    *(uint64_u *)&g_147528b68 = 0;
    *(uint8_t *)&g_147528b70 = 0;
    *(uint32_u *)&g_147528b78 = 0x3fffff;
    *(uint64_u *)&g_147528b80 = 0;
    *(uint8_t *)&g_147528b88 = 0;
    *(uint32_u *)&g_147528b90 = 0x3fffff;
    *(uint64_u *)&g_147528b98 = 0;
    *(uint8_t *)&g_147528ba0 = 0;
    *(uint32_u *)&g_147528ba8 = 0x3fffff;
    *(uint64_u *)&g_147528bb0 = 0;
    *(uint8_t *)&g_147528bb8 = 0;
    *(uint32_u *)&g_147528bc0 = 0x3fffff;
    *(uint64_u *)&g_147528bc8 = 0;
    *(uint8_t *)&g_147528bd0 = 0;
    *(uint32_u *)&g_147528bd8 = 0x3fffff;
    *(uint64_u *)&g_147528be0 = 0;
    *(uint8_t *)&g_147528be8 = 0;
    *(uint32_u *)&g_147528bf0 = 0x3fffff;
    *(uint64_u *)&g_147528bf8 = 0;
    *(uint8_t *)&g_147528c00 = 0;
    *(uint32_u *)&g_147528c10 = 0;
    *(uint64_u *)&g_147528c08 = 0;
    sub_145ca7860();
    *(ptr_u *)&g_14800a038 = (void *)&g_1461d05c0;
    atexit(sub_1423c47b0);
    *(ptr_u *)&g_14788fbb0 = (void *)&g_14788fbb8;
    *(uint64_u *)&g_14788fba8 = 12;
    *(ptr_u *)&g_14788fbf0 = (void *)&g_14788fbf8;
    *(uint64_u *)&g_14788fbe8 = 12;
    atexit(sub_1423c47c0);
    *(uint64_u *)&g_147528c18 = 0;
    *(uint16_u *)&g_147528c20 = 0;
    *(uint16_u *)&g_147528c28 = 0;
    atexit(sub_1423c4850);
    sub_145bec8b0();
    atexit(sub_1423c4870);
    *(uint128_u *)&g_147528c30 = 0;
    atexit(sub_1423c4880);
    sub_145bb1ea0();
    atexit(sub_1423c48c0);
    sub_145b54d00();
    atexit(sub_1423c4900);
    sub_141c45c40(&g_147528c78);
    atexit(sub_1423c4940);
    sub_145b40bf0();
    atexit(sub_1423c4950);
    sub_141c45c40(&g_147528c90);
    atexit(sub_1423c49b0);
    sub_141c45c40(&g_147528ca8);
    atexit(sub_1423c49c0);
    sub_145bbbc00();
    atexit(sub_1423c49d0);
    sub_145b92ae0();
    atexit(sub_1423c4a60);
    *(uint128_u *)&g_147528c48 = 0;
    *(uint64_u *)&g_147528c60 = 127;
    *(uint64_u *)&g_147528c58 = 0xffffffff00000000;
    *(uint32_u *)&g_147528c68 = 0;
    *(uint32_u *)&g_147528c74 = 1000;
    atexit(sub_1423c4a70);
    *(uint64_u *)&g_147528cc8 = 127;
    *(uint64_u *)&g_147528cc0 = 0xffffffff00000000;
    *(uint32_u *)&g_147528cd0 = 0;
    *(uint32_u *)&g_147528cdc = 1000;
    *(uint128_u *)&g_147528ce0 = 0;
    atexit(sub_1423c4ae0);
    *(uint64_u *)&g_147528cf0 = 127;
    sub_145ca7910();
    *(ptr_u *)&g_147bdf9f0 = (void *)&g_1461d1fa0;
    atexit(sub_1423c4b70);
    sub_145c1cfe0();
    atexit(sub_1423c4b80);
    sub_145bc3fc0();
    atexit(sub_1423c4b90);
    *(uint128_u *)&g_147528d28 = 0;
    sub_145ba61c0();
    atexit(sub_1423c4c50);
    *(uint128_u *)&g_147528d38 = 0;
    sub_145b92bb0();
    atexit(sub_1423c4c90);
    *(uint128_u *)&g_147528d48 = 0;
    sub_145ba62a0();
    atexit(sub_1423c4ca0);
    sub_141c88f90();
    atexit(sub_1423c4ce0);
    *(uint64_u *)&g_1477aeb58 = 0;
    *(uint16_u *)&g_1477aeb60 = 0;
    *(uint16_u *)&g_1477aeb62 = 0;
    *(uint64_u *)&g_1477aeb68 = 0;
    *(uint16_u *)&g_1477aeb70 = 0;
    *(uint16_u *)&g_1477aeb72 = 0;
    *(uint64_u *)&g_1477aeb78 = 0;
    *(uint16_u *)&g_1477aeb80 = 0;
    *(uint16_u *)&g_1477aeb82 = 0;
    *(uint64_u *)&g_1477aeb88 = 0;
    *(uint16_u *)&g_1477aeb90 = 0;
    *(uint16_u *)&g_1477aeb92 = 0;
    *(uint64_u *)&g_1477aeb98 = 0;
    *(uint16_u *)&g_1477aeba0 = 0;
    *(uint16_u *)&g_1477aeba2 = 0;
    *(uint64_u *)&g_1477aeba8 = 0;
    *(uint16_u *)&g_1477aebb0 = 0;
    *(uint16_u *)&g_1477aebb2 = 0;
    *(uint64_u *)&g_1477aebb8 = 0;
    *(uint16_u *)&g_1477aebc0 = 0;
    *(uint16_u *)&g_1477aebc2 = 0;
    *(uint64_u *)&g_1477aebc8 = 0;
    *(uint16_u *)&g_1477aebd0 = 0;
    *(uint16_u *)&g_1477aebd2 = 0;
    *(uint64_u *)&g_1477aebd8 = 0;
    *(uint16_u *)&g_1477aebe0 = 0;
    *(uint32_u *)&g_147528e00 = 0x3fcf1bbd;
    *(uint32_u *)&g_147528e04 = 0x3f1e377a;
    *(uint32_u *)&g_149095b08 = 0;
    *(uint32_u *)&g_148562620 = 0;
    *(uint16_u *)&g_1477aebe2 = 0;
    v5 = rsqrtps(u128(0x4040000040400000, 0x4040000040400000));
    v6 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), u128(0x4040000040400000, 0x4040000040400000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5);
    *(uint128_t *)&g_147528d60 = v6;
    *(uint128_t *)&g_147528d70 = v_fmul32x4(v6, u128(0x3f8000003f800000, 0xbf8000003f800000));
    *(uint128_t *)&g_147528d80 = v_fmul32x4(v6, u128(0xbf8000003f800000, 0x3f800000bf800000));
    *(uint128_t *)&g_147528d90 = v_fmul32x4(v6, u128(0xbf8000003f800000, 0xbf800000bf800000));
    v7 = rsqrtps(u128(0x4040000140400001, 0x4040000140400001));
    v8 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), u128(0x4040000140400001, 0x4040000140400001)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7);
    *(uint128_t *)&g_147528da0 = v_fmul32x4(v8, u128(0x3f1e377a00000000, 0x3fcf1bbd3f1e377a));
    *(uint128_t *)&g_147528db0 = v_fmul32x4(v8, u128(0x3f1e377a00000000, 0xbfcf1bbd3f1e377a));
    v9 = rsqrtps(u128(0x4040000140400001, 0x4040000140400001));
    v10 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), u128(0x4040000140400001, 0x4040000140400001)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
    *(uint128_t *)&g_147528dc0 = v_fmul32x4(v10, u128(0x3fcf1bbd3f1e377a, 0x3fcf1bbd));
    *(uint128_t *)&g_147528dd0 = v_fmul32x4(v10, u128(0x3fcf1bbdbf1e377a, 0x3fcf1bbd));
    v11 = rsqrtps(u128(0x4040000140400001, 0x4040000140400001));
    v12 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), u128(0x4040000140400001, 0x4040000140400001)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
    *(uint128_t *)&g_147528de0 = v_fmul32x4(v12, u128(0x3fcf1bbd, 0x3f1e377a00000000));
    *(uint128_t *)&g_147528df0 = v_fmul32x4(v12, u128(0xbfcf1bbd, 0x3f1e377a00000000));
    atexit(sub_1423c4cf0);
    *(uint64_u *)&g_149e71470 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_149e71470 + 8) = 0xff7fffffff7fffff;
    *(uint64_u *)&g_149e71460 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_149e71460 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14a9d6080 = 0xc7000000c7000000;
    *(uint64_u *)((void *)&g_14a9d6080 + 8) = 0xc7000000c4d48000;
    *(uint64_u *)&g_14a9d6090 = 0x4700000047000000;
    *(uint64_u *)((void *)&g_14a9d6090 + 8) = 0x470000004528c000;
    sub_145eaf370();
    memset(&g_148528500, 0, 0x27980);
    sub_145c42df0(&g_14854fe90);
    sub_145c42df0(&g_148550470);
    *(uint32_u *)&g_147528e68 = 0;
    sub_145eaf390();
    sub_141f6da40();
    atexit(sub_1423c4e00);
    *(uint32_u *)&g_14765b158 = 0;
    *(uint64_u *)&g_14765b160 = sub_1419ecd00();
    atexit(sub_1423c4e30);
    *(uint64_u *)&g_14758a000 = 0;
    *(uint16_u *)&g_14758a00a = 0;
    *(uint16_u *)&g_14758a008 = 0;
    atexit(sub_1423c4e40);
    *(uint128_u *)&g_14758a018 = 0;
    atexit(sub_1423c4e70);
    sub_141e32360(&g_14758f9c0, 0);
    return atexit(sub_1423c4eb0);
}
