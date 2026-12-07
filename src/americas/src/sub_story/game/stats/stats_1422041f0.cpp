#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1422041f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a97d0.h"
#include "americas/src/sub_story/game/stats/stats_14034c750.h"
#include "americas/src/sub_story/game/audio/audio_14055e360.h"
#include "americas/src/sub_story/game/physics/physics_1407cbaa0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8ebe0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/frontend/frontend_141209630.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d7eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d7ef0.h"
#include "americas/src/sub_story/game/network/network_141849450.h"
#include "americas/src/sub_story/game/stats/stats_1418af320.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/streaming/streaming_1419bcf70.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/stats/stats_141ca7610.h"
#include "americas/src/sub_story/game/audio/audio_141d10750.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc620.h"
#include "americas/src/sub_story/game/network/network_141f67040.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cce80.h"
#include "americas/src/sub_story/game/renderer/renderer_1452069f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6d10.h"
#include "americas/src/sub_story/game/peds/peds_1458c7400.h"
#include "americas/src/sub_story/game/stats/stats_145a3c940.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2de0.h"
#include "americas/src/sub_story/game/network/network_145b81180.h"
#include "americas/src/sub_story/game/streaming/streaming_145be9b20.h"
#include "americas/src/sub_story/game/task/ai_145c14de0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8eb30.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8eb60.h"
#include "americas/src/sub_story/game/network/network_145df01a0.h"
#include "americas/src/sub_story/game/stats/stats_145ea6550.h"

int32_t sub_1422041f0(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v15, v16, v17, v18;
    uint64_t v9, v14;

    sub_145df01a0(((struct s_14075c920_0 *)(&g_14712b60c)));
    *(uint32_u *)&g_14712b628 = 0;
    *(uint64_u *)&g_14712b630 = ((uint64_t (*)(FD_ANYARGS))sub_1419ecd00)(12);
    atexit(sub_142205bd0);
    sub_145c14de0();
    atexit(sub_142205be0);
    *(v256_u *)&g_1478aee88 = v256(0, 0, 0, 0);
    atexit(sub_142205bf0);
    *(v256_u *)&g_1478aeea8 = v256(0, 0, 0, 0);
    atexit(sub_142205c00);
    sub_145c8eb30(((struct s_145c8eb30_0 *)(&g_147131c90)));
    sub_145c8eb30(((struct s_145c8eb30_0 *)(&g_147131cec)));
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147131d50))->ctor(0xec0004f9);
    *(ptr_u *)&g_147131d50 = (void *)&g_1465b5c40;
    *(uint32_u *)&g_147131d80 = 1000;
    *(uint8_t *)&g_147131d84 = 0;
    v1 = *(uint32_u *)&g_147131d5c;
    if ((*(uint64_u *)&g_147131d70 | *(uint64_u *)&g_147131d60) == 0) {
        v2 = *(uint32_u *)&g_147131d58;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147131d78))(&g_147131d60);
    }
    *(uint32_u *)&g_147131d80 = (uint32_t)sub_1451cce80(v2 + v1, 1000);
    atexit(sub_142205c10);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147131d88))->ctor(0xd1b3eeb9);
    *(ptr_u *)&g_147131d88 = (void *)&g_1465b5c40;
    *(uint32_u *)&g_147131db8 = 1000;
    *(uint8_t *)&g_147131dbc = 0;
    v3 = *(uint32_u *)&g_147131d94;
    if ((*(uint64_u *)&g_147131da8 | *(uint64_u *)&g_147131d98) == 0) {
        v4 = *(uint32_u *)&g_147131d90;
    } else {
        v4 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147131db0))(&g_147131d98);
    }
    *(uint32_u *)&g_147131db8 = (uint32_t)sub_1451cce80(v4 + v3, 1000);
    atexit(sub_142205c20);
    memset(&g_147131dc0, 0, 3204);
    *(uint32_u *)&g_147132a44 = (uint32_t)sub_1452069f0();
    *(uint32_u *)&g_147132a48 = (uint32_t)sub_1452069f0();
    *(uint32_u *)&g_147132a4c = (uint32_t)sub_1452069f0();
    sub_145206a00(&g_147132a50, 0);
    *(uint8_t *)&g_147132a58 = 0;
    memset(&g_147132a60, 0, 3204);
    *(uint32_u *)&g_1471336e4 = (uint32_t)sub_1452069f0();
    *(uint32_u *)&g_1471336e8 = (uint32_t)sub_1452069f0();
    *(uint32_u *)&g_1471336ec = (uint32_t)sub_1452069f0();
    sub_145206a00(&g_1471336f0, 0);
    *(uint8_t *)&g_147133700 = 0;
    *(uint32_u *)&g_147133704 = 0xffffeeee;
    *(uint8_t *)&g_147133708 = 0;
    *(uint32_u *)&g_14713370c = 0x10010000;
    *(uint8_t *)&g_147133710 = 0;
    *(uint32_u *)&g_147133714 = 0x10020000;
    *(uint8_t *)&g_147133718 = 0;
    *(uint32_u *)&g_14713371c = 0x10030000;
    *(uint8_t *)&g_147133720 = 0;
    *(uint32_u *)&g_147133724 = 0x11010000;
    *(uint8_t *)&g_147133728 = 0;
    *(uint32_u *)&g_14713372c = 0x11020000;
    *(uint8_t *)&g_147133730 = 0;
    *(uint32_u *)&g_147133734 = 0x11030000;
    *(uint8_t *)&g_147133738 = 0;
    *(uint32_u *)&g_14713373c = 0x11040000;
    *(uint8_t *)&g_147133740 = 0;
    *(uint32_u *)&g_147133744 = 0x11050000;
    *(uint8_t *)&g_147133748 = 0;
    *(uint32_u *)&g_14713374c = 0x11060000;
    *(uint8_t *)&g_147133750 = 0;
    *(uint32_u *)&g_147133754 = 0x11070000;
    *(uint8_t *)&g_147133758 = 0;
    *(uint32_u *)&g_14713375c = 0x11080000;
    *(uint8_t *)&g_147133760 = 0;
    *(uint32_u *)&g_147133764 = 0x11090000;
    *(uint8_t *)&g_147133768 = 0;
    *(uint32_u *)&g_14713376c = 0x11100000;
    *(uint8_t *)&g_147133770 = 0;
    *(uint32_u *)&g_147133774 = 0x11110000;
    *(uint8_t *)&g_147133778 = 0;
    *(uint32_u *)&g_14713377c = 0x11120000;
    *(uint8_t *)&g_147133780 = 0;
    *(uint32_u *)&g_147133784 = 0x11130000;
    *(uint8_t *)&g_147133788 = 0;
    *(uint32_u *)&g_14713378c = 0x11140000;
    *(uint8_t *)&g_147133790 = 0;
    *(uint32_u *)&g_147133794 = 0x11150000;
    *(uint8_t *)&g_147133798 = 0;
    *(uint32_u *)&g_14713379c = 0x11160000;
    *(uint8_t *)&g_1471337a0 = 0;
    *(uint32_u *)&g_1471337a4 = 0x12000000;
    *(uint8_t *)&g_1471337a8 = 0;
    *(uint32_u *)&g_1471337ac = 0x12010000;
    *(uint8_t *)&g_1471337b0 = 0;
    *(uint32_u *)&g_1471337b4 = 0x12020000;
    *(uint8_t *)&g_1471337b8 = 0;
    *(uint32_u *)&g_1471337bc = 0x12030000;
    *(uint8_t *)&g_1471337c0 = 0;
    *(uint32_u *)&g_1471337c4 = 0x12040000;
    *(uint8_t *)&g_1471337c8 = 0;
    *(uint32_u *)&g_1471337cc = 0x12050000;
    *(uint8_t *)&g_1471337d0 = 0;
    *(uint32_u *)&g_1471337d4 = 0x12060000;
    *(uint8_t *)&g_1471337d8 = 0;
    *(uint32_u *)&g_1471337dc = 0x12070000;
    *(uint8_t *)&g_1471337e0 = 0;
    *(uint32_u *)&g_1471337e4 = 0x12080000;
    *(uint8_t *)&g_1471337e8 = 0;
    *(uint32_u *)&g_1471337ec = 0x12090000;
    *(uint8_t *)&g_1471337f0 = 0;
    *(uint32_u *)&g_1471337f4 = 0x120a0000;
    *(uint8_t *)&g_1471337f8 = 0;
    *(uint32_u *)&g_1471337fc = 0x120b0000;
    *(uint8_t *)&g_147133800 = 0;
    *(uint32_u *)&g_147133804 = 0x120c0000;
    *(uint8_t *)&g_147133808 = 0;
    *(uint32_u *)&g_14713380c = 0x120d0000;
    *(uint8_t *)&g_147133810 = 0;
    *(uint32_u *)&g_147133814 = 0x120e0000;
    *(uint8_t *)&g_147133818 = 0;
    *(uint32_u *)&g_14713381c = 0x120f0000;
    *(uint8_t *)&g_147133820 = 0;
    *(uint32_u *)&g_147133824 = 0x12100000;
    *(uint8_t *)&g_147133828 = 0;
    *(uint32_u *)&g_14713382c = 0x12110000;
    *(uint8_t *)&g_147133830 = 0;
    *(uint32_u *)&g_147133834 = 0x12120000;
    *(uint8_t *)&g_147133838 = 0;
    *(uint32_u *)&g_14713383c = 0x12130000;
    *(uint8_t *)&g_147133840 = 0;
    *(uint32_u *)&g_147133844 = 0x12140000;
    *(uint8_t *)&g_147133848 = 0;
    *(uint32_u *)&g_14713384c = 0x12150000;
    *(uint8_t *)&g_147133850 = 0;
    *(uint32_u *)&g_147133854 = 0x12160000;
    *(uint8_t *)&g_147133858 = 0;
    *(uint32_u *)&g_14713385c = 0x13010000;
    *(uint8_t *)&g_147133860 = 0;
    *(uint32_u *)&g_147133864 = 0x13020000;
    *(uint8_t *)&g_147133868 = 0;
    *(uint32_u *)&g_14713386c = 0x13030000;
    *(uint8_t *)&g_147133870 = 0;
    *(uint32_u *)&g_147133874 = 0x14010000;
    *(uint8_t *)&g_147133878 = 0;
    *(uint32_u *)&g_14713387c = 0x14020000;
    *(uint8_t *)&g_147133880 = 0;
    *(uint32_u *)&g_147133884 = 0x14030000;
    *(uint8_t *)&g_147133888 = 0;
    *(uint32_u *)&g_14713388c = 0x14040000;
    *(uint8_t *)&g_147133890 = 0;
    *(uint32_u *)&g_147133894 = 0x14050000;
    *(uint8_t *)&g_147133898 = 0;
    *(uint32_u *)&g_14713389c = 0x14060000;
    *(uint8_t *)&g_1471338a0 = 0;
    *(uint32_u *)&g_1471338a4 = 0x15000000;
    *(uint8_t *)&g_1471338a8 = 0;
    *(uint32_u *)&g_1471338ac = 0x15010000;
    *(uint8_t *)&g_1471338b0 = 0;
    *(uint32_u *)&g_1471338b4 = 0x15020000;
    *(uint8_t *)&g_1471338b8 = 0;
    *(uint32_u *)&g_1471338bc = 0x15030000;
    *(uint8_t *)&g_1471338c0 = 0;
    *(uint32_u *)&g_1471338c4 = 0x15040000;
    *(uint8_t *)&g_1471338c8 = 0;
    *(uint32_u *)&g_1471338cc = 0x15050000;
    *(uint8_t *)&g_1471338d0 = 0;
    *(uint32_u *)&g_1471338d4 = 0x15060000;
    *(uint8_t *)&g_1471338d8 = 0;
    *(uint32_u *)&g_1471338dc = 0x15070000;
    *(uint8_t *)&g_1471338e0 = 0;
    *(uint32_u *)&g_1471338e4 = 0x16000000;
    *(uint8_t *)&g_1471338e8 = 0;
    *(uint32_u *)&g_1471338ec = 0x16100000;
    *(uint8_t *)&g_1471338f0 = 0;
    *(uint32_u *)&g_1471338f4 = 0x16200000;
    *(uint8_t *)&g_1471338f8 = 0;
    *(uint32_u *)&g_1471338fc = 0x20010000;
    *(uint8_t *)&g_147133900 = 0;
    *(uint32_u *)&g_147133904 = 0x20020000;
    *(uint8_t *)&g_147133908 = 0;
    *(uint32_u *)&g_14713390c = 0x21010000;
    *(uint8_t *)&g_147133910 = 0;
    *(uint32_u *)&g_147133914 = 0x21020000;
    *(uint8_t *)&g_147133918 = 0;
    *(uint32_u *)&g_14713391c = 0x21030001;
    *(uint8_t *)&g_147133920 = 0;
    *(uint32_u *)&g_147133924 = 0x21030002;
    *(uint8_t *)&g_147133928 = 0;
    *(uint32_u *)&g_14713392c = 0x21040000;
    *(uint8_t *)&g_147133930 = 0;
    *(uint32_u *)&g_147133934 = 0x21050000;
    *(uint8_t *)&g_147133938 = 0;
    *(uint32_u *)&g_14713393c = 0x21060000;
    *(uint8_t *)&g_147133940 = 0;
    *(uint32_u *)&g_147133944 = 0x21070000;
    *(uint8_t *)&g_147133948 = 0;
    *(uint32_u *)&g_14713394c = 0x21080000;
    *(uint8_t *)&g_147133950 = 0;
    *(uint32_u *)&g_147133954 = 0x21090000;
    *(uint8_t *)&g_147133958 = 0;
    *(uint32_u *)&g_14713395c = 0x210a0000;
    *(uint8_t *)&g_147133960 = 0;
    *(uint32_u *)&g_147133964 = 0x210b0000;
    *(uint8_t *)&g_147133968 = 0;
    *(uint32_u *)&g_14713396c = 0x210c0000;
    *(uint8_t *)&g_147133970 = 0;
    *(uint32_u *)&g_147133974 = 0x210d0000;
    *(uint8_t *)&g_147133978 = 0;
    *(uint32_u *)&g_14713397c = 0x210e0000;
    *(uint8_t *)&g_147133980 = 0;
    *(uint32_u *)&g_147133984 = 0x210f0000;
    *(uint8_t *)&g_147133988 = 0;
    *(uint32_u *)&g_14713398c = 0x21100000;
    *(uint8_t *)&g_147133990 = 0;
    *(uint32_u *)&g_147133994 = 0x21110000;
    *(uint8_t *)&g_147133998 = 0;
    *(uint32_u *)&g_14713399c = 0x21120000;
    *(uint8_t *)&g_1471339a0 = 0;
    *(uint32_u *)&g_1471339a4 = 0x21130000;
    *(uint8_t *)&g_1471339a8 = 0;
    *(uint32_u *)&g_1471339ac = 0x21140000;
    *(uint8_t *)&g_1471339b0 = 0;
    *(uint32_u *)&g_1471339b4 = 0x21160000;
    *(uint8_t *)&g_1471339b8 = 0;
    *(uint32_u *)&g_1471339bc = 0x21170000;
    *(uint8_t *)&g_1471339c0 = 0;
    *(uint32_u *)&g_1471339c4 = 0x21180000;
    *(uint8_t *)&g_1471339c8 = 0;
    *(uint32_u *)&g_1471339cc = 0x21190000;
    *(uint8_t *)&g_1471339d0 = 0;
    *(uint32_u *)&g_1471339d4 = 0x21150000;
    *(uint8_t *)&g_1471339d8 = 0;
    *(uint32_u *)&g_1471339dc = 0x21200000;
    *(uint8_t *)&g_1471339e0 = 0;
    *(uint32_u *)&g_1471339e4 = 0x21210000;
    *(uint8_t *)&g_1471339e8 = 0;
    *(uint32_u *)&g_1471339ec = 0x21220000;
    *(uint8_t *)&g_1471339f0 = 0;
    *(uint32_u *)&g_1471339f4 = 0x21230000;
    *(uint8_t *)&g_1471339f8 = 0;
    *(uint32_u *)&g_1471339fc = 0x22010000;
    *(uint8_t *)&g_147133a00 = 0;
    *(uint32_u *)&g_147133a04 = 0x22020000;
    *(uint8_t *)&g_147133a08 = 0;
    *(uint32_u *)&g_147133a0c = 0x23010000;
    *(uint8_t *)&g_147133a10 = 0;
    *(uint32_u *)&g_147133a14 = 0x23020000;
    *(uint8_t *)&g_147133a18 = 0;
    *(uint32_u *)&g_147133a1c = 0x23030000;
    *(uint8_t *)&g_147133a20 = 0;
    *(uint32_u *)&g_147133a24 = 0x23040000;
    *(uint8_t *)&g_147133a28 = 0;
    *(uint32_u *)&g_147133a2c = 0x23050000;
    *(uint8_t *)&g_147133a30 = 0;
    *(uint32_u *)&g_147133a34 = 0x23060000;
    *(uint8_t *)&g_147133a38 = 0;
    *(uint32_u *)&g_147133a3c = 0x24000000;
    *(uint8_t *)&g_147133a40 = 0;
    *(uint32_u *)&g_147133a44 = 0x24010000;
    *(uint8_t *)&g_147133a48 = 0;
    *(uint32_u *)&g_147133a4c = 0x24020000;
    *(uint8_t *)&g_147133a50 = 0;
    *(uint32_u *)&g_147133a54 = 0x31000000;
    *(uint8_t *)&g_147133a58 = 0;
    *(uint32_u *)&g_147133a5c = 0x32000000;
    *(uint8_t *)&g_147133a60 = 0;
    *(uint32_u *)&g_147133a64 = 0x33000000;
    *(uint8_t *)&g_147133a68 = 0;
    *(uint32_u *)&g_147133a6c = 0x34000000;
    *(uint8_t *)&g_147133a70 = 0;
    *(uint32_u *)&g_147133a74 = 0x35000000;
    *(uint8_t *)&g_147133a78 = 0;
    *(uint32_u *)&g_147133a7c = 0x36000000;
    *(uint8_t *)&g_147133a80 = 0;
    *(uint32_u *)&g_147133a84 = 0x37000000;
    *(uint8_t *)&g_147133a88 = 0;
    *(uint32_u *)&g_147133a8c = 0x38000000;
    *(uint8_t *)&g_147133a90 = 0;
    *(uint32_u *)&g_147133a94 = 0x39000000;
    *(uint8_t *)&g_147133a98 = 0;
    *(uint32_u *)&g_147133a9c = 0x3a000000;
    *(uint8_t *)&g_147133aa0 = 0;
    *(uint32_u *)&g_147133aa4 = 0x3b000000;
    *(uint8_t *)&g_147133aa8 = 0;
    *(uint32_u *)&g_147133aac = 0x3c000000;
    *(uint8_t *)&g_147133ab0 = 0;
    *(uint32_u *)&g_147133ab4 = 0x3d000000;
    *(uint8_t *)&g_147133ab8 = 0;
    *(uint32_u *)&g_147133abc = 0x3e000000;
    *(uint8_t *)&g_147133ac0 = 0;
    *(uint32_u *)&g_147133ac4 = 0x3f000000;
    *(uint8_t *)&g_147133ac8 = 0;
    *(uint32_u *)&g_147133acc = 0x30100000;
    *(uint8_t *)&g_147133ad0 = 0;
    *(uint32_u *)&g_147133ad4 = 0x30200000;
    *(uint8_t *)&g_147133ad8 = 0;
    *(uint32_u *)&g_147133adc = 0x30300000;
    *(uint8_t *)&g_147133ae0 = 0;
    *(uint32_u *)&g_147133ae4 = 0x30400000;
    *(uint8_t *)&g_147133ae8 = 0;
    *(uint32_u *)&g_147133aec = 0x30500000;
    *(uint8_t *)&g_147133af0 = 0;
    *(uint32_u *)&g_147133af4 = 0x30600000;
    *(uint8_t *)&g_147133af8 = 0;
    *(uint32_u *)&g_147133afc = 0x30700000;
    *(uint8_t *)&g_147133b00 = 0;
    *(uint32_u *)&g_147133b04 = 0x30800000;
    *(uint8_t *)&g_147133b08 = 0;
    *(uint32_u *)&g_147133b0c = 0x30900000;
    *(uint8_t *)&g_147133b10 = 0;
    *(uint32_u *)&g_147133b14 = 0x30a00000;
    *(uint8_t *)&g_147133b18 = 0;
    *(uint32_u *)&g_147133b1c = 0x30b00000;
    *(uint8_t *)&g_147133b20 = 0;
    *(uint32_u *)&g_147133b24 = 0x30c00000;
    *(uint8_t *)&g_147133b28 = 0;
    *(uint32_u *)&g_147133b2c = 0x30d00000;
    *(uint8_t *)&g_147133b30 = 0;
    *(uint32_u *)&g_147133b34 = 0x30e00000;
    *(uint8_t *)&g_147133b38 = 0;
    *(uint32_u *)&g_147133b3c = 0x30f00000;
    *(uint8_t *)&g_147133b40 = 0;
    *(uint32_u *)&g_147133b44 = 0x30010000;
    *(uint8_t *)&g_147133b48 = 0;
    *(uint32_u *)&g_147133b4c = 0x30020000;
    *(uint8_t *)&g_147133b50 = 0;
    *(uint32_u *)&g_147133b54 = 0x40010000;
    *(uint8_t *)&g_147133b58 = 0;
    *(uint32_u *)&g_147133b5c = 0x40020000;
    *(uint8_t *)&g_147133b60 = 0;
    *(uint32_u *)&g_147133b64 = 0x40030000;
    *(uint8_t *)&g_147133b68 = 0;
    *(uint32_u *)&g_147133b6c = 0x40040000;
    *(uint8_t *)&g_147133b70 = 0;
    *(uint32_u *)&g_147133b74 = 0x40050000;
    *(uint8_t *)&g_147133b78 = 0;
    *(uint32_u *)&g_147133b7c = 0x41010000;
    *(uint8_t *)&g_147133b80 = 0;
    *(uint32_u *)&g_147133b84 = 0x41020000;
    *(uint8_t *)&g_147133b88 = 0;
    *(uint32_u *)&g_147133b8c = 0x41030000;
    *(uint8_t *)&g_147133b90 = 0;
    *(uint32_u *)&g_147133b94 = 0x41040000;
    *(uint8_t *)&g_1471336f8 = 0;
    *(uint8_t *)&g_147133b98 = 1;
    *(uint32_u *)&g_147133b9c = 0x42000000;
    *(uint8_t *)&g_147133ba0 = 1;
    *(uint32_u *)&g_147133ba4 = 0x42010000;
    *(uint8_t *)&g_147133ba8 = 1;
    *(uint32_u *)&g_147133bac = 0x42020000;
    *(uint8_t *)&g_147133bb0 = 1;
    *(uint32_u *)&g_147133bb4 = 0x42030000;
    *(uint8_t *)&g_147133bb8 = 1;
    *(uint32_u *)&g_147133bbc = 0x42040000;
    *(uint8_t *)&g_147133bc0 = 1;
    *(uint32_u *)&g_147133bc4 = 0x42050000;
    *(uint8_t *)&g_147133bc8 = 1;
    *(uint32_u *)&g_147133bcc = 0x42060000;
    *(uint8_t *)&g_147133bd0 = 1;
    *(uint32_u *)&g_147133bd4 = 0x42070000;
    *(uint8_t *)&g_147133bd8 = 1;
    *(uint32_u *)&g_147133bdc = 0x42080000;
    *(uint8_t *)&g_147133be0 = 1;
    *(uint32_u *)&g_147133be4 = 0x42090000;
    *(uint8_t *)&g_147133be8 = 1;
    *(uint32_u *)&g_147133bec = 0x420b0000;
    *(uint8_t *)&g_147133bf0 = 1;
    *(uint32_u *)&g_147133bf4 = 0x420c0000;
    *(uint8_t *)&g_147133bf8 = 1;
    *(uint32_u *)&g_147133bfc = 0x420d0000;
    *(uint8_t *)&g_147133c00 = 1;
    *(uint32_u *)&g_147133c04 = 0x420e0000;
    *(uint8_t *)&g_147133c08 = 0;
    *(uint32_u *)&g_147133c0c = 0x420f0000;
    *(uint8_t *)&g_147133c10 = 0;
    *(uint32_u *)&g_147133c14 = 0x42100000;
    *(uint8_t *)&g_147133c18 = 1;
    *(uint32_u *)&g_147133c1c = 0x42120000;
    *(uint8_t *)&g_147133c20 = 1;
    *(uint32_u *)&g_147133c24 = 0x42130000;
    *(uint8_t *)&g_147133c28 = 1;
    *(uint32_u *)&g_147133c2c = 0x42110000;
    *(uint8_t *)&g_147133c30 = 0;
    *(uint32_u *)&g_147133c34 = 0x43500000;
    *(uint8_t *)&g_147133c38 = 0;
    *(uint32_u *)&g_147133c3c = 0x43510000;
    *(uint8_t *)&g_147133c40 = 0;
    *(uint32_u *)&g_147133c44 = 0x43520000;
    *(uint8_t *)&g_147133c48 = 0;
    *(uint32_u *)&g_147133c4c = 0x43530000;
    *(uint8_t *)&g_147133c50 = 0;
    *(uint32_u *)&g_147133c54 = 0x43540000;
    *(uint8_t *)&g_147133c58 = 0;
    *(uint32_u *)&g_147133c5c = 0x43550000;
    *(uint8_t *)&g_147133c60 = 0;
    *(uint32_u *)&g_147133c64 = 0x43560000;
    *(uint8_t *)&g_147133c68 = 0;
    *(uint32_u *)&g_147133c6c = 0x43570000;
    *(uint8_t *)&g_147133c70 = 0;
    *(uint32_u *)&g_147133c74 = 0x45010000;
    *(uint8_t *)&g_147133c78 = 0;
    *(uint32_u *)&g_147133c7c = 0x45020000;
    *(uint8_t *)&g_147133c80 = 0;
    *(uint32_u *)&g_147133c84 = 0x45030000;
    *(uint8_t *)&g_147133c88 = 0;
    *(uint32_u *)&g_147133c8c = 0x45040000;
    *(uint8_t *)&g_147133c90 = 0;
    *(uint32_u *)&g_147133c94 = 0x45050000;
    *(uint8_t *)&g_147133c98 = 0;
    *(uint32_u *)&g_147133c9c = 0x45060000;
    *(uint8_t *)&g_147133ca0 = 0;
    *(uint32_u *)&g_147133ca4 = 0x45070000;
    *(uint8_t *)&g_147133ca8 = 0;
    *(uint32_u *)&g_147133cac = 0x45080000;
    *(uint8_t *)&g_147133cb0 = 0;
    *(uint32_u *)&g_147133cb4 = 0x45090000;
    *(uint8_t *)&g_147133cb8 = 0;
    *(uint32_u *)&g_147133cbc = 0x450a0000;
    *(uint8_t *)&g_147133cc0 = 0;
    *(uint32_u *)&g_147133cc4 = 0x450b0000;
    *(uint8_t *)&g_147133cc8 = 1;
    *(uint32_u *)&g_147133ccc = 0x50010000;
    *(uint8_t *)&g_147133cd0 = 1;
    *(uint32_u *)&g_147133cd4 = 0x50020000;
    *(uint8_t *)&g_147133cd8 = 1;
    *(uint32_u *)&g_147133cdc = 0x50030000;
    *(uint8_t *)&g_147133ce0 = 1;
    *(uint32_u *)&g_147133ce4 = 0x50040000;
    *(uint8_t *)&g_147133ce8 = 1;
    *(uint32_u *)&g_147133cec = 0x50050000;
    *(uint8_t *)&g_147133cf0 = 0;
    *(uint32_u *)&g_147133cf4 = 0x50060000;
    *(uint8_t *)&g_147133cf8 = 0;
    *(uint32_u *)&g_147133cfc = 0x50060198;
    *(uint8_t *)&g_147133d00 = 1;
    *(uint32_u *)&g_147133d04 = 0x50070000;
    *(uint8_t *)&g_147133d08 = 1;
    *(uint32_u *)&g_147133d0c = 0x50080000;
    *(uint8_t *)&g_147133d10 = 0;
    *(uint32_u *)&g_147133d14 = 0x50090000;
    *(uint8_t *)&g_147133d18 = 0;
    *(uint32_u *)&g_147133d1c = 0x500a0000;
    *(uint8_t *)&g_147133d20 = 1;
    *(uint32_u *)&g_147133d24 = 0x500b0000;
    *(uint8_t *)&g_147133d28 = 0;
    *(uint32_u *)&g_147133d2c = 0x500c0000;
    *(uint8_t *)&g_147133d30 = 1;
    *(uint32_u *)&g_147133d34 = 0x500d0000;
    *(uint8_t *)&g_147133d38 = 1;
    *(uint32_u *)&g_147133d3c = 0x500e0000;
    *(uint8_t *)&g_147133d40 = 1;
    *(uint32_u *)&g_147133d44 = 0x500f0000;
    *(uint8_t *)&g_147133d48 = 1;
    *(uint32_u *)&g_147133d4c = 0x50110000;
    *(uint8_t *)&g_147133d50 = 1;
    *(uint32_u *)&g_147133d54 = 0x50120000;
    *(uint8_t *)&g_147133d58 = 1;
    *(uint32_u *)&g_147133d5c = 0x50130000;
    *(uint8_t *)&g_147133d60 = 1;
    *(uint32_u *)&g_147133d64 = 0x50100000;
    *(uint8_t *)&g_147133d68 = 1;
    *(uint32_u *)&g_147133d6c = 0x50140000;
    *(uint8_t *)&g_147133d70 = 1;
    *(uint32_u *)&g_147133d74 = 0x50140001;
    *(uint8_t *)&g_147133d78 = 1;
    *(uint32_u *)&g_147133d7c = 0x50140002;
    *(uint8_t *)&g_147133d80 = 1;
    *(uint32_u *)&g_147133d84 = 0x50160000;
    *(uint8_t *)&g_147133d88 = 0;
    *(uint32_u *)&g_147133d8c = 0x50170000;
    *(uint8_t *)&g_147133d90 = 0;
    *(uint32_u *)&g_147133d94 = 0x50200000;
    *(uint8_t *)&g_147133d98 = 0;
    *(uint32_u *)&g_147133d9c = 0x50210000;
    *(uint8_t *)&g_147133da0 = 0;
    *(uint32_u *)&g_147133da4 = 0x50220000;
    sub_145be9b20(((struct s_142208970_0 *)(&g_147133da8)));
    *(v256_u *)&g_147133f10 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147133f24 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_147133f44 = 1;
    atexit(sub_142205c30);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147133f48))->ctor(0x8f401993);
    *(ptr_u *)&g_147133f48 = (void *)&g_146719cd0;
    *(uint8_t *)&g_147133f78 = 0;
    *(uint8_t *)&g_147133f79 = 0;
    v5 = *(uint32_u *)&g_147133f54;
    if ((*(uint64_u *)&g_147133f68 | *(uint64_u *)&g_147133f58) == 0) {
        v6 = *(uint32_u *)&g_147133f50;
    } else {
        v6 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147133f70))(&g_147133f58);
    }
    *(uint8_t *)&g_147133f78 = (uint8_t)sub_1409d3e70(v6 + v5, 0);
    atexit(sub_142205d80);
    *(v256_u *)&g_147133f88 = v256(0, 0, 0, 0);
    atexit(sub_142205d90);
    *(v256_u *)&g_147133fa8 = v256(0, 0, 0, 0);
    atexit(sub_142205e30);
    *(uint8_t *)&g_147133fc8 = 0;
    *(uint64_u *)&g_147133fcc = 0;
    *(uint64_u *)(((char *)((void *)&g_147133fcc)) + 8) = 0xffffffff00000000;
    *(uint8_t *)&g_147133fdc = 0;
    *(uint64_u *)&g_147133fe8 = 127;
    *(uint64_u *)&g_147133fe0 = 0xffffffff00000000;
    *(uint32_u *)&g_147133ff0 = 0;
    *(uint32_u *)&g_147133ffc = 1000;
    *(uint32_u *)&g_14713400c = 0xfffffff;
    atexit(sub_142205ed0);
    *(uint64_u *)&g_14929c498 = 127;
    *(uint64_u *)&g_14929c490 = 0xffffffff00000000;
    *(uint32_u *)&g_14929c4a0 = 0;
    *(uint32_u *)&g_14929c4ac = 1000;
    *(uint64_u *)&g_1492e0de8 = 127;
    *(uint64_u *)&g_1492e0de0 = 0xffffffff00000000;
    *(uint32_u *)&g_1492e0df0 = 0;
    *(uint32_u *)&g_1492e0dfc = 1000;
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134028))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134050))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134078))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_1471340a0))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_1471340c8))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_1471340f0))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134118))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134140))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134168))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134190))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_1471341b8))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_1471341e0))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134208))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134230))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134258))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134280))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_1471342a8))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_1471342d0))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_1471342f8))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134320))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134348))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134370))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134398))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_1471343c0))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_1471343e8))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134410))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134438))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134460))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134488))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_1471344b0))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_1471344d8))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134500))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134528))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134550))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134578))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_1471345a0))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_1471345c8))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_1471345f0))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134618))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134640))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134668))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134690))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_1471346b8))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_1471346e0))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134708))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134730))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134758))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134780))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_1471347a8))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_1471347d0))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_1471347f8))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134820))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134848))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134870))->ctor();
    ((struct class_146540c58 *)((struct class_146540c58 *)&g_147134898))->ctor();
    *(uint64_u *)&g_147134948 = 0;
    *(v256_u *)&g_147134928 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147134930 = (void *)sub_1402693c0;
    atexit(sub_142205ee0);
    *(uint64_u *)&g_147134970 = 0;
    *(v256_u *)&g_147134950 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147134958 = (void *)sub_142205fd0;
    atexit(sub_142206130);
    *(uint64_u *)&g_147134998 = 0;
    *(v256_u *)&g_147134978 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147134980 = (void *)sub_142206150;
    atexit(sub_142206480);
    *(uint64_u *)&g_1471349c0 = 0;
    *(v256_u *)&g_1471349a0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_1471349a8 = (void *)sub_142206570;
    atexit(sub_1422065b0);
    *(uint64_u *)&g_1471349e8 = 0;
    *(v256_u *)&g_1471349c8 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_1471349d0 = (void *)sub_1422066a0;
    atexit(sub_142206740);
    sub_142206830();
    atexit(sub_1422069a0);
    sub_145a3c940();
    atexit(sub_1422069b0);
    sub_1458c7400();
    sub_145c8eb60();
    atexit(sub_1422069c0);
    sub_145ea6550();
    atexit(sub_1422069d0);
    sub_145b81180();
    atexit(sub_1422069e0);
    *(v256_u *)&g_14856c700 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14856c710 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14856c738 = 127;
    *(uint64_u *)&g_14856c730 = 0xffffffff00000000;
    *(uint32_u *)&g_14856c740 = 0;
    *(uint32_u *)&g_14856c74c = 1000;
    *(uint8_t *)&g_14856c750 = 0;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147134ac8))->ctor(0x5f73472d);
    *(ptr_u *)&g_147134ac8 = (void *)&g_146719cd0;
    *(uint16_u *)&g_147134af8 = 1;
    v7 = *(uint32_u *)&g_147134ad4;
    if ((*(uint64_u *)&g_147134ae8 | *(uint64_u *)&g_147134ad8) == 0) {
        v8 = *(uint32_u *)&g_147134ad0;
    } else {
        v8 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147134af0))(&g_147134ad8);
    }
    v9 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    *(uint8_t *)&g_147134af8 = (uint8_t)sub_1409d3e70(v8 + v7, v9);
    atexit(sub_142206bf0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147134b00))->ctor(0xb01ed274);
    *(ptr_u *)&g_147134b00 = (void *)&g_146719cd0;
    *(uint16_u *)&g_147134b30 = 1;
    v10 = *(uint32_u *)&g_147134b0c;
    if ((*(uint64_u *)&g_147134b20 | *(uint64_u *)&g_147134b10) == 0) {
        v11 = *(uint32_u *)&g_147134b08;
    } else {
        v11 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147134b28))(&g_147134b10);
    }
    *(uint8_t *)&g_147134b30 = (uint8_t)sub_1409d3e70(v11 + v10, v9);
    atexit(sub_142206c00);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147134b38))->ctor(0x5e080b67);
    *(ptr_u *)&g_147134b38 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_147134b68 = 1000;
    *(uint8_t *)&g_147134b6c = 0;
    v12 = *(uint32_u *)&g_147134b44;
    if ((*(uint64_u *)&g_147134b58 | *(uint64_u *)&g_147134b48) == 0) {
        v13 = *(uint32_u *)&g_147134b40;
    } else {
        v13 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147134b60))(&g_147134b48);
    }
    *(uint32_u *)&g_147134b68 = (uint32_t)sub_141849450(v13 + v12, 1000);
    atexit(sub_142206c10);
    *(uint64_u *)&g_147134b70 = 0;
    *(uint16_u *)&g_147134b78 = 0;
    *(uint16_u *)&g_147134b80 = 0;
    atexit(sub_142206c20);
    *(uint64_u *)&g_147134c10 = 127;
    *(uint64_u *)&g_147134c08 = 0xffffffff00000000;
    *(uint64_u *)&g_147134c28 = 0;
    *(uint64_u *)&g_147134c38 = 0;
    *(uint64_u *)&g_147134c48 = 0;
    *(uint32_u *)&g_147134c18 = 0;
    *(uint32_u *)&g_147134c24 = 1000;
    v14 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147134c30 = (void *)sub_140004380;
    *(ptr_u *)&g_147134c68 = (void *)sub_145aa2de0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147134c68;
    *(v256_u *)&g_147134c78 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147134c40 = (void *)sub_144084070;
    *(ptr_u *)&g_147134c50 = (void *)sub_144084030;
    *(ptr_u *)&g_147134c58 = (void *)sub_145aa2e50;
    *(uint64_u *)&g_147134c60 = v14;
    *(ptr_u *)&g_147134c70 = (void *)&g_147134c58;
    atexit(sub_142206c40);
    *(uint64_u *)&g_147134cb8 = 0;
    *(v256_u *)&g_147134c98 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147134ca0 = (void *)class_14662f2f0__vf33;
    atexit(sub_142206ce0);
    *(uint64_u *)&g_147134ce0 = 0;
    *(v256_u *)&g_147134cc0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147134cc8 = (void *)class_14662f2f0__vf33;
    atexit(sub_142206dd0);
    *(uint32_u *)&g_147134cf0 = 2;
    *(uint8_t *)&g_147134cf7 = 1;
    *(uint64_u *)&g_147134cf8 = 0xffffffff00000000;
    *(uint8_t *)&g_147134cf6 = 1;
    *(uint16_u *)&g_147134cf4 = 257;
    *(uint64_u *)&g_147134d00 = 0x101010100000002;
    *(uint64_u *)&g_147134d08 = 0xffffffff00000000;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147134d18))->ctor(0xe31f1e);
    *(ptr_u *)&g_147134d18 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_147134d48 = 0xea60;
    *(uint8_t *)&g_147134d4c = 0;
    v15 = *(uint32_u *)&g_147134d24;
    if ((*(uint64_u *)&g_147134d38 | *(uint64_u *)&g_147134d28) == 0) {
        v16 = *(uint32_u *)&g_147134d20;
    } else {
        v16 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147134d40))(&g_147134d28);
    }
    *(uint32_u *)&g_147134d48 = (uint32_t)sub_141849450(v16 + v15, 0xea60);
    atexit(sub_142206ec0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147134d50))->ctor(0x19db0cae);
    *(ptr_u *)&g_147134d50 = (void *)&g_146719cd0;
    *(uint16_u *)&g_147134d80 = 0;
    v17 = *(uint32_u *)&g_147134d5c;
    if ((*(uint64_u *)&g_147134d70 | *(uint64_u *)&g_147134d60) == 0) {
        v18 = *(uint32_u *)&g_147134d58;
    } else {
        v18 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147134d78))(&g_147134d60);
    }
    *(uint8_t *)&g_147134d80 = (uint8_t)sub_1409d3e70(v18 + v17, 0);
    atexit(sub_142206ed0);
    *(uint64_u *)&g_147134dd0 = 0;
    *(uint64_u *)&g_147134de0 = 0;
    *(uint64_u *)&g_147134df0 = 0;
    *(uint64_u *)&g_147134e00 = 0;
    *(uint64_u *)&g_147134e10 = 0;
    *(uint64_u *)&g_147134e20 = 0;
    *(uint64_u *)&g_147134e30 = 0;
    *(uint64_u *)&g_147134e40 = 0;
    *(uint64_u *)&g_147134e50 = 0;
    *(uint64_u *)&g_147134e60 = 0;
    *(uint64_u *)&g_147134ec8 = 0;
    return atexit(sub_142206ee0);
}
