#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3d920.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_1443a2c30.h"
#include "americas/src/sub_story/game/task/ai_1451c8880.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1459c0fc0.h"
#include "americas/src/sub_story/game/peds/peds_1459d5740.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3dc00.h"
#include "americas/src/sub_story/game/audio/audio_145e12fc0.h"
#include "americas/src/sub_story/game/audio/audio_145e13020.h"
#include "americas/src/sub_story/game/audio/audio_145e13080.h"

uint64_t sub_145c3d920(void)
{
    v256_t v1, v2, v3, v4, v5, v6, v7;
    uint64_t v8;

    v1 = *(v256_t *)&g_14617c0a0;
    v2 = *(v256_t *)&g_14617c100;
    *(uint64_u *)&g_149ab36b0 = 0xff7766eeffaa7744;
    *(uint64_u *)((void *)&g_149ab36b0 + 8) = 0xff44bbccff338822;
    *(v256_t *)&g_149ab36e0 = v1;
    *(uint64_u *)&g_149ab3710 = 0xff6ede6fff86f0e8;
    *(uint64_u *)((void *)&g_149ab3710 + 8) = 0xffae91a6ff4242ff;
    v3 = *(v256_t *)&g_14617c120;
    *(v256_t *)&g_149ab3780 = v2;
    v4 = *(v256_t *)&g_14617c160;
    *(uint64_u *)&g_149ab3690 = 0xffe9b456ff009fe6;
    *(uint64_u *)((void *)&g_149ab3690 + 8) = 0xff42e4f0ff739e00;
    *(uint64_u *)&g_149ab36a0 = 0xff005ed5ffb27200;
    *(uint32_u *)&g_149ab36a8 = 0xffa779cc;
    *(uint64_u *)&g_149ab36c0 = 0xff7733aaffeecc66;
    *(uint32_u *)&g_149ab36c8 = 0xffbbbbbb;
    *(uint64_u *)&g_149ab3700 = 0xffddddddff9944aa;
    *(uint64_u *)&g_149ab3720 = 0xff4b280affa45f23;
    *(uint64_u *)&g_149ab3730 = 0xff849092ffbfd9bd;
    *(uint64_u *)((void *)&g_149ab3730 + 8) = 0xffdf97a9ff57c8ff;
    *(v256_t *)&g_149ab37a0 = v3;
    *(uint64_u *)&g_149ab3750 = 0xff4f93ffffaedae1;
    *(uint64_u *)((void *)&g_149ab3750 + 8) = 0xffd98e05ff352dcc;
    v5 = *(v256_t *)&g_14617c180;
    *(v256_t *)&g_149ab37e0 = v4;
    v6 = *(v256_t *)&g_14617c1a0;
    *(uint64_u *)&g_149ab3740 = 0xff52402eff3b32e5;
    *(uint64_u *)&g_149ab3760 = 0xff42312dffa28f84;
    *(uint64_u *)&g_149ab37c0 = 0xff805a14ffb4d7ff;
    *(uint64_u *)((void *)&g_149ab37c0 + 8) = 0xff4b19e6ff808080;
    *(uint64_u *)&g_149ab3860 = 0x3f800000;
    *(uint64_u *)((void *)&g_149ab3860 + 8) = 0;
    *(v256_t *)&g_149ab3800 = v5;
    v7 = *(v256_t *)&g_14617c1c0;
    *(v256_t *)&g_149ab3820 = v6;
    *(uint64_u *)&g_149ab37d0 = 0xff000000ffffffff;
    *(uint64_u *)&g_149ab3870 = 0x80000000bf800000;
    *(uint64_u *)((void *)&g_149ab3870 + 8) = 0x8000000080000000;
    *(uint64_u *)&g_149ab3880 = 0x3f80000000000000;
    *(uint64_u *)((void *)&g_149ab3880 + 8) = 0;
    *(v256_t *)&g_149ab3840 = v7;
    *(uint64_u *)&g_149ab3890 = 0xbf80000080000000;
    *(uint64_u *)((void *)&g_149ab3890 + 8) = 0x8000000080000000;
    *(uint64_u *)&g_149ab38a0 = 0;
    *(uint64_u *)((void *)&g_149ab38a0 + 8) = 0x3f800000;
    *(uint64_u *)&g_149ab38b0 = 0x8000000080000000;
    *(uint64_u *)((void *)&g_149ab38b0 + 8) = 0x80000000bf800000;
    sub_145c3dc00();
    atexit(sub_1443a2c30);
    *(uint64_u *)&g_149ab38e0 = 0;
    *(uint64_u *)&g_149ab3900 = 0;
    *(ptr_u *)&g_149ab38e8 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab3908 = (void *)sub_140004380;
    v8 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149ab38d0 = 0;
    *(uint64_u *)&g_149ab38f0 = 0;
    *(ptr_u *)&g_149ab3920 = (void *)sub_145e13020;
    *(ptr_u *)&g_149ab38d8 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab38f8 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab3910 = (void *)sub_145e12fc0;
    *(ptr_u *)&g_149ab3930 = (void *)sub_1459d58a0;
    *(ptr_u *)&g_149ab3938 = (void *)&g_149ab3920;
    *(ptr_u *)&g_149ab3928 = (void *)&g_149ab3910;
    *(ptr_u *)&g_149ab3960 = (void *)sub_1459c1190;
    *(uint64_u *)&g_149ab3918 = v8;
    *(ptr_u *)&g_149ab3940 = (void *)sub_145e13080;
    *(ptr_u *)&g_149ab3948 = (void *)&g_149ab3930;
    *(ptr_u *)&g_149ab3950 = (void *)sub_1459c1140;
    *(ptr_u *)&g_149ab3958 = (void *)&g_149ab3940;
    *(ptr_u *)&g_149ab3968 = (void *)&g_149ab3950;
    *(ptr_u *)&g_14abce390 = (void *)&g_149ab3960;
    return (uint64_t)&g_149ab3950;
}
