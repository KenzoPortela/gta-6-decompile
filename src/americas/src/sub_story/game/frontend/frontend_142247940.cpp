#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142247940.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/streaming/streaming_141c996d0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/animation/animation_141d5d040.h"
#include "americas/src/sub_story/game/network/network_141d67570.h"
#include "americas/src/sub_story/game/frontend/frontend_1422491c0.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_14585e3d0.h"
#include "americas/src/sub_story/game/network/network_14587c5c0.h"
#include "americas/src/sub_story/game/network/network_1458a9820.h"
#include "americas/src/sub_story/game/network/network_1458a9940.h"
#include "americas/src/sub_story/game/peds/peds_1458a99a0.h"
#include "americas/src/sub_story/game/peds/peds_1458c8480.h"
#include "americas/src/sub_story/game/network/network_1458eab30.h"
#include "americas/src/sub_story/game/network/network_1458eab90.h"
#include "americas/src/sub_story/game/audio/audio_1458f6a80.h"
#include "americas/src/sub_story/game/task/ai_145928d30.h"
#include "americas/src/sub_story/game/audio/audio_145981f80.h"
#include "americas/src/sub_story/game/peds/peds_1459881e0.h"
#include "americas/src/sub_story/game/network/network_1459a0430.h"
#include "americas/src/sub_story/game/network/network_1459cd7b0.h"
#include "americas/src/sub_story/game/peds/peds_1459e6e50.h"
#include "americas/src/sub_story/game/audio/audio_145a3a650.h"
#include "americas/src/sub_story/game/frontend/frontend_145a51460.h"
#include "americas/src/sub_story/game/frontend/frontend_145a51580.h"
#include "americas/src/sub_story/game/frontend/frontend_145a516a0.h"
#include "americas/src/sub_story/game/peds/peds_145a517c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145a61000.h"
#include "americas/src/sub_story/game/vfx/vfx_145a62eb0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa3020.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa30e0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa31a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad2330.h"
#include "americas/src/sub_story/game/network/network_145c92fc0.h"
#include "americas/src/sub_story/game/network/network_145c92fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145c92fe0.h"
#include "americas/src/sub_story/game/network/network_145c93040.h"
#include "americas/src/sub_story/game/network/network_145c93050.h"
#include "americas/src/sub_story/game/network/network_145c93080.h"
#include "americas/src/sub_story/game/network/network_145c930e0.h"
#include "americas/src/sub_story/game/network/network_145c93140.h"
#include "americas/src/sub_story/game/network/network_145c931b0.h"
#include "americas/src/sub_story/game/network/network_145c93210.h"
#include "americas/src/sub_story/game/network/network_145c93270.h"
#include "americas/src/sub_story/game/network/network_145c932d0.h"
#include "americas/src/sub_story/game/network/network_145c93330.h"
#include "americas/src/sub_story/game/network/network_145c93390.h"
#include "americas/src/sub_story/game/network/network_145c933f0.h"
#include "americas/src/sub_story/game/network/network_145c93450.h"
#include "americas/src/sub_story/game/network/network_145c934b0.h"
#include "americas/src/sub_story/game/network/network_145c93510.h"
#include "americas/src/sub_story/game/network/network_145c93570.h"
#include "americas/src/sub_story/game/network/network_145c935d0.h"
#include "americas/src/sub_story/game/network/network_145c93630.h"
#include "americas/src/sub_story/game/network/network_145c93690.h"
#include "americas/src/sub_story/game/network/network_145c936f0.h"
#include "americas/src/sub_story/game/network/network_145c93750.h"
#include "americas/src/sub_story/game/network/network_145c937b0.h"
#include "americas/src/sub_story/game/network/network_145c93810.h"
#include "americas/src/sub_story/game/network/network_145c93870.h"
#include "americas/src/sub_story/game/network/network_145c938d0.h"
#include "americas/src/sub_story/game/network/network_145c93930.h"
#include "americas/src/sub_story/game/network/network_145c93990.h"
#include "americas/src/sub_story/game/network/network_145c939f0.h"
#include "americas/src/sub_story/game/network/network_145c93a50.h"
#include "americas/src/sub_story/game/network/network_145c93ab0.h"
#include "americas/src/sub_story/game/network/network_145c93b10.h"
#include "americas/src/sub_story/game/network/network_145c93b70.h"
#include "americas/src/sub_story/game/network/network_145c93bd0.h"
#include "americas/src/sub_story/game/network/network_145c93c30.h"
#include "americas/src/sub_story/game/network/network_145c93c90.h"
#include "americas/src/sub_story/game/network/network_145c93cf0.h"
#include "americas/src/sub_story/game/network/network_145c93d50.h"
#include "americas/src/sub_story/game/network/network_145c93db0.h"
#include "americas/src/sub_story/game/network/network_145c93e10.h"
#include "americas/src/sub_story/game/network/network_145c93e70.h"
#include "americas/src/sub_story/game/network/network_145c93ed0.h"
#include "americas/src/sub_story/game/network/network_145c93f30.h"
#include "americas/src/sub_story/game/network/network_145c93f90.h"
#include "americas/src/sub_story/game/network/network_145c93ff0.h"
#include "americas/src/sub_story/game/network/network_145c94050.h"
#include "americas/src/sub_story/game/network/network_145c940b0.h"
#include "americas/src/sub_story/game/network/network_145c94110.h"
#include "americas/src/sub_story/game/network/network_145c94170.h"
#include "americas/src/sub_story/game/network/network_145c941d0.h"
#include "americas/src/sub_story/game/network/network_145c94230.h"
#include "americas/src/sub_story/game/network/network_145c94290.h"
#include "americas/src/sub_story/game/network/network_145c942f0.h"
#include "americas/src/sub_story/game/network/network_145c94350.h"
#include "americas/src/sub_story/game/network/network_145c943b0.h"
#include "americas/src/sub_story/game/network/network_145c94410.h"
#include "americas/src/sub_story/game/network/network_145c94470.h"
#include "americas/src/sub_story/game/network/network_145c944d0.h"
#include "americas/src/sub_story/game/network/network_145c94530.h"
#include "americas/src/sub_story/game/network/network_145c94590.h"
#include "americas/src/sub_story/game/network/network_145c945f0.h"
#include "americas/src/sub_story/game/network/network_145c94650.h"
#include "americas/src/sub_story/game/network/network_145c946b0.h"
#include "americas/src/sub_story/game/network/network_145c94710.h"
#include "americas/src/sub_story/game/network/network_145c94770.h"
#include "americas/src/sub_story/game/network/network_145c947d0.h"
#include "americas/src/sub_story/game/network/network_145c94830.h"
#include "americas/src/sub_story/game/network/network_145c94890.h"
#include "americas/src/sub_story/game/network/network_145c948f0.h"
#include "americas/src/sub_story/game/network/network_145c94950.h"
#include "americas/src/sub_story/game/network/network_145c949b0.h"
#include "americas/src/sub_story/game/network/network_145c94a10.h"
#include "americas/src/sub_story/game/network/network_145c94a70.h"
#include "americas/src/sub_story/game/network/network_145c94ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c94b30.h"
#include "americas/src/sub_story/game/streaming/streaming_145c94b90.h"
#include "americas/src/sub_story/game/streaming/streaming_145c94bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c94c50.h"
#include "americas/src/sub_story/game/streaming/streaming_145c94cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c94d10.h"
#include "americas/src/sub_story/game/streaming/streaming_145c94d70.h"
#include "americas/src/sub_story/game/streaming/streaming_145c94dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c94e30.h"
#include "americas/src/sub_story/game/streaming/streaming_145c94e90.h"
#include "americas/src/sub_story/game/streaming/streaming_145c94ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c94f50.h"
#include "americas/src/sub_story/game/streaming/streaming_145c94fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c95010.h"
#include "americas/src/sub_story/game/streaming/streaming_145c95070.h"
#include "americas/src/sub_story/game/streaming/streaming_145c950d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c95130.h"
#include "americas/src/sub_story/game/streaming/streaming_145c95190.h"
#include "americas/src/sub_story/game/streaming/streaming_145c95f20.h"
#include "americas/src/sub_story/game/streaming/streaming_145c95f30.h"
#include "americas/src/sub_story/game/streaming/streaming_145c95f40.h"
#include "americas/src/sub_story/game/streaming/streaming_145c95fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c96000.h"
#include "americas/src/sub_story/game/streaming/streaming_145c96060.h"
#include "americas/src/sub_story/game/streaming/streaming_145c960c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c96120.h"
#include "americas/src/sub_story/game/streaming/streaming_145c96180.h"
#include "americas/src/sub_story/game/streaming/streaming_145c961e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c96240.h"
#include "americas/src/sub_story/game/streaming/streaming_145c962a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c96300.h"
#include "americas/src/sub_story/game/streaming/streaming_145c96360.h"
#include "americas/src/sub_story/game/streaming/streaming_145c963c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c96420.h"
#include "americas/src/sub_story/game/streaming/streaming_145c96480.h"
#include "americas/src/sub_story/game/streaming/streaming_145c964e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c96540.h"
#include "americas/src/sub_story/game/streaming/streaming_145c965a0.h"

uint64_t sub_142247940(void)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23;
    uint32_t v2, v3;

    *(v256_u *)&g_147453e68 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147453e88 = 0;
    atexit(sub_1422491c0);
    *(uint64_u *)&g_147453eb0 = 0;
    *(v256_u *)&g_147453e90 = v256(0, 0, 0, 0);
    atexit(sub_1422491e0);
    *(uint32_u *)&g_147453eb8 = 0xff000000;
    sub_144daa2b0(&g_147453ec0);
    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147454698 = 0;
    *(uint64_u *)&g_147454708 = 0;
    *(uint64_u *)&g_1474547a0 = 0;
    *(uint64_u *)&g_1474547d0 = 0;
    *(uint64_u *)&g_1474547e0 = 0;
    *(uint64_u *)&g_1474548a0 = 0;
    *(uint64_u *)&g_1474548e8 = 0;
    *(uint64_u *)&g_147454920 = 0;
    *(uint64_u *)&g_147454930 = 0;
    *(uint64_u *)&g_147453ee8 = 0;
    *(uint64_u *)&g_147454688 = 0;
    *(uint64_u *)&g_1474547c0 = 0;
    *(uint8_t *)&g_147453ee0 = 0;
    *(uint64_u *)&g_147453ef8 = 0;
    *(uint32_u *)&g_147453f0c = 0xdf7b0ec5;
    *(uint8_t *)&g_147453f18 = 0;
    *(ptr_u *)&g_1474546b8 = (void *)sub_145aa3090;
    *(ptr_u *)&g_1474546c8 = (void *)sub_145aa3020;
    *(ptr_u *)&g_1474546a0 = (void *)sub_140004380;
    *(ptr_u *)&g_147454808 = (void *)sub_14587c630;
    *(ptr_u *)&g_147454690 = (void *)sub_140004380;
    *(ptr_u *)&g_1474547c8 = (void *)sub_140004380;
    *(ptr_u *)&g_1474546d8 = (void *)sub_145c92fd0;
    *(ptr_u *)&g_1474546f0 = (void *)sub_145c92fe0;
    *(ptr_u *)&g_1474546a8 = (void *)sub_145c92fc0;
    *(ptr_u *)&g_147454820 = (void *)sub_145c93080;
    *(ptr_u *)&g_147454700 = (void *)&g_146197ff0;
    *(ptr_u *)&g_147454710 = (void *)sub_140004380;
    *(ptr_u *)&g_1474546c0 = (void *)&g_1474546a8;
    *(ptr_u *)&g_147454850 = (void *)sub_14587c740;
    *(uint64_u *)&g_1474546b0 = v1;
    *(ptr_u *)&g_147454718 = (void *)sub_145aa3150;
    *(ptr_u *)&g_147454728 = (void *)sub_145aa30e0;
    *(ptr_u *)&g_1474546e0 = (void *)&g_1474546c8;
    *(ptr_u *)&g_147454860 = (void *)sub_1458eaba0;
    *(ptr_u *)&g_1474546d0 = (void *)&g_1474546b8;
    *(ptr_u *)&g_147454738 = (void *)sub_145c93040;
    *(ptr_u *)&g_147454748 = (void *)sub_145c93050;
    *(ptr_u *)&g_14abce390 = (void *)&g_1474546f0;
    *(ptr_u *)&g_147454720 = (void *)&g_1474546f0;
    *(ptr_u *)&g_1474546f8 = (void *)&g_1474546d8;
    *(ptr_u *)&g_147454758 = (void *)sub_145c93060;
    *(ptr_u *)&g_147454768 = (void *)sub_145c93070;
    *(ptr_u *)&g_147454740 = (void *)&g_147454728;
    *(ptr_u *)&g_147454730 = (void *)&g_147454718;
    *(ptr_u *)&g_147454778 = (void *)sub_14587c780;
    *(ptr_u *)&g_147454790 = (void *)sub_14587c5c0;
    *(ptr_u *)&g_147454760 = (void *)&g_147454748;
    *(ptr_u *)&g_147454750 = (void *)&g_147454738;
    *(ptr_u *)&g_1474547b0 = (void *)sub_145a610d0;
    *(ptr_u *)&g_1474547b8 = (void *)&g_147454790;
    *(ptr_u *)&g_147454780 = (void *)&g_147454768;
    *(ptr_u *)&g_147454770 = (void *)&g_147454758;
    *(ptr_u *)&g_1474547f8 = (void *)sub_14587c6a0;
    *(ptr_u *)&g_147454810 = (void *)&g_1474547f8;
    *(ptr_u *)&g_1474547a8 = (void *)sub_140004380;
    *(ptr_u *)&g_1474547d8 = (void *)sub_140004380;
    *(ptr_u *)&g_1474547e8 = (void *)sub_140004380;
    *(ptr_u *)&g_1474548a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147454798 = (void *)&g_147454778;
    *(ptr_u *)&g_147454830 = (void *)sub_145c930c0;
    *(ptr_u *)&g_147454838 = (void *)&g_147454820;
    *(ptr_u *)&g_1474548b0 = (void *)sub_145c93140;
    *(ptr_u *)&g_147454800 = (void *)&g_1474547b0;
    *(ptr_u *)&g_147454840 = (void *)sub_145c930d0;
    *(ptr_u *)&g_147454858 = (void *)&g_147454840;
    *(ptr_u *)&g_147454828 = (void *)&g_147454808;
    *(ptr_u *)&g_147454878 = (void *)sub_1458eab30;
    *(ptr_u *)&g_147454880 = (void *)&g_147454860;
    *(ptr_u *)&g_147454848 = (void *)&g_147454830;
    *(ptr_u *)&g_1474548b8 = (void *)&g_147454890;
    *(ptr_u *)&g_147454890 = (void *)sub_145c930e0;
    *(ptr_u *)&g_147454868 = (void *)&g_147454850;
    *(ptr_u *)&g_1474548c8 = (void *)sub_1459a0430;
    *(ptr_u *)&g_147454910 = (void *)sub_145c93210;
    *(ptr_u *)&g_1474548d0 = (void *)&g_1474548b0;
    *(ptr_u *)&g_147454898 = (void *)&g_147454878;
    *(ptr_u *)&g_1474548d8 = (void *)sub_145c931b0;
    *(ptr_u *)&g_147454950 = (void *)sub_145ad23a0;
    *(ptr_u *)&g_1474548e0 = (void *)&g_1474548c8;
    *(ptr_u *)&g_1474548f8 = (void *)sub_1459a04a0;
    *(ptr_u *)&g_147454900 = (void *)&g_1474548d8;
    *(ptr_u *)&g_147454990 = (void *)sub_145c932d0;
    *(ptr_u *)&g_1474548f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147454928 = (void *)sub_140004380;
    *(ptr_u *)&g_147454938 = (void *)sub_140004380;
    *(ptr_u *)&g_1474549a0 = (void *)sub_145928dc0;
    *(ptr_u *)&g_147454918 = (void *)&g_1474548f8;
    *(ptr_u *)&g_147454940 = (void *)sub_145928d30;
    *(ptr_u *)&g_147454948 = (void *)&g_147454910;
    *(ptr_u *)&g_1474549e8 = (void *)sub_145c933f0;
    *(ptr_u *)&g_147454968 = (void *)sub_145ad2330;
    *(ptr_u *)&g_147454958 = (void *)&g_147454940;
    *(ptr_u *)&g_147454970 = (void *)&g_147454950;
    *(ptr_u *)&g_1474549f8 = (void *)sub_145c93450;
    *(ptr_u *)&g_147454978 = (void *)sub_145c93270;
    *(ptr_u *)&g_147454980 = (void *)&g_147454968;
    *(ptr_u *)&g_147454998 = (void *)&g_147454978;
    *(ptr_u *)&g_147454a50 = (void *)sub_145c93570;
    *(ptr_u *)&g_1474549b8 = (void *)sub_145c93330;
    *(ptr_u *)&g_1474549a8 = (void *)&g_147454990;
    *(ptr_u *)&g_1474549c0 = (void *)&g_1474549a0;
    *(ptr_u *)&g_147454a60 = (void *)sub_145c935d0;
    *(ptr_u *)&g_1474549d8 = (void *)sub_145c93390;
    *(ptr_u *)&g_1474549e0 = (void *)&g_1474549b8;
    *(ptr_u *)&g_1474549f0 = (void *)&g_1474549d8;
    *(ptr_u *)&g_147454a90 = (void *)sub_145c936f0;
    *(ptr_u *)&g_147454a08 = (void *)sub_145c934b0;
    *(ptr_u *)&g_147454a00 = (void *)&g_1474549e8;
    *(ptr_u *)&g_147454a10 = (void *)&g_1474549f8;
    *(ptr_u *)&g_147454aa0 = (void *)sub_145c93750;
    *(ptr_u *)&g_147454a18 = (void *)sub_145c93510;
    *(ptr_u *)&g_147454a20 = (void *)&g_147454a08;
    *(ptr_u *)&g_147454a58 = (void *)&g_147454a18;
    *(ptr_u *)&g_147454ad0 = (void *)sub_145c93870;
    *(ptr_u *)&g_147454a70 = (void *)sub_145c93630;
    *(ptr_u *)&g_147454a68 = (void *)&g_147454a50;
    *(ptr_u *)&g_147454a78 = (void *)&g_147454a60;
    *(ptr_u *)&g_147454ae0 = (void *)sub_145c938d0;
    *(ptr_u *)&g_147454a80 = (void *)sub_145c93690;
    *(ptr_u *)&g_147454a88 = (void *)&g_147454a70;
    *(ptr_u *)&g_147454a98 = (void *)&g_147454a80;
    *(ptr_u *)&g_147454b30 = (void *)sub_145c939f0;
    *(ptr_u *)&g_147454ab0 = (void *)sub_145c937b0;
    *(ptr_u *)&g_147454aa8 = (void *)&g_147454a90;
    *(ptr_u *)&g_147454ab8 = (void *)&g_147454aa0;
    *(ptr_u *)&g_147454b40 = (void *)sub_145c93a50;
    *(ptr_u *)&g_147454ac0 = (void *)sub_145c93810;
    *(ptr_u *)&g_147454ac8 = (void *)&g_147454ab0;
    *(ptr_u *)&g_147454ad8 = (void *)&g_147454ac0;
    *(ptr_u *)&g_147454b70 = (void *)sub_145c93b70;
    *(ptr_u *)&g_147454af0 = (void *)sub_145c93930;
    *(ptr_u *)&g_147454ae8 = (void *)&g_147454ad0;
    *(ptr_u *)&g_147454af8 = (void *)&g_147454ae0;
    *(ptr_u *)&g_147454b80 = (void *)sub_145c93bd0;
    *(ptr_u *)&g_147454b20 = (void *)sub_145c93990;
    *(ptr_u *)&g_147454b28 = (void *)&g_147454af0;
    *(ptr_u *)&g_147454b38 = (void *)&g_147454b20;
    *(ptr_u *)&g_147454bb8 = (void *)sub_145c93cf0;
    *(ptr_u *)&g_147454b50 = (void *)sub_145c93ab0;
    *(ptr_u *)&g_147454b48 = (void *)&g_147454b30;
    *(ptr_u *)&g_147454b58 = (void *)&g_147454b40;
    *(ptr_u *)&g_147454bf0 = (void *)sub_145c93d50;
    *(ptr_u *)&g_147454b60 = (void *)sub_145c93b10;
    *(ptr_u *)&g_147454b68 = (void *)&g_147454b50;
    *(ptr_u *)&g_147454b78 = (void *)&g_147454b60;
    *(ptr_u *)&g_147454c20 = (void *)sub_145c93e70;
    *(ptr_u *)&g_147454b90 = (void *)sub_145c93c30;
    *(ptr_u *)&g_147454b88 = (void *)&g_147454b70;
    *(ptr_u *)&g_147454b98 = (void *)&g_147454b80;
    *(ptr_u *)&g_147454c30 = (void *)sub_14585e3d0;
    *(ptr_u *)&g_147454ba0 = (void *)sub_145c93c90;
    *(ptr_u *)&g_147454ba8 = (void *)&g_147454b90;
    *(ptr_u *)&g_147454bc0 = (void *)&g_147454ba0;
    *(ptr_u *)&g_147454c60 = (void *)sub_145c93f90;
    *(ptr_u *)&g_147454c00 = (void *)sub_145c93db0;
    *(ptr_u *)&g_147454bf8 = (void *)&g_147454bb8;
    *(ptr_u *)&g_147454c08 = (void *)&g_147454bf0;
    *(ptr_u *)&g_147454c70 = (void *)sub_1458c84f0;
    *(ptr_u *)&g_147454c10 = (void *)sub_145c93e10;
    *(ptr_u *)&g_147454c18 = (void *)&g_147454c00;
    *(ptr_u *)&g_147454c28 = (void *)&g_147454c10;
    *(ptr_u *)&g_147454ca0 = (void *)sub_1459cd7b0;
    *(ptr_u *)&g_147454c40 = (void *)sub_145c93ed0;
    *(ptr_u *)&g_147454c38 = (void *)&g_147454c20;
    *(ptr_u *)&g_147454c48 = (void *)&g_147454c30;
    *(ptr_u *)&g_147454cb8 = (void *)sub_145c94050;
    *(ptr_u *)&g_147454c50 = (void *)sub_145c93f30;
    *(ptr_u *)&g_147454c58 = (void *)&g_147454c40;
    *(ptr_u *)&g_147454c68 = (void *)&g_147454c50;
    *(ptr_u *)&g_147454d00 = (void *)sub_145c94170;
    *(ptr_u *)&g_147454c80 = (void *)sub_1458c8480;
    *(ptr_u *)&g_147454c78 = (void *)&g_147454c60;
    *(ptr_u *)&g_147454c88 = (void *)&g_147454c70;
    *(ptr_u *)&g_147454d10 = (void *)sub_145c941d0;
    *(ptr_u *)&g_147454c90 = (void *)sub_145c93ff0;
    *(ptr_u *)&g_147454c98 = (void *)&g_147454c80;
    *(ptr_u *)&g_147454ca8 = (void *)&g_147454c90;
    *(ptr_u *)&g_147454d40 = (void *)sub_145c94290;
    *(ptr_u *)&g_147454cc8 = (void *)sub_145c940b0;
    *(ptr_u *)&g_147454cc0 = (void *)&g_147454ca0;
    *(ptr_u *)&g_147454cd0 = (void *)&g_147454cb8;
    *(ptr_u *)&g_147454d58 = (void *)sub_145c942f0;
    *(ptr_u *)&g_147454cf0 = (void *)sub_145c94110;
    *(ptr_u *)&g_147454cf8 = (void *)&g_147454cc8;
    *(ptr_u *)&g_147454d08 = (void *)&g_147454cf0;
    *(ptr_u *)&g_147454da0 = (void *)sub_145c94410;
    *(ptr_u *)&g_147454d20 = (void *)sub_145a62f80;
    *(ptr_u *)&g_147454d18 = (void *)&g_147454d00;
    *(ptr_u *)&g_147454d28 = (void *)&g_147454d10;
    *(ptr_u *)&g_147454db0 = (void *)sub_145c94470;
    *(ptr_u *)&g_147454d30 = (void *)sub_145c94230;
    *(ptr_u *)&g_147454d38 = (void *)&g_147454d20;
    *(ptr_u *)&g_147454d48 = (void *)&g_147454d30;
    *(ptr_u *)&g_147454de0 = (void *)sub_145c94590;
    *(ptr_u *)&g_147454d80 = (void *)sub_145c94350;
    *(ptr_u *)&g_147454d60 = (void *)&g_147454d40;
    *(ptr_u *)&g_147454d88 = (void *)&g_147454d58;
    *(ptr_u *)&g_147454df8 = (void *)sub_145c945f0;
    *(ptr_u *)&g_147454d90 = (void *)sub_145c943b0;
    *(ptr_u *)&g_147454d98 = (void *)&g_147454d80;
    *(ptr_u *)&g_147454da8 = (void *)&g_147454d90;
    *(ptr_u *)&g_147454e88 = (void *)sub_145c94710;
    *(ptr_u *)&g_147454dc0 = (void *)sub_145c944d0;
    *(ptr_u *)&g_147454db8 = (void *)&g_147454da0;
    *(ptr_u *)&g_147454dc8 = (void *)&g_147454db0;
    *(ptr_u *)&g_147454e98 = (void *)sub_145c94770;
    *(ptr_u *)&g_147454dd0 = (void *)sub_145c94530;
    *(ptr_u *)&g_147454dd8 = (void *)&g_147454dc0;
    *(ptr_u *)&g_147454de8 = (void *)&g_147454dd0;
    *(ptr_u *)&g_147454ec8 = (void *)sub_145c94890;
    *(ptr_u *)&g_147454e10 = (void *)sub_145c94650;
    *(ptr_u *)&g_147454e00 = (void *)&g_147454de0;
    *(ptr_u *)&g_147454e18 = (void *)&g_147454df8;
    *(ptr_u *)&g_147454ed8 = (void *)sub_145c948f0;
    *(ptr_u *)&g_147454e78 = (void *)sub_145c946b0;
    *(ptr_u *)&g_147454e80 = (void *)&g_147454e10;
    *(ptr_u *)&g_147454e90 = (void *)&g_147454e78;
    *(ptr_u *)&g_147454f08 = (void *)sub_145c94a10;
    *(ptr_u *)&g_147454ea8 = (void *)sub_145c947d0;
    *(ptr_u *)&g_147454ea0 = (void *)&g_147454e88;
    *(ptr_u *)&g_147454eb0 = (void *)&g_147454e98;
    *(ptr_u *)&g_147454f18 = (void *)sub_145c94a70;
    *(ptr_u *)&g_147454eb8 = (void *)sub_145c94830;
    *(ptr_u *)&g_147454ec0 = (void *)&g_147454ea8;
    *(ptr_u *)&g_147454ed0 = (void *)&g_147454eb8;
    *(ptr_u *)&g_147454f48 = (void *)sub_145c94b90;
    *(ptr_u *)&g_147454ee8 = (void *)sub_145c94950;
    *(ptr_u *)&g_147454ee0 = (void *)&g_147454ec8;
    *(ptr_u *)&g_147454ef0 = (void *)&g_147454ed8;
    *(ptr_u *)&g_147454f58 = (void *)sub_145c94bf0;
    *(ptr_u *)&g_147454ef8 = (void *)sub_145c949b0;
    *(ptr_u *)&g_147454f00 = (void *)&g_147454ee8;
    *(ptr_u *)&g_147454f10 = (void *)&g_147454ef8;
    *(ptr_u *)&g_147454f88 = (void *)sub_145c94d10;
    *(ptr_u *)&g_147454f28 = (void *)sub_145c94ad0;
    *(ptr_u *)&g_147454f20 = (void *)&g_147454f08;
    *(ptr_u *)&g_147454f30 = (void *)&g_147454f18;
    *(ptr_u *)&g_147454f98 = (void *)sub_145c94d70;
    *(ptr_u *)&g_147454f38 = (void *)sub_145c94b30;
    *(ptr_u *)&g_147454f40 = (void *)&g_147454f28;
    *(ptr_u *)&g_147454f50 = (void *)&g_147454f38;
    *(ptr_u *)&g_147454fc8 = (void *)sub_145c94e90;
    *(ptr_u *)&g_147454f68 = (void *)sub_145c94c50;
    *(ptr_u *)&g_147454f60 = (void *)&g_147454f48;
    *(ptr_u *)&g_147454f70 = (void *)&g_147454f58;
    *(ptr_u *)&g_147454fd8 = (void *)sub_145c94ef0;
    *(ptr_u *)&g_147454f78 = (void *)sub_145c94cb0;
    *(ptr_u *)&g_147454f80 = (void *)&g_147454f68;
    *(ptr_u *)&g_147454f90 = (void *)&g_147454f78;
    *(ptr_u *)&g_147455008 = (void *)sub_145c95010;
    *(ptr_u *)&g_147454fa8 = (void *)sub_145c94dd0;
    *(ptr_u *)&g_147454fa0 = (void *)&g_147454f88;
    *(ptr_u *)&g_147454fb0 = (void *)&g_147454f98;
    *(ptr_u *)&g_147455018 = (void *)sub_145c95070;
    *(ptr_u *)&g_147454fb8 = (void *)sub_145c94e30;
    *(ptr_u *)&g_147454fc0 = (void *)&g_147454fa8;
    *(ptr_u *)&g_147454fd0 = (void *)&g_147454fb8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147455028;
    *(ptr_u *)&g_147454fe8 = (void *)sub_145c94f50;
    *(ptr_u *)&g_147454fe0 = (void *)&g_147454fc8;
    *(ptr_u *)&g_147454ff0 = (void *)&g_147454fd8;
    *(ptr_u *)&g_147454ff8 = (void *)sub_145c94fb0;
    *(ptr_u *)&g_147455000 = (void *)&g_147454fe8;
    *(ptr_u *)&g_147455010 = (void *)&g_147454ff8;
    *(ptr_u *)&g_147455020 = (void *)&g_147455008;
    *(ptr_u *)&g_147455028 = (void *)sub_145c950d0;
    *(ptr_u *)&g_147455030 = (void *)&g_147455018;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147455038))->ctor(0xcaef347d);
    *(ptr_u *)&g_147455038 = (void *)&g_146719cd0;
    *(uint16_u *)&g_147455068 = 1;
    v2 = *(uint32_u *)&g_147455044;
    if ((*(uint64_u *)&g_147455058 | *(uint64_u *)&g_147455048) == 0) {
        v3 = *(uint32_u *)&g_147455040;
    } else {
        v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147455060))(&g_147455048);
    }
    *(uint8_t *)&g_147455068 = (uint8_t)sub_1409d3e70(v3 + v2, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    atexit(sub_1422492d0);
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147455070 = (void *)sub_145c95130;
    *(ptr_u *)&g_14abce390 = (void *)&g_147455070;
    *(uint64_u *)&g_147455078 = v4;
    sub_145c95190();
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147455088 = (void *)sub_145c95200;
    *(ptr_u *)&g_14abce390 = (void *)&g_147455088;
    *(uint64_u *)&g_147455090 = v5;
    sub_145c95260();
    v6 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1474550a0 = (void *)sub_1458a98e0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1474550a0;
    *(uint64_u *)&g_1474550a8 = v6;
    sub_145c952d0();
    v7 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1474550b0 = (void *)sub_1458a9950;
    *(ptr_u *)&g_1474550c8 = (void *)sub_145c95340;
    *(ptr_u *)&g_14abce390 = (void *)&g_1474550c8;
    *(ptr_u *)&g_1474550d0 = (void *)&g_1474550b0;
    *(uint64_u *)&g_1474550b8 = v7;
    sub_145c953a0();
    v8 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1474550e0 = (void *)sub_145a51520;
    *(ptr_u *)&g_14abce390 = (void *)&g_1474550e0;
    *(uint64_u *)&g_1474550e8 = v8;
    sub_145c95410();
    v9 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1474550f8 = (void *)sub_145a514d0;
    *(ptr_u *)&g_147455120 = (void *)sub_1458a9890;
    *(ptr_u *)&g_147455108 = (void *)sub_145a51460;
    *(ptr_u *)&g_147455110 = (void *)&g_1474550f8;
    *(ptr_u *)&g_147455130 = (void *)sub_1458a9820;
    *(ptr_u *)&g_147455140 = (void *)sub_145c95480;
    *(ptr_u *)&g_147455138 = (void *)&g_147455120;
    *(ptr_u *)&g_14abce390 = (void *)&g_147455140;
    *(uint64_u *)&g_147455100 = v9;
    *(ptr_u *)&g_147455128 = (void *)&g_147455108;
    *(ptr_u *)&g_147455148 = (void *)&g_147455130;
    sub_145c954e0();
    v10 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147455150 = (void *)sub_145c95550;
    *(ptr_u *)&g_14abce390 = (void *)&g_147455150;
    *(uint64_u *)&g_147455158 = v10;
    sub_145c955b0();
    v11 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147455168 = (void *)sub_145c95620;
    *(ptr_u *)&g_14abce390 = (void *)&g_147455168;
    *(uint64_u *)&g_147455170 = v11;
    sub_145c95680();
    v12 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147455178 = 0;
    *(uint64_u *)&g_147455188 = 0;
    *(ptr_u *)&g_147455180 = (void *)sub_140004380;
    *(ptr_u *)&g_147455190 = (void *)sub_140004380;
    *(ptr_u *)&g_1474551a8 = (void *)sub_1459e6e50;
    *(ptr_u *)&g_14abce390 = (void *)&g_1474551a8;
    *(ptr_u *)&g_147455198 = (void *)sub_1459e6ee0;
    *(ptr_u *)&g_1474551b0 = (void *)&g_147455198;
    *(uint64_u *)&g_1474551a0 = v12;
    sub_145c956f0();
    v13 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1474551b8 = (void *)sub_145c95760;
    *(ptr_u *)&g_14abce390 = (void *)&g_1474551b8;
    *(uint64_u *)&g_1474551c0 = v13;
    sub_145c957c0();
    v14 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1474551d0 = (void *)sub_1458f6b40;
    *(ptr_u *)&g_14abce390 = (void *)&g_1474551d0;
    *(uint64_u *)&g_1474551d8 = v14;
    sub_145c95830();
    v15 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1474551e0 = (void *)sub_145c958a0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1474551e0;
    *(uint64_u *)&g_1474551e8 = v15;
    sub_145c95900();
    v16 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147455210 = (void *)sub_145c95970;
    *(ptr_u *)&g_14abce390 = (void *)&g_147455210;
    *(uint64_u *)&g_147455218 = v16;
    sub_145c959d0();
    v17 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147455220 = (void *)sub_145c95a40;
    *(ptr_u *)&g_14abce390 = (void *)&g_147455220;
    *(uint64_u *)&g_147455228 = v17;
    sub_145c95aa0();
    v18 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147455230 = (void *)sub_145c95b10;
    *(ptr_u *)&g_14abce390 = (void *)&g_147455230;
    *(uint64_u *)&g_147455238 = v18;
    sub_145c95b70();
    v19 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147455248 = (void *)sub_145c95be0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147455248;
    *(uint64_u *)&g_147455250 = v19;
    sub_145c95c40();
    v20 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147455260 = (void *)sub_145981f80;
    *(ptr_u *)&g_147455270 = (void *)sub_145c95cb0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147455270;
    *(ptr_u *)&g_147455278 = (void *)&g_147455260;
    *(uint64_u *)&g_147455268 = v20;
    sub_145c95d10();
    v21 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147455280 = (void *)sub_145c95d80;
    *(ptr_u *)&g_14abce390 = (void *)&g_147455280;
    *(uint64_u *)&g_147455288 = v21;
    sub_145c95de0();
    v22 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147455298 = (void *)sub_145a515f0;
    *(ptr_u *)&g_1474552a8 = (void *)sub_145a51580;
    *(ptr_u *)&g_1474552c0 = (void *)sub_1458f6af0;
    *(ptr_u *)&g_1474552b0 = (void *)&g_147455298;
    *(ptr_u *)&g_1474552e8 = (void *)sub_145a51710;
    *(ptr_u *)&g_1474552d0 = (void *)sub_1458f6a80;
    *(ptr_u *)&g_1474552d8 = (void *)&g_1474552c0;
    *(ptr_u *)&g_1474552f8 = (void *)sub_145a516a0;
    *(ptr_u *)&g_147455310 = (void *)sub_145988250;
    *(uint64_u *)&g_1474552a0 = v22;
    *(ptr_u *)&g_147455300 = (void *)&g_1474552e8;
    *(ptr_u *)&g_147455338 = (void *)sub_145a51830;
    *(ptr_u *)&g_147455320 = (void *)sub_1459881e0;
    *(ptr_u *)&g_1474552c8 = (void *)&g_1474552a8;
    *(ptr_u *)&g_147455328 = (void *)&g_147455310;
    *(ptr_u *)&g_147455348 = (void *)sub_145a517c0;
    *(ptr_u *)&g_147455360 = (void *)sub_145c95e50;
    *(ptr_u *)&g_1474552f0 = (void *)&g_1474552d0;
    *(ptr_u *)&g_147455350 = (void *)&g_147455338;
    *(ptr_u *)&g_14abce390 = (void *)&g_147455360;
    *(ptr_u *)&g_147455318 = (void *)&g_1474552f8;
    *(ptr_u *)&g_147455340 = (void *)&g_147455320;
    *(ptr_u *)&g_147455368 = (void *)&g_147455348;
    sub_145c95eb0();
    v23 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147455388 = 0;
    *(uint64_u *)&g_147455398 = 0;
    *(uint64_u *)&g_147455470 = 0;
    *(ptr_u *)&g_147455478 = (void *)sub_140004380;
    *(ptr_u *)&g_147455380 = (void *)&g_146198250;
    *(ptr_u *)&g_147455390 = (void *)sub_140004380;
    *(ptr_u *)&g_147455370 = (void *)sub_1458a99b0;
    *(ptr_u *)&g_1474553a8 = (void *)sub_145aa3210;
    *(ptr_u *)&g_1474553a0 = (void *)sub_140004380;
    *(ptr_u *)&g_1474553b0 = (void *)&g_147455370;
    *(ptr_u *)&g_1474553c8 = (void *)sub_145c95f20;
    *(ptr_u *)&g_1474553b8 = (void *)sub_145aa31a0;
    *(ptr_u *)&g_1474553d0 = (void *)&g_1474553b8;
    *(uint64_u *)&g_147455378 = v23;
    *(ptr_u *)&g_1474553e8 = (void *)sub_145c95f40;
    *(ptr_u *)&g_1474553d8 = (void *)sub_145c95f30;
    *(ptr_u *)&g_1474553f0 = (void *)&g_1474553d8;
    *(ptr_u *)&g_1474553c0 = (void *)&g_1474553a8;
    *(ptr_u *)&g_147455410 = (void *)sub_145c96000;
    *(ptr_u *)&g_147455400 = (void *)sub_145c95fa0;
    *(ptr_u *)&g_147455418 = (void *)&g_147455400;
    *(ptr_u *)&g_1474553e0 = (void *)&g_1474553c8;
    *(ptr_u *)&g_147455440 = (void *)sub_145c960c0;
    *(ptr_u *)&g_147455428 = (void *)sub_145c96060;
    *(ptr_u *)&g_147455448 = (void *)&g_147455428;
    *(ptr_u *)&g_147455408 = (void *)&g_1474553e8;
    *(ptr_u *)&g_147455460 = (void *)sub_145c96180;
    *(ptr_u *)&g_147455450 = (void *)sub_145c96120;
    *(ptr_u *)&g_147455468 = (void *)&g_147455450;
    *(ptr_u *)&g_147455430 = (void *)&g_147455410;
    *(ptr_u *)&g_147455498 = (void *)sub_145c96240;
    *(ptr_u *)&g_147455480 = (void *)sub_145c961e0;
    *(ptr_u *)&g_1474554a0 = (void *)&g_147455480;
    *(ptr_u *)&g_147455458 = (void *)&g_147455440;
    *(ptr_u *)&g_1474554c0 = (void *)sub_145c96300;
    *(ptr_u *)&g_1474554b0 = (void *)sub_145c962a0;
    *(ptr_u *)&g_1474554c8 = (void *)&g_1474554b0;
    *(ptr_u *)&g_147455488 = (void *)&g_147455460;
    *(ptr_u *)&g_1474554f0 = (void *)sub_145c963c0;
    *(ptr_u *)&g_1474554d8 = (void *)sub_145c96360;
    *(ptr_u *)&g_1474554f8 = (void *)&g_1474554d8;
    *(ptr_u *)&g_1474554b8 = (void *)&g_147455498;
    *(ptr_u *)&g_147455520 = (void *)sub_145c96480;
    *(ptr_u *)&g_147455508 = (void *)sub_145c96420;
    *(ptr_u *)&g_147455528 = (void *)&g_147455508;
    *(ptr_u *)&g_1474554e0 = (void *)&g_1474554c0;
    *(ptr_u *)&g_147455550 = (void *)sub_145c96540;
    *(ptr_u *)&g_147455538 = (void *)sub_145c964e0;
    *(ptr_u *)&g_147455558 = (void *)&g_147455538;
    *(ptr_u *)&g_147455510 = (void *)&g_1474554f0;
    *(ptr_u *)&g_147455580 = (void *)sub_145c965b0;
    *(ptr_u *)&g_147455570 = (void *)sub_145c965a0;
    *(ptr_u *)&g_147455588 = (void *)&g_147455570;
    *(ptr_u *)&g_147455540 = (void *)&g_147455520;
    *(ptr_u *)&g_1474555a0 = (void *)sub_145c965d0;
    *(ptr_u *)&g_147455590 = (void *)sub_145c965c0;
    *(ptr_u *)&g_1474555a8 = (void *)&g_147455590;
    *(ptr_u *)&g_147455578 = (void *)&g_147455550;
    *(ptr_u *)&g_1474555c0 = (void *)sub_145c965f0;
    *(ptr_u *)&g_1474555b0 = (void *)sub_145c965e0;
    *(ptr_u *)&g_1474555c8 = (void *)&g_1474555b0;
    *(ptr_u *)&g_147455598 = (void *)&g_147455580;
    *(ptr_u *)&g_1474555e0 = (void *)sub_145c96610;
    *(ptr_u *)&g_1474555d0 = (void *)sub_145c96600;
    *(ptr_u *)&g_1474555e8 = (void *)&g_1474555d0;
    *(ptr_u *)&g_1474555b8 = (void *)&g_1474555a0;
    *(ptr_u *)&g_147455600 = (void *)sub_145a3a730;
    *(ptr_u *)&g_1474555f0 = (void *)sub_145a3a7a0;
    *(ptr_u *)&g_147455608 = (void *)&g_1474555f0;
    *(ptr_u *)&g_1474555d8 = (void *)&g_1474555c0;
    *(ptr_u *)&g_147455610 = (void *)sub_145a3a6c0;
    *(ptr_u *)&g_147455620 = (void *)sub_145a3a650;
    *(ptr_u *)&g_147455628 = (void *)&g_147455610;
    *(ptr_u *)&g_1474555f8 = (void *)&g_1474555e0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147455620;
    *(ptr_u *)&g_147455618 = (void *)&g_147455600;
    sub_1414f55e0(&g_147455630);
    return (uint64_t)&g_147455610;
}
