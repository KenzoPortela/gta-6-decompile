#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ae57e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14006e820.h"
#include "americas/src/sub_story/game/peds/peds_140158df0.h"
#include "americas/src/sub_story/game/peds/peds_140158e30.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a810.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d890.h"
#include "americas/src/sub_story/game/renderer/renderer_14015db10.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/physics/physics_14032f930.h"
#include "americas/src/sub_story/game/audio/audio_140450c70.h"
#include "americas/src/sub_story/game/audio/audio_1404b37b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140510ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_140510de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140511190.h"
#include "americas/src/sub_story/game/system/system_1405114b0.h"
#include "americas/src/sub_story/game/system/system_140511500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df560.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/audio/audio_14066cfa0.h"
#include "americas/src/sub_story/game/audio/audio_140675a60.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e1280.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/renderer/renderer_140900fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140963340.h"
#include "americas/src/sub_story/game/scene/scene_140975ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409773f0.h"
#include "americas/src/sub_story/game/physics/physics_1409eac50.h"
#include "americas/src/sub_story/game/peds/peds_140a57dd0.h"
#include "americas/src/sub_story/game/vfx/vfx_140acd520.h"
#include "americas/src/sub_story/game/renderer/renderer_140acd650.h"
#include "americas/src/sub_story/game/audio/audio_140ade810.h"
#include "americas/src/sub_story/game/audio/audio_140adea70.h"
#include "americas/src/sub_story/game/audio/audio_140ae28c0.h"
#include "americas/src/sub_story/game/audio/audio_140ae2be0.h"
#include "americas/src/sub_story/game/audio/audio_140ae2c50.h"
#include "americas/src/sub_story/game/script/script_140ae2fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82860.h"
#include "americas/src/sub_story/game/text/text_1415361b0.h"
#include "americas/src/sub_story/game/peds/peds_141a7a360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac75c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0b170.h"
#include "americas/src/sub_story/game/scene/scene_143f0b7f0.h"
#include "americas/src/sub_story/game/scene/scene_143f0b9c0.h"
#include "americas/src/sub_story/game/scene/scene_143f0bb90.h"
#include "americas/src/sub_story/game/scene/scene_143f0be30.h"
#include "americas/src/sub_story/game/scene/scene_143f0c000.h"
#include "americas/src/sub_story/game/physics/physics_143f0c1d0.h"
#include "americas/src/sub_story/game/physics/physics_143f0c3a0.h"
#include "americas/src/sub_story/game/physics/physics_143f0c570.h"
#include "americas/src/sub_story/game/physics/physics_143f0ca40.h"
#include "americas/src/sub_story/game/physics/physics_143f0cc10.h"
#include "americas/src/sub_story/game/physics/physics_143f0cde0.h"
#include "americas/src/sub_story/game/physics/physics_143f0cfb0.h"
#include "americas/src/sub_story/game/physics/physics_143f0d180.h"
#include "americas/src/sub_story/game/physics/physics_143f0d350.h"
#include "americas/src/sub_story/game/physics/physics_143f0d520.h"
#include "americas/src/sub_story/game/physics/physics_143f0d6f0.h"
#include "americas/src/sub_story/game/physics/physics_143f0d8c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0da90.h"
#include "americas/src/sub_story/game/physics/physics_143f0dc60.h"
#include "americas/src/sub_story/game/physics/physics_143f0de30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0e0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0e2a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0e470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0e640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0e810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0e9e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0ebb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0ed80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0ef50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0f120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0f2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0f4c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0f690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0f860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0fa30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0fc00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0fdd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0ffa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f10170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f10410.h"
#include "americas/src/sub_story/game/frontend/frontend_143f105e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f107b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f10980.h"
#include "americas/src/sub_story/game/frontend/frontend_143f10c80.h"
#include "americas/src/sub_story/game/frontend/frontend_143f10e50.h"
#include "americas/src/sub_story/game/frontend/frontend_143f11020.h"
#include "americas/src/sub_story/game/frontend/frontend_143f111f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f113c0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f11590.h"
#include "americas/src/sub_story/game/frontend/frontend_143f11760.h"

void sub_145ae57e0(void *a1, void *a2)
{
    uint64_t v1, v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38, v41, v44, v47, v50, v53, v56,
        v59, v62, v65, v68, v71, v74, v77, v80, v83, v86, v89, v92, v95, v98, v101, v104, v107, v110,
        v113, v116, v119, v122, v125, v128, v131, v134, v137, v140, v143, v146, v149;
    struct s_145ae57e0_32 *v2;
    void *v3, *v7, *v10, *v13, *v16, *v19, *v22, *v25, *v28, *v31, *v34, *v37, *v40, *v43, *v46, *v49,
        *v52, *v55, *v58, *v61, *v64, *v67, *v70, *v73, *v76, *v79, *v82, *v85, *v88, *v91, *v94, *v97,
        *v100, *v103, *v106, *v109, *v112, *v115, *v118, *v121, *v124, *v127, *v130, *v133, *v136, *v139,
        *v142, *v145, *v148, *v151;
    uint32_t v4;
    struct s_145ae57e0_34 *v6;
    struct s_145ae57e0_36 *v9;
    struct s_145ae57e0_38 *v12;
    struct s_145ae57e0_40 *v15;
    struct s_145ae57e0_42 *v18;
    struct s_145ae57e0_44 *v21;
    struct s_145ae57e0_46 *v24;
    struct s_145ae57e0_48 *v27;
    struct s_145ae57e0_50 *v30;
    struct s_145ae57e0_52 *v33;
    struct s_145ae57e0_54 *v36;
    struct s_145ae57e0_56 *v39;
    struct s_145ae57e0_58 *v42;
    struct s_145ae57e0_60 *v45;
    struct s_145ae57e0_62 *v48;
    struct s_145ae57e0_64 *v51;
    struct s_145ae57e0_66 *v54;
    struct s_145ae57e0_68 *v57;
    struct s_145ae57e0_70 *v60;
    struct s_145ae57e0_72 *v63;
    struct s_145ae57e0_74 *v66;
    struct s_145ae57e0_76 *v69;
    struct s_145ae57e0_78 *v72;
    struct s_145ae57e0_80 *v75;
    struct s_145ae57e0_82 *v78;
    struct s_145ae57e0_84 *v81;
    struct s_145ae57e0_86 *v84;
    struct s_145ae57e0_88 *v87;
    struct s_145ae57e0_90 *v90;
    struct s_145ae57e0_92 *v93;
    struct s_145ae57e0_94 *v96;
    struct s_145ae57e0_96 *v99;
    struct s_145ae57e0_98 *v102;
    struct s_145ae57e0_100 *v105;
    struct s_145ae57e0_102 *v108;
    struct s_145ae57e0_104 *v111;
    struct s_145ae57e0_106 *v114;
    struct s_145ae57e0_108 *v117;
    struct s_145ae57e0_110 *v120;
    struct s_145ae57e0_112 *v123;
    struct s_145ae57e0_114 *v126;
    struct s_145ae57e0_116 *v129;
    struct s_145ae57e0_118 *v132;
    struct s_145ae57e0_120 *v135;
    struct s_145ae57e0_122 *v138;
    struct s_145ae57e0_124 *v141;
    struct s_145ae57e0_126 *v144;
    struct s_145ae57e0_128 *v147;
    struct s_145ae57e0_130 *v150;

    v1 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)*(uint32_u *)a2 << 3)) = (void *)&g_1499552e0;
    v2 = *(ptr_u *)&g_1499aad98;
    v3 = *(ptr_u *)*(uint64_u *)&g_14abbdfd8;
    VCALL(v3, 3)(v3, v1, v2->f0x0_64, v2->f0x8_32);
    v4 = *(uint32_u *)a2;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(v4 + 1) << 3)) = (void *)&g_149954f98;
    v5 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(v4 + 2) << 3)) = (void *)&g_149955628;
    v6 = *(ptr_u *)&g_1499aad88;
    v7 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 16);
    VCALL(v7, 3)(v7, v5, v6->f0x0_64, v6->f0x8_32);
    v8 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 3) << 3)) = (void *)&g_149955970;
    v9 = *(ptr_u *)&g_1499aad90;
    v10 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 24);
    VCALL(v10, 3)(v10, v8, v9->f0x0_64, v9->f0x8_32);
    v11 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 4) << 3)) = (void *)&g_149955cb8;
    v12 = *(ptr_u *)&g_1499fed00;
    v13 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 32);
    VCALL(v13, 3)(v13, v11, v12->f0x0_64, v12->f0x8_32);
    v14 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 5) << 3)) = (void *)&g_149956000;
    v15 = *(ptr_u *)&g_1499ab050;
    v16 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 40);
    VCALL(v16, 3)(v16, v14, v15->f0x0_64, v15->f0x8_32);
    v17 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 6) << 3)) = (void *)&g_149956348;
    v18 = *(ptr_u *)&g_14a21b6a0;
    v19 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 48);
    VCALL(v19, 3)(v19, v17, v18->f0x0_64, v18->f0x8_32);
    v20 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 7) << 3)) = (void *)&g_149956690;
    v21 = *(ptr_u *)&g_1499ab290;
    v22 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 56);
    VCALL(v22, 3)(v22, v20, v21->f0x0_64, v21->f0x8_32);
    v23 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 8) << 3)) = (void *)&g_1499569d8;
    v24 = *(ptr_u *)&g_1499aad80;
    v25 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 64);
    VCALL(v25, 3)(v25, v23, v24->f0x0_64, v24->f0x8_32);
    v26 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 9) << 3)) = (void *)&g_149956d20;
    v27 = *(ptr_u *)&g_1499ab298;
    v28 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 72);
    VCALL(v28, 3)(v28, v26, v27->f0x0_64, v27->f0x8_32);
    v29 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 10) << 3)) = (void *)&g_149957068;
    v30 = *(ptr_u *)&g_1499ab2a0;
    v31 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 80);
    VCALL(v31, 3)(v31, v29, v30->f0x0_64, v30->f0x8_32);
    v32 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 11) << 3)) = (void *)&g_1499573b0;
    v33 = *(ptr_u *)&g_1499aade0;
    v34 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 88);
    VCALL(v34, 3)(v34, v32, v33->f0x0_64, v33->f0x8_32);
    v35 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 12) << 3)) = (void *)&g_1499576f8;
    v36 = *(ptr_u *)&g_1499ab2a8;
    v37 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 96);
    VCALL(v37, 3)(v37, v35, v36->f0x0_64, v36->f0x8_32);
    v38 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 13) << 3)) = (void *)&g_149957a40;
    v39 = *(ptr_u *)&g_149974db0;
    v40 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 104);
    VCALL(v40, 3)(v40, v38, v39->f0x0_64, v39->f0x8_32);
    v41 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 14) << 3)) = (void *)&g_149957d88;
    v42 = *(ptr_u *)&g_1499ab2b0;
    v43 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 112);
    VCALL(v43, 3)(v43, v41, v42->f0x0_64, v42->f0x8_32);
    v44 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 15) << 3)) = (void *)&g_1499580d0;
    v45 = *(ptr_u *)&g_1499aada8;
    v46 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 120);
    VCALL(v46, 3)(v46, v44, v45->f0x0_64, v45->f0x8_32);
    v47 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 16) << 3)) = (void *)&g_149958418;
    v48 = *(ptr_u *)&g_1499aadb0;
    v49 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 128);
    VCALL(v49, 3)(v49, v47, v48->f0x0_64, v48->f0x8_32);
    v50 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 17) << 3)) = (void *)&g_149958760;
    v51 = *(ptr_u *)&g_14a4b9c48;
    v52 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 136);
    VCALL(v52, 3)(v52, v50, v51->f0x0_64, v51->f0x8_32);
    v53 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 18) << 3)) = (void *)&g_149958aa8;
    v54 = *(ptr_u *)&g_1499aadb8;
    v55 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 144);
    VCALL(v55, 3)(v55, v53, v54->f0x0_64, v54->f0x8_32);
    v56 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 19) << 3)) = (void *)&g_149958df0;
    v57 = *(ptr_u *)&g_1499ab2b8;
    v58 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 152);
    VCALL(v58, 3)(v58, v56, v57->f0x0_64, v57->f0x8_32);
    v59 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 20) << 3)) = (void *)&g_149959138;
    v60 = *(ptr_u *)&g_1499aada0;
    v61 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 160);
    VCALL(v61, 3)(v61, v59, v60->f0x0_64, v60->f0x8_32);
    v62 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 21) << 3)) = (void *)&g_149959480;
    v63 = *(ptr_u *)&g_14a4b9970;
    v64 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 168);
    VCALL(v64, 3)(v64, v62, v63->f0x0_64, v63->f0x8_32);
    v65 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 22) << 3)) = (void *)&g_1499597c8;
    v66 = *(ptr_u *)&g_1499ab2c0;
    v67 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 176);
    VCALL(v67, 3)(v67, v65, v66->f0x0_64, v66->f0x8_32);
    v68 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 23) << 3)) = (void *)&g_149959b10;
    v69 = *(ptr_u *)&g_1499ab2c8;
    v70 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 184);
    VCALL(v70, 3)(v70, v68, v69->f0x0_64, v69->f0x8_32);
    v71 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 24) << 3)) = (void *)&g_149959e58;
    v72 = *(ptr_u *)&g_1499ab2d0;
    v73 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 192);
    VCALL(v73, 3)(v73, v71, v72->f0x0_64, v72->f0x8_32);
    v74 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 25) << 3)) = (void *)&g_14995a1a0;
    v75 = *(ptr_u *)&g_1499ab2d8;
    v76 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 200);
    VCALL(v76, 3)(v76, v74, v75->f0x0_64, v75->f0x8_32);
    v77 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 26) << 3)) = (void *)&g_14995a4e8;
    v78 = *(ptr_u *)&g_1499aadc0;
    v79 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 208);
    VCALL(v79, 3)(v79, v77, v78->f0x0_64, v78->f0x8_32);
    v80 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 27) << 3)) = (void *)&g_14995a830;
    v81 = *(ptr_u *)&g_1499aad68;
    v82 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 216);
    VCALL(v82, 3)(v82, v80, v81->f0x0_64, v81->f0x8_32);
    v83 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 28) << 3)) = (void *)&g_14995ab78;
    v84 = *(ptr_u *)&g_1499ab2e0;
    v85 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 224);
    VCALL(v85, 3)(v85, v83, v84->f0x0_64, v84->f0x8_32);
    v86 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 29) << 3)) = (void *)&g_14995aec0;
    v87 = *(ptr_u *)&g_1499ab2e8;
    v88 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 232);
    VCALL(v88, 3)(v88, v86, v87->f0x0_64, v87->f0x8_32);
    v89 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 30) << 3)) = (void *)&g_14995b208;
    v90 = *(ptr_u *)&g_1499ab2f0;
    v91 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 240);
    VCALL(v91, 3)(v91, v89, v90->f0x0_64, v90->f0x8_32);
    v92 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 31) << 3)) = (void *)&g_14995b550;
    v93 = *(ptr_u *)&g_1499ab300;
    v94 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 248);
    VCALL(v94, 3)(v94, v92, v93->f0x0_64, v93->f0x8_32);
    v95 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 32) << 3)) = (void *)&g_14995b898;
    v96 = *(ptr_u *)&g_1499ab308;
    v97 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 256);
    VCALL(v97, 3)(v97, v95, v96->f0x0_64, v96->f0x8_32);
    v98 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 33) << 3)) = (void *)&g_14995bbe0;
    v99 = *(ptr_u *)&g_1499aadc8;
    v100 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 264);
    VCALL(v100, 3)(v100, v98, v99->f0x0_64, v99->f0x8_32);
    v101 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 34) << 3)) = (void *)&g_14995bf28;
    v102 = *(ptr_u *)&g_1499ab310;
    v103 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 272);
    VCALL(v103, 3)(v103, v101, v102->f0x0_64, v102->f0x8_32);
    v104 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 35) << 3)) = (void *)&g_14995c270;
    v105 = *(ptr_u *)&g_1499ab318;
    v106 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 280);
    VCALL(v106, 3)(v106, v104, v105->f0x0_64, v105->f0x8_32);
    v107 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 36) << 3)) = (void *)&g_14995c5b8;
    v108 = *(ptr_u *)&g_1499aad60;
    v109 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 288);
    VCALL(v109, 3)(v109, v107, v108->f0x0_64, v108->f0x8_32);
    v110 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 37) << 3)) = (void *)&g_14995c900;
    v111 = *(ptr_u *)&g_1499ab320;
    v112 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 296);
    VCALL(v112, 3)(v112, v110, v111->f0x0_64, v111->f0x8_32);
    v113 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 38) << 3)) = (void *)&g_14995cc48;
    v114 = *(ptr_u *)&g_1499ab328;
    v115 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 304);
    VCALL(v115, 3)(v115, v113, v114->f0x0_64, v114->f0x8_32);
    v116 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 39) << 3)) = (void *)&g_14995cf90;
    v117 = *(ptr_u *)&g_1499ab330;
    v118 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 312);
    VCALL(v118, 3)(v118, v116, v117->f0x0_64, v117->f0x8_32);
    v119 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 40) << 3)) = (void *)&g_14995d2d8;
    v120 = *(ptr_u *)&g_1499ab338;
    v121 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 320);
    VCALL(v121, 3)(v121, v119, v120->f0x0_64, v120->f0x8_32);
    v122 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 41) << 3)) = (void *)&g_14995d620;
    v123 = *(ptr_u *)&g_1499ab340;
    v124 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 328);
    VCALL(v124, 3)(v124, v122, v123->f0x0_64, v123->f0x8_32);
    v125 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 42) << 3)) = (void *)&g_14995d968;
    v126 = *(ptr_u *)&g_1499aadd0;
    v127 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 336);
    VCALL(v127, 3)(v127, v125, v126->f0x0_64, v126->f0x8_32);
    v128 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 43) << 3)) = (void *)&g_14995dcb0;
    v129 = *(ptr_u *)&g_1499ab348;
    v130 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 344);
    VCALL(v130, 3)(v130, v128, v129->f0x0_64, v129->f0x8_32);
    v131 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 44) << 3)) = (void *)&g_14995dff8;
    v132 = *(ptr_u *)&g_1499ab350;
    v133 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 352);
    VCALL(v133, 3)(v133, v131, v132->f0x0_64, v132->f0x8_32);
    v134 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 45) << 3)) = (void *)&g_14995e340;
    v135 = *(ptr_u *)&g_1499aadd8;
    v136 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 360);
    VCALL(v136, 3)(v136, v134, v135->f0x0_64, v135->f0x8_32);
    v137 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 46) << 3)) = (void *)&g_14995e688;
    v138 = *(ptr_u *)&g_1499ab358;
    v139 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 368);
    VCALL(v139, 3)(v139, v137, v138->f0x0_64, v138->f0x8_32);
    v140 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 47) << 3)) = (void *)&g_14995e9d0;
    v141 = *(ptr_u *)&g_1499ab360;
    v142 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 376);
    VCALL(v142, 3)(v142, v140, v141->f0x0_64, v141->f0x8_32);
    v143 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 48) << 3)) = (void *)&g_14995ed18;
    v144 = *(ptr_u *)&g_1499aad70;
    v145 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 384);
    VCALL(v145, 3)(v145, v143, v144->f0x0_64, v144->f0x8_32);
    v146 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 49) << 3)) = (void *)&g_14995f060;
    v147 = *(ptr_u *)&g_1499ab368;
    v148 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 392);
    VCALL(v148, 3)(v148, v146, v147->f0x0_64, v147->f0x8_32);
    v149 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + ((uint64_t)(*(uint32_u *)a2 + 50) << 3)) = (void *)&g_14995f3a8;
    v150 = *(ptr_u *)&g_1499aade8;
    v151 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 400);
    VCALL(v151, 3)(v151, v149, v150->f0x0_64, v150->f0x8_32); return;
}
