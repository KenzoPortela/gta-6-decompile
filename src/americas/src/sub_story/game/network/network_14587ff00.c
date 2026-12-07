#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587ff00.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/script/script_1400c6ae0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1f80.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f83f0.h"
#include "americas/src/sub_story/game/peds/peds_1402641d0.h"
#include "americas/src/sub_story/game/audio/audio_140280040.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/audio/audio_140454a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0060.h"
#include "americas/src/sub_story/game/peds/peds_1404bd6c0.h"
#include "americas/src/sub_story/game/audio/audio_1404bd8c0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/task/ai_140577f90.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/peds/peds_1407ba670.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/streaming/streaming_14094cf50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aab7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7c6e0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df80.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/peds/peds_140c31f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce8180.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee79d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee7a60.h"
#include "americas/src/sub_story/game/camera/camera_140f0a1a0.h"
#include "americas/src/sub_story/game/system/system_140fa8f60.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb2080.h"
#include "americas/src/sub_story/game/vfx/vfx_141031860.h"
#include "americas/src/sub_story/game/frontend/frontend_141065fc0.h"
#include "americas/src/sub_story/game/audio/audio_1410e7d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14111ba00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141149b80.h"
#include "americas/src/sub_story/game/audio/audio_141163fa0.h"
#include "americas/src/sub_story/game/network/network_1411cb0f0.h"
#include "americas/src/sub_story/game/network/network_14120aea0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d600.h"
#include "americas/src/sub_story/game/scene/scene_14135a9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a2320.h"
#include "americas/src/sub_story/game/renderer/renderer_14141d590.h"
#include "americas/src/sub_story/game/peds/peds_1414b37c0.h"
#include "americas/src/sub_story/game/peds/peds_1414b3a00.h"
#include "americas/src/sub_story/game/peds/peds_1414b3ac0.h"
#include "americas/src/sub_story/game/peds/peds_1414b3b80.h"
#include "americas/src/sub_story/game/peds/peds_141656f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d58e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761630.h"
#include "americas/src/sub_story/game/renderer/renderer_1417754e0.h"
#include "americas/src/sub_story/game/task/ai_1418eba70.h"
#include "americas/src/sub_story/game/network/network_1419266d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141949a10.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/network/network_141a971b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b26060.h"
#include "americas/src/sub_story/game/system/system_141b51450.h"
#include "americas/src/sub_story/game/system/system_141b7fb40.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb19c0.h"
#include "americas/src/sub_story/game/text/text_141be4ca0.h"
#include "americas/src/sub_story/game/task/ai_14201b930.h"
#include "americas/src/sub_story/game/physics/physics_14201ba50.h"
#include "americas/src/sub_story/game/text/text_14201bb90.h"
#include "americas/src/sub_story/game/task/ai_14201bcb0.h"
#include "americas/src/sub_story/game/text/text_14201bdd0.h"
#include "americas/src/sub_story/game/task/ai_14201d080.h"
#include "americas/src/sub_story/game/task/ai_14201d150.h"
#include "americas/src/sub_story/game/audio/audio_14201e490.h"
#include "americas/src/sub_story/game/script/script_1420f3480.h"
#include "americas/src/sub_story/game/task/ai_1433ce1c0.h"
#include "americas/src/sub_story/game/camera/camera_1433d7bf0.h"
#include "americas/src/sub_story/game/camera/camera_1433d82b0.h"
#include "americas/src/sub_story/game/camera/camera_1433d8880.h"
#include "americas/src/sub_story/game/camera/camera_1433d8a00.h"
#include "americas/src/sub_story/game/text/text_1433d9140.h"
#include "americas/src/sub_story/game/physics/physics_1433d9a50.h"
#include "americas/src/sub_story/game/physics/physics_1433da5a0.h"
#include "americas/src/sub_story/game/text/text_1433db1c0.h"
#include "americas/src/sub_story/game/text/text_1433db840.h"
#include "americas/src/sub_story/game/text/text_1433dbec0.h"
#include "americas/src/sub_story/game/audio/audio_1433dc8c0.h"
#include "americas/src/sub_story/game/task/ai_1433df1c0.h"
#include "americas/src/sub_story/game/task/ai_1433df280.h"
#include "americas/src/sub_story/game/network/network_1433df340.h"
#include "americas/src/sub_story/game/network/network_1433df400.h"
#include "americas/src/sub_story/game/network/network_1433df4c0.h"
#include "americas/src/sub_story/game/network/network_1433df580.h"
#include "americas/src/sub_story/game/network/network_1433df650.h"
#include "americas/src/sub_story/game/network/network_1433df710.h"
#include "americas/src/sub_story/game/network/network_1433df7d0.h"
#include "americas/src/sub_story/game/network/network_1433df890.h"
#include "americas/src/sub_story/game/network/network_1433df950.h"
#include "americas/src/sub_story/game/network/network_1433dfa10.h"
#include "americas/src/sub_story/game/network/network_1433dfad0.h"
#include "americas/src/sub_story/game/network/network_1433dfba0.h"
#include "americas/src/sub_story/game/network/network_1433dfc60.h"
#include "americas/src/sub_story/game/network/network_1433dfd20.h"
#include "americas/src/sub_story/game/network/network_1433dfde0.h"
#include "americas/src/sub_story/game/network/network_1433dfea0.h"
#include "americas/src/sub_story/game/task/ai_1433dff60.h"
#include "americas/src/sub_story/game/task/ai_1433e0020.h"
#include "americas/src/sub_story/game/task/ai_1433e00e0.h"
#include "americas/src/sub_story/game/task/ai_1433e01a0.h"
#include "americas/src/sub_story/game/task/ai_1433e0260.h"
#include "americas/src/sub_story/game/task/ai_1433e0320.h"
#include "americas/src/sub_story/game/task/ai_1433e03e0.h"
#include "americas/src/sub_story/game/task/ai_1433e04a0.h"
#include "americas/src/sub_story/game/task/ai_1433e0560.h"
#include "americas/src/sub_story/game/task/ai_1433e0620.h"
#include "americas/src/sub_story/game/task/ai_1433e06e0.h"
#include "americas/src/sub_story/game/task/ai_1433e07d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/network/network_145810f40.h"
#include "americas/src/sub_story/game/task/ai_145d56e20.h"
#include "americas/src/sub_story/game/task/ai_145d56e60.h"
#include "americas/src/sub_story/game/task/ai_145d56ea0.h"
#include "americas/src/sub_story/game/task/ai_145edbef0.h"

void sub_14587ff00(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46;

    sub_145880500();
    v1 = *(uint64_u *)&g_14875e298;
    *(ptr_u *)&g_14ab7f810 = (void *)sub_1433df1c0;
    *(uint64_u *)&g_14ab7f690 = v1;
    sub_145880580();
    v2 = *(uint64_u *)&g_14875e2a0;
    *(ptr_u *)&g_14ab7f818 = (void *)sub_14128d600;
    *(uint64_u *)&g_14ab7f698 = v2;
    sub_145880600();
    v3 = *(uint64_u *)&g_149ab14b0;
    *(ptr_u *)&g_14ab7f820 = (void *)sub_14094cf50;
    *(uint64_u *)&g_14ab7f6a0 = v3;
    sub_145880680();
    v4 = *(uint64_u *)&g_14875e2a8;
    *(ptr_u *)&g_14ab7f828 = (void *)sub_1433df280;
    *(uint64_u *)&g_14ab7f6a8 = v4;
    sub_145880700();
    v5 = *(uint64_u *)&g_14875e2b0;
    *(ptr_u *)&g_14ab7f830 = (void *)sub_1433df340;
    *(uint64_u *)&g_14ab7f6b0 = v5;
    sub_145880780();
    v6 = *(uint64_u *)&g_1498f1490;
    *(ptr_u *)&g_14ab7f838 = (void *)sub_1400f83f0;
    *(uint64_u *)&g_14ab7f6b8 = v6;
    sub_145880800();
    v7 = *(uint64_u *)&g_14875e2c0;
    *(ptr_u *)&g_14ab7f840 = (void *)sub_1433df400;
    *(uint64_u *)&g_14ab7f6c0 = v7;
    sub_145880880();
    v8 = *(uint64_u *)&g_1498f1480;
    *(ptr_u *)&g_14ab7f848 = (void *)sub_1433df4c0;
    *(uint64_u *)&g_14ab7f6c8 = v8;
    sub_145880900();
    v9 = *(uint64_u *)&g_14875e2b8;
    *(ptr_u *)&g_14ab7f850 = (void *)sub_1433df580;
    *(uint64_u *)&g_14ab7f6d0 = v9;
    sub_145880980();
    v10 = *(uint64_u *)&g_14875e2c8;
    *(ptr_u *)&g_14ab7f858 = (void *)sub_1433df650;
    *(uint64_u *)&g_14ab7f6d8 = v10;
    sub_145880a00();
    v11 = *(uint64_u *)&g_14875e2d0;
    *(ptr_u *)&g_14ab7f860 = (void *)sub_1433df710;
    *(uint64_u *)&g_14ab7f6e0 = v11;
    sub_145880a80();
    v12 = *(uint64_u *)&g_14875e2d8;
    *(ptr_u *)&g_14ab7f868 = (void *)sub_1433df7d0;
    *(uint64_u *)&g_14ab7f6e8 = v12;
    sub_145880b00();
    v13 = *(uint64_u *)&g_14875e2e0;
    *(ptr_u *)&g_14ab7f870 = (void *)sub_1433df890;
    *(uint64_u *)&g_14ab7f6f0 = v13;
    sub_145880b80();
    v14 = *(uint64_u *)&g_14875e2e8;
    *(ptr_u *)&g_14ab7f878 = (void *)sub_14201d080;
    *(uint64_u *)&g_14ab7f6f8 = v14;
    sub_145880c00();
    v15 = *(uint64_u *)&g_14875e2f0;
    *(ptr_u *)&g_14ab7f880 = (void *)sub_1433df950;
    *(uint64_u *)&g_14ab7f700 = v15;
    sub_145880c80();
    v16 = *(uint64_u *)&g_14875e2f8;
    *(ptr_u *)&g_14ab7f888 = (void *)sub_1433dfa10;
    *(uint64_u *)&g_14ab7f708 = v16;
    sub_145880d00();
    v17 = *(uint64_u *)&g_14875e300;
    *(ptr_u *)&g_14ab7f890 = (void *)sub_14201d150;
    *(uint64_u *)&g_14ab7f710 = v17;
    sub_145880d80();
    v18 = *(uint64_u *)&g_14875e308;
    *(ptr_u *)&g_14ab7f898 = (void *)sub_1433dfad0;
    *(uint64_u *)&g_14ab7f718 = v18;
    sub_145880e00();
    v19 = *(uint64_u *)&g_14875e328;
    *(ptr_u *)&g_14ab7f8a0 = (void *)sub_1433dfba0;
    *(uint64_u *)&g_14ab7f720 = v19;
    sub_145880e80();
    v20 = *(uint64_u *)&g_14875e310;
    *(ptr_u *)&g_14ab7f8a8 = (void *)sub_1433dfc60;
    *(uint64_u *)&g_14ab7f728 = v20;
    sub_145880f00();
    v21 = *(uint64_u *)&g_14ab7f808;
    *(ptr_u *)&g_14ab7f8b0 = (void *)sub_141065fc0;
    *(uint64_u *)&g_14ab7f730 = v21;
    sub_145880f80();
    v22 = *(uint64_u *)&g_14875e318;
    *(ptr_u *)&g_14ab7f8b8 = (void *)sub_145d56e20;
    *(uint64_u *)&g_14ab7f738 = v22;
    sub_145881000();
    v23 = *(uint64_u *)&g_14875e330;
    *(ptr_u *)&g_14ab7f8c0 = (void *)sub_141031860;
    *(uint64_u *)&g_14ab7f740 = v23;
    sub_145881080();
    v24 = *(uint64_u *)&g_14875e338;
    *(ptr_u *)&g_14ab7f8c8 = (void *)sub_1433dfd20;
    *(uint64_u *)&g_14ab7f748 = v24;
    sub_145881100();
    v25 = *(uint64_u *)&g_14875e340;
    *(ptr_u *)&g_14ab7f8d0 = (void *)sub_1433dfde0;
    *(uint64_u *)&g_14ab7f750 = v25;
    sub_145881180();
    v26 = *(uint64_u *)&g_14875e348;
    *(ptr_u *)&g_14ab7f8d8 = (void *)sub_1433dfea0;
    *(uint64_u *)&g_14ab7f758 = v26;
    sub_145881200();
    v27 = *(uint64_u *)&g_1498f1498;
    *(ptr_u *)&g_14ab7f8e0 = (void *)sub_1433dff60;
    *(uint64_u *)&g_14ab7f760 = v27;
    sub_145881280();
    v28 = *(uint64_u *)&g_14875e350;
    *(ptr_u *)&g_14ab7f8e8 = (void *)sub_1416d58e0;
    *(uint64_u *)&g_14ab7f768 = v28;
    sub_145881300();
    v29 = *(uint64_u *)&g_14875e358;
    *(ptr_u *)&g_14ab7f8f0 = (void *)sub_1433e0020;
    *(uint64_u *)&g_14ab7f770 = v29;
    sub_145881380();
    v30 = *(uint64_u *)&g_14875e360;
    *(ptr_u *)&g_14ab7f8f8 = (void *)sub_1433e00e0;
    *(uint64_u *)&g_14ab7f778 = v30;
    sub_145881400();
    v31 = *(uint64_u *)&g_14875e368;
    *(ptr_u *)&g_14ab7f900 = (void *)sub_145810f40;
    *(uint64_u *)&g_14ab7f780 = v31;
    sub_145881480();
    v32 = *(uint64_u *)&g_14875e370;
    *(ptr_u *)&g_14ab7f908 = (void *)sub_145d56e60;
    *(uint64_u *)&g_14ab7f788 = v32;
    sub_145881500();
    v33 = *(uint64_u *)&g_14875e378;
    *(ptr_u *)&g_14ab7f910 = (void *)sub_1433e01a0;
    *(uint64_u *)&g_14ab7f790 = v33;
    sub_145881580();
    v34 = *(uint64_u *)&g_14875e380;
    *(ptr_u *)&g_14ab7f918 = (void *)sub_1433e0260;
    *(uint64_u *)&g_14ab7f798 = v34;
    sub_145881600();
    v35 = *(uint64_u *)&g_14875e388;
    *(ptr_u *)&g_14ab7f920 = (void *)sub_1433e0320;
    *(uint64_u *)&g_14ab7f7a0 = v35;
    sub_145881680();
    v36 = *(uint64_u *)&g_14875e390;
    *(ptr_u *)&g_14ab7f928 = (void *)sub_1433e03e0;
    *(uint64_u *)&g_14ab7f7a8 = v36;
    sub_145881700();
    v37 = *(uint64_u *)&g_14875e398;
    *(ptr_u *)&g_14ab7f930 = (void *)sub_1433e04a0;
    *(uint64_u *)&g_14ab7f7b0 = v37;
    sub_145881780();
    v38 = *(uint64_u *)&g_14875e3a0;
    *(ptr_u *)&g_14ab7f938 = (void *)sub_145d56ea0;
    *(uint64_u *)&g_14ab7f7b8 = v38;
    sub_145881800();
    v39 = *(uint64_u *)&g_14875e3a8;
    *(ptr_u *)&g_14ab7f940 = (void *)sub_1414b3ac0;
    *(uint64_u *)&g_14ab7f7c0 = v39;
    sub_145881880();
    v40 = *(uint64_u *)&g_14875e3b0;
    *(ptr_u *)&g_14ab7f948 = (void *)sub_1414b3a00;
    *(uint64_u *)&g_14ab7f7c8 = v40;
    sub_145881900();
    v41 = *(uint64_u *)&g_14875e3b8;
    *(ptr_u *)&g_14ab7f950 = (void *)sub_1433e0560;
    *(uint64_u *)&g_14ab7f7d0 = v41;
    sub_145881980();
    v42 = *(uint64_u *)&g_1498f1488;
    *(ptr_u *)&g_14ab7f958 = (void *)sub_145edbef0;
    *(uint64_u *)&g_14ab7f7d8 = v42;
    sub_145881a00();
    v43 = *(uint64_u *)&g_14875e320;
    *(ptr_u *)&g_14ab7f960 = (void *)sub_1414b3b80;
    *(uint64_u *)&g_14ab7f7e0 = v43;
    sub_145881a80();
    v44 = *(uint64_u *)&g_14875e3c0;
    *(ptr_u *)&g_14ab7f968 = (void *)sub_140b7c6e0;
    *(uint64_u *)&g_14ab7f7e8 = v44;
    sub_145881b00();
    v45 = *(uint64_u *)&g_14875e3c8;
    *(ptr_u *)&g_14ab7f970 = (void *)sub_1433e0620;
    *(uint64_u *)&g_14ab7f7f0 = v45;
    sub_145881b80();
    v46 = *(uint64_u *)&g_1498f14a0;
    *(ptr_u *)&g_14ab7f978 = (void *)sub_1433e06e0;
    *(uint64_u *)&g_14ab7f7f8 = v46;
    return;
}

void sub_145880500(void)
{
    struct s_145880500_32 *v1;
    uint64_t v2, v4;
    struct s_145880500_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x6cd03d27, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 39), 39);
    v3 = (struct s_145880500_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 4);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e298 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145880580(void)
{
    struct s_145880580_32 *v1;
    uint64_t v2, v4;
    struct s_145880580_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x843e2291, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 145), 145);
    v3 = (struct s_145880580_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 40);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e2a0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145880600(void)
{
    struct s_145880600_32 *v1;
    uint64_t v2, v4;
    struct s_145880600_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xdb42c4dd, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 221), 221);
    v3 = (struct s_145880600_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 8);
    }
    v4 = local_18;
    *(ptr_u *)&g_149ab14b0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145880680(void)
{
    struct s_145880680_32 *v1;
    uint64_t v2, v4;
    struct s_145880680_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xbb6888f4, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 244), 244);
    v3 = (struct s_145880680_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 96);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e2a8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145880700(void)
{
    struct s_145880700_32 *v1;
    uint64_t v2, v4;
    struct s_145880700_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x12252d9a, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 154), 154);
    v3 = (struct s_145880700_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 32);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e2b0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145880780(void)
{
    struct s_145880780_32 *v1;
    uint64_t v2, v4;
    struct s_145880780_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x30229869, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 105), 105);
    v3 = (struct s_145880780_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 24);
    }
    v4 = local_18;
    *(ptr_u *)&g_1498f1490 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145880800(void)
{
    struct s_145880800_32 *v1;
    uint64_t v2, v4;
    struct s_145880800_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x96a14800, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 0), 0);
    v3 = (struct s_145880800_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 8);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e2c0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145880880(void)
{
    struct s_145880880_32 *v1;
    uint64_t v2, v4;
    struct s_145880880_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x99e5add4, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 212), 212);
    v3 = (struct s_145880880_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 16);
    }
    v4 = local_18;
    *(ptr_u *)&g_1498f1480 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145880900(void)
{
    struct s_145880900_32 *v1;
    uint64_t v2, v4;
    struct s_145880900_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xa6452a9d, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 157), 157);
    v3 = (struct s_145880900_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 24);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e2b8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145880980(void)
{
    struct s_145880980_32 *v1;
    uint64_t v2, v4;
    struct s_145880980_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x8efb5b97, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 151), 151);
    v3 = (struct s_145880980_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 16);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e2c8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145880a00(void)
{
    struct s_145880a00_32 *v1;
    uint64_t v2, v4;
    struct s_145880a00_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x3e971706, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 6), 6);
    v3 = (struct s_145880a00_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 8);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e2d0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145880a80(void)
{
    struct s_145880a80_32 *v1;
    uint64_t v2, v4;
    struct s_145880a80_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xb85cd62c, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 44), 44);
    v3 = (struct s_145880a80_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 32);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e2d8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145880b00(void)
{
    struct s_145880b00_32 *v1;
    uint64_t v2, v4;
    struct s_145880b00_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x170ceea1, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 161), 161);
    v3 = (struct s_145880b00_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 4);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e2e0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145880b80(void)
{
    struct s_145880b80_32 *v1;
    uint64_t v2, v4;
    struct s_145880b80_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x8db20b8b, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 139), 139);
    v3 = (struct s_145880b80_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 16);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e2e8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145880c00(void)
{
    struct s_145880c00_32 *v1;
    uint64_t v2, v4;
    struct s_145880c00_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xf3e33058, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 88), 88);
    v3 = (struct s_145880c00_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 8);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e2f0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145880c80(void)
{
    struct s_145880c80_32 *v1;
    uint64_t v2, v4;
    struct s_145880c80_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x3f5431ab, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 171), 171);
    v3 = (struct s_145880c80_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 4);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e2f8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145880d00(void)
{
    struct s_145880d00_32 *v1;
    uint64_t v2, v4;
    struct s_145880d00_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x252a74b1, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 177), 177);
    v3 = (struct s_145880d00_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 24);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e300 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145880d80(void)
{
    struct s_145880d80_32 *v1;
    uint64_t v2, v4;
    struct s_145880d80_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xbda0ed57, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 87), 87);
    v3 = (struct s_145880d80_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 16);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e308 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145880e00(void)
{
    struct s_145880e00_32 *v1;
    uint64_t v2, v4;
    struct s_145880e00_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x9cb8a7c8, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 200), 200);
    v3 = (struct s_145880e00_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 4);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e328 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145880e80(void)
{
    struct s_145880e80_32 *v1;
    uint64_t v2, v4;
    struct s_145880e80_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x19e60357, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 87), 87);
    v3 = (struct s_145880e80_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 32);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e310 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145880f00(void)
{
    struct s_145880f00_32 *v1;
    uint64_t v2, v4;
    struct s_145880f00_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x7b2b43b3, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 179), 179);
    v3 = (struct s_145880f00_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 128);
    }
    v4 = local_18;
    *(ptr_u *)&g_14ab7f808 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145880f80(void)
{
    struct s_145880f80_32 *v1;
    uint64_t v2, v4;
    struct s_145880f80_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x77746e69, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 105), 105);
    v3 = (struct s_145880f80_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 8);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e318 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145881000(void)
{
    struct s_145881000_32 *v1;
    uint64_t v2, v4;
    struct s_145881000_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x8a6ccb63, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 99), 99);
    v3 = (struct s_145881000_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 48);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e330 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145881080(void)
{
    struct s_145881080_32 *v1;
    uint64_t v2, v4;
    struct s_145881080_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x6e3dcbf, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 191), 191);
    v3 = (struct s_145881080_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 32);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e338 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145881100(void)
{
    struct s_145881100_32 *v1;
    uint64_t v2, v4;
    struct s_145881100_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x179db930, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 48), 48);
    v3 = (struct s_145881100_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 32);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e340 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145881180(void)
{
    struct s_145881180_32 *v1;
    uint64_t v2, v4;
    struct s_145881180_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x460647de, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 222), 222);
    v3 = (struct s_145881180_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 48);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e348 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145881200(void)
{
    struct s_145881200_32 *v1;
    uint64_t v2, v4;
    struct s_145881200_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x8d7153c, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 60), 60);
    v3 = (struct s_145881200_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 12);
    }
    v4 = local_18;
    *(ptr_u *)&g_1498f1498 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145881280(void)
{
    struct s_145881280_32 *v1;
    uint64_t v2, v4;
    struct s_145881280_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xa03d63cb, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 203), 203);
    v3 = (struct s_145881280_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 128);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e350 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145881300(void)
{
    struct s_145881300_32 *v1;
    uint64_t v2, v4;
    struct s_145881300_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xb2eb749, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 73), 73);
    v3 = (struct s_145881300_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 4);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e358 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145881380(void)
{
    struct s_145881380_32 *v1;
    uint64_t v2, v4;
    struct s_145881380_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xad349d18, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 24), 24);
    v3 = (struct s_145881380_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 16);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e360 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145881400(void)
{
    struct s_145881400_32 *v1;
    uint64_t v2, v4;
    struct s_145881400_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x28d8c065, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 101), 101);
    v3 = (struct s_145881400_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 16);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e368 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145881480(void)
{
    struct s_145881480_32 *v1;
    uint64_t v2, v4;
    struct s_145881480_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x931acd9d, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 157), 157);
    v3 = (struct s_145881480_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 4);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e370 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145881500(void)
{
    struct s_145881500_32 *v1;
    uint64_t v2, v4;
    struct s_145881500_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x81b87be5, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 229), 229);
    v3 = (struct s_145881500_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 16);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e378 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145881580(void)
{
    struct s_145881580_32 *v1;
    uint64_t v2, v4;
    struct s_145881580_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x991808ee, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 238), 238);
    v3 = (struct s_145881580_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 4);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e380 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145881600(void)
{
    struct s_145881600_32 *v1;
    uint64_t v2, v4;
    struct s_145881600_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xd86b1bec, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 236), 236);
    v3 = (struct s_145881600_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 4);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e388 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145881680(void)
{
    struct s_145881680_32 *v1;
    uint64_t v2, v4;
    struct s_145881680_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xb8092f95, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 149), 149);
    v3 = (struct s_145881680_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 12);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e390 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145881700(void)
{
    struct s_145881700_32 *v1;
    uint64_t v2, v4;
    struct s_145881700_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x2fef6d2b, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 43), 43);
    v3 = (struct s_145881700_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 24);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e398 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145881780(void)
{
    struct s_145881780_32 *v1;
    uint64_t v2, v4;
    struct s_145881780_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x76d14c96, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 150), 150);
    v3 = (struct s_145881780_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 16);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e3a0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145881800(void)
{
    struct s_145881800_32 *v1;
    uint64_t v2, v4;
    struct s_145881800_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x3ba8d16c, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 108), 108);
    v3 = (struct s_145881800_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 12);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e3a8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145881880(void)
{
    struct s_145881880_32 *v1;
    uint64_t v2, v4;
    struct s_145881880_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xbe55331, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 49), 49);
    v3 = (struct s_145881880_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 60);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e3b0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145881900(void)
{
    struct s_145881900_32 *v1;
    uint64_t v2, v4;
    struct s_145881900_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x8b4d46ef, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 239), 239);
    v3 = (struct s_145881900_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 28);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e3b8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145881980(void)
{
    struct s_145881980_32 *v1;
    uint64_t v2, v4;
    struct s_145881980_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xd556b80c, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 12), 12);
    v3 = (struct s_145881980_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 8);
    }
    v4 = local_18;
    *(ptr_u *)&g_1498f1488 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145881a00(void)
{
    struct s_145881a00_32 *v1;
    uint64_t v2, v4;
    struct s_145881a00_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x4eb4da33, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 51), 51);
    v3 = (struct s_145881a00_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 24);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e320 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145881a80(void)
{
    struct s_145881a80_32 *v1;
    uint64_t v2, v4;
    struct s_145881a80_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x1ada7bf8, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 248), 248);
    v3 = (struct s_145881a80_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 16);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e3c0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145881b00(void)
{
    struct s_145881b00_32 *v1;
    uint64_t v2, v4;
    struct s_145881b00_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x12aa9db4, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 180), 180);
    v3 = (struct s_145881b00_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 8);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e3c8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145881b80(void)
{
    struct s_145881b80_32 *v1;
    uint64_t v2, v4;
    struct s_145881b80_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x7d3774bc, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 188), 188);
    v3 = (struct s_145881b80_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_141b7fb40(v3, (uint32_t)v2, 20);
    }
    v4 = local_18;
    *(ptr_u *)&g_1498f14a0 = v3;
    sub_144fd9d80(v4);
    return;
}
