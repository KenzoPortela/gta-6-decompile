#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145c65580.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/scene/scene_14052b870.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/text/text_14153df70.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a3770.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"
#include "americas/src/sub_story/game/physics/physics_1447b4860.h"
#include "americas/src/sub_story/game/physics/physics_1447b48f0.h"
#include "americas/src/sub_story/game/physics/physics_1447b4960.h"
#include "americas/src/sub_story/game/physics/physics_1447b4980.h"
#include "americas/src/sub_story/game/physics/allowInternalMotion.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/physics/physics_14516f420.h"
#include "americas/src/sub_story/game/physics/physics_1452a5b60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_1458dbd10.h"
#include "americas/src/sub_story/game/frontend/frontend_1458dbdc0.h"
#include "americas/src/sub_story/game/animation/animation_14592c540.h"
#include "americas/src/sub_story/game/animation/animation_14592c880.h"
#include "americas/src/sub_story/game/script/script_1459af6c0.h"
#include "americas/src/sub_story/game/peds/peds_1459e8e30.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1e300.h"
#include "americas/src/sub_story/game/network/network_145a57e80.h"
#include "americas/src/sub_story/game/network/network_145a57fb0.h"
#include "americas/src/sub_story/game/network/network_145a580e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a890f0.h"
#include "americas/src/sub_story/game/stats/stats_145aa9c70.h"
#include "americas/src/sub_story/game/stats/stats_145aa9d30.h"
#include "americas/src/sub_story/game/stats/stats_145aa9df0.h"
#include "americas/src/sub_story/game/stats/stats_145aa9eb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145c66330.h"
#include "americas/src/sub_story/game/physics/physics_145e713a0.h"
#include "americas/src/sub_story/game/physics/physics_145e71400.h"
#include "americas/src/sub_story/game/physics/physics_145e71460.h"
#include "americas/src/sub_story/game/physics/physics_145e71480.h"
#include "americas/src/sub_story/game/physics/physics_145e714d0.h"
#include "americas/src/sub_story/game/physics/physics_145e714e0.h"
#include "americas/src/sub_story/game/physics/physics_145e71500.h"
#include "americas/src/sub_story/game/physics/physics_145e71510.h"

int32_t sub_145c65580(void)
{
    uint64_t v1, v3, v4, v5, v7;
    v256_t v2, v6;
    uint8_t local_48[32];

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149e4ec50 = (void *)sub_1458dbdd0;
    *(uint64_u *)&g_149e4ec68 = 0;
    *(uint64_u *)&g_149e4ec78 = 0;
    *(uint64_u *)&g_149e4ec58 = v1;
    sub_144dd57c0(local_48, 0, sub_140004810, 0, 0);
    *(uint64_u *)&g_149e4ece8 = 0;
    *(uint64_u *)&g_149e4ecf8 = 0;
    *(uint64_u *)&g_149e4ed08 = 0;
    *(uint64_u *)&g_149e4ecd8 = 0;
    *(uint64_u *)&g_149e4ee60 = 0;
    *(uint64_u *)&g_149e4ee70 = 0;
    *(uint64_u *)&g_149e4eca8 = 0;
    *(uint64_u *)&g_149e4ed68 = 0;
    *(uint64_u *)&g_149e4ecb8 = 0;
    *(uint64_u *)&g_149e4ed78 = 0;
    *(ptr_u *)&local_48[24] = (void *)sub_140644000;
    *(ptr_u *)&g_149e4ecf0 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4ed00 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4ed10 = (void *)sub_140004380;
    *(uint128_t *)&g_149e4eda0 = 0;
    *(ptr_u *)&g_149e4ece0 = (void *)sub_140004380;
    v2 = *(v256_u *)local_48;
    *(ptr_u *)&g_149e4ed18 = (void *)sub_1458dbd10;
    *(ptr_u *)&g_149e4ecc8 = (void *)sub_145e713a0;
    *(ptr_u *)&g_149e4ecd0 = (void *)&g_149e4ec50;
    *(ptr_u *)&g_149e4ed90 = (void *)sub_145e71400;
    *(uint16_u *)&g_149e4edae = 0xffff;
    *(ptr_u *)&g_149e4ed20 = (void *)&g_149e4ecc8;
    *(ptr_u *)&g_149e4ed98 = (void *)&g_149e4ed18;
    *(uint64_u *)&g_149e4eda6 = 0xffffffff00020001;
    *(uint128_t *)&g_149e4edb0 = 0;
    *(uint16_u *)&g_149e4edbe = 0xffff;
    *(uint64_u *)&g_149e4edb6 = 0xffffffff00030002;
    *(uint128_t *)&g_149e4edc0 = 0;
    *(uint32_u *)&g_149e4edcc = 0xffffffff;
    *(uint64_u *)&g_149e4edc4 = 0xffff000500060007;
    *(uint128_t *)&g_149e4edd0 = 0;
    *(uint32_u *)&g_149e4eddc = 0xffffffff;
    *(uint64_u *)&g_149e4edd4 = 0xffff000400050007;
    *(uint128_t *)&g_149e4ede0 = 0;
    *(uint32_u *)&g_149e4edec = 0xffffffff;
    *(uint64_u *)&g_149e4ede4 = 0xffff000600020003;
    *(uint128_t *)&g_149e4edf0 = 0;
    *(uint32_u *)&g_149e4edfc = 0xffffffff;
    *(uint64_u *)&g_149e4edf4 = 0xffff000700060003;
    *(uint128_t *)&g_149e4ee00 = 0;
    *(uint16_u *)&g_149e4ee04 = 1;
    *(uint64_u *)&g_149e4ee08 = 0xffffffffffff0004;
    *(uint128_t *)&g_149e4ee10 = 0;
    *(uint32_u *)&g_149e4ee1c = 0xffffffff;
    *(uint64_u *)&g_149e4ee14 = 0xffff000500040001;
    *(uint128_t *)&g_149e4ee20 = 0;
    *(uint32_u *)&g_149e4ee2c = 0xffffffff;
    *(ptr_u *)&g_149e4ee68 = (void *)sub_1422a3770;
    *(uint64_u *)&g_149e4ee24 = 0xffff000500010002;
    *(uint128_t *)&g_149e4ee30 = 0;
    *(uint32_u *)&g_149e4ee3c = 0xffffffff;
    *(ptr_u *)&g_149e4ee80 = (void *)sub_145aa9ce0;
    *(ptr_u *)&g_149e4ee88 = (void *)&g_149e4ed90;
    *(uint64_u *)&g_149e4ee34 = 0xffff000600050002;
    *(uint128_t *)&g_149e4ee40 = 0;
    *(uint16_u *)&g_149e4ee4e = 0xffff;
    *(uint64_u *)&g_149e4ee46 = 0xffffffff00070003;
    *(uint128_t *)&g_149e4ee50 = 0;
    *(uint16_u *)&g_149e4ee5e = 0xffff;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e4ee90;
    *(uint64_u *)&g_149e4ee56 = 0xffffffff00040007;
    *(ptr_u *)&g_149e4ee78 = (void *)sub_145a890f0;
    *(ptr_u *)&g_149e4ee90 = (void *)sub_145aa9c70;
    *(v256_u *)&g_149e4ec88 = v2;
    *(ptr_u *)&g_149e4ee98 = (void *)&g_149e4ee80;
    sub_145c66350();
    atexit(sub_1447b4860);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149e4eeb8 = 0;
    *(ptr_u *)&g_149e4eec0 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4eed8 = (void *)sub_145e71470;
    *(ptr_u *)&g_149e4eee8 = (void *)sub_145e71480;
    *(ptr_u *)&g_149e4eec8 = (void *)sub_145e71460;
    *(ptr_u *)&g_149e4eee0 = (void *)&g_149e4eec8;
    *(uint64_u *)&g_149e4eed0 = v3;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e4eee8;
    *(ptr_u *)&g_149e4eef0 = (void *)&g_149e4eed8;
    *(uint64_u *)&g_149e4ef00 = 127;
    *(uint64_u *)&g_149e4eef8 = 0xffffffff00000000;
    *(uint64_u *)&g_149e4ef58 = 0;
    *(ptr_u *)&g_149e4ef60 = (void *)sub_140004380;
    *(uint64_u *)&g_149e4ef78 = 0;
    *(uint64_u *)&g_149e4ef18 = 0;
    *(uint64_u *)&g_149e4ef48 = 0;
    *(ptr_u *)&g_149e4ef50 = (void *)sub_140004380;
    *(uint64_u *)&g_149e4efa0 = 0;
    *(uint64_u *)&g_149e4ef68 = 0;
    *(uint64_u *)&g_149e4ef28 = 0;
    *(uint64_u *)&g_149e4efc0 = 0;
    *(uint64_u *)&g_149e4ef38 = 0;
    *(uint64_u *)&g_149e4ef90 = 0;
    *(uint64_u *)&g_149e4efd0 = 0;
    *(uint64_u *)&g_149e4f010 = 0;
    *(uint64_u *)&g_149e4efe0 = 0;
    *(uint64_u *)&g_149e4f020 = 0;
    *(uint64_u *)&g_149e4eff0 = 0;
    *(uint64_u *)&g_149e4f050 = 0;
    *(uint64_u *)&g_149e4f000 = 0;
    *(uint64_u *)&g_149e4f060 = 0;
    *(uint32_u *)&g_149e4ef08 = 0;
    *(uint64_u *)&g_149e4efb0 = 0;
    *(uint64_u *)&g_149e4f030 = 0;
    *(uint64_u *)&g_149e4f040 = 0;
    *(uint32_u *)&g_149e4f260 = 0x3f800000;
    *(uint32_u *)&g_149e4f268 = 0x8cd31456;
    *(uint128_u *)&g_149e4f270 = 0;
    *(uint32_u *)&g_149e4ef14 = 1000;
    *(ptr_u *)&g_149e4efb8 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4f038 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4f048 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4ef80 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4ef20 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4ef70 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4efa8 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4ef30 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4ef98 = (void *)sub_140004380;
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149e4efc8 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4ef40 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4f018 = (void *)sub_140004380;
    *(uint64_u *)&g_149e4f280 = 0x3d4ccccd3d4ccccd;
    *(uint32_u *)&g_149e4f288 = 0x3d4ccccd;
    *(ptr_u *)&g_149e4efd8 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4f028 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4efe8 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4f058 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4eff8 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4f068 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4f008 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4f070 = (void *)sub_1459e9750;
    *(uint64_u *)&g_149e4f078 = v4;
    *(ptr_u *)&g_149e4f080 = (void *)sub_1459e96d0;
    *(ptr_u *)&g_149e4f088 = (void *)&g_149e4f070;
    *(ptr_u *)&g_149e4f0a0 = (void *)sub_1459e9680;
    *(ptr_u *)&g_149e4f090 = (void *)sub_1459e9630;
    *(ptr_u *)&g_149e4f098 = (void *)&g_149e4f080;
    *(ptr_u *)&g_149e4f0b0 = (void *)sub_1459e95a0;
    *(ptr_u *)&g_149e4f0a8 = (void *)&g_149e4f090;
    *(ptr_u *)&g_149e4f0c0 = (void *)sub_1459e9510;
    *(ptr_u *)&g_149e4f0b8 = (void *)&g_149e4f0a0;
    *(ptr_u *)&g_149e4f0c8 = (void *)&g_149e4f0b0;
    *(ptr_u *)&g_149e4f0e0 = (void *)sub_1459af780;
    *(ptr_u *)&g_149e4f0d0 = (void *)sub_1459af7d0;
    *(ptr_u *)&g_149e4f0d8 = (void *)&g_149e4f0c0;
    *(ptr_u *)&g_149e4f0f0 = (void *)sub_1459af820;
    *(ptr_u *)&g_149e4f0e8 = (void *)&g_149e4f0d0;
    *(ptr_u *)&g_149e4f100 = (void *)sub_1459af870;
    *(ptr_u *)&g_149e4f0f8 = (void *)&g_149e4f0e0;
    *(ptr_u *)&g_149e4f108 = (void *)&g_149e4f0f0;
    *(ptr_u *)&g_149e4f120 = (void *)sub_145a57f10;
    *(ptr_u *)&g_149e4f110 = (void *)sub_1459af6c0;
    *(ptr_u *)&g_149e4f118 = (void *)&g_149e4f100;
    *(ptr_u *)&g_149e4f130 = (void *)sub_145a57f60;
    *(ptr_u *)&g_149e4f128 = (void *)&g_149e4f110;
    *(ptr_u *)&g_149e4f140 = (void *)sub_145aa9da0;
    *(ptr_u *)&g_149e4f138 = (void *)&g_149e4f120;
    *(ptr_u *)&g_149e4f148 = (void *)&g_149e4f130;
    *(ptr_u *)&g_149e4f160 = (void *)sub_145aa9d30;
    *(ptr_u *)&g_149e4f150 = (void *)sub_145a57e80;
    *(ptr_u *)&g_149e4f158 = (void *)&g_149e4f140;
    *(ptr_u *)&g_149e4f170 = (void *)sub_145a58040;
    *(ptr_u *)&g_149e4f168 = (void *)&g_149e4f150;
    *(ptr_u *)&g_149e4f180 = (void *)sub_145a58090;
    *(ptr_u *)&g_149e4f178 = (void *)&g_149e4f160;
    *(ptr_u *)&g_149e4f188 = (void *)&g_149e4f170;
    *(ptr_u *)&g_149e4f1a0 = (void *)sub_145a57fb0;
    *(ptr_u *)&g_149e4f190 = (void *)sub_145aa9e60;
    *(ptr_u *)&g_149e4f198 = (void *)&g_149e4f180;
    *(ptr_u *)&g_149e4f1b0 = (void *)sub_145aa9df0;
    *(ptr_u *)&g_149e4f1a8 = (void *)&g_149e4f190;
    *(ptr_u *)&g_149e4f1c0 = (void *)sub_145a1e440;
    *(ptr_u *)&g_149e4f1b8 = (void *)&g_149e4f1a0;
    *(ptr_u *)&g_149e4f1c8 = (void *)&g_149e4f1b0;
    *(ptr_u *)&g_149e4f1e0 = (void *)sub_145a1e4e0;
    *(ptr_u *)&g_149e4f1d0 = (void *)sub_145a1e490;
    *(ptr_u *)&g_149e4f1d8 = (void *)&g_149e4f1c0;
    *(ptr_u *)&g_149e4f1f0 = (void *)sub_145a1e530;
    *(ptr_u *)&g_149e4f1e8 = (void *)&g_149e4f1d0;
    *(ptr_u *)&g_149e4f200 = (void *)sub_145a1e370;
    *(ptr_u *)&g_149e4f1f8 = (void *)&g_149e4f1e0;
    *(ptr_u *)&g_149e4f208 = (void *)&g_149e4f1f0;
    *(ptr_u *)&g_149e4f220 = (void *)sub_145a1e300;
    *(ptr_u *)&g_149e4f210 = (void *)sub_145e714d0;
    *(ptr_u *)&g_149e4f218 = (void *)&g_149e4f200;
    *(ptr_u *)&g_149e4f228 = (void *)&g_149e4f210;
    *(ptr_u *)&g_149e4f230 = (void *)sub_145a58170;
    *(ptr_u *)&g_149e4f240 = (void *)sub_145a581c0;
    *(ptr_u *)&g_149e4f238 = (void *)&g_149e4f220;
    *(ptr_u *)&g_149e4f248 = (void *)&g_149e4f230;
    *(ptr_u *)&g_149e4f250 = (void *)sub_145a580e0;
    *(ptr_u *)&g_149e4f258 = (void *)&g_149e4f240;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e4f250;
    atexit(sub_1447b48f0);
    *(uint32_u *)&g_149e4f290 = 0;
    *(uint64_u *)&g_149e4f298 = 127;
    *(uint64_u *)&g_149e4f2a0 = 127;
    *(uint32_u *)&g_149e4f2a8 = 0;
    *(uint64_u *)&g_149e4f2b0 = 127;
    *(uint64_u *)&g_149e4f2b8 = 127;
    *(uint64_u *)&g_149e4f2c8 = 0;
    *(uint64_u *)&g_149e4f2d8 = 0;
    *(uint64_u *)&g_149e4f2e8 = 0;
    *(uint64_u *)&g_149e4f4c0 = 0;
    *(uint8_t *)&g_149e4f2c0 = 0;
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149e4f2d0 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4f2e0 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4f2f0 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4f2f8 = (void *)sub_1459e9150;
    *(uint64_u *)&g_149e4f300 = v5;
    *(ptr_u *)&g_149e4f308 = (void *)sub_1459e90e0;
    *(ptr_u *)&g_149e4f310 = (void *)&g_149e4f2f8;
    *(ptr_u *)&g_149e4f318 = (void *)sub_1459e94c0;
    *(ptr_u *)&g_149e4f320 = (void *)&g_149e4f308;
    *(uint64_u *)&g_149e4f460 = 0xbe800000be800000;
    *(uint64_u *)((void *)&g_149e4f460 + 8) = 0xbe800000be800000;
    *(ptr_u *)&g_149e4f328 = (void *)sub_145e714e0;
    *(ptr_u *)&g_149e4f330 = (void *)&g_149e4f318;
    *(ptr_u *)&g_149e4f338 = (void *)sub_145e714f0;
    *(ptr_u *)&g_149e4f340 = (void *)&g_149e4f328;
    *(ptr_u *)&g_149e4f348 = (void *)sub_1459e9260;
    *(ptr_u *)&g_149e4f350 = (void *)&g_149e4f338;
    *(ptr_u *)&g_149e4f358 = (void *)sub_1459e9390;
    *(ptr_u *)&g_149e4f360 = (void *)&g_149e4f348;
    *(ptr_u *)&g_149e4f368 = (void *)sub_1459e93e0;
    *(ptr_u *)&g_149e4f370 = (void *)&g_149e4f358;
    *(ptr_u *)&g_149e4f378 = (void *)sub_1459e9300;
    *(ptr_u *)&g_149e4f380 = (void *)&g_149e4f368;
    *(ptr_u *)&g_149e4f388 = (void *)sub_1459e92b0;
    *(ptr_u *)&g_149e4f390 = (void *)&g_149e4f378;
    *(ptr_u *)&g_149e4f398 = (void *)sub_145e71500;
    *(ptr_u *)&g_149e4f3a0 = (void *)&g_149e4f388;
    *(uint64_u *)&g_149e4f470 = 0xbe800000be800000;
    *(uint64_u *)((void *)&g_149e4f470 + 8) = 0x3e8000003e800000;
    *(uint64_u *)&g_149e4f480 = 0x3e800000be800000;
    *(uint64_u *)((void *)&g_149e4f480 + 8) = 0x3e800000be800000;
    *(uint64_u *)&g_149e4f490 = 0x3e8000003e800000;
    *(uint64_u *)((void *)&g_149e4f490 + 8) = 0x3e8000003e800000;
    *(uint64_u *)&g_149e4f4a0 = 0xbe800000be800000;
    *(uint64_u *)((void *)&g_149e4f4a0 + 8) = 0x3e8000003e800000;
    *(uint64_u *)&g_149e4f4b0 = 0x3e800000be800000;
    *(uint64_u *)((void *)&g_149e4f4b0 + 8) = 0x3e800000be800000;
    v6 = *(v256_t *)&g_146180c80;
    *(ptr_u *)&g_149e4f3a8 = (void *)sub_1459e9430;
    *(ptr_u *)&g_149e4f3b0 = (void *)&g_149e4f398;
    *(ptr_u *)&g_149e4f3b8 = (void *)sub_1459e91a0;
    *(ptr_u *)&g_149e4f3c0 = (void *)&g_149e4f3a8;
    *(ptr_u *)&g_149e4f3c8 = (void *)sub_1459e8fd0;
    *(ptr_u *)&g_149e4f3d0 = (void *)&g_149e4f3b8;
    *(ptr_u *)&g_149e4f3d8 = (void *)sub_145e71510;
    *(ptr_u *)&g_149e4f3e0 = (void *)&g_149e4f3c8;
    *(ptr_u *)&g_149e4f3e8 = (void *)sub_1459e9090;
    *(ptr_u *)&g_149e4f3f0 = (void *)&g_149e4f3d8;
    *(ptr_u *)&g_149e4f4c8 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4f4d0 = (void *)sub_14592c890;
    *(ptr_u *)&g_149e4f4d8 = (void *)&g_149e4f3e8;
    *(ptr_u *)&g_149e4f4e0 = (void *)sub_14592c6e0;
    *(ptr_u *)&g_149e4f4e8 = (void *)&g_149e4f4d0;
    *(v256_t *)&g_149e4f400 = v6;
    *(ptr_u *)&g_149e4f4f0 = (void *)sub_14592c730;
    *(ptr_u *)&g_149e4f4f8 = (void *)&g_149e4f4e0;
    *(v256_t *)&g_149e4f420 = v256(0x3e8000003e800000, 0xbe800000be800000, 0x3e8000003e800000, 0xbe800000be800000);
    *(ptr_u *)&g_149e4f500 = (void *)sub_14592c790;
    *(ptr_u *)&g_149e4f508 = (void *)&g_149e4f4f0;
    *(ptr_u *)&g_149e4f510 = (void *)sub_14592c800;
    *(ptr_u *)&g_149e4f518 = (void *)&g_149e4f500;
    *(ptr_u *)&g_149e4f520 = (void *)sub_14592c620;
    *(ptr_u *)&g_149e4f528 = (void *)&g_149e4f510;
    *(ptr_u *)&g_149e4f530 = (void *)sub_14592c5b0;
    *(ptr_u *)&g_149e4f538 = (void *)&g_149e4f520;
    *(ptr_u *)&g_149e4f540 = (void *)sub_14592c540;
    *(ptr_u *)&g_149e4f548 = (void *)&g_149e4f530;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e4f540;
    *(v256_t *)&g_149e4f440 = v256(0x3e800000be800000, 0x3e800000be800000, 0x3e800000be800000, 0x3e800000be800000);
    sub_145c66330();
    atexit(sub_1447b4960);
    v7 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149e4f560 = 0;
    *(uint64_u *)&g_149e4f570 = 0;
    *(uint8_t *)&g_149e4f5a0 = 0;
    *(uint8_t *)&g_149e4f5bf = 0;
    *(uint128_u *)&g_149e4f5a8 = 0;
    *(uint32_u *)&g_149e4f5b8 = 0;
    *(ptr_u *)&g_149e4f568 = (void *)sub_1422a3770;
    *(ptr_u *)&g_149e4f590 = (void *)sub_145aa9eb0;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e4f590;
    *(ptr_u *)&g_149e4f578 = (void *)sub_1447b4980;
    *(ptr_u *)&g_149e4f580 = (void *)sub_145aa9f20;
    *(uint64_u *)&g_149e4f588 = v7;
    *(ptr_u *)&g_149e4f598 = (void *)&g_149e4f580;
    return atexit(sub_1447b49c0);
}
