#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143cb2d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140090630.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_1401268b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f13d0.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140410be0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/audio/audio_1404df920.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b1d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078bd30.h"
#include "americas/src/sub_story/game/frontend/frontend_14078bdf0.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_1409f1ee0.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/renderer/renderer_140b402d0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/peds/peds_140d2ea30.h"
#include "americas/src/sub_story/game/audio/audio_140d7b100.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/camera/camera_140f64010.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec440.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/task/ai_1412ec4f0.h"
#include "americas/src/sub_story/game/physics/physics_1413be3e0.h"
#include "americas/src/sub_story/game/physics/physics_1413be430.h"
#include "americas/src/sub_story/game/streaming/streaming_141426cf0.h"
#include "americas/src/sub_story/game/peds/peds_141516800.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/audio/audio_14156dec0.h"
#include "americas/src/sub_story/game/audio/audio_14161c2d0.h"
#include "americas/src/sub_story/game/physics/physics_1416c22b0.h"
#include "americas/src/sub_story/game/peds/peds_141702a90.h"
#include "americas/src/sub_story/game/task/ai_14173cac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/camera/camera_1417ebe90.h"
#include "americas/src/sub_story/game/script/script_1418abc50.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/scene/scene_14194d3e0.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2130.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/network/network_141c8ceb0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91ff0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d942e0.h"
#include "americas/src/sub_story/game/network/network_141df8350.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/task/ai_142029870.h"
#include "americas/src/sub_story/game/task/ai_142065220.h"
#include "americas/src/sub_story/game/renderer/renderer_14208c320.h"
#include "americas/src/sub_story/game/renderer/renderer_14208c380.h"
#include "americas/src/sub_story/game/renderer/renderer_14208c3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14208c5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14208c610.h"
#include "americas/src/sub_story/game/renderer/renderer_1420aef30.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/camera/camera_142533cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/task/ai_14257f2d0.h"
#include "americas/src/sub_story/game/stats/stats_142950c50.h"
#include "americas/src/sub_story/game/script/script_142b013f0.h"
#include "americas/src/sub_story/game/script/script_142b06c00.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/script/script_142f04300.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_143804550.h"
#include "americas/src/sub_story/game/peds/peds_143804580.h"
#include "americas/src/sub_story/game/system/system_143922a50.h"
#include "americas/src/sub_story/game/system/system_143930b00.h"
#include "americas/src/sub_story/game/camera/camera_143c87830.h"
#include "americas/src/sub_story/game/peds/peds_143cbe230.h"
#include "americas/src/sub_story/game/peds/peds_143cbe9b0.h"
#include "americas/src/sub_story/game/peds/peds_143cbf260.h"
#include "americas/src/sub_story/game/peds/peds_143cbfb10.h"
#include "americas/src/sub_story/game/peds/peds_143cc03c0.h"
#include "americas/src/sub_story/game/peds/peds_143cc0cd0.h"
#include "americas/src/sub_story/game/peds/peds_143cc1660.h"
#include "americas/src/sub_story/game/peds/peds_143cc1f10.h"
#include "americas/src/sub_story/game/peds/peds_143cc2760.h"
#include "americas/src/sub_story/game/peds/peds_143cc3160.h"
#include "americas/src/sub_story/game/peds/peds_143cc4a50.h"
#include "americas/src/sub_story/game/peds/peds_143cc5330.h"
#include "americas/src/sub_story/game/peds/peds_143cc5c60.h"
#include "americas/src/sub_story/game/peds/peds_143cc6660.h"
#include "americas/src/sub_story/game/peds/peds_143cc6fa0.h"
#include "americas/src/sub_story/game/peds/peds_143cc7890.h"
#include "americas/src/sub_story/game/peds/peds_143cc80e0.h"
#include "americas/src/sub_story/game/peds/peds_143cc8990.h"
#include "americas/src/sub_story/game/streaming/streaming_143f599a0.h"
#include "americas/src/sub_story/game/audio/audio_1440f2c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/physics/physics_144f54fe0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_14537e550.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145542490.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f8730.h"
#include "americas/src/sub_story/game/network/network_14587b1a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145887310.h"
#include "americas/src/sub_story/game/frontend/frontend_1458873a0.h"
#include "americas/src/sub_story/game/audio/audio_1458be130.h"
#include "americas/src/sub_story/game/task/ai_1459245a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459abc00.h"
#include "americas/src/sub_story/game/network/network_145a53a80.h"
#include "americas/src/sub_story/game/network/network_145a53b10.h"
#include "americas/src/sub_story/game/network/network_145a53ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_145aec020.h"
#include "americas/src/sub_story/game/scene/scene_145b35420.h"
#include "americas/src/sub_story/game/animation/animation_145b59a20.h"
#include "americas/src/sub_story/game/animation/animation_145b59b50.h"
#include "americas/src/sub_story/game/animation/animation_145b59c80.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5e580.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5e6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5e7e0.h"
#include "americas/src/sub_story/game/task/ai_145b5e910.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5ea40.h"
#include "americas/src/sub_story/game/task/ai_145b619b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b810c0.h"
#include "americas/src/sub_story/game/scene/scene_145d993a0.h"
#include "americas/src/sub_story/game/task/ai_145dac7e0.h"
#include "americas/src/sub_story/game/scene/scene_145dac8f0.h"
#include "americas/src/sub_story/game/scene/scene_145daca00.h"
#include "americas/src/sub_story/game/scene/scene_145dacb10.h"
#include "americas/src/sub_story/game/task/ai_145dacbd0.h"
#include "americas/src/sub_story/game/scene/scene_145dacce0.h"
#include "americas/src/sub_story/game/scene/scene_145dacdf0.h"
#include "americas/src/sub_story/game/scene/scene_145dacf00.h"

void sub_143cb2d50(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1412b2e90_0 *v1;
    uint64_t v2, v4, v15, v16, v34, v35, v38, v44, v45, v51, v52, v53, v59, v60, v66, v72, v83, v99, v105,
        v117, v123, v124, v126, v143, v164, v193, v195, v198;
    struct s_143f69dc0_0 *v3;
    struct s_143cb2d50_32 *v5;
    struct s_1412b2e90_0 *v6;
    struct s_143cb2d50_33 *v7;
    int32_t v8, v13, v20, v27, v32, v42, v49, v57, v64, v70, v76, v81, v87, v92, v97, v103, v109, v115,
        v121, v131, v136, v141, v147, v152, v157, v162, v168, v173, v178, v183, v188;
    void *v9, *v14, *v21, *v23, *v28, *v33, *v37, *v43, *v50, *v58, *v65, *v71, *v77, *v82, *v88, *v93,
        *v98, *v104, *v110, *v116, *v122, *v132, *v137, *v142, *v148, *v153, *v158, *v163, *v169, *v174,
        *v179, *v184, *v189, *v191, *v196;
    struct s_143cb2d50_34 *v10;
    struct s_142029870_0 *v11;
    struct s_143cb2d50_35 *v12;
    struct s_143cb2d50_37 *v17;
    struct s_1412b2e90_0 *v18;
    struct s_143cb2d50_38 *v19;
    struct s_143cb2d50_39 *v22;
    struct s_143cb2d50_40 *v24;
    struct s_1412b2e90_0 *v25;
    struct s_143cb2d50_41 *v26;
    struct s_143cb2d50_42 *v29;
    struct s_1412b2e90_0 *v30;
    struct s_143cb2d50_43 *v31;
    struct s_143cb2d50_45 *v36;
    struct s_143cb2d50_46 *v39;
    struct s_1412b2e90_0 *v40;
    struct s_143cb2d50_47 *v41;
    struct s_143cb2d50_49 *v46;
    struct s_142029870_0 *v47;
    struct s_143cb2d50_50 *v48;
    struct s_143cb2d50_52 *v54;
    struct s_141d942e0_0 *v55;
    struct s_143cb2d50_53 *v56;
    struct s_143cb2d50_56 *v61;
    struct s_141d942e0_0 *v62;
    struct s_143cb2d50_57 *v63;
    struct s_143cb2d50_59 *v67;
    struct s_141d942e0_0 *v68;
    struct s_143cb2d50_60 *v69;
    struct s_143cb2d50_62 *v73;
    struct s_1412b2e90_0 *v74;
    struct s_143cb2d50_63 *v75;
    struct s_143cb2d50_64 *v78;
    struct s_1412b2e90_0 *v79;
    struct s_143cb2d50_65 *v80;
    struct s_143cb2d50_68 *v84;
    struct s_1412b2e90_0 *v85;
    struct s_143cb2d50_69 *v86;
    struct s_143cb2d50_70 *v89;
    struct s_141d942e0_0 *v90;
    struct s_143cb2d50_71 *v91;
    struct s_143cb2d50_72 *v94;
    struct s_1412b2e90_0 *v95;
    struct s_143cb2d50_73 *v96;
    struct s_143cb2d50_75 *v100;
    struct s_1412b2e90_0 *v101;
    struct s_143cb2d50_76 *v102;
    struct s_143cb2d50_78 *v106;
    struct s_141d942e0_0 *v107;
    struct s_143cb2d50_79 *v108;
    struct s_143cb2d50_80 *v111;
    struct s_143cb2d50_81 *v112;
    struct s_141d942e0_0 *v113;
    struct s_143cb2d50_82 *v114;
    struct s_143cb2d50_84 *v118;
    struct s_141d942e0_0 *v119;
    struct s_143cb2d50_85 *v120;
    struct s_143cb2d50_88 *v125, *v127;
    struct s_143cb2d50_89 *v128;
    struct s_141d942e0_0 *v129;
    struct s_143cb2d50_90 *v130;
    struct s_143cb2d50_91 *v133;
    struct s_141d942e0_0 *v134;
    struct s_143cb2d50_92 *v135;
    struct s_143cb2d50_93 *v138;
    struct s_1412b2e90_0 *v139;
    struct s_143cb2d50_94 *v140;
    struct s_143cb2d50_95 *v144;
    struct s_1412b2e90_0 *v145;
    struct s_143cb2d50_96 *v146;
    struct s_143cb2d50_98 *v149;
    struct s_1412b2e90_0 *v150;
    struct s_143cb2d50_99 *v151;
    struct s_143cb2d50_101 *v154;
    struct s_1412b2e90_0 *v155;
    struct s_143cb2d50_102 *v156;
    struct s_143cb2d50_103 *v159;
    struct s_1412b2e90_0 *v160;
    struct s_143cb2d50_104 *v161;
    struct s_143cb2d50_106 *v165;
    struct s_141d942e0_0 *v166;
    struct s_143cb2d50_107 *v167;
    struct s_143cb2d50_109 *v170;
    struct s_141d942e0_0 *v171;
    struct s_143cb2d50_110 *v172;
    struct s_143cb2d50_112 *v175;
    struct s_141d942e0_0 *v176;
    struct s_143cb2d50_113 *v177;
    struct s_143cb2d50_115 *v180;
    struct s_141d942e0_0 *v181;
    struct s_143cb2d50_116 *v182;
    struct s_143cb2d50_118 *v185;
    struct s_141d942e0_0 *v186;
    struct s_143cb2d50_119 *v187;
    struct s_143cb2d50_121 *v190;
    struct s_143f69dc0_0 *v192;
    struct s_143cb2d50_123 *v194, *v197;
    uint8_t local_a1[33];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(uint64_u *)&local_a1[25] = a1;
    v1 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2 = a5;
    v3 = ((struct s_140147100_32 *)(*(ptr_u *)&g_14ab760a0));
    *(uint64_u *)&local_a1[17] = a4;
    sub_143cb4450(((struct s_141f128f0_407 *)(sub_145b5e6b0(v1))));
    sub_141c864b0();
    sub_1412ec470(460);
    sub_1412ec180(460, 0, 0);
    v4 = ((uint64_t)(sub_1412ec1f0()));
    v5 = (struct s_143cb2d50_32 *)sub_1412ec440();
    v6 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v7 = (struct s_143cb2d50_33 *)sub_145dac7e0(v6, ((struct s_14179e3c0_0 *)(((char *)((void *)v6)) + 2232)));
    v8 = v5->f0x98_32;
    v5->f0x98_32 = v8 + 1;
    v9 = ((char *)((void *)v5)) + ((int64_t)v8 << 4);
    *(ptr_u *)(((char *)(v9)) + 80) = v7;
    *(ptr_u *)(((char *)(v9)) + 72) = (void *)sub_143cb4460;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v7->f0x18_64)), ((struct class_1461fd800 *)(v5)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v7)) + 40)), ((struct class_1461fd800 *)(v5)));
    sub_141902fd0(((void *)(v2)), 1);
    sub_143cb44e0(((struct s_141f128f0_407 *)(sub_145b619b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(463);
    sub_1412ec180(463, 0, 0);
    *(uint64_u *)&local_a1[9] = ((uint64_u)(sub_1412ec1f0()));
    v10 = (struct s_143cb2d50_34 *)sub_1412ec440();
    v11 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v12 = (struct s_143cb2d50_35 *)sub_142029870(v11, ((struct s_14179e3c0_0 *)(((char *)((void *)v11)) + 2232)));
    v13 = v10->f0x98_32;
    v10->f0x98_32 = v13 + 1;
    v14 = ((char *)((void *)v10)) + ((int64_t)v13 << 4);
    *(ptr_u *)(((char *)(v14)) + 80) = v12;
    *(ptr_u *)(((char *)(v14)) + 72) = (void *)sub_143519540;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v12->f0x18_64)), ((struct class_1461fd800 *)(v10)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v12)) + 40)), ((struct class_1461fd800 *)(v10)));
    sub_141902fd0(((void *)(a3)), 1);
    sub_141902fd0(((void *)(v2)), 1);
    sub_141902fd0(((void *)(v4)), 1);
    v15 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v15 = *(uint8_t *)v15 | 4;
    sub_143cb44f0(((struct s_141f128f0_407 *)(sub_145b5e580(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(456);
    sub_1412ec180(456, 0, 0);
    v16 = ((uint64_t)(sub_1412ec1f0()));
    v17 = (struct s_143cb2d50_37 *)sub_1412ec440();
    v18 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v19 = (struct s_143cb2d50_38 *)sub_145d993a0(v18, ((struct s_14179e3c0_0 *)(((char *)((void *)v18)) + 2232)));
    v20 = v17->f0x98_32;
    v17->f0x98_32 = v20 + 1;
    v21 = ((char *)((void *)v17)) + ((int64_t)v20 << 4);
    *(ptr_u *)(((char *)(v21)) + 80) = v19;
    *(ptr_u *)(((char *)(v21)) + 72) = (void *)sub_143922a50;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v19->f0x18_64)), ((struct class_1461fd800 *)(v17)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v19)) + 40)), ((struct class_1461fd800 *)(v17)));
    sub_141902fd0(((void *)(a3)), 1);
    sub_143cb4500(((struct s_141f128f0_407 *)(sub_145b5e580(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(456);
    sub_1412ec180(456, 0, 0);
    v22 = (struct s_143cb2d50_39 *)sub_1412ec440();
    v23 = ((char *)((void *)v22)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v23)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v22->f0x160_64)), ((struct class_1461fd800 *)(v23)));
    v22->f0x197_8 = 1;
    *(ptr_u *)&local_a1[1] = v3;
    v22->f0x195_8 = 0;
    sub_143f69dc0(((struct class_146567010 *)(v3)), 248);
    v24 = (struct s_143cb2d50_40 *)sub_1412ec440();
    v25 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v26 = (struct s_143cb2d50_41 *)sub_145d993a0(v25, ((struct s_14179e3c0_0 *)(((char *)((void *)v25)) + 2232)));
    v27 = v24->f0x98_32;
    v24->f0x98_32 = v27 + 1;
    v28 = ((char *)((void *)v24)) + ((int64_t)v27 << 4);
    *(ptr_u *)(((char *)(v28)) + 80) = v26;
    *(ptr_u *)(((char *)(v28)) + 72) = (void *)sub_143922a50;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v26->f0x18_64)), ((struct class_1461fd800 *)(v24)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v26)) + 40)), ((struct class_1461fd800 *)(v24)));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 1000);
    sub_141902fd0(((void *)(v16)), 1);
    sub_143cb4510(((struct s_141f128f0_407 *)(sub_145b5e7e0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(459);
    sub_1412ec180(459, 0, 0);
    v29 = (struct s_143cb2d50_42 *)sub_1412ec440();
    v30 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v31 = (struct s_143cb2d50_43 *)sub_145dac8f0(v30, ((struct s_14179e3c0_0 *)(((char *)((void *)v30)) + 2232)));
    v32 = v29->f0x98_32;
    v29->f0x98_32 = v32 + 1;
    v33 = ((char *)((void *)v29)) + ((int64_t)v32 << 4);
    *(ptr_u *)(((char *)(v33)) + 80) = v31;
    *(ptr_u *)(((char *)(v33)) + 72) = (void *)sub_1459245a0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v31->f0x18_64)), ((struct class_1461fd800 *)(v29)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v31)) + 40)), ((struct class_1461fd800 *)(v29)));
    sub_141902fd0(((void *)(a2)), 1);
    v34 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v34 = *(uint8_t *)v34 | 4;
    sub_143cb4520(((struct s_14179e3c0_0 *)(sub_145aeda00(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(257);
    sub_1412ec180(257, 1, 0);
    v35 = ((uint64_t)(sub_1412ec1f0()));
    sub_143f69dc0(((struct class_146567010 *)(v3)), 158);
    v36 = (struct s_143cb2d50_45 *)sub_1412ec440();
    v37 = ((char *)((void *)v36)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v37)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v36->f0x160_64)), ((struct class_1461fd800 *)(v37)));
    v36->f0x197_8 = 1;
    v36->f0x195_8 = 0;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    sub_141902fd0(((void *)(a2)), 1);
    sub_143cb4530(((struct s_141f128f0_407 *)(sub_145b59a20(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(453);
    sub_1412ec180(453, 0, 0);
    v38 = ((uint64_t)(sub_1412ec1f0()));
    v39 = (struct s_143cb2d50_46 *)sub_1412ec440();
    v40 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v41 = (struct s_143cb2d50_47 *)sub_145daca00(v40, ((struct s_14179e3c0_0 *)(((char *)((void *)v40)) + 2232)));
    v42 = v39->f0x98_32;
    v39->f0x98_32 = v42 + 1;
    v43 = ((char *)((void *)v39)) + ((int64_t)v42 << 4);
    *(ptr_u *)(((char *)(v43)) + 80) = v41;
    *(ptr_u *)(((char *)(v43)) + 72) = (void *)sub_145a53a80;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v41->f0x18_64)), ((struct class_1461fd800 *)(v39)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v41)) + 40)), ((struct class_1461fd800 *)(v39)));
    sub_141902fd0(((void *)(a2)), 1);
    sub_141902fd0(((void *)(v35)), 1);
    v44 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v44 = *(uint8_t *)v44 | 4;
    sub_143cb4540(((struct s_141f128f0_407 *)(sub_145b619b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(463);
    sub_1412ec180(463, 0, 0);
    v45 = ((uint64_t)(sub_1412ec1f0()));
    v46 = (struct s_143cb2d50_49 *)sub_1412ec440();
    v47 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v48 = (struct s_143cb2d50_50 *)sub_142029870(v47, ((struct s_14179e3c0_0 *)(((char *)((void *)v47)) + 2232)));
    v49 = v46->f0x98_32;
    v46->f0x98_32 = v49 + 1;
    v50 = ((char *)((void *)v46)) + ((int64_t)v49 << 4);
    *(ptr_u *)(((char *)(v50)) + 80) = v48;
    *(ptr_u *)(((char *)(v50)) + 72) = (void *)sub_143519540;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v48->f0x18_64)), ((struct class_1461fd800 *)(v46)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v48)) + 40)), ((struct class_1461fd800 *)(v46)));
    sub_141902fd0(((void *)(a2)), 1);
    sub_141902fd0(((void *)(a6)), 1);
    v51 = *(uint64_u *)&local_a1[9];
    sub_141902fd0(((void *)(v51)), 1);
    sub_141902fd0(((void *)(*(uint64_u *)&local_a1[17])), 1);
    v52 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v52 = *(uint8_t *)v52 | 4;
    sub_143cb4550(((struct s_141f128f0_407 *)(sub_142065220(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(271);
    sub_1412ec180(271, 0, 0);
    v53 = ((uint64_t)(sub_1412ec1f0()));
    v54 = (struct s_143cb2d50_52 *)sub_1412ec440();
    v55 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v56 = (struct s_143cb2d50_53 *)sub_141d942e0(v55, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v55)) + 2232)));
    v57 = v54->f0x98_32;
    v54->f0x98_32 = v57 + 1;
    v58 = ((char *)((void *)v54)) + ((int64_t)v57 << 4);
    *(ptr_u *)(((char *)(v58)) + 80) = v56;
    *(ptr_u *)(((char *)(v58)) + 72) = (void *)sub_143cb4560;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v56->f0x18_64)), ((struct class_1461fd800 *)(v54)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v56)) + 40)), ((struct class_1461fd800 *)(v54)));
    sub_141902fd0(((void *)(v45)), 1);
    sub_1412ec180(88, 0, 1);
    v59 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v59 = *(uint8_t *)v59 | 4;
    *(ptr_u *)local_60 = local_a1;
    *(ptr_u *)&local_60[8] = (void *)sub_143cb45e0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141c86590(local_60, 0x6f021404, 0);
    sub_1412ec180(88, 0, 1);
    sub_141902fd0(((void *)(*(uint64_u *)&local_a1[25])), 1);
    v60 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v60 = *(uint8_t *)v60 | 4;
    sub_143cb4600(((struct s_141f128f0_407 *)(sub_142065220(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(271);
    sub_1412ec180(271, 1, 0);
    v61 = (struct s_143cb2d50_56 *)sub_1412ec440();
    v62 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v63 = (struct s_143cb2d50_57 *)sub_141d942e0(v62, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v62)) + 2232)));
    v64 = v61->f0x98_32;
    v61->f0x98_32 = v64 + 1;
    v65 = ((char *)((void *)v61)) + ((int64_t)v64 << 4);
    *(ptr_u *)(((char *)(v65)) + 80) = v63;
    *(ptr_u *)(((char *)(v65)) + 72) = (void *)sub_143cb4560;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v63->f0x18_64)), ((struct class_1461fd800 *)(v61)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v63)) + 40)), ((struct class_1461fd800 *)(v61)));
    sub_141902fd0(((void *)(v53)), 1);
    v66 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v66 = *(uint8_t *)v66 | 4;
    sub_143cb4610(((struct s_141f128f0_407 *)(sub_142065220(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(271);
    sub_1412ec180(271, 0, 0);
    v67 = (struct s_143cb2d50_59 *)sub_1412ec440();
    v68 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v69 = (struct s_143cb2d50_60 *)sub_141d942e0(v68, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v68)) + 2232)));
    v70 = v67->f0x98_32;
    v67->f0x98_32 = v70 + 1;
    v71 = ((char *)((void *)v67)) + ((int64_t)v70 << 4);
    *(ptr_u *)(((char *)(v71)) + 80) = v69;
    *(ptr_u *)(((char *)(v71)) + 72) = (void *)sub_143cb4560;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v69->f0x18_64)), ((struct class_1461fd800 *)(v67)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v69)) + 40)), ((struct class_1461fd800 *)(v67)));
    sub_141902fd0(((void *)(v53)), 1);
    v72 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v72 = *(uint8_t *)v72 | 4;
    sub_143cb4620(((struct s_141f128f0_407 *)(sub_145dacb10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(454);
    sub_1412ec180(454, 0, 0);
    v73 = (struct s_143cb2d50_62 *)sub_1412ec440();
    v74 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v75 = (struct s_143cb2d50_63 *)sub_145b35420(v74, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v74)) + 2232)));
    v76 = v73->f0x98_32;
    v73->f0x98_32 = v76 + 1;
    v77 = ((char *)((void *)v73)) + ((int64_t)v76 << 4);
    *(ptr_u *)(((char *)(v77)) + 80) = v75;
    *(ptr_u *)(((char *)(v77)) + 72) = (void *)sub_145887310;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v75->f0x18_64)), ((struct class_1461fd800 *)(v73)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v75)) + 40)), ((struct class_1461fd800 *)(v73)));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 250);
    sub_143cb4630(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_145b5e910)(*(uint64_u *)&g_14a9b3db0, 250))));
    sub_141c864b0();
    sub_1412ec470(458);
    sub_1412ec180(458, 0, 0);
    v78 = (struct s_143cb2d50_64 *)sub_1412ec440();
    v79 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v80 = (struct s_143cb2d50_65 *)sub_145dacbd0(v79, ((struct s_14179e3c0_0 *)(((char *)((void *)v79)) + 2232)));
    v81 = v78->f0x98_32;
    v78->f0x98_32 = v81 + 1;
    v82 = ((char *)((void *)v78)) + ((int64_t)v81 << 4);
    *(ptr_u *)(((char *)(v82)) + 80) = v80;
    *(ptr_u *)(((char *)(v82)) + 72) = (void *)sub_1458be130;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v80->f0x18_64)), ((struct class_1461fd800 *)(v78)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v80)) + 40)), ((struct class_1461fd800 *)(v78)));
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(((void * (*)(FD_ANYARGS))sub_1412ec440)(1))), 200);
    sub_141902fd0(((void *)(v53)), 1);
    sub_143f69dc0(((struct class_146567010 *)(*(uint64_u *)&local_a1[1])), 209);
    v83 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v83 = *(uint8_t *)v83 | 4;
    sub_143cb4640(((struct s_141f128f0_407 *)(sub_145b59b50(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(461);
    sub_1412ec180(461, 0, 0);
    v84 = (struct s_143cb2d50_68 *)sub_1412ec440();
    v85 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v86 = (struct s_143cb2d50_69 *)sub_145dacce0(v85, ((struct s_14179e3c0_0 *)(((char *)((void *)v85)) + 2232)));
    v87 = v84->f0x98_32;
    v84->f0x98_32 = v87 + 1;
    v88 = ((char *)((void *)v84)) + ((int64_t)v87 << 4);
    *(ptr_u *)(((char *)(v88)) + 80) = v86;
    *(ptr_u *)(((char *)(v88)) + 72) = (void *)sub_145a53b10;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v86->f0x18_64)), ((struct class_1461fd800 *)(v84)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v86)) + 40)), ((struct class_1461fd800 *)(v84)));
    sub_141902fd0(((void *)(a2)), 1);
    sub_143cb4650(((struct s_141f128f0_407 *)(sub_142065220(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(271);
    sub_1412ec180(271, 0, 0);
    v89 = (struct s_143cb2d50_70 *)sub_1412ec440();
    v90 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v91 = (struct s_143cb2d50_71 *)sub_141d942e0(v90, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v90)) + 2232)));
    v92 = v89->f0x98_32;
    v89->f0x98_32 = v92 + 1;
    v93 = ((char *)((void *)v89)) + ((int64_t)v92 << 4);
    *(ptr_u *)(((char *)(v93)) + 80) = v91;
    *(ptr_u *)(((char *)(v93)) + 72) = (void *)sub_143cb4560;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v91->f0x18_64)), ((struct class_1461fd800 *)(v89)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v91)) + 40)), ((struct class_1461fd800 *)(v89)));
    sub_141902fd0(((void *)(v51)), 1);
    sub_141902fd0(((void *)(v38)), 1);
    sub_143cb4660(((struct s_141f128f0_407 *)(sub_145b5ea40(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(451);
    sub_1412ec180(451, 0, 0);
    v94 = (struct s_143cb2d50_72 *)sub_1412ec440();
    v95 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v96 = (struct s_143cb2d50_73 *)sub_145dacdf0(v95, ((struct s_14179e3c0_0 *)(((char *)((void *)v95)) + 2232)));
    v97 = v94->f0x98_32;
    v94->f0x98_32 = v97 + 1;
    v98 = ((char *)((void *)v94)) + ((int64_t)v97 << 4);
    *(ptr_u *)(((char *)(v98)) + 80) = v96;
    *(ptr_u *)(((char *)(v98)) + 72) = (void *)sub_1458873a0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v96->f0x18_64)), ((struct class_1461fd800 *)(v94)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v96)) + 40)), ((struct class_1461fd800 *)(v94)));
    sub_141902fd0(((void *)(v51)), 1);
    sub_141902fd0(((void *)(v38)), 1);
    v99 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v99 = *(uint8_t *)v99 | 4;
    sub_143cb4670(((struct s_141f128f0_407 *)(sub_145b5ea40(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(451);
    sub_1412ec180(451, 0, 0);
    v100 = (struct s_143cb2d50_75 *)sub_1412ec440();
    v101 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v102 = (struct s_143cb2d50_76 *)sub_145dacdf0(v101, ((struct s_14179e3c0_0 *)(((char *)((void *)v101)) + 2232)));
    v103 = v100->f0x98_32;
    v100->f0x98_32 = v103 + 1;
    v104 = ((char *)((void *)v100)) + ((int64_t)v103 << 4);
    *(ptr_u *)(((char *)(v104)) + 80) = v102;
    *(ptr_u *)(((char *)(v104)) + 72) = (void *)sub_1458873a0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v102->f0x18_64)), ((struct class_1461fd800 *)(v100)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v102)) + 40)), ((struct class_1461fd800 *)(v100)));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 250);
    sub_141902fd0(((void *)(v51)), 1);
    v105 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v105 = *(uint8_t *)v105 | 4;
    sub_143cb4680(((struct s_141f128f0_407 *)(sub_142065220(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(271);
    sub_1412ec180(271, 0, 0);
    v106 = (struct s_143cb2d50_78 *)sub_1412ec440();
    v107 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v108 = (struct s_143cb2d50_79 *)sub_141d942e0(v107, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v107)) + 2232)));
    v109 = v106->f0x98_32;
    v106->f0x98_32 = v109 + 1;
    v110 = ((char *)((void *)v106)) + ((int64_t)v109 << 4);
    *(ptr_u *)(((char *)(v110)) + 80) = v108;
    *(ptr_u *)(((char *)(v110)) + 72) = (void *)sub_143cb4560;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v108->f0x18_64)), ((struct class_1461fd800 *)(v106)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v108)) + 40)), ((struct class_1461fd800 *)(v106)));
    v111 = (struct s_143cb2d50_80 *)sub_1412ec1f0();
    v111->f0xd9_8 = v111->f0xd9_8 | 4;
    sub_143cb4690(((struct s_141f128f0_407 *)(sub_142065220(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(271);
    sub_1412ec180(271, 0, 0);
    v112 = (struct s_143cb2d50_81 *)sub_1412ec440();
    v113 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v114 = (struct s_143cb2d50_82 *)sub_141d942e0(v113, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v113)) + 2232)));
    v115 = v112->f0x98_32;
    v112->f0x98_32 = v115 + 1;
    v116 = ((char *)((void *)v112)) + ((int64_t)v115 << 4);
    *(ptr_u *)(((char *)(v116)) + 80) = v114;
    *(ptr_u *)(((char *)(v116)) + 72) = (void *)sub_143cb4560;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v114->f0x18_64)), ((struct class_1461fd800 *)(v112)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v114)) + 40)), ((struct class_1461fd800 *)(v112)));
    v117 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v117 = *(uint8_t *)v117 | 4;
    sub_143cb46a0(((struct s_141f128f0_407 *)(sub_142065220(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(271);
    sub_1412ec180(271, 0, 0);
    v118 = (struct s_143cb2d50_84 *)sub_1412ec440();
    v119 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v120 = (struct s_143cb2d50_85 *)sub_141d942e0(v119, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v119)) + 2232)));
    v121 = v118->f0x98_32;
    v118->f0x98_32 = v121 + 1;
    v122 = ((char *)((void *)v118)) + ((int64_t)v121 << 4);
    *(ptr_u *)(((char *)(v122)) + 80) = v120;
    *(ptr_u *)(((char *)(v122)) + 72) = (void *)sub_143cb4560;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v120->f0x18_64)), ((struct class_1461fd800 *)(v118)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v120)) + 40)), ((struct class_1461fd800 *)(v118)));
    sub_141902fd0(((void *)(a7)), 1);
    v123 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v123 = *(uint8_t *)v123 | 4;
    *(ptr_u *)&local_80[8] = (void *)sub_143cb46b0;
    *(ptr_u *)local_80 = local_a1;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_141c86590(local_80, 0x283a1a6a, 0);
    v124 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v125 = ((struct s_1401457e0_40 *)(*(ptr_u *)v124));
    if (v125 != NULL) {
        v126 = v125->f0x60_64;
        if (v126 != 0) {
            ((fn_t)v126)(((uint64_t)v125 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v125, 104);
    }
    v127 = (struct s_143cb2d50_88 *)sub_144f97130(104);
    if (v127 != NULL) {
        v127->f0x50_64 = (uint64_t)sub_140004870;
        v127->f0x58_64 = (uint64_t)sub_140004380;
        v127->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v124 = v127;
    sub_143cb46c0(((struct s_141f128f0_407 *)(sub_142065220(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(271);
    sub_1412ec180(271, 0, 0);
    v128 = (struct s_143cb2d50_89 *)sub_1412ec440();
    v129 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v130 = (struct s_143cb2d50_90 *)sub_141d942e0(v129, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v129)) + 2232)));
    v131 = v128->f0x98_32;
    v128->f0x98_32 = v131 + 1;
    v132 = ((char *)((void *)v128)) + ((int64_t)v131 << 4);
    *(ptr_u *)(((char *)(v132)) + 80) = v130;
    *(ptr_u *)(((char *)(v132)) + 72) = (void *)sub_143cb4560;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v130->f0x18_64)), ((struct class_1461fd800 *)(v128)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v130)) + 40)), ((struct class_1461fd800 *)(v128)));
    v133 = (struct s_143cb2d50_91 *)sub_1412ec440();
    v134 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v135 = (struct s_143cb2d50_92 *)sub_141d942e0(v134, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v134)) + 2152)));
    v136 = v133->f0x98_32;
    v133->f0x98_32 = v136 + 1;
    v137 = ((char *)((void *)v133)) + ((int64_t)v136 << 4);
    *(ptr_u *)(((char *)(v137)) + 80) = v135;
    *(ptr_u *)(((char *)(v137)) + 72) = (void *)sub_143cb4560;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v135->f0x18_64)), ((struct class_1461fd800 *)(v133)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v135)) + 40)), ((struct class_1461fd800 *)(v133)));
    sub_143cb46d0(((struct s_141f128f0_407 *)(sub_145b59c80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(452);
    sub_1412ec180(452, 0, 0);
    v138 = (struct s_143cb2d50_93 *)sub_1412ec440();
    v139 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v140 = (struct s_143cb2d50_94 *)sub_145dacf00(v139, ((struct s_14179e3c0_0 *)(((char *)((void *)v139)) + 2232)));
    v141 = v138->f0x98_32;
    v138->f0x98_32 = v141 + 1;
    v142 = ((char *)((void *)v138)) + ((int64_t)v141 << 4);
    *(ptr_u *)(((char *)(v142)) + 80) = v140;
    *(ptr_u *)(((char *)(v142)) + 72) = (void *)sub_145a53ba0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v140->f0x18_64)), ((struct class_1461fd800 *)(v138)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v140)) + 40)), ((struct class_1461fd800 *)(v138)));
    sub_141902fd0(((void *)(a2)), 1);
    sub_143cb46e0(((struct s_141f128f0_407 *)(sub_145b5ea40(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(451);
    sub_1412ec180(451, 0, 0);
    v143 = ((uint64_t)(sub_1412ec1f0()));
    v144 = (struct s_143cb2d50_95 *)sub_1412ec440();
    v145 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v146 = (struct s_143cb2d50_96 *)sub_145dacdf0(v145, ((struct s_14179e3c0_0 *)(((char *)((void *)v145)) + 2232)));
    v147 = v144->f0x98_32;
    v144->f0x98_32 = v147 + 1;
    v148 = ((char *)((void *)v144)) + ((int64_t)v147 << 4);
    *(ptr_u *)(((char *)(v148)) + 80) = v146;
    *(ptr_u *)(((char *)(v148)) + 72) = (void *)sub_1458873a0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v146->f0x18_64)), ((struct class_1461fd800 *)(v144)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v146)) + 40)), ((struct class_1461fd800 *)(v144)));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 1260);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 5;
    sub_143cb46f0(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_145b5ea40)(*(uint64_u *)&g_14a9b3db0, 236))));
    sub_141c864b0();
    sub_1412ec470(451);
    sub_1412ec180(451, 0, 0);
    v149 = (struct s_143cb2d50_98 *)sub_1412ec440();
    v150 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v151 = (struct s_143cb2d50_99 *)sub_145dacdf0(v150, ((struct s_14179e3c0_0 *)(((char *)((void *)v150)) + 2232)));
    v152 = v149->f0x98_32;
    v149->f0x98_32 = v152 + 1;
    v153 = ((char *)((void *)v149)) + ((int64_t)v152 << 4);
    *(ptr_u *)(((char *)(v153)) + 80) = v151;
    *(ptr_u *)(((char *)(v153)) + 72) = (void *)sub_1458873a0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v151->f0x18_64)), ((struct class_1461fd800 *)(v149)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v151)) + 40)), ((struct class_1461fd800 *)(v149)));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 1156);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 5;
    sub_143cb4700(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_145dacb10)(*(uint64_u *)&g_14a9b3db0, 132))));
    sub_141c864b0();
    sub_1412ec470(454);
    sub_1412ec180(454, 0, 0);
    v154 = (struct s_143cb2d50_101 *)sub_1412ec440();
    v155 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v156 = (struct s_143cb2d50_102 *)sub_145b35420(v155, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v155)) + 2152)));
    v157 = v154->f0x98_32;
    v154->f0x98_32 = v157 + 1;
    v158 = ((char *)((void *)v154)) + ((int64_t)v157 << 4);
    *(ptr_u *)(((char *)(v158)) + 80) = v156;
    *(ptr_u *)(((char *)(v158)) + 72) = (void *)sub_145887310;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v156->f0x18_64)), ((struct class_1461fd800 *)(v154)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v156)) + 40)), ((struct class_1461fd800 *)(v154)));
    v159 = (struct s_143cb2d50_103 *)sub_1412ec440();
    v160 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v161 = (struct s_143cb2d50_104 *)sub_145b35420(v160, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v160)) + 2232)));
    v162 = v159->f0x98_32;
    v159->f0x98_32 = v162 + 1;
    v163 = ((char *)((void *)v159)) + ((int64_t)v162 << 4);
    *(ptr_u *)(((char *)(v163)) + 80) = v161;
    *(ptr_u *)(((char *)(v163)) + 72) = (void *)sub_145887310;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v161->f0x18_64)), ((struct class_1461fd800 *)(v159)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v161)) + 40)), ((struct class_1461fd800 *)(v159)));
    v164 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v164 = *(uint8_t *)v164 | 4;
    sub_143cb4710(((struct s_141f128f0_407 *)(sub_142065220(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(271);
    sub_1412ec180(271, 0, 0);
    v165 = (struct s_143cb2d50_106 *)sub_1412ec440();
    v166 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v167 = (struct s_143cb2d50_107 *)sub_141d942e0(v166, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v166)) + 2232)));
    v168 = v165->f0x98_32;
    v165->f0x98_32 = v168 + 1;
    v169 = ((char *)((void *)v165)) + ((int64_t)v168 << 4);
    *(ptr_u *)(((char *)(v169)) + 80) = v167;
    *(ptr_u *)(((char *)(v169)) + 72) = (void *)sub_143cb4560;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v167->f0x18_64)), ((struct class_1461fd800 *)(v165)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v167)) + 40)), ((struct class_1461fd800 *)(v165)));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 1234);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 5;
    sub_143cb4720(((struct s_14179e3c0_0 *)(((void * (*)(FD_ANYARGS))sub_145b810c0)(*(uint64_u *)&g_14a9b3db0, 210))));
    sub_141c864b0();
    sub_1412ec470(271);
    sub_1412ec180(271, 0, 0);
    v170 = (struct s_143cb2d50_109 *)sub_1412ec440();
    v171 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v172 = (struct s_143cb2d50_110 *)sub_141d942e0(v171, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v171)) + 2232)));
    v173 = v170->f0x98_32;
    v170->f0x98_32 = v173 + 1;
    v174 = ((char *)((void *)v170)) + ((int64_t)v173 << 4);
    *(ptr_u *)(((char *)(v174)) + 80) = v172;
    *(ptr_u *)(((char *)(v174)) + 72) = (void *)sub_143cb4560;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v172->f0x18_64)), ((struct class_1461fd800 *)(v170)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v172)) + 40)), ((struct class_1461fd800 *)(v170)));
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 5;
    sub_143cb4730(((struct s_141f128f0_407 *)(sub_142065220(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(271);
    sub_1412ec180(271, 0, 0);
    v175 = (struct s_143cb2d50_112 *)sub_1412ec440();
    v176 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v177 = (struct s_143cb2d50_113 *)sub_141d942e0(v176, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v176)) + 2232)));
    v178 = v175->f0x98_32;
    v175->f0x98_32 = v178 + 1;
    v179 = ((char *)((void *)v175)) + ((int64_t)v178 << 4);
    *(ptr_u *)(((char *)(v179)) + 80) = v177;
    *(ptr_u *)(((char *)(v179)) + 72) = (void *)sub_143cb4560;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v177->f0x18_64)), ((struct class_1461fd800 *)(v175)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v177)) + 40)), ((struct class_1461fd800 *)(v175)));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 1111);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 5;
    sub_141902fd0(((void *)(v143)), 1);
    sub_143cb4740(((struct s_141f128f0_407 *)(sub_142065220(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(271);
    sub_1412ec180(271, 0, 0);
    v180 = (struct s_143cb2d50_115 *)sub_1412ec440();
    v181 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v182 = (struct s_143cb2d50_116 *)sub_141d942e0(v181, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v181)) + 2232)));
    v183 = v180->f0x98_32;
    v180->f0x98_32 = v183 + 1;
    v184 = ((char *)((void *)v180)) + ((int64_t)v183 << 4);
    *(ptr_u *)(((char *)(v184)) + 80) = v182;
    *(ptr_u *)(((char *)(v184)) + 72) = (void *)sub_143cb4560;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v182->f0x18_64)), ((struct class_1461fd800 *)(v180)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v182)) + 40)), ((struct class_1461fd800 *)(v180)));
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 5;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 487);
    sub_143cb4750(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_142065220)(*(uint64_u *)&g_14a9b3db0, 231))));
    sub_141c864b0();
    sub_1412ec470(271);
    sub_1412ec180(271, 0, 0);
    v185 = (struct s_143cb2d50_118 *)sub_1412ec440();
    v186 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v187 = (struct s_143cb2d50_119 *)sub_141d942e0(v186, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v186)) + 2232)));
    v188 = v185->f0x98_32;
    v185->f0x98_32 = v188 + 1;
    v189 = ((char *)((void *)v185)) + ((int64_t)v188 << 4);
    *(ptr_u *)(((char *)(v189)) + 80) = v187;
    *(ptr_u *)(((char *)(v189)) + 72) = (void *)sub_143cb4560;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v187->f0x18_64)), ((struct class_1461fd800 *)(v185)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v187)) + 40)), ((struct class_1461fd800 *)(v185)));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 1000);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 5;
    sub_143cb4760(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_142065220)(*(uint64_u *)&g_14a9b3db0, 232))));
    sub_141c864b0();
    sub_1412ec470(271);
    sub_1412ec180(271, 0, 0);
    sub_1412ec180(303, 0, 1);
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    v190 = (struct s_143cb2d50_121 *)sub_1412ec440();
    v191 = ((char *)((void *)v190)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v191)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v190->f0x160_64)), ((struct class_1461fd800 *)(v191)));
    v192 = ((struct s_140147100_32 *)(*(ptr_u *)&local_a1[1]));
    v190->f0x197_8 = 1;
    v190->f0x195_8 = 1;
    sub_143f69dc0(((struct class_146567010 *)(v192)), 305);
    v193 = ((uint64_t)(((char *)(sub_1412ec440())) + 328));
    v194 = ((struct s_1401457e0_40 *)(*(ptr_u *)v193));
    if (v194 != NULL) {
        v195 = v194->f0x60_64;
        if (v195 != 0) {
            ((fn_t)v195)(((uint64_t)v194 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v194, 104);
    }
    v196 = (void *)a8;
    v197 = (struct s_143cb2d50_123 *)sub_144f97130(104);
    if (v197 != NULL) {
        v197->f0x50_64 = (uint64_t)sub_140004810;
        v197->f0x58_64 = (uint64_t)sub_140004380;
        v197->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v193 = v197;
    v198 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v198 = *(uint8_t *)v198 & 0xbf;
    *(ptr_u *)v196 = v111;
    return;
}

void sub_143cb4450(struct s_143cc8990_0 *a1)
{
    sub_143cc8990(a1); return;
}

int8_t sub_143cb4460(struct s_143cb4460_0 *a1, uint16_t a2)
{
    struct s_143cb4460_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_143cb4460_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaa18));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8);
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
            return (*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2)) >> (v6 & 0x1f)) & 1;
        }
    }
    return 0;
}

void sub_143cb44e0(struct s_143cc80e0_0 *a1)
{
    sub_143cc80e0(a1); return;
}

void sub_143cb44f0(struct s_143cc7890_0 *a1)
{
    sub_143cc7890(a1); return;
}

void sub_143cb4500(struct s_143cc6fa0_0 *a1)
{
    sub_143cc6fa0(a1); return;
}

void sub_143cb4510(struct s_143cc6660_0 *a1)
{
    sub_143cc6660(a1); return;
}

void sub_143cb4520(struct s_14179e3c0_0 *a1)
{
    sub_143cc5c60(a1); return;
}

void sub_143cb4530(struct s_143cc5330_0 *a1)
{
    sub_143cc5330(a1); return;
}

void sub_143cb4540(struct s_143cc4a50_0 *a1)
{
    sub_143cc4a50(a1); return;
}

void sub_143cb4550(struct s_143cc3160_0 *a1)
{
    sub_143cc3160(a1); return;
}

int8_t sub_143cb4560(struct s_143cb4560_0 *a1, uint16_t a2)
{
    struct s_143cb4560_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_143cb4560_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
            return (*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2)) >> (v6 & 0x1f)) & 1;
        }
    }
    return 0;
}

int8_t sub_143cb45e0(void)
{
    if ((uint8_t)sub_1430b9f50() != 0) {
        sub_14106ab00();
    }
    return 1;
}

void sub_143cb4600(struct s_143cc2760_0 *a1)
{
    sub_143cc2760(a1); return;
}

void sub_143cb4610(struct s_143cc1f10_0 *a1)
{
    sub_143cc1f10(a1); return;
}

void sub_143cb4620(struct s_143cc1660_0 *a1)
{
    sub_143cc1660(a1); return;
}

void sub_143cb4630(struct s_143cc0cd0_0 *a1)
{
    sub_143cc0cd0(a1); return;
}

void sub_143cb4640(struct s_143cc03c0_0 *a1)
{
    sub_143cc03c0(a1); return;
}

void sub_143cb4650(struct s_143cbfb10_0 *a1)
{
    sub_143cbfb10(a1); return;
}

void sub_143cb4660(struct s_143cbf260_0 *a1)
{
    sub_143cbf260(a1); return;
}

void sub_143cb4670(struct s_143cbe9b0_0 *a1)
{
    sub_143cbe9b0(a1); return;
}

void sub_143cb4680(struct s_143cbe160_0 *a1)
{
    sub_143cbe160(a1); return;
}

void sub_143cb4690(struct s_143cbd910_0 *a1)
{
    sub_143cbd910(a1); return;
}

void sub_143cb46a0(struct s_143cbd0c0_0 *a1)
{
    sub_143cbd0c0(a1); return;
}

int8_t sub_143cb46b0(void)
{
    sub_1409f1ee0();
    return 1;
}

void sub_143cb46c0(struct s_143cbc870_0 *a1)
{
    sub_143cbc870(a1); return;
}

void sub_143cb46d0(struct s_143cbbf40_0 *a1)
{
    sub_143cbbf40(a1); return;
}

void sub_143cb46e0(struct s_143cbb690_0 *a1)
{
    sub_143cbb690(a1); return;
}

void sub_143cb46f0(struct s_143cbadc0_0 *a1)
{
    sub_143cbadc0(a1); return;
}

void sub_143cb4700(struct s_143cba4f0_0 *a1)
{
    sub_143cba4f0(a1); return;
}

void sub_143cb4710(struct s_143cb8fb0_0 *a1)
{
    sub_143cb8fb0(a1); return;
}

void sub_143cb4720(struct s_14179e3c0_0 *a1)
{
    sub_143cb77d0(a1); return;
}

void sub_143cb4730(struct s_143cb6cc0_0 *a1)
{
    sub_143cb6cc0(a1); return;
}

void sub_143cb4740(struct s_143cb6250_0 *a1)
{
    sub_143cb6250(a1); return;
}

void sub_143cb4750(struct s_143cb4f40_0 *a1)
{
    sub_143cb4f40(a1); return;
}

void sub_143cb4760(struct s_143cb4770_0 *a1)
{
    sub_143cb4770(a1); return;
}

void sub_143cb4770(struct s_143cb4770_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143cb4770_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aaff8));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143930b00;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143cb4840;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x5a107eb0);
    return;
}

int32_t sub_143cb4840(void *a1)
{
    uint64_t rdi;
    struct s_143cb4840_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143cb4840_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143cb4840_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143cb4840_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143cb4840_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143cb4840_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143cb4ad0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143cb4840_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143cb4bd0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143cb4bd0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143cb4840_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143cb4ad0(struct s_143cb4ad0_0 *a1, struct s_143cb4ad0_1 *a2, uint32_t a3)
{
    struct s_143cb4ad0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143cb4ad0_32 *)a1->f0x8_64;
    sub_143cb4d90(v1, a2->f0x20_32, a3);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143cb4d90(v1, v12, v3);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143cb4bd0(struct s_143cb4bd0_0 *a1, int32_t a2)
{
    int32_t v1, v20;
    uint64_t v2, v6, v8, v17, v18;
    void *v3, *v4;
    uint16_t v5, v11, v15;
    struct s_144e7eea0_0 *v7, *v19, *v21;
    uint8_t v9;
    uint32_t v10, v14, v16;
    bool v12;
    struct s_143cb4bd0_32 *v13;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 1)) {
            v6 = 0;
            for (;;) {
                local_42 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                v7 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v7 != NULL) {
                    sub_144e7eea0(v7, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b23;
            }
        } else {
            v8 = v5;
        }
        do {
            v8 = v8 - 1;
        } while (v8 != 0);
        v9 = 1;
        v10 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v11 = *(uint16_u *)(((char *)(v4)) + 8);
        v12 = (int32_t)a1->f0x110_32 < 5;
        if (v11 == 0) {
            return;
        }
        v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499aaff8));
        local_43 = v12;
        v14 = 0;
        v10 = v11;
        do {
            v15 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v14 << 1));
            local_42 = v15;
            v16 = ~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v15 << 2)) & v13->f0x30_32;
            if (v16 != 0 || v13->f0x0_64 == 0) {
                v17 = ((uint64_t)v16 & 0xffffffffffffff00) | local_43;
            } else {
                v18 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v15 >> 5) << 2);
                *(uint32_u *)v18 = *(uint32_u *)v18 & rol32(0xfffffffe, (uint8_t)v15 & 0x1f);
                sub_1450036f0(a1, v15);
                v17 = 0;
                v14 = v14 - 1;
                v10 = v10 - 1;
            }
            v19 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v19 == NULL) | (uint8_t)v17) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v19, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v17);
                v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499aaff8));
            }
            v20 = v14 + 1;
            v14 = v20;
        } while ((int32_t)v14 < (int32_t)v10);
        v9 = local_43;
    }
    v21 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v21 != NULL && v9 != 0) {
        if (v10 != 0) {
            sub_144e7eea0(v21, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v10);
        }
    }
L_b23:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143cb4d90(struct s_143cb4d90_0 *a1, int32_t a2, uint64_t a3)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v9, v11, v14, v15;
    int16_t v5, v10, v16;
    struct s_144e7eea0_0 *v8, *v12, *v17;
    int64_t v13;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    *(uint16_u *)local_46 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    v8 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v8 != NULL) {
                        sub_144e7eea0(v8, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v9 = 0;
                do {
                    v10 = *(uint16_u *)(*(uint64_u *)v4 + (v9 << 1));
                    v11 = *(uint64_u *)&g_1499aaff8;
                    *(uint16_u *)local_46 = v10;
                    if ((~*(uint32_u *)(*(uint64_u *)(v11 + 40) + ((uint64_t)v10 << 2)) & *(uint32_u *)(v11 + 48)) == 0 && *(uint64_u *)v11 != 0) {
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v10, (a3 & 0xffffffffffffff00) | 4);
                        a3 = __clobbered_r8;
                    }
                    v12 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v12 != NULL) {
                        sub_144e7eea0(v12, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                        a3 = __clobbered_r8;
                    }
                    v9 = v9 + 1;
                } while (v5 != v9);
            }
        } else if (v3) {
            v13 = v5;
            do {
                v13 = v13 - 1;
            } while (v13 != 0);
        } else {
            v14 = 0;
            v15 = *(uint64_u *)&g_1499aaff8;
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v4 + (v14 << 1));
                if ((~*(uint32_u *)(*(uint64_u *)(v15 + 40) + ((uint64_t)v16 << 2)) & *(uint32_u *)(v15 + 48)) == 0 && *(uint64_u *)v15 != 0) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v16, (a3 & 0xffffffffffffff00) | 4);
                    v15 = *(uint64_u *)&g_1499aaff8;
                    a3 = __clobbered_r8;
                }
                v14 = v14 + 1;
            } while (v5 != v14);
        }
        v17 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v17 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v17, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v5);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143cb4f40(struct s_143cb4f40_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143cb4f40_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aaff8));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143930b00;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143cb5010;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x905fbfbb);
    return;
}

int32_t sub_143cb5010(void *a1)
{
    uint64_t rdi;
    struct s_143cb5010_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143cb5010_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143cb5010_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143cb5010_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143cb5010_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143cb5010_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143cb52a0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143cb5010_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143cb5630(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143cb5630(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143cb5010_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143cb52a0(struct s_143cb52a0_0 *a1, struct s_143cb52a0_1 *a2)
{
    struct s_143cb52a0_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143cb52a0_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143cb52a0_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143cb52a0_36 *v36;
    struct s_143cb52a0_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143cb52a0_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_143cb5790(((struct s_14156dec0_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_143cb5790(((struct s_14156dec0_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_143cb5790(((struct s_14156dec0_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_143cb5790(((struct s_14156dec0_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143cb5630(struct s_143cb5630_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143cb5630_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143cb5630_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_143cb5790(((struct s_14156dec0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_143cb5790(((struct s_14156dec0_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143cb5790(struct s_143cb5790_0 *a1)
{
    uint64_t v1, v5, v6, v13, v14, v15, v16, v21, v27, v28, v30, v31, v32, v33, v39, v40;
    uint32_t v2, v7, v10, v11, v12, v23, v26, v37, v38;
    struct s_143cb5790_33 *v3;
    struct s_143cb5790_34 *v4;
    uint8_t v8, v29;
    uint128_t v9;
    struct s_143cb5790_35 *v17;
    struct s_143cb5790_36 *v18;
    void *v19, *v22, *v24, *v25;
    float v20;
    struct s_143cb5ec0_2 *v34;
    struct s_143cb5790_38 *v35;
    struct s_143cb5790_39 *v36;
    uint8_t local_3a9;
    uint64_t local_3a8;
    uint8_t local_3a0[5];
    uint128_t local_398;
    uint8_t local_380[32];
    uint8_t local_360[8];
    uint8_t local_349[89];
    uint8_t local_2e1[89];
    uint8_t local_288[32];
    uint8_t local_268[72];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_143cb5790_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        sub_14156dec0(a1); return;
    }
    if ((uint8_t)sub_14501bf10(v3) == 0) {
        sub_14156dec0(a1); return;
    }
    if ((uint8_t)sub_145234ca0(v3, 0) != 0) {
        sub_14156dec0(a1); return;
    }
    v4 = (struct s_143cb5790_34 *)v3->f0x898_64;
    if (v4 == NULL) {
        sub_14156dec0(a1); return;
    }
    if ((uint8_t)(v4->f0xfa_8 - 9) > 2) {
        sub_14156dec0(a1); return;
    }
    if (sub_144dd1230(v4->f0x9c_32) == 0) {
        sub_14156dec0(a1); return;
    }
    v5 = sub_144f3aef0(v2);
    if (v5 == 0) {
        sub_14156dec0(a1); return;
    }
    v6 = sub_1450e52e0(((void *)(v5 + 16)), 197);
    v7 = *(uint32_u *)&g_14abbef40;
    v8 = (v7 - (uint32_t)v6 < 5000) & ((v7 > (uint32_t)v6) & ((uint32_t)v6 != 0));
    local_3a9 = v8;
    local_3a8 = (uint64_t)v4;
    if (v8 != 0) {
        v9 = 0x42480000;
    } else {
        v9 = 0;
    }
    v10 = a1->f0x29f4_32;
    if (v10 != 0) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = v11;
            v14 = v13 << 4;
            v15 = a1->f0x29f8_64 + v14;
            v16 = ((uint64_t)(sub_1418abc50(*(uint32_u *)&g_14a9516a8, ((void *)(*(uint64_u *)&g_14a9516b0)), *(uint32_u *)v15)));
            if (v16 != 0) {
                v17 = (struct s_143cb5790_35 *)sub_1415169d0(((void *)(v16)));
                if (v17 != NULL) {
                    v18 = (struct s_143cb5790_36 *)sub_144f1f810(*(uint32_u *)(v15 + 4));
                    if (v18 != NULL) {
                        if (sub_144f93d60(v18->f0x24_32, ((void *)(v18->f0x28_64)), 66) != 0) {
                            v19 = (void *)(v15 + 8);
                            v20 = f32_max_x86(*(float_u *)v19, as_f32((uint32_t)v9));
                            *(float_u *)v19 = v20;
                            *(uint32_u *)local_360 = 0;
                            v21 = sub_143cb5ec0(((struct s_14001a900_38 *)(v18)), ((struct s_1400016d0_33 *)(local_3a8)), v17, v20, ((uint64_t)(local_288)), ((uint64_t)(local_360)));
                            v22 = (void *)(v15 + 12);
                            if (*(uint8_t *)v22 == 1) {
                                if ((uint8_t)sub_143804550(((struct s_140163360_0 *)(v17->f0x70_64)), 0xd3c5588c) != 0) {
                                    *(uint8_t *)v22 = 0;
                                }
                            }
                            if ((uint8_t)v21 != 0) {
                                v11 = v11 + 1;
                                v12 = a1->f0x29f4_32;
                                continue;
                            }
                        }
                    }
                    *(uint8_t *)(v15 + 12) = 0;
                    *(uint32_u *)local_288 = 0x78f8a670;
                    sub_141bf2130(v17, local_288);
                    v12 = a1->f0x29f4_32;
                }
            }
            v23 = v12 - 1;
            if (v23 != v11) {
                v24 = (void *)a1->f0x29f8_64;
                *(uint128_u *)(((char *)(v24)) + v14) = *(uint128_u *)(((char *)(v24)) + ((uint64_t)v23 << 4));
                v13 = a1->f0x29f4_32 - 1;
            }
            a1->f0x29f4_32 = v13;
            v12 = v13;
        } while (v11 < v12);
    }
    v25 = (void *)local_3a8;
    local_398 = *(uint128_t *)(((char *)(v25)) + 112);
    sub_144dc3790(&local_398, local_268);
    v26 = local_3a9;
    *(v256_u *)local_288 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_268[16] = v9;
    *(uint32_u *)&local_268[20] = v26;
    *(uint8_t *)&local_268[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = *(uint64_u *)&g_14ab77058;
    *(uint32_u *)&local_268[56] = 109;
    *(uint128_u *)&local_268[40] = 0;
    *(uint128_u *)&local_268[28] = 0;
    *(uint32_u *)&local_268[36] = 4;
    *(uint32_u *)&local_268[60] = 2;
    *(ptr_u *)local_360 = (void *)&g_1466dea50;
    v28 = (uint64_t)local_349 & 0xfffffffffffffff0;
    *(uint64_u *)&local_268[64] = v27;
    if (v28 != 0) {
        *(ptr_u *)v28 = a1;
        *(uint32_u *)(v28 + 8) = v9;
        *(ptr_u *)(v28 + 16) = v25;
        *(uint64_u *)(v28 + 24) = v1;
    }
    *(ptr_u *)&local_349[65] = (void *)sub_143cb5cc0;
    *(ptr_u *)&local_349[73] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_349[81] = (void *)sub_140004380;
    *(uint128_u *)&local_2e1[65] = 0;
    *(uint64_u *)&local_2e1[81] = 0;
    sub_145024b40(((struct s_140004850_16 *)(local_288)), local_360);
    if (__builtin_expect(!!(a1->f0x29f4_32 == 0), 0)) {
        v29 = 0;
    } else {
        v30 = 0;
        v31 = 0;
        for (;;) {
            v32 = a1->f0x29f8_64 + v30;
            if (*(uint8_t *)(v32 + 12) != 1) goto continue_b40;
            v33 = ((uint64_t)(sub_1418abc50(*(uint32_u *)&g_14a9516a8, ((void *)(*(uint64_u *)&g_14a9516b0)), *(uint32_u *)v32)));
            if (v33 == 0) goto continue_b40;
            v34 = (struct s_143cb5ec0_2 *)sub_1415169d0(((void *)(v33)));
            if (v34 == NULL) goto continue_b40;
            v35 = (struct s_143cb5790_38 *)sub_144f1f810(*(uint32_u *)(v32 + 4));
            if (v35 == NULL) goto continue_b40;
            if (sub_144f93d60(v35->f0x24_32, ((void *)(v35->f0x28_64)), 66) == 0) goto continue_b40;
            *(uint32_u *)local_3a0 = 0;
            if ((uint8_t)sub_143cb5ec0(((struct s_14001a900_38 *)(v35)), ((struct s_1400016d0_33 *)(local_3a8)), v34, v9, ((uint64_t)(local_380)), ((uint64_t)(local_3a0))) != 0 && 3025.0f > *(float_u *)local_3a0) {
                v29 = 1;
                break;
            }
        continue_b40:
            v31 = v31 + 1;
            if (v31 >= a1->f0x29f4_32) {
                v29 = 0;
                break;
            }
            v30 = v30 + 16;
        }
        v25 = (void *)local_3a8;
    }
    v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v37 = (uint32_t)(((uint64_t)v25 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
    v38 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000;
    *(ptr_u *)local_380 = local_3a0;
    *(uint32_u *)local_3a0 = v38 | v37;
    *(uint8_t *)&local_3a0[4] = v29;
    *(ptr_u *)&local_380[8] = (void *)sub_143cb6190;
    *(ptr_u *)&local_380[16] = (void *)sub_142533cd0;
    *(ptr_u *)&local_380[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_380)));
    *(ptr_u *)local_360 = (void *)&g_1466dea50;
    v39 = *(uint64_u *)&local_2e1[81];
    if (v39 != 0) {
        ((fn_t)v39)((uint64_t)local_2e1 & 0xfffffffffffffff0);
    }
    v40 = *(uint64_u *)&local_349[81];
    if (v40 != 0) {
        ((fn_t)v40)(v28);
    }
    return;
}

int32_t sub_143cb5cc0(struct s_143cb5cc0_0 *a1, struct s_143cb5cc0_1 *a2)
{
    struct s_143cb5cc0_32 *v1;
    struct s_143cb5cc0_33 *v2;
    uint64_t v3, v8, v9, v11, v14, v19, v23;
    struct s_141df8350_0 *v4;
    uint32_t v5, v7, v13, v15, v16, v17, v18, v21, v22;
    void *v6, *v20, *v24;
    uint8_t v10, v12;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[12];

    v1 = (struct s_143cb5cc0_32 *)a1->f0x0_64;
    v2 = (struct s_143cb5cc0_33 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 66);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((uint64_t)(sub_1418abc50(*(uint32_u *)&g_14a9516a8, ((void *)(*(uint64_u *)&g_14a9516b0)), v2->f0x8_32)));
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_141df8350_0 *)sub_1415169d0(((void *)(v3)));
    if (v4 == NULL) {
        return 0;
    }
    local_64 = 0;
    local_5c = 0;
    if ((uint8_t)sub_143cb5ec0(((struct s_14001a900_38 *)(a2)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), v4, a1->f0x8_32, ((uint64_t)(&local_64)), ((uint64_t)(&local_5c))) == 0) {
        return 0;
    }
    v5 = v1->f0x29f4_32;
    if (v5 != 0) {
        v6 = (void *)v1->f0x29f8_64;
        v7 = v2->f0x8_32;
        v8 = (uint64_t)v5 << 4;
        v9 = 0;
        v10 = 0;
        do {
            v11 = v9 + 16;
            v12 = v10 | (*(uint32_u *)(((char *)(v6)) + v9) == v7);
            v9 = v11;
            v10 = v12;
        } while (v8 != v9);
        if ((v12 & 1) != 0) {
            return 0;
        }
    }
    sub_14055fef0(((struct s_14002aae0_0 *)(local_58)));
    v14 = v2->f0xc_64;
    v13 = local_64;
    local_60 = 0x78f8a670;
    *(uint64_u *)local_58 = v14;
    *(uint32_u *)&local_58[8] = v13;
    sub_141df8350(v4, ((struct s_14005d3e0_0 *)(local_58)), &local_60, 6);
    v15 = a1->f0x8_32;
    v16 = v2->f0x8_32;
    v17 = a2->f0x14_32;
    v18 = v1->f0x29f4_32;
    if (v18 != v1->f0x29f0_32) {
        v19 = v18;
        v20 = (void *)v1->f0x29f8_64;
    } else {
        v21 = (v18 > 1 ? v18 >> 1 : 1) + v18;
        v20 = (void *)sub_144d9c140(4, (uint64_t)v21 << 4);
        v22 = v1->f0x29f4_32;
        if (v22 != 0) {
            memcpy(v20, ((void *)(v1->f0x29f8_64)), (uint64_t)v22 << 4);
        }
        v23 = v1->f0x29f8_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        v1->f0x29f8_64 = (uint64_t)v20;
        v1->f0x29f0_32 = v21;
        v19 = v1->f0x29f4_32;
    }
    v1->f0x29f4_32 = v19 + 1;
    v24 = ((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 4);
    *(uint32_u *)v24 = v16;
    *(uint32_u *)(((char *)(v24)) + 4) = v17;
    *(uint32_u *)(((char *)(v24)) + 8) = v15;
    *(uint8_t *)(((char *)(v24)) + 12) = 1;
    return 0;
}

int8_t sub_143cb5ec0(struct s_143cb5ec0_0 *a1, struct s_143cb5ec0_1 *a2, struct s_143cb5ec0_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v7, v8, v9, v10, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24;
    float v3, v6, v16;
    void *v4, *v5, *v11, *v12;
    uint8_t local_d9;
    uint128_t local_d8;
    uint8_t local_c8[24];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (sub_144dd1230(a2->f0x9c_32) == 0) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_1417ec1b0)(a3->f0x70_64, 0x73de6cc2,   &v1);
    if (!(as_f32((uint32_t)v1) > 0.0f)) {
        local_98 = *(uint128_t *)((a3->f0x8_64 & 0xfffffffffffffff0) + 112);
        sub_144dc3790(&local_98, local_c8);
        v1 = *(uint32_u *)&local_c8[8];
    }
    local_d9 = 0;
    v2 = sub_1417ec590(a2, &local_d9);
    if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0xfa_8) != 0) {
        v3 = 0.25f;
    } else {
        v3 = 0.5f;
    }
    if (as_f32((uint32_t)v1) > as_f32((uint32_t)v2) + v3) {
        return 0;
    }
    v4 = (void *)a6;
    v5 = (void *)a5;
    if (local_d9 != 0) {
        v6 = 4.0f;
    } else {
        v6 = 1.5f;
    }
    *(float_u *)v5 = as_f32((uint32_t)v2) + v6;
    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_a8, &local_d8);
    local_88 = local_d8;
    sub_143804580(a3, &local_78, &local_88);
    v7 = v_shuffle32x4(v_fsub32x4(local_78, local_d8), 0, 0, 1, 6, 3);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    *(uint32_u *)v4 = v10;
    if (!(as_f32((uint32_t)a4) > 0.0f)) {
        v11 = (void *)a1->f0x18_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 8))(v11, &local_d8)   == 0) {
            return 0;
        }
    } else {
        v12 = (void *)a1->f0x18_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 13))(v12, &local_d8, local_c8)   == 0) {
            return 0;
        }
        v13 = v_fsub32x4(*(uint128_t *)local_c8, local_d8);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > as_f32((uint32_t)a4) * as_f32((uint32_t)a4)) {
            return 0;
        }
    }
    VCALL(a2, 71)(a2, local_c8);
    v16 = *(float_u *)&local_c8[20] - *(float_u *)&local_c8[4] + 20.0f;
    if (v16 * v16 > *(float_u *)v4) {
        return 1;
    }
    v17 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v18 = rsqrtps(v10);
    v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v17, v7), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v10, v_fmul32x4(v18, v18)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18)), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 0.0f;
}

void sub_143cb6190(struct s_143cb6190_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8;
    struct s_143cb6190_32 *v2;
    void *v6;
    struct s_143cb6190_33 *v7;
    uint8_t v9;
    bool v10;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v4 & 0x7fe0000;
    if (v5 != (v1 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_143cb6190_33 *)sub_144e24670(*(uint32_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 156));
    if (v7 != NULL) {
        v8 = v7->f0x18_32;
        v9 = a1->f0x4_8;
        v10 = (int8_t)v8 < 0;
        if ((uint8_t)v10 != v9) {
            v7->f0x18_32 = (v8 & 0xffffff7f) | ((uint32_t)v9 << 7);
            if ((v7->f0x30_64 | v7->f0x20_64) != 0) {
                ((fn_t)v7->f0x38_64)(((char *)((void *)v7)) + 32, 71, v10, v5); return;
            }
        }
    }
    return;
}

void sub_143cb6250(struct s_143cb6250_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143cb6250_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aaff8));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143930b00;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143cb6320;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x7cae441b);
    return;
}

int32_t sub_143cb6320(void *a1)
{
    uint64_t rdi;
    struct s_143cb6320_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143cb6320_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143cb6320_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143cb6320_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143cb6320_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143cb6320_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143cb65b0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143cb6320_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143cb6940(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143cb6940(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143cb6320_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143cb65b0(struct s_143cb65b0_0 *a1, struct s_143cb65b0_1 *a2)
{
    struct s_143cb65b0_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143cb65b0_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143cb65b0_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143cb65b0_36 *v36;
    struct s_143cb65b0_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143cb65b0_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_145542490(((struct s_145542490_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_145542490(((struct s_145542490_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_145542490(((struct s_145542490_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_145542490(((struct s_145542490_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143cb6940(struct s_143cb6940_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143cb6940_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143cb6940_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_145542490(((struct s_145542490_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_145542490(((struct s_145542490_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

int32_t sub_143cb6aa0(void *a1, uint64_t a2)
{
    uint32_t v1, v2, v5, v6, v9, v11, v12, v13, v14;
    void *v3, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = v1 - 1;
    v3 = ((char *)(a1)) + 16;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = (uint32_t)a2 >> 7;
    for (;;) {
        v6 = v5 & v2;
        v7 = ((char *)(v3)) + (uint64_t)v6 * 1040;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(((char *)(v10)) + (v12 << 6)) == a2) {
                    return v12 | (v6 << 4);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v14 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    return v14;
}

void sub_143cb6b30(struct s_143cb6b30_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v11, v12, v15, v22, v23;
    void *v2, *v8, *v9, *v13, *v25, *v27;
    uint64_t v7, v14, v16, v17, v18, v20, v24;
    uint128_t v10, v21;
    v256_t v19, v26;

    v1 = a1->f0x0_32;
    v2 = ((char *)((void *)a1)) + 16;
    v3 = a2 >> 4;
    v4 = v1 - 1;
    v5 = v3;
    v6 = a2 & 0xf;
    for (;;) {
        v7 = v3;
        v8 = ((char *)(v2)) + v7 * 1040;
        v9 = ((char *)(v8)) + 16;
        v10 = *(uint128_t *)v8;
        v11 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
        v12 = v11 == 0 ? 16 : ctz32(v11);
        if (v3 != v5) {
            if (v12 == 0) break;
            v13 = v9;
            v14 = 0;
            while ((v15 = (*(uint32_u *)v13 >> 7) & v4, (v5 < v15 ? v1 : 0) + (v5 - v15) > v3 - v15 + (v3 < v15 ? v1 : 0))) {
                v14 = v14 + 1;
                if (v12 == v14) {
                    v16 = v12;
                    goto L_b12;
                }
                v13 = ((char *)(v13)) + 64;
            }
            v17 = v6;
            v18 = (uint64_t)v5 * 1040 + (uint64_t)v2;
            *(uint8_t *)(v17 + v18) = *(uint8_t *)(((char *)(v8)) + v14);
            v19 = *(v256_u *)v13;
            v20 = (v17 << 6) + v18;
            *(v256_u *)(v20 + 48) = *(v256_u *)(((char *)(v13)) + 32);
            *(v256_u *)(v20 + 16) = v19;
            v21 = *(uint128_t *)v8;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v16 = v22 == 0 ? 16 : ctz32(v22);
        } else {
            v16 = v12;
            v14 = v6;
        }
        v23 = v16 - 1;
        if (v23 != (uint32_t)v14) {
            v24 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v8)) + v24) = *(uint8_t *)(((char *)(v8)) + v23);
            v25 = ((char *)(v9)) + ((uint64_t)v23 << 6);
            v26 = *(v256_u *)v25;
            v27 = ((char *)(v9)) + (v24 << 6);
            *(v256_u *)(((char *)(v27)) + 32) = *(v256_u *)(((char *)(v25)) + 32);
            *(v256_u *)v27 = v26;
            v5 = v7;
            v6 = v23;
        } else {
            v5 = v7;
            v6 = v14;
        }
    L_b12:
        if ((uint32_t)v16 != 16) break;
        v3 = (v3 + 1) & v4;
    }
    *(uint8_t *)(((char *)(v2)) + (uint64_t)v5 * 1040 + v6) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_143cb6cc0(struct s_143cb6cc0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143cb6cc0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aaff8));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143930b00;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143cb6d90;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x3b15064);
    return;
}

int32_t sub_143cb6d90(void *a1)
{
    uint64_t rdi;
    struct s_143cb6d90_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143cb6d90_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143cb6d90_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143cb6d90_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143cb6d90_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143cb6d90_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143cb7020;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143cb6d90_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143cb73b0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143cb73b0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143cb6d90_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143cb7020(struct s_143cb7020_0 *a1, struct s_143cb7020_1 *a2)
{
    struct s_143cb7020_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v15, v28, v32, v35, v41, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143cb7020_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143cb7020_33 *v14;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143cb7020_36 *v36;
    struct s_143cb7020_35 *v40;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143cb7020_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_1416c22b0(*(uint64_u *)(((char *)(v12)) + v11 * v10->f0x8_32 + 8));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
            v15 = 0;
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v15 << 1));
                if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v16 << 2)) & v14->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v14->f0x0_64;
                if (v17 != NULL) {
                    sub_1416c22b0(*(uint64_u *)(((char *)(v17)) + v16 * v14->f0x8_32 + 8));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                }
            continue_b6:
                v15 = v15 + 1;
            } while (v7 != v15);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (v34 > 4) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_1416c22b0(*(uint64_u *)(((char *)(v38)) + v37 * v36->f0x8_32 + 8));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                        v41 = 0;
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v41 << 1));
                            if ((~*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v42 << 2)) & v40->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v40->f0x0_64;
                            if (v43 != NULL) {
                                sub_1416c22b0(*(uint64_u *)(((char *)(v43)) + v42 * v40->f0x8_32 + 8));
                                v40 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                            }
                        continue_b33:
                            v41 = v41 + 1;
                        } while (v33 != v41);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 1)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143cb73b0(struct s_143cb73b0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v12;
    uint16_t v4, v8, v13;
    struct s_143cb73b0_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143cb73b0_32 *v11;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1416c22b0(*(uint64_u *)(((char *)(v9)) + v8 * v7->f0x8_32 + 8));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
            v12 = 0;
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v12 << 1));
                if ((~*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v13 << 2)) & v11->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v11->f0x0_64;
                if (v14 != NULL) {
                    sub_1416c22b0(*(uint64_u *)(((char *)(v14)) + v13 * v11->f0x8_32 + 8));
                    v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                }
            continue_b6:
                v12 = v12 + 1;
            } while (v4 != v12);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143cb7520(void *a1)
{
    void *v1;

    sub_144ec8b40();
    v1 = (void *)sub_140c1a840();
    sub_1401f13d0(v1, *(uint32_u *)a1);
    *(uint32_u *)a1 = 0;
    return;
}

void sub_143cb7550(uint32_t a1)
{
    uint16_t v1, v6;
    void *v2;
    uint32_t v3;
    int32_t v4, v5, v7, v9, v11;
    uint64_t v8, v10;

    v1 = *(uint16_u *)&g_1492dd668;
    if (*(uint8_t *)&g_1492dd658 != 1) {
        v2 = *(ptr_u *)&g_1492dd660;
        v3 = (uint32_t)v1 - 1;
        *(uint16_u *)&g_1492dd668 = v3;
        *(uint128_u *)(((char *)(v2)) + ((a1 & 0xffff) << 4)) = *(uint128_u *)(((char *)(v2)) + ((v3 & 0xffff) << 4));
        return;
    }
    v5 = (uint32_t)v1 - 1;
    v4 = (uint16_t)a1;
    if (v5 <= v4) {
        v6 = v5;
    } else {
        v7 = (uint16_t)a1;
        v8 = (uint64_t)(uint32_t)(v4 << 4) + 16;
        do {
            v9 = v7 + 1;
            v10 = *(uint64_u *)&g_1492dd660 + v8;
            *(uint128_u *)(v10 - 16) = *(uint128_u *)v10;
            v11 = (uint32_t)*(uint16_u *)&g_1492dd668 - 1;
            v7 = v9;
            v8 = v8 + 16;
        } while (v11 > v7);
        v6 = v11;
    }
    *(uint16_u *)&g_1492dd668 = v6;
    return;
}

int32_t sub_143cb75d0(uint64_t a1, struct s_143cb75d0_1 *a2)
{
    struct s_143cb75d0_32 *v1;
    void *v2, *v9, *v21;
    uint16_t v3, v14, v20;
    struct s_143cb75d0_33 *v4, *v7;
    uint32_t v5, v10, v19;
    uint64_t v6, v8, v11, v13, v16;
    struct s_143cb75d0_35 *v12;
    struct s_140a03670_0 *v15, *v17;
    uint8_t v18;
    uint8_t local_88[16];
    uint8_t local_78[72];

    if (__builtin_expect(!!((uint8_t)sub_14537e550(a2->f0x14_32, 1) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_143cb75d0_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 140);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a2->f0x18_64;
    if (v2 == NULL || v1->f0x84_8 != 1) {
        return 0;
    }
    v3 = *(uint16_u *)&g_1492dd668;
    if (v3 != 0) {
        v4 = ((struct s_143cb75d0_33 *)(*(ptr_u *)&g_1492dd660));
        v5 = a2->f0x14_32;
        v6 = v3;
        v7 = v4;
        do {
            v8 = v6 >> 1;
            v9 = ((char *)((void *)v7)) + (v8 << 4);
            v10 = *(uint32_u *)v9;
            v6 = v10 >= v5 ? v8 : ~v8 + v6;
            v7 = (struct s_143cb75d0_33 *)(v10 < v5 ? (uint64_t)v9 + 16 : (uint64_t)v7);
        } while ((int64_t)v6 > 0);
        if ((uint64_t)v7 != (uint64_t)v4 + ((uint32_t)v3 << 4) && v7->f0x0_32 == v5) {
            v11 = v7->f0x8_64 + 5;
            if (*(uint8_t *)v11 != 0) {
                return 0;
            }
            *(uint8_t *)v11 = 1;
            return 0;
        }
    }
    v12 = (struct s_143cb75d0_35 *)sub_144f97130(8);
    sub_143cb77c0(v12);
    v12->f0x4_16 = 257;
    VCALL(v2, 4)(v2, local_88);
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_78)), local_88);
    v13 = sub_142b1e590(((struct s_1401013c0_1 *)(local_78)), 0x5185e4b4, a2, 0, 0);
    *(uint8_t *)&g_1492dd658 = 0;
    v12->f0x0_32 = v13;
    v14 = *(uint16_u *)&g_1492dd668;
    v15 = ((struct s_140a03670_0 *)(*(ptr_u *)&g_1492dd660));
    if (v14 != *(uint16_u *)&g_1492dd66a) {
        v16 = v14;
        v17 = v15;
        v18 = 0;
    } else {
        v19 = (uint32_t)v14 + 16;
        v17 = (struct s_140a03670_0 *)sub_144d9c140(8, v19 << 4);
        memcpy(v17, v15, (uint32_t)v14 << 4);
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        *(uint16_u *)&g_1492dd66a = v19;
        *(ptr_u *)&g_1492dd660 = v17;
        v16 = *(uint16_u *)&g_1492dd668;
        v18 = *(uint8_t *)&g_1492dd658;
    }
    v20 = v16 + 1;
    *(uint16_u *)&g_1492dd668 = v20;
    v21 = ((char *)((void *)v17)) + ((uint32_t)(uint16_t)v16 << 4);
    *(uint32_u *)v21 = a2->f0x14_32;
    *(ptr_u *)(((char *)(v21)) + 8) = v12;
    if ((v18 & 1) == 0) {
        if (v20 != 0) {
            sub_140a03670(v17, ((struct s_140a03670_0 *)(((char *)((void *)v17)) + ((uint32_t)v20 << 4))), v20);
        }
        *(uint8_t *)&g_1492dd658 = 1;
    }
    return 0;
}

struct s_143cb77c0_0 *sub_143cb77c0(struct s_143cb77c0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 256;
    return a1;
}

void sub_143cb77d0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143cb77d0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aaff8));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143cb7890;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143cb78d0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xd69c51b6);
    return;
}

int8_t sub_143cb7890(struct s_143cb7890_0 *a1, uint16_t a2)
{
    struct s_143cb7890_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499aaff8));
    if (__builtin_expect(!!((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0), 1)) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_143cb78d0(void *a1)
{
    uint64_t rdi;
    struct s_143cb78d0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143cb78d0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143cb78d0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143cb78d0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143cb78d0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143cb78d0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143cb7b60;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143cb78d0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143cb7ef0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143cb7ef0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143cb78d0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143cb7b60(struct s_143cb7b60_0 *a1, struct s_143cb7b60_1 *a2)
{
    struct s_143cb7b60_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143cb7b60_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143cb7b60_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143cb7b60_36 *v36;
    struct s_143cb7b60_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143cb7b60_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_143cb8050(((struct s_143cb8050_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_143cb8050(((struct s_143cb8050_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_143cb8050(((struct s_143cb8050_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_143cb8050(((struct s_143cb8050_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143cb7ef0(struct s_143cb7ef0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143cb7ef0_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143cb7ef0_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_143cb8050(((struct s_143cb8050_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_143cb8050(((struct s_143cb8050_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143cb8050(struct s_143cb8050_0 *a1)
{
    uint128_t xmm12;
    uint128_t xmm10;
    uint128_t ymm12h;
    uint32_t v1, v8, v134, v135, v147;
    uint128_t v2, v3, v4, v5, v9, v19, v26, v31, v34, v36, v39, v47, v48, v52, v61, v80, v85, v89, v92,
        v100, v104, v113;
    uint64_t v6, v7, v12, v13, v16, v21, v22, v23, v27, v28, v29, v32, v42, v43, v45, v46, v53, v56, v57,
        v62, v76, v77, v78, v81, v82, v83, v86, v95, v96, v98, v99, v105, v108, v109, v114, v127, v129,
        v131, v133, v140, v141, v143, v144, v145, v146, v148, v151, v152;
    v256_t v10, v11, v14, v15, v18, v20, v24, v25, v30, v33, v35, v37, v38, v40, v41, v44, v49, v50, v51,
        v54, v55, v58, v59, v60, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v79,
        v84, v87, v88, v90, v91, v93, v94, v97, v101, v102, v103, v106, v107, v110, v111, v112, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126;
    void *v17, *v136, *v137, *v138, *v149, *v150;
    int32_t v128, v139;
    int64_t v130;
    struct class_1462b03e0 *v132;
    struct class_1462b03e0 *v142;
    uint8_t local_10f8[32];
    uint8_t local_10d8[32];
    uint128_t local_10b8;
    uint8_t local_10a0[169];
    uint64_t local_ff0;
    uint8_t local_fd9[89];
    uint8_t local_f71[89];
    uint8_t local_f18[104];
    uint8_t local_cec[3076];

    __chkstk();
    local_10b8 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_10b8, local_10d8);
    v1 = *(uint32_u *)&g_14abbef40;
    if ((float)(int64_t)(uint64_t)a1->f0x13b0_32 + 200.0f > (float)(int64_t)(uint64_t)v1) {
        v2 = v_fsub32x4(*(uint128_t *)local_10d8, *(uint128_u *)(((char *)((void *)a1)) + 5024));
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
            return;
        }
    }
    a1->f0x13b0_32 = v1;
    *(uint128_t *)(((char *)((void *)a1)) + 5024) = *(uint128_t *)local_10d8;
    v5 = *(uint128_t *)local_10d8;
    *(v256_u *)local_f18 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_f18[32] = v5;
    *(uint64_u *)&local_f18[48] = 0;
    *(uint8_t *)&local_f18[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        ymm12h = __clobbered_ymm12h;
    }
    v6 = *(uint64_u *)&g_14ab77490;
    *(uint32_u *)&local_f18[88] = 109;
    *(uint128_u *)&local_f18[72] = 0;
    *(uint128_u *)&local_f18[60] = 0;
    *(uint32_u *)&local_f18[76] = 0x10000000;
    *(uint32_u *)&local_f18[92] = 2;
    *(uint64_u *)&local_f18[96] = v6;
    v7 = 4;
    do {
        *(uint32_u *)(local_10f8 + v7 + 1036) = 0;
        v7 = v7 + 12;
    } while (v7 != 3076);
    *(uint32_u *)&local_cec[3072] = 0;
    v8 = a1->f0x1394_32;
    if (v8 != 0) {
        v9 = v_eq32x4(xmm10, xmm10);
        v10 = concat256_128(ymm12h, xmm12);
        v11 = v_eq32x8(v10, v10);
        v12 = (uint64_t)v8 * 12 - 12;
        v13 = (v12 / 12 + 32) & 0xffffffffffffffe0;
        v14 = zext256_64(mulhi_u64(v12, 0xaaaaaaaaaaaaaaab));
        v15 = v_lshr64x4(v_shuffle64x4(v14, v14, 0, 0, 0, 0), 3);
        v16 = 0;
        v17 = (void *)(a1->f0x1398_64 + 380);
        do {
            v18 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
            v19 = trunc128_256(v15) | u128(0x8000000000000000, 0x8000000000000000);
            v20 = or256(v18, v256(0x3, 0x2, 0x1, 0x0));
            v21 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000), v19));
            v22 = v_truncsats32to16x4(v9 ^ (((uint128_t)v21 << 64) | v21));
            v23 = v_truncsats16to8x8(((uint128_t)v22 << 64) | v22);
            if (((uint8_t)v23 & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 372) = 0;
            }
            if (((uint8_t)(v23 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 360) = 0;
            }
            v24 = or256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v25 = v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
            v26 = extract32_256(v_shuffle16x16(v25, v25, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v27 = v_truncsats32to16x4(v9 ^ v_shuffle32x4(v26, v26, 0, 0, 0, 0));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v27 << 64) | v27) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 348) = 0;
            }
            v28 = v_truncsats32to16x4(extract128_256(v25, 128));
            v29 = v_truncsats32to16x4(v9 ^ (((uint128_t)v28 << 64) | v28));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v29 << 64) | v29) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 336) = 0;
            }
            v30 = or256(v18, v256(0x7, 0x6, 0x5, 0x4));
            v31 = v_sgt64x2(trunc128_256(v30) ^ u128(0x8000000000000000, 0x8000000000000000), v19);
            v32 = v_truncsats32to16x4(v31);
            v33 = zext256_128(v9 ^ (((uint128_t)v32 << 64) | v32));
            v34 = v_truncsats32to16x8(v15);
            v35 = concat256_128(v34, v_truncsats32to16x8(v_shuffle64x4(v33, v33, 1, 1, 1, 1)));
            v36 = extract16_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 324) = 0;
            }
            v37 = zext256_128(v9 ^ v_shuffle16x8(v31, v31, 0, 1, 2, 3, 4, 5, 4, 6));
            v38 = concat256_128(v34, v_truncsats32to16x8(v_shuffle64x4(v37, v37, 1, 1, 1, 1)));
            v39 = extract32_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v39, v39, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 312) = 0;
            }
            v40 = v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
            v41 = concat256_128(v_truncsats32to16x8(v40), v34);
            v42 = v_truncsats32to16x4(v9 ^ extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v42 << 64) | v42) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 300) = 0;
            }
            v43 = v_truncsats32to16x4(v9 ^ extract128_256(v_shuffle16x16(v40, v40, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v43 << 64) | v43) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 288) = 0;
            }
            v44 = or256(v18, v256(0xb, 0xa, 0x9, 0x8));
            v45 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v44) ^ u128(0x8000000000000000, 0x8000000000000000), v19));
            v46 = v_truncsats32to16x4(v9 ^ (((uint128_t)v45 << 64) | v45));
            v47 = ((uint128_t)v46 << 64) | v46;
            v48 = v_truncsats16to8x16(v15);
            v49 = concat256_128(v48, v_truncsats16to8x16(v_zext16to32x8(v47)));
            if ((extract8_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 276) = 0;
            }
            v50 = concat256_128(v48, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v47), zext256_128(v47), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 264) = 0;
            }
            v51 = v_sgt64x4(xor256(v44, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
            v52 = extract32_256(v_shuffle16x16(v51, v51, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v53 = v_truncsats32to16x4(v9 ^ v_shuffle32x4(v52, v52, 0, 0, 0, 0));
            v54 = zext256_128(((uint128_t)v53 << 64) | v53);
            v55 = concat256_128(v48, v_truncsats16to8x16(v_shuffle64x4(v54, v54, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 252) = 0;
            }
            v56 = v_truncsats32to16x4(extract128_256(v51, 128));
            v57 = v_truncsats32to16x4(v9 ^ (((uint128_t)v56 << 64) | v56));
            v58 = zext256_128(((uint128_t)v57 << 64) | v57);
            v59 = concat256_128(v48, v_truncsats16to8x16(v_shuffle64x4(v58, v58, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 240) = 0;
            }
            v60 = or256(v18, v256(0xf, 0xe, 0xd, 0xc));
            v61 = v_sgt64x2(trunc128_256(v60) ^ u128(0x8000000000000000, 0x8000000000000000), v19);
            v62 = v_truncsats32to16x4(v61);
            v63 = zext256_128(v9 ^ (((uint128_t)v62 << 64) | v62));
            v64 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v63, v63, 1, 1, 1, 1)), v34);
            v65 = concat256_128(v48, v_truncsats16to8x16(v_shuffle64x4(v64, v64, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 228) = 0;
            }
            v66 = zext256_128(v9 ^ v_shuffle16x8(v61, v61, 0, 1, 2, 3, 4, 5, 4, 6));
            v67 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v66, v66, 1, 1, 1, 1)), v34);
            v68 = concat256_128(v48, v_truncsats16to8x16(v_shuffle64x4(v67, v67, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 216) = 0;
            }
            v69 = v_sgt64x4(xor256(v60, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
            v70 = concat256_128(v_truncsats32to16x8(v69), v34);
            v71 = concat256_128(v_truncsats32to16x8(xor256(v11, v_shuffle64x4(v70, v70, 0, 2, 1, 3))), v34);
            v72 = concat256_128(v48, v_truncsats16to8x16(v_shuffle64x4(v71, v71, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v72, v72, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 204) = 0;
            }
            v73 = concat256_128(v_truncsats32to16x8(xor256(v11, v_shuffle16x16(v69, v69, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v34);
            v74 = concat256_128(v48, v_truncsats16to8x16(v_shuffle64x4(v73, v73, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 192) = 0;
            }
            v75 = or256(v18, v256(0x13, 0x12, 0x11, 0x10));
            v76 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v75) ^ u128(0x8000000000000000, 0x8000000000000000), v19));
            v77 = v_truncsats32to16x4(v9 ^ (((uint128_t)v76 << 64) | v76));
            v78 = v_truncsats16to8x8(((uint128_t)v77 << 64) | v77);
            if (((uint8_t)v78 & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 180) = 0;
            }
            if (((uint8_t)(v78 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 168) = 0;
            }
            v79 = v_sgt64x4(xor256(v75, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
            v80 = extract32_256(v_shuffle16x16(v79, v79, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v81 = v_truncsats32to16x4(v9 ^ v_shuffle32x4(v80, v80, 0, 0, 0, 0));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v81 << 64) | v81) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 156) = 0;
            }
            v82 = v_truncsats32to16x4(extract128_256(v79, 128));
            v83 = v_truncsats32to16x4(v9 ^ (((uint128_t)v82 << 64) | v82));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v83 << 64) | v83) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 144) = 0;
            }
            v84 = or256(v18, v256(0x17, 0x16, 0x15, 0x14));
            v85 = v_sgt64x2(trunc128_256(v84) ^ u128(0x8000000000000000, 0x8000000000000000), v19);
            v86 = v_truncsats32to16x4(v85);
            v87 = zext256_128(v9 ^ (((uint128_t)v86 << 64) | v86));
            v88 = concat256_128(v34, v_truncsats32to16x8(v_shuffle64x4(v87, v87, 1, 1, 1, 1)));
            v89 = extract16_256(v_shuffle64x4(v88, v88, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v89, v89, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 132) = 0;
            }
            v90 = zext256_128(v9 ^ v_shuffle16x8(v85, v85, 0, 1, 2, 3, 4, 5, 4, 6));
            v91 = concat256_128(v34, v_truncsats32to16x8(v_shuffle64x4(v90, v90, 1, 1, 1, 1)));
            v92 = extract32_256(v_shuffle64x4(v91, v91, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v92, v92, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 120) = 0;
            }
            v93 = v_sgt64x4(xor256(v84, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
            v94 = concat256_128(v_truncsats32to16x8(v93), v34);
            v95 = v_truncsats32to16x4(v9 ^ extract128_256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v95 << 64) | v95) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 108) = 0;
            }
            v96 = v_truncsats32to16x4(v9 ^ extract128_256(v_shuffle16x16(v93, v93, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v96 << 64) | v96) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 96) = 0;
            }
            v97 = or256(v18, *(v256_u *)&g_145fc3c80);
            v98 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v97) ^ u128(0x8000000000000000, 0x8000000000000000), v19));
            v99 = v_truncsats32to16x4(v9 ^ (((uint128_t)v98 << 64) | v98));
            v100 = ((uint128_t)v99 << 64) | v99;
            v101 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v100)), v48);
            if ((extract8_256(v_shuffle64x4(v101, v101, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 84) = 0;
            }
            v102 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v100), zext256_128(v100), 1, 1, 1, 1)), v48);
            if ((extract8_256(v_shuffle64x4(v102, v102, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 72) = 0;
            }
            v103 = v_sgt64x4(xor256(v97, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
            v104 = extract32_256(v_shuffle16x16(v103, v103, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v105 = v_truncsats32to16x4(v9 ^ v_shuffle32x4(v104, v104, 0, 0, 0, 0));
            v106 = zext256_128(((uint128_t)v105 << 64) | v105);
            v107 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v106, v106, 1, 1, 1, 1)), v48);
            if ((extract8_256(v_shuffle64x4(v107, v107, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 60) = 0;
            }
            v108 = v_truncsats32to16x4(extract128_256(v103, 128));
            v109 = v_truncsats32to16x4(v9 ^ (((uint128_t)v108 << 64) | v108));
            v110 = zext256_128(((uint128_t)v109 << 64) | v109);
            v111 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v110, v110, 1, 1, 1, 1)), v48);
            if ((extract8_256(v_shuffle64x4(v111, v111, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 48) = 0;
            }
            v112 = or256(v18, *(v256_u *)&g_145fc3c60);
            v113 = v_sgt64x2(trunc128_256(v112) ^ u128(0x8000000000000000, 0x8000000000000000), v19);
            v114 = v_truncsats32to16x4(v113);
            v115 = zext256_128(v9 ^ (((uint128_t)v114 << 64) | v114));
            v116 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v115, v115, 1, 1, 1, 1)), v34);
            v117 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v116, v116, 0, 2, 1, 3)), v48);
            if ((extract8_256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 36) = 0;
            }
            v118 = zext256_128(v9 ^ v_shuffle16x8(v113, v113, 0, 1, 2, 3, 4, 5, 4, 6));
            v119 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v118, v118, 1, 1, 1, 1)), v34);
            v120 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v119, v119, 0, 2, 1, 3)), v48);
            if ((extract8_256(v_shuffle64x4(v120, v120, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 24) = 0;
            }
            v121 = v_sgt64x4(xor256(v112, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
            v122 = concat256_128(v_truncsats32to16x8(v121), v34);
            v123 = concat256_128(v_truncsats32to16x8(xor256(v11, v_shuffle64x4(v122, v122, 0, 2, 1, 3))), v34);
            v124 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v123, v123, 0, 2, 1, 3)), v48);
            if ((extract8_256(v_shuffle64x4(v124, v124, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v17)) - 12) = 0;
            }
            v125 = concat256_128(v_truncsats32to16x8(xor256(v11, v_shuffle16x16(v121, v121, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v34);
            v126 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v125, v125, 0, 2, 1, 3)), v48);
            if ((extract8_256(v_shuffle64x4(v126, v126, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)v17 = 0;
            }
            v16 = v16 + 32;
            v17 = ((char *)(v17)) + 384;
        } while (v13 != v16);
    }
    local_ff0 = (uint64_t)&g_1466dea50;
    v127 = (uint64_t)local_fd9 & 0xfffffffffffffff0;
    if (v127 != 0) {
        *(ptr_u *)v127 = local_cec;
        *(ptr_u *)(v127 + 8) = a1;
    }
    *(ptr_u *)&local_fd9[65] = (void *)sub_143cb8cb0;
    *(ptr_u *)&local_fd9[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_fd9[81] = (void *)sub_140004380;
    *(uint128_u *)&local_f71[65] = 0;
    *(uint64_u *)&local_f71[81] = 0;
    sub_145024b40(((struct s_140004850_16 *)(local_f18)), &local_ff0);
    v128 = a1->f0x1394_32 - 1;
    if (v128 >= 0) {
        v129 = ((uint64_t)(uint32_t)v128 << 2) + ((uint64_t)(uint32_t)v128 << 3);
        v130 = (uint64_t)(uint32_t)v128 + 1;
        for (;;) {
            v131 = a1->f0x1398_64 + v129;
            if (*(uint8_t *)(v131 + 8) != 0) goto continue_b81;
            v132 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v133 = *(uint64_u *)v131;
            ((struct class_146209880 *)((struct class_146209880 *)local_10a0))->ctor();
            *(uint64_u *)&local_10a0[160] = v133;
            *(uint8_t *)&local_10a0[168] = 0;
            *(uint32_u *)&local_10a0[16] = 381;
            *(ptr_u *)local_10a0 = (void *)&g_146540090;
            v132->vt->vf1(v132, local_10a0, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_10a0))->dtor();
            v134 = a1->f0x1394_32;
            if ((uint32_t)v130 == v134) {
                v135 = v130;
            } else {
                v136 = (void *)a1->f0x1398_64;
                v137 = ((char *)(v136)) + (uint64_t)(v134 - 1) * 12;
                v138 = ((char *)(v136)) + v129;
                *(uint32_u *)(((char *)(v138)) + 8) = *(uint32_u *)(((char *)(v137)) + 8);
                *(uint64_u *)v138 = *(uint64_u *)v137;
                v135 = a1->f0x1394_32;
            }
            a1->f0x1394_32 = v135 - 1;
        continue_b81:
            if (v130 > 1) {
                v129 = v129 - 12;
                v130 = v130 - 1;
            } else {
                break;
            }
        }
    }
    v139 = *(uint32_u *)&local_cec[3072];
    if (v139 != 0) {
        v140 = ((int64_t)v139 << 2) + ((int64_t)v139 << 3);
        *(ptr_u *)&local_10d8[24] = ((char *)((void *)a1)) + 5008;
        v141 = 0;
        do {
            v142 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v143 = (uint64_t)local_10f8 + v141;
            v144 = v143 + 1036;
            v145 = *(uint64_u *)v144;
            ((struct class_146209880 *)((struct class_146209880 *)local_10a0))->ctor();
            *(uint64_u *)&local_10a0[160] = v145;
            *(uint8_t *)&local_10a0[168] = 1;
            *(uint32_u *)&local_10a0[16] = 381;
            *(ptr_u *)local_10a0 = (void *)&g_146540090;
            v146 = v142->vt->vf1(v142, local_10a0, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_10a0))->dtor();
            if (v146 == 0) goto continue_b87;
            v147 = a1->f0x1394_32;
            if (__builtin_expect(!!(v147 == a1->f0x1390_32), 0)) {
                sub_1456f8730(((struct s_140003fc0_0 *)(*(uint64_u *)&local_10d8[24])), (v147 < 2 ? 1 : v147 >> 1) + v147);
                v148 = a1->f0x1394_32;
            } else {
                v148 = v147;
            }
            v149 = (void *)a1->f0x1398_64;
            a1->f0x1394_32 = v148 + 1;
            v150 = ((char *)(v149)) + (uint64_t)(uint32_t)v148 * 12;
            *(uint32_u *)(((char *)(v150)) + 8) = *(uint32_u *)(v143 + 1044);
            *(uint64_u *)v150 = *(uint64_u *)v144;
        continue_b87:
            v141 = v141 + 12;
        } while (v140 != v141);
    }
    local_ff0 = (uint64_t)&g_1466dea50;
    v151 = *(uint64_u *)&local_f71[81];
    if (v151 != 0) {
        ((fn_t)v151)((uint64_t)local_f71 & 0xfffffffffffffff0);
    }
    v152 = *(uint64_u *)&local_fd9[81];
    if (v152 == 0) {
        return;
    }
    ((fn_t)v152)(v127);
    return;
}

int32_t sub_143cb8cb0(struct s_143cb8cb0_0 *a1, struct s_143cb8cb0_1 *a2)
{
    struct s_143cb8cb0_32 *v1;
    struct s_143cb8cb0_33 *v2;
    uint32_t v3, v4, v13, v14, v19, v20, v21, v26, v27, v32;
    struct s_143cb8cb0_34 *v5, *v8;
    struct s_143cb8cb0_35 *v6, *v16, *v29;
    int32_t v7, v17, v30;
    uint16_t v9;
    void *v10, *v18;
    uint64_t v11, v12, v22, v23, v24, v25;
    struct s_143cb8cb0_36 *v15;
    struct s_143cb8cb0_37 *v28, *v31;
    bool v33;

    v1 = (struct s_143cb8cb0_32 *)a1->f0x8_64;
    v2 = (struct s_143cb8cb0_33 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 156);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x8_32;
    if (v3 != 0 || (v2->f0x18_16 == 0 && v2->f0x24_32 == 0)) {
        v4 = a2->f0x14_32;
        v5 = (struct s_143cb8cb0_34 *)sub_143cb8f80(v1->f0x1394_32, ((void *)(v1->f0x1398_64)), v4, v3);
        if (v5 != NULL) {
            v5->f0x8_8 = 1;
        } else {
            v6 = (struct s_143cb8cb0_35 *)a1->f0x0_64;
            v7 = v6->f0xc00_32;
            if (v7 != 256) {
                v6->f0xc00_32 = v7 + 1;
                v8 = ((struct s_140003a10_33 *)(((char *)((void *)v6)) + (int64_t)v7 * 12));
                *(uint32_u *)v8 = v4;
                *(uint32_u *)(((char *)((void *)v8)) + 4) = v3;
                v8->f0x8_8 = 1;
            }
        }
    }
    v9 = v2->f0x18_16;
    if (v9 != 0) {
        v10 = (void *)v2->f0x10_64;
        v11 = (uint32_t)v9 << 2;
        v12 = 0;
        do {
            v13 = *(uint32_u *)(((char *)(v10)) + v12);
            if (v13 == 0) goto continue_143cb8dcc;
            v14 = a2->f0x14_32;
            v15 = (struct s_143cb8cb0_36 *)sub_143cb8f80(v1->f0x1394_32, ((void *)(v1->f0x1398_64)), v14, v13);
            if (v15 == NULL) {
                v16 = (struct s_143cb8cb0_35 *)a1->f0x0_64;
                v17 = v16->f0xc00_32;
                if (v17 == 256) goto continue_143cb8dcc;
                v16->f0xc00_32 = v17 + 1;
                v15 = ((struct s_140003a10_33 *)(((char *)((void *)v16)) + (int64_t)v17 * 12));
                *(uint32_u *)v15 = v14;
                *(uint32_u *)(((char *)((void *)v15)) + 4) = v13;
            }
            v15->f0x8_8 = 1;
        continue_143cb8dcc:
            v12 = v12 + 4;
        } while (v11 != v12);
    }
    v19 = v2->f0x20_32 << 4;
    v18 = (void *)v2->f0x28_64;
    if (v19 == 0) {
        v20 = 0;
    } else {
        v20 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v20 >> 4) * 80 + (v20 & 0xf)))) break;
            v21 = v20 + 1;
            if (v19 == v21) {
                v20 = v19;
                break;
            }
            v20 = v21;
        }
    }
    v22 = (uint64_t)v19 * 5;
    v23 = (uint64_t)(v20 >> 4) * 80 + ((uint64_t)(v20 & 0xf) << 2);
    if (v23 == v22) {
        return 0;
    }
    v24 = v22 + 16;
    v25 = v23 + 16;
    do {
        v26 = *(uint32_u *)(((char *)(v18)) + v25);
        if (v26 != 0) {
            v27 = a2->f0x14_32;
            v28 = (struct s_143cb8cb0_37 *)sub_143cb8f80(v1->f0x1394_32, ((void *)(v1->f0x1398_64)), v27, v26);
            if (v28 != NULL) {
                v28->f0x8_8 = 1;
            } else {
                v29 = (struct s_143cb8cb0_35 *)a1->f0x0_64;
                v30 = v29->f0xc00_32;
                if (v30 != 256) {
                    v29->f0xc00_32 = v30 + 1;
                    v31 = ((struct s_140003a10_33 *)(((char *)((void *)v29)) + (int64_t)v30 * 12));
                    *(uint32_u *)v31 = v27;
                    *(uint32_u *)(((char *)((void *)v31)) + 4) = v26;
                    v31->f0x8_8 = 1;
                }
            }
        }
        if (v20 == v19) {
            v32 = v19;
            goto continue_b37;
        }
        v32 = v20 + 1;
        for (;;) {
            v33 = v32 == v19;
            if (v32 >= v19) {
                if (v33) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v32 >> 4) * 80 + (v32 & 0xf)))) goto continue_b37;
            v32 = v32 + 1;
        }
        v32 = v19;
    continue_b37:
        v25 = (uint64_t)(v32 >> 4) * 80 + ((uint64_t)(v32 & 0xf) << 2) + 16;
        v20 = v32;
    } while (v25 != v24);
    return 0;
}

struct class_146540500 *class_146540500::vf1()
{
    struct class_146540500 *v1;

    v1 = (struct class_146540500 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146540500_vtbl *)((void *)&g_146540500));
        v1->f0xa0_64 = this->f0xa0_64;
        v1->f0x10_32 = 381;
        v1->f0xa8_32 = this->f0xa8_32;
    }
    return v1;
}

void *sub_143cb8f80(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        a2 = NULL;
        return a2;
    }
    v1 = a1;
    v2 = (v1 << 2) + (v1 << 3);
    do {
        if (*(uint32_u *)a2 == a3 && *(uint32_u *)(((char *)(a2)) + 4) == a4) {
            return a2;
        }
        a2 = ((char *)(a2)) + 12;
        v2 = v2 - 12;
    } while (v2 != 0);
    a2 = NULL;
    return a2;
}

void sub_143cb8fb0(struct s_143cb8fb0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143cb8fb0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aaff8));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143930b00;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143cb9080;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x9d37aebf);
    return;
}

int32_t sub_143cb9080(void *a1)
{
    uint64_t rdi;
    struct s_143cb9080_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143cb9080_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143cb9080_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143cb9080_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143cb9080_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143cb9080_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143cb9310;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143cb9080_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143cb96a0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143cb96a0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143cb9080_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143cb9310(struct s_143cb9310_0 *a1, struct s_143cb9310_1 *a2)
{
    struct s_143cb9310_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143cb9310_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143cb9310_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143cb9310_36 *v36;
    struct s_143cb9310_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143cb9310_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_143cb9800(((struct s_140007210_32 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_143cb9800(((struct s_140007210_32 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_143cb9800(((struct s_140007210_32 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_143cb9800(((struct s_140007210_32 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143cb96a0(struct s_143cb96a0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143cb96a0_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143cb96a0_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_143cb9800(((struct s_140007210_32 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_143cb9800(((struct s_140007210_32 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143cb9800(struct s_143cb9800_0 *a1)
{
    uint64_t v1, v2, v4, v6, v9, v16, v18, v20, v22, v25, v38, v39, v43, v45, v49, v61, v71, v74, v76,
        v77;
    uint128_t v3, v12, v13, v28, v52, v53, v54, v64, v66, v67;
    struct s_143cb9800_34 *v5;
    struct s_143cb9800_35 *v7;
    struct s_143cb9800_36 *v8;
    uint32_t v10, v14, v21, v24, v26, v29, v47, v48, v50, v57, v68;
    void *v11, *v19, *v31, *v32, *v33, *v35, *v75;
    struct s_143cb9800_38 *v15;
    struct s_14208c3a0_0 *v17;
    struct s_143cb9800_39 *v23;
    struct s_143cb9800_40 *v27;
    struct s_143cb9800_41 *v30;
    uint8_t v34, v51, v55, v60, v63;
    v256_t v36;
    struct class_1462b03e0 *v37;
    struct s_143cb9800_42 *v40;
    struct s_143cb9800_43 *v41;
    struct s_143cb9800_44 *v42;
    struct s_143cb9800_45 *v44;
    struct s_143cb9800_46 *v46;
    struct s_143cb9800_48 *v56;
    struct s_143cb9800_49 *v58;
    bool v59;
    struct s_143cb9800_50 *v62;
    struct s_143cb9800_55 *v65;
    struct class_146194cc0 *v69;
    int32_t v70;
    struct s_143cb9800_51 *v72;
    struct class_146194cc0 *v73;
    uint8_t local_608[52];
    uint8_t local_5d4[12];
    uint8_t local_5c8[24];
    uint8_t local_5b0[40];
    uint8_t local_588[64];
    uint8_t local_548[104];
    uint8_t local_4d8[24];
    uint8_t local_4c0[80];
    uint8_t local_468[44];
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint8_t local_408[88];
    uint8_t local_3a8[88];
    uint64_t local_350;
    uint8_t local_339[89];
    uint8_t local_2d1[89];
    uint8_t local_278[104];

    v1 = a1->f0x8_64;
    *(ptr_u *)&local_608[40] = a1;
    v2 = v1 & 0xfffffffffffffff0;
    local_418 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_418, local_588);
    *(v256_u *)&local_3a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_408[32] = v256(0, 0, 0, 0);
    *(uint64_u *)local_5c8 = 0;
    *(uint32_u *)local_5d4 = 0x7f7fffff;
    *(v256_u *)local_3a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_3a8[56] = v256(0, 0, 0, 0);
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    *(v256_u *)&local_408[56] = v256(0, 0, 0, 0);
    *(v256_u *)local_278 = v256(0, 0, 0, 0);
    *(v256_u *)local_468 = v256(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    *(uint64_u *)&local_468[32] = 0x7f7fffff7f7fffff;
    v3 = *(uint128_t *)local_588;
    *(uint32_u *)&local_468[40] = 0x7f7fffff;
    *(uint128_t *)&local_278[32] = v3;
    *(uint64_u *)&local_278[48] = 0;
    *(uint8_t *)&local_278[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)&g_14ab7740c;
    v5 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(uint32_u *)&local_278[88] = 109;
    *(uint128_u *)&local_278[72] = 0;
    *(uint128_u *)&local_278[60] = 0;
    *(uint32_u *)&local_278[76] = 0x20000;
    *(uint32_u *)&local_278[92] = 2;
    *(uint64_u *)&local_278[96] = v4;
    local_350 = (uint64_t)&g_1466dea50;
    v6 = (uint64_t)local_339 & 0xfffffffffffffff0;
    if (v6 != 0) {
        *(ptr_u *)v6 = local_5c8;
        *(ptr_u *)(v6 + 8) = local_5d4;
        *(ptr_u *)(v6 + 16) = local_468;
        *(ptr_u *)(v6 + 24) = local_3a8;
        *(ptr_u *)(v6 + 32) = local_408;
    }
    *(uint64_u *)&local_5c8[8] = v6;
    *(ptr_u *)&local_339[65] = (void *)sub_143cba1a0;
    *(ptr_u *)&local_339[73] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_339[81] = (void *)sub_140004380;
    *(uint128_u *)&local_2d1[65] = 0;
    *(uint64_u *)&local_2d1[81] = 0;
    sub_145024b40(((struct s_140004850_16 *)(local_278)), &local_350);
    v7 = ((struct s_1400bf480_34 *)(*(ptr_u *)local_5c8));
    if (v7 == NULL) {
        v8 = ((struct s_143cb9800_36 *)(*(ptr_u *)&local_608[40]));
        if (v8->f0x13e0_32 == 0) goto L_b15;
        v8->f0x13e0_32 = 0;
        ((struct class_14653f780 *)((struct class_14653f780 *)local_548))->ctor();
        v9 = (uint64_t)local_548;
    } else {
        v10 = v7->f0x14_32;
        v8 = ((struct s_143cb9800_36 *)(*(ptr_u *)&local_608[40]));
        if (v10 == v8->f0x13e0_32) goto L_b15;
        v8->f0x13e0_32 = v10;
        v9 = ((uint64_t)(sub_144f93d60(v7->f0x24_32, ((void *)(v7->f0x28_64)), 145)));
        if (v9 == 0) {
            ((struct class_14653f780 *)((struct class_14653f780 *)local_548))->ctor();
            v9 = (uint64_t)local_548;
        } else {
            v11 = ((char *)((void *)v5)) + 5192;
            *(ptr_u *)local_548 = (void *)&g_14653f780;
            v12 = *(uint128_u *)(v9 + 20);
            *(uint128_u *)&local_548[8] = *(uint128_u *)(v9 + 8);
            *(uint128_u *)&local_548[20] = v12;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            if (*(uint64_u *)v11 == 0) {
                *(uint32_u *)&local_548[36] = 0;
            }
        }
    }
    v13 = *(uint128_u *)&local_548[8];
    v8 = ((struct s_143cb9800_36 *)(*(ptr_u *)&local_608[40]));
    v14 = *(uint32_u *)(v9 + 36);
    *(uint128_u *)(((char *)((void *)v8)) + 5068) = *(uint128_u *)&local_548[20];
    *(uint128_u *)(((char *)((void *)v8)) + 5056) = v13;
    v8->f0x13dc_32 = v14;
L_b15:
    v15 = (struct s_143cb9800_38 *)sub_14208c380(((struct s_14038a190_0 *)(v8)));
    *(uint64_u *)&local_5c8[16] = v2;
    if (v15 == NULL) {
        *(uint32_u *)&local_608[48] = 0;
        *(uint64_u *)&local_5d4[4] = 0;
    } else {
        *(uint32_u *)&local_608[48] = v15->f0x0_32;
        v16 = ((uint64_t)v15 & 0xffffffffffffff00) | v15->f0x1a_8;
        *(uint64_u *)&local_5d4[4] = v16;
    }
    v17 = ((struct s_14208c3a0_0 *)(*(ptr_u *)&local_608[40]));
    v18 = sub_14208c3a0(v17);
    v19 = ((char *)((void *)v17)) + 5186;
    v20 = 0;
    v21 = 0;
    for (;;) {
        v22 = (uint64_t)local_608 + (v20 << 1);
        v23 = ((struct s_140050480_35 *)(*(ptr_u *)(v22 + 608)));
        if (v23 == NULL) {
            v24 = 0;
        } else {
            v24 = v23->f0x14_32;
        }
        v25 = (uint64_t)v17 + v20 + 5116;
        v26 = *(uint32_u *)v25;
        if (v24 == v26) goto continue_b32;
        *(uint32_u *)v25 = v24;
        ((struct class_14653f780 *)((struct class_14653f780 *)local_5b0))->ctor();
        v27 = ((struct s_140040480_32 *)(*(ptr_u *)(v22 + 512)));
        if (v27 == NULL) {
            *(uint32_u *)&local_5b0[32] = v21;
        } else {
            v28 = *(uint128_u *)(((char *)((void *)v27)) + 8);
            *(uint128_u *)&local_5b0[20] = *(uint128_u *)(((char *)((void *)v27)) + 20);
            *(uint128_u *)&local_5b0[8] = v28;
            *(uint32_u *)&local_5b0[36] = v27->f0x24_32;
        }
        v29 = *(uint32_u *)&local_5b0[8];
        if (__builtin_expect(!!(v29 == 0), 1)) {
            v30 = (struct s_143cb9800_41 *)sub_1413be430(*(uint32_u *)&local_5b0[12]);
            if (v30 == NULL) {
                v31 = ((char *)(v19)) + (v20 << 3);
                *(uint32_u *)(((char *)(v31)) - 26) = 0;
                *(uint128_t *)(((char *)(v31)) - 18) = 0;
            } else {
                v32 = ((char *)(v19)) + (v20 << 3);
                *(uint32_u *)(((char *)(v32)) - 26) = v30->f0x0_32;
                *(uint64_u *)(((char *)(v32)) - 18) = v30->f0x8_64;
                *(uint64_u *)(((char *)(v32)) - 10) = v30->f0x10_64;
            }
        } else {
            v33 = ((char *)(v19)) + (v20 << 3);
            *(uint32_u *)(((char *)(v33)) - 26) = v29;
            *(uint128_t *)(((char *)(v33)) - 18) = *(uint128_u *)&local_5b0[16];
        }
        v34 = *(uint8_t *)&local_5b0[36];
        v35 = ((char *)(v19)) + (v20 << 3);
        *(uint8_t *)(((char *)(v35)) - 1) = (v34 >> 1) & 1;
        *(uint8_t *)v35 = (v34 >> 2) & 1;
        *(uint8_t *)(((char *)(v35)) - 2) = v34 & 1;
        sub_1413be3e0(((struct s_14007c4d0_32 *)(&local_588[36])), v24, ((struct s_1413be3e0_2 *)(local_5b0)));
        *(uint128_t *)&local_588[16] = *(uint128_t *)local_588;
        *(uint32_u *)&local_588[32] = v26;
        ((struct class_146209880 *)((struct class_146209880 *)local_548))->ctor();
        v36 = *(v256_u *)&local_588[32];
        v37 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        *(v256_u *)&local_4c0[24] = *(v256_u *)&local_588[16];
        *(v256_u *)&local_4c0[40] = v36;
        *(uint32_u *)&local_548[16] = 355;
        *(ptr_u *)local_548 = (void *)&g_14653f7b0;
        v37->vt->vf1(v37, local_548, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_548))->dtor((uint64_t)(&v38));
        v17 = ((struct s_14208c3a0_0 *)(*(ptr_u *)&local_608[40]));
        v18 = (v38 & 0xffffffffffffff00) | 1;
    continue_b32:
        v39 = v20 + 4;
        if (v20 != 40) {
            v20 = v39;
            v21 = v21 + 1;
        } else {
            break;
        }
    }
    v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_5c8[16]));
    v41 = (struct s_143cb9800_43 *)sub_144f57850(v40->f0xa0_32);
    if (v41 != NULL) {
        v42 = (struct s_143cb9800_44 *)v41->f0x20_64;
        if (v42 != NULL) {
            v43 = v42->f0x60_64;
            if (v43 != 0) {
                local_428 = *(uint128_t *)(((char *)((void *)v41)) + 112);
                sub_144dc3790(&local_428, local_548);
                local_438 = *(uint128_t *)local_548;
                v44 = (struct s_143cb9800_45 *)sub_142b06c00(v43, &local_438);
                if (v44 == NULL) {
                    v45 = (uint32_t)v18;
                    v46 = ((struct s_14038a190_0 *)(*(ptr_u *)&local_608[40]));
                    goto L_b42;
                }
                v47 = v44->f0x0_32;
                v46 = ((struct s_14038a190_0 *)(*(ptr_u *)&local_608[40]));
                v45 = (uint32_t)v18;
                if (v47 == v46->f0x1588_32) goto L_b42;
                v46->f0x1588_32 = v47;
                *(uint128_t *)(((char *)((void *)v46)) + 5520) = 0;
                v46->f0x15a1_8 = v44->f0x30_8;
                v46->f0x15a2_8 = v44->f0x31_8;
                v46->f0x15a0_8 = 0;
                v45 = (v45 & 0xffffffffffffff00) | 1;
                goto L_b42;
            }
        }
    }
    v46 = ((struct s_14038a190_0 *)(*(ptr_u *)&local_608[40]));
    v45 = (uint32_t)v18;
    if (__builtin_expect(!!(v46->f0x1588_32 != 0), 0)) {
        v46->f0x1588_32 = 0;
        *(uint128_t *)(((char *)((void *)v46)) + 5520) = 0;
        v46->f0x159f_32 = 0;
        v45 = (v45 & 0xffffffffffffff00) | 1;
    }
L_b42:
    if (((uint8_t)*(uint64_u *)&local_5d4[4] & (uint8_t)v45 & 1) == 0) {
        v48 = v46->f0x13f8_32;
        if (__builtin_expect(!!(v48 != 0), 1)) {
            if (!((uint32_t)sub_144dc06c0(v48) > 2999)) {
                v49 = sub_143cba3e0(v40);
                v45 = (uint32_t)v45;
                if (__builtin_expect(!!((uint8_t)v49 == 0), 0)) {
                    v46 = ((struct s_14038a190_0 *)(*(ptr_u *)&local_608[40]));
                } else {
                    v50 = v40->f0x9c_32;
                    if ((uint8_t)sub_144e67180(v50) == 0) {
                        v46 = ((struct s_14038a190_0 *)(*(ptr_u *)&local_608[40]));
                    } else {
                        v51 = v40->f0x30_8;
                        if ((uint8_t)sub_144dd12a0(v51, v50, local_548) == 0) {
                            v52 = 0;
                        } else {
                            v52 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v51 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_548 << 4));
                        }
                        v46 = ((struct s_14038a190_0 *)(*(ptr_u *)&local_608[40]));
                        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                        if (1600.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)))) {
                            v46->f0x13f8_32 = 0;
                            v55 = 1;
                            goto L_b55;
                        }
                    }
                }
            } else {
                v46 = ((struct s_14038a190_0 *)(*(ptr_u *)&local_608[40]));
                v46->f0x13f8_32 = 0;
                v45 = (uint32_t)v45;
            }
        }
        if (((uint8_t)v45 & 1) == 0) goto L_b58;
        v55 = 0;
    L_b55:
        v56 = (struct s_143cb9800_48 *)sub_14208c380(v46);
        if (v56 != NULL && v56->f0x19_8 == 0) {
            v57 = v56->f0x0_32;
            if (v57 != *(uint32_u *)&local_608[48]) {
                v58 = (struct s_143cb9800_49 *)sub_142f04fe0(v57);
                v59 = v58 == NULL;
                if (v59) {
                    v60 = 1;
                } else {
                    v60 = v58->f0x10_8 & 1;
                }
                if (v55 == 0) {
                    v61 = sub_143cba3e0(v40);
                    v62 = ((struct s_143cb9800_50 *)(*(ptr_u *)&local_608[40]));
                    if ((uint8_t)v61 == 0) goto L_b58;
                    if (((v58 != NULL) & (v60 ^ 1)) != 0) {
                        v63 = v40->f0x30_8;
                        if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v63, v40->f0x9c_32, local_548) == 0), 1)) {
                            v64 = 0;
                        } else {
                            v64 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v63 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_548 << 4));
                        }
                        v65 = ((struct s_143cb9800_55 *)(*(ptr_u *)&local_608[40]));
                        v66 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))) > 1600.0f) {
                            v65->f0x13f8_32 = *(uint32_u *)&g_14abbef40;
                            goto L_b58;
                        }
                        v68 = v56->f0x0_32;
                        goto L_b69;
                    }
                } else {
                    if (__builtin_expect(!!((v59 | v60) == 0), 1)) {
                        v68 = v57;
                        goto L_b69;
                    }
                    v62 = ((struct s_143cb9800_50 *)(*(ptr_u *)&local_608[40]));
                }
                v62->f0x13f8_32 = 0;
                v69 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
                if (*(uint8_t *)(v69->vt->vf9(v69)   + 882) != 1) goto L_b58;
                v70 = *(uint32_u *)&g_146d318a8;
                *(uint32_u *)&g_146d318a8 = v70 > 3000 ? v70 : 3000;
                goto L_b58;
            L_b69:
                v71 = sub_140410be0(v68, 1, 7, 0, 1);
                v72 = ((struct s_143cb9800_50 *)(*(ptr_u *)&local_608[40]));
                if ((uint8_t)v71 != 0) {
                    v72->f0x13f8_32 = 0;
                    v73 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
                    if (*(uint8_t *)(v73->vt->vf9(v73)   + 881) == 1) {
                        ((struct class_1461c9c80 *)((struct class_1461c9c80 *)local_548))->ctor_2();
                        *(uint32_u *)&local_548[76] = 0x40800000;
                        *(uint32_u *)&local_548[52] = 0xb603beda;
                        *(uint32_u *)&local_4c0[64] = v56->f0x0_32;
                        v74 = v56->f0x8_64;
                        *(uint64_u *)&local_548[96] = v74;
                        *(uint64_u *)&local_548[88] = v74;
                        *(uint64_u *)&local_4c0[8] = v56->f0x10_64;
                        *(uint64_u *)&local_548[60] = 0xb05f2be8c39b8368;
                        sub_144ec8b40();
                        sub_1459abc00(((struct s_1416cbe00_34 *)(sub_1401268f0())), ((struct s_1459abc00_1 *)(local_548)));
                        sub_144fb0750(((void *)(*(uint64_u *)&local_4c0[72])));
                        sub_144fefc30(&local_4c0[56]);
                        sub_1419e9a40(((struct s_1404f4210_37 *)(&local_4c0[32])));
                        sub_144fefc30(local_4c0);
                        sub_1419e9a40(((struct s_1404f4210_37 *)(local_4d8)));
                        *(ptr_u *)local_548 = (void *)&g_1466259a0;
                        *(ptr_u *)&local_548[16] = (void *)&g_1466259f8;
                        v75 = *(ptr_u *)&local_548[24];
                        if (v75 != NULL) {
                            VCALL(v75, 0)(v75, 1);
                        }
                        *(ptr_u *)local_548 = (void *)&g_146209118;
                        sub_144faf870(((struct class_146209118 *)(local_548)));
                    }
                }
            }
        }
    } else {
        v46->f0x13f8_32 = 0;
    }
L_b58:
    local_350 = (uint64_t)&g_1466dea50;
    v76 = *(uint64_u *)&local_2d1[81];
    if (v76 != 0) {
        ((fn_t)v76)((uint64_t)local_2d1 & 0xfffffffffffffff0);
    }
    v77 = *(uint64_u *)&local_339[81];
    if (v77 != 0) {
        ((fn_t)v77)(*(uint64_u *)&local_5c8[8]);
    }
    return;
}

int32_t sub_143cba1a0(struct s_143cba1a0_0 *a1, struct s_143cba1a0_1 *a2)
{
    struct s_143cba1a0_32 *v1;
    void *v2;
    float v3;
    uint32_t v4;
    struct s_143cba1a0_33 *v5;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = (struct s_143cba1a0_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 145);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = a2->f0x84_f32;
    if (*(float_u *)v2 > v3) {
        *(float_u *)v2 = v3;
        *(ptr_u *)a1->f0x0_64 = a2;
    }
    v4 = v1->f0x20_32;
    if (v4 > 10) {
        return 0;
    }
    switch ((uint64_t)v4) {
    case 0:
        v5 = (struct s_143cba1a0_33 *)a1->f0x10_64;
        if (!(v5->f0x0_f32 > v3)) {
            return 0;
        }
        v5->f0x0_f32 = v3;
        *(ptr_u *)a1->f0x18_64 = a2;
        v6 = a1->f0x20_64;
        break;
    case 1:
        v7 = a1->f0x10_64 + 4;
        if (!(*(float_u *)v7 > v3)) {
            return 0;
        }
        *(float_u *)v7 = v3;
        *(ptr_u *)(a1->f0x18_64 + 8) = a2;
        v6 = a1->f0x20_64 + 8;
        break;
    case 2:
        v8 = a1->f0x10_64 + 8;
        if (!(*(float_u *)v8 > v3)) {
            return 0;
        }
        *(float_u *)v8 = v3;
        *(ptr_u *)(a1->f0x18_64 + 16) = a2;
        v6 = a1->f0x20_64 + 16;
        break;
    case 3:
        v9 = a1->f0x10_64 + 12;
        if (!(*(float_u *)v9 > v3)) {
            return 0;
        }
        *(float_u *)v9 = v3;
        *(ptr_u *)(a1->f0x18_64 + 24) = a2;
        v6 = a1->f0x20_64 + 24;
        break;
    case 4:
        v10 = a1->f0x10_64 + 16;
        if (!(*(float_u *)v10 > v3)) {
            return 0;
        }
        *(float_u *)v10 = v3;
        *(ptr_u *)(a1->f0x18_64 + 32) = a2;
        v6 = a1->f0x20_64 + 32;
        break;
    case 5:
        v11 = a1->f0x10_64 + 20;
        if (!(*(float_u *)v11 > v3)) {
            return 0;
        }
        *(float_u *)v11 = v3;
        *(ptr_u *)(a1->f0x18_64 + 40) = a2;
        v6 = a1->f0x20_64 + 40;
        break;
    case 6:
        v12 = a1->f0x10_64 + 24;
        if (!(*(float_u *)v12 > v3)) {
            return 0;
        }
        *(float_u *)v12 = v3;
        *(ptr_u *)(a1->f0x18_64 + 48) = a2;
        v6 = a1->f0x20_64 + 48;
        break;
    case 7:
        v13 = a1->f0x10_64 + 28;
        if (!(*(float_u *)v13 > v3)) {
            return 0;
        }
        *(float_u *)v13 = v3;
        *(ptr_u *)(a1->f0x18_64 + 56) = a2;
        v6 = a1->f0x20_64 + 56;
        break;
    case 8:
        v14 = a1->f0x10_64 + 32;
        if (!(*(float_u *)v14 > v3)) {
            return 0;
        }
        *(float_u *)v14 = v3;
        *(ptr_u *)(a1->f0x18_64 + 64) = a2;
        v6 = a1->f0x20_64 + 64;
        break;
    case 9:
        v15 = a1->f0x10_64 + 36;
        if (!(*(float_u *)v15 > v3)) {
            return 0;
        }
        *(float_u *)v15 = v3;
        *(ptr_u *)(a1->f0x18_64 + 72) = a2;
        v6 = a1->f0x20_64 + 72;
        break;
    case 10:
        v16 = a1->f0x10_64 + 40;
        if (!(*(float_u *)v16 > v3)) {
            return 0;
        }
        *(float_u *)v16 = v3;
        *(ptr_u *)(a1->f0x18_64 + 80) = a2;
        v6 = a1->f0x20_64 + 80;
        break;
    default:
        __unreachable();
    }
    *(ptr_u *)v6 = v1;
    return 0;
}

int8_t sub_143cba3e0(struct s_143cba3e0_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t local_20[16];

    v1 = sub_144ef6280(a1->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 132) & 0x40) != 0) {
            return 0;
        }
        if ((*(uint8_t *)(v1 + 272) & 0x40) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_140006170(*(uint32_u *)(*(uint64_u *)&g_14a9ec928 + 100)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f862f0() != 0) {
        return 0;
    }
    sub_144da3570(((struct class_14670d520 *)(local_20)));
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e3fa30(a1->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f54fe0(a1) != 0) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_144e71090(v2) == 0) {
        v3 = sub_144f68b50(v2);
        return (uint8_t)v3 ^ 1;
    }
    return 0;
}

struct class_14653fc20 *class_14653fc20::vf1()
{
    struct class_14653fc20 *v1;
    v256_t v2;

    v1 = (struct class_14653fc20 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14653fc20_vtbl *)((void *)&g_14653fc20));
        v2 = *(v256_u *)(((char *)((void *)this)) + 176);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 176) = v2;
        v1->f0x10_32 = 355;
    }
    return v1;
}

void sub_143cba4f0(struct s_143cba4f0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143cba4f0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aaa10));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143cba5c0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143cba640;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x44bfaf3b);
    return;
}

int8_t sub_143cba5c0(struct s_143cba5c0_0 *a1, uint16_t a2)
{
    struct s_143cba5c0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_143cba5c0_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaa10));
    v2 = (void *)v1->f0x0_64;
    if (__builtin_expect(!!(((v2 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0)) == 0), 0)) {
        v3 = a2;
        if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
            v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8);
            if (v4 != 0) {
                v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
                v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
                return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
            }
        }
    }
    return 0;
}

int32_t sub_143cba640(void *a1)
{
    uint64_t rdi;
    struct s_143cba640_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143cba640_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143cba640_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143cba640_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143cba640_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143cba640_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143cba8d0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143cba640_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143cbac60(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143cbac60(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143cba640_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143cba8d0(struct s_143cba8d0_0 *a1, struct s_143cba8d0_1 *a2)
{
    struct s_143cba8d0_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143cba8d0_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143cba8d0_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143cba8d0_36 *v36;
    struct s_143cba8d0_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143cba8d0_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaa10));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_1440f2e00(((struct s_1440f2e00_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaa10));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_1440f2e00(((struct s_1440f2e00_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaa10));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaa10));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_1440f2e00(((struct s_1440f2e00_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaa10));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_1440f2e00(((struct s_1440f2e00_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaa10));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143cbac60(struct s_143cbac60_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143cbac60_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143cbac60_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaa10));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1440f2e00(((struct s_1440f2e00_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaa10));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_1440f2e00(((struct s_1440f2e00_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaa10));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143cbadc0(struct s_143cbadc0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143cbadc0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aa8d8));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143cbae90;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143cbaf10;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x3bf6f43e);
    return;
}

int8_t sub_143cbae90(struct s_143cbae90_0 *a1, uint16_t a2)
{
    struct s_143cbae90_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_143cbae90_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8d8));
    v2 = (void *)v1->f0x0_64;
    if (__builtin_expect(!!(((v2 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0)) == 0), 0)) {
        v3 = a2;
        if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
            v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8);
            if (v4 != 0) {
                v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
                v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
                return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
            }
        }
    }
    return 0;
}

int32_t sub_143cbaf10(void *a1)
{
    uint64_t rdi;
    struct s_143cbaf10_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143cbaf10_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143cbaf10_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143cbaf10_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143cbaf10_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143cbaf10_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143cbb1a0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143cbaf10_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143cbb530(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143cbb530(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143cbaf10_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143cbb1a0(struct s_143cbb1a0_0 *a1, struct s_143cbb1a0_1 *a2)
{
    struct s_143cbb1a0_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143cbb1a0_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143cbb1a0_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143cbb1a0_36 *v36;
    struct s_143cbb1a0_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143cbb1a0_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8d8));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_14161c2d0(((struct s_140001140_32 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8d8));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_14161c2d0(((struct s_140001140_32 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8d8));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8d8));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_14161c2d0(((struct s_140001140_32 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8d8));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_14161c2d0(((struct s_140001140_32 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8d8));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143cbb530(struct s_143cbb530_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143cbb530_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143cbb530_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8d8));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_14161c2d0(((struct s_140001140_32 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8d8));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_14161c2d0(((struct s_140001140_32 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8d8));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143cbb690(struct s_143cbb690_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143cbb690_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aa8d8));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143cbae90;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143cbb760;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x7d4dad37);
    return;
}

int32_t sub_143cbb760(void *a1)
{
    uint64_t rdi;
    struct s_143cbb760_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143cbb760_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143cbb760_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143cbb760_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143cbb760_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143cbb760_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143cbb9f0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143cbb760_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143cbbd80(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143cbbd80(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143cbb760_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143cbb9f0(struct s_143cbb9f0_0 *a1, struct s_143cbb9f0_1 *a2)
{
    struct s_143cbb9f0_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143cbb9f0_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143cbb9f0_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143cbb9f0_36 *v36;
    struct s_143cbb9f0_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143cbb9f0_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8d8));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_1420aef30(((struct s_1420aef30_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8d8));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_1420aef30(((struct s_1420aef30_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8d8));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8d8));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_1420aef30(((struct s_1420aef30_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8d8));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_1420aef30(((struct s_1420aef30_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8d8));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143cbbd80(struct s_143cbbd80_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143cbbd80_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143cbbd80_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8d8));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1420aef30(((struct s_1420aef30_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8d8));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_1420aef30(((struct s_1420aef30_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8d8));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct class_146540b40 *class_146540b40::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146540b40_vtbl *)((void *)&g_146540b40));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_146540b40_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_143cbbf40(struct s_143cbbf40_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143cbbf40_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aa8e0));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143cbc010;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143cbc090;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xe892206b);
    return;
}

int8_t sub_143cbc010(struct s_143cbc010_0 *a1, uint16_t a2)
{
    struct s_143cbc010_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_143cbc010_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8e0));
    v2 = (void *)v1->f0x0_64;
    if (__builtin_expect(!!(((v2 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0)) == 0), 0)) {
        v3 = a2;
        if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
            v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8);
            if (v4 != 0) {
                v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
                v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
                return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
            }
        }
    }
    return 0;
}

int32_t sub_143cbc090(void *a1)
{
    uint64_t rdi;
    struct s_143cbc090_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143cbc090_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143cbc090_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143cbc090_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143cbc090_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143cbc090_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143cbc320;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143cbc090_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143cbc6b0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143cbc6b0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143cbc090_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143cbc320(struct s_143cbc320_0 *a1, struct s_143cbc320_1 *a2)
{
    struct s_143cbc320_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143cbc320_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143cbc320_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143cbc320_36 *v36;
    struct s_143cbc320_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143cbc320_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8e0));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_140e62060(((struct s_140e62060_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8e0));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_140e62060(((struct s_140e62060_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8e0));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8e0));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_140e62060(((struct s_140e62060_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8e0));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_140e62060(((struct s_140e62060_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8e0));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143cbc6b0(struct s_143cbc6b0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143cbc6b0_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143cbc6b0_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8e0));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140e62060(((struct s_140e62060_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8e0));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_140e62060(((struct s_140e62060_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aa8e0));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct class_146540b20 *class_146540b20::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146540b20_vtbl *)((void *)&g_146540b20));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_146540b20_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_143cbc870(struct s_143cbc870_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143cbc870_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aaff8));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143930b00;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143cbc940;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x2a387023);
    return;
}

int32_t sub_143cbc940(void *a1)
{
    uint64_t rdi;
    struct s_143cbc940_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143cbc940_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143cbc940_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143cbc940_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143cbc940_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143cbc940_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143cbcbd0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143cbc940_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143cbcf60(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143cbcf60(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143cbc940_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143cbcbd0(struct s_143cbcbd0_0 *a1, struct s_143cbcbd0_1 *a2)
{
    struct s_143cbcbd0_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143cbcbd0_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143cbcbd0_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143cbcbd0_36 *v36;
    struct s_143cbcbd0_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143cbcbd0_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_140d7b100(((struct s_140007210_32 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_140d7b100(((struct s_140007210_32 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_140d7b100(((struct s_140007210_32 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_140d7b100(((struct s_140007210_32 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143cbcf60(struct s_143cbcf60_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143cbcf60_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143cbcf60_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140d7b100(((struct s_140007210_32 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_140d7b100(((struct s_140007210_32 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143cbd0c0(struct s_143cbd0c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143cbd0c0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aaff8));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143930b00;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143cbd190;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xc79ca618);
    return;
}

int32_t sub_143cbd190(void *a1)
{
    uint64_t rdi;
    struct s_143cbd190_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143cbd190_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143cbd190_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143cbd190_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143cbd190_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143cbd190_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143cbd420;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143cbd190_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143cbd7b0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143cbd7b0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143cbd190_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143cbd420(struct s_143cbd420_0 *a1, struct s_143cbd420_1 *a2)
{
    struct s_143cbd420_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143cbd420_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143cbd420_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143cbd420_36 *v36;
    struct s_143cbd420_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143cbd420_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_1407bba20(((struct s_140007210_32 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_1407bba20(((struct s_140007210_32 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_1407bba20(((struct s_140007210_32 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_1407bba20(((struct s_140007210_32 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143cbd7b0(struct s_143cbd7b0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143cbd7b0_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143cbd7b0_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1407bba20(((struct s_140007210_32 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_1407bba20(((struct s_140007210_32 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143cbd910(struct s_143cbd910_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143cbd910_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aaff8));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143930b00;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143cbd9e0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x318f22cf);
    return;
}

int32_t sub_143cbd9e0(void *a1)
{
    uint64_t rdi;
    struct s_143cbd9e0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143cbd9e0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143cbd9e0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143cbd9e0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143cbd9e0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143cbd9e0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143cbdc70;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143cbd9e0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143cbe000(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143cbe000(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143cbd9e0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143cbdc70(struct s_143cbdc70_0 *a1, struct s_143cbdc70_1 *a2)
{
    struct s_143cbdc70_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143cbdc70_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143cbdc70_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143cbdc70_36 *v36;
    struct s_143cbdc70_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143cbdc70_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_140f64010(((struct s_140007210_32 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_140f64010(((struct s_140007210_32 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_140f64010(((struct s_140007210_32 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_140f64010(((struct s_140007210_32 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143cbe000(struct s_143cbe000_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143cbe000_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143cbe000_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140f64010(((struct s_140007210_32 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_140f64010(((struct s_140007210_32 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaff8));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143cbe160(struct s_143cbe160_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143cbe160_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aaff8));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143930b00;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143cbe230;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x7dc62726);
    return;
}
