#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140038470.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070c80.h"
#include "americas/src/sub_story/game/scene/scene_140070e00.h"
#include "americas/src/sub_story/game/physics/physics_1400c4e00.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/physics/physics_1401da2c0.h"
#include "americas/src/sub_story/game/peds/peds_140229490.h"
#include "americas/src/sub_story/game/peds/peds_140264220.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c070.h"
#include "americas/src/sub_story/game/system/system_1404aa530.h"
#include "americas/src/sub_story/game/system/system_140511d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b8090.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfbd70.h"
#include "americas/src/sub_story/game/peds/peds_141038990.h"
#include "americas/src/sub_story/game/control/control_141395480.h"
#include "americas/src/sub_story/game/system/system_141663880.h"
#include "americas/src/sub_story/game/physics/physics_1416bb370.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/streaming/streaming_14192a930.h"
#include "americas/src/sub_story/game/vfx/GpuParticleSort.h"
#include "americas/src/sub_story/game/vfx/vfx_141af4530.h"
#include "americas/src/sub_story/game/script/script_141b108f0.h"
#include "americas/src/sub_story/game/network/network_141d61e70.h"
#include "americas/src/sub_story/game/audio/audio_14213d7d0.h"
#include "americas/src/sub_story/game/audio/audio_14213d830.h"
#include "americas/src/sub_story/game/audio/audio_14213d860.h"
#include "americas/src/sub_story/game/audio/audio_14213d920.h"
#include "americas/src/sub_story/game/audio/audio_14213d9d0.h"
#include "americas/src/sub_story/game/audio/audio_14213db90.h"
#include "americas/src/sub_story/game/audio/audio_14213dbf0.h"
#include "americas/src/sub_story/game/audio/audio_14213dca0.h"
#include "americas/src/sub_story/game/audio/audio_14213dd70.h"
#include "americas/src/sub_story/game/system/system_14213df70.h"
#include "americas/src/sub_story/game/system/system_14213e010.h"
#include "americas/src/sub_story/game/system/system_14213e060.h"
#include "americas/src/sub_story/game/system/system_14213e0c0.h"
#include "americas/src/sub_story/game/system/system_14213e130.h"
#include "americas/src/sub_story/game/system/system_14213e1c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/audio/audio_144ad1150.h"
#include "americas/src/sub_story/game/network/network_1455d89b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14583c990.h"
#include "americas/src/sub_story/game/audio/audio_1458be040.h"
#include "americas/src/sub_story/game/audio/audio_1458be0d0.h"
#include "americas/src/sub_story/game/text/text_145983ef0.h"
#include "americas/src/sub_story/game/physics/physics_145a00b70.h"
#include "americas/src/sub_story/game/animation/animation_145a5e8a0.h"
#include "americas/src/sub_story/game/task/ai_145a963c0.h"
#include "americas/src/sub_story/game/stats/stats_145aaa1b0.h"
#include "americas/src/sub_story/game/text/text_145b12690.h"
#include "americas/src/sub_story/game/text/text_145b127e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b12930.h"
#include "americas/src/sub_story/game/text/text_145e8c4e0.h"
#include "americas/src/sub_story/game/text/text_145e8c510.h"
#include "americas/src/sub_story/game/text/text_145e8c550.h"
#include "americas/src/sub_story/game/text/text_145e8c5c0.h"
#include "americas/src/sub_story/game/text/text_145e8c610.h"
#include "americas/src/sub_story/game/text/text_145e8c620.h"
#include "americas/src/sub_story/game/text/text_145e8c630.h"
#include "americas/src/sub_story/game/text/text_145e8c640.h"
#include "americas/src/sub_story/game/text/text_145e8c650.h"
#include "americas/src/sub_story/game/text/text_145e8c660.h"
#include "americas/src/sub_story/game/text/text_145e8c670.h"
#include "americas/src/sub_story/game/text/text_145e8c6c0.h"
#include "americas/src/sub_story/game/text/text_145e8c710.h"
#include "americas/src/sub_story/game/text/text_145e8c750.h"
#include "americas/src/sub_story/game/text/text_145e8c7a0.h"
#include "americas/src/sub_story/game/text/text_145e8c7b0.h"
#include "americas/src/sub_story/game/text/text_145e8c820.h"
#include "americas/src/sub_story/game/text/text_145e8c8c0.h"
#include "americas/src/sub_story/game/text/text_145e8c940.h"
#include "americas/src/sub_story/game/system/system_145e8c9b0.h"
#include "americas/src/sub_story/game/text/text_145e8ca10.h"
#include "americas/src/sub_story/game/text/text_145e8ca80.h"
#include "americas/src/sub_story/game/text/text_145e8caf0.h"
#include "americas/src/sub_story/game/text/text_145e8cb20.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8ccd0.h"
#include "americas/src/sub_story/game/system/system_145e8cd40.h"
#include "americas/src/sub_story/game/system/system_145e8cda0.h"
#include "americas/src/sub_story/game/system/system_145e8ce00.h"
#include "americas/src/sub_story/game/system/system_145e8ce60.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8cec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8cf30.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8cf80.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8d010.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8d0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8d120.h"

uint64_t sub_144acf8d0(void)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v10, v12, v13, v21, v22, v23, v24;
    void *v6;
    struct s_144acf8d0_36 *v9;
    uint8_t v11;
    uint128_t v14, v15, v16, v17, v18, v19, v20;
    uint128_t local_68;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14a924838 = (void *)sub_145e8c4e0;
    *(uint128_t *)&g_14a9248d0 = 0;
    *(uint128_t *)&g_14a9248b0 = 0;
    *(uint64_u *)&g_14a9248c0 = 0x34d6ded734d6ded7;
    *(uint64_u *)&g_14a9248f0 = 0;
    *(uint64_u *)&g_14a924900 = 0;
    *(uint64_u *)&g_14a924958 = 0;
    *(uint32_u *)&g_14a924960 = 0;
    *(ptr_u *)&g_14a9248f8 = (void *)sub_144083f70;
    *(ptr_u *)&g_14a924908 = (void *)sub_144083f30;
    *(uint8_t *)&g_14a924950 = 1;
    *(uint64_u *)&g_14a924840 = v1;
    *(uint64_u *)&g_14a924890 = 0x42c8000042c80000;
    *(uint64_u *)((void *)&g_14a924890 + 8) = 0x42c8000042c80000;
    *(uint64_u *)&g_14a9248a0 = 0xce8e57a7ce8e57a7;
    *(uint64_u *)&g_14a924850 = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_14a924850 + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_14a924860 = 0xe5480b3be5480b3b;
    *(uint64_u *)&g_14a924870 = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_14a924870 + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_14a924880 = 0xd7c1e22bd7c1e22b;
    *(uint32_u *)&g_14a9248a8 = 1;
    *(uint64_u *)&g_14a9248e0 = 0xff864d6cff864d6c;
    *(uint32_u *)&g_14a924868 = 3;
    *(uint32_u *)&g_14a924888 = 3;
    *(uint32_u *)&g_14a9248c8 = 3;
    *(uint32_u *)&g_14a9248e8 = 3;
    *(ptr_u *)&g_14a924930 = (void *)sub_145aaa220;
    *(ptr_u *)&g_14a924910 = (void *)sub_145e8c4f0;
    *(ptr_u *)&g_14a924918 = (void *)&g_14a924838;
    *(ptr_u *)&g_14a924940 = (void *)sub_145aaa1b0;
    *(ptr_u *)&g_14a924920 = (void *)sub_145e8c500;
    *(ptr_u *)&g_14a924928 = (void *)&g_14a924910;
    *(ptr_u *)&g_14a924938 = (void *)&g_14a924920;
    *(ptr_u *)&g_14a924948 = (void *)&g_14a924930;
    *(ptr_u *)&g_14abce390 = (void *)&g_14a924940;
    atexit(sub_144ad1150);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint128_t *)&g_14a9249a0 = 0;
    *(uint64_u *)&g_14a924a60 = 0x42c8000042c80000;
    *(uint64_u *)((void *)&g_14a924a60 + 8) = 0x42c8000042c80000;
    *(uint64_u *)&g_14a924a20 = 0x42c8000042c80000;
    *(uint64_u *)((void *)&g_14a924a20 + 8) = 0x42c8000042c80000;
    *(uint64_u *)&g_14a924a40 = 0x42c8000042c80000;
    *(uint64_u *)((void *)&g_14a924a40 + 8) = 0x42c8000042c80000;
    *(uint64_u *)&g_14a924b90 = 0;
    *(uint64_u *)&g_14a924a80 = 0x42c8000042c80000;
    *(uint64_u *)((void *)&g_14a924a80 + 8) = 0x42c8000042c80000;
    *(uint128_t *)&g_14a924aa0 = 0;
    *(ptr_u *)&g_14a924968 = (void *)sub_145e8c510;
    *(ptr_u *)&g_14abce390 = (void *)&g_14a924968;
    *(uint64_u *)&g_14a924970 = v2;
    *(uint64_u *)&g_14a9249b0 = 0xe00e5025e00e5025;
    *(uint32_u *)&g_14a9249b8 = 1;
    *(uint64_u *)&g_14a9249c0 = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_14a9249c0 + 8) = 0;
    *(uint64_u *)&g_14a9249d0 = 0x9fc4652b9fc4652b;
    *(uint64_u *)&g_14a924980 = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_14a924980 + 8) = 0;
    *(uint64_u *)&g_14a924990 = 0x61c5031861c50318;
    *(uint64_u *)&g_14a9249e0 = 0x3f800000;
    *(uint64_u *)((void *)&g_14a9249e0 + 8) = 0;
    *(uint64_u *)&g_14a9249f0 = 0x6085507860855078;
    *(uint64_u *)&g_14a924a00 = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_14a924a00 + 8) = 0;
    *(uint64_u *)&g_14a924a10 = 0xc9fe6abbc9fe6abb;
    *(uint32_u *)&g_14a9249d8 = 1;
    *(uint32_u *)&g_14a9249f8 = 0;
    *(uint32_u *)&g_14a924a18 = 1;
    *(uint64_u *)&g_14a924a70 = 0xdd18b4f2dd18b4f2;
    *(uint64_u *)&g_14a924a30 = 0x4af0ffa14af0ffa1;
    *(uint64_u *)&g_14a924a50 = 0xa83b53f0a83b53f0;
    *(uint32_u *)&g_14a924998 = 2;
    *(uint32_u *)&g_14a924a38 = 2;
    *(uint32_u *)&g_14a924a58 = 2;
    *(uint32_u *)&g_14a924a78 = 2;
    *(uint8_t *)&g_14a924b98 = 255;
    *(uint64_u *)&g_14a924ba0 = 0;
    *(uint8_t *)&g_14a924ba8 = 255;
    *(uint64_u *)&g_14a924bb0 = 0;
    *(uint8_t *)&g_14a924bb8 = 255;
    *(uint64_u *)&g_14a924bc0 = 0;
    *(uint8_t *)&g_14a924bc8 = 255;
    *(uint64_u *)&g_14a924bd0 = 0;
    *(uint8_t *)&g_14a924bd8 = 255;
    *(uint64_u *)&g_14a924be0 = 0;
    *(uint8_t *)&g_14a924be8 = 255;
    *(uint64_u *)&g_14a924bf0 = 0;
    *(uint8_t *)&g_14a924bf8 = 255;
    *(uint64_u *)&g_14a924c00 = 0;
    *(uint8_t *)&g_14a924c08 = 255;
    *(uint64_u *)&g_14a924c10 = 0;
    *(uint8_t *)&g_14a924c18 = 255;
    *(uint64_u *)&g_14a924c20 = 0;
    *(uint8_t *)&g_14a924c28 = 255;
    *(uint64_u *)&g_14a924c30 = 0;
    *(uint8_t *)&g_14a924c38 = 255;
    *(uint64_u *)&g_14a924c40 = 0;
    *(uint8_t *)&g_14a924c48 = 255;
    *(uint64_u *)&g_14a924c50 = 0;
    *(uint8_t *)&g_14a924c58 = 255;
    *(uint64_u *)&g_14a924c60 = 0;
    *(uint8_t *)&g_14a924c68 = 255;
    *(uint64_u *)&g_14a924c70 = 0;
    *(uint8_t *)&g_14a924c78 = 255;
    *(uint64_u *)&g_14a924c80 = 0;
    *(uint8_t *)&g_14a924c88 = 255;
    *(uint64_u *)&g_14a924c90 = 0;
    *(uint8_t *)&g_14a924c98 = 255;
    *(uint64_u *)&g_14a924ca0 = 0;
    *(uint8_t *)&g_14a924ca8 = 255;
    *(uint64_u *)&g_14a924cb0 = 0;
    *(uint8_t *)&g_14a924cb8 = 255;
    *(uint64_u *)&g_14a924cc0 = 0;
    *(uint8_t *)&g_14a924cc8 = 255;
    *(uint64_u *)&g_14a924cd0 = 0;
    *(uint8_t *)&g_14a924cd8 = 255;
    *(uint64_u *)&g_14a924ce0 = 0;
    *(uint8_t *)&g_14a924ce8 = 255;
    *(uint64_u *)&g_14a924cf0 = 0;
    *(uint8_t *)&g_14a924cf8 = 255;
    *(uint64_u *)&g_14a924d00 = 0;
    *(uint8_t *)&g_14a924d08 = 255;
    *(uint64_u *)&g_14a924d10 = 0;
    *(uint8_t *)&g_14a924d18 = 255;
    *(uint64_u *)&g_14a924d20 = 0;
    *(uint8_t *)&g_14a924d28 = 255;
    *(uint64_u *)&g_14a924d30 = 0;
    *(uint8_t *)&g_14a924d38 = 255;
    *(uint64_u *)&g_14a924d40 = 0;
    *(uint8_t *)&g_14a924d48 = 255;
    *(uint64_u *)&g_14a924d50 = 0;
    *(uint8_t *)&g_14a924d58 = 255;
    *(uint64_u *)&g_14a924d60 = 0;
    *(uint8_t *)&g_14a924d68 = 255;
    *(uint64_u *)&g_14a924a90 = 0xe511bc23e511bc23;
    *(uint64_u *)&g_14a924ab0 = 0xd2df1fa0d2df1fa0;
    *(ptr_u *)&g_14a924d70 = (void *)&g_1466d0d18;
    *(uint64_u *)&g_14a924d78 = 0;
    *(uint32_u *)&g_14a924d80 = 0;
    *(uint32_u *)&g_14a924a98 = 0;
    *(uint32_u *)&g_14a924ab8 = 1;
    *(uint8_t *)&g_14a924d88 = 1;
    atexit(sub_144ad1160);
    v3 = 0;
    do {
        sub_141af4530((void *)&g_14a924d98 + v3);
        v3 = v3 + 3;
    } while (v3 != 1536);
    v4 = 24;
    do {
        *(uint64_u *)(g_14a925408 + v4) = 0x7fffffff7fffffff;
        *(uint64_u *)(g_14a925408 + v4 + 8) = 0x800000017fffffff;
        *(uint64_u *)(g_14a925418 + v4) = 0x8000000180000001;
        *(uint32_u *)(g_14a925420 + v4) = 0;
        v4 = v4 + 28;
    } while (v4 != 0x3818);
    v5 = 0;
    do {
        *(uint64_u *)(g_14a928c20 + v5) = 0x7fffffff7fffffff;
        *(uint64_u *)(g_14a928c20 + v5 + 8) = 0x800000017fffffff;
        *(uint64_u *)(g_14a928c30 + v5) = 0x8000000180000001;
        *(uint32_u *)(g_14a928c38 + v5) = 0;
        v5 = v5 + 28;
    } while (v5 != 0x3800);
    *(uint128_u *)&g_14a92d474 = 0;
    *(uint128_u *)&g_14a92d468 = 0;
    *(uint128_u *)&g_14a92d488 = 0;
    *(uint128_u *)&g_14a92d494 = 0;
    *(uint8_t *)&g_14a92d4a4 = 1;
    v6 = (void *)*(uint64_t __seg_gs *)0x58;
    v7 = *(uint64_u *)v6 + 5192;
    if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = *(uint64_u *)v7;
        if (v8 == 0) {
            *(v256_t *)&g_14a92d520 = v256(0, 0, 0, 0);
            *(v256_t *)&g_14a92d500 = v256(0, 0, 0, 0);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = *(uint64_u *)v7;
        }
        if (v8 == 0) {
            *(v256_t *)&g_14a92d560 = v256(0, 0, 0, 0);
            *(v256_t *)&g_14a92d540 = v256(0, 0, 0, 0);
        }
        v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v10 = *(uint64_u *)&g_14abce390;
        *(ptr_u *)&g_14abce390 = (void *)&g_14a92d6b0;
        *(uint64_u *)&g_14a924b40 = 0;
        *(uint16_u *)&g_14a924b48 = 0;
        v11 = v9->f0x8_8;
        *(ptr_u *)&g_14a92d690 = (void *)sub_145e8c520;
        *(uint64_u *)&g_14a92d698 = v10;
        *(ptr_u *)&g_14a92d6a0 = (void *)sub_145e8c530;
        *(ptr_u *)&g_14a92d6a8 = (void *)&g_14a92d690;
        *(ptr_u *)&g_14a92d6b0 = (void *)sub_145e8c540;
        *(ptr_u *)&g_14a92d6b8 = (void *)&g_14a92d6a0;
        if (v11 != 0) {
            v12 = (uint64_t)&g_14a92d6b0;
        } else {
            ((void (*)(FD_ANYARGS))sub_1455db994)(160);
            v12 = *(uint64_u *)&g_14abce390;
        }
    } else {
        if (*(uint64_u *)v7 == 0) {
            *(v256_t *)&g_14a92d560 = v256(0, 0, 0, 0);
            *(v256_t *)&g_14a92d540 = v256(0, 0, 0, 0);
            *(v256_t *)&g_14a92d520 = v256(0, 0, 0, 0);
            *(v256_t *)&g_14a92d500 = v256(0, 0, 0, 0);
        }
        v13 = *(uint64_u *)&g_14abce390;
        *(ptr_u *)&g_14a92d690 = (void *)sub_145e8c520;
        *(ptr_u *)&g_14a92d6a0 = (void *)sub_145e8c530;
        *(ptr_u *)&g_14abce390 = (void *)&g_14a92d6b0;
        *(ptr_u *)&g_14a92d6a8 = (void *)&g_14a92d690;
        *(ptr_u *)&g_14a92d6b0 = (void *)sub_145e8c540;
        *(uint64_u *)&g_14a92d698 = v13;
        *(ptr_u *)&g_14a92d6b8 = (void *)&g_14a92d6a0;
        v12 = (uint64_t)&g_14a92d6b0;
    }
    *(uint128_t *)&g_14a924b40 = 0;
    __unknown("unlifted vcvtps2ph",   u128(0x3f80000000000000, 0x0),   u128(0x3f80000000000000, 0x0),   &v14);
    *(uint64_u *)&g_14a924b50 = v14;
    *(uint64_u *)&g_14a924b58 = 0x3f800000;
    *(uint64_u *)((void *)&g_14a924b58 + 8) = 0x3f800000;
    *(uint16_u *)&g_14a924b68 = 0xffff;
    *(uint16_u *)&g_14a924b6c = 0x3c00;
    *(v256_u *)&g_14a924ac0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a924ad0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14a924af0 = 0;
    *(uint64_u *)((void *)&g_14a924af0 + 8) = 0x7fc0000000000000;
    *(uint128_t *)&g_14a924b00 = 0;
    local_68 = u128(0x3f800000, 0x0);
    sub_1455d89b0(&g_14a924ac0, &local_68);
    *(uint64_u *)&g_14a92d820 = 0x3f800000;
    *(ptr_u *)&g_14a92d6f0 = (void *)sub_141b10900;
    __unknown("unlifted vcvtps2ph",   u128(0x3f8000003f800000, 0x3f8000003f800000),   0,   &v15);
    v16 = (uint64_t)v15;
    *(uint128_u *)&g_14a924b18 = v_shuffle64x2(v16, v16, 0, 0);
    __unknown("unlifted vcvtps2ph",   0.0,   0,   &v17);
    *(uint64_u *)&g_14a924b28 = v17;
    __unknown("unlifted vcvtps2ph",   0,   &v18);
    *(uint64_u *)&g_14a924b30 = 0xffff000000000000;
    *(uint32_u *)&g_14a924b38 = 0xffff;
    *(uint8_t *)&g_14a924b3c = 0;
    *(uint16_u *)&g_14a924b6a = 0xffff;
    *(uint8_t *)&g_14a924b4b = *(uint8_t *)&g_14a924b4b | 0x24;
    *(uint64_u *)&g_14a92d6c0 = 0;
    *(ptr_u *)&g_14a92d6c8 = (void *)sub_140004380;
    *(uint64_u *)&g_14a92d6d0 = 0;
    *(uint64_u *)&g_14a92d720 = 0;
    *(uint64_u *)&g_14a92d740 = 0;
    *(uint64_u *)&g_14a92d760 = 0;
    *(uint64_u *)&g_14a92d780 = 0;
    *(uint64_u *)&g_14a92d7a0 = 0;
    *(uint64_u *)&g_14a92d7b0 = 0;
    *(uint64_u *)&g_14a92da58 = 0;
    *(uint64_u *)&g_14a92d730 = 0;
    *(uint64_u *)&g_14a92d750 = 0;
    *(uint64_u *)&g_14a92d770 = 0;
    *(uint64_u *)&g_14a92d828 = 0;
    *(uint64_u *)&g_14a92da98 = 0;
    *(uint64_u *)&g_14a92daa8 = 0;
    *(uint64_u *)&g_14a92d790 = 0;
    *(uint64_u *)&g_14a92d818 = 0;
    *(uint32_u *)&g_14a92d830 = 0;
    *(ptr_u *)&g_14a92daa0 = (void *)sub_144083f70;
    *(ptr_u *)&g_14a92dab0 = (void *)sub_144083f30;
    *(ptr_u *)&g_14a92d6d8 = (void *)sub_140004380;
    *(ptr_u *)&g_14a92d6e0 = (void *)sub_14583ce10;
    *(uint64_u *)&g_14a92d6e8 = v12;
    *(ptr_u *)&g_14a92d6f8 = (void *)&g_14a92d6e0;
    *(ptr_u *)&g_14a92d700 = (void *)sub_145e8c550;
    *(ptr_u *)&g_14a92d708 = (void *)&g_14a92d6f0;
    *(ptr_u *)&g_14a92d728 = (void *)sub_140004380;
    *(ptr_u *)&g_14a92d748 = (void *)sub_140004380;
    *(ptr_u *)&g_14a92d768 = (void *)sub_140004380;
    *(ptr_u *)&g_14a92d788 = (void *)sub_140004380;
    *(ptr_u *)&g_14a92d7a8 = (void *)sub_140004380;
    *(ptr_u *)&g_14a92d710 = (void *)sub_145e8c5c0;
    *(ptr_u *)&g_14a92d718 = (void *)&g_14a92d700;
    *(ptr_u *)&g_14a92d7b8 = (void *)sub_140004380;
    *(ptr_u *)&g_14a92d738 = (void *)sub_140004380;
    *(ptr_u *)&g_14a92d7c0 = (void *)sub_145983fc0;
    *(ptr_u *)&g_14a92d7c8 = (void *)&g_14a92d710;
    *(ptr_u *)&g_14a92d758 = (void *)sub_140004380;
    *(ptr_u *)&g_14a92d7d0 = (void *)sub_145b12690;
    *(ptr_u *)&g_14a92d7d8 = (void *)&g_14a92d7c0;
    *(ptr_u *)&g_14a92d778 = (void *)sub_140004380;
    *(ptr_u *)&g_14a92d7e0 = (void *)sub_145984110;
    *(ptr_u *)&g_14a92d7e8 = (void *)&g_14a92d7d0;
    *(ptr_u *)&g_14a92d798 = (void *)sub_140004380;
    *(ptr_u *)&g_14a92d7f0 = (void *)sub_145b127e0;
    *(ptr_u *)&g_14a92d7f8 = (void *)&g_14a92d7e0;
    *(ptr_u *)&g_14a92d800 = (void *)sub_145b12930;
    *(ptr_u *)&g_14a92d808 = (void *)&g_14a92d7f0;
    *(ptr_u *)&g_14a92d838 = (void *)sub_14192a940;
    *(ptr_u *)&g_14a92d840 = (void *)&g_14a92d800;
    *(ptr_u *)&g_14a92da48 = (void *)sub_145e8c610;
    *(ptr_u *)&g_14a92da50 = (void *)&g_14a92d838;
    *(ptr_u *)&g_14a92da60 = (void *)sub_140004380;
    *(ptr_u *)&g_14a92da68 = (void *)sub_145a5e910;
    *(ptr_u *)&g_14a92da70 = (void *)&g_14a92da48;
    *(ptr_u *)&g_14a92da78 = (void *)sub_145a5e8a0;
    *(ptr_u *)&g_14a92da80 = (void *)&g_14a92da68;
    *(ptr_u *)&g_14a92da88 = (void *)sub_145983ef0;
    *(ptr_u *)&g_14a92da90 = (void *)&g_14a92da78;
    *(ptr_u *)&g_14a92dab8 = (void *)sub_145e8c620;
    *(ptr_u *)&g_14abce390 = (void *)&g_14a92da88;
    *(ptr_u *)&g_14a92dac0 = (void *)&g_14a92da88;
    *(ptr_u *)&g_14a92dac8 = (void *)sub_145e8c630;
    *(ptr_u *)&g_14a92dad0 = (void *)&g_14a92dab8;
    *(ptr_u *)&g_14a92dad8 = (void *)sub_145e8c640;
    *(ptr_u *)&g_14a92dae0 = (void *)&g_14a92dac8;
    *(ptr_u *)&g_14a92dae8 = (void *)sub_145e8c650;
    *(ptr_u *)&g_14a92daf0 = (void *)&g_14a92dad8;
    *(ptr_u *)&g_14a92daf8 = (void *)sub_145a5e980;
    *(ptr_u *)&g_14a92db00 = (void *)&g_14a92dae8;
    *(ptr_u *)&g_14a92db78 = (void *)sub_145e8c660;
    *(ptr_u *)&g_14a92db80 = (void *)&g_14a92daf8;
    *(uint16_u *)&g_14a92d810 = v18;
    __unknown("unlifted vcvtps2ph",   0x3f800000,   &v19);
    *(uint16_u *)&g_14a92d812 = v19;
    __unknown("unlifted vcvtps2ph",   2.0f,   &v20);
    *(uint16_u *)&g_14a92d814 = v20;
    v21 = 0;
    do {
        *(uint128_u *)(g_14a92db9c + v21) = 0;
        *(uint128_t *)(g_14a92db90 + v21) = 0;
        v21 = v21 + 32;
    } while (v21 != 2880);
    *(ptr_u *)&g_14a92e6f0 = (void *)sub_145e8c6c0;
    *(uint64_u *)&g_14a92e6d0 = 0;
    *(ptr_u *)&g_14a92e6d8 = (void *)sub_140004380;
    *(ptr_u *)&g_14a92e6e0 = (void *)sub_145e8c670;
    *(ptr_u *)&g_14a92e970 = (void *)sub_145e8c710;
    *(uint64_u *)&g_14a92e990 = 0;
    *(uint64_u *)&g_14a92e980 = 0;
    *(uint64_u *)&g_14a92e9a0 = 0;
    *(ptr_u *)&g_14a92e998 = (void *)sub_140004380;
    *(ptr_u *)&g_14a92e6e8 = (void *)&g_14a92db78;
    *(ptr_u *)&g_14a92e6f8 = (void *)&g_14a92e6e0;
    *(ptr_u *)&g_14a92e988 = (void *)sub_140004380;
    *(ptr_u *)&g_14a92e9b0 = (void *)sub_145e8c720;
    *(ptr_u *)&g_14a92e978 = (void *)&g_14a92e6f0;
    *(ptr_u *)&g_14a92e9a8 = (void *)sub_140004380;
    *(ptr_u *)&g_14a92e9b8 = (void *)&g_14a92e970;
    *(ptr_u *)&g_14a92e9c0 = (void *)sub_145e8c730;
    *(ptr_u *)&g_14a92e9d0 = (void *)sub_145e8c740;
    *(ptr_u *)&g_14a92e9c8 = (void *)&g_14a92e9b0;
    *(ptr_u *)&g_14a92e9d8 = (void *)&g_14a92e9c0;
    *(ptr_u *)&g_14a92e9f0 = (void *)sub_145a96570;
    *(ptr_u *)&g_14a92e9e0 = (void *)sub_145a964b0;
    *(ptr_u *)&g_14a92e9e8 = (void *)&g_14a92e9d0;
    *(ptr_u *)&g_14a92e9f8 = (void *)&g_14a92e9e0;
    *(ptr_u *)&g_14a92ea00 = (void *)sub_145a96500;
    *(ptr_u *)&g_14a92ea10 = (void *)sub_145a963c0;
    *(ptr_u *)&g_14a92ea08 = (void *)&g_14a92e9f0;
    *(ptr_u *)&g_14a92ea18 = (void *)&g_14a92ea00;
    *(ptr_u *)&g_14abce390 = (void *)&g_14a92ea10;
    sub_141d61e70();
    atexit(sub_144ad1170);
    *(uint32_u *)&g_14a942b50 = 0;
    *(uint64_u *)&g_14a942b58 = 127;
    *(uint64_u *)&g_14a942b60 = 127;
    *(uint64_u *)&g_14a943090 = 0;
    *(uint64_u *)&g_14a9430a0 = 0;
    *(uint64_u *)&g_14a9430b0 = 0;
    *(uint32_u *)&g_14a9246f0 = 0;
    *(uint64_u *)&g_14a924730 = 0;
    *(uint32_u *)&g_14a924738 = 0;
    *(uint64_u *)&g_14a942b80 = 0;
    *(uint64_u *)&g_14a942ba0 = 0;
    *(uint64_u *)&g_14a942bc0 = 0;
    *(uint64_u *)&g_14a942be0 = 0;
    *(uint64_u *)&g_14a942c00 = 0;
    *(uint64_u *)&g_14a942c20 = 0;
    *(uint64_u *)&g_14a942c40 = 0;
    *(uint64_u *)&g_14a942c60 = 0;
    *(uint64_u *)&g_14a942c80 = 0;
    *(uint64_u *)&g_14a942ca0 = 0;
    *(uint64_u *)&g_14a942cc0 = 0;
    *(uint64_u *)&g_14a942ce0 = 0;
    *(uint64_u *)&g_14a942d00 = 0;
    *(uint64_u *)&g_14a942d20 = 0;
    *(uint64_u *)&g_14a942d40 = 0;
    *(uint64_u *)&g_14a942d60 = 0;
    *(uint64_u *)&g_14a942d80 = 0;
    *(uint64_u *)&g_14a942da0 = 0;
    *(uint64_u *)&g_14a942dc0 = 0;
    *(uint64_u *)&g_14a942de0 = 0;
    *(uint64_u *)&g_14a942e00 = 0;
    *(uint64_u *)&g_14a942e20 = 0;
    *(uint64_u *)&g_14a942e40 = 0;
    *(uint64_u *)&g_14a942e80 = 0;
    *(uint64_u *)&g_14a942ee0 = 0;
    *(uint64_u *)&g_14a942f00 = 0;
    *(uint64_u *)&g_14a9430c0 = 0;
    *(uint64_u *)&g_14a9430d0 = 0;
    *(uint64_u *)&g_14a9430e0 = 0;
    *(uint64_u *)&g_14a9430f0 = 0;
    *(uint64_u *)&g_14a943100 = 0;
    *(uint64_u *)&g_14a943110 = 0;
    *(uint64_u *)&g_14a942b90 = 0;
    *(uint64_u *)&g_14a942bb0 = 0;
    *(uint64_u *)&g_14a942bd0 = 0;
    *(uint64_u *)&g_14a942bf0 = 0;
    *(uint64_u *)&g_14a942c10 = 0;
    *(uint64_u *)&g_14a942c30 = 0;
    *(uint64_u *)&g_14a942c50 = 0;
    *(uint64_u *)&g_14a942c70 = 0;
    *(uint64_u *)&g_14a942c90 = 0;
    *(uint64_u *)&g_14a942cb0 = 0;
    *(uint64_u *)&g_14a942cd0 = 0;
    *(uint64_u *)&g_14a942cf0 = 0;
    *(uint64_u *)&g_14a942d10 = 0;
    *(uint64_u *)&g_14a942d30 = 0;
    *(uint64_u *)&g_14a942d50 = 0;
    *(uint64_u *)&g_14a942d70 = 0;
    *(uint64_u *)&g_14a942d90 = 0;
    *(uint64_u *)&g_14a942db0 = 0;
    *(uint64_u *)&g_14a942dd0 = 0;
    *(uint64_u *)&g_14a942df0 = 0;
    *(uint64_u *)&g_14a942e10 = 0;
    *(uint64_u *)&g_14a942e30 = 0;
    *(uint64_u *)&g_14a942e50 = 0;
    *(uint64_u *)&g_14a942e90 = 0;
    *(uint64_u *)&g_14a942ef0 = 0;
    *(uint64_u *)&g_14a942f10 = 0;
    *(ptr_u *)&g_14a9430c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_14a9430d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_14a9430e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_14a9430f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_14a943108 = (void *)sub_144083f70;
    *(ptr_u *)&g_14a943118 = (void *)sub_144083f30;
    v22 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14a943098 = (void *)sub_140004380;
    *(ptr_u *)&g_14a943080 = (void *)sub_145e8c750;
    *(ptr_u *)&g_14a9430a8 = (void *)sub_140004380;
    *(ptr_u *)&g_14a9430b8 = (void *)sub_140004380;
    *(ptr_u *)&g_14a943120 = (void *)sub_145e8c7a0;
    *(ptr_u *)&g_14a943128 = (void *)&g_14a943080;
    *(ptr_u *)&g_14a943130 = (void *)sub_145a00c50;
    *(ptr_u *)&g_14a943150 = (void *)sub_145a00dd0;
    *(ptr_u *)&g_14a943140 = (void *)sub_145a00d10;
    *(ptr_u *)&g_14a943148 = (void *)&g_14a943130;
    *(ptr_u *)&g_14a943160 = (void *)sub_145a00e90;
    *(uint64_u *)&g_14a943088 = v22;
    *(ptr_u *)&g_14a943170 = (void *)sub_145a00ca0;
    *(ptr_u *)&g_14a943168 = (void *)&g_14a943150;
    *(ptr_u *)&g_14a943190 = (void *)sub_145a00e20;
    *(ptr_u *)&g_14a943138 = (void *)&g_14a943120;
    *(ptr_u *)&g_14a943180 = (void *)sub_145a00d60;
    *(ptr_u *)&g_14a943188 = (void *)&g_14a943170;
    *(ptr_u *)&g_14a9431a0 = (void *)sub_145a00f50;
    *(ptr_u *)&g_14a943158 = (void *)&g_14a943140;
    *(ptr_u *)&g_14a9431b0 = (void *)sub_145a00ee0;
    *(ptr_u *)&g_14a9431a8 = (void *)&g_14a943190;
    *(ptr_u *)&g_14a943178 = (void *)&g_14a943160;
    *(ptr_u *)&g_14a9431c0 = (void *)sub_145a00b70;
    *(ptr_u *)&g_14a9431c8 = (void *)&g_14a9431b0;
    *(ptr_u *)&g_14a943198 = (void *)&g_14a943180;
    *(ptr_u *)&g_14a9431b8 = (void *)&g_14a9431a0;
    *(ptr_u *)&g_14abce390 = (void *)&g_14a9431c0;
    *(uint8_t *)&g_14a924728 = 1;
    *(uint64_u *)&g_14a924748 = 0;
    *(uint32_u *)&g_14a924750 = 0;
    *(uint8_t *)&g_14a924740 = 1;
    *(uint64_u *)&g_14a924760 = 0;
    *(uint32_u *)&g_14a924768 = 0;
    *(uint8_t *)&g_14a924758 = 1;
    *(uint16_u *)&g_14a924820 = 0;
    *(uint64_u *)&g_14a924824 = 0x100000001;
    atexit(sub_144ad1180);
    v23 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14a943550 = 0;
    *(ptr_u *)&g_14a9431e8 = (void *)sub_141663890;
    *(ptr_u *)&g_14a9431f8 = (void *)sub_145e8c7b0;
    *(uint128_t *)&g_14a943260 = 0;
    *(uint128_t *)&g_14a943280 = 0;
    *(uint128_t *)&g_14a9432b0 = 0;
    *(uint128_t *)&g_14a9432f0 = 0;
    *(ptr_u *)&g_14a9431d8 = (void *)sub_1458be0e0;
    *(uint128_t *)&g_14a943380 = 0;
    *(uint128_t *)&g_14a9433a0 = 0;
    *(uint128_t *)&g_14a9433d0 = 0;
    *(uint128_t *)&g_14a9433f0 = 0;
    *(uint128_t *)&g_14a9434a0 = 0;
    *(uint128_t *)&g_14a9434c0 = 0;
    *(uint128_t *)&g_14a9434f0 = 0;
    *(uint128_t *)&g_14a943580 = 0;
    *(uint128_u *)&g_14a9435b0 = 0;
    *(ptr_u *)&g_14a943208 = (void *)sub_1458be040;
    *(ptr_u *)&g_14a943218 = (void *)sub_145e8c820;
    *(ptr_u *)&g_14a9431f0 = (void *)&g_14a9431d8;
    *(ptr_u *)&g_14a943250 = (void *)sub_145e8c8c0;
    *(ptr_u *)&g_14a943210 = (void *)&g_14a9431f8;
    *(uint64_u *)&g_14a943270 = 0xc9294d0f30e327d4;
    *(uint64_u *)&g_14a9431e0 = v23;
    *(ptr_u *)&g_14a943258 = (void *)&g_14a943218;
    *(uint32_u *)&g_14a943278 = 2;
    *(ptr_u *)&g_14a9432a0 = (void *)sub_145e8c940;
    *(ptr_u *)&g_14a943200 = (void *)&g_14a9431e8;
    *(ptr_u *)&g_14a9432d0 = (void *)sub_145e8c9b0;
    *(ptr_u *)&g_14a943220 = (void *)&g_14a943208;
    *(ptr_u *)&g_14a9432d8 = (void *)&g_14a9432a0;
    *(ptr_u *)&g_14a943310 = (void *)sub_145e8ca80;
    *(ptr_u *)&g_14a9432a8 = (void *)&g_14a943250;
    *(ptr_u *)&g_14a943318 = (void *)&g_14a9432e0;
    *(uint64_u *)&g_14a943230 = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_14a943230 + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_14a943240 = 0x72668c6f72668c6f;
    *(uint64_u *)&g_14a943320 = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_14a943320 + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_14a943330 = 0x53c34ba16d576c8d;
    *(uint32_u *)&g_14a943248 = 3;
    *(uint32_u *)&g_14a943338 = 2;
    *(uint64_u *)&g_14a943290 = 0xe4ba2307412a554c;
    *(ptr_u *)&g_14a943360 = (void *)sub_145e8cb10;
    *(uint32_u *)&g_14a943298 = 2;
    *(uint64_u *)&g_14a9432c0 = 0x18d6d6dd53708fa6;
    *(ptr_u *)&g_14a943370 = (void *)sub_145e8cb20;
    *(uint32_u *)&g_14a9432c8 = 1;
    *(ptr_u *)&g_14a9432e0 = (void *)sub_145e8ca10;
    *(uint64_u *)&g_14a9433b0 = 0x43e97c76686f965f;
    *(ptr_u *)&g_14a9432e8 = (void *)&g_14a9432d0;
    *(uint32_u *)&g_14a9433b8 = 0;
    *(uint64_u *)&g_14a943300 = 0xa31d25a2946e76f;
    *(uint64_u *)&g_14a943400 = 0xcdf67a0ee7851995;
    *(uint32_u *)&g_14a943408 = 3;
    *(uint128_t *)&g_14a943410 = 0;
    *(uint32_u *)&g_14a943308 = 1;
    *(ptr_u *)&g_14a943340 = (void *)sub_145e8caf0;
    *(ptr_u *)&g_14a943348 = (void *)&g_14a943310;
    *(ptr_u *)&g_14a943350 = (void *)sub_145e8cb00;
    *(ptr_u *)&g_14a943358 = (void *)&g_14a943340;
    *(ptr_u *)&g_14a943368 = (void *)&g_14a943350;
    *(uint64_u *)&g_14a943390 = 0x28a2281561532d47;
    *(ptr_u *)&g_14a943378 = (void *)&g_14a943360;
    *(uint32_u *)&g_14a943398 = 1;
    *(ptr_u *)&g_14a9433c0 = (void *)sub_145e8cba0;
    *(ptr_u *)&g_14a9433c8 = (void *)&g_14a943370;
    *(uint64_u *)&g_14a9433e0 = 0x447e506a8306b23a;
    *(uint32_u *)&g_14a9433e8 = 1;
    *(uint64_u *)&g_14a943420 = 0x81c0e1a4c1444d14;
    *(uint32_u *)&g_14a943428 = 3;
    *(uint128_t *)&g_14a943430 = 0;
    *(uint64_u *)&g_14a943440 = 0xaf793d146dfba680;
    *(uint32_u *)&g_14a943448 = 3;
    *(uint128_t *)&g_14a943450 = 0;
    *(uint64_u *)&g_14a943460 = 0xf56948f3a0930bb2;
    *(uint32_u *)&g_14a943468 = 3;
    *(uint128_t *)&g_14a943470 = 0;
    *(uint64_u *)&g_14a943480 = 0x4e867f1d24def27;
    *(uint32_u *)&g_14a943488 = 3;
    *(ptr_u *)&g_14a943490 = (void *)sub_145e8cc50;
    *(uint64_u *)&g_14a9434b0 = 0xba98fed6d0ef73c5;
    *(ptr_u *)&g_14a943498 = (void *)&g_14a9433c0;
    *(uint32_u *)&g_14a9434b8 = 2;
    *(uint64_u *)&g_14a9434d0 = 0xc67fe4df64c7fc25;
    *(ptr_u *)&g_14a9434e0 = (void *)sub_145e8ccd0;
    *(ptr_u *)&g_14a9434e8 = (void *)&g_14a943490;
    *(uint32_u *)&g_14a9434d8 = 2;
    *(uint64_u *)&g_14a943500 = 0x8bc8efdde7af1a2c;
    *(ptr_u *)&g_14a943510 = (void *)sub_145e8cd40;
    *(ptr_u *)&g_14a943518 = (void *)&g_14a9434e0;
    *(uint32_u *)&g_14a943508 = 3;
    *(ptr_u *)&g_14a943520 = (void *)sub_145e8cda0;
    *(ptr_u *)&g_14a943530 = (void *)sub_145e8ce00;
    *(ptr_u *)&g_14a943528 = (void *)&g_14a943510;
    *(ptr_u *)&g_14a943538 = (void *)&g_14a943520;
    *(ptr_u *)&g_14a943540 = (void *)sub_145e8ce60;
    *(ptr_u *)&g_14a943548 = (void *)&g_14a943530;
    *(ptr_u *)&g_14a943558 = (void *)sub_140004380;
    *(ptr_u *)&g_14a943560 = (void *)sub_145e8cec0;
    *(ptr_u *)&g_14a943568 = (void *)&g_14a943540;
    *(ptr_u *)&g_14a943570 = (void *)sub_145e8cf30;
    *(ptr_u *)&g_14a943578 = (void *)&g_14a943560;
    *(uint64_u *)&g_14a943590 = 0x257b0260de748af4;
    *(ptr_u *)&g_14abce390 = (void *)&g_14a943570;
    *(uint32_u *)&g_14a943598 = 2;
    atexit(sub_144ad1190);
    v24 = *(uint64_u *)&g_14abce390;
    *(uint128_t *)&g_14a9435d0 = 0;
    *(uint128_t *)&g_14a9435f0 = 0;
    *(uint128_t *)&g_14a943610 = 0;
    *(uint128_t *)&g_14a943630 = 0;
    *(uint128_t *)&g_14a943660 = 0;
    *(uint128_t *)&g_14a943680 = 0;
    *(uint128_t *)&g_14a9436a0 = 0;
    *(uint128_t *)&g_14a9436c0 = 0;
    *(uint128_t *)&g_14a943740 = 0;
    *(uint64_u *)&g_14a943600 = 0x57e3d258351ed852;
    *(uint64_u *)&g_14a9435e0 = 0xb4e7630a1c256ba4;
    *(ptr_u *)&g_14a9435c0 = (void *)sub_145e8cf80;
    *(uint32_u *)&g_14a9435e8 = 2;
    *(uint32_u *)&g_14a943608 = 2;
    *(uint64_u *)&g_14a943640 = 0xe09077bb687b4382;
    *(uint64_u *)&g_14a943620 = 0x688f6d7cf0274f77;
    *(uint32_u *)&g_14a943628 = 2;
    *(uint32_u *)&g_14a943648 = 2;
    *(uint64_u *)&g_14a943670 = 0x833ef20a1f641348;
    *(ptr_u *)&g_14a943650 = (void *)sub_145e8d010;
    *(ptr_u *)&g_14a943658 = (void *)&g_14a9435c0;
    *(uint32_u *)&g_14a943678 = 2;
    *(uint64_u *)&g_14a9436b0 = 0xd516a6e7a67a1155;
    *(uint64_u *)&g_14a9435c8 = v24;
    *(uint64_u *)&g_14a943690 = 0x2ee121823dc78098;
    *(uint32_u *)&g_14a943698 = 2;
    *(uint32_u *)&g_14a9436b8 = 3;
    *(ptr_u *)&g_14a9436e0 = (void *)sub_145e8d0a0;
    *(ptr_u *)&g_14a9436e8 = (void *)&g_14a943650;
    *(uint64_u *)&g_14a9436d0 = 0x49c291b1d5c0fce5;
    *(uint32_u *)&g_14a9436d8 = 3;
    *(ptr_u *)&g_14abce390 = (void *)&g_14a943730;
    *(uint64_u *)&g_14a943750 = 0x8c94cbf02abaae94;
    *(uint32_u *)&g_14a943758 = 3;
    *(uint64_u *)&g_14a9436f0 = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_14a9436f0 + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_14a943700 = 0xb337c52fa183e19;
    *(uint64_u *)&g_14a943710 = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_14a943710 + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_14a943720 = 0x8eed710db7e517c3;
    *(uint32_u *)&g_14a943708 = 1;
    *(uint32_u *)&g_14a943728 = 1;
    *(ptr_u *)&g_14a943730 = (void *)sub_145e8d120;
    *(ptr_u *)&g_14a943738 = (void *)&g_14a9436e0;
    return (uint64_t)&g_14a9436e0;
}
