#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de67f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/scene/scene_140ec0cc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/task/ai_141550310.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_14199e6a0.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/network/network_141d286d0.h"
#include "americas/src/sub_story/game/network/network_141de7210.h"
#include "americas/src/sub_story/game/network/network_141de72b0.h"
#include "americas/src/sub_story/game/network/network_141de7350.h"
#include "americas/src/sub_story/game/network/network_141de73f0.h"
#include "americas/src/sub_story/game/network/network_141de7490.h"
#include "americas/src/sub_story/game/stats/stats_143b78700.h"
#include "americas/src/sub_story/game/stats/stats_143b78710.h"
#include "americas/src/sub_story/game/stats/stats_143b78720.h"
#include "americas/src/sub_story/game/stats/stats_143b78770.h"
#include "americas/src/sub_story/game/stats/stats_143b788e0.h"
#include "americas/src/sub_story/game/stats/stats_143b78950.h"
#include "americas/src/sub_story/game/stats/stats_143b78960.h"
#include "americas/src/sub_story/game/stats/stats_143b78970.h"
#include "americas/src/sub_story/game/stats/stats_143b78980.h"
#include "americas/src/sub_story/game/stats/stats_143b78990.h"
#include "americas/src/sub_story/game/stats/stats_143b789a0.h"
#include "americas/src/sub_story/game/stats/stats_143b789b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458b9c70.h"
#include "americas/src/sub_story/game/audio/audio_1458b9cd0.h"
#include "americas/src/sub_story/game/audio/audio_1458b9d30.h"
#include "americas/src/sub_story/game/task/ai_1459235d0.h"
#include "americas/src/sub_story/game/physics/physics_1459fd9c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a147d0.h"
#include "americas/src/sub_story/game/network/network_145ac1f10.h"
#include "americas/src/sub_story/game/renderer/renderer_145aca120.h"
#include "americas/src/sub_story/game/streaming/streaming_145becae0.h"
#include "americas/src/sub_story/game/frontend/frontend_145da2a80.h"
#include "americas/src/sub_story/game/frontend/frontend_145da2ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_145da2b40.h"
#include "americas/src/sub_story/game/frontend/frontend_145da2ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_145da2c00.h"
#include "americas/src/sub_story/game/frontend/frontend_145da2c60.h"
#include "americas/src/sub_story/game/frontend/frontend_145da2cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145da2d20.h"
#include "americas/src/sub_story/game/network/network_145da2d80.h"
#include "americas/src/sub_story/game/network/network_145da2e10.h"
#include "americas/src/sub_story/game/network/network_145da2e20.h"
#include "americas/src/sub_story/game/network/network_145da2e30.h"
#include "americas/src/sub_story/game/network/network_145da2e40.h"
#include "americas/src/sub_story/game/network/network_145da2ea0.h"
#include "americas/src/sub_story/game/network/network_145da2f00.h"

int32_t sub_141de67f0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9;
    double v7;
    uint32_t v10;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149296e80 = (void *)sub_145da2a80;
    *(ptr_u *)&g_14abce390 = (void *)&g_149296e80;
    *(uint64_u *)g_149296e88 = v1;
    ((struct class_14652d5b0 *)((struct class_14652d5b0 *)&g_149296e90))->ctor();
    atexit(sub_143b78700);
    v2 = 40;
    do {
        *(uint128_u *)(g_149296e88 + v2) = 0;
        *(ptr_u *)(g_149296e98 + v2) = (void *)&g_14652e5b0;
        *(uint64_u *)(g_149296ea0 + v2) = 0;
        *(uint64_u *)(g_149296eb0 + v2) = 0;
        *(uint64_u *)(g_149296eb6 + v2) = 0;
        v2 = v2 + 56;
    } while (v2 != 1832);
    *(uint32_u *)&g_1492975b0 = 1;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_143b78710, 0);
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1492975e8 = (void *)sub_1458b9dd0;
    *(ptr_u *)&g_1492975f8 = (void *)sub_1458b9e20;
    *(ptr_u *)&g_149297618 = (void *)sub_1458b9e70;
    *(uint64_u *)&g_1492975c8 = 0;
    *(uint64_u *)&g_1492975d8 = 0;
    *(uint32_u *)&g_149297768 = 0;
    *(uint64_u *)&g_149297778 = 0;
    *(uint32_u *)&g_149297780 = 0;
    *(ptr_u *)&g_1492975d0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1492975e0 = (void *)sub_144083f30;
    *(uint8_t *)&g_149297770 = 1;
    *(ptr_u *)&g_149297600 = (void *)&g_1492975e8;
    *(ptr_u *)&g_149297608 = (void *)sub_1458b9ee0;
    *(ptr_u *)&g_149297628 = (void *)sub_1458b9d40;
    *(ptr_u *)&g_149297620 = (void *)&g_149297608;
    *(ptr_u *)&g_149297638 = (void *)sub_1458b9ce0;
    *(ptr_u *)&g_149297658 = (void *)sub_145da2ae0;
    *(uint64_u *)&g_1492975f0 = v3;
    *(ptr_u *)&g_149297640 = (void *)&g_149297628;
    *(ptr_u *)&g_149297648 = (void *)sub_1458b9c70;
    *(ptr_u *)&g_149297668 = (void *)sub_145da2b40;
    *(ptr_u *)&g_149297610 = (void *)&g_1492975f8;
    *(ptr_u *)&g_149297660 = (void *)&g_149297648;
    *(ptr_u *)&g_149297678 = (void *)sub_145da2ba0;
    *(ptr_u *)&g_149297698 = (void *)sub_145da2c60;
    *(ptr_u *)&g_149297630 = (void *)&g_149297618;
    *(ptr_u *)&g_149297680 = (void *)&g_149297668;
    *(ptr_u *)&g_149297688 = (void *)sub_145da2c00;
    *(ptr_u *)&g_1492976a8 = (void *)sub_145da2cc0;
    *(ptr_u *)&g_149297650 = (void *)&g_149297638;
    *(ptr_u *)&g_1492976a0 = (void *)&g_149297688;
    *(ptr_u *)&g_1492976b8 = (void *)sub_145da2d20;
    *(ptr_u *)&g_1492976d8 = (void *)sub_145ac1f10;
    *(ptr_u *)&g_149297670 = (void *)&g_149297658;
    *(ptr_u *)&g_1492976c0 = (void *)&g_1492976a8;
    *(ptr_u *)&g_1492976c8 = (void *)sub_145ac1f80;
    *(ptr_u *)&g_1492976e8 = (void *)sub_145da2d80;
    *(ptr_u *)&g_149297690 = (void *)&g_149297678;
    *(ptr_u *)&g_1492976e0 = (void *)&g_1492976c8;
    *(ptr_u *)&g_1492976f8 = (void *)sub_145da2d90;
    *(ptr_u *)&g_149297718 = (void *)sub_145da2db0;
    *(ptr_u *)&g_1492976b0 = (void *)&g_149297698;
    *(ptr_u *)&g_149297700 = (void *)&g_1492976e8;
    *(ptr_u *)&g_149297708 = (void *)sub_145da2da0;
    *(ptr_u *)&g_149297728 = (void *)sub_145da2dc0;
    *(ptr_u *)&g_1492976d0 = (void *)&g_1492976b8;
    *(ptr_u *)&g_149297720 = (void *)&g_149297708;
    *(ptr_u *)&g_149297738 = (void *)sub_145da2dd0;
    *(ptr_u *)&g_149297758 = (void *)sub_145da2df0;
    *(ptr_u *)&g_1492976f0 = (void *)&g_1492976d8;
    *(ptr_u *)&g_149297740 = (void *)&g_149297728;
    *(ptr_u *)&g_149297748 = (void *)sub_145da2de0;
    *(ptr_u *)&g_149297710 = (void *)&g_1492976f8;
    *(ptr_u *)&g_149297760 = (void *)&g_149297748;
    *(ptr_u *)&g_14abce390 = (void *)&g_149297758;
    *(ptr_u *)&g_149297730 = (void *)&g_149297718;
    *(ptr_u *)&g_149297750 = (void *)&g_149297738;
    atexit(sub_143b78720);
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149297788 = (void *)sub_145da2e00;
    *(ptr_u *)&g_149297798 = (void *)sub_1459236f0;
    *(ptr_u *)&g_1492977a8 = (void *)sub_145923660;
    *(ptr_u *)&g_1492977a0 = (void *)&g_149297788;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492977a8;
    *(uint64_u *)&g_149297790 = v4;
    *(ptr_u *)&g_1492977b0 = (void *)&g_149297798;
    sub_145becae0();
    atexit(sub_143b78770);
    *(uint32_u *)&g_1492977e0 = 0;
    *(uint128_u *)&g_1492977d0 = 0;
    *(uint128_u *)&g_1492977e8 = 0;
    atexit(sub_143b788e0);
    v5 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1492977f8 = 0;
    *(uint64_u *)&g_149297808 = 0;
    *(uint64_u *)&g_149297818 = 0;
    *(uint64_u *)&g_149297838 = 0;
    *(uint64_u *)&g_149297858 = 0;
    *(uint64_u *)&g_149297828 = 0;
    *(uint64_u *)&g_149297848 = 0;
    *(uint64_u *)&g_149297868 = 0;
    *(uint64_u *)&g_149297948 = 0;
    *(uint64_u *)&g_149297908 = 0;
    *(uint64_u *)&g_149297918 = 0;
    *(uint64_u *)&g_149297928 = 0;
    *(uint64_u *)&g_149297938 = 0;
    *(uint64_u *)&g_149297958 = 0;
    *(uint64_u *)&g_149297968 = 0;
    *(uint64_u *)&g_149297978 = 0;
    *(uint64_u *)&g_149297988 = 0;
    *(ptr_u *)&g_149297910 = (void *)sub_144083f70;
    *(ptr_u *)&g_149297920 = (void *)sub_144083f30;
    *(ptr_u *)&g_149297930 = (void *)sub_144083f70;
    *(ptr_u *)&g_149297940 = (void *)sub_144083f30;
    *(ptr_u *)&g_149297960 = (void *)sub_144083f70;
    *(ptr_u *)&g_149297970 = (void *)sub_144083f30;
    *(ptr_u *)&g_149297980 = (void *)sub_144083f70;
    *(ptr_u *)&g_149297990 = (void *)sub_144083f30;
    *(ptr_u *)&g_149297800 = (void *)sub_140004380;
    *(ptr_u *)&g_149297888 = (void *)sub_145a14ae0;
    *(ptr_u *)&g_149297830 = (void *)sub_144084030;
    *(ptr_u *)&g_149297850 = (void *)sub_144084030;
    *(ptr_u *)&g_149297870 = (void *)sub_144084030;
    *(ptr_u *)&g_149297810 = (void *)sub_140004380;
    *(ptr_u *)&g_1492978b8 = (void *)sub_145a14990;
    *(ptr_u *)&g_149297820 = (void *)sub_144084070;
    *(ptr_u *)&g_149297840 = (void *)sub_144084070;
    *(ptr_u *)&g_149297860 = (void *)sub_144084070;
    *(ptr_u *)&g_1492978c8 = (void *)sub_145a14860;
    *(ptr_u *)&g_149297878 = (void *)sub_145da2e10;
    *(uint64_u *)&g_149297880 = v5;
    *(ptr_u *)&g_1492978f8 = (void *)sub_145a147d0;
    *(ptr_u *)&g_149297898 = (void *)sub_145a14a70;
    *(ptr_u *)&g_149297890 = (void *)&g_149297878;
    *(ptr_u *)&g_1492978a0 = (void *)&g_149297888;
    *(ptr_u *)&g_149297950 = (void *)sub_140004380;
    *(ptr_u *)&g_1492978a8 = (void *)sub_145a14a20;
    *(ptr_u *)&g_1492978b0 = (void *)&g_149297898;
    *(ptr_u *)&g_1492978c0 = (void *)&g_1492978a8;
    *(ptr_u *)&g_1492979b8 = (void *)sub_1459fdd50;
    *(ptr_u *)&g_1492978d8 = (void *)sub_145a14940;
    *(ptr_u *)&g_1492978d0 = (void *)&g_1492978b8;
    *(ptr_u *)&g_1492978e0 = (void *)&g_1492978c8;
    *(ptr_u *)&g_1492979c8 = (void *)sub_145da2e20;
    *(ptr_u *)&g_1492978e8 = (void *)sub_145a148d0;
    *(ptr_u *)&g_1492978f0 = (void *)&g_1492978d8;
    *(ptr_u *)&g_149297900 = (void *)&g_1492978e8;
    *(ptr_u *)&g_1492979f8 = (void *)sub_1459fdc50;
    *(ptr_u *)&g_149297998 = (void *)sub_1459fdcb0;
    *(ptr_u *)&g_1492979a0 = (void *)&g_1492978f8;
    *(ptr_u *)&g_149297a08 = (void *)sub_1459fdda0;
    *(ptr_u *)&g_1492979a8 = (void *)sub_1459fdd00;
    *(ptr_u *)&g_1492979b0 = (void *)&g_149297998;
    *(ptr_u *)&g_1492979c0 = (void *)&g_1492979a8;
    *(ptr_u *)&g_149297a38 = (void *)sub_1459fd9c0;
    *(ptr_u *)&g_1492979d8 = (void *)sub_1459fdb80;
    *(ptr_u *)&g_1492979d0 = (void *)&g_1492979b8;
    *(ptr_u *)&g_1492979e0 = (void *)&g_1492979c8;
    *(ptr_u *)&g_149297a48 = (void *)sub_145aca1a0;
    *(ptr_u *)&g_1492979e8 = (void *)sub_1459fdb30;
    *(ptr_u *)&g_1492979f0 = (void *)&g_1492979d8;
    *(ptr_u *)&g_149297a00 = (void *)&g_1492979e8;
    *(ptr_u *)&g_14abce390 = (void *)g_149297a58;
    *(ptr_u *)&g_149297a18 = (void *)sub_145da2e30;
    *(ptr_u *)&g_149297a10 = (void *)&g_1492979f8;
    *(ptr_u *)&g_149297a20 = (void *)&g_149297a08;
    *(ptr_u *)&g_149297a28 = (void *)sub_1459fda90;
    *(ptr_u *)&g_149297a30 = (void *)&g_149297a18;
    *(ptr_u *)g_149297a40 = (void *)&g_149297a28;
    *(ptr_u *)g_149297a50 = (void *)&g_149297a38;
    *(ptr_u *)g_149297a58 = (void *)sub_145aca120;
    *(ptr_u *)&g_149297a60 = (void *)&g_149297a48;
    v6 = 40;
    do {
        *(uint128_u *)(g_149297a40 + v6) = 0;
        *(ptr_u *)(g_149297a50 + v6) = (void *)&g_14652e5b0;
        *(uint64_u *)(g_149297a58 + v6) = 0;
        *(uint64_u *)(g_149297a68 + v6) = 0;
        *(uint64_u *)(g_149297a6e + v6) = 0;
        v6 = v6 + 56;
    } while (v6 != 1832);
    *(uint32_u *)&g_149298168 = 1;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_143b78950, 88, 32);
    ((struct class_14652df70 *)((struct class_14652df70 *)&g_149e44618))->ctor();
    atexit(sub_143b78960);
    v7 = *(double_u *)&g_146c16379;
    v8 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149298178 = (void *)sub_145da2e40;
    *(uint64_u *)&g_149298180 = v8;
    *(ptr_u *)&g_149298188 = (void *)sub_145da2ea0;
    *(ptr_u *)&g_149298190 = (void *)&g_149298178;
    *(ptr_u *)&g_149298198 = (void *)sub_145da2f00;
    *(ptr_u *)&g_1492981a0 = (void *)&g_149298188;
    *(ptr_u *)&g_14abce390 = (void *)&g_149298198;
    *(float_u *)&g_149e442e8 = (float)v7;
    *(float_u *)&g_149e440b0 = (float)*(double_u *)&g_146c163a5;
    ((struct class_14652e070 *)((struct class_14652e070 *)&g_1492981a8))->ctor();
    atexit(sub_143b78970);
    ((struct class_14652e090 *)((struct class_14652e090 *)&g_1492981c8))->ctor();
    atexit(sub_143b78980);
    ((struct class_14652e0b0 *)((struct class_14652e0b0 *)g_1492981e8))->ctor();
    atexit(sub_143b78990);
    v9 = 40;
    do {
        *(uint128_u *)(g_1492981d8 + v9) = 0;
        *(ptr_u *)(g_1492981e8 + v9) = (void *)&g_14652e5b0;
        *(uint64_u *)(g_1492981f0 + v9) = 0;
        *(uint64_u *)(g_149298200 + v9) = 0;
        *(uint64_u *)(g_149298206 + v9) = 0;
        v9 = v9 + 56;
    } while (v9 != 1832);
    *(uint32_u *)&g_149298900 = 1;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_143b789a0, 0);
    *(uint128_u *)&g_149298910 = 0;
    *(uint128_u *)&g_149298928 = 0;
    *(uint128_u *)&g_149298940 = 0;
    *(uint128_u *)&g_149298958 = 0;
    *(uint128_u *)&g_149298970 = 0;
    *(uint128_u *)&g_149298988 = 0;
    *(uint128_u *)&g_1492989a0 = 0;
    *(uint128_u *)&g_1492989b8 = 0;
    *(uint32_u *)&g_1492989d0 = 1;
    ((struct class_14652e0d0 *)((struct class_14652e0d0 *)&g_1492989d8))->ctor();
    atexit(sub_143b789b0);
    *(uint32_u *)&g_149298ac8 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint32_u *)&g_149298acc = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint32_u *)&g_149298ad0 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint32_u *)&g_149298ad4 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint32_u *)&g_149298ad8 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    v10 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint32_u *)&g_149298adc = v10;
    return v10;
}
