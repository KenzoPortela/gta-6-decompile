#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142e52b00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c49f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/network/network_141b33a80.h"
#include "americas/src/sub_story/game/frontend/frontend_142e54d20.h"
#include "americas/src/sub_story/game/frontend/frontend_142e54da0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e54dc0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_14581ef80.h"
#include "americas/src/sub_story/game/scene/scene_1458526d0.h"
#include "americas/src/sub_story/game/scene/scene_1458527b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145874710.h"
#include "americas/src/sub_story/game/streaming/streaming_145874780.h"
#include "americas/src/sub_story/game/camera/camera_145885c90.h"
#include "americas/src/sub_story/game/network/network_1458922a0.h"
#include "americas/src/sub_story/game/network/network_145892300.h"
#include "americas/src/sub_story/game/network/network_1458a9cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1458a9d50.h"
#include "americas/src/sub_story/game/text/text_1458b33b0.h"
#include "americas/src/sub_story/game/audio/audio_1458bb330.h"
#include "americas/src/sub_story/game/audio/audio_1458bb3a0.h"
#include "americas/src/sub_story/game/animation/animation_1458da410.h"
#include "americas/src/sub_story/game/network/network_145916fd0.h"
#include "americas/src/sub_story/game/network/network_145917030.h"
#include "americas/src/sub_story/game/animation/animation_145937150.h"
#include "americas/src/sub_story/game/task/ai_14594e840.h"
#include "americas/src/sub_story/game/animation/animation_14596a570.h"
#include "americas/src/sub_story/game/system/system_145978ad0.h"
#include "americas/src/sub_story/game/peds/peds_145983950.h"
#include "americas/src/sub_story/game/script/script_1459afbd0.h"
#include "americas/src/sub_story/game/network/network_1459cc440.h"
#include "americas/src/sub_story/game/peds/peds_1459e7620.h"
#include "americas/src/sub_story/game/frontend/frontend_145a24350.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46840.h"
#include "americas/src/sub_story/game/frontend/frontend_145a50e50.h"
#include "americas/src/sub_story/game/animation/animation_145a5b7e0.h"
#include "americas/src/sub_story/game/animation/animation_145a5b910.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8aed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8cd40.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa63d0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa6490.h"
#include "americas/src/sub_story/game/network/network_145ab4960.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad3510.h"
#include "americas/src/sub_story/game/network/network_145af9710.h"
#include "americas/src/sub_story/game/renderer/renderer_145aff480.h"
#include "americas/src/sub_story/game/scene/scene_145d125f0.h"
#include "americas/src/sub_story/game/scene/scene_145d12600.h"
#include "americas/src/sub_story/game/scene/scene_145d12610.h"
#include "americas/src/sub_story/game/scene/scene_145d12620.h"
#include "americas/src/sub_story/game/scene/scene_145d12630.h"
#include "americas/src/sub_story/game/scene/scene_145d12640.h"
#include "americas/src/sub_story/game/scene/scene_145d12650.h"
#include "americas/src/sub_story/game/scene/scene_145d12660.h"
#include "americas/src/sub_story/game/scene/scene_145d12690.h"
#include "americas/src/sub_story/game/scene/scene_145d126a0.h"
#include "americas/src/sub_story/game/scene/scene_145d126b0.h"
#include "americas/src/sub_story/game/scene/scene_145d126e0.h"
#include "americas/src/sub_story/game/scene/scene_145d126f0.h"
#include "americas/src/sub_story/game/scene/scene_145d12700.h"
#include "americas/src/sub_story/game/scene/scene_145d12720.h"
#include "americas/src/sub_story/game/scene/scene_145d12730.h"
#include "americas/src/sub_story/game/scene/scene_145d12780.h"
#include "americas/src/sub_story/game/scene/scene_145d12790.h"
#include "americas/src/sub_story/game/scene/scene_145d127a0.h"
#include "americas/src/sub_story/game/scene/scene_145d127c0.h"
#include "americas/src/sub_story/game/scene/scene_145d127d0.h"
#include "americas/src/sub_story/game/scene/scene_145d127e0.h"
#include "americas/src/sub_story/game/scene/scene_145d12800.h"
#include "americas/src/sub_story/game/scene/scene_145d12830.h"
#include "americas/src/sub_story/game/scene/scene_145d12840.h"
#include "americas/src/sub_story/game/scene/scene_145d12850.h"
#include "americas/src/sub_story/game/scene/scene_145d12890.h"
#include "americas/src/sub_story/game/scene/scene_145d128a0.h"
#include "americas/src/sub_story/game/scene/scene_145d128b0.h"
#include "americas/src/sub_story/game/scene/scene_145d128c0.h"
#include "americas/src/sub_story/game/scene/scene_145d128d0.h"
#include "americas/src/sub_story/game/scene/scene_145d128e0.h"
#include "americas/src/sub_story/game/scene/scene_145d12900.h"
#include "americas/src/sub_story/game/scene/scene_145d12910.h"
#include "americas/src/sub_story/game/scene/scene_145d12920.h"
#include "americas/src/sub_story/game/scene/scene_145d12930.h"
#include "americas/src/sub_story/game/scene/scene_145d12940.h"
#include "americas/src/sub_story/game/scene/scene_145d12950.h"
#include "americas/src/sub_story/game/scene/scene_145d12960.h"
#include "americas/src/sub_story/game/scene/scene_145d12980.h"
#include "americas/src/sub_story/game/scene/scene_145d129a0.h"
#include "americas/src/sub_story/game/scene/scene_145d129c0.h"
#include "americas/src/sub_story/game/scene/scene_145d129d0.h"
#include "americas/src/sub_story/game/scene/scene_145d129e0.h"
#include "americas/src/sub_story/game/scene/scene_145d129f0.h"
#include "americas/src/sub_story/game/scene/scene_145d12ad0.h"
#include "americas/src/sub_story/game/scene/scene_145d12b00.h"
#include "americas/src/sub_story/game/scene/scene_145d12b30.h"
#include "americas/src/sub_story/game/scene/scene_145d12b40.h"
#include "americas/src/sub_story/game/scene/scene_145d12b50.h"
#include "americas/src/sub_story/game/scene/scene_145d12bb0.h"
#include "americas/src/sub_story/game/scene/scene_145d12c10.h"
#include "americas/src/sub_story/game/scene/scene_145d12c80.h"
#include "americas/src/sub_story/game/scene/scene_145d12cf0.h"
#include "americas/src/sub_story/game/scene/scene_145d12d00.h"
#include "americas/src/sub_story/game/scene/scene_145d12d50.h"
#include "americas/src/sub_story/game/scene/scene_145d12dc0.h"
#include "americas/src/sub_story/game/scene/scene_145d12e30.h"
#include "americas/src/sub_story/game/scene/scene_145d12ea0.h"
#include "americas/src/sub_story/game/scene/scene_145d12f00.h"
#include "americas/src/sub_story/game/scene/scene_145d12f60.h"
#include "americas/src/sub_story/game/scene/scene_145d12fc0.h"
#include "americas/src/sub_story/game/scene/scene_145d13020.h"
#include "americas/src/sub_story/game/scene/scene_145d13080.h"
#include "americas/src/sub_story/game/scene/scene_145d130e0.h"
#include "americas/src/sub_story/game/scene/scene_145d13140.h"
#include "americas/src/sub_story/game/scene/scene_145d131a0.h"
#include "americas/src/sub_story/game/scene/scene_145d13200.h"
#include "americas/src/sub_story/game/scene/scene_145d13260.h"
#include "americas/src/sub_story/game/scene/scene_145d132c0.h"
#include "americas/src/sub_story/game/scene/scene_145d13320.h"
#include "americas/src/sub_story/game/scene/scene_145d13380.h"
#include "americas/src/sub_story/game/scene/scene_145d133e0.h"
#include "americas/src/sub_story/game/scene/scene_145d13440.h"
#include "americas/src/sub_story/game/scene/scene_145d134a0.h"
#include "americas/src/sub_story/game/scene/scene_145d13500.h"
#include "americas/src/sub_story/game/scene/scene_145d13570.h"
#include "americas/src/sub_story/game/scene/scene_145d135d0.h"
#include "americas/src/sub_story/game/scene/scene_145d13630.h"
#include "americas/src/sub_story/game/scene/scene_145d136b0.h"
#include "americas/src/sub_story/game/scene/scene_145d13710.h"
#include "americas/src/sub_story/game/scene/scene_145d13780.h"
#include "americas/src/sub_story/game/scene/scene_145d137e0.h"
#include "americas/src/sub_story/game/scene/scene_145d13840.h"
#include "americas/src/sub_story/game/scene/scene_145d138a0.h"
#include "americas/src/sub_story/game/scene/scene_145d13910.h"
#include "americas/src/sub_story/game/scene/scene_145d13920.h"
#include "americas/src/sub_story/game/scene/scene_145d13930.h"
#include "americas/src/sub_story/game/scene/scene_145d13940.h"
#include "americas/src/sub_story/game/scene/scene_145d13950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d139b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d13a30.h"
#include "americas/src/sub_story/game/scene/scene_145d13aa0.h"
#include "americas/src/sub_story/game/scene/scene_145d13b00.h"
#include "americas/src/sub_story/game/scene/scene_145d13b60.h"
#include "americas/src/sub_story/game/scene/scene_145d13bc0.h"
#include "americas/src/sub_story/game/scene/scene_145d13c20.h"
#include "americas/src/sub_story/game/scene/scene_145d13c80.h"
#include "americas/src/sub_story/game/scene/scene_145d13ce0.h"
#include "americas/src/sub_story/game/scene/scene_145d13d00.h"
#include "americas/src/sub_story/game/scene/scene_145d13d20.h"
#include "americas/src/sub_story/game/scene/scene_145d13d30.h"
#include "americas/src/sub_story/game/scene/scene_145d13d40.h"
#include "americas/src/sub_story/game/scene/scene_145d13d50.h"
#include "americas/src/sub_story/game/scene/scene_145d13db0.h"
#include "americas/src/sub_story/game/scene/scene_145d13e00.h"
#include "americas/src/sub_story/game/scene/scene_145d13e50.h"
#include "americas/src/sub_story/game/scene/scene_145eccd30.h"

uint64_t sub_142e52b00(void)
{
    uint64_t v1, v2, v3, v4, v5;

    atexit(sub_142e54d20);
    atexit(sub_142e54da0);
    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147c80a10 = 0;
    *(ptr_u *)&g_147c80a18 = (void *)sub_140004380;
    *(uint64_u *)&g_147c80a20 = 0;
    *(uint64_u *)&g_147c80a30 = 0;
    *(ptr_u *)&g_147c80a50 = (void *)sub_145a5b850;
    *(ptr_u *)&g_147c80a60 = (void *)sub_145a5b7e0;
    *(uint64_u *)&g_147c80aa0 = 0;
    *(uint64_u *)&g_147c80ab0 = 0;
    *(uint64_u *)&g_147c81020 = 0;
    *(uint64_u *)&g_147c81030 = 0;
    *(uint64_u *)&g_147c81080 = 0;
    *(uint64_u *)&g_147c81090 = 0;
    *(uint64_u *)&g_147c81160 = 0;
    *(uint64_u *)&g_147c81190 = 0;
    *(uint64_u *)&g_147c811a0 = 0;
    *(uint64_u *)&g_147c811b0 = 0;
    *(uint64_u *)&g_147c81200 = 0;
    *(uint64_u *)&g_147c81210 = 0;
    *(uint64_u *)&g_147c81220 = 0;
    *(uint64_u *)&g_147c81260 = 0;
    *(uint64_u *)&g_147c81280 = 0;
    *(uint64_u *)&g_147c812b0 = 0;
    *(uint64_u *)&g_147c812e0 = 0;
    *(uint64_u *)&g_147c812f0 = 0;
    *(uint64_u *)&g_147c81300 = 0;
    *(uint64_u *)&g_147c81330 = 0;
    *(uint64_u *)&g_147c81340 = 0;
    *(uint64_u *)&g_147c81350 = 0;
    *(uint64_u *)&g_147c813a8 = 0;
    *(uint64_u *)&g_147c81360 = 0;
    *(uint64_u *)&g_147c81398 = 0;
    *(uint64_u *)&g_147c81a90 = 0;
    *(uint64_u *)&g_147c81a80 = 0;
    *(uint64_u *)&g_147c81aa0 = 0;
    *(uint64_u *)&g_147c81ab0 = 0;
    *(uint64_u *)&g_147c81ac0 = 0;
    *(uint64_u *)&g_147c81ad0 = 0;
    *(uint64_u *)&g_147c81ae0 = 0;
    *(uint64_u *)&g_147c81b20 = 0;
    *(uint64_u *)&g_147c81b10 = 0;
    *(uint64_u *)&g_147c81cd0 = 0;
    *(uint64_u *)&g_147c81ce0 = 0;
    *(uint64_u *)&g_147c81d10 = 0;
    *(uint64_u *)&g_147c81040 = 0;
    *(uint64_u *)&g_147c81050 = 0;
    *(uint64_u *)&g_147c81060 = 0;
    *(uint64_u *)&g_147c81070 = 0;
    *(uint64_u *)&g_147c810a0 = 0;
    *(uint64_u *)&g_147c810b0 = 0;
    *(uint64_u *)&g_147c810c0 = 0;
    *(uint64_u *)&g_147c810d0 = 0;
    *(uint64_u *)&g_147c810e0 = 0;
    *(uint64_u *)&g_147c810f0 = 0;
    *(uint64_u *)&g_147c81100 = 0;
    *(uint64_u *)&g_147c81110 = 0;
    *(uint64_u *)&g_147c81120 = 0;
    *(uint64_u *)&g_147c81130 = 0;
    *(uint64_u *)&g_147c81140 = 0;
    *(uint64_u *)&g_147c81150 = 0;
    *(uint64_u *)&g_147c811c0 = 0;
    *(uint64_u *)&g_147c811d0 = 0;
    *(uint64_u *)&g_147c811e0 = 0;
    *(uint64_u *)&g_147c811f0 = 0;
    *(uint64_u *)&g_147c81230 = 0;
    *(uint64_u *)&g_147c81240 = 0;
    *(uint64_u *)&g_147c81250 = 0;
    *(uint64_u *)&g_147c81270 = 0;
    *(uint64_u *)&g_147c81290 = 0;
    *(uint64_u *)&g_147c812a0 = 0;
    *(uint64_u *)&g_147c812c0 = 0;
    *(uint64_u *)&g_147c812d0 = 0;
    *(uint64_u *)&g_147c81310 = 0;
    *(uint64_u *)&g_147c81320 = 0;
    *(uint64_u *)&g_147c81378 = 0;
    *(uint64_u *)&g_147c81388 = 0;
    *(uint64_u *)&g_147c813b8 = 0;
    *(uint64_u *)&g_147c813c8 = 0;
    *(uint64_u *)&g_147c819d8 = 0;
    *(uint64_u *)&g_147c819e8 = 0;
    *(uint64_u *)&g_147c81af0 = 0;
    *(uint64_u *)&g_147c81b00 = 0;
    *(uint64_u *)&g_147c81b30 = 0;
    *(uint64_u *)&g_147c81b40 = 0;
    *(uint64_u *)&g_147c81d50 = 0;
    *(uint64_u *)&g_147c81d60 = 0;
    *(uint64_u *)&g_147c81d70 = 0;
    *(uint64_u *)&g_147c81d80 = 0;
    *(ptr_u *)&g_147c81048 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c81058 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c81068 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c81078 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c810a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c810b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c810c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c810d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c810e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c810f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c81108 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c81118 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c81128 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c81138 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c81148 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c81158 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c811c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c811d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c811e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c811f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c81238 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81248 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81258 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81278 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81298 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c812a8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c812c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c812d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c81318 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c81328 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c81380 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c81390 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c813c0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c813d0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c819e0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c819f0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c81af8 = (void *)sub_144084070;
    *(ptr_u *)&g_147c81b08 = (void *)sub_144084030;
    *(ptr_u *)&g_147c81b38 = (void *)sub_144084070;
    *(ptr_u *)&g_147c81b48 = (void *)sub_144084030;
    *(ptr_u *)&g_147c81d58 = (void *)sub_144084070;
    *(ptr_u *)&g_147c81d68 = (void *)sub_144084030;
    *(ptr_u *)&g_147c81d78 = (void *)sub_144084070;
    *(ptr_u *)&g_147c81d88 = (void *)sub_144084030;
    *(uint128_u *)&g_147c81dd0 = 0;
    *(ptr_u *)&g_147c80a28 = (void *)sub_140004380;
    *(ptr_u *)&g_147c80a70 = (void *)sub_145d125f0;
    *(ptr_u *)&g_147c80a80 = (void *)sub_145d12600;
    *(ptr_u *)&g_147c80a38 = (void *)sub_140004380;
    *(ptr_u *)&g_147c80a90 = (void *)sub_145d12610;
    *(ptr_u *)&g_147c80aa8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c80a40 = (void *)sub_145a5b8c0;
    *(uint64_u *)&g_147c80a48 = v1;
    *(ptr_u *)&g_147c80ab8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c80ac0 = (void *)sub_145983a40;
    *(ptr_u *)&g_147c80a68 = (void *)&g_147c80a50;
    *(ptr_u *)&g_147c80ad0 = (void *)sub_1459839d0;
    *(ptr_u *)&g_147c80ae0 = (void *)sub_145983950;
    *(ptr_u *)&g_147c80a58 = (void *)&g_147c80a40;
    *(ptr_u *)&g_147c80a88 = (void *)&g_147c80a70;
    *(ptr_u *)&g_147c80af0 = (void *)sub_145d12620;
    *(ptr_u *)&g_147c80b00 = (void *)sub_145d12630;
    *(ptr_u *)&g_147c80a78 = (void *)&g_147c80a60;
    *(ptr_u *)&g_147c80ac8 = (void *)&g_147c80a90;
    *(ptr_u *)&g_147c80b10 = (void *)sub_145d12640;
    *(ptr_u *)&g_147c80b20 = (void *)sub_145d12650;
    *(ptr_u *)&g_147c80a98 = (void *)&g_147c80a80;
    *(ptr_u *)&g_147c80ae8 = (void *)&g_147c80ad0;
    *(ptr_u *)&g_147c80b30 = (void *)sub_145d12660;
    *(ptr_u *)&g_147c80b40 = (void *)sub_145d12670;
    *(ptr_u *)&g_147c80ad8 = (void *)&g_147c80ac0;
    *(ptr_u *)&g_147c80b08 = (void *)&g_147c80af0;
    *(ptr_u *)&g_147c80b50 = (void *)sub_145d12680;
    *(ptr_u *)&g_147c80b60 = (void *)sub_145d12690;
    *(ptr_u *)&g_147c80af8 = (void *)&g_147c80ae0;
    *(ptr_u *)&g_147c80b28 = (void *)&g_147c80b10;
    *(ptr_u *)&g_147c80b70 = (void *)sub_145d126a0;
    *(ptr_u *)&g_147c80b80 = (void *)sub_145d126b0;
    *(ptr_u *)&g_147c80b18 = (void *)&g_147c80b00;
    *(ptr_u *)&g_147c80b48 = (void *)&g_147c80b30;
    *(ptr_u *)&g_147c80b90 = (void *)sub_145d126c0;
    *(ptr_u *)&g_147c80ba0 = (void *)sub_145d126d0;
    *(ptr_u *)&g_147c80b38 = (void *)&g_147c80b20;
    *(ptr_u *)&g_147c80b68 = (void *)&g_147c80b50;
    *(ptr_u *)&g_147c80bb0 = (void *)sub_145d126e0;
    *(ptr_u *)&g_147c80bc0 = (void *)sub_145d126f0;
    *(ptr_u *)&g_147c80b58 = (void *)&g_147c80b40;
    *(ptr_u *)&g_147c80b88 = (void *)&g_147c80b70;
    *(ptr_u *)&g_147c80bd0 = (void *)sub_145d12700;
    *(ptr_u *)&g_147c80be0 = (void *)sub_145d12710;
    *(ptr_u *)&g_147c80b78 = (void *)&g_147c80b60;
    *(ptr_u *)&g_147c80ba8 = (void *)&g_147c80b90;
    *(ptr_u *)&g_147c80bf0 = (void *)sub_145d12720;
    *(ptr_u *)&g_147c80c00 = (void *)sub_145d12730;
    *(ptr_u *)&g_147c80b98 = (void *)&g_147c80b80;
    *(ptr_u *)&g_147c80bc8 = (void *)&g_147c80bb0;
    *(ptr_u *)&g_147c80c10 = (void *)sub_145d12740;
    *(ptr_u *)&g_147c80c20 = (void *)sub_145d12750;
    *(ptr_u *)&g_147c80bb8 = (void *)&g_147c80ba0;
    *(ptr_u *)&g_147c80be8 = (void *)&g_147c80bd0;
    *(ptr_u *)&g_147c80c30 = (void *)sub_145d12760;
    *(ptr_u *)&g_147c80c40 = (void *)sub_145d12770;
    *(ptr_u *)&g_147c80bd8 = (void *)&g_147c80bc0;
    *(ptr_u *)&g_147c80c08 = (void *)&g_147c80bf0;
    *(ptr_u *)&g_147c80c50 = (void *)sub_145d12780;
    *(ptr_u *)&g_147c80c60 = (void *)sub_145d12790;
    *(ptr_u *)&g_147c80bf8 = (void *)&g_147c80be0;
    *(ptr_u *)&g_147c80c28 = (void *)&g_147c80c10;
    *(ptr_u *)&g_147c80c70 = (void *)sub_145d127a0;
    *(ptr_u *)&g_147c80c80 = (void *)sub_145d127b0;
    *(ptr_u *)&g_147c80c18 = (void *)&g_147c80c00;
    *(ptr_u *)&g_147c80c48 = (void *)&g_147c80c30;
    *(ptr_u *)&g_147c80c90 = (void *)sub_145d127c0;
    *(ptr_u *)&g_147c80ca0 = (void *)sub_145d127d0;
    *(ptr_u *)&g_147c80c38 = (void *)&g_147c80c20;
    *(ptr_u *)&g_147c80c68 = (void *)&g_147c80c50;
    *(ptr_u *)&g_147c80cb0 = (void *)sub_145d127e0;
    *(ptr_u *)&g_147c80cc0 = (void *)sub_145d127f0;
    *(ptr_u *)&g_147c80c58 = (void *)&g_147c80c40;
    *(ptr_u *)&g_147c80c88 = (void *)&g_147c80c70;
    *(ptr_u *)&g_147c80cd0 = (void *)sub_145d12800;
    *(ptr_u *)&g_147c80ce0 = (void *)sub_145d12810;
    *(ptr_u *)&g_147c80c78 = (void *)&g_147c80c60;
    *(ptr_u *)&g_147c80ca8 = (void *)&g_147c80c90;
    *(ptr_u *)&g_147c80cf0 = (void *)sub_145d12820;
    *(ptr_u *)&g_147c80d00 = (void *)sub_145d12830;
    *(ptr_u *)&g_147c80c98 = (void *)&g_147c80c80;
    *(ptr_u *)&g_147c80cc8 = (void *)&g_147c80cb0;
    *(ptr_u *)&g_147c80d10 = (void *)sub_145d12840;
    *(ptr_u *)&g_147c80d20 = (void *)sub_145d12850;
    *(ptr_u *)&g_147c80cb8 = (void *)&g_147c80ca0;
    *(ptr_u *)&g_147c80ce8 = (void *)&g_147c80cd0;
    *(ptr_u *)&g_147c80d30 = (void *)sub_145d12860;
    *(ptr_u *)&g_147c80d40 = (void *)sub_145d12870;
    *(ptr_u *)&g_147c80cd8 = (void *)&g_147c80cc0;
    *(ptr_u *)&g_147c80d08 = (void *)&g_147c80cf0;
    *(ptr_u *)&g_147c80d50 = (void *)sub_145d12880;
    *(ptr_u *)&g_147c80d60 = (void *)sub_145d12890;
    *(ptr_u *)&g_147c80cf8 = (void *)&g_147c80ce0;
    *(ptr_u *)&g_147c80d28 = (void *)&g_147c80d10;
    *(ptr_u *)&g_147c80d70 = (void *)sub_145d128a0;
    *(ptr_u *)&g_147c80d80 = (void *)sub_145d128b0;
    *(ptr_u *)&g_147c80d18 = (void *)&g_147c80d00;
    *(ptr_u *)&g_147c80d48 = (void *)&g_147c80d30;
    *(ptr_u *)&g_147c80d90 = (void *)sub_145d128c0;
    *(ptr_u *)&g_147c80da0 = (void *)sub_145d128d0;
    *(ptr_u *)&g_147c80d38 = (void *)&g_147c80d20;
    *(ptr_u *)&g_147c80d68 = (void *)&g_147c80d50;
    *(ptr_u *)&g_147c80db0 = (void *)sub_145d128e0;
    *(ptr_u *)&g_147c80dc0 = (void *)sub_145d128f0;
    *(ptr_u *)&g_147c80d58 = (void *)&g_147c80d40;
    *(ptr_u *)&g_147c80d88 = (void *)&g_147c80d70;
    *(ptr_u *)&g_147c80dd0 = (void *)sub_145d12900;
    *(ptr_u *)&g_147c80de0 = (void *)sub_145d12910;
    *(ptr_u *)&g_147c80d78 = (void *)&g_147c80d60;
    *(ptr_u *)&g_147c80da8 = (void *)&g_147c80d90;
    *(ptr_u *)&g_147c80df0 = (void *)sub_145d12920;
    *(ptr_u *)&g_147c80e00 = (void *)sub_145d12930;
    *(ptr_u *)&g_147c80d98 = (void *)&g_147c80d80;
    *(ptr_u *)&g_147c80dc8 = (void *)&g_147c80db0;
    *(ptr_u *)&g_147c80e10 = (void *)sub_145d12940;
    *(ptr_u *)&g_147c80e20 = (void *)sub_145d12950;
    *(ptr_u *)&g_147c80db8 = (void *)&g_147c80da0;
    *(ptr_u *)&g_147c80de8 = (void *)&g_147c80dd0;
    *(ptr_u *)&g_147c80e30 = (void *)sub_145d12960;
    *(ptr_u *)&g_147c80e40 = (void *)sub_145d12970;
    *(ptr_u *)&g_147c80dd8 = (void *)&g_147c80dc0;
    *(ptr_u *)&g_147c80e08 = (void *)&g_147c80df0;
    *(ptr_u *)&g_147c80e50 = (void *)sub_145d12980;
    *(ptr_u *)&g_147c80e60 = (void *)sub_145d12990;
    *(ptr_u *)&g_147c80df8 = (void *)&g_147c80de0;
    *(ptr_u *)&g_147c80e28 = (void *)&g_147c80e10;
    *(ptr_u *)&g_147c80e70 = (void *)sub_145d129a0;
    *(ptr_u *)&g_147c80e80 = (void *)sub_145d129b0;
    *(ptr_u *)&g_147c80e18 = (void *)&g_147c80e00;
    *(ptr_u *)&g_147c80e48 = (void *)&g_147c80e30;
    *(ptr_u *)&g_147c80e90 = (void *)sub_145d129c0;
    *(ptr_u *)&g_147c80ea0 = (void *)sub_145d129d0;
    *(ptr_u *)&g_147c80e38 = (void *)&g_147c80e20;
    *(ptr_u *)&g_147c80e68 = (void *)&g_147c80e50;
    *(ptr_u *)&g_147c80eb0 = (void *)sub_145d129e0;
    *(ptr_u *)&g_147c80ec0 = (void *)sub_145d129f0;
    *(ptr_u *)&g_147c80e58 = (void *)&g_147c80e40;
    *(ptr_u *)&g_147c80e88 = (void *)&g_147c80e70;
    *(ptr_u *)&g_147c80ed0 = (void *)sub_145d12a00;
    *(ptr_u *)&g_147c80ee0 = (void *)sub_145d12a10;
    *(ptr_u *)&g_147c80e78 = (void *)&g_147c80e60;
    *(ptr_u *)&g_147c80ea8 = (void *)&g_147c80e90;
    *(ptr_u *)&g_147c80ef0 = (void *)sub_145d12a20;
    *(ptr_u *)&g_147c80f00 = (void *)sub_145d12a30;
    *(ptr_u *)&g_147c80e98 = (void *)&g_147c80e80;
    *(ptr_u *)&g_147c80ec8 = (void *)&g_147c80eb0;
    *(ptr_u *)&g_147c80f10 = (void *)sub_145d12a40;
    *(ptr_u *)&g_147c80f20 = (void *)sub_145d12a50;
    *(ptr_u *)&g_147c80eb8 = (void *)&g_147c80ea0;
    *(ptr_u *)&g_147c80ee8 = (void *)&g_147c80ed0;
    *(ptr_u *)&g_147c80f30 = (void *)sub_145d12a60;
    *(ptr_u *)&g_147c80f40 = (void *)sub_145d12a70;
    *(ptr_u *)&g_147c80ed8 = (void *)&g_147c80ec0;
    *(ptr_u *)&g_147c80f08 = (void *)&g_147c80ef0;
    *(ptr_u *)&g_147c80f50 = (void *)sub_145d12a80;
    *(ptr_u *)&g_147c80f60 = (void *)sub_145d12a90;
    *(ptr_u *)&g_147c80ef8 = (void *)&g_147c80ee0;
    *(ptr_u *)&g_147c80f28 = (void *)&g_147c80f10;
    *(ptr_u *)&g_147c80f70 = (void *)sub_145d12aa0;
    *(ptr_u *)&g_147c80f80 = (void *)sub_145d12ab0;
    *(ptr_u *)&g_147c80f18 = (void *)&g_147c80f00;
    *(ptr_u *)&g_147c80f48 = (void *)&g_147c80f30;
    *(ptr_u *)&g_147c80f90 = (void *)sub_145d12ac0;
    *(ptr_u *)&g_147c80fa0 = (void *)sub_145d12ad0;
    *(ptr_u *)&g_147c80f38 = (void *)&g_147c80f20;
    *(ptr_u *)&g_147c80f68 = (void *)&g_147c80f50;
    *(ptr_u *)&g_147c80fb0 = (void *)sub_145d12ae0;
    *(ptr_u *)&g_147c80fc0 = (void *)sub_145d12af0;
    *(ptr_u *)&g_147c80f58 = (void *)&g_147c80f40;
    *(ptr_u *)&g_147c80f88 = (void *)&g_147c80f70;
    *(ptr_u *)&g_147c80fd0 = (void *)sub_145d12b00;
    *(ptr_u *)&g_147c80fe0 = (void *)sub_145d12b10;
    *(ptr_u *)&g_147c80f78 = (void *)&g_147c80f60;
    *(ptr_u *)&g_147c80fa8 = (void *)&g_147c80f90;
    *(ptr_u *)&g_147c80ff0 = (void *)sub_145d12b20;
    *(ptr_u *)&g_147c81000 = (void *)sub_145d12b30;
    *(ptr_u *)&g_147c80f98 = (void *)&g_147c80f80;
    *(ptr_u *)&g_147c80fc8 = (void *)&g_147c80fb0;
    *(ptr_u *)&g_147c81028 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81038 = (void *)sub_140004380;
    *(ptr_u *)&g_147c80fb8 = (void *)&g_147c80fa0;
    *(ptr_u *)&g_147c81010 = (void *)sub_145d12b40;
    *(ptr_u *)&g_147c80fe8 = (void *)&g_147c80fd0;
    *(ptr_u *)&g_147c81098 = (void *)sub_140004380;
    *(ptr_u *)&g_147c80fd8 = (void *)&g_147c80fc0;
    *(ptr_u *)&g_147c81408 = (void *)sub_1459e7620;
    *(ptr_u *)&g_147c81008 = (void *)&g_147c80ff0;
    *(ptr_u *)&g_147c81198 = (void *)sub_140004380;
    *(ptr_u *)&g_147c80ff8 = (void *)&g_147c80fe0;
    *(ptr_u *)&g_147c81418 = (void *)sub_145885c90;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c81010;
    *(ptr_u *)&g_147c811b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81018 = (void *)&g_147c81000;
    *(ptr_u *)&g_147c81448 = (void *)sub_145978b60;
    *(ptr_u *)&g_147c81088 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81218 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81458 = (void *)sub_145a8ce40;
    *(ptr_u *)&g_147c81168 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81268 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81488 = (void *)sub_145a8cd40;
    *(ptr_u *)&g_147c811a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c812b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81498 = (void *)sub_145d12bb0;
    *(ptr_u *)&g_147c81208 = (void *)sub_140004380;
    *(ptr_u *)&g_147c812f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c814c8 = (void *)sub_145aff500;
    *(ptr_u *)&g_147c81228 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81338 = (void *)sub_140004380;
    *(ptr_u *)&g_147c814d8 = (void *)sub_145aff480;
    *(ptr_u *)&g_147c81288 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81358 = (void *)sub_140004380;
    *(ptr_u *)&g_147c813b0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81508 = (void *)sub_1458a9cd0;
    *(ptr_u *)&g_147c812e8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c813e8 = (void *)sub_145885d70;
    *(ptr_u *)&g_147c813f0 = (void *)&g_147c813d8;
    *(ptr_u *)&g_147c81518 = (void *)sub_145d12d00;
    *(ptr_u *)&g_147c81308 = (void *)sub_140004380;
    *(ptr_u *)&g_147c813f8 = (void *)sub_1459e76b0;
    *(ptr_u *)&g_147c81410 = (void *)&g_147c813f8;
    *(ptr_u *)&g_147c81548 = (void *)sub_1458b33b0;
    *(ptr_u *)&g_147c81348 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81428 = (void *)sub_145d12b50;
    *(ptr_u *)&g_147c81430 = (void *)&g_147c81418;
    *(ptr_u *)&g_147c81558 = (void *)sub_1458bb3b0;
    *(ptr_u *)&g_147c81368 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81438 = (void *)sub_145978bd0;
    *(ptr_u *)&g_147c81450 = (void *)&g_147c81438;
    *(ptr_u *)&g_147c81588 = (void *)sub_145d12dc0;
    *(ptr_u *)&g_147c813a0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81468 = (void *)sub_145978c40;
    *(ptr_u *)&g_147c81470 = (void *)&g_147c81458;
    *(ptr_u *)&g_147c81598 = (void *)sub_145d12e30;
    *(ptr_u *)&g_147c813d8 = (void *)sub_1417c4a00;
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c81478 = (void *)sub_145a8cdc0;
    *(ptr_u *)&g_147c81490 = (void *)&g_147c81478;
    *(ptr_u *)&g_147c815c8 = (void *)sub_145d12ea0;
    *(ptr_u *)&g_147c814a8 = (void *)sub_145d12c10;
    *(ptr_u *)&g_147c814b0 = (void *)&g_147c81498;
    *(ptr_u *)&g_147c815d8 = (void *)sub_145d12f00;
    *(ptr_u *)&g_147c814b8 = (void *)sub_145d12c80;
    *(ptr_u *)&g_147c814d0 = (void *)&g_147c814b8;
    *(ptr_u *)&g_147c81608 = (void *)sub_145852850;
    *(ptr_u *)&g_147c814e8 = (void *)sub_145d12cf0;
    *(ptr_u *)&g_147c814f0 = (void *)&g_147c814d8;
    *(ptr_u *)&g_147c81618 = (void *)sub_1458527e0;
    *(uint64_u *)&g_147c813e0 = v2;
    *(ptr_u *)&g_147c814f8 = (void *)sub_1458a9d60;
    *(ptr_u *)&g_147c81510 = (void *)&g_147c814f8;
    *(ptr_u *)&g_147c81648 = (void *)sub_145852740;
    *(ptr_u *)&g_147c81400 = (void *)&g_147c813e8;
    *(ptr_u *)&g_147c81528 = (void *)sub_1458b3500;
    *(ptr_u *)&g_147c81530 = (void *)&g_147c81518;
    *(ptr_u *)&g_147c81658 = (void *)sub_145d12fc0;
    *(ptr_u *)&g_147c81420 = (void *)&g_147c81408;
    *(ptr_u *)&g_147c81538 = (void *)sub_1458b3440;
    *(ptr_u *)&g_147c81550 = (void *)&g_147c81538;
    *(ptr_u *)&g_147c81688 = (void *)sub_145d130e0;
    *(ptr_u *)&g_147c81440 = (void *)&g_147c81428;
    *(ptr_u *)&g_147c81568 = (void *)sub_1458bb330;
    *(ptr_u *)&g_147c81570 = (void *)&g_147c81558;
    *(ptr_u *)&g_147c81698 = (void *)sub_145d13140;
    *(ptr_u *)&g_147c81460 = (void *)&g_147c81448;
    *(ptr_u *)&g_147c81578 = (void *)sub_145d12d50;
    *(ptr_u *)&g_147c81590 = (void *)&g_147c81578;
    *(ptr_u *)&g_147c816c8 = (void *)sub_145d13260;
    *(ptr_u *)&g_147c81480 = (void *)&g_147c81468;
    *(ptr_u *)&g_147c815a8 = (void *)sub_145892310;
    *(ptr_u *)&g_147c815b0 = (void *)&g_147c81598;
    *(ptr_u *)&g_147c816d8 = (void *)sub_145d132c0;
    *(ptr_u *)&g_147c814a0 = (void *)&g_147c81488;
    *(ptr_u *)&g_147c815b8 = (void *)sub_1458922a0;
    *(ptr_u *)&g_147c815d0 = (void *)&g_147c815b8;
    *(ptr_u *)&g_147c81708 = (void *)sub_145916fd0;
    *(ptr_u *)&g_147c814c0 = (void *)&g_147c814a8;
    *(ptr_u *)&g_147c815e8 = (void *)sub_145d12f60;
    *(ptr_u *)&g_147c815f0 = (void *)&g_147c815d8;
    *(ptr_u *)&g_147c81718 = (void *)sub_145d133e0;
    *(ptr_u *)&g_147c814e0 = (void *)&g_147c814c8;
    *(ptr_u *)&g_147c815f8 = (void *)sub_145852800;
    *(ptr_u *)&g_147c81610 = (void *)&g_147c815f8;
    *(ptr_u *)&g_147c81748 = (void *)sub_145d134a0;
    *(ptr_u *)&g_147c81500 = (void *)&g_147c814e8;
    *(ptr_u *)&g_147c81628 = (void *)sub_141b33a90;
    *(ptr_u *)&g_147c81630 = (void *)&g_147c81618;
    *(ptr_u *)&g_147c81758 = (void *)sub_145d13500;
    *(ptr_u *)&g_147c81520 = (void *)&g_147c81508;
    *(ptr_u *)&g_147c81638 = (void *)sub_145917040;
    *(ptr_u *)&g_147c81650 = (void *)&g_147c81638;
    *(ptr_u *)&g_147c81788 = (void *)sub_1458da5e0;
    *(ptr_u *)&g_147c81540 = (void *)&g_147c81528;
    *(ptr_u *)&g_147c81668 = (void *)sub_145d13020;
    *(ptr_u *)&g_147c81670 = (void *)&g_147c81658;
    *(ptr_u *)&g_147c81798 = (void *)sub_1458da410;
    *(ptr_u *)&g_147c81560 = (void *)&g_147c81548;
    *(ptr_u *)&g_147c81678 = (void *)sub_145d13080;
    *(ptr_u *)&g_147c81690 = (void *)&g_147c81678;
    *(ptr_u *)&g_147c817c8 = (void *)sub_145d13570;
    *(ptr_u *)&g_147c81580 = (void *)&g_147c81568;
    *(ptr_u *)&g_147c816a8 = (void *)sub_145d131a0;
    *(ptr_u *)&g_147c816b0 = (void *)&g_147c81698;
    *(ptr_u *)&g_147c817d8 = (void *)sub_14594e940;
    *(ptr_u *)&g_147c815a0 = (void *)&g_147c81588;
    *(ptr_u *)&g_147c816b8 = (void *)sub_145d13200;
    *(ptr_u *)&g_147c816d0 = (void *)&g_147c816b8;
    *(ptr_u *)&g_147c81808 = (void *)sub_145978ad0;
    *(ptr_u *)&g_147c815c0 = (void *)&g_147c815a8;
    *(ptr_u *)&g_147c816e8 = (void *)sub_145d13320;
    *(ptr_u *)&g_147c816f0 = (void *)&g_147c816d8;
    *(ptr_u *)&g_147c81818 = (void *)sub_145a24540;
    *(ptr_u *)&g_147c815e0 = (void *)&g_147c815c8;
    *(ptr_u *)&g_147c816f8 = (void *)sub_145d13380;
    *(ptr_u *)&g_147c81710 = (void *)&g_147c816f8;
    *(ptr_u *)&g_147c81848 = (void *)sub_145a24440;
    *(ptr_u *)&g_147c81600 = (void *)&g_147c815e8;
    *(ptr_u *)&g_147c81728 = (void *)sub_145d13440;
    *(ptr_u *)&g_147c81730 = (void *)&g_147c81718;
    *(ptr_u *)&g_147c81858 = (void *)sub_145a243f0;
    *(ptr_u *)&g_147c81620 = (void *)&g_147c81608;
    *(ptr_u *)&g_147c81738 = (void *)sub_1458526d0;
    *(ptr_u *)&g_147c81750 = (void *)&g_147c81738;
    *(ptr_u *)&g_147c81888 = (void *)sub_145a469a0;
    *(ptr_u *)&g_147c81640 = (void *)&g_147c81628;
    *(ptr_u *)&g_147c81768 = (void *)sub_1458da530;
    *(ptr_u *)&g_147c81770 = (void *)&g_147c81758;
    *(ptr_u *)&g_147c81898 = (void *)sub_145a468e0;
    *(ptr_u *)&g_147c81660 = (void *)&g_147c81648;
    *(ptr_u *)&g_147c81778 = (void *)sub_1458da580;
    *(ptr_u *)&g_147c81790 = (void *)&g_147c81778;
    *(ptr_u *)&g_147c818c8 = (void *)sub_145d13630;
    *(ptr_u *)&g_147c81680 = (void *)&g_147c81668;
    *(ptr_u *)&g_147c817a8 = (void *)sub_145af97a0;
    *(ptr_u *)&g_147c817b0 = (void *)&g_147c81798;
    *(ptr_u *)&g_147c818d8 = (void *)sub_145d136b0;
    *(ptr_u *)&g_147c816a0 = (void *)&g_147c81688;
    *(ptr_u *)&g_147c817b8 = (void *)sub_145af9710;
    *(ptr_u *)&g_147c817d0 = (void *)&g_147c817b8;
    *(ptr_u *)&g_147c81908 = (void *)sub_145a8afe0;
    *(ptr_u *)&g_147c816c0 = (void *)&g_147c816a8;
    *(ptr_u *)&g_147c817e8 = (void *)sub_14594e8c0;
    *(ptr_u *)&g_147c817f0 = (void *)&g_147c817d8;
    *(ptr_u *)&g_147c81918 = (void *)sub_145a8af70;
    *(ptr_u *)&g_147c816e0 = (void *)&g_147c816c8;
    *(ptr_u *)&g_147c817f8 = (void *)sub_14594e840;
    *(ptr_u *)&g_147c81810 = (void *)&g_147c817f8;
    *(ptr_u *)&g_147c81948 = (void *)sub_1459cc4c0;
    *(ptr_u *)&g_147c81700 = (void *)&g_147c816e8;
    *(ptr_u *)&g_147c81828 = (void *)sub_145a24590;
    *(ptr_u *)&g_147c81830 = (void *)&g_147c81818;
    *(ptr_u *)&g_147c81958 = (void *)sub_1459cc440;
    *(ptr_u *)&g_147c81720 = (void *)&g_147c81708;
    *(ptr_u *)&g_147c81838 = (void *)sub_145a244b0;
    *(ptr_u *)&g_147c81850 = (void *)&g_147c81838;
    *(ptr_u *)&g_147c81988 = (void *)sub_145d13780;
    *(ptr_u *)&g_147c81740 = (void *)&g_147c81728;
    *(ptr_u *)&g_147c81868 = (void *)sub_145a24350;
    *(ptr_u *)&g_147c81870 = (void *)&g_147c81858;
    *(ptr_u *)&g_147c81998 = (void *)sub_145d137e0;
    *(ptr_u *)&g_147c81760 = (void *)&g_147c81748;
    *(ptr_u *)&g_147c81878 = (void *)sub_145d135d0;
    *(ptr_u *)&g_147c81890 = (void *)&g_147c81878;
    *(ptr_u *)&g_147c819c8 = (void *)sub_145a8aed0;
    *(ptr_u *)&g_147c81780 = (void *)&g_147c81768;
    *(ptr_u *)&g_147c818a8 = (void *)sub_145a46930;
    *(ptr_u *)&g_147c818b0 = (void *)&g_147c81898;
    *(ptr_u *)&g_147c819f8 = (void *)sub_14596a680;
    *(ptr_u *)&g_147c817a0 = (void *)&g_147c81788;
    *(ptr_u *)&g_147c818b8 = (void *)sub_145a46840;
    *(ptr_u *)&g_147c818d0 = (void *)&g_147c818b8;
    *(ptr_u *)&g_147c81a28 = (void *)sub_14596a570;
    *(ptr_u *)&g_147c817c0 = (void *)&g_147c817a8;
    *(ptr_u *)&g_147c818e8 = (void *)sub_145d13710;
    *(ptr_u *)&g_147c818f0 = (void *)&g_147c818d8;
    *(ptr_u *)&g_147c81a38 = (void *)sub_145d13910;
    *(ptr_u *)&g_147c817e0 = (void *)&g_147c817c8;
    *(ptr_u *)&g_147c818f8 = (void *)sub_145ab4a30;
    *(ptr_u *)&g_147c81910 = (void *)&g_147c818f8;
    *(ptr_u *)&g_147c81a88 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81aa8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81ac8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81ad8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81ae8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81800 = (void *)&g_147c817e8;
    *(ptr_u *)&g_147c81928 = (void *)sub_1459cc5a0;
    *(ptr_u *)&g_147c81930 = (void *)&g_147c81918;
    *(ptr_u *)&g_147c81b28 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81820 = (void *)&g_147c81808;
    *(ptr_u *)&g_147c81938 = (void *)sub_1459cc530;
    *(ptr_u *)&g_147c81950 = (void *)&g_147c81938;
    *(ptr_u *)&g_147c81b60 = (void *)sub_145d13950;
    *(ptr_u *)&g_147c81840 = (void *)&g_147c81828;
    *(ptr_u *)&g_147c81968 = (void *)sub_145874790;
    *(ptr_u *)&g_147c81970 = (void *)&g_147c81958;
    *(ptr_u *)&g_147c81b70 = (void *)sub_145d139b0;
    *(ptr_u *)&g_147c81860 = (void *)&g_147c81848;
    *(ptr_u *)&g_147c81978 = (void *)sub_145874710;
    *(ptr_u *)&g_147c81990 = (void *)&g_147c81978;
    *(ptr_u *)&g_147c81ba0 = (void *)sub_145d13b00;
    *(ptr_u *)&g_147c81880 = (void *)&g_147c81868;
    *(ptr_u *)&g_147c819a8 = (void *)sub_145d13840;
    *(ptr_u *)&g_147c819b0 = (void *)&g_147c81998;
    *(ptr_u *)&g_147c81bb0 = (void *)sub_145d13b60;
    *(ptr_u *)&g_147c818a0 = (void *)&g_147c81888;
    *(ptr_u *)&g_147c819b8 = (void *)sub_145d138a0;
    *(ptr_u *)&g_147c819d0 = (void *)&g_147c819b8;
    *(ptr_u *)&g_147c81be0 = (void *)sub_145d13c80;
    *(ptr_u *)&g_147c818c0 = (void *)&g_147c818a8;
    *(ptr_u *)&g_147c81a08 = (void *)sub_14596a6d0;
    *(ptr_u *)&g_147c81a10 = (void *)&g_147c819f8;
    *(ptr_u *)&g_147c81bf0 = (void *)sub_145ad3580;
    *(ptr_u *)&g_147c818e0 = (void *)&g_147c818c8;
    *(ptr_u *)&g_147c81a18 = (void *)sub_14596a5e0;
    *(ptr_u *)&g_147c81a30 = (void *)&g_147c81a18;
    *(ptr_u *)&g_147c81c20 = (void *)sub_145d13cf0;
    *(ptr_u *)&g_147c81900 = (void *)&g_147c818e8;
    *(ptr_u *)&g_147c81a48 = (void *)sub_145d13920;
    *(ptr_u *)&g_147c81a50 = (void *)&g_147c81a38;
    *(ptr_u *)&g_147c81c30 = (void *)sub_1459afdf0;
    *(ptr_u *)&g_147c81920 = (void *)&g_147c81908;
    *(ptr_u *)&g_147c81a58 = (void *)sub_145d13930;
    *(ptr_u *)&g_147c81a68 = (void *)sub_145d13940;
    *(ptr_u *)&g_147c81c60 = (void *)sub_1459afe90;
    *(ptr_u *)&g_147c81940 = (void *)&g_147c81928;
    *(ptr_u *)&g_147c81a70 = (void *)&g_147c81a58;
    *(ptr_u *)&g_147c81c70 = (void *)sub_1459afd40;
    *(ptr_u *)&g_147c81960 = (void *)&g_147c81948;
    *(ptr_u *)&g_147c81a98 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81ca0 = (void *)sub_145d13d00;
    *(ptr_u *)&g_147c81980 = (void *)&g_147c81968;
    *(ptr_u *)&g_147c81ab8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81cb0 = (void *)sub_145d13d10;
    *(ptr_u *)&g_147c819a0 = (void *)&g_147c81988;
    *(ptr_u *)&g_147c81b18 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81ce8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c819c0 = (void *)&g_147c819a8;
    *(ptr_u *)&g_147c81b50 = (void *)sub_14581ef80;
    *(ptr_u *)&g_147c81b58 = (void *)&g_147c81a68;
    *(ptr_u *)&g_147c81d00 = (void *)sub_145a50fa0;
    *(ptr_u *)&g_147c81a00 = (void *)&g_147c819c8;
    *(ptr_u *)&g_147c81b80 = (void *)sub_145d13a30;
    *(ptr_u *)&g_147c81b78 = (void *)&g_147c81b60;
    *(ptr_u *)&g_147c81d18 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81a20 = (void *)&g_147c81a08;
    *(ptr_u *)&g_147c81b90 = (void *)sub_145d13aa0;
    *(ptr_u *)&g_147c81b98 = (void *)&g_147c81b80;
    *(ptr_u *)&g_147c81d40 = (void *)sub_145a51000;
    *(ptr_u *)&g_147c81a40 = (void *)&g_147c81a28;
    *(ptr_u *)&g_147c81bc0 = (void *)sub_145d13bc0;
    *(ptr_u *)&g_147c81bb8 = (void *)&g_147c81ba0;
    *(ptr_u *)&g_147c81d90 = (void *)sub_145d13d30;
    *(ptr_u *)&g_147c81a60 = (void *)&g_147c81a48;
    *(ptr_u *)&g_147c81bd0 = (void *)sub_145d13c20;
    *(ptr_u *)&g_147c81bd8 = (void *)&g_147c81bc0;
    *(ptr_u *)&g_147c81dc0 = (void *)sub_145a5b910;
    *(ptr_u *)&g_147c81b68 = (void *)&g_147c81b50;
    *(ptr_u *)&g_147c81c00 = (void *)sub_145ad3510;
    *(ptr_u *)&g_147c81bf8 = (void *)&g_147c81be0;
    *(ptr_u *)&g_147c81b88 = (void *)&g_147c81b70;
    *(ptr_u *)&g_147c81c10 = (void *)sub_145d13ce0;
    *(ptr_u *)&g_147c81c18 = (void *)&g_147c81c00;
    *(ptr_u *)&g_147c81ba8 = (void *)&g_147c81b90;
    *(ptr_u *)&g_147c81c40 = (void *)sub_1459afe40;
    *(ptr_u *)&g_147c81c38 = (void *)&g_147c81c20;
    *(ptr_u *)&g_147c81bc8 = (void *)&g_147c81bb0;
    *(ptr_u *)&g_147c81c50 = (void *)sub_1459aff10;
    *(ptr_u *)&g_147c81c58 = (void *)&g_147c81c40;
    *(ptr_u *)&g_147c81be8 = (void *)&g_147c81bd0;
    *(ptr_u *)&g_147c81c80 = (void *)sub_1459afcd0;
    *(ptr_u *)&g_147c81c78 = (void *)&g_147c81c60;
    *(ptr_u *)&g_147c81c08 = (void *)&g_147c81bf0;
    *(ptr_u *)&g_147c81c90 = (void *)sub_1459afbd0;
    *(ptr_u *)&g_147c81c98 = (void *)&g_147c81c80;
    *(ptr_u *)&g_147c81c28 = (void *)&g_147c81c10;
    *(ptr_u *)&g_147c81cc0 = (void *)sub_145d13d20;
    *(ptr_u *)&g_147c81cb8 = (void *)&g_147c81ca0;
    *(ptr_u *)&g_147c81c48 = (void *)&g_147c81c30;
    *(ptr_u *)&g_147c81cd8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81c68 = (void *)&g_147c81c50;
    *(ptr_u *)&g_147c81cf0 = (void *)sub_145a50f40;
    *(ptr_u *)&g_147c81cf8 = (void *)&g_147c81cc0;
    *(ptr_u *)&g_147c81c88 = (void *)&g_147c81c70;
    *(ptr_u *)&g_147c81d20 = (void *)sub_145a51090;
    *(ptr_u *)&g_147c81d28 = (void *)&g_147c81d00;
    *(ptr_u *)&g_147c81ca8 = (void *)&g_147c81c90;
    *(ptr_u *)&g_147c81d30 = (void *)sub_145a510e0;
    *(ptr_u *)&g_147c81d48 = (void *)&g_147c81d30;
    *(ptr_u *)&g_147c81cc8 = (void *)&g_147c81cb0;
    *(ptr_u *)&g_147c81da0 = (void *)sub_145a5b9f0;
    *(ptr_u *)&g_147c81da8 = (void *)&g_147c81d90;
    *(ptr_u *)&g_147c81d08 = (void *)&g_147c81cf0;
    *(ptr_u *)&g_147c81db0 = (void *)sub_145a5b980;
    *(ptr_u *)&g_147c81dc8 = (void *)&g_147c81db0;
    *(ptr_u *)&g_147c81d38 = (void *)&g_147c81d20;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c81dc0;
    *(ptr_u *)&g_147c81d98 = (void *)&g_147c81d40;
    *(ptr_u *)&g_147c81db8 = (void *)&g_147c81da0;
    atexit(sub_142e54dc0);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147c81df8 = 0;
    *(uint64_u *)&g_147c81e08 = 0;
    *(uint64_u *)&g_147c81e18 = 0;
    *(ptr_u *)&g_147c81e00 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81de8 = (void *)sub_145d13d40;
    *(ptr_u *)&g_147c81e10 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81e20 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81e28 = (void *)sub_145a50e50;
    *(ptr_u *)&g_147c81e30 = (void *)&g_147c81de8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c81e28;
    *(uint64_u *)&g_147c81df0 = v3;
    sub_145eccd30(&g_147c81e38);
    atexit(sub_142e54e00);
    v4 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147c81ec0 = 0;
    *(uint64_u *)&g_147c81eb0 = 0;
    *(uint64_u *)&g_147c81ef0 = 0;
    *(uint64_u *)&g_147c81f00 = 0;
    *(uint64_u *)&g_147c81f10 = 0;
    *(uint64_u *)&g_147c81f20 = 0;
    *(uint64_u *)&g_147c81f30 = 0;
    *(uint64_u *)&g_147c81f40 = 0;
    *(uint64_u *)&g_147c81f50 = 0;
    *(uint64_u *)&g_147c81f60 = 0;
    *(ptr_u *)&g_147c81eb8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81ef8 = (void *)sub_144084070;
    *(ptr_u *)&g_147c81f08 = (void *)sub_144084030;
    *(ptr_u *)&g_147c81f18 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c81f28 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c81f38 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c81f48 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c81f58 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c81f68 = (void *)sub_144083f30;
    *(uint64_u *)&g_147c81ff0 = 0;
    *(uint16_u *)&g_147c81ff8 = 0;
    *(uint16_u *)&g_147c82000 = 0;
    *(ptr_u *)&g_147c81ea0 = (void *)&g_14638c940;
    *(ptr_u *)&g_147c81ee0 = (void *)sub_145aa63d0;
    *(ptr_u *)&g_147c81f80 = (void *)sub_145937320;
    *(ptr_u *)&g_147c81ea8 = (void *)&g_14638c960;
    *(ptr_u *)&g_147c81f70 = (void *)sub_1459372d0;
    *(ptr_u *)&g_147c81f90 = (void *)sub_145937230;
    *(ptr_u *)&g_147c81ec8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c81fa0 = (void *)sub_145aa6500;
    *(ptr_u *)&g_147c81fc0 = (void *)sub_145aa6490;
    *(ptr_u *)&g_147c81ed0 = (void *)sub_145aa6440;
    *(uint64_u *)&g_147c81ed8 = v4;
    *(ptr_u *)&g_147c81fb0 = (void *)sub_1459371c0;
    *(ptr_u *)&g_147c81fd0 = (void *)sub_145d13d50;
    *(ptr_u *)&g_147c81ee8 = (void *)&g_147c81ed0;
    *(ptr_u *)&g_147c81f78 = (void *)&g_147c81ee0;
    *(ptr_u *)&g_147c81fe0 = (void *)sub_145937150;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c81fe0;
    *(ptr_u *)&g_147c81f88 = (void *)&g_147c81f70;
    *(ptr_u *)&g_147c81f98 = (void *)&g_147c81f80;
    *(ptr_u *)&g_147c81fa8 = (void *)&g_147c81f90;
    *(ptr_u *)&g_147c81fb8 = (void *)&g_147c81fa0;
    *(ptr_u *)&g_147c81fc8 = (void *)&g_147c81fb0;
    *(ptr_u *)&g_147c81fd8 = (void *)&g_147c81fc0;
    *(ptr_u *)&g_147c81fe8 = (void *)&g_147c81fd0;
    atexit(sub_142e54e90);
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c82008 = (void *)sub_145d13db0;
    *(ptr_u *)&g_147c82018 = (void *)sub_145d13e00;
    *(ptr_u *)&g_147c82028 = (void *)sub_145d13e50;
    *(ptr_u *)&g_147c82020 = (void *)&g_147c82008;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c82028;
    *(uint64_u *)&g_147c82010 = v5;
    *(ptr_u *)&g_147c82030 = (void *)&g_147c82018;
    return (uint64_t)&g_147c82008;
}
