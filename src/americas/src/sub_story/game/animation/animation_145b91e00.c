#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b91e00.h"
#include "americas/src/sub_story/game/script/script_1400c75d0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_1402e3e10.h"
#include "americas/src/sub_story/game/peds/peds_1402e3ec0.h"
#include "americas/src/sub_story/game/network/network_140301880.h"
#include "americas/src/sub_story/game/audio/audio_140323870.h"
#include "americas/src/sub_story/game/animation/animation_140392f90.h"
#include "americas/src/sub_story/game/task/ai_1403d8d90.h"
#include "americas/src/sub_story/game/network/network_1403db270.h"
#include "americas/src/sub_story/game/peds/peds_140435d90.h"
#include "americas/src/sub_story/game/stats/stats_1404e5810.h"
#include "americas/src/sub_story/game/streaming/streaming_140a57a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1428da7a0.h"
#include "americas/src/sub_story/game/physics/physics_145079db0.h"
#include "americas/src/sub_story/game/network/network_1451189a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522e0b0.h"
#include "americas/src/sub_story/game/animation/animation_14522f510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fd810.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8ac90.h"
#include "americas/src/sub_story/game/animation/animation_145b92530.h"

void sub_145b91e00(struct s_145b91e00_0 *a1)
{
    v256_t v1;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v10, *v12;
    uint128_t v9, v11;
    uint64_t local_60;

    v1 = *(v256_t *)&g_146163040;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v2 = (void *)a1 + 6496;
    v3 = (void *)a1 + 6752;
    v4 = (void *)a1 + 7008;
    v5 = (void *)a1 + 7136;
    v6 = (void *)a1 + 7584;
    v7 = (void *)a1 + 8032;
    *(uint64_u *)((void *)a1 + 32) = 0x3f0000003f000000;
    *(uint64_u *)((void *)a1 + 40) = 0x3f8000003f000000;
    *(uint128_t *)((void *)a1 + 48) = 0;
    a1->f0x40_64 = 0x3ee8ba2e3f800000;
    a1->f0x11df2_8 = 0;
    a1->f0x11df0_16 = 0;
    a1->f0x11dac_64 = 0xff40000000;
    a1->f0x11db4_32 = 255;
    a1->f0x11de8_64 = 0x1ff000001ff;
    *(uint64_u *)((void *)a1 + 0x11dd8) = 0x1ff000001ff;
    *(uint64_u *)((void *)a1 + 0x11de0) = 0x1ff000001ff;
    *(v256_u *)((void *)a1 + 0x11db8) = v1;
    a1->f0x11e3a_8 = 0;
    a1->f0x11e38_16 = 0;
    a1->f0x11df4_64 = 0xff40000000;
    a1->f0x11dfc_32 = 255;
    a1->f0x11e30_64 = 0x1ff000001ff;
    *(uint64_u *)((void *)a1 + 0x11e20) = 0x1ff000001ff;
    *(uint64_u *)((void *)a1 + 0x11e28) = 0x1ff000001ff;
    *(v256_u *)((void *)a1 + 0x11e00) = v1;
    a1->f0x14c_64 = 0x3fc00000;
    v8 = (void *)a1 + 432;
    v9 = *(uint128_t *)v8;
    v10 = (void *)a1 + 448;
    v11 = *(uint128_t *)v10;
    *(uint128_t *)((void *)a1 + 464) = v9;
    *(uint128_t *)((void *)a1 + 480) = v11;
    *(uint128_t *)((void *)a1 + 496) = v9;
    *(uint128_t *)((void *)a1 + 512) = v11;
    a1->f0x1a0_64 = 0;
    *(uint64_u *)v8 = 0x3e19999a3e6147ae;
    *(uint64_u *)(v8 + 8) = 0x3ecccccd3dcccccd;
    *(uint64_u *)v10 = 0x3e99999a3c23d70a;
    *(uint64_u *)(v10 + 8) = 0x40400000;
    a1->f0x180_64 = 0x3e4ccccd3e4ccccd;
    *(uint128_u *)((void *)a1 + 392) = 0;
    a1->f0x198_32 = 0x3f000000;
    a1->f0x19c_16 = 0;
    *(uint64_u *)((void *)a1 + 276) = 0xc2d560ce00000000;
    *(uint64_u *)((void *)a1 + 284) = 0xc2d560ce3b8949c3;
    a1->f0x124_64 = 0xc2d560ce3b8949c3;
    a1->f0x12c_32 = 0x3b8949c3;
    *(uint128_t *)((void *)a1 + 304) = 0;
    *(uint128_u *)((void *)a1 + 316) = 0;
    *(uint64_u *)((void *)a1 + 368) = 0x40000000c0133333;
    *(uint64_u *)((void *)a1 + 376) = 0x47c3500038d1b717;
    *(uint64_u *)((void *)a1 + 528) = 0x4180000000000000;
    *(uint64_u *)((void *)a1 + 536) = 0x418000003f800000;
    a1->f0x220_64 = 0x453b800038d1b717;
    a1->f0x228_32 = 0x41000000;
    a1->f0x22c_8 = 0;
    a1->f0x230_64 = 0x417000003e19999a;
    a1->f0x238_64 = 0x1e41100000;
    a1->f0x240_32 = 0;
    a1->f0x244_8 = 1;
    a1->f0x248_64 = 0x3f80000000000000;
    a1->f0x250_16 = 257;
    a1->f0x254_64 = 0;
    a1->f0x25c_32 = 0;
    a1->f0x260_8 = 1;
    a1->f0x264_64 = 0x3f8000003f800000;
    a1->f0x26c_32 = 0;
    a1->f0x270_8 = 0;
    a1->f0x274_64 = 0;
    v12 = (void *)a1 + 0x10fa0;
    local_60 = (uint64_t)v12;
    *(uint64_u *)((void *)a1 + 784) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 792) = 0x3f0000003f800000;
    *(uint64_u *)((void *)a1 + 816) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 824) = 0x3f0000003f800000;
    *(uint64_u *)((void *)a1 + 800) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 808) = 0x3f0000003f800000;
    *(uint64_u *)((void *)a1 + 832) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 840) = 0x3f8000003f800000;
    *(uint128_t *)((void *)a1 + 848) = 0;
    *(uint128_t *)((void *)a1 + 960) = 0;
    *(uint64_u *)((void *)a1 + 976) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 984) = 0;
    a1->f0x3e0_32 = 0;
    a1->f0x3e4_8 = 0;
    a1->f0x3e6_8 = 0;
    *(uint64_u *)((void *)a1 + 1012) = 0;
    *(uint64_u *)((void *)a1 + 1020) = 0x3f8000003f800000;
    sub_14522e0b0((void *)a1 + 1056);
    sub_14522e0b0((void *)a1 + 1328);
    sub_14522e0b0((void *)a1 + 1600);
    sub_14522e0b0((void *)a1 + 1872);
    sub_14522e0b0((void *)a1 + 2144);
    sub_145079db0(v2);
    sub_145079db0(v3);
    sub_1402e3e10(v4);
    sub_1451189a0(v5);
    sub_1451189a0(v6);
    sub_140323870(v7);
    sub_140253ff0(v12);
    sub_14522e0b0((void *)a1 + 2416);
    sub_14522e0b0((void *)a1 + 2688);
    sub_14522e0b0((void *)a1 + 2960);
    sub_14522e0b0((void *)a1 + 3232);
    sub_14522e0b0((void *)a1 + 3504);
    sub_145079db0((void *)a1 + 6560);
    sub_145079db0((void *)a1 + 6816);
    sub_1402e3e10((void *)a1 + 7040);
    sub_1451189a0((void *)a1 + 7248);
    sub_1451189a0((void *)a1 + 7696);
    sub_140323870((void *)a1 + 8048);
    sub_140253ff0((void *)a1 + 0x10fc0);
    sub_14522e0b0((void *)a1 + 3776);
    sub_14522e0b0((void *)a1 + 4048);
    sub_14522e0b0((void *)a1 + 4320);
    sub_14522e0b0((void *)a1 + 4592);
    sub_14522e0b0((void *)a1 + 4864);
    sub_145079db0((void *)a1 + 6624);
    sub_145079db0((void *)a1 + 6880);
    sub_1402e3e10((void *)a1 + 7072);
    sub_1451189a0((void *)a1 + 7360);
    sub_1451189a0((void *)a1 + 7808);
    sub_140323870((void *)a1 + 8064);
    sub_140253ff0((void *)a1 + 0x10fe0);
    sub_14522e0b0((void *)a1 + 5136);
    sub_14522e0b0((void *)a1 + 5408);
    sub_14522e0b0((void *)a1 + 5680);
    sub_14522e0b0((void *)a1 + 5952);
    sub_14522e0b0((void *)a1 + 6224);
    sub_145079db0((void *)a1 + 6688);
    sub_145079db0((void *)a1 + 6944);
    sub_1402e3e10((void *)a1 + 7104);
    sub_1451189a0((void *)a1 + 7472);
    sub_1451189a0((void *)a1 + 7920);
    sub_140323870((void *)a1 + 8080);
    sub_140253ff0((void *)a1 + 0x11000);
    sub_1402e3ec0((void *)a1 + 8096);
    sub_1402e3ec0((void *)a1 + 8160);
    sub_1402e3ec0((void *)a1 + 8224);
    sub_1402e3ec0((void *)a1 + 8288);
    a1->f0x27a0_32 = 0;
    sub_140301880((void *)a1 + 8352);
    sub_1404e5810((void *)a1 + 0x27a4);
    sub_145a8ad50((void *)a1 + 0x10e00);
    sub_1400c7610((void *)a1 + 0x27b0);
    sub_14020af10((void *)a1 + 0xbef0);
    sub_1458fd8b0((void *)a1 + 0x10ca0);
    sub_1403db270((void *)a1 + 0x10df0);
    sub_145b924c0((void *)a1 + 1028);
    sub_140435d90((void *)a1 + 0x11028);
    sub_140a57a50((void *)a1 + 0x10f70);
    sub_145b92530((void *)a1 + 0x113ac);
    sub_145b924d0((void *)a1 + 0x11218);
    sub_145b92500((void *)a1 + 0x11084);
    *(uint64_u *)((void *)a1 + 248) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 256) = 0x3f8000003f800000;
    a1->f0x108_64 = 0x3f8000003f800000;
    a1->f0x110_8 = 0;
    sub_14522e0b0((void *)a1 + 0x11c40);
    a1->f0x11c44_32 = 0x3f800000;
    a1->f0x11c50_32 = 6;
    a1->f0x11c55_8 = 1;
    a1->f0x11d22_8 = 0;
    a1->f0x11c40_8 = 1;
    a1->f0x11d64_8 = 0;
    a1->f0x11da8_8 = 0;
    a1->f0x11d58_32 = 0x3f800000;
    a1->f0x11d5c_8 = 0;
    a1->f0x11d60_32 = 0;
    a1->f0x11d50_64 = 0x3f8000003f6e147b;
    a1->f0x11e3c_8 = 0;
    a1->f0x11e40_32 = 0xffffffff;
    a1->f0x3e8_64 = 0;
    a1->f0x3f0_8 = 0;
    return;
}

void sub_145b924c0(void *a1)
{
    *(uint8_t *)a1 = 0;
    return;
}

void sub_145b924d0(struct s_145b924d0_0 *a1)
{
    sub_14522f510(a1);
    sub_1403d90c0((void *)a1 + 96);
    a1->f0x190_8 = 0;
    return;
}

void sub_145b92500(struct s_145b92500_0 *a1)
{
    sub_14522f510(a1);
    sub_140393000((void *)a1 + 96);
    a1->f0x190_8 = 0;
    return;
}
