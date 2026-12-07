#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145edf0c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/animation/animation_1418e7280.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/system/system_1458271a0.h"
#include "americas/src/sub_story/game/system/system_145827260.h"
#include "americas/src/sub_story/game/animation/animation_145a5cad0.h"
#include "americas/src/sub_story/game/animation/animation_145a5cc00.h"
#include "americas/src/sub_story/game/task/ai_145a67240.h"
#include "americas/src/sub_story/game/task/ai_145a6f8e0.h"
#include "americas/src/sub_story/game/text/text_145a7fef0.h"
#include "americas/src/sub_story/game/network/network_145abd710.h"
#include "americas/src/sub_story/game/renderer/renderer_145acf930.h"
#include "americas/src/sub_story/game/streaming/streaming_145b88090.h"
#include "americas/src/sub_story/game/peds/peds_145d5e990.h"
#include "americas/src/sub_story/game/peds/peds_145d5e9c0.h"
#include "americas/src/sub_story/game/peds/peds_145d5e9d0.h"
#include "americas/src/sub_story/game/peds/peds_145d5ea30.h"
#include "americas/src/sub_story/game/peds/peds_145d5eaa0.h"
#include "americas/src/sub_story/game/peds/peds_145d5eb00.h"
#include "americas/src/sub_story/game/peds/peds_145d5eb60.h"
#include "americas/src/sub_story/game/peds/peds_145d5ebc0.h"
#include "americas/src/sub_story/game/peds/peds_145d5ec20.h"
#include "americas/src/sub_story/game/peds/peds_145d5ec80.h"
#include "americas/src/sub_story/game/peds/peds_145d5ed30.h"
#include "americas/src/sub_story/game/peds/peds_145d5ede0.h"
#include "americas/src/sub_story/game/peds/peds_145d5ee90.h"
#include "americas/src/sub_story/game/peds/peds_145d5eef0.h"
#include "americas/src/sub_story/game/peds/peds_145d5ef50.h"
#include "americas/src/sub_story/game/peds/peds_145d5efb0.h"
#include "americas/src/sub_story/game/peds/peds_145d5efd0.h"
#include "americas/src/sub_story/game/peds/peds_145d5eff0.h"
#include "americas/src/sub_story/game/peds/peds_145d5f000.h"
#include "americas/src/sub_story/game/peds/peds_145d5f020.h"
#include "americas/src/sub_story/game/peds/peds_145d5f070.h"

uint64_t sub_145edf0c0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148ef7db8 = (void *)sub_145a6f950;
    *(ptr_u *)&g_148ef7da8 = (void *)sub_145a6f9c0;
    *(uint64_u *)&g_148ef7dd8 = 0;
    *(uint64_u *)&g_148ef7de8 = 0;
    *(uint64_u *)&g_148ef7e58 = 0;
    *(ptr_u *)&g_148ef7de0 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef7df0 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef7e60 = (void *)sub_140004380;
    *(uint64_u *)&g_148ef7d78 = 0;
    *(ptr_u *)&g_148ef7d80 = (void *)sub_140004380;
    *(uint64_u *)&g_148ef7d98 = 0;
    *(uint64_u *)&g_148ef7e08 = 0;
    *(uint64_u *)&g_148ef7e28 = 0;
    *(uint64_u *)&g_148ef7e48 = 0;
    *(uint64_u *)&g_148ef7e78 = 0;
    *(uint64_u *)&g_148ef7e98 = 0;
    *(uint64_u *)&g_148ef7eb8 = 0;
    *(uint64_u *)&g_148ef7fe8 = 0;
    *(uint64_u *)&g_148ef8008 = 0;
    *(uint64_u *)&g_148ef8208 = 0;
    *(uint64_u *)&g_148ef8228 = 0;
    *(uint64_u *)&g_148ef7d88 = 0;
    *(uint64_u *)&g_148ef7df8 = 0;
    *(uint64_u *)&g_148ef7e18 = 0;
    *(uint64_u *)&g_148ef7e38 = 0;
    *(uint64_u *)&g_148ef7e68 = 0;
    *(uint64_u *)&g_148ef7e88 = 0;
    *(uint64_u *)&g_148ef7ea8 = 0;
    *(uint64_u *)&g_148ef7fd8 = 0;
    *(uint64_u *)&g_148ef7ff8 = 0;
    *(uint64_u *)&g_148ef81f8 = 0;
    *(uint64_u *)&g_148ef8218 = 0;
    *(uint64_u *)&g_148ef7fa0 = 0;
    *(uint64_u *)&g_148ef7fc8 = 0;
    *(ptr_u *)&g_148ef7da0 = (void *)sub_144083f30;
    *(ptr_u *)&g_148ef7e10 = (void *)sub_144083f30;
    *(ptr_u *)&g_148ef7e30 = (void *)sub_144083f30;
    *(ptr_u *)&g_148ef7e50 = (void *)sub_144083f30;
    *(ptr_u *)&g_148ef7e80 = (void *)sub_144083f30;
    *(ptr_u *)&g_148ef7ea0 = (void *)sub_144083f30;
    *(ptr_u *)&g_148ef7ec0 = (void *)sub_144083f30;
    *(ptr_u *)&g_148ef7ff0 = (void *)sub_144083f30;
    *(ptr_u *)&g_148ef8010 = (void *)sub_144083f30;
    *(ptr_u *)&g_148ef8210 = (void *)sub_144083f30;
    *(ptr_u *)&g_148ef8230 = (void *)sub_144083f30;
    *(ptr_u *)&g_148ef7dc8 = (void *)sub_145a6f8e0;
    *(ptr_u *)&g_148ef7dc0 = (void *)&g_148ef7da8;
    *(ptr_u *)&g_148ef7ed8 = (void *)sub_145abd840;
    *(ptr_u *)&g_148ef8238 = (void *)sub_145a67320;
    *(ptr_u *)&g_148ef7d90 = (void *)sub_144083f70;
    *(ptr_u *)&g_148ef7e00 = (void *)sub_144083f70;
    *(ptr_u *)&g_148ef7e20 = (void *)sub_144083f70;
    *(ptr_u *)&g_148ef7e40 = (void *)sub_144083f70;
    *(ptr_u *)&g_148ef7e70 = (void *)sub_144083f70;
    *(ptr_u *)&g_148ef7e90 = (void *)sub_144083f70;
    *(ptr_u *)&g_148ef7eb0 = (void *)sub_144083f70;
    *(ptr_u *)&g_148ef7fe0 = (void *)sub_144083f70;
    *(ptr_u *)&g_148ef8000 = (void *)sub_144083f70;
    *(ptr_u *)&g_148ef8200 = (void *)sub_144083f70;
    *(ptr_u *)&g_148ef8220 = (void *)sub_144083f70;
    *(ptr_u *)&g_148ef7ec8 = (void *)sub_145abd7e0;
    *(ptr_u *)&g_148ef7ed0 = (void *)&g_148ef7dc8;
    *(ptr_u *)&g_148ef7ee8 = (void *)sub_145abd710;
    *(ptr_u *)&g_148ef8248 = (void *)sub_145a67370;
    *(ptr_u *)&g_148ef8250 = (void *)&g_148ef8238;
    *(uint64_u *)&g_148ef7db0 = v1;
    *(ptr_u *)&g_148ef7ef8 = (void *)sub_145a5cbb0;
    *(ptr_u *)&g_148ef7ef0 = (void *)&g_148ef7ed8;
    *(ptr_u *)&g_148ef7f18 = (void *)sub_145a5cad0;
    *(ptr_u *)&g_148ef8258 = (void *)sub_145a67240;
    *(ptr_u *)&g_148ef8260 = (void *)&g_148ef8248;
    *(ptr_u *)&g_148ef7dd0 = (void *)&g_148ef7db8;
    *(ptr_u *)&g_148ef7f08 = (void *)sub_145a5cb40;
    *(ptr_u *)&g_148ef7f10 = (void *)&g_148ef7ef8;
    *(ptr_u *)&g_148ef7f28 = (void *)sub_145a5cce0;
    *(ptr_u *)&g_148ef8268 = (void *)sub_145d5efd0;
    *(ptr_u *)&g_148ef8270 = (void *)&g_148ef8258;
    *(ptr_u *)&g_148ef7ee0 = (void *)&g_148ef7ec8;
    *(ptr_u *)&g_148ef7f38 = (void *)sub_145a5cc70;
    *(ptr_u *)&g_148ef7f30 = (void *)&g_148ef7f18;
    *(ptr_u *)&g_148ef7f58 = (void *)sub_145d5e990;
    *(ptr_u *)&g_148ef8278 = (void *)sub_145d5efe0;
    *(ptr_u *)&g_148ef8280 = (void *)&g_148ef8268;
    *(ptr_u *)&g_148ef7f00 = (void *)&g_148ef7ee8;
    *(ptr_u *)&g_148ef7f48 = (void *)sub_145a5cc00;
    *(ptr_u *)&g_148ef7f50 = (void *)&g_148ef7f38;
    *(ptr_u *)&g_148ef7f68 = (void *)sub_145d5e9a0;
    *(ptr_u *)&g_148ef8288 = (void *)sub_145d5eff0;
    *(ptr_u *)&g_148ef8290 = (void *)&g_148ef8278;
    *(ptr_u *)&g_148ef7f20 = (void *)&g_148ef7f08;
    *(ptr_u *)&g_148ef7f78 = (void *)sub_145d5e9b0;
    *(ptr_u *)&g_148ef7f70 = (void *)&g_148ef7f58;
    *(ptr_u *)&g_148ef7fa8 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef7fd0 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef8298 = (void *)sub_145d5f000;
    *(ptr_u *)&g_148ef82a0 = (void *)&g_148ef8288;
    *(ptr_u *)&g_148ef7f40 = (void *)&g_148ef7f28;
    *(ptr_u *)&g_148ef7f88 = (void *)sub_145d5e9c0;
    *(ptr_u *)&g_148ef7f90 = (void *)&g_148ef7f78;
    *(ptr_u *)&g_148ef8028 = (void *)sub_1418e7290;
    *(ptr_u *)&g_148ef82a8 = (void *)sub_145d5f010;
    *(ptr_u *)&g_148ef82b0 = (void *)&g_148ef8298;
    *(ptr_u *)&g_148ef7f60 = (void *)&g_148ef7f48;
    *(ptr_u *)&g_148ef8018 = (void *)sub_145827270;
    *(ptr_u *)&g_148ef8030 = (void *)&g_148ef8018;
    *(ptr_u *)&g_148ef8038 = (void *)sub_145827210;
    *(ptr_u *)&g_148ef82b8 = (void *)&g_146474e90;
    *(ptr_u *)&g_148ef7f80 = (void *)&g_148ef7f68;
    *(ptr_u *)&g_148ef8048 = (void *)sub_1458271a0;
    *(ptr_u *)&g_148ef8050 = (void *)&g_148ef8038;
    *(ptr_u *)&g_148ef8068 = (void *)sub_145d5ea30;
    *(ptr_u *)&g_148ef82c0 = (void *)sub_145d5f020;
    *(ptr_u *)&g_148ef82c8 = (void *)&g_148ef82a8;
    *(ptr_u *)&g_148ef8020 = (void *)&g_148ef7f88;
    *(ptr_u *)&g_148ef8058 = (void *)sub_145d5e9d0;
    *(ptr_u *)&g_148ef8070 = (void *)&g_148ef8058;
    *(ptr_u *)&g_148ef8078 = (void *)sub_145d5eaa0;
    *(ptr_u *)&g_148ef82d0 = (void *)sub_145d5f030;
    *(ptr_u *)&g_148ef82d8 = (void *)&g_148ef82c0;
    *(ptr_u *)&g_148ef8040 = (void *)&g_148ef8028;
    *(ptr_u *)&g_148ef8088 = (void *)sub_145acfc50;
    *(ptr_u *)&g_148ef8090 = (void *)&g_148ef8078;
    *(ptr_u *)&g_148ef80a8 = (void *)sub_145acfd30;
    *(ptr_u *)&g_148ef82e0 = (void *)sub_145d5f040;
    *(ptr_u *)&g_148ef82e8 = (void *)&g_148ef82d0;
    *(ptr_u *)&g_148ef8060 = (void *)&g_148ef8048;
    *(ptr_u *)&g_148ef8098 = (void *)sub_145acfa60;
    *(ptr_u *)&g_148ef80b0 = (void *)&g_148ef8098;
    *(ptr_u *)&g_148ef80b8 = (void *)sub_145acfe10;
    *(ptr_u *)&g_148ef82f0 = (void *)sub_145d5f050;
    *(ptr_u *)&g_148ef82f8 = (void *)&g_148ef82e0;
    *(ptr_u *)&g_148ef8080 = (void *)&g_148ef8068;
    *(ptr_u *)&g_148ef80c8 = (void *)sub_145acfb80;
    *(ptr_u *)&g_148ef80d0 = (void *)&g_148ef80b8;
    *(ptr_u *)&g_148ef80e8 = (void *)sub_145d5eb60;
    *(ptr_u *)&g_148ef8300 = (void *)sub_145d5f060;
    *(ptr_u *)&g_148ef8308 = (void *)&g_148ef82f0;
    *(ptr_u *)&g_148ef80a0 = (void *)&g_148ef8088;
    *(ptr_u *)&g_148ef80d8 = (void *)sub_145d5eb00;
    *(ptr_u *)&g_148ef80f0 = (void *)&g_148ef80d8;
    *(ptr_u *)&g_148ef80f8 = (void *)sub_145acfac0;
    *(ptr_u *)&g_148ef8310 = (void *)sub_145d5f070;
    *(ptr_u *)&g_148ef8318 = (void *)&g_148ef8300;
    *(ptr_u *)&g_148ef80c0 = (void *)&g_148ef80a8;
    *(ptr_u *)&g_148ef8108 = (void *)sub_145acfb20;
    *(ptr_u *)&g_148ef8110 = (void *)&g_148ef80f8;
    *(ptr_u *)&g_148ef8128 = (void *)sub_145d5ec20;
    *(ptr_u *)&g_14abce390 = (void *)&g_148ef8310;
    *(ptr_u *)&g_148ef80e0 = (void *)&g_148ef80c8;
    *(ptr_u *)&g_148ef8118 = (void *)sub_145d5ebc0;
    *(ptr_u *)&g_148ef8130 = (void *)&g_148ef8118;
    *(ptr_u *)&g_148ef8138 = (void *)sub_145d5ec80;
    *(ptr_u *)&g_148ef8100 = (void *)&g_148ef80e8;
    *(ptr_u *)&g_148ef8148 = (void *)sub_145d5ed30;
    *(ptr_u *)&g_148ef8150 = (void *)&g_148ef8138;
    *(ptr_u *)&g_148ef8168 = (void *)sub_145d5ee90;
    *(ptr_u *)&g_148ef8120 = (void *)&g_148ef8108;
    *(ptr_u *)&g_148ef8158 = (void *)sub_145d5ede0;
    *(ptr_u *)&g_148ef8170 = (void *)&g_148ef8158;
    *(ptr_u *)&g_148ef8178 = (void *)sub_145acf930;
    *(ptr_u *)&g_148ef8140 = (void *)&g_148ef8128;
    *(ptr_u *)&g_148ef8188 = (void *)sub_145d5eef0;
    *(ptr_u *)&g_148ef8190 = (void *)&g_148ef8178;
    *(ptr_u *)&g_148ef81a8 = (void *)sub_145a7ff80;
    *(ptr_u *)&g_148ef8160 = (void *)&g_148ef8148;
    *(ptr_u *)&g_148ef8198 = (void *)sub_145d5ef50;
    *(ptr_u *)&g_148ef81b0 = (void *)&g_148ef8198;
    *(ptr_u *)&g_148ef81b8 = (void *)sub_145a7ffe0;
    *(ptr_u *)&g_148ef8180 = (void *)&g_148ef8168;
    *(ptr_u *)&g_148ef81c8 = (void *)sub_145a7fef0;
    *(ptr_u *)&g_148ef81d0 = (void *)&g_148ef81b8;
    *(ptr_u *)&g_148ef81e8 = (void *)sub_145d5efc0;
    *(ptr_u *)&g_148ef81a0 = (void *)&g_148ef8188;
    *(ptr_u *)&g_148ef81d8 = (void *)sub_145d5efb0;
    *(ptr_u *)&g_148ef81f0 = (void *)&g_148ef81d8;
    *(ptr_u *)&g_148ef81c0 = (void *)&g_148ef81a8;
    *(ptr_u *)&g_148ef8240 = (void *)&g_148ef81e8;
    *(ptr_u *)&g_148ef81e0 = (void *)&g_148ef81c8;
    return (uint64_t)&g_148ef8300;
}
