#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599e460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca8610.h"
#include "americas/src/sub_story/game/audio/audio_14156e7f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168fc50.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/control/control_141979cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9c5f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9c690.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9c7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fd0650.h"
#include "americas/src/sub_story/game/task/ai_143503210.h"
#include "americas/src/sub_story/game/task/ai_143503240.h"
#include "americas/src/sub_story/game/task/ai_143503280.h"
#include "americas/src/sub_story/game/task/ai_143503300.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/physics/physics_1452613d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/network/network_145879800.h"
#include "americas/src/sub_story/game/network/network_145879870.h"
#include "americas/src/sub_story/game/audio/audio_1458bbde0.h"
#include "americas/src/sub_story/game/peds/peds_1458c7ee0.h"
#include "americas/src/sub_story/game/peds/peds_1458c80c0.h"
#include "americas/src/sub_story/game/peds/peds_1458c82a0.h"
#include "americas/src/sub_story/game/network/network_14599f250.h"
#include "americas/src/sub_story/game/network/network_145a52b60.h"
#include "americas/src/sub_story/game/animation/animation_145a5c610.h"
#include "americas/src/sub_story/game/streaming/streaming_145a846b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a84850.h"
#include "americas/src/sub_story/game/task/ai_145d5a000.h"
#include "americas/src/sub_story/game/task/ai_145d5a050.h"
#include "americas/src/sub_story/game/task/ai_145d5a060.h"
#include "americas/src/sub_story/game/task/ai_145d5a0c0.h"
#include "americas/src/sub_story/game/task/ai_145d5a120.h"
#include "americas/src/sub_story/game/task/ai_145d5a190.h"
#include "americas/src/sub_story/game/task/ai_145d5a200.h"
#include "americas/src/sub_story/game/task/ai_145d5a260.h"
#include "americas/src/sub_story/game/task/ai_145d5a2c0.h"
#include "americas/src/sub_story/game/task/ai_145d5a320.h"
#include "americas/src/sub_story/game/task/ai_145d5a390.h"
#include "americas/src/sub_story/game/task/ai_145d5a400.h"
#include "americas/src/sub_story/game/task/ai_145d5a470.h"
#include "americas/src/sub_story/game/task/ai_145d5a4d0.h"
#include "americas/src/sub_story/game/task/ai_145d5a530.h"
#include "americas/src/sub_story/game/task/ai_145d5a590.h"
#include "americas/src/sub_story/game/task/ai_145d5a5f0.h"
#include "americas/src/sub_story/game/task/ai_145d5a650.h"
#include "americas/src/sub_story/game/task/ai_145d5a6b0.h"
#include "americas/src/sub_story/game/task/ai_145d5a710.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5a770.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5a7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5a830.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5a890.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5a8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5a950.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5a9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5aa10.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5aad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5ab30.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5ab90.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5abd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5abe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5ac00.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5ac10.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5ac70.h"

uint64_t sub_14599e460(void)
{
    uint128_t xmm6;
    uint64_t v1, v2, v3, v4, v5, v6;
    uint8_t local_2b8[16];
    uint8_t local_2a8[656];
    uint128_t local_18;

    local_18 = xmm6;
    v1 = *(uint64_u *)&g_14abce390;
    *(uint8_t *)&g_14a9e7c2f = 0;
    *(uint32_u *)&g_14a9e7c28 = 0;
    *(uint64_u *)&g_148765828 = 0;
    *(ptr_u *)&g_148765830 = (void *)sub_143503210;
    *(uint64_u *)&g_148765838 = 0;
    *(ptr_u *)&g_148765858 = (void *)sub_145a5c680;
    *(ptr_u *)&g_148765878 = (void *)sub_145d5a000;
    *(uint128_u *)&g_14a9e7c18 = 0;
    *(ptr_u *)&g_148765840 = (void *)sub_143503240;
    *(ptr_u *)&g_148765868 = (void *)sub_145a5c610;
    *(ptr_u *)&g_148765848 = (void *)sub_145a5c6f0;
    *(ptr_u *)&g_14abce390 = (void *)&g_148765878;
    *(uint64_u *)&g_148765850 = v1;
    *(ptr_u *)&g_148765860 = (void *)&g_148765848;
    *(ptr_u *)&g_148765870 = (void *)&g_148765858;
    *(ptr_u *)&g_148765880 = (void *)&g_148765868;
    atexit(sub_143503280);
    sub_14599f300();
    *(uint128_u *)&g_148765988 = 0;
    *(uint128_u *)&g_1487659a0 = 0;
    *(uint32_u *)&g_1487659b8 = 1;
    *(v256_u *)&g_1487659c0 = v256(0, 0, 0, 0);
    atexit(sub_143503300);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint128_u *)&g_1487659e0 = 0;
    *(ptr_u *)&g_1487659f0 = (void *)sub_145d5a050;
    *(ptr_u *)&g_14abce390 = (void *)&g_1487659f0;
    *(uint64_u *)&g_1487659f8 = v2;
    ((struct class_146418ce0 *)((struct class_146418ce0 *)&g_148765a00))->ctor();
    atexit(sub_143503450);
    *(uint64_u *)&g_148765bd8 = 0;
    *(uint64_u *)&g_148765be8 = 0;
    *(uint64_u *)&g_148765bf8 = 0;
    *(uint64_u *)&g_148765c08 = 0;
    *(uint64_u *)&g_148765c18 = 0;
    *(uint64_u *)&g_148765c28 = 0;
    *(uint64_u *)&g_148765c38 = 0;
    *(uint64_u *)&g_148765c98 = 0;
    *(uint64_u *)&g_148765ca8 = 0;
    *(uint64_u *)&g_148765cc8 = 0;
    *(uint64_u *)&g_148765cd8 = 0;
    *(uint64_u *)&g_148765ce8 = 0;
    *(uint64_u *)&g_148765b38 = 0;
    *(uint64_u *)&g_148765b48 = 0;
    *(uint64_u *)&g_148765cf8 = 0;
    *(uint64_u *)&g_148765d08 = 0;
    *(uint64_u *)&g_148765b58 = 0;
    *(uint64_u *)&g_148765b68 = 0;
    *(uint64_u *)&g_148765b78 = 0;
    *(uint64_u *)&g_148765b88 = 0;
    *(uint64_u *)&g_148765c48 = 0;
    *(uint64_u *)&g_148765d18 = 0;
    *(uint64_u *)&g_148765b98 = 0;
    *(uint64_u *)&g_148765bb8 = 0;
    *(uint64_u *)&g_148765c58 = 0;
    *(uint64_u *)&g_148765c78 = 0;
    *(uint64_u *)&g_148765d28 = 0;
    *(uint64_u *)&g_148765d48 = 0;
    *(uint64_u *)&g_148765ba8 = 0;
    *(uint64_u *)&g_148765bc8 = 0;
    *(uint64_u *)&g_148765c68 = 0;
    *(uint64_u *)&g_148765c88 = 0;
    *(uint64_u *)&g_148765d38 = 0;
    *(uint64_u *)&g_148765d58 = 0;
    *(ptr_u *)&g_148765be0 = (void *)sub_140004380;
    *(ptr_u *)&g_148765bf0 = (void *)sub_140004380;
    *(ptr_u *)&g_148765b40 = (void *)sub_140004380;
    *(ptr_u *)&g_148765b50 = (void *)sub_140004380;
    *(ptr_u *)&g_148765b90 = (void *)sub_140004380;
    *(ptr_u *)&g_148765c50 = (void *)sub_140004380;
    *(ptr_u *)&g_148765d20 = (void *)sub_140004380;
    *(ptr_u *)&g_148765bb0 = (void *)sub_144084030;
    *(ptr_u *)&g_148765bd0 = (void *)sub_144084030;
    *(ptr_u *)&g_148765c70 = (void *)sub_144084030;
    *(ptr_u *)&g_148765c90 = (void *)sub_144084030;
    *(ptr_u *)&g_148765d40 = (void *)sub_144084030;
    *(ptr_u *)&g_148765d60 = (void *)sub_144084030;
    *(v256_u *)&g_1487660e8 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_148765c00 = (void *)sub_140004380;
    *(ptr_u *)&g_148765c10 = (void *)sub_140004380;
    *(ptr_u *)&g_148765b60 = (void *)sub_140004380;
    *(ptr_u *)&g_148765d78 = (void *)sub_145879800;
    *(ptr_u *)&g_148765c20 = (void *)sub_140004380;
    *(ptr_u *)&g_148765b70 = (void *)sub_140004380;
    *(ptr_u *)&g_148765b80 = (void *)sub_140004380;
    *(ptr_u *)&g_148765d88 = (void *)sub_145d5a060;
    *(ptr_u *)&g_148765d90 = (void *)&g_148765d78;
    *(ptr_u *)&g_148765c30 = (void *)sub_140004380;
    *(ptr_u *)&g_148765c40 = (void *)sub_140004380;
    *(ptr_u *)&g_148765ba0 = (void *)sub_144084070;
    *(ptr_u *)&g_148765bc0 = (void *)sub_144084070;
    *(ptr_u *)&g_148765c60 = (void *)sub_144084070;
    *(ptr_u *)&g_148765c80 = (void *)sub_144084070;
    *(ptr_u *)&g_148765d30 = (void *)sub_144084070;
    *(ptr_u *)&g_148765d50 = (void *)sub_144084070;
    *(ptr_u *)&g_148765db8 = (void *)sub_1458c7fb0;
    *(ptr_u *)&g_148765ca0 = (void *)sub_140004380;
    *(ptr_u *)&g_148765cb0 = (void *)sub_140004380;
    *(ptr_u *)&g_148765d68 = (void *)sub_145879880;
    *(ptr_u *)&g_148765dc8 = (void *)sub_1458c8050;
    *(ptr_u *)&g_148765cd0 = (void *)sub_140004380;
    *(ptr_u *)&g_148765ce0 = (void *)sub_140004380;
    *(ptr_u *)&g_148765d80 = (void *)&g_148765d68;
    *(ptr_u *)&g_148765df8 = (void *)sub_145a84790;
    *(ptr_u *)&g_148765cf0 = (void *)sub_140004380;
    *(ptr_u *)&g_148765e08 = (void *)sub_145a846b0;
    *(ptr_u *)&g_148765d00 = (void *)sub_140004380;
    *(ptr_u *)&g_148765d10 = (void *)sub_140004380;
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148765e38 = (void *)sub_145d5a120;
    *(ptr_u *)&g_148765e48 = (void *)sub_145d5a190;
    *(ptr_u *)&g_148765e78 = (void *)sub_145d5a2c0;
    *(ptr_u *)&g_148765e88 = (void *)sub_1458c8210;
    *(uint64_u *)&g_148765d70 = v3;
    *(ptr_u *)&g_148765eb8 = (void *)sub_1458c80c0;
    *(ptr_u *)&g_148765d98 = (void *)sub_145d5a0c0;
    *(ptr_u *)&g_148765da0 = (void *)&g_148765d88;
    *(ptr_u *)&g_148765ec8 = (void *)sub_145a84980;
    *(ptr_u *)&g_148765da8 = (void *)sub_1458c8030;
    *(ptr_u *)&g_148765db0 = (void *)&g_148765d98;
    *(ptr_u *)&g_148765dc0 = (void *)&g_148765da8;
    *(ptr_u *)&g_148765ef8 = (void *)sub_141979cc0;
    *(ptr_u *)&g_148765dd8 = (void *)sub_1458c7ee0;
    *(ptr_u *)&g_148765dd0 = (void *)&g_148765db8;
    *(ptr_u *)&g_148765de0 = (void *)&g_148765dc8;
    *(ptr_u *)&g_148765f08 = (void *)sub_145d5a320;
    *(ptr_u *)&g_148765de8 = (void *)sub_145a847e0;
    *(ptr_u *)&g_148765df0 = (void *)&g_148765dd8;
    *(ptr_u *)&g_148765e00 = (void *)&g_148765de8;
    *(ptr_u *)&g_148765f38 = (void *)sub_145d5a470;
    *(ptr_u *)&g_148765e18 = (void *)sub_14582afc0;
    *(ptr_u *)&g_148765e10 = (void *)&g_148765df8;
    *(ptr_u *)&g_148765e20 = (void *)&g_148765e08;
    *(ptr_u *)&g_148765f48 = (void *)sub_145d5a4d0;
    *(ptr_u *)&g_148765e28 = (void *)sub_14582af40;
    *(ptr_u *)&g_148765e30 = (void *)&g_148765e18;
    *(ptr_u *)&g_148765e40 = (void *)&g_148765e28;
    *(ptr_u *)&g_148765f78 = (void *)sub_145d5a5f0;
    *(ptr_u *)&g_148765e58 = (void *)sub_145d5a200;
    *(ptr_u *)&g_148765e50 = (void *)&g_148765e38;
    *(ptr_u *)&g_148765e60 = (void *)&g_148765e48;
    *(ptr_u *)&g_148765f88 = (void *)sub_145d5a650;
    *(ptr_u *)&g_148765e68 = (void *)sub_145d5a260;
    *(ptr_u *)&g_148765e70 = (void *)&g_148765e58;
    *(ptr_u *)&g_148765e80 = (void *)&g_148765e68;
    *(ptr_u *)&g_148765fb8 = (void *)sub_145d5a770;
    *(ptr_u *)&g_148765e98 = (void *)sub_1458c8190;
    *(ptr_u *)&g_148765e90 = (void *)&g_148765e78;
    *(ptr_u *)&g_148765ea0 = (void *)&g_148765e88;
    *(ptr_u *)&g_148765fc8 = (void *)sub_145d5a7d0;
    *(ptr_u *)&g_148765ea8 = (void *)sub_1458c8230;
    *(ptr_u *)&g_148765eb0 = (void *)&g_148765e98;
    *(ptr_u *)&g_148765ec0 = (void *)&g_148765ea8;
    *(ptr_u *)&g_148765ff8 = (void *)sub_145d5a8f0;
    *(ptr_u *)&g_148765ed8 = (void *)sub_145a84930;
    *(ptr_u *)&g_148765ed0 = (void *)&g_148765eb8;
    *(ptr_u *)&g_148765ee0 = (void *)&g_148765ec8;
    *(ptr_u *)&g_148766008 = (void *)sub_145d5a950;
    *(ptr_u *)&g_148765ee8 = (void *)sub_145a84850;
    *(ptr_u *)&g_148765ef0 = (void *)&g_148765ed8;
    *(ptr_u *)&g_148765f00 = (void *)&g_148765ee8;
    *(ptr_u *)&g_148766038 = (void *)sub_145d5aa70;
    *(ptr_u *)&g_148765f18 = (void *)sub_145d5a390;
    *(ptr_u *)&g_148765f10 = (void *)&g_148765ef8;
    *(ptr_u *)&g_148765f20 = (void *)&g_148765f08;
    *(ptr_u *)&g_148766048 = (void *)sub_145d5aad0;
    *(ptr_u *)&g_148765f28 = (void *)sub_145d5a400;
    *(ptr_u *)&g_148765f30 = (void *)&g_148765f18;
    *(ptr_u *)&g_148765f40 = (void *)&g_148765f28;
    *(ptr_u *)&g_148766078 = (void *)sub_1458c8370;
    *(ptr_u *)&g_148765f58 = (void *)sub_145d5a530;
    *(ptr_u *)&g_148765f50 = (void *)&g_148765f38;
    *(ptr_u *)&g_148765f60 = (void *)&g_148765f48;
    *(ptr_u *)&g_148766088 = (void *)sub_1458c8410;
    *(ptr_u *)&g_148765f68 = (void *)sub_145d5a590;
    *(ptr_u *)&g_148765f70 = (void *)&g_148765f58;
    *(ptr_u *)&g_148765f80 = (void *)&g_148765f68;
    *(ptr_u *)&g_1487660b8 = (void *)sub_145a52c60;
    *(ptr_u *)&g_148765f98 = (void *)sub_145d5a6b0;
    *(ptr_u *)&g_148765f90 = (void *)&g_148765f78;
    *(ptr_u *)&g_148765fa0 = (void *)&g_148765f88;
    *(ptr_u *)&g_1487660c8 = (void *)sub_145a52bf0;
    *(ptr_u *)&g_148765fa8 = (void *)sub_145d5a710;
    *(ptr_u *)&g_148765fb0 = (void *)&g_148765f98;
    *(ptr_u *)&g_148765fc0 = (void *)&g_148765fa8;
    *(ptr_u *)&g_14abce390 = (void *)&g_1487660d8;
    *(ptr_u *)&g_148765fd8 = (void *)sub_145d5a830;
    *(ptr_u *)&g_148765fd0 = (void *)&g_148765fb8;
    *(ptr_u *)&g_148765fe0 = (void *)&g_148765fc8;
    *(ptr_u *)&g_148765fe8 = (void *)sub_145d5a890;
    *(ptr_u *)&g_148765ff0 = (void *)&g_148765fd8;
    *(ptr_u *)&g_148766000 = (void *)&g_148765fe8;
    *(ptr_u *)&g_148766018 = (void *)sub_145d5a9b0;
    *(ptr_u *)&g_148766010 = (void *)&g_148765ff8;
    *(ptr_u *)&g_148766020 = (void *)&g_148766008;
    *(ptr_u *)&g_148766028 = (void *)sub_145d5aa10;
    *(ptr_u *)&g_148766030 = (void *)&g_148766018;
    *(ptr_u *)&g_148766040 = (void *)&g_148766028;
    *(ptr_u *)&g_148766058 = (void *)sub_145d5ab30;
    *(ptr_u *)&g_148766050 = (void *)&g_148766038;
    *(ptr_u *)&g_148766060 = (void *)&g_148766048;
    *(ptr_u *)&g_148766068 = (void *)sub_1458c83f0;
    *(ptr_u *)&g_148766070 = (void *)&g_148766058;
    *(ptr_u *)&g_148766080 = (void *)&g_148766068;
    *(ptr_u *)&g_148766098 = (void *)sub_1458c82a0;
    *(ptr_u *)&g_148766090 = (void *)&g_148766078;
    *(ptr_u *)&g_1487660a0 = (void *)&g_148766088;
    *(ptr_u *)&g_1487660a8 = (void *)sub_145a52cb0;
    *(ptr_u *)&g_1487660b0 = (void *)&g_148766098;
    *(ptr_u *)&g_1487660c0 = (void *)&g_1487660a8;
    *(ptr_u *)&g_1487660d0 = (void *)&g_1487660b8;
    *(ptr_u *)&g_1487660d8 = (void *)sub_145a52b60;
    *(ptr_u *)&g_1487660e0 = (void *)&g_1487660c8;
    atexit(sub_143503460);
    v4 = *(uint64_u *)&g_14abce390;
    *(uint128_u *)&g_148766108 = 0;
    *(ptr_u *)&g_148766118 = (void *)sub_145d5ab90;
    *(ptr_u *)&g_148766128 = (void *)sub_145d5aba0;
    *(ptr_u *)&g_148766138 = (void *)sub_145d5abb0;
    *(ptr_u *)&g_148766130 = (void *)&g_148766118;
    *(ptr_u *)&g_14abce390 = (void *)&g_148766138;
    *(uint64_u *)&g_148766120 = v4;
    *(ptr_u *)&g_148766140 = (void *)&g_148766128;
    sub_14599f290(((struct s_140007b80_0 *)(&g_149a631c0)));
    sub_14599f790();
    sub_14599f350();
    sub_14599f3c0();
    sub_14599f430();
    sub_14599f4a0();
    sub_14599f510();
    sub_14599f260();
    sub_14599f580();
    sub_14599f820();
    v5 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1487661b8 = 0;
    *(uint64_u *)&g_1487661c8 = 0;
    *(uint64_u *)&g_1487661d8 = 0;
    *(ptr_u *)&g_1487661a8 = (void *)sub_145d5abd0;
    *(ptr_u *)&g_1487661c0 = (void *)sub_140004380;
    *(ptr_u *)&g_148766198 = (void *)sub_145d5abc0;
    *(ptr_u *)&g_1487661d0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1487661e0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1487661b0 = (void *)&g_148766198;
    *(ptr_u *)&g_1487661f8 = (void *)sub_145d5abf0;
    *(ptr_u *)&g_1487661e8 = (void *)sub_145d5abe0;
    *(ptr_u *)&g_148766200 = (void *)&g_1487661e8;
    *(uint64_u *)&g_1487661a0 = v5;
    *(ptr_u *)&g_148766218 = (void *)sub_1458bc280;
    *(ptr_u *)&g_148766208 = (void *)sub_145d5ac00;
    *(ptr_u *)&g_148766220 = (void *)&g_148766208;
    *(ptr_u *)&g_1487661f0 = (void *)&g_1487661a8;
    *(ptr_u *)&g_148766238 = (void *)sub_1458bbfc0;
    *(ptr_u *)&g_148766228 = (void *)sub_1458bc1c0;
    *(ptr_u *)&g_148766240 = (void *)&g_148766228;
    *(ptr_u *)&g_148766210 = (void *)&g_1487661f8;
    *(ptr_u *)&g_148766258 = (void *)sub_1458bc060;
    *(ptr_u *)&g_148766248 = (void *)sub_1458bc010;
    *(ptr_u *)&g_148766260 = (void *)&g_148766248;
    *(ptr_u *)&g_148766230 = (void *)&g_148766218;
    *(ptr_u *)&g_148766278 = (void *)sub_1458bc0d0;
    *(ptr_u *)&g_148766268 = (void *)sub_1458bbee0;
    *(ptr_u *)&g_148766280 = (void *)&g_148766268;
    *(ptr_u *)&g_148766250 = (void *)&g_148766238;
    *(ptr_u *)&g_148766288 = (void *)sub_1458bbde0;
    *(ptr_u *)&g_148766298 = (void *)sub_145d5ac10;
    *(ptr_u *)&g_1487662a0 = (void *)&g_148766288;
    *(ptr_u *)&g_148766270 = (void *)&g_148766258;
    *(ptr_u *)&g_14abce390 = (void *)&g_148766298;
    *(ptr_u *)&g_148766290 = (void *)&g_148766278;
    ((struct class_146419640 *)((struct class_146419640 *)&g_149e33da8))->ctor();
    atexit(sub_1435035b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&g_1499aaa50 = 127;
    *(uint64_u *)&g_1499aaa48 = 0xffffffff00000000;
    *(uint32_u *)&g_1499aaa58 = 0;
    *(uint32_u *)&g_1499aaa64 = 1000;
    *(uint64_u *)&g_148766368 = 127;
    *(uint64_u *)&g_148766360 = 0xffffffff00000000;
    *(uint32_u *)&g_148766370 = 0;
    *(uint32_u *)&g_14876637c = 1000;
    memcpy(local_2a8, ((void *)(&g_1464197b8)), 656);
    *(ptr_u *)local_2b8 = local_2a8;
    *(ptr_u *)&local_2b8[8] = &local_18;
    sub_141c9c7b0(((struct s_141c9c7b0_0 *)(local_2b8)));
    atexit(sub_143503610);
    *(uint64_u *)&g_148766880 = 0;
    *(v256_u *)&g_148766860 = v256(0, 0, 0, 0);
    atexit(sub_143503760);
    sub_14599f250();
    *(uint64_u *)&g_1487668c8 = 10;
    atexit(sub_143503780);
    v6 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1487668e0 = (void *)sub_145d5ac70;
    *(ptr_u *)&g_1487668f0 = (void *)sub_145d5ac80;
    *(ptr_u *)&g_148766900 = (void *)sub_145d5ac90;
    *(ptr_u *)&g_1487668f8 = (void *)&g_1487668e0;
    *(ptr_u *)&g_14abce390 = (void *)&g_148766900;
    *(uint64_u *)&g_1487668e8 = v6;
    *(ptr_u *)&g_148766908 = (void *)&g_1487668f0;
    return (uint64_t)&g_1487668e0;
}
