#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c6e360.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/text/text_14042a280.h"
#include "americas/src/sub_story/game/stats/stats_14044f6b0.h"
#include "americas/src/sub_story/game/audio/audio_140674e00.h"
#include "americas/src/sub_story/game/system/system_14081bb90.h"
#include "americas/src/sub_story/game/audio/audio_1408ffe40.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6b030.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef9a50.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef9c70.h"
#include "americas/src/sub_story/game/renderer/renderer_141580200.h"
#include "americas/src/sub_story/game/audio/audio_14187e590.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/frontend/frontend_141999260.h"
#include "americas/src/sub_story/game/peds/peds_141a20500.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9220.h"
#include "americas/src/sub_story/game/physics/physics_142675540.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/stats/stats_1432d16d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14375e900.h"
#include "americas/src/sub_story/game/renderer/renderer_14375e910.h"
#include "americas/src/sub_story/game/renderer/renderer_14375e950.h"
#include "americas/src/sub_story/game/renderer/renderer_14375e990.h"
#include "americas/src/sub_story/game/renderer/renderer_14375eb90.h"
#include "americas/src/sub_story/game/renderer/renderer_14375eba0.h"
#include "americas/src/sub_story/game/audio/audio_1437706a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143774680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143774940.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083fb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083ff0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/network_1455c61a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458f3860.h"
#include "americas/src/sub_story/game/peds/peds_1458f38c0.h"
#include "americas/src/sub_story/game/peds/peds_14598ab80.h"
#include "americas/src/sub_story/game/network/network_1459bd580.h"
#include "americas/src/sub_story/game/peds/peds_1459d9280.h"
#include "americas/src/sub_story/game/peds/peds_1459db550.h"
#include "americas/src/sub_story/game/peds/peds_1459db7c0.h"
#include "americas/src/sub_story/game/physics/physics_1459fbc20.h"
#include "americas/src/sub_story/game/text/text_145a7f500.h"
#include "americas/src/sub_story/game/stats/stats_145aa7990.h"
#include "americas/src/sub_story/game/stats/stats_145aa7a50.h"
#include "americas/src/sub_story/game/network/network_145ab6b10.h"
#include "americas/src/sub_story/game/network/network_145ab7cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145afd530.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf71b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c70830.h"
#include "americas/src/sub_story/game/streaming/streaming_145c708f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c709a0.h"
#include "americas/src/sub_story/game/text/text_145d8ce30.h"
#include "americas/src/sub_story/game/text/text_145d8ce50.h"
#include "americas/src/sub_story/game/text/text_145d8ce60.h"
#include "americas/src/sub_story/game/text/text_145d8ceb0.h"
#include "americas/src/sub_story/game/text/text_145d8cec0.h"
#include "americas/src/sub_story/game/text/text_145d8ced0.h"
#include "americas/src/sub_story/game/text/text_145d8cee0.h"
#include "americas/src/sub_story/game/text/text_145d8cef0.h"
#include "americas/src/sub_story/game/text/text_145d8cf00.h"
#include "americas/src/sub_story/game/text/text_145d8cf20.h"
#include "americas/src/sub_story/game/text/text_145d8cf30.h"
#include "americas/src/sub_story/game/text/text_145d8cf40.h"
#include "americas/src/sub_story/game/peds/peds_145d8cf60.h"
#include "americas/src/sub_story/game/text/text_145d8cfc0.h"
#include "americas/src/sub_story/game/text/text_145d8d000.h"
#include "americas/src/sub_story/game/text/text_145d8d010.h"
#include "americas/src/sub_story/game/streaming/streaming_145d8d030.h"
#include "americas/src/sub_story/game/streaming/streaming_145d8d080.h"
#include "americas/src/sub_story/game/streaming/streaming_145d8d090.h"
#include "americas/src/sub_story/game/streaming/streaming_145d8d0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d8d130.h"
#include "americas/src/sub_story/game/streaming/streaming_145d8d140.h"
#include "americas/src/sub_story/game/streaming/streaming_145d8d150.h"
#include "americas/src/sub_story/game/streaming/streaming_145d8d160.h"
#include "americas/src/sub_story/game/streaming/streaming_145d8d170.h"
#include "americas/src/sub_story/game/streaming/streaming_145d8d1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d8d1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d8d200.h"
#include "americas/src/sub_story/game/streaming/streaming_145d8d240.h"
#include "americas/src/sub_story/game/streaming/streaming_145d8d250.h"

int32_t sub_145c6e360(void)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9;
    v256_t v4, v5;

    sub_145c70890();
    *(ptr_u *)&g_148fdcf18 = (void *)&g_146504720;
    *(ptr_u *)&g_148fdcf08 = (void *)&g_1465046c0;
    *(uint64_u *)&g_148fdd178 = 0;
    *(uint64_u *)&g_148fdd198 = 0;
    *(uint64_u *)&g_148fdd1b8 = 0;
    *(uint64_u *)&g_148fdd1d8 = 0;
    *(uint64_u *)&g_148fdd1f8 = 0;
    *(uint64_u *)&g_148fdd188 = 0;
    *(uint64_u *)&g_148fdd1a8 = 0;
    *(uint64_u *)&g_148fdd1c8 = 0;
    *(uint64_u *)&g_148fdd1e8 = 0;
    *(ptr_u *)&g_148fdcef8 = (void *)&g_146504660;
    *(ptr_u *)&g_148fdd428 = (void *)sub_145d8ce40;
    *(uint64_u *)&g_148fdd408 = 0;
    *(uint64_u *)&g_148fdd208 = 0;
    *(uint64_u *)&g_148fdd218 = 0;
    *(uint64_u *)&g_148fdd228 = 0;
    *(uint64_u *)&g_148fdd238 = 0;
    *(uint64_u *)&g_148fdd248 = 0;
    *(uint64_u *)&g_148fdd258 = 0;
    *(uint64_u *)&g_148fdd268 = 0;
    *(uint64_u *)&g_148fdd278 = 0;
    *(uint64_u *)&g_148fdd288 = 0;
    *(uint64_u *)&g_148fdd298 = 0;
    *(uint64_u *)&g_148fdd2a8 = 0;
    *(uint64_u *)&g_148fdd2b8 = 0;
    *(uint64_u *)&g_148fdd2c8 = 0;
    *(uint64_u *)&g_148fdd2d8 = 0;
    *(uint64_u *)&g_148fdd2e8 = 0;
    *(uint64_u *)&g_148fdd2f8 = 0;
    *(uint64_u *)&g_148fdd308 = 0;
    *(uint64_u *)&g_148fdd318 = 0;
    *(uint64_u *)&g_148fdd328 = 0;
    *(uint64_u *)&g_148fdd338 = 0;
    *(uint64_u *)&g_148fdd348 = 0;
    *(uint64_u *)&g_148fdd358 = 0;
    *(uint64_u *)&g_148fdd368 = 0;
    *(uint64_u *)&g_148fdd378 = 0;
    *(uint64_u *)&g_148fdd388 = 0;
    *(uint64_u *)&g_148fdd398 = 0;
    *(uint64_u *)&g_148fdd3a8 = 0;
    *(uint64_u *)&g_148fdd3b8 = 0;
    *(uint64_u *)&g_148fdd3c8 = 0;
    *(uint64_u *)&g_148fdd3d8 = 0;
    *(uint64_u *)&g_148fdd3e8 = 0;
    *(uint64_u *)&g_148fdd3f8 = 0;
    *(ptr_u *)&g_148fdd210 = (void *)sub_144084070;
    *(ptr_u *)&g_148fdd220 = (void *)sub_144084030;
    *(ptr_u *)&g_148fdd230 = (void *)sub_144084070;
    *(ptr_u *)&g_148fdd240 = (void *)sub_144084030;
    *(ptr_u *)&g_148fdd250 = (void *)sub_144084070;
    *(ptr_u *)&g_148fdd260 = (void *)sub_144084030;
    *(ptr_u *)&g_148fdd270 = (void *)sub_144084070;
    *(ptr_u *)&g_148fdd280 = (void *)sub_144084030;
    *(ptr_u *)&g_148fdd290 = (void *)sub_144084070;
    *(ptr_u *)&g_148fdd2a0 = (void *)sub_144084030;
    *(ptr_u *)&g_148fdd2b0 = (void *)sub_144084070;
    *(ptr_u *)&g_148fdd2c0 = (void *)sub_144084030;
    *(ptr_u *)&g_148fdd2d0 = (void *)sub_144084070;
    *(ptr_u *)&g_148fdd2e0 = (void *)sub_144084030;
    *(ptr_u *)&g_148fdd2f0 = (void *)sub_144084070;
    *(ptr_u *)&g_148fdd300 = (void *)sub_144084030;
    *(ptr_u *)&g_148fdd310 = (void *)sub_144084070;
    *(ptr_u *)&g_148fdd320 = (void *)sub_144084030;
    *(ptr_u *)&g_148fdd330 = (void *)sub_144084070;
    *(ptr_u *)&g_148fdd340 = (void *)sub_144084030;
    *(ptr_u *)&g_148fdd350 = (void *)sub_144084070;
    *(ptr_u *)&g_148fdd360 = (void *)sub_144084030;
    *(ptr_u *)&g_148fdd370 = (void *)sub_144084070;
    *(ptr_u *)&g_148fdd380 = (void *)sub_144084030;
    *(ptr_u *)&g_148fdd390 = (void *)sub_144084070;
    *(ptr_u *)&g_148fdd3a0 = (void *)sub_144084030;
    *(ptr_u *)&g_148fdd3b0 = (void *)sub_144084070;
    *(ptr_u *)&g_148fdd3c0 = (void *)sub_144084030;
    *(ptr_u *)&g_148fdd3d0 = (void *)sub_144084070;
    *(ptr_u *)&g_148fdd3e0 = (void *)sub_144084030;
    *(ptr_u *)&g_148fdd3f0 = (void *)sub_144084070;
    *(ptr_u *)&g_148fdd400 = (void *)sub_144084030;
    *(ptr_u *)&g_148fdcf38 = (void *)&g_1465047a0;
    *(ptr_u *)&g_148fdcf28 = (void *)&g_146504760;
    *(ptr_u *)&g_148fdd430 = (void *)&g_148fdd418;
    *(ptr_u *)&g_148fdd438 = (void *)sub_145bf7220;
    *(ptr_u *)&g_148fdcf68 = (void *)&g_146504840;
    *(ptr_u *)&g_148fdcf48 = (void *)&g_1465047e0;
    *(ptr_u *)&g_148fdd468 = (void *)sub_1459d9280;
    *(ptr_u *)&g_148fdcf88 = (void *)&g_146504900;
    *(ptr_u *)&g_148fdcf78 = (void *)&g_1465048a0;
    *(ptr_u *)&g_148fdcfa8 = (void *)&g_1465049c0;
    *(ptr_u *)&g_148fdcf98 = (void *)&g_146504960;
    *(ptr_u *)&g_148fdcfc8 = (void *)&g_146504a80;
    *(ptr_u *)&g_148fdcfb8 = (void *)&g_146504a20;
    *(ptr_u *)&g_148fdcfe8 = (void *)&g_146504b20;
    *(ptr_u *)&g_148fdcfd8 = (void *)&g_146504ac0;
    *(ptr_u *)&g_148fdd008 = (void *)&g_146504bc0;
    *(ptr_u *)&g_148fdcff8 = (void *)&g_146504b80;
    *(ptr_u *)&g_148fdd028 = (void *)&g_146504c80;
    *(ptr_u *)&g_148fdd018 = (void *)&g_146504c20;
    *(ptr_u *)&g_148fdd048 = (void *)&g_146504d00;
    *(ptr_u *)&g_148fdd038 = (void *)&g_146504cc0;
    *(ptr_u *)&g_148fdd068 = (void *)&g_146504da0;
    *(ptr_u *)&g_148fdd058 = (void *)&g_146504d40;
    *(ptr_u *)&g_148fdd088 = (void *)&g_146504e40;
    *(ptr_u *)&g_148fdd078 = (void *)&g_146504e00;
    *(ptr_u *)&g_148fdd0a8 = (void *)&g_146504ee0;
    *(ptr_u *)&g_148fdd098 = (void *)&g_146504ea0;
    *(ptr_u *)&g_148fdd0c8 = (void *)&g_146504f60;
    *(ptr_u *)&g_148fdd0b8 = (void *)&g_146504f20;
    *(ptr_u *)&g_148fdd0e8 = (void *)&g_146505000;
    *(ptr_u *)&g_148fdd0d8 = (void *)&g_146504fa0;
    *(ptr_u *)&g_148fdd108 = (void *)&g_1465050c0;
    *(ptr_u *)&g_148fdd0f8 = (void *)&g_146505060;
    *(ptr_u *)&g_148fdd180 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdd118 = (void *)&g_146505100;
    *(ptr_u *)&g_148fdd1a0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdd190 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdd1c0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdd1b0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdd1e0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdd1d0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdd200 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdd1f0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdd418 = (void *)sub_145d8ce30;
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148fdd410 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdd448 = (void *)sub_145bf71b0;
    *(ptr_u *)&g_148fdd450 = (void *)&g_148fdd438;
    *(ptr_u *)&g_148fdd458 = (void *)sub_145aa7990;
    *(ptr_u *)&g_148fdd470 = (void *)&g_148fdd458;
    *(ptr_u *)&g_14abce390 = (void *)&g_148fdd468;
    *(uint64_u *)&g_148fdd420 = v1;
    *(ptr_u *)&g_148fdd440 = (void *)&g_148fdd428;
    *(ptr_u *)&g_148fdd460 = (void *)&g_148fdd448;
    sub_145c70830(((struct s_143766090_0 *)(&g_14a031698)));
    atexit(sub_14375e900);
    *(uint128_u *)&g_149099998 = 0;
    atexit(sub_14375e910);
    *(uint128_u *)&g_149098f90 = 0;
    atexit(sub_14375e950);
    *(uint32_u *)&g_148fdd478 = 0;
    *(uint64_u *)&g_148fdd480 = 127;
    *(uint64_u *)&g_148fdd488 = 127;
    atexit(sub_140004380);
    *(uint64_u *)&g_148fdd490 = 8;
    *(uint64_u *)&g_148fdd4a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_148fdd4a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_148fdd8b0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_148fdd8b0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_148fddcc0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_148fddcc0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_148fde0d0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_148fde0d0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_148fde4e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_148fde4e0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_148fde8f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_148fde8f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_148fded00 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_148fded00)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_148fdf110 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_148fdf110)) + 8) = 0x8080808080808080;
    atexit(sub_14375e990);
    *(uint64_u *)&g_148fdf528 = 127;
    *(uint64_u *)&g_148fdf520 = 0xffffffff00000000;
    *(uint64_u *)&g_148fdf8b0 = 0;
    *(uint64_u *)&g_148fdf8d0 = 0;
    *(uint64_u *)&g_148fdf8f0 = 0;
    *(uint64_u *)&g_148fdf910 = 0;
    *(uint64_u *)&g_148fdf930 = 0;
    *(uint64_u *)&g_148fdf950 = 0;
    *(uint64_u *)&g_148fdf970 = 0;
    *(uint64_u *)&g_148fdf990 = 0;
    *(uint64_u *)&g_148fdf9b0 = 0;
    *(uint32_u *)&g_148fdf530 = 0;
    *(uint64_u *)&g_148fdf860 = 0;
    *(uint64_u *)&g_148fdf870 = 0;
    *(uint64_u *)&g_148fdf880 = 0;
    *(uint64_u *)&g_148fdf890 = 0;
    *(uint64_u *)&g_148fdf8a0 = 0;
    *(uint64_u *)&g_148fdf8c0 = 0;
    *(uint64_u *)&g_148fdf8e0 = 0;
    *(uint64_u *)&g_148fdf900 = 0;
    *(uint64_u *)&g_148fdf920 = 0;
    *(uint64_u *)&g_148fdf940 = 0;
    *(uint64_u *)&g_148fdf960 = 0;
    *(uint64_u *)&g_148fdf980 = 0;
    *(uint64_u *)&g_148fdf9a0 = 0;
    *(ptr_u *)&g_148fdf868 = (void *)sub_144084070;
    *(ptr_u *)&g_148fdf878 = (void *)sub_144084030;
    *(ptr_u *)&g_148fdf888 = (void *)sub_144084070;
    *(ptr_u *)&g_148fdf898 = (void *)sub_144084030;
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148fdf540 = (void *)&g_146505380;
    *(ptr_u *)&g_148fdf790 = (void *)sub_145d8ce60;
    *(ptr_u *)&g_148fdf7a0 = (void *)sub_145d8ce70;
    *(uint32_u *)&g_148fdf53c = 1000;
    *(ptr_u *)&g_148fdf8a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fdf8c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fdf8e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fdf908 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fdf928 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fdf948 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fdf968 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fdf988 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fdf9a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fdf780 = (void *)sub_145d8ce50;
    *(ptr_u *)&g_148fdf7b0 = (void *)sub_145d8ce80;
    *(ptr_u *)&g_148fdf7c0 = (void *)sub_145d8ce90;
    *(ptr_u *)&g_148fdf798 = (void *)&g_148fdf780;
    *(ptr_u *)&g_148fdf7d0 = (void *)sub_145d8cea0;
    *(ptr_u *)&g_148fdf7e0 = (void *)sub_145d8ceb0;
    *(ptr_u *)&g_148fdf7b8 = (void *)&g_148fdf7a0;
    *(ptr_u *)&g_148fdf7f0 = (void *)sub_145d8cec0;
    *(ptr_u *)&g_148fdf800 = (void *)sub_145d8ced0;
    *(uint64_u *)&g_148fdf788 = v2;
    *(ptr_u *)&g_148fdf7d8 = (void *)&g_148fdf7c0;
    *(ptr_u *)&g_148fdf810 = (void *)sub_145d8cee0;
    *(ptr_u *)&g_148fdf820 = (void *)sub_145d8cef0;
    *(ptr_u *)&g_148fdf7a8 = (void *)&g_148fdf790;
    *(ptr_u *)&g_148fdf7f8 = (void *)&g_148fdf7e0;
    *(ptr_u *)&g_148fdf830 = (void *)sub_145d8cf00;
    *(ptr_u *)&g_148fdf840 = (void *)sub_145d8cf10;
    *(ptr_u *)&g_148fdf7c8 = (void *)&g_148fdf7b0;
    *(ptr_u *)&g_148fdf818 = (void *)&g_148fdf800;
    *(ptr_u *)&g_148fdf9c0 = (void *)sub_1459fc110;
    *(ptr_u *)&g_148fdf7e8 = (void *)&g_148fdf7d0;
    *(ptr_u *)&g_148fdf838 = (void *)&g_148fdf820;
    *(ptr_u *)&g_148fdf9f0 = (void *)sub_1459fbf10;
    *(ptr_u *)&g_148fdf808 = (void *)&g_148fdf7f0;
    *(ptr_u *)&g_148fdf850 = (void *)sub_145d8cf20;
    *(ptr_u *)&g_148fdf858 = (void *)&g_148fdf840;
    *(ptr_u *)&g_148fdfa00 = (void *)sub_1459fc290;
    *(ptr_u *)&g_148fdf828 = (void *)&g_148fdf810;
    *(ptr_u *)&g_148fdf8b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fdf8d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fdf8f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fdf918 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fdf938 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fdf958 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fdf978 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fdf998 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fdf9b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fdf9c8 = (void *)&g_148fdf850;
    *(ptr_u *)&g_148fdfa30 = (void *)sub_1459fbdd0;
    *(ptr_u *)&g_148fdf848 = (void *)&g_148fdf830;
    *(ptr_u *)&g_148fdf9d0 = (void *)sub_1459fc090;
    *(ptr_u *)&g_148fdfa40 = (void *)sub_1459fbe20;
    *(ptr_u *)&g_148fdf9d8 = (void *)&g_148fdf9c0;
    *(ptr_u *)&g_148fdf9e0 = (void *)sub_1459fbf80;
    *(ptr_u *)&g_148fdf9e8 = (void *)&g_148fdf9d0;
    *(ptr_u *)&g_148fdfa70 = (void *)sub_1459fc330;
    *(ptr_u *)&g_148fdf9f8 = (void *)&g_148fdf9e0;
    *(ptr_u *)&g_148fdfa10 = (void *)sub_1459fc040;
    *(ptr_u *)&g_148fdfa08 = (void *)&g_148fdf9f0;
    *(ptr_u *)&g_148fdfa80 = (void *)sub_1459fc1f0;
    *(ptr_u *)&g_148fdfa18 = (void *)&g_148fdfa00;
    *(ptr_u *)&g_148fdfa20 = (void *)sub_1459fbfd0;
    *(ptr_u *)&g_148fdfa28 = (void *)&g_148fdfa10;
    *(ptr_u *)&g_148fdfab0 = (void *)sub_1459fbc20;
    *(ptr_u *)&g_148fdfa38 = (void *)&g_148fdfa20;
    *(ptr_u *)&g_148fdfa50 = (void *)sub_1459fbe70;
    *(ptr_u *)&g_148fdfa48 = (void *)&g_148fdfa30;
    *(ptr_u *)&g_148fdfa58 = (void *)&g_148fdfa40;
    *(ptr_u *)&g_148fdfa60 = (void *)sub_1459fbec0;
    *(ptr_u *)&g_148fdfa68 = (void *)&g_148fdfa50;
    *(ptr_u *)&g_148fdfa78 = (void *)&g_148fdfa60;
    *(ptr_u *)&g_148fdfa90 = (void *)sub_1459fc240;
    *(ptr_u *)&g_148fdfa88 = (void *)&g_148fdfa70;
    *(ptr_u *)&g_148fdfa98 = (void *)&g_148fdfa80;
    *(ptr_u *)&g_148fdfaa0 = (void *)sub_1459fc160;
    *(ptr_u *)&g_148fdfaa8 = (void *)&g_148fdfa90;
    *(ptr_u *)&g_148fdfab8 = (void *)&g_148fdfaa0;
    *(ptr_u *)&g_14abce390 = (void *)&g_148fdfab0;
    sub_145c709a0(((struct s_1437624a0_0 *)(&g_148fdfac0)));
    atexit(sub_14375eb90);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148fdff78 = 0;
    *(uint64_u *)&g_148fdff88 = 0;
    *(uint64_u *)&g_148fdff98 = 0;
    *(uint64_u *)&g_148fdffa8 = 0;
    *(uint64_u *)&g_148fdffb8 = 0;
    *(uint64_u *)&g_148fdffc8 = 0;
    *(uint64_u *)&g_148fdffd8 = 0;
    *(uint64_u *)&g_148fdffe8 = 0;
    *(uint64_u *)&g_148fdfff8 = 0;
    *(uint64_u *)&g_148fe0008 = 0;
    *(uint64_u *)&g_148fe0028 = 0;
    *(uint64_u *)&g_148fe0038 = 0;
    *(uint64_u *)&g_148fe0048 = 0;
    *(uint64_u *)&g_148fe0058 = 0;
    *(uint64_u *)&g_148fe0068 = 0;
    *(uint64_u *)&g_148fe0078 = 0;
    *(uint64_u *)&g_148fdfc30 = 0;
    *(uint64_u *)&g_148fdfc40 = 0;
    *(uint64_u *)&g_148fdfc50 = 0;
    *(uint64_u *)&g_148fe0088 = 0;
    *(uint64_u *)&g_148fdfc60 = 0;
    *(uint64_u *)&g_148fe0098 = 0;
    *(uint64_u *)&g_148fdfc70 = 0;
    *(uint64_u *)&g_148fe00a8 = 0;
    *(uint64_u *)&g_148fdfca0 = 0;
    *(uint64_u *)&g_148fe00b8 = 0;
    *(uint64_u *)&g_148fdfcb0 = 0;
    *(uint64_u *)&g_148fe00c8 = 0;
    *(uint64_u *)&g_148fdfcc8 = 0;
    *(uint64_u *)&g_148fe00d8 = 0;
    *(uint64_u *)&g_148fdfcd8 = 0;
    *(uint64_u *)&g_148fdfce8 = 0;
    *(uint64_u *)&g_148fdfcf8 = 0;
    *(uint64_u *)&g_148fdff48 = 0;
    *(uint64_u *)&g_148fdff58 = 0;
    *(uint64_u *)&g_148fdff68 = 0;
    *(uint64_u *)&g_148fe0018 = 0;
    *(uint64_u *)&g_148fe00e8 = 0;
    *(uint64_u *)&g_148fe00f8 = 0;
    *(uint64_u *)&g_148fe0108 = 0;
    *(uint64_u *)&g_148fe0118 = 0;
    *(uint64_u *)&g_148fe0128 = 0;
    *(uint64_u *)&g_148fe0138 = 0;
    *(uint64_u *)&g_148fe0148 = 0;
    *(uint64_u *)&g_148fe0508 = 0;
    *(uint64_u *)&g_148fe0518 = 0;
    *(uint64_u *)&g_148fe0538 = 0;
    *(uint64_u *)&g_148fe0578 = 0;
    *(uint64_u *)&g_148fe0588 = 0;
    *(uint64_u *)&g_148fe05c8 = 0;
    *(uint64_u *)&g_148fe05e8 = 0;
    *(uint64_u *)&g_148fe05f8 = 0;
    *(uint64_u *)&g_148fe0608 = 0;
    *(uint64_u *)&g_148fe0618 = 0;
    *(uint64_u *)&g_148fe0628 = 0;
    *(uint64_u *)&g_148fdfc80 = 0;
    *(uint64_u *)&g_148fdfc90 = 0;
    *(uint64_u *)&g_148fe0158 = 0;
    *(uint64_u *)&g_148fe0168 = 0;
    *(ptr_u *)&g_148fdfc88 = (void *)sub_144084070;
    *(ptr_u *)&g_148fe0160 = (void *)sub_144084070;
    *(ptr_u *)&g_148fdfc98 = (void *)sub_144084030;
    *(ptr_u *)&g_148fe0170 = (void *)sub_144084030;
    *(uint64_u *)&g_148fe04e8 = 0;
    *(uint64_u *)&g_148fe04f8 = 0;
    *(uint64_u *)&g_148fe0528 = 0;
    *(uint64_u *)&g_148fe0548 = 0;
    *(uint64_u *)&g_148fe0558 = 0;
    *(uint64_u *)&g_148fe0568 = 0;
    *(uint64_u *)&g_148fe0598 = 0;
    *(uint64_u *)&g_148fe05a8 = 0;
    *(uint64_u *)&g_148fe05b8 = 0;
    *(uint64_u *)&g_148fe05d8 = 0;
    *(ptr_u *)&g_148fdfd08 = (void *)sub_1459da1f0;
    *(ptr_u *)&g_148fdfd18 = (void *)sub_1459da160;
    *(ptr_u *)&g_148fdfd38 = (void *)sub_1459da360;
    *(ptr_u *)&g_148fdfc38 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdfc48 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdfc58 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe04f0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0500 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0530 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0550 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0560 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0570 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe05a0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe05b0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe05c0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe05e0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdfd28 = (void *)sub_1459da0d0;
    *(ptr_u *)&g_148fdfd48 = (void *)sub_1459da3c0;
    *(ptr_u *)&g_148fdfd20 = (void *)&g_148fdfd08;
    *(ptr_u *)&g_148fdfc68 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdfd58 = (void *)sub_1459da2d0;
    *(ptr_u *)&g_148fdfd78 = (void *)sub_1459da680;
    *(ptr_u *)&g_148fdfd40 = (void *)&g_148fdfd28;
    *(ptr_u *)&g_148fdfc78 = (void *)sub_140004380;
    *(uint64_u *)&g_148fdfd10 = v3;
    *(ptr_u *)&g_148fdfd68 = (void *)sub_1459da240;
    *(ptr_u *)&g_148fdfd88 = (void *)sub_1459da5f0;
    *(ptr_u *)&g_148fdfd60 = (void *)&g_148fdfd48;
    *(ptr_u *)&g_148fdfca8 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdfd30 = (void *)&g_148fdfd18;
    *(ptr_u *)&g_148fdfd98 = (void *)sub_1459da420;
    *(ptr_u *)&g_148fdfdb8 = (void *)sub_1459db9e0;
    *(ptr_u *)&g_148fdfd80 = (void *)&g_148fdfd68;
    *(ptr_u *)&g_148fdfcb8 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdfd50 = (void *)&g_148fdfd38;
    *(ptr_u *)&g_148fdfda8 = (void *)sub_141a20520;
    *(ptr_u *)&g_148fdfdc8 = (void *)sub_141a20570;
    *(ptr_u *)&g_148fdfda0 = (void *)&g_148fdfd88;
    *(ptr_u *)&g_148fdfcd0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdfd70 = (void *)&g_148fdfd58;
    *(ptr_u *)&g_148fdfdd8 = (void *)sub_1459dba30;
    *(ptr_u *)&g_148fdfdf8 = (void *)sub_1459dbb10;
    *(ptr_u *)&g_148fdfdc0 = (void *)&g_148fdfda8;
    *(ptr_u *)&g_148fdfce0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdfcf0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdfd00 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdff50 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdff60 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdff70 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0020 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0100 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdfd90 = (void *)&g_148fdfd78;
    *(ptr_u *)&g_148fdfde8 = (void *)sub_145d8cf30;
    *(ptr_u *)&g_148fdfe08 = (void *)sub_1459d95e0;
    *(ptr_u *)&g_148fdfde0 = (void *)&g_148fdfdc8;
    *(ptr_u *)&g_148fe0110 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdfdb0 = (void *)&g_148fdfd98;
    *(ptr_u *)&g_148fdfe18 = (void *)sub_1459dbac0;
    *(ptr_u *)&g_148fdfe38 = (void *)sub_145d8cf40;
    *(ptr_u *)&g_148fdfe00 = (void *)&g_148fdfde8;
    *(ptr_u *)&g_148fe0120 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdfdd0 = (void *)&g_148fdfdb8;
    *(ptr_u *)&g_148fdfe28 = (void *)sub_1459db7c0;
    *(ptr_u *)&g_148fdfe48 = (void *)sub_145d8cf50;
    *(ptr_u *)&g_148fdfe20 = (void *)&g_148fdfe08;
    *(ptr_u *)&g_148fe0130 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdfdf0 = (void *)&g_148fdfdd8;
    *(ptr_u *)&g_148fdfe58 = (void *)sub_145afd5b0;
    *(ptr_u *)&g_148fdfe78 = (void *)sub_1458f3860;
    *(ptr_u *)&g_148fdfe40 = (void *)&g_148fdfe28;
    *(ptr_u *)&g_148fe0140 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdfe10 = (void *)&g_148fdfdf8;
    *(ptr_u *)&g_148fdfe68 = (void *)sub_1458f38d0;
    *(ptr_u *)&g_148fdfe88 = (void *)sub_145afd530;
    *(ptr_u *)&g_148fdfe60 = (void *)&g_148fdfe48;
    *(ptr_u *)&g_148fe0150 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdfe30 = (void *)&g_148fdfe18;
    *(ptr_u *)&g_148fdfe98 = (void *)sub_145d8cf60;
    *(ptr_u *)&g_148fdfeb8 = (void *)sub_1459d9690;
    *(ptr_u *)&g_148fdfe80 = (void *)&g_148fdfe68;
    *(ptr_u *)&g_148fe0178 = (void *)sub_145d8cfc0;
    *(ptr_u *)&g_148fdfe50 = (void *)&g_148fdfe38;
    *(ptr_u *)&g_148fdfea8 = (void *)sub_1459d9630;
    *(ptr_u *)&g_148fdfec8 = (void *)sub_1459da4c0;
    *(ptr_u *)&g_148fdfea0 = (void *)&g_148fdfe88;
    *(ptr_u *)&g_148fdfe70 = (void *)&g_148fdfe58;
    *(ptr_u *)&g_148fdfed8 = (void *)sub_1459da530;
    *(ptr_u *)&g_148fdfef8 = (void *)sub_1459da6d0;
    *(ptr_u *)&g_148fdfec0 = (void *)&g_148fdfea8;
    *(ptr_u *)&g_148fdfe90 = (void *)&g_148fdfe78;
    *(ptr_u *)&g_148fdfee8 = (void *)sub_1459da5a0;
    *(ptr_u *)&g_148fdff08 = (void *)sub_1459db6d0;
    *(ptr_u *)&g_148fdfee0 = (void *)&g_148fdfec8;
    *(ptr_u *)&g_148fdfeb0 = (void *)&g_148fdfe98;
    *(ptr_u *)&g_148fdff18 = (void *)sub_1459db720;
    *(ptr_u *)&g_148fdff00 = (void *)&g_148fdfee8;
    *(ptr_u *)&g_14abce390 = (void *)&g_148fdff38;
    *(ptr_u *)&g_148fe0180 = (void *)&g_148fdff38;
    *(ptr_u *)&g_148fdfed0 = (void *)&g_148fdfeb8;
    *(ptr_u *)&g_148fdff28 = (void *)sub_1459db770;
    *(ptr_u *)&g_148fdff20 = (void *)&g_148fdff08;
    *(ptr_u *)&g_148fdfef0 = (void *)&g_148fdfed8;
    *(ptr_u *)&g_148fdff10 = (void *)&g_148fdfef8;
    *(ptr_u *)&g_148fdff30 = (void *)&g_148fdff18;
    *(ptr_u *)&g_148fdff38 = (void *)sub_1459db550;
    *(ptr_u *)&g_148fdff40 = (void *)&g_148fdff28;
    *(ptr_u *)&g_148fdff80 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0188 = (void *)sub_145d8cfd0;
    *(ptr_u *)&g_148fe0190 = (void *)&g_148fe0178;
    *(ptr_u *)&g_148fdff90 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0198 = (void *)sub_145d8cfe0;
    *(ptr_u *)&g_148fe01a0 = (void *)&g_148fe0188;
    *(ptr_u *)&g_148fdffa0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe01c8 = (void *)sub_1459da860;
    *(ptr_u *)&g_148fdffb0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe01d8 = (void *)sub_1459da7f0;
    *(ptr_u *)&g_148fdffc0 = (void *)sub_144083ff0;
    *(ptr_u *)&g_148fe0208 = (void *)sub_1459da9f0;
    *(ptr_u *)&g_148fdffd0 = (void *)sub_144083fb0;
    *(ptr_u *)&g_148fe0218 = (void *)sub_1459da980;
    *(ptr_u *)&g_148fdffe0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0248 = (void *)sub_145d8d000;
    *(ptr_u *)&g_148fdfff0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0258 = (void *)sub_1459dab80;
    *(ptr_u *)&g_148fe0000 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0288 = (void *)sub_1459d97e0;
    *(ptr_u *)&g_148fe0010 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0298 = (void *)sub_1459dad00;
    *(ptr_u *)&g_148fe0030 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe02c8 = (void *)sub_1459d9850;
    *(ptr_u *)&g_148fe0040 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe02d8 = (void *)sub_1459dae80;
    *(ptr_u *)&g_148fe0050 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0308 = (void *)sub_1459d98c0;
    *(ptr_u *)&g_148fe0060 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0318 = (void *)sub_1459dafa0;
    *(ptr_u *)&g_148fe0070 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0348 = (void *)sub_1459db0b0;
    *(ptr_u *)&g_148fe0080 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0358 = (void *)sub_1459daff0;
    *(ptr_u *)&g_148fe0090 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0388 = (void *)sub_1459db1d0;
    *(ptr_u *)&g_148fe00a0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0398 = (void *)sub_1459db100;
    *(ptr_u *)&g_148fe00b0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe03c8 = (void *)sub_1459d9e90;
    *(ptr_u *)&g_148fe00c0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe03d8 = (void *)sub_1459d9a10;
    *(ptr_u *)&g_148fe00d0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0408 = (void *)sub_1459d9bc0;
    *(ptr_u *)&g_148fe00e0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0418 = (void *)sub_1459d9b50;
    *(ptr_u *)&g_148fe00f0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0448 = (void *)sub_1459db290;
    *(ptr_u *)&g_148fe01a8 = (void *)sub_145d8cff0;
    *(ptr_u *)&g_148fe01b0 = (void *)&g_148fe0198;
    *(ptr_u *)&g_148fe0458 = (void *)sub_1459d9c20;
    *(ptr_u *)&g_148fe01b8 = (void *)sub_141999260;
    *(ptr_u *)&g_148fe01c0 = (void *)&g_148fe01a8;
    *(ptr_u *)&g_148fe01d0 = (void *)&g_148fe01b8;
    *(ptr_u *)&g_148fe0488 = (void *)sub_1459da000;
    *(ptr_u *)&g_148fe01e8 = (void *)sub_1459da720;
    *(ptr_u *)&g_148fe01e0 = (void *)&g_148fe01c8;
    *(ptr_u *)&g_148fe01f0 = (void *)&g_148fe01d8;
    *(ptr_u *)&g_148fe0498 = (void *)sub_1459db500;
    *(ptr_u *)&g_148fe01f8 = (void *)sub_1459d9700;
    *(ptr_u *)&g_148fe0200 = (void *)&g_148fe01e8;
    *(ptr_u *)&g_148fe0210 = (void *)&g_148fe01f8;
    *(ptr_u *)&g_148fe04c8 = (void *)sub_1459d9d70;
    *(ptr_u *)&g_148fe0228 = (void *)sub_1459da8b0;
    *(ptr_u *)&g_148fe0220 = (void *)&g_148fe0208;
    *(ptr_u *)&g_148fe0230 = (void *)&g_148fe0218;
    *(ptr_u *)&g_148fe04d8 = (void *)sub_1459d9d00;
    *(ptr_u *)&g_148fe0238 = (void *)sub_1459d9770;
    *(ptr_u *)&g_148fe0240 = (void *)&g_148fe0228;
    *(ptr_u *)&g_148fe0250 = (void *)&g_148fe0238;
    *(ptr_u *)&g_148fe0520 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0268 = (void *)sub_1459dab10;
    *(ptr_u *)&g_148fe0260 = (void *)&g_148fe0248;
    *(ptr_u *)&g_148fe0270 = (void *)&g_148fe0258;
    *(ptr_u *)&g_148fe0580 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0278 = (void *)sub_1459daa40;
    *(ptr_u *)&g_148fe0280 = (void *)&g_148fe0268;
    *(ptr_u *)&g_148fe0290 = (void *)&g_148fe0278;
    *(ptr_u *)&g_148fe05d0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe02a8 = (void *)sub_1459dac90;
    *(ptr_u *)&g_148fe02a0 = (void *)&g_148fe0288;
    *(ptr_u *)&g_148fe02b0 = (void *)&g_148fe0298;
    *(ptr_u *)&g_148fe0600 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe02b8 = (void *)sub_1459dabd0;
    *(ptr_u *)&g_148fe02c0 = (void *)&g_148fe02a8;
    *(ptr_u *)&g_148fe02d0 = (void *)&g_148fe02b8;
    *(ptr_u *)&g_148fe0620 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe02e8 = (void *)sub_1459dae10;
    *(ptr_u *)&g_148fe02e0 = (void *)&g_148fe02c8;
    *(ptr_u *)&g_148fe02f0 = (void *)&g_148fe02d8;
    *(ptr_u *)&g_148fe0638 = (void *)sub_145d8d010;
    *(ptr_u *)&g_148fe02f8 = (void *)sub_1459dad50;
    *(ptr_u *)&g_148fe0300 = (void *)&g_148fe02e8;
    *(ptr_u *)&g_148fe0310 = (void *)&g_148fe02f8;
    *(ptr_u *)&g_148fe0668 = (void *)sub_14598ae90;
    *(ptr_u *)&g_148fe0328 = (void *)sub_1459daed0;
    *(ptr_u *)&g_148fe0320 = (void *)&g_148fe0308;
    *(ptr_u *)&g_148fe0330 = (void *)&g_148fe0318;
    *(ptr_u *)&g_148fe0678 = (void *)sub_14598b0b0;
    *(ptr_u *)&g_148fe0338 = (void *)sub_1459d9570;
    *(ptr_u *)&g_148fe0340 = (void *)&g_148fe0328;
    *(ptr_u *)&g_148fe0350 = (void *)&g_148fe0338;
    *(ptr_u *)&g_148fe06a8 = (void *)sub_14598ae40;
    *(ptr_u *)&g_148fe0368 = (void *)sub_1459d9930;
    *(ptr_u *)&g_148fe0360 = (void *)&g_148fe0348;
    *(ptr_u *)&g_148fe0370 = (void *)&g_148fe0358;
    *(ptr_u *)&g_148fe06b8 = (void *)sub_145d8d0e0;
    *(ptr_u *)&g_148fe0378 = (void *)sub_1459db240;
    *(ptr_u *)&g_148fe0380 = (void *)&g_148fe0368;
    *(ptr_u *)&g_148fe0390 = (void *)&g_148fe0378;
    *(ptr_u *)&g_148fe06e8 = (void *)sub_14598b010;
    *(ptr_u *)&g_148fe03a8 = (void *)sub_1459d99a0;
    *(ptr_u *)&g_148fe03a0 = (void *)&g_148fe0388;
    *(ptr_u *)&g_148fe03b0 = (void *)&g_148fe0398;
    *(ptr_u *)&g_148fe06f8 = (void *)sub_14598b060;
    *(ptr_u *)&g_148fe03b8 = (void *)sub_1459d9f10;
    *(ptr_u *)&g_148fe03c0 = (void *)&g_148fe03a8;
    *(ptr_u *)&g_148fe03d0 = (void *)&g_148fe03b8;
    *(ptr_u *)&g_148fe0728 = (void *)sub_145a7f500;
    *(ptr_u *)&g_148fe03e8 = (void *)sub_1459d9af0;
    *(ptr_u *)&g_148fe03e0 = (void *)&g_148fe03c8;
    *(ptr_u *)&g_148fe03f0 = (void *)&g_148fe03d8;
    *(ptr_u *)&g_148fe03f8 = (void *)sub_1459d9a80;
    *(ptr_u *)&g_148fe0400 = (void *)&g_148fe03e8;
    *(ptr_u *)&g_148fe0410 = (void *)&g_148fe03f8;
    *(ptr_u *)&g_148fe0428 = (void *)sub_1459db3c0;
    *(ptr_u *)&g_148fe0420 = (void *)&g_148fe0408;
    *(ptr_u *)&g_148fe0430 = (void *)&g_148fe0418;
    *(ptr_u *)&g_148fe0438 = (void *)sub_1459db350;
    *(ptr_u *)&g_148fe0440 = (void *)&g_148fe0428;
    *(ptr_u *)&g_148fe0450 = (void *)&g_148fe0438;
    *(ptr_u *)&g_148fe0468 = (void *)sub_1459da060;
    *(ptr_u *)&g_148fe0460 = (void *)&g_148fe0448;
    *(ptr_u *)&g_148fe0470 = (void *)&g_148fe0458;
    *(ptr_u *)&g_148fe0478 = (void *)sub_1459d9c90;
    *(ptr_u *)&g_148fe0480 = (void *)&g_148fe0468;
    *(ptr_u *)&g_148fe0490 = (void *)&g_148fe0478;
    *(ptr_u *)&g_148fe04a8 = (void *)sub_1459db440;
    *(ptr_u *)&g_148fe04a0 = (void *)&g_148fe0488;
    *(ptr_u *)&g_148fe04b0 = (void *)&g_148fe0498;
    *(ptr_u *)&g_148fe04b8 = (void *)sub_1459d9f70;
    *(ptr_u *)&g_148fe04c0 = (void *)&g_148fe04a8;
    *(ptr_u *)&g_148fe04d0 = (void *)&g_148fe04b8;
    *(ptr_u *)&g_148fe0510 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe04e0 = (void *)&g_148fe04c8;
    *(ptr_u *)&g_148fe0640 = (void *)&g_148fe04d8;
    *(ptr_u *)&g_148fe0540 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0590 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe05f0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0610 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0630 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0648 = (void *)sub_145d8d020;
    *(ptr_u *)&g_148fe0650 = (void *)&g_148fe0638;
    *(ptr_u *)&g_148fe0658 = (void *)sub_145d8d030;
    *(ptr_u *)&g_148fe0670 = (void *)&g_148fe0658;
    *(ptr_u *)&g_148fe0660 = (void *)&g_148fe0648;
    *(ptr_u *)&g_148fe0688 = (void *)sub_145d8d080;
    *(ptr_u *)&g_148fe0690 = (void *)&g_148fe0678;
    *(ptr_u *)&g_148fe0680 = (void *)&g_148fe0668;
    *(ptr_u *)&g_148fe0698 = (void *)sub_145d8d090;
    *(ptr_u *)&g_148fe06b0 = (void *)&g_148fe0698;
    *(ptr_u *)&g_148fe06a0 = (void *)&g_148fe0688;
    *(ptr_u *)&g_148fe06c8 = (void *)sub_145a7f640;
    *(ptr_u *)&g_148fe06d0 = (void *)&g_148fe06b8;
    *(ptr_u *)&g_148fe06c0 = (void *)&g_148fe06a8;
    *(ptr_u *)&g_148fe06d8 = (void *)sub_14598aee0;
    *(ptr_u *)&g_148fe06f0 = (void *)&g_148fe06d8;
    *(ptr_u *)&g_148fe06e0 = (void *)&g_148fe06c8;
    *(ptr_u *)&g_148fe0708 = (void *)sub_14598af30;
    *(ptr_u *)&g_148fe0710 = (void *)&g_148fe06f8;
    *(ptr_u *)&g_148fe0700 = (void *)&g_148fe06e8;
    *(ptr_u *)&g_148fe0718 = (void *)sub_145a7f570;
    *(ptr_u *)&g_148fe0730 = (void *)&g_148fe0718;
    *(ptr_u *)&g_148fe0720 = (void *)&g_148fe0708;
    *(ptr_u *)&g_14abce390 = (void *)&g_148fe0728;
    ((struct class_146503170 *)((struct class_146503170 *)&g_148fe0738))->ctor();
    atexit(sub_14375eba0);
    *(uint64_u *)&g_148fe0820 = 0;
    *(uint16_u *)&g_148fe0828 = 0;
    *(uint16_u *)&g_148fe0830 = 0;
    atexit(sub_14375ebb0);
    *(uint128_u *)&g_148fe0838 = 0;
    atexit(sub_14375ebd0);
    v4 = *(v256_t *)&g_146173480;
    v5 = *(v256_t *)&g_1461734a0;
    v6 = *(uint64_u *)&g_1492e3150;
    *(uint32_u *)&g_14a4b9bec = 30;
    *(uint32_u *)&g_148fe0880 = 0;
    *(uint8_t *)&g_1492e1578 = 1;
    *(uint8_t *)&g_1492e157c = 1;
    *(uint8_t *)&g_1492e1580 = 1;
    *(uint8_t *)&g_1492e1584 = 1;
    *(ptr_u *)&g_148fe0858 = (void *)sub_140ef9c70;
    *(uint64_u *)&g_148fe0860 = 0;
    *(uint32_u *)&g_148fe0868 = 1;
    *(ptr_u *)&g_1492e3150 = (void *)&g_148fe0858;
    *(uint64_u *)&g_148fe0870 = v6;
    *(v256_t *)&g_1492e13c0 = v4;
    *(v256_t *)&g_1492e13e0 = v5;
    *(uint64_u *)&g_1492e1400 = 0x9f170e47deed17e0;
    *(uint64_u *)(((char *)((void *)&g_1492e1400)) + 8) = 0xbb2ca1788e1fd1c6;
    *(uint32_u *)&g_1492e1410 = 0x3a629b75;
    *(uint32_u *)&g_1492e1414 = 0x931ba397;
    *(uint64_u *)&g_148fe0888 = 127;
    *(uint64_u *)&g_148fe0890 = 127;
    *(uint32_u *)&g_148fe0898 = 0;
    *(uint64_u *)&g_148fe08a0 = 127;
    *(uint64_u *)&g_148fe08a8 = 127;
    *(uint32_u *)&g_148fe08b0 = 0;
    *(uint64_u *)&g_148fe08b8 = 127;
    *(uint64_u *)&g_148fe08c0 = 127;
    *(uint64_u *)&g_148fe08d8 = 0;
    *(ptr_u *)&g_148fe08e0 = (void *)sub_140004380;
    *(uint64_u *)&g_148fe0908 = 0;
    *(uint64_u *)&g_148fe0928 = 0;
    *(uint64_u *)&g_148fe08f8 = 0;
    *(ptr_u *)&g_148fe0900 = (void *)sub_140004380;
    *(uint64_u *)&g_148fe0948 = 0;
    *(uint64_u *)&g_148fe0918 = 0;
    *(uint64_u *)&g_148fe0968 = 0;
    *(uint64_u *)&g_148fe0938 = 0;
    *(uint64_u *)&g_148fe0988 = 0;
    *(uint64_u *)&g_148fe0958 = 0;
    *(uint64_u *)&g_148fe0978 = 0;
    *(uint64_u *)&g_148fe0998 = 0;
    *(ptr_u *)&g_148fe09d8 = (void *)sub_1459bd910;
    *(uint64_u *)&g_148fe08c8 = 0;
    *(ptr_u *)&g_148fe08d0 = (void *)sub_140004380;
    *(uint64_u *)&g_148fe08e8 = 0;
    *(ptr_u *)&g_148fe08f0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0910 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0920 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe09e8 = (void *)sub_1459bd6c0;
    *(ptr_u *)&g_148fe0930 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0940 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0a18 = (void *)sub_1459bd800;
    *(ptr_u *)&g_148fe0950 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0960 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0a28 = (void *)sub_145d8d150;
    *(ptr_u *)&g_148fe0970 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0980 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0a58 = (void *)sub_1459bd7b0;
    *(ptr_u *)&g_148fe0990 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe09a0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe0a68 = (void *)sub_1459bd580;
    *(ptr_u *)&g_148fe09a8 = (void *)sub_145d8d130;
    v7 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148fe09b8 = (void *)sub_1459bd8c0;
    *(ptr_u *)&g_148fe09c0 = (void *)&g_148fe09a8;
    *(ptr_u *)&g_148fe0a98 = (void *)sub_145d8d180;
    *(ptr_u *)&g_148fe09c8 = (void *)sub_1459bd9b0;
    *(ptr_u *)&g_148fe09e0 = (void *)&g_148fe09c8;
    *(ptr_u *)&g_148fe0aa8 = (void *)sub_145d8d190;
    *(ptr_u *)&g_148fe09f8 = (void *)sub_145d8d140;
    *(ptr_u *)&g_148fe0a00 = (void *)&g_148fe09e8;
    *(ptr_u *)&g_148fe0ad8 = (void *)sub_145d8d1c0;
    *(ptr_u *)&g_148fe0a08 = (void *)sub_1459bd960;
    *(ptr_u *)&g_148fe0a20 = (void *)&g_148fe0a08;
    *(ptr_u *)&g_148fe0ae8 = (void *)sub_145d8d1d0;
    *(uint64_u *)&g_148fe09b0 = v7;
    *(ptr_u *)&g_148fe0a38 = (void *)sub_1459bd710;
    *(ptr_u *)&g_148fe0a40 = (void *)&g_148fe0a28;
    *(ptr_u *)&g_148fe0b18 = (void *)sub_145d8d200;
    *(ptr_u *)&g_148fe09d0 = (void *)&g_148fe09b8;
    *(ptr_u *)&g_148fe0a48 = (void *)sub_1459bd760;
    *(ptr_u *)&g_148fe0a60 = (void *)&g_148fe0a48;
    *(ptr_u *)&g_148fe0b28 = (void *)sub_145d8d210;
    *(ptr_u *)&g_148fe09f0 = (void *)&g_148fe09d8;
    *(ptr_u *)&g_148fe0a78 = (void *)sub_145d8d160;
    *(ptr_u *)&g_148fe0a80 = (void *)&g_148fe0a68;
    *(ptr_u *)&g_148fe0b58 = (void *)sub_145d8d240;
    *(ptr_u *)&g_148fe0a10 = (void *)&g_148fe09f8;
    *(ptr_u *)&g_148fe0a88 = (void *)sub_145d8d170;
    *(ptr_u *)&g_148fe0aa0 = (void *)&g_148fe0a88;
    *(ptr_u *)&g_148fe0a30 = (void *)&g_148fe0a18;
    *(ptr_u *)&g_148fe0ab8 = (void *)sub_145d8d1a0;
    *(ptr_u *)&g_148fe0ac0 = (void *)&g_148fe0aa8;
    *(ptr_u *)&g_148fe0a50 = (void *)&g_148fe0a38;
    *(ptr_u *)&g_148fe0ac8 = (void *)sub_145d8d1b0;
    *(ptr_u *)&g_148fe0ae0 = (void *)&g_148fe0ac8;
    *(ptr_u *)&g_148fe0a70 = (void *)&g_148fe0a58;
    *(ptr_u *)&g_148fe0af8 = (void *)sub_145d8d1e0;
    *(ptr_u *)&g_148fe0b00 = (void *)&g_148fe0ae8;
    *(ptr_u *)&g_148fe0a90 = (void *)&g_148fe0a78;
    *(ptr_u *)&g_148fe0b08 = (void *)sub_145d8d1f0;
    *(ptr_u *)&g_148fe0b20 = (void *)&g_148fe0b08;
    *(ptr_u *)&g_148fe0ab0 = (void *)&g_148fe0a98;
    *(ptr_u *)&g_148fe0b38 = (void *)sub_145d8d220;
    *(ptr_u *)&g_148fe0b40 = (void *)&g_148fe0b28;
    *(ptr_u *)&g_148fe0ad0 = (void *)&g_148fe0ab8;
    *(ptr_u *)&g_148fe0b48 = (void *)sub_145d8d230;
    *(ptr_u *)&g_148fe0b60 = (void *)&g_148fe0b48;
    *(ptr_u *)&g_148fe0af0 = (void *)&g_148fe0ad8;
    *(ptr_u *)&g_14abce390 = (void *)&g_148fe0b58;
    *(ptr_u *)&g_148fe0b10 = (void *)&g_148fe0af8;
    *(ptr_u *)&g_148fe0b30 = (void *)&g_148fe0b18;
    *(ptr_u *)&g_148fe0b50 = (void *)&g_148fe0b38;
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_148fe7070))->ctor(2, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_148fe7070 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_148fe7070)));
    *(ptr_u *)&g_148fe7070 = (void *)&g_146208540;
    atexit(sub_14375ebe0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_148fe0b78))->ctor(3, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_148fe0b78 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_148fe0b78)));
    *(ptr_u *)&g_148fe0b78 = (void *)&g_146208540;
    atexit(sub_14375ec70);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14a02cec0))->ctor(4, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14a02cec0 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14a02cec0)));
    *(ptr_u *)&g_14a02cec0 = (void *)&g_146208540;
    atexit(sub_14375ed00);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_148fe0bc0))->ctor(5, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_148fe0bc0 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_148fe0bc0)));
    *(ptr_u *)&g_148fe0bc0 = (void *)&g_146208540;
    atexit(sub_14375ed90);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_148fe0c00))->ctor(6, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_148fe0c00 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_148fe0c00)));
    *(ptr_u *)&g_148fe0c00 = (void *)&g_146208540;
    atexit(sub_14375ee20);
    v8 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148fe0c38 = (void *)sub_145d8d250;
    *(ptr_u *)&g_148fe0c48 = (void *)sub_1459bdcc0;
    *(ptr_u *)&g_148fe0c68 = (void *)sub_1459bdb90;
    *(ptr_u *)&g_148fe0c50 = (void *)&g_148fe0c38;
    *(ptr_u *)&g_148fe0c58 = (void *)sub_1459bdc30;
    *(ptr_u *)&g_148fe0c78 = (void *)sub_1459bdb40;
    *(ptr_u *)&g_148fe0c70 = (void *)&g_148fe0c58;
    *(ptr_u *)&g_148fe0c88 = (void *)sub_1459bda50;
    *(ptr_u *)&g_14abce390 = (void *)&g_148fe0c88;
    *(uint64_u *)&g_148fe0c40 = v8;
    *(ptr_u *)&g_148fe0c90 = (void *)&g_148fe0c78;
    *(ptr_u *)&g_148fe0c60 = (void *)&g_148fe0c48;
    *(ptr_u *)&g_148fe0c80 = (void *)&g_148fe0c68;
    sub_14081bb90(((struct s_14081bb90_0 *)(&g_148fe0ca0)));
    atexit(sub_14375eeb0);
    *(uint64_u *)&g_148fe0cd0 = 127;
    *(uint64_u *)&g_148fe0cc8 = 0xffffffff00000000;
    *(uint64_u *)&g_148fe0d08 = 0;
    *(uint32_u *)&g_148fe0cd8 = 0;
    *(uint32_u *)&g_148fe0ce4 = 1000;
    v9 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148fe0d10 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_148fe0d28;
    *(ptr_u *)&g_148fe0d28 = (void *)sub_145aa7a50;
    *(ptr_u *)&g_148fe0d18 = (void *)sub_145aa7ac0;
    *(ptr_u *)&g_148fe0d30 = (void *)&g_148fe0d18;
    *(ptr_u *)&g_148fe0d38 = (void *)&g_146505560;
    *(uint64_u *)&g_148fe0d20 = v9;
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_148fe0d48))->ctor(0, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_148fe0d48 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_148fe0d48)));
    *(ptr_u *)&g_148fe0d48 = (void *)&g_146208540;
    atexit(sub_14375eef0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1492549a8))->ctor(1, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_1492549a8 = (void *)&g_146208540;
    sub_141bf9220();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_1492549a8)));
    *(ptr_u *)&g_1492549a8 = (void *)&g_146208540;
    return atexit(sub_14375ef80);
}
