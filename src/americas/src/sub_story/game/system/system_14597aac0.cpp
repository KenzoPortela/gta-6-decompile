#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14597aac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_140386960.h"
#include "americas/src/sub_story/game/stats/stats_1404708e0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_1404ffca0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa6c70.h"
#include "americas/src/sub_story/game/text/text_140b5dc20.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141522460.h"
#include "americas/src/sub_story/game/renderer/renderer_141522490.h"
#include "americas/src/sub_story/game/vfx/pedFpsLight.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/peds/peds_141c8c100.h"
#include "americas/src/sub_story/game/peds/peds_141c8c1a0.h"
#include "americas/src/sub_story/game/peds/peds_141c8c230.h"
#include "americas/src/sub_story/game/peds/peds_141c8c2d0.h"
#include "americas/src/sub_story/game/network/network_141c8c380.h"
#include "americas/src/sub_story/game/stats/stats_14295efa0.h"
#include "americas/src/sub_story/game/stats/stats_14295efb0.h"
#include "americas/src/sub_story/game/stats/stats_14295efc0.h"
#include "americas/src/sub_story/game/stats/stats_14295efd0.h"
#include "americas/src/sub_story/game/stats/stats_14295efe0.h"
#include "americas/src/sub_story/game/task/ai_14295eff0.h"
#include "americas/src/sub_story/game/stats/stats_14295f010.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/animation/animation_142975900.h"
#include "americas/src/sub_story/game/renderer/renderer_142977810.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/system/system_144e3ac30.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3800.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3850.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"
#include "americas/src/sub_story/game/audio/audio_1458f7af0.h"
#include "americas/src/sub_story/game/audio/audio_1458f7be0.h"
#include "americas/src/sub_story/game/scene/scene_14591cf20.h"
#include "americas/src/sub_story/game/scene/scene_14591cf80.h"
#include "americas/src/sub_story/game/task/ai_145925130.h"
#include "americas/src/sub_story/game/task/ai_14592e9d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145944d10.h"
#include "americas/src/sub_story/game/frontend/frontend_145944df0.h"
#include "americas/src/sub_story/game/script/script_14594dc30.h"
#include "americas/src/sub_story/game/audio/audio_14594dca0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7d40.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7d50.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7d70.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7d80.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7d90.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7db0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7de0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7f20.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7f30.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7f70.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7f80.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7f90.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8080.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8090.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd80a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd80b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd80f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8140.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd81c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8210.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8220.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8280.h"

uint64_t sub_14597aac0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bb7e20 = (void *)sub_145cd7d40;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bb7e20;
    *(uint64_u *)&g_147bb7e28 = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint32_u *)&g_147bb7e34 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&g_147bb7e38 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&g_147bb7e3c = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&g_147bb7e40 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&g_147bb7e44 = 0;
    }
    *(uint64_u *)&g_147bb8828 = 127;
    *(uint64_u *)&g_147bb8820 = 0xffffffff00000000;
    *(uint64_u *)&g_147bb8880 = 3;
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bb8840 = (void *)sub_145cd7d50;
    *(ptr_u *)&g_147bb8850 = (void *)sub_145cd7d60;
    *(uint32_u *)&g_147bb8830 = 0;
    *(uint32_u *)&g_147bb883c = 1000;
    *(ptr_u *)&g_147bb8870 = (void *)sub_145cd7d80;
    *(ptr_u *)&g_147bb8858 = (void *)&g_147bb8840;
    *(ptr_u *)&g_147bb8860 = (void *)sub_145cd7d70;
    *(ptr_u *)&g_147bb8878 = (void *)&g_147bb8860;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bb8870;
    *(uint64_u *)&g_147bb8848 = v4;
    *(ptr_u *)&g_147bb8868 = (void *)&g_147bb8850;
    atexit(sub_14295efa0);
    ((struct class_1463032d0 *)((struct class_1463032d0 *)&g_147bb8898))->ctor();
    atexit(sub_14295efb0);
    sub_144e3ac30(((struct s_14005feb0_1 *)(&g_147bb88d0)));
    atexit(sub_14295efc0);
    *(uint32_u *)&g_147bb8ca0 = 0x3f800000;
    *(uint32_u *)&g_147bb8d10 = 0x3f800000;
    sub_141c8c100(((struct s_141c8c100_0 *)(&g_147bb8d80)));
    sub_141c8c100(((struct s_141c8c100_0 *)(&g_147bb8e40)));
    sub_141c8c100(((struct s_141c8c100_0 *)(&g_147bb8f00)));
    sub_141c8c100(((struct s_141c8c100_0 *)(&g_147bb8fc0)));
    sub_141c8c100(((struct s_141c8c100_0 *)(&g_147bb9080)));
    sub_141c8c100(((struct s_141c8c100_0 *)(&g_147bb9140)));
    sub_141c8c100(((struct s_141c8c100_0 *)(&g_147bb9200)));
    sub_141c8c100(((struct s_141c8c100_0 *)(&g_147bb92c0)));
    sub_141c8c100(((struct s_141c8c100_0 *)(&g_147bb9380)));
    sub_141c8c100(((struct s_141c8c100_0 *)(&g_147bb9440)));
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bb9648 = (void *)sub_145cd7d90;
    *(ptr_u *)&g_147bb9658 = (void *)sub_145cd7da0;
    *(ptr_u *)&g_147bb9678 = (void *)sub_145cd7dc0;
    *(ptr_u *)&g_147bb9660 = (void *)&g_147bb9648;
    *(ptr_u *)&g_147bb9668 = (void *)sub_145cd7db0;
    *(ptr_u *)&g_147bb9688 = (void *)sub_145cd7dd0;
    *(ptr_u *)&g_147bb9680 = (void *)&g_147bb9668;
    *(ptr_u *)&g_147bb9698 = (void *)sub_145cd7de0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bb9698;
    *(uint64_u *)&g_147bb9650 = v5;
    *(ptr_u *)&g_147bb96a0 = (void *)&g_147bb9688;
    *(ptr_u *)&g_147bb9670 = (void *)&g_147bb9658;
    *(ptr_u *)&g_147bb9690 = (void *)&g_147bb9678;
    *(uint64_u *)&g_147bb96b0 = 127;
    *(uint64_u *)&g_147bb96a8 = 0xffffffff00000000;
    *(uint32_u *)&g_147bb96b8 = 0;
    *(uint32_u *)&g_147bb96c4 = 1000;
    ((struct class_1463034e0 *)((struct class_1463034e0 *)&g_1492dd368))->ctor();
    atexit(sub_14295efd0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bb96c8 = (void *)sub_145cd7ea0;
    *(ptr_u *)&g_147bb96d8 = (void *)sub_145cd7eb0;
    *(ptr_u *)&g_147bb96e8 = (void *)sub_145cd7ec0;
    *(ptr_u *)&g_147bb96e0 = (void *)&g_147bb96c8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bb96e8;
    *(uint64_u *)&g_147bb96d0 = v6;
    *(ptr_u *)&g_147bb96f0 = (void *)&g_147bb96d8;
    ((struct class_146303620 *)((struct class_146303620 *)&g_147bb96f8))->ctor();
    atexit(sub_14295efe0);
    v7 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bb9720 = (void *)sub_145cd7f20;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bb9720;
    *(uint64_u *)&g_147bb9728 = v7;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint64_u *)v2;
    if (v8 == 0) {
        *(uint32_u *)&g_147bb9730 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = *(uint64_u *)v2;
    }
    if (v8 == 0) {
        *(uint32_u *)&g_147bb9734 = 0;
    }
    v9 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bb9738 = (void *)sub_145cd7f30;
    *(ptr_u *)&g_147bb9748 = (void *)sub_145cd7f40;
    *(ptr_u *)&g_147bb9758 = (void *)sub_145cd7f50;
    *(uint32_u *)&g_147bb9768 = 0;
    *(ptr_u *)&g_147bb9750 = (void *)&g_147bb9738;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bb9758;
    *(uint64_u *)&g_147bb9740 = v9;
    *(ptr_u *)&g_147bb9760 = (void *)&g_147bb9748;
    *(uint64_u *)&g_147bb9770 = 127;
    *(uint64_u *)&g_147bb9778 = 127;
    *(uint64_u *)&g_147bb9780 = 0;
    *(uint32_u *)&g_147bb9788 = 0;
    *(uint16_u *)&g_147bb9790 = 0;
    *(uint16_u *)&g_147bb9792 = 0;
    *(uint16_u *)&g_147bb9794 = 0;
    *(uint16_u *)&g_147bb9796 = 512;
    sub_141c8c380(((struct s_140145b90_0 *)(&g_147bb9780)), 512);
    *(uint16_u *)&g_147bb9788 = 512;
    atexit(sub_14295eff0);
    ((struct class_1463057b0 *)((struct class_1463057b0 *)&g_147bb9798))->ctor();
    atexit(sub_14295f010);
    *(uint64_u *)&g_147bb97d8 = 0;
    *(uint64_u *)&g_147bb97c8 = 0;
    *(uint64_u *)&g_147bb9838 = 0;
    *(uint64_u *)&g_147bb97e8 = 0;
    *(uint64_u *)&g_147bb9868 = 0;
    *(uint64_u *)&g_147bb9808 = 0;
    *(uint64_u *)&g_147bb9828 = 0;
    *(uint64_u *)&g_147bb9858 = 0;
    *(uint64_u *)&g_147bb9878 = 0;
    *(uint64_u *)&g_147bb98c0 = 0;
    *(uint64_u *)&g_147bb98f0 = 0;
    *(uint64_u *)&g_147bb9920 = 0;
    *(uint64_u *)&g_147bb9940 = 0;
    *(uint64_u *)&g_147bb9960 = 0;
    *(uint64_u *)&g_147bb9980 = 0;
    *(uint64_u *)&g_147bb99a0 = 0;
    *(uint64_u *)&g_147bb99c0 = 0;
    *(uint64_u *)&g_147bb9890 = 0;
    *(uint64_u *)&g_147bb98a0 = 0;
    *(uint64_u *)&g_147bb98d0 = 0;
    *(uint64_u *)&g_147bb9900 = 0;
    *(uint64_u *)&g_147bb97b8 = 0;
    *(uint64_u *)&g_147bb97f8 = 0;
    *(uint64_u *)&g_147bb9818 = 0;
    *(uint64_u *)&g_147bb9848 = 0;
    *(uint64_u *)&g_147bb98b0 = 0;
    *(uint64_u *)&g_147bb98e0 = 0;
    *(uint64_u *)&g_147bb9910 = 0;
    *(uint64_u *)&g_147bb9930 = 0;
    *(uint64_u *)&g_147bb9950 = 0;
    *(uint64_u *)&g_147bb9970 = 0;
    *(uint64_u *)&g_147bb9990 = 0;
    *(uint64_u *)&g_147bb99b0 = 0;
    *(ptr_u *)&g_147bb97e0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bb97d0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bb97c0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bb9800 = (void *)sub_144084070;
    *(ptr_u *)&g_147bb9820 = (void *)sub_144084070;
    *(ptr_u *)&g_147bb9850 = (void *)sub_144084070;
    *(ptr_u *)&g_147bb98b8 = (void *)sub_144084070;
    *(ptr_u *)&g_147bb98e8 = (void *)sub_144084070;
    *(ptr_u *)&g_147bb9918 = (void *)sub_144084070;
    *(ptr_u *)&g_147bb9938 = (void *)sub_144084070;
    *(ptr_u *)&g_147bb9958 = (void *)sub_144084070;
    *(ptr_u *)&g_147bb9978 = (void *)sub_144084070;
    *(ptr_u *)&g_147bb9998 = (void *)sub_144084070;
    *(ptr_u *)&g_147bb99b8 = (void *)sub_144084070;
    *(ptr_u *)&g_147bb9840 = (void *)sub_140004380;
    *(ptr_u *)&g_147bb97f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bb99f0 = (void *)sub_145cd7f80;
    *(ptr_u *)&g_147bb9870 = (void *)sub_140004380;
    *(ptr_u *)&g_147bb9810 = (void *)sub_144084030;
    *(ptr_u *)&g_147bb9830 = (void *)sub_144084030;
    *(ptr_u *)&g_147bb9860 = (void *)sub_144084030;
    *(ptr_u *)&g_147bb98c8 = (void *)sub_144084030;
    *(ptr_u *)&g_147bb98f8 = (void *)sub_144084030;
    *(ptr_u *)&g_147bb9928 = (void *)sub_144084030;
    *(ptr_u *)&g_147bb9948 = (void *)sub_144084030;
    *(ptr_u *)&g_147bb9968 = (void *)sub_144084030;
    *(ptr_u *)&g_147bb9988 = (void *)sub_144084030;
    *(ptr_u *)&g_147bb99a8 = (void *)sub_144084030;
    *(ptr_u *)&g_147bb99c8 = (void *)sub_144084030;
    *(ptr_u *)&g_147bb9a00 = (void *)sub_145cd7f90;
    *(ptr_u *)&g_147bb9880 = (void *)sub_140004380;
    *(ptr_u *)&g_147bb99d0 = (void *)sub_145cd7f60;
    v10 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bb9a30 = (void *)sub_145cd7fc0;
    *(ptr_u *)&g_147bb9898 = (void *)sub_140004380;
    *(ptr_u *)&g_147bb9a40 = (void *)sub_145cd7fd0;
    *(ptr_u *)&g_147bb98a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bb9a70 = (void *)sub_145cd8000;
    *(ptr_u *)&g_147bb98d8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bb9a80 = (void *)sub_145cd8010;
    *(ptr_u *)&g_147bb9908 = (void *)sub_140004380;
    *(uint64_u *)&g_147bb99d8 = v10;
    *(ptr_u *)&g_147bb9ab0 = (void *)sub_145cd8040;
    *(ptr_u *)&g_147bb99e0 = (void *)sub_145cd7f70;
    *(ptr_u *)&g_147bb99e8 = (void *)&g_147bb99d0;
    *(ptr_u *)&g_147bb99f8 = (void *)&g_147bb99e0;
    *(ptr_u *)&g_147bb9ac0 = (void *)sub_145cd8050;
    *(ptr_u *)&g_147bb9a10 = (void *)sub_145cd7fa0;
    *(ptr_u *)&g_147bb9a08 = (void *)&g_147bb99f0;
    *(ptr_u *)&g_147bb9a18 = (void *)&g_147bb9a00;
    *(ptr_u *)&g_147bb9af0 = (void *)sub_145cd8080;
    *(ptr_u *)&g_147bb9a20 = (void *)sub_145cd7fb0;
    *(ptr_u *)&g_147bb9a28 = (void *)&g_147bb9a10;
    *(ptr_u *)&g_147bb9a38 = (void *)&g_147bb9a20;
    *(ptr_u *)&g_147bb9b00 = (void *)sub_145cd8090;
    *(ptr_u *)&g_147bb9a50 = (void *)sub_145cd7fe0;
    *(ptr_u *)&g_147bb9a48 = (void *)&g_147bb9a30;
    *(ptr_u *)&g_147bb9a58 = (void *)&g_147bb9a40;
    *(ptr_u *)&g_147bb9b30 = (void *)sub_145cd80c0;
    *(ptr_u *)&g_147bb9a60 = (void *)sub_145cd7ff0;
    *(ptr_u *)&g_147bb9a68 = (void *)&g_147bb9a50;
    *(ptr_u *)&g_147bb9a78 = (void *)&g_147bb9a60;
    *(ptr_u *)&g_147bb9b40 = (void *)sub_145cd80d0;
    *(ptr_u *)&g_147bb9a90 = (void *)sub_145cd8020;
    *(ptr_u *)&g_147bb9a88 = (void *)&g_147bb9a70;
    *(ptr_u *)&g_147bb9a98 = (void *)&g_147bb9a80;
    *(ptr_u *)&g_147bb9b70 = (void *)sub_145cd80f0;
    *(ptr_u *)&g_147bb9aa0 = (void *)sub_145cd8030;
    *(ptr_u *)&g_147bb9aa8 = (void *)&g_147bb9a90;
    *(ptr_u *)&g_147bb9ab8 = (void *)&g_147bb9aa0;
    *(ptr_u *)&g_147bb9b80 = (void *)sub_14592f400;
    *(ptr_u *)&g_147bb9ad0 = (void *)sub_145cd8060;
    *(ptr_u *)&g_147bb9ac8 = (void *)&g_147bb9ab0;
    *(ptr_u *)&g_147bb9ad8 = (void *)&g_147bb9ac0;
    *(ptr_u *)&g_147bb9bb0 = (void *)sub_1459251c0;
    *(ptr_u *)&g_147bb9ae0 = (void *)sub_145cd8070;
    *(ptr_u *)&g_147bb9ae8 = (void *)&g_147bb9ad0;
    *(ptr_u *)&g_147bb9af8 = (void *)&g_147bb9ae0;
    *(ptr_u *)&g_147bb9bc0 = (void *)sub_145925280;
    *(ptr_u *)&g_147bb9b10 = (void *)sub_145cd80a0;
    *(ptr_u *)&g_147bb9b08 = (void *)&g_147bb9af0;
    *(ptr_u *)&g_147bb9b18 = (void *)&g_147bb9b00;
    *(ptr_u *)&g_147bb9bf0 = (void *)sub_14592f450;
    *(ptr_u *)&g_147bb9b20 = (void *)sub_145cd80b0;
    *(ptr_u *)&g_147bb9b28 = (void *)&g_147bb9b10;
    *(ptr_u *)&g_147bb9b38 = (void *)&g_147bb9b20;
    *(ptr_u *)&g_147bb9c00 = (void *)sub_145944e00;
    *(ptr_u *)&g_147bb9b50 = (void *)sub_145cd80e0;
    *(ptr_u *)&g_147bb9b48 = (void *)&g_147bb9b30;
    *(ptr_u *)&g_147bb9b58 = (void *)&g_147bb9b40;
    *(ptr_u *)&g_147bb9c30 = (void *)sub_1459eb240;
    *(ptr_u *)&g_147bb9b60 = (void *)sub_14592f3b0;
    *(ptr_u *)&g_147bb9b68 = (void *)&g_147bb9b50;
    *(ptr_u *)&g_147bb9b78 = (void *)&g_147bb9b60;
    *(ptr_u *)&g_147bb9c40 = (void *)sub_145cd81a0;
    *(ptr_u *)&g_147bb9b90 = (void *)sub_14592f300;
    *(ptr_u *)&g_147bb9b88 = (void *)&g_147bb9b70;
    *(ptr_u *)&g_147bb9b98 = (void *)&g_147bb9b80;
    *(ptr_u *)&g_147bb9c70 = (void *)sub_14592f5d0;
    *(ptr_u *)&g_147bb9ba0 = (void *)sub_145925230;
    *(ptr_u *)&g_147bb9ba8 = (void *)&g_147bb9b90;
    *(ptr_u *)&g_147bb9bb8 = (void *)&g_147bb9ba0;
    *(ptr_u *)&g_147bb9c80 = (void *)sub_14592f560;
    *(ptr_u *)&g_147bb9bd0 = (void *)sub_145925130;
    *(ptr_u *)&g_147bb9bc8 = (void *)&g_147bb9bb0;
    *(ptr_u *)&g_147bb9bd8 = (void *)&g_147bb9bc0;
    *(ptr_u *)&g_147bb9cb0 = (void *)sub_14592f840;
    *(ptr_u *)&g_147bb9be0 = (void *)sub_145cd8140;
    *(ptr_u *)&g_147bb9be8 = (void *)&g_147bb9bd0;
    *(ptr_u *)&g_147bb9bf8 = (void *)&g_147bb9be0;
    *(ptr_u *)&g_147bb9cc0 = (void *)sub_14592eeb0;
    *(ptr_u *)&g_147bb9c10 = (void *)sub_145944d90;
    *(ptr_u *)&g_147bb9c08 = (void *)&g_147bb9bf0;
    *(ptr_u *)&g_147bb9c18 = (void *)&g_147bb9c00;
    *(ptr_u *)&g_147bb9cf0 = (void *)sub_14592edd0;
    *(ptr_u *)&g_147bb9c20 = (void *)sub_1459eb2b0;
    *(ptr_u *)&g_147bb9c28 = (void *)&g_147bb9c10;
    *(ptr_u *)&g_147bb9c38 = (void *)&g_147bb9c20;
    *(ptr_u *)&g_147bb9d00 = (void *)sub_14592ed30;
    *(ptr_u *)&g_147bb9c50 = (void *)sub_145cd81b0;
    *(ptr_u *)&g_147bb9c48 = (void *)&g_147bb9c30;
    *(ptr_u *)&g_147bb9c58 = (void *)&g_147bb9c40;
    *(ptr_u *)&g_147bb9d30 = (void *)sub_14592f620;
    *(ptr_u *)&g_147bb9c60 = (void *)sub_145cd81c0;
    *(ptr_u *)&g_147bb9c68 = (void *)&g_147bb9c50;
    *(ptr_u *)&g_147bb9c78 = (void *)&g_147bb9c60;
    *(ptr_u *)&g_147bb9d40 = (void *)sub_1458f7d40;
    *(ptr_u *)&g_147bb9c90 = (void *)sub_14592f4a0;
    *(ptr_u *)&g_147bb9c88 = (void *)&g_147bb9c70;
    *(ptr_u *)&g_147bb9c98 = (void *)&g_147bb9c80;
    *(ptr_u *)&g_147bb9d70 = (void *)sub_1458f7bf0;
    *(ptr_u *)&g_147bb9ca0 = (void *)sub_14592f8c0;
    *(ptr_u *)&g_147bb9ca8 = (void *)&g_147bb9c90;
    *(ptr_u *)&g_147bb9cb8 = (void *)&g_147bb9ca0;
    *(ptr_u *)&g_147bb9d80 = (void *)sub_1458f7b70;
    *(ptr_u *)&g_147bb9cd0 = (void *)sub_145cd8210;
    *(ptr_u *)&g_147bb9cc8 = (void *)&g_147bb9cb0;
    *(ptr_u *)&g_147bb9cd8 = (void *)&g_147bb9cc0;
    *(ptr_u *)&g_147bb9db0 = (void *)sub_14594dcb0;
    *(ptr_u *)&g_147bb9ce0 = (void *)sub_14592ee40;
    *(ptr_u *)&g_147bb9ce8 = (void *)&g_147bb9cd0;
    *(ptr_u *)&g_147bb9cf8 = (void *)&g_147bb9ce0;
    *(ptr_u *)&g_147bb9dc0 = (void *)sub_14594dc30;
    *(ptr_u *)&g_147bb9d10 = (void *)sub_14592f760;
    *(ptr_u *)&g_147bb9d08 = (void *)&g_147bb9cf0;
    *(ptr_u *)&g_147bb9d18 = (void *)&g_147bb9d00;
    *(ptr_u *)&g_147bb9df0 = (void *)sub_14591cf20;
    *(ptr_u *)&g_147bb9d20 = (void *)sub_14592f6f0;
    *(ptr_u *)&g_147bb9d28 = (void *)&g_147bb9d10;
    *(ptr_u *)&g_147bb9d38 = (void *)&g_147bb9d20;
    *(ptr_u *)&g_147bb9e00 = (void *)sub_145cd8280;
    *(ptr_u *)&g_147bb9d50 = (void *)sub_1458f7cc0;
    *(ptr_u *)&g_147bb9d48 = (void *)&g_147bb9d30;
    *(ptr_u *)&g_147bb9d58 = (void *)&g_147bb9d40;
    *(ptr_u *)&g_147bb9e30 = (void *)sub_14592ec50;
    *(ptr_u *)&g_147bb9d60 = (void *)sub_1458f7c40;
    *(ptr_u *)&g_147bb9d68 = (void *)&g_147bb9d50;
    *(ptr_u *)&g_147bb9d78 = (void *)&g_147bb9d60;
    *(ptr_u *)&g_147bb9e40 = (void *)sub_14592ebd0;
    *(ptr_u *)&g_147bb9d90 = (void *)sub_1458f7af0;
    *(ptr_u *)&g_147bb9d88 = (void *)&g_147bb9d70;
    *(ptr_u *)&g_147bb9d98 = (void *)&g_147bb9d80;
    *(ptr_u *)&g_147bb9e70 = (void *)sub_14592f2b0;
    *(ptr_u *)&g_147bb9da0 = (void *)sub_145cd8220;
    *(ptr_u *)&g_147bb9da8 = (void *)&g_147bb9d90;
    *(ptr_u *)&g_147bb9db8 = (void *)&g_147bb9da0;
    *(ptr_u *)&g_147bb9e80 = (void *)sub_14592f230;
    *(ptr_u *)&g_147bb9dd0 = (void *)sub_145944d10;
    *(ptr_u *)&g_147bb9dc8 = (void *)&g_147bb9db0;
    *(ptr_u *)&g_147bb9dd8 = (void *)&g_147bb9dc0;
    *(ptr_u *)&g_147bb9eb0 = (void *)sub_14592ef90;
    *(ptr_u *)&g_147bb9de0 = (void *)sub_14591cf90;
    *(ptr_u *)&g_147bb9de8 = (void *)&g_147bb9dd0;
    *(ptr_u *)&g_147bb9df8 = (void *)&g_147bb9de0;
    *(ptr_u *)&g_147bb9ec0 = (void *)sub_14592ef00;
    *(ptr_u *)&g_147bb9e10 = (void *)sub_1459eb1c0;
    *(ptr_u *)&g_147bb9e08 = (void *)&g_147bb9df0;
    *(ptr_u *)&g_147bb9e18 = (void *)&g_147bb9e00;
    *(ptr_u *)&g_147bb9ef0 = (void *)sub_14592f0e0;
    *(ptr_u *)&g_147bb9e20 = (void *)sub_14592ecd0;
    *(ptr_u *)&g_147bb9e28 = (void *)&g_147bb9e10;
    *(ptr_u *)&g_147bb9e38 = (void *)&g_147bb9e20;
    *(ptr_u *)&g_147bb9f00 = (void *)sub_14592fa60;
    *(ptr_u *)&g_147bb9e50 = (void *)sub_14592eb60;
    *(ptr_u *)&g_147bb9e48 = (void *)&g_147bb9e30;
    *(ptr_u *)&g_147bb9e58 = (void *)&g_147bb9e40;
    *(ptr_u *)&g_147bb9f30 = (void *)sub_14592e9d0;
    *(ptr_u *)&g_147bb9e60 = (void *)sub_14592eb10;
    *(ptr_u *)&g_147bb9e68 = (void *)&g_147bb9e50;
    *(ptr_u *)&g_147bb9e78 = (void *)&g_147bb9e60;
    *(ptr_u *)&g_147bb9e90 = (void *)sub_14592f080;
    *(ptr_u *)&g_147bb9e88 = (void *)&g_147bb9e70;
    *(ptr_u *)&g_147bb9e98 = (void *)&g_147bb9e80;
    *(ptr_u *)&g_147bb9ea0 = (void *)sub_14592f010;
    *(ptr_u *)&g_147bb9ea8 = (void *)&g_147bb9e90;
    *(ptr_u *)&g_147bb9eb8 = (void *)&g_147bb9ea0;
    *(ptr_u *)&g_147bb9ed0 = (void *)sub_14592f190;
    *(ptr_u *)&g_147bb9ec8 = (void *)&g_147bb9eb0;
    *(ptr_u *)&g_147bb9ed8 = (void *)&g_147bb9ec0;
    *(ptr_u *)&g_147bb9ee0 = (void *)sub_14592f1e0;
    *(ptr_u *)&g_147bb9ee8 = (void *)&g_147bb9ed0;
    *(ptr_u *)&g_147bb9ef8 = (void *)&g_147bb9ee0;
    *(ptr_u *)&g_147bb9f10 = (void *)sub_14592f9f0;
    *(ptr_u *)&g_147bb9f08 = (void *)&g_147bb9ef0;
    *(ptr_u *)&g_147bb9f18 = (void *)&g_147bb9f00;
    *(ptr_u *)&g_147bb9f20 = (void *)sub_14592f910;
    *(ptr_u *)&g_147bb9f28 = (void *)&g_147bb9f10;
    *(ptr_u *)&g_147bb9f38 = (void *)&g_147bb9f20;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bb9f30;
    return (uint64_t)&g_147bb9f10;
}
