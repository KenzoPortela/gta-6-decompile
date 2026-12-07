#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439b1210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_1400fbd10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_1401f13d0.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968760.h"
#include "americas/src/sub_story/game/peds/peds_1409962c0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/task/ai_140c45770.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4efb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb09f0.h"
#include "americas/src/sub_story/game/peds/peds_140dc09a0.h"
#include "americas/src/sub_story/game/camera/camera_140fa26e0.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/peds/peds_14121bb50.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec440.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/task/ai_1412ec4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/renderer/renderer_14178c210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ce2c0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/system/system_141d689a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91ff0.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/scene/scene_14206a200.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/renderer/renderer_1426afb50.h"
#include "americas/src/sub_story/game/scene/scene_142a4c550.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/system/system_143931c10.h"
#include "americas/src/sub_story/game/camera/camera_1439bbc40.h"
#include "americas/src/sub_story/game/scene/scene_1439bc3e0.h"
#include "americas/src/sub_story/game/scene/scene_1439bcc80.h"
#include "americas/src/sub_story/game/scene/scene_1439bd520.h"
#include "americas/src/sub_story/game/scene/scene_1439bddd0.h"
#include "americas/src/sub_story/game/scene/scene_1439be6f0.h"
#include "americas/src/sub_story/game/scene/scene_1439bf2f0.h"
#include "americas/src/sub_story/game/scene/scene_1439bfca0.h"
#include "americas/src/sub_story/game/streaming/streaming_143f599a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99020.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144f97bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/renderer/renderer_145003930.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/peds/peds_14526e4b0.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/audio/audio_1453f25b0.h"
#include "americas/src/sub_story/game/network/network_1454bb7b0.h"
#include "americas/src/sub_story/game/scene/scene_145b4c420.h"
#include "americas/src/sub_story/game/scene/scene_145d9a9d0.h"

void sub_1439b1210(struct s_1419ce2c0_0 *a1, uint64_t a2)
{
    struct s_14206a200_0 *v1;
    struct s_143f69dc0_0 *v2;
    uint64_t v3, v18, v31, v41, v42, v45, v60, v61, v63, v75, v76, v78, v94, v95, v97, v104, v106, v108,
        v111, v123, v125, v143, v144, v146, v148, v164, v165, v167, v169, v185, v186, v188, v202, v203,
        v205, v219, v220, v222, v236, v237, v239, v253, v254, v256, v270, v271, v273, v275, v292;
    struct s_1439b1210_34 *v4;
    struct s_141d689a0_0 *v5;
    struct s_1439b1210_35 *v6;
    int32_t v7, v12, v16, v22, v27, v35, v39, v49, v54, v58, v68, v73, v83, v88, v92, v102, v116, v121,
        v134, v139, v155, v160, v176, v181, v193, v198, v210, v215, v227, v232, v244, v249, v261, v266,
        v283, v288;
    void *v8, *v13, *v17, *v23, *v28, *v30, *v36, *v40, *v44, *v50, *v55, *v59, *v69, *v74, *v84, *v89,
        *v93, *v103, *v110, *v117, *v122, *v135, *v140, *v142, *v156, *v161, *v163, *v177, *v182, *v184,
        *v194, *v199, *v201, *v211, *v216, *v218, *v228, *v233, *v235, *v245, *v250, *v252, *v262, *v267,
        *v269, *v277, *v279, *v284, *v289, *v291;
    struct s_1439b1210_36 *v9;
    struct s_141d689a0_0 *v10;
    struct s_1439b1210_37 *v11;
    struct s_1439b1210_38 *v14;
    struct s_1439b1210_39 *v15;
    struct s_1439b1210_42 *v19;
    struct s_141d689a0_0 *v20;
    struct s_1439b1210_43 *v21;
    struct s_1439b1210_44 *v24;
    struct s_141d689a0_0 *v25;
    struct s_1439b1210_45 *v26;
    struct s_1439b1210_46 *v29;
    struct s_1439b1210_50 *v32;
    struct s_141d689a0_0 *v33;
    struct s_1439b1210_51 *v34;
    struct s_1439b1210_52 *v37;
    struct s_1439b1210_53 *v38;
    struct s_1439b1210_55 *v43;
    struct s_1439b1210_57 *v46;
    struct s_141d689a0_0 *v47;
    struct s_1439b1210_58 *v48;
    struct s_1439b1210_59 *v51;
    struct s_141d689a0_0 *v52;
    struct s_1439b1210_60 *v53;
    struct s_1439b1210_61 *v56;
    struct s_1439b1210_62 *v57;
    struct s_1439b1210_65 *v62, *v64;
    struct s_1439b1210_66 *v65;
    struct s_141d689a0_0 *v66;
    struct s_1439b1210_67 *v67;
    struct s_1439b1210_68 *v70;
    struct s_141d689a0_0 *v71;
    struct s_1439b1210_69 *v72;
    struct s_1439b1210_72 *v77, *v79;
    struct s_1439b1210_74 *v80;
    struct s_141d689a0_0 *v81;
    struct s_1439b1210_75 *v82;
    struct s_1439b1210_76 *v85;
    struct s_141d689a0_0 *v86;
    struct s_1439b1210_77 *v87;
    struct s_1439b1210_78 *v90;
    struct s_1439b1210_79 *v91;
    struct s_1439b1210_82 *v96, *v98;
    struct s_1439b1210_84 *v99;
    struct s_141d689a0_0 *v100;
    struct s_1439b1210_85 *v101;
    struct s_1439b1210_87 *v105, *v107;
    struct s_1439b1210_88 *v109;
    bool v112;
    struct s_1439b1210_90 *v113;
    struct s_141d689a0_0 *v114;
    struct s_1439b1210_91 *v115;
    struct s_1439b1210_92 *v118;
    struct s_141d689a0_0 *v119;
    struct s_1439b1210_93 *v120;
    struct s_1439b1210_95 *v124, *v126;
    struct s_1439b1210_96 *v127;
    uint32_t v128, v149, v170;
    struct s_141d91ff0_0 *v129;
    int64_t v130, v151, v172;
    struct s_1439b1210_99 *v131;
    struct s_141d689a0_0 *v132;
    struct s_1439b1210_100 *v133;
    struct s_1439b1210_101 *v136;
    struct s_141d689a0_0 *v137;
    struct s_1439b1210_102 *v138;
    struct s_1439b1210_103 *v141;
    struct s_1439b1210_106 *v145, *v147;
    struct s_141d91ff0_0 *v150;
    struct s_1439b1210_108 *v152;
    struct s_141d689a0_0 *v153;
    struct s_1439b1210_109 *v154;
    struct s_1439b1210_110 *v157;
    struct s_141d689a0_0 *v158;
    struct s_1439b1210_111 *v159;
    struct s_1439b1210_112 *v162;
    struct s_1439b1210_115 *v166, *v168;
    struct s_141d91ff0_0 *v171;
    struct s_1439b1210_117 *v173;
    struct s_141d689a0_0 *v174;
    struct s_1439b1210_118 *v175;
    struct s_1439b1210_119 *v178;
    struct s_141d689a0_0 *v179;
    struct s_1439b1210_120 *v180;
    struct s_1439b1210_121 *v183;
    struct s_1439b1210_124 *v187, *v189;
    struct s_1439b1210_126 *v190;
    struct s_141d689a0_0 *v191;
    struct s_1439b1210_127 *v192;
    struct s_1439b1210_128 *v195;
    struct s_141d689a0_0 *v196;
    struct s_1439b1210_129 *v197;
    struct s_1439b1210_130 *v200;
    struct s_1439b1210_133 *v204, *v206;
    struct s_1439b1210_135 *v207;
    struct s_141d689a0_0 *v208;
    struct s_1439b1210_136 *v209;
    struct s_1439b1210_137 *v212;
    struct s_141d689a0_0 *v213;
    struct s_1439b1210_138 *v214;
    struct s_1439b1210_139 *v217;
    struct s_1439b1210_142 *v221, *v223;
    struct s_1439b1210_144 *v224;
    struct s_141d689a0_0 *v225;
    struct s_1439b1210_145 *v226;
    struct s_1439b1210_146 *v229;
    struct s_141d689a0_0 *v230;
    struct s_1439b1210_147 *v231;
    struct s_1439b1210_148 *v234;
    struct s_1439b1210_151 *v238, *v240;
    struct s_1439b1210_153 *v241;
    struct s_141d689a0_0 *v242;
    struct s_1439b1210_154 *v243;
    struct s_1439b1210_155 *v246;
    struct s_141d689a0_0 *v247;
    struct s_1439b1210_156 *v248;
    struct s_1439b1210_157 *v251;
    struct s_1439b1210_160 *v255, *v257;
    struct s_1439b1210_162 *v258;
    struct s_141d689a0_0 *v259;
    struct s_1439b1210_163 *v260;
    struct s_1439b1210_164 *v263;
    struct s_141d689a0_0 *v264;
    struct s_1439b1210_165 *v265;
    struct s_1439b1210_166 *v268;
    struct s_1439b1210_169 *v272, *v274;
    struct s_1439b1210_171 *v276;
    struct s_1439b1210_172 *v278;
    struct s_1439b1210_174 *v280;
    struct s_141d689a0_0 *v281;
    struct s_1439b1210_175 *v282;
    struct s_1439b1210_176 *v285;
    struct s_141d689a0_0 *v286;
    struct s_1439b1210_177 *v287;
    struct s_1439b1210_178 *v290;
    uint64_t local_50;
    uint64_t local_48;

    local_50 = (uint64_t)a1;
    v1 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2 = ((struct s_140147100_32 *)(*(ptr_u *)&g_14ab760a0));
    local_48 = a2;
    sub_1439b3170(((struct s_141f128f0_407 *)(sub_14206a200(v1))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 0, 0);
    v3 = ((uint64_t)(sub_1412ec1f0()));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 600);
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    sub_143f69dc0(((struct class_146567010 *)(v2)), 139);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 5;
    v4 = (struct s_1439b1210_34 *)sub_1412ec440();
    v5 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v6 = (struct s_1439b1210_35 *)sub_141d689a0(v5, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v5)) + 2152)));
    v7 = v4->f0x98_32;
    v4->f0x98_32 = v7 + 1;
    v8 = ((char *)((void *)v4)) + ((int64_t)v7 << 4);
    *(ptr_u *)(((char *)(v8)) + 80) = v6;
    *(ptr_u *)(((char *)(v8)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v6->f0x18_64)), ((struct class_1461fd800 *)(v4)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v6)) + 40)), ((struct class_1461fd800 *)(v4)));
    v9 = (struct s_1439b1210_36 *)sub_1412ec440();
    v10 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v11 = (struct s_1439b1210_37 *)sub_141d689a0(v10, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v10)) + 2232)));
    v12 = v9->f0x98_32;
    v9->f0x98_32 = v12 + 1;
    v13 = ((char *)((void *)v9)) + ((int64_t)v12 << 4);
    *(ptr_u *)(((char *)(v13)) + 80) = v11;
    *(ptr_u *)(((char *)(v13)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v11->f0x18_64)), ((struct class_1461fd800 *)(v9)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v11)) + 40)), ((struct class_1461fd800 *)(v9)));
    v14 = (struct s_1439b1210_38 *)sub_1412ec440();
    v15 = ((struct s_1439b1210_39 *)(*(ptr_u *)&g_14a9b3db0));
    v16 = v14->f0x98_32;
    v14->f0x98_32 = v16 + 1;
    v17 = ((char *)((void *)v14)) + ((int64_t)v16 << 4);
    *(ptr_u *)(((char *)(v17)) + 80) = ((char *)((void *)v15)) + 616;
    *(ptr_u *)(((char *)(v17)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v15->f0x280_64)), ((struct class_1461fd800 *)(v14)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v15)) + 656)), ((struct class_1461fd800 *)(v14)));
    sub_1412ec180(82, 1, 1);
    v18 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v18 = *(uint8_t *)v18 | 4;
    sub_1439b3180(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 0, 0);
    sub_141902fd0(((void *)(v3)), 1);
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    sub_143f69dc0(((struct class_146567010 *)(v2)), 131);
    v19 = (struct s_1439b1210_42 *)sub_1412ec440();
    v20 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v21 = (struct s_1439b1210_43 *)sub_141d689a0(v20, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v20)) + 2152)));
    v22 = v19->f0x98_32;
    v19->f0x98_32 = v22 + 1;
    v23 = ((char *)((void *)v19)) + ((int64_t)v22 << 4);
    *(ptr_u *)(((char *)(v23)) + 80) = v21;
    *(ptr_u *)(((char *)(v23)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v21->f0x18_64)), ((struct class_1461fd800 *)(v19)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v21)) + 40)), ((struct class_1461fd800 *)(v19)));
    v24 = (struct s_1439b1210_44 *)sub_1412ec440();
    v25 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v26 = (struct s_1439b1210_45 *)sub_141d689a0(v25, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v25)) + 2232)));
    v27 = v24->f0x98_32;
    v24->f0x98_32 = v27 + 1;
    v28 = ((char *)((void *)v24)) + ((int64_t)v27 << 4);
    *(ptr_u *)(((char *)(v28)) + 80) = v26;
    *(ptr_u *)(((char *)(v28)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v26->f0x18_64)), ((struct class_1461fd800 *)(v24)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v26)) + 40)), ((struct class_1461fd800 *)(v24)));
    v29 = (struct s_1439b1210_46 *)sub_1412ec440();
    v30 = ((char *)((void *)v29)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v30)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v29->f0x160_64)), ((struct class_1461fd800 *)(v30)));
    v29->f0x197_8 = 1;
    v29->f0x195_8 = 0;
    v31 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v31 = *(uint8_t *)v31 | 4;
    sub_1439b3190(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 0, 0);
    sub_143f69dc0(((struct class_146567010 *)(v2)), 138);
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 1000);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 5;
    v32 = (struct s_1439b1210_50 *)sub_1412ec440();
    v33 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v34 = (struct s_1439b1210_51 *)sub_141d689a0(v33, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v33)) + 2152)));
    v35 = v32->f0x98_32;
    v32->f0x98_32 = v35 + 1;
    v36 = ((char *)((void *)v32)) + ((int64_t)v35 << 4);
    *(ptr_u *)(((char *)(v36)) + 80) = v34;
    *(ptr_u *)(((char *)(v36)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v34->f0x18_64)), ((struct class_1461fd800 *)(v32)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v34)) + 40)), ((struct class_1461fd800 *)(v32)));
    v37 = (struct s_1439b1210_52 *)sub_1412ec440();
    v38 = ((struct s_1439b1210_39 *)(*(ptr_u *)&g_14a9b3db0));
    v39 = v37->f0x98_32;
    v37->f0x98_32 = v39 + 1;
    v40 = ((char *)((void *)v37)) + ((int64_t)v39 << 4);
    *(ptr_u *)(((char *)(v40)) + 80) = ((char *)((void *)v38)) + 616;
    *(ptr_u *)(((char *)(v40)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v38->f0x280_64)), ((struct class_1461fd800 *)(v37)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v38)) + 656)), ((struct class_1461fd800 *)(v37)));
    v41 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v41 = *(uint8_t *)v41 | 4;
    sub_1439b31a0(((struct s_14179e3c0_0 *)(sub_145b4c420(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 0, 0);
    v42 = ((uint64_t)(sub_1412ec1f0()));
    sub_143f69dc0(((struct class_146567010 *)(v2)), 132);
    v43 = (struct s_1439b1210_55 *)sub_1412ec440();
    v44 = ((char *)((void *)v43)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v44)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v43->f0x160_64)), ((struct class_1461fd800 *)(v44)));
    v43->f0x197_8 = 1;
    v43->f0x195_8 = 0;
    v45 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v45 = *(uint8_t *)v45 | 4;
    sub_1439b31b0(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 0, 0);
    sub_141902fd0(((void *)(v42)), 1);
    v46 = (struct s_1439b1210_57 *)sub_1412ec440();
    v47 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v48 = (struct s_1439b1210_58 *)sub_141d689a0(v47, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v47)) + 2152)));
    v49 = v46->f0x98_32;
    v46->f0x98_32 = v49 + 1;
    v50 = ((char *)((void *)v46)) + ((int64_t)v49 << 4);
    *(ptr_u *)(((char *)(v50)) + 80) = v48;
    *(ptr_u *)(((char *)(v50)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v48->f0x18_64)), ((struct class_1461fd800 *)(v46)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v48)) + 40)), ((struct class_1461fd800 *)(v46)));
    v51 = (struct s_1439b1210_59 *)sub_1412ec440();
    v52 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v53 = (struct s_1439b1210_60 *)sub_141d689a0(v52, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v52)) + 2232)));
    v54 = v51->f0x98_32;
    v51->f0x98_32 = v54 + 1;
    v55 = ((char *)((void *)v51)) + ((int64_t)v54 << 4);
    *(ptr_u *)(((char *)(v55)) + 80) = v53;
    *(ptr_u *)(((char *)(v55)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v53->f0x18_64)), ((struct class_1461fd800 *)(v51)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v53)) + 40)), ((struct class_1461fd800 *)(v51)));
    v56 = (struct s_1439b1210_61 *)sub_1412ec440();
    v57 = ((struct s_1439b1210_39 *)(*(ptr_u *)&g_14a9b3db0));
    v58 = v56->f0x98_32;
    v56->f0x98_32 = v58 + 1;
    v59 = ((char *)((void *)v56)) + ((int64_t)v58 << 4);
    *(ptr_u *)(((char *)(v59)) + 80) = ((char *)((void *)v57)) + 616;
    *(ptr_u *)(((char *)(v59)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v57->f0x280_64)), ((struct class_1461fd800 *)(v56)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v57)) + 656)), ((struct class_1461fd800 *)(v56)));
    v60 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v60 = *(uint8_t *)v60 | 4;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    v61 = ((uint64_t)(((char *)(sub_1412ec440())) + 328));
    v62 = ((struct s_1401457e0_40 *)(*(ptr_u *)v61));
    if (v62 != NULL) {
        v63 = v62->f0x60_64;
        if (v63 != 0) {
            ((fn_t)v63)(((uint64_t)v62 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v62, 104);
    }
    v64 = (struct s_1439b1210_65 *)sub_144f97130(104);
    if (v64 != NULL) {
        v64->f0x50_64 = (uint64_t)sub_1439b31c0;
        v64->f0x58_64 = (uint64_t)sub_140004380;
        v64->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v61 = v64;
    sub_1439b31e0(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 0, 0);
    sub_141902fd0(((void *)(v42)), 1);
    v65 = (struct s_1439b1210_66 *)sub_1412ec440();
    v66 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v67 = (struct s_1439b1210_67 *)sub_141d689a0(v66, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v66)) + 2152)));
    v68 = v65->f0x98_32;
    v65->f0x98_32 = v68 + 1;
    v69 = ((char *)((void *)v65)) + ((int64_t)v68 << 4);
    *(ptr_u *)(((char *)(v69)) + 80) = v67;
    *(ptr_u *)(((char *)(v69)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v67->f0x18_64)), ((struct class_1461fd800 *)(v65)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v67)) + 40)), ((struct class_1461fd800 *)(v65)));
    v70 = (struct s_1439b1210_68 *)sub_1412ec440();
    v71 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v72 = (struct s_1439b1210_69 *)sub_141d689a0(v71, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v71)) + 2232)));
    v73 = v70->f0x98_32;
    v70->f0x98_32 = v73 + 1;
    v74 = ((char *)((void *)v70)) + ((int64_t)v73 << 4);
    *(ptr_u *)(((char *)(v74)) + 80) = v72;
    *(ptr_u *)(((char *)(v74)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v72->f0x18_64)), ((struct class_1461fd800 *)(v70)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v72)) + 40)), ((struct class_1461fd800 *)(v70)));
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 900);
    v75 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v75 = *(uint8_t *)v75 | 4;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    v76 = ((uint64_t)(((char *)(sub_1412ec440())) + 328));
    v77 = ((struct s_1401457e0_40 *)(*(ptr_u *)v76));
    if (v77 != NULL) {
        v78 = v77->f0x60_64;
        if (v78 != 0) {
            ((fn_t)v78)(((uint64_t)v77 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v77, 104);
    }
    v79 = (struct s_1439b1210_72 *)sub_144f97130(104);
    if (v79 != NULL) {
        v79->f0x50_64 = (uint64_t)sub_14100f9f0;
        v79->f0x58_64 = (uint64_t)sub_140004380;
        v79->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v76 = v79;
    sub_1439b31f0(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 0, 0);
    sub_141902fd0(((void *)(v42)), 1);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 900);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 5;
    v80 = (struct s_1439b1210_74 *)sub_1412ec440();
    v81 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v82 = (struct s_1439b1210_75 *)sub_141d689a0(v81, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v81)) + 2152)));
    v83 = v80->f0x98_32;
    v80->f0x98_32 = v83 + 1;
    v84 = ((char *)((void *)v80)) + ((int64_t)v83 << 4);
    *(ptr_u *)(((char *)(v84)) + 80) = v82;
    *(ptr_u *)(((char *)(v84)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v82->f0x18_64)), ((struct class_1461fd800 *)(v80)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v82)) + 40)), ((struct class_1461fd800 *)(v80)));
    v85 = (struct s_1439b1210_76 *)sub_1412ec440();
    v86 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v87 = (struct s_1439b1210_77 *)sub_141d689a0(v86, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v86)) + 2232)));
    v88 = v85->f0x98_32;
    v85->f0x98_32 = v88 + 1;
    v89 = ((char *)((void *)v85)) + ((int64_t)v88 << 4);
    *(ptr_u *)(((char *)(v89)) + 80) = v87;
    *(ptr_u *)(((char *)(v89)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v87->f0x18_64)), ((struct class_1461fd800 *)(v85)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v87)) + 40)), ((struct class_1461fd800 *)(v85)));
    v90 = (struct s_1439b1210_78 *)sub_1412ec440();
    v91 = ((struct s_1439b1210_39 *)(*(ptr_u *)&g_14a9b3db0));
    v92 = v90->f0x98_32;
    v90->f0x98_32 = v92 + 1;
    v93 = ((char *)((void *)v90)) + ((int64_t)v92 << 4);
    *(ptr_u *)(((char *)(v93)) + 80) = ((char *)((void *)v91)) + 616;
    *(ptr_u *)(((char *)(v93)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v91->f0x280_64)), ((struct class_1461fd800 *)(v90)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v91)) + 656)), ((struct class_1461fd800 *)(v90)));
    v94 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v94 = *(uint8_t *)v94 | 4;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    v95 = ((uint64_t)(((char *)(sub_1412ec440())) + 328));
    v96 = ((struct s_1401457e0_40 *)(*(ptr_u *)v95));
    if (v96 != NULL) {
        v97 = v96->f0x60_64;
        if (v97 != 0) {
            ((fn_t)v97)(((uint64_t)v96 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v96, 104);
    }
    v98 = (struct s_1439b1210_82 *)sub_144f97130(104);
    if (v98 != NULL) {
        v98->f0x50_64 = (uint64_t)sub_1439b3200;
        v98->f0x58_64 = (uint64_t)sub_140004380;
        v98->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v95 = v98;
    sub_1439b3220(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 1000);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 1;
    v99 = (struct s_1439b1210_84 *)sub_1412ec440();
    v100 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v101 = (struct s_1439b1210_85 *)sub_141d689a0(v100, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v100)) + 2152)));
    v102 = v99->f0x98_32;
    v99->f0x98_32 = v102 + 1;
    v103 = ((char *)((void *)v99)) + ((int64_t)v102 << 4);
    *(ptr_u *)(((char *)(v103)) + 80) = v101;
    *(ptr_u *)(((char *)(v103)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v101->f0x18_64)), ((struct class_1461fd800 *)(v99)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v101)) + 40)), ((struct class_1461fd800 *)(v99)));
    v104 = ((uint64_t)(((char *)(sub_1412ec440())) + 328));
    v105 = ((struct s_1401457e0_40 *)(*(ptr_u *)v104));
    if (v105 != NULL) {
        v106 = v105->f0x60_64;
        if (v106 != 0) {
            ((fn_t)v106)(((uint64_t)v105 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v105, 104);
    }
    v107 = (struct s_1439b1210_87 *)sub_144f97130(104);
    if (v107 != NULL) {
        v107->f0x50_64 = (uint64_t)sub_1439b3230;
        v107->f0x58_64 = (uint64_t)sub_140004380;
        v107->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v104 = v107;
    sub_1439b3240(((struct s_14179e3c0_0 *)(sub_145b4c420(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    v108 = ((uint64_t)(sub_1412ec1f0()));
    sub_141902fd0(((void *)(a2)), 2);
    v109 = (struct s_1439b1210_88 *)sub_1412ec440();
    v110 = ((char *)((void *)v109)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v110)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v109->f0x160_64)), ((struct class_1461fd800 *)(v110)));
    v109->f0x197_8 = 1;
    v109->f0x195_8 = 0;
    sub_143f69dc0(((struct class_146567010 *)(v2)), 140);
    sub_1439b3250(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    v111 = ((uint64_t)(sub_1412ec1f0()));
    sub_141902fd0(((void *)(v108)), 2);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 100);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    v112 = a1 == NULL;
    if (!v112) {
        sub_145d9a9d0(a1, ((struct s_1419ce2c0_1 *)(sub_1412ec440())), 0);
    }
    v113 = (struct s_1439b1210_90 *)sub_1412ec440();
    v114 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v115 = (struct s_1439b1210_91 *)sub_141d689a0(v114, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v114)) + 2152)));
    v116 = v113->f0x98_32;
    v113->f0x98_32 = v116 + 1;
    v117 = ((char *)((void *)v113)) + ((int64_t)v116 << 4);
    *(ptr_u *)(((char *)(v117)) + 80) = v115;
    *(ptr_u *)(((char *)(v117)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v115->f0x18_64)), ((struct class_1461fd800 *)(v113)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v115)) + 40)), ((struct class_1461fd800 *)(v113)));
    v118 = (struct s_1439b1210_92 *)sub_1412ec440();
    v119 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v120 = (struct s_1439b1210_93 *)sub_141d689a0(v119, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v119)) + 2232)));
    v121 = v118->f0x98_32;
    v118->f0x98_32 = v121 + 1;
    v122 = ((char *)((void *)v118)) + ((int64_t)v121 << 4);
    *(ptr_u *)(((char *)(v122)) + 80) = v120;
    *(ptr_u *)(((char *)(v122)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v120->f0x18_64)), ((struct class_1461fd800 *)(v118)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v120)) + 40)), ((struct class_1461fd800 *)(v118)));
    v123 = ((uint64_t)(((char *)(sub_1412ec440())) + 328));
    v124 = ((struct s_1401457e0_40 *)(*(ptr_u *)v123));
    if (v124 != NULL) {
        v125 = v124->f0x60_64;
        if (v125 != 0) {
            ((fn_t)v125)(((uint64_t)v124 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v124, 104);
    }
    v126 = (struct s_1439b1210_95 *)sub_144f97130(104);
    if (v126 != NULL) {
        v126->f0x50_64 = (uint64_t)sub_1439b3230;
        v126->f0x58_64 = (uint64_t)sub_140004380;
        v126->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v123 = v126;
    v127 = (struct s_1439b1210_96 *)sub_14526e4b0();
    sub_1439b3260(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    sub_141902fd0(((void *)(v111)), 2);
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    if (!v112) {
        sub_145d9a9d0(a1, ((struct s_1419ce2c0_1 *)(sub_1412ec440())), 2);
    }
    v128 = v127->f0x34_32;
    v129 = (struct s_141d91ff0_0 *)sub_1412ec440();
    if (v128 == 0) {
        v130 = 250;
    } else {
        v130 = *(uint32_u *)(v127->f0x38_64 + 4);
    }
    sub_141d91ff0(v129, v130);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 1;
    v131 = (struct s_1439b1210_99 *)sub_1412ec440();
    v132 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v133 = (struct s_1439b1210_100 *)sub_141d689a0(v132, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v132)) + 2152)));
    v134 = v131->f0x98_32;
    v131->f0x98_32 = v134 + 1;
    v135 = ((char *)((void *)v131)) + ((int64_t)v134 << 4);
    *(ptr_u *)(((char *)(v135)) + 80) = v133;
    *(ptr_u *)(((char *)(v135)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v133->f0x18_64)), ((struct class_1461fd800 *)(v131)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v133)) + 40)), ((struct class_1461fd800 *)(v131)));
    v136 = (struct s_1439b1210_101 *)sub_1412ec440();
    v137 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v138 = (struct s_1439b1210_102 *)sub_141d689a0(v137, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v137)) + 2232)));
    v139 = v136->f0x98_32;
    v136->f0x98_32 = v139 + 1;
    v140 = ((char *)((void *)v136)) + ((int64_t)v139 << 4);
    *(ptr_u *)(((char *)(v140)) + 80) = v138;
    *(ptr_u *)(((char *)(v140)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v138->f0x18_64)), ((struct class_1461fd800 *)(v136)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v138)) + 40)), ((struct class_1461fd800 *)(v136)));
    v141 = (struct s_1439b1210_103 *)sub_1412ec440();
    v142 = ((char *)((void *)v141)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v142)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v141->f0x160_64)), ((struct class_1461fd800 *)(v142)));
    v141->f0x197_8 = 1;
    v141->f0x195_8 = 0;
    sub_143f69dc0(((struct class_146567010 *)(v2)), 126);
    sub_1412ec180(20, 0, 1);
    v143 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v143 = *(uint8_t *)v143 | 4;
    v144 = ((uint64_t)(((char *)(sub_1412ec440())) + 328));
    v145 = ((struct s_1401457e0_40 *)(*(ptr_u *)v144));
    if (v145 != NULL) {
        v146 = v145->f0x60_64;
        if (v146 != 0) {
            ((fn_t)v146)(((uint64_t)v145 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v145, 104);
    }
    v147 = (struct s_1439b1210_106 *)sub_144f97130(104);
    if (v147 != NULL) {
        v147->f0x50_64 = (uint64_t)sub_1439b3230;
        v147->f0x58_64 = (uint64_t)sub_140004380;
        v147->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v144 = v147;
    sub_1439b3270(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    v148 = ((uint64_t)(sub_1412ec1f0()));
    sub_141902fd0(((void *)(v111)), 2);
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    if (!v112) {
        sub_145d9a9d0(a1, ((struct s_1419ce2c0_1 *)(sub_1412ec440())), 1);
    }
    v149 = v127->f0x44_32;
    v150 = (struct s_141d91ff0_0 *)sub_1412ec440();
    if (v149 == 0) {
        v151 = 250;
    } else {
        v151 = *(uint32_u *)(v127->f0x48_64 + 4);
    }
    sub_141d91ff0(v150, v151);
    v152 = (struct s_1439b1210_108 *)sub_1412ec440();
    v153 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v154 = (struct s_1439b1210_109 *)sub_141d689a0(v153, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v153)) + 2152)));
    v155 = v152->f0x98_32;
    v152->f0x98_32 = v155 + 1;
    v156 = ((char *)((void *)v152)) + ((int64_t)v155 << 4);
    *(ptr_u *)(((char *)(v156)) + 80) = v154;
    *(ptr_u *)(((char *)(v156)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v154->f0x18_64)), ((struct class_1461fd800 *)(v152)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v154)) + 40)), ((struct class_1461fd800 *)(v152)));
    v157 = (struct s_1439b1210_110 *)sub_1412ec440();
    v158 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v159 = (struct s_1439b1210_111 *)sub_141d689a0(v158, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v158)) + 2232)));
    v160 = v157->f0x98_32;
    v157->f0x98_32 = v160 + 1;
    v161 = ((char *)((void *)v157)) + ((int64_t)v160 << 4);
    *(ptr_u *)(((char *)(v161)) + 80) = v159;
    *(ptr_u *)(((char *)(v161)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v159->f0x18_64)), ((struct class_1461fd800 *)(v157)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v159)) + 40)), ((struct class_1461fd800 *)(v157)));
    v162 = (struct s_1439b1210_112 *)sub_1412ec440();
    v163 = ((char *)((void *)v162)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v163)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v162->f0x160_64)), ((struct class_1461fd800 *)(v163)));
    v162->f0x197_8 = 1;
    v162->f0x195_8 = 0;
    sub_143f69dc0(((struct class_146567010 *)(v2)), 127);
    sub_1412ec180(20, 0, 1);
    v164 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v164 = *(uint8_t *)v164 | 4;
    v165 = ((uint64_t)(((char *)(sub_1412ec440())) + 328));
    v166 = ((struct s_1401457e0_40 *)(*(ptr_u *)v165));
    if (v166 != NULL) {
        v167 = v166->f0x60_64;
        if (v167 != 0) {
            ((fn_t)v167)(((uint64_t)v166 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v166, 104);
    }
    v168 = (struct s_1439b1210_115 *)sub_144f97130(104);
    if (v168 != NULL) {
        v168->f0x50_64 = (uint64_t)sub_1439b3230;
        v168->f0x58_64 = (uint64_t)sub_140004380;
        v168->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v165 = v168;
    sub_1439b3280(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    v169 = ((uint64_t)(sub_1412ec1f0()));
    sub_141902fd0(((void *)(v111)), 2);
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    if (!v112) {
        sub_145d9a9d0(a1, ((struct s_1419ce2c0_1 *)(sub_1412ec440())), 1);
    }
    v170 = v127->f0x54_32;
    v171 = (struct s_141d91ff0_0 *)sub_1412ec440();
    if (v170 == 0) {
        v172 = 250;
    } else {
        v172 = *(uint32_u *)(v127->f0x58_64 + 4);
    }
    sub_141d91ff0(v171, v172);
    v173 = (struct s_1439b1210_117 *)sub_1412ec440();
    v174 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v175 = (struct s_1439b1210_118 *)sub_141d689a0(v174, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v174)) + 2152)));
    v176 = v173->f0x98_32;
    v173->f0x98_32 = v176 + 1;
    v177 = ((char *)((void *)v173)) + ((int64_t)v176 << 4);
    *(ptr_u *)(((char *)(v177)) + 80) = v175;
    *(ptr_u *)(((char *)(v177)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v175->f0x18_64)), ((struct class_1461fd800 *)(v173)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v175)) + 40)), ((struct class_1461fd800 *)(v173)));
    v178 = (struct s_1439b1210_119 *)sub_1412ec440();
    v179 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v180 = (struct s_1439b1210_120 *)sub_141d689a0(v179, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v179)) + 2232)));
    v181 = v178->f0x98_32;
    v178->f0x98_32 = v181 + 1;
    v182 = ((char *)((void *)v178)) + ((int64_t)v181 << 4);
    *(ptr_u *)(((char *)(v182)) + 80) = v180;
    *(ptr_u *)(((char *)(v182)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v180->f0x18_64)), ((struct class_1461fd800 *)(v178)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v180)) + 40)), ((struct class_1461fd800 *)(v178)));
    v183 = (struct s_1439b1210_121 *)sub_1412ec440();
    v184 = ((char *)((void *)v183)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v184)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v183->f0x160_64)), ((struct class_1461fd800 *)(v184)));
    v183->f0x197_8 = 1;
    v183->f0x195_8 = 0;
    sub_143f69dc0(((struct class_146567010 *)(v2)), 128);
    sub_1412ec180(20, 0, 1);
    v185 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v185 = *(uint8_t *)v185 | 4;
    v186 = ((uint64_t)(((char *)(sub_1412ec440())) + 328));
    v187 = ((struct s_1401457e0_40 *)(*(ptr_u *)v186));
    if (v187 != NULL) {
        v188 = v187->f0x60_64;
        if (v188 != 0) {
            ((fn_t)v188)(((uint64_t)v187 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v187, 104);
    }
    v189 = (struct s_1439b1210_124 *)sub_144f97130(104);
    if (v189 != NULL) {
        v189->f0x50_64 = (uint64_t)sub_1439b3230;
        v189->f0x58_64 = (uint64_t)sub_140004380;
        v189->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v186 = v189;
    sub_1439b3290(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    sub_141902fd0(((void *)(v111)), 1);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 200);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 1;
    v190 = (struct s_1439b1210_126 *)sub_1412ec440();
    v191 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v192 = (struct s_1439b1210_127 *)sub_141d689a0(v191, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v191)) + 2152)));
    v193 = v190->f0x98_32;
    v190->f0x98_32 = v193 + 1;
    v194 = ((char *)((void *)v190)) + ((int64_t)v193 << 4);
    *(ptr_u *)(((char *)(v194)) + 80) = v192;
    *(ptr_u *)(((char *)(v194)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v192->f0x18_64)), ((struct class_1461fd800 *)(v190)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v192)) + 40)), ((struct class_1461fd800 *)(v190)));
    v195 = (struct s_1439b1210_128 *)sub_1412ec440();
    v196 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v197 = (struct s_1439b1210_129 *)sub_141d689a0(v196, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v196)) + 2232)));
    v198 = v195->f0x98_32;
    v195->f0x98_32 = v198 + 1;
    v199 = ((char *)((void *)v195)) + ((int64_t)v198 << 4);
    *(ptr_u *)(((char *)(v199)) + 80) = v197;
    *(ptr_u *)(((char *)(v199)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v197->f0x18_64)), ((struct class_1461fd800 *)(v195)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v197)) + 40)), ((struct class_1461fd800 *)(v195)));
    v200 = (struct s_1439b1210_130 *)sub_1412ec440();
    v201 = ((char *)((void *)v200)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v201)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v200->f0x160_64)), ((struct class_1461fd800 *)(v201)));
    v200->f0x197_8 = 1;
    v200->f0x195_8 = 0;
    sub_143f69dc0(((struct class_146567010 *)(v2)), 125);
    v202 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v202 = *(uint8_t *)v202 | 4;
    v203 = ((uint64_t)(((char *)(sub_1412ec440())) + 328));
    v204 = ((struct s_1401457e0_40 *)(*(ptr_u *)v203));
    if (v204 != NULL) {
        v205 = v204->f0x60_64;
        if (v205 != 0) {
            ((fn_t)v205)(((uint64_t)v204 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v204, 104);
    }
    v206 = (struct s_1439b1210_133 *)sub_144f97130(104);
    if (v206 != NULL) {
        v206->f0x50_64 = (uint64_t)sub_1439b3230;
        v206->f0x58_64 = (uint64_t)sub_140004380;
        v206->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v203 = v206;
    sub_1439b32a0(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    sub_141902fd0(((void *)(v169)), 1);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 200);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 1;
    v207 = (struct s_1439b1210_135 *)sub_1412ec440();
    v208 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v209 = (struct s_1439b1210_136 *)sub_141d689a0(v208, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v208)) + 2152)));
    v210 = v207->f0x98_32;
    v207->f0x98_32 = v210 + 1;
    v211 = ((char *)((void *)v207)) + ((int64_t)v210 << 4);
    *(ptr_u *)(((char *)(v211)) + 80) = v209;
    *(ptr_u *)(((char *)(v211)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v209->f0x18_64)), ((struct class_1461fd800 *)(v207)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v209)) + 40)), ((struct class_1461fd800 *)(v207)));
    v212 = (struct s_1439b1210_137 *)sub_1412ec440();
    v213 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v214 = (struct s_1439b1210_138 *)sub_141d689a0(v213, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v213)) + 2232)));
    v215 = v212->f0x98_32;
    v212->f0x98_32 = v215 + 1;
    v216 = ((char *)((void *)v212)) + ((int64_t)v215 << 4);
    *(ptr_u *)(((char *)(v216)) + 80) = v214;
    *(ptr_u *)(((char *)(v216)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v214->f0x18_64)), ((struct class_1461fd800 *)(v212)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v214)) + 40)), ((struct class_1461fd800 *)(v212)));
    v217 = (struct s_1439b1210_139 *)sub_1412ec440();
    v218 = ((char *)((void *)v217)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v218)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v217->f0x160_64)), ((struct class_1461fd800 *)(v218)));
    v217->f0x197_8 = 1;
    v217->f0x195_8 = 0;
    sub_143f69dc0(((struct class_146567010 *)(v2)), 129);
    v219 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v219 = *(uint8_t *)v219 | 4;
    v220 = ((uint64_t)(((char *)(sub_1412ec440())) + 328));
    v221 = ((struct s_1401457e0_40 *)(*(ptr_u *)v220));
    if (v221 != NULL) {
        v222 = v221->f0x60_64;
        if (v222 != 0) {
            ((fn_t)v222)(((uint64_t)v221 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v221, 104);
    }
    v223 = (struct s_1439b1210_142 *)sub_144f97130(104);
    if (v223 != NULL) {
        v223->f0x50_64 = (uint64_t)sub_1439b3230;
        v223->f0x58_64 = (uint64_t)sub_140004380;
        v223->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v220 = v223;
    sub_1439b32b0(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    sub_141902fd0(((void *)(v169)), 1);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 50);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 1;
    v224 = (struct s_1439b1210_144 *)sub_1412ec440();
    v225 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v226 = (struct s_1439b1210_145 *)sub_141d689a0(v225, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v225)) + 2152)));
    v227 = v224->f0x98_32;
    v224->f0x98_32 = v227 + 1;
    v228 = ((char *)((void *)v224)) + ((int64_t)v227 << 4);
    *(ptr_u *)(((char *)(v228)) + 80) = v226;
    *(ptr_u *)(((char *)(v228)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v226->f0x18_64)), ((struct class_1461fd800 *)(v224)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v226)) + 40)), ((struct class_1461fd800 *)(v224)));
    v229 = (struct s_1439b1210_146 *)sub_1412ec440();
    v230 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v231 = (struct s_1439b1210_147 *)sub_141d689a0(v230, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v230)) + 2232)));
    v232 = v229->f0x98_32;
    v229->f0x98_32 = v232 + 1;
    v233 = ((char *)((void *)v229)) + ((int64_t)v232 << 4);
    *(ptr_u *)(((char *)(v233)) + 80) = v231;
    *(ptr_u *)(((char *)(v233)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v231->f0x18_64)), ((struct class_1461fd800 *)(v229)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v231)) + 40)), ((struct class_1461fd800 *)(v229)));
    v234 = (struct s_1439b1210_148 *)sub_1412ec440();
    v235 = ((char *)((void *)v234)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v235)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v234->f0x160_64)), ((struct class_1461fd800 *)(v235)));
    v234->f0x197_8 = 1;
    v234->f0x195_8 = 0;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    sub_143f69dc0(((struct class_146567010 *)(v2)), 123);
    v236 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v236 = *(uint8_t *)v236 | 4;
    v237 = ((uint64_t)(((char *)(sub_1412ec440())) + 328));
    v238 = ((struct s_1401457e0_40 *)(*(ptr_u *)v237));
    if (v238 != NULL) {
        v239 = v238->f0x60_64;
        if (v239 != 0) {
            ((fn_t)v239)(((uint64_t)v238 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v238, 104);
    }
    v240 = (struct s_1439b1210_151 *)sub_144f97130(104);
    if (v240 != NULL) {
        v240->f0x50_64 = (uint64_t)sub_1439b3230;
        v240->f0x58_64 = (uint64_t)sub_140004380;
        v240->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v237 = v240;
    sub_1439b32c0(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    sub_141902fd0(((void *)(v148)), 1);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 200);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 1;
    v241 = (struct s_1439b1210_153 *)sub_1412ec440();
    v242 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v243 = (struct s_1439b1210_154 *)sub_141d689a0(v242, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v242)) + 2152)));
    v244 = v241->f0x98_32;
    v241->f0x98_32 = v244 + 1;
    v245 = ((char *)((void *)v241)) + ((int64_t)v244 << 4);
    *(ptr_u *)(((char *)(v245)) + 80) = v243;
    *(ptr_u *)(((char *)(v245)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v243->f0x18_64)), ((struct class_1461fd800 *)(v241)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v243)) + 40)), ((struct class_1461fd800 *)(v241)));
    v246 = (struct s_1439b1210_155 *)sub_1412ec440();
    v247 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v248 = (struct s_1439b1210_156 *)sub_141d689a0(v247, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v247)) + 2232)));
    v249 = v246->f0x98_32;
    v246->f0x98_32 = v249 + 1;
    v250 = ((char *)((void *)v246)) + ((int64_t)v249 << 4);
    *(ptr_u *)(((char *)(v250)) + 80) = v248;
    *(ptr_u *)(((char *)(v250)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v248->f0x18_64)), ((struct class_1461fd800 *)(v246)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v248)) + 40)), ((struct class_1461fd800 *)(v246)));
    v251 = (struct s_1439b1210_157 *)sub_1412ec440();
    v252 = ((char *)((void *)v251)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v252)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v251->f0x160_64)), ((struct class_1461fd800 *)(v252)));
    v251->f0x197_8 = 1;
    v251->f0x195_8 = 0;
    sub_143f69dc0(((struct class_146567010 *)(v2)), 121);
    v253 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v253 = *(uint8_t *)v253 | 4;
    v254 = ((uint64_t)(((char *)(sub_1412ec440())) + 328));
    v255 = ((struct s_1401457e0_40 *)(*(ptr_u *)v254));
    if (v255 != NULL) {
        v256 = v255->f0x60_64;
        if (v256 != 0) {
            ((fn_t)v256)(((uint64_t)v255 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v255, 104);
    }
    v257 = (struct s_1439b1210_160 *)sub_144f97130(104);
    if (v257 != NULL) {
        v257->f0x50_64 = (uint64_t)sub_1439b3230;
        v257->f0x58_64 = (uint64_t)sub_140004380;
        v257->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v254 = v257;
    sub_1439b32d0(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    sub_141902fd0(((void *)(v148)), 1);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 1000);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 1;
    v258 = (struct s_1439b1210_162 *)sub_1412ec440();
    v259 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v260 = (struct s_1439b1210_163 *)sub_141d689a0(v259, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v259)) + 2152)));
    v261 = v258->f0x98_32;
    v258->f0x98_32 = v261 + 1;
    v262 = ((char *)((void *)v258)) + ((int64_t)v261 << 4);
    *(ptr_u *)(((char *)(v262)) + 80) = v260;
    *(ptr_u *)(((char *)(v262)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v260->f0x18_64)), ((struct class_1461fd800 *)(v258)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v260)) + 40)), ((struct class_1461fd800 *)(v258)));
    v263 = (struct s_1439b1210_164 *)sub_1412ec440();
    v264 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v265 = (struct s_1439b1210_165 *)sub_141d689a0(v264, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v264)) + 2232)));
    v266 = v263->f0x98_32;
    v263->f0x98_32 = v266 + 1;
    v267 = ((char *)((void *)v263)) + ((int64_t)v266 << 4);
    *(ptr_u *)(((char *)(v267)) + 80) = v265;
    *(ptr_u *)(((char *)(v267)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v265->f0x18_64)), ((struct class_1461fd800 *)(v263)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v265)) + 40)), ((struct class_1461fd800 *)(v263)));
    v268 = (struct s_1439b1210_166 *)sub_1412ec440();
    v269 = ((char *)((void *)v268)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v269)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v268->f0x160_64)), ((struct class_1461fd800 *)(v269)));
    v268->f0x197_8 = 1;
    v268->f0x195_8 = 0;
    sub_143f69dc0(((struct class_146567010 *)(v2)), 122);
    v270 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v270 = *(uint8_t *)v270 | 4;
    v271 = ((uint64_t)(((char *)(sub_1412ec440())) + 328));
    v272 = ((struct s_1401457e0_40 *)(*(ptr_u *)v271));
    if (v272 != NULL) {
        v273 = v272->f0x60_64;
        if (v273 != 0) {
            ((fn_t)v273)(((uint64_t)v272 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v272, 104);
    }
    v274 = (struct s_1439b1210_169 *)sub_144f97130(104);
    if (v274 != NULL) {
        v274->f0x50_64 = (uint64_t)sub_1439b3230;
        v274->f0x58_64 = (uint64_t)sub_140004380;
        v274->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v271 = v274;
    sub_1439b32e0(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 0, 0);
    v275 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v275 = *(uint8_t *)v275 | 4;
    sub_1439b32f0(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    v276 = (struct s_1439b1210_171 *)sub_1412ec440();
    v277 = ((char *)((void *)v276)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v277)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v276->f0x160_64)), ((struct class_1461fd800 *)(v277)));
    v276->f0x197_8 = 1;
    v276->f0x195_8 = 0;
    sub_143f69dc0(((struct class_146567010 *)(v2)), 135);
    sub_1439b3300(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 100);
    v278 = (struct s_1439b1210_172 *)sub_1412ec440();
    v279 = ((char *)((void *)v278)) + 192;
    ((void (*)(FD_ANYARGS))sub_141d3f6b0)(v279, 100);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v278->f0x160_64)), ((struct class_1461fd800 *)(v279)));
    v278->f0x197_8 = 1;
    v278->f0x195_8 = 0;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    sub_143f69dc0(((struct class_146567010 *)(v2)), 136);
    sub_1439b3310(((struct s_14179e3c0_0 *)(sub_145b4c420(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 1, 0);
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    v280 = (struct s_1439b1210_174 *)sub_1412ec440();
    v281 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v282 = (struct s_1439b1210_175 *)sub_141d689a0(v281, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v281)) + 2152)));
    v283 = v280->f0x98_32;
    v280->f0x98_32 = v283 + 1;
    v284 = ((char *)((void *)v280)) + ((int64_t)v283 << 4);
    *(ptr_u *)(((char *)(v284)) + 80) = v282;
    *(ptr_u *)(((char *)(v284)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v282->f0x18_64)), ((struct class_1461fd800 *)(v280)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v282)) + 40)), ((struct class_1461fd800 *)(v280)));
    v285 = (struct s_1439b1210_176 *)sub_1412ec440();
    v286 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v287 = (struct s_1439b1210_177 *)sub_141d689a0(v286, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v286)) + 2232)));
    v288 = v285->f0x98_32;
    v285->f0x98_32 = v288 + 1;
    v289 = ((char *)((void *)v285)) + ((int64_t)v288 << 4);
    *(ptr_u *)(((char *)(v289)) + 80) = v287;
    *(ptr_u *)(((char *)(v289)) + 72) = (void *)sub_145003930;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v287->f0x18_64)), ((struct class_1461fd800 *)(v285)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v287)) + 40)), ((struct class_1461fd800 *)(v285)));
    v290 = (struct s_1439b1210_178 *)sub_1412ec440();
    v291 = ((char *)((void *)v290)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v291)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v290->f0x160_64)), ((struct class_1461fd800 *)(v291)));
    v290->f0x197_8 = 1;
    v290->f0x195_8 = 0;
    sub_143f69dc0(((struct class_146567010 *)(v2)), 134);
    sub_1439b3320(((struct s_141f128f0_407 *)(sub_14206a200(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(246);
    sub_1412ec180(246, 0, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    v292 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v292 = *(uint8_t *)v292 | 4;
    return;
}

void sub_1439b3170(struct s_1439bfca0_0 *a1)
{
    sub_1439bfca0(a1); return;
}

void sub_1439b3180(struct s_1439bf2f0_0 *a1)
{
    sub_1439bf2f0(a1); return;
}

void sub_1439b3190(struct s_1439be6f0_0 *a1)
{
    sub_1439be6f0(a1); return;
}

void sub_1439b31a0(struct s_14179e3c0_0 *a1)
{
    sub_1439bddd0(a1); return;
}

void sub_1439b31b0(struct s_1439bd520_0 *a1)
{
    sub_1439bd520(a1); return;
}

int8_t sub_1439b31c0(void)
{
    return *(uint32_u *)(*(uint64_u *)&g_14a951458 + 8884) != 0;
}

void sub_1439b31e0(struct s_1439bcc80_0 *a1)
{
    sub_1439bcc80(a1); return;
}

void sub_1439b31f0(struct s_1439bc3e0_0 *a1)
{
    sub_1439bc3e0(a1); return;
}

int8_t sub_1439b3200(void)
{
    return *(uint32_u *)(*(uint64_u *)&g_14a951458 + 660) != 0;
}

void sub_1439b3220(struct s_1439bbb70_0 *a1)
{
    sub_1439bbb70(a1); return;
}

int8_t sub_1439b3230(void)
{
    return sub_1401323b0();
}

void sub_1439b3240(struct s_14179e3c0_0 *a1)
{
    sub_1439bb270(a1); return;
}

void sub_1439b3250(struct s_1439ba9f0_0 *a1)
{
    sub_1439ba9f0(a1); return;
}

void sub_1439b3260(struct s_1439ba080_0 *a1)
{
    sub_1439ba080(a1); return;
}

void sub_1439b3270(struct s_1439b9710_0 *a1)
{
    sub_1439b9710(a1); return;
}

void sub_1439b3280(struct s_1439b8da0_0 *a1)
{
    sub_1439b8da0(a1); return;
}

void sub_1439b3290(struct s_1439b8430_0 *a1)
{
    sub_1439b8430(a1); return;
}

void sub_1439b32a0(struct s_1439b7ac0_0 *a1)
{
    sub_1439b7ac0(a1); return;
}

void sub_1439b32b0(struct s_1439b7150_0 *a1)
{
    sub_1439b7150(a1); return;
}

void sub_1439b32c0(struct s_1439b67e0_0 *a1)
{
    sub_1439b67e0(a1); return;
}

void sub_1439b32d0(struct s_1439b5e70_0 *a1)
{
    sub_1439b5e70(a1); return;
}

void sub_1439b32e0(struct s_1439b55e0_0 *a1)
{
    sub_1439b55e0(a1); return;
}

void sub_1439b32f0(struct s_1439b4b90_0 *a1)
{
    sub_1439b4b90(a1); return;
}

void sub_1439b3300(struct s_1439b42b0_0 *a1)
{
    sub_1439b42b0(a1); return;
}

void sub_1439b3310(struct s_14179e3c0_0 *a1)
{
    sub_1439b3930(a1); return;
}

void sub_1439b3320(struct s_1439b3330_0 *a1)
{
    sub_1439b3330(a1); return;
}

void sub_1439b3330(struct s_1439b3330_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_1439b3330_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149c3b738));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_144e99020;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1439b3400;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x69e993c8);
    return;
}

int32_t sub_1439b3400(void *a1)
{
    uint64_t rdi;
    struct s_1439b3400_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1439b3400_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1439b3400_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1439b3400_35 *v27;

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
    v3 = (struct s_1439b3400_34 *)v1->f0x138_64;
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
        v9 = (struct s_1439b3400_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1439b3690;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1439b3400_36 *)v1->f0xe0_64;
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
                    sub_1439b3790(v1, v17);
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
                    sub_1439b3790(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1439b3400_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1439b3690(struct s_1439b3690_0 *a1, struct s_1439b3690_1 *a2)
{
    struct s_1439b3690_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1439b3690_32 *)a1->f0x8_64;
    sub_1439b3790(v1, a2->f0x20_32);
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
                    sub_1439b3790(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1439b3790(struct s_1439b3790_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v13;
    int16_t v4, v8, v14;
    struct s_1439b3790_33 *v7;
    void *v9, *v10, *v15, *v16;
    struct s_144e7eea0_0 *v11, *v17;
    struct s_1439b3790_32 *v12;
    int64_t v18;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v4;
        *(uint32_u *)&local_4a[2] = v5;
        if (__builtin_expect(!!(!(v5 > 4)), 0)) {
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            v13 = 0;
            do {
                v14 = *(uint16_u *)(*(uint64_u *)v3 + (v13 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v14 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v15 = (void *)v12->f0x0_64;
                if (v15 != NULL) {
                    v16 = ((char *)(v15)) + v14 * v12->f0x8_32;
                    sub_1426afb50(((struct s_1426afb50_0 *)(((char *)(v16)) + 432)), *(uint64_u *)(((char *)(v16)) + 8) & 0xfffffffffffffff0);
                    sub_144f97c90(((struct class_14651f600 *)(v16)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                }
            continue_b6:
                v13 = v13 + 1;
            } while (v4 != v13);
        } else {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_4a = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        v10 = ((char *)(v9)) + v8 * v7->f0x8_32;
                        sub_1426afb50(((struct s_1426afb50_0 *)(((char *)(v10)) + 432)), *(uint64_u *)(((char *)(v10)) + 8) & 0xfffffffffffffff0);
                        sub_144f97c90(((struct class_14651f600 *)(v10)));
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (__builtin_expect(!!(v11 != NULL), 0)) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        }
        v17 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v18 = *(uint32_u *)&local_4a[6];
        if (((v17 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v17, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v18);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1439b3930(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1439b3930_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149c3b738));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1439b39f0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1439b3a30;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x1c0981ee);
    return;
}

int8_t sub_1439b39f0(struct s_1439b39f0_0 *a1, uint16_t a2)
{
    struct s_1439b39f0_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149c3b738));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_1439b3a30(void *a1)
{
    uint64_t rdi;
    struct s_1439b3a30_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1439b3a30_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1439b3a30_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1439b3a30_35 *v27;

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
    v3 = (struct s_1439b3a30_34 *)v1->f0x138_64;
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
        v9 = (struct s_1439b3a30_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1439b3cc0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1439b3a30_36 *)v1->f0xe0_64;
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
                    sub_1439b3dc0(v1, v17);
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
                    sub_1439b3dc0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1439b3a30_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1439b3cc0(struct s_1439b3cc0_0 *a1, struct s_1439b3cc0_1 *a2)
{
    struct s_1439b3cc0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1439b3cc0_32 *)a1->f0x8_64;
    sub_1439b4070(v1, a2->f0x20_32);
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
                    sub_1439b4070(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1439b3dc0(struct s_1439b3dc0_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v11, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_1439b3dc0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_1439b3dc0_33 *v12;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_1439b3dc0_32 *v21;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140fa26e0(((struct s_140fa26e0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v11 = 0;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                sub_140fa26e0(((struct s_140fa26e0_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            }
        continue_b17:
            v11 = v11 + 1;
        } while (v5 != v11);
        v15 = 1;
        v16 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v17 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (int32_t)a1->f0x110_32 < 5;
        if (v17 == 0) {
            return;
        }
        local_43 = v18;
        v19 = 0;
        v16 = v17;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_140fa26e0(((struct s_140fa26e0_0 *)(((char *)(v23)) + v21->f0x8_32 * v20)));
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v16 = v16 - 1;
                    v19 = v19 - 1;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | (uint8_t)v22) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v25, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v22);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v16);
        v15 = local_43;
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && v15 != 0) {
        if (v16 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v16);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

int32_t sub_1439b4000(struct s_1439b4000_0 *a1, struct s_1439b4000_1 *a2)
{
    struct s_1439b4000_32 *v1;
    struct s_1439b4000_33 *v2;
    uint32_t v3;
    void *v4;
    float v5;

    v1 = (struct s_1439b4000_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 116);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x8_32 != 0) {
        v2 = (struct s_1439b4000_33 *)a1->f0x0_64;
        v3 = v2->f0x4_32;
        if (v3 != v2->f0x0_32) {
            v2->f0x4_32 = v3 + 1;
            *(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)v3 << 2) + 8) = v1->f0x8_32;
        }
    }
    v4 = (void *)a1->f0x10_64;
    v5 = a2->f0x80_f32;
    if (*(float_u *)v4 > v5) {
        *(float_u *)v4 = v5;
        *(uint32_u *)a1->f0x8_64 = a2->f0x14_32;
    }
    return 0;
}

void sub_1439b4070(struct s_1439b4070_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1439b4070_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_1439b4070_32 *v14, *v17;
    int64_t v25;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (!(v3)) {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_140fa26e0(((struct s_140fa26e0_0 *)(((char *)(v15)) + v13 * v14->f0x8_32)));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_140fa26e0(((struct s_140fa26e0_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_140fa26e0(((struct s_140fa26e0_0 *)(((char *)(v20)) + v19 * v17->f0x8_32)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    }
                continue_b11:
                    v18 = v18 + 1;
                } while (v5 != v18);
            } else {
                v21 = 0;
                do {
                    v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v22 << 2)) & v17->f0x30_32) != 0) goto continue_b6;
                    v23 = (void *)v17->f0x0_64;
                    if (v23 != NULL) {
                        sub_140fa26e0(((struct s_140fa26e0_0 *)(((char *)(v23)) + v22 * v17->f0x8_32)));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    }
                continue_b6:
                    v21 = v21 + 1;
                } while (v5 != v21);
            }
        }
        v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v25 = *(uint32_u *)&local_4a[6];
        if (((v24 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v25);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1439b42b0(struct s_1439b42b0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_1439b42b0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149c3b738));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_144e99020;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1439b4380;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xa90b0ef);
    return;
}

int32_t sub_1439b4380(void *a1)
{
    uint64_t rdi;
    struct s_1439b4380_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1439b4380_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1439b4380_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1439b4380_35 *v27;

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
    v3 = (struct s_1439b4380_34 *)v1->f0x138_64;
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
        v9 = (struct s_1439b4380_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1439b4610;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1439b4380_36 *)v1->f0xe0_64;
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
                    sub_1439b4710(v1, v17);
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
                    sub_1439b4710(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1439b4380_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1439b4610(struct s_1439b4610_0 *a1, struct s_1439b4610_1 *a2)
{
    struct s_1439b4610_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1439b4610_32 *)a1->f0x8_64;
    sub_1439b4950(v1, a2->f0x20_32);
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
                    sub_1439b4950(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1439b4710(struct s_1439b4710_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v11, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_1439b4710_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_1439b4710_33 *v12;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_1439b4710_32 *v21;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_14178c210(((struct s_140dfcea0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v11 = 0;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                sub_14178c210(((struct s_140dfcea0_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            }
        continue_b17:
            v11 = v11 + 1;
        } while (v5 != v11);
        v15 = 1;
        v16 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v17 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (int32_t)a1->f0x110_32 < 5;
        if (v17 == 0) {
            return;
        }
        local_43 = v18;
        v19 = 0;
        v16 = v17;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_14178c210(((struct s_140dfcea0_0 *)(((char *)(v23)) + v21->f0x8_32 * v20)));
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v16 = v16 - 1;
                    v19 = v19 - 1;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | (uint8_t)v22) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v25, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v22);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v16);
        v15 = local_43;
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && v15 != 0) {
        if (v16 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v16);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1439b4950(struct s_1439b4950_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1439b4950_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_1439b4950_32 *v14, *v17;
    int64_t v25;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (!(v3)) {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_14178c210(((struct s_140dfcea0_0 *)(((char *)(v15)) + v13 * v14->f0x8_32)));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_14178c210(((struct s_140dfcea0_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_14178c210(((struct s_140dfcea0_0 *)(((char *)(v20)) + v19 * v17->f0x8_32)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    }
                continue_b11:
                    v18 = v18 + 1;
                } while (v5 != v18);
            } else {
                v21 = 0;
                do {
                    v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v22 << 2)) & v17->f0x30_32) != 0) goto continue_b6;
                    v23 = (void *)v17->f0x0_64;
                    if (v23 != NULL) {
                        sub_14178c210(((struct s_140dfcea0_0 *)(((char *)(v23)) + v22 * v17->f0x8_32)));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    }
                continue_b6:
                    v21 = v21 + 1;
                } while (v5 != v21);
            }
        }
        v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v25 = *(uint32_u *)&local_4a[6];
        if (((v24 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v25);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1439b4b90(struct s_1439b4b90_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_1439b4b90_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149c3b738));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_144e99020;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1439b4c60;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xd8e963e0);
    return;
}

int32_t sub_1439b4c60(void *a1)
{
    uint64_t rdi;
    struct s_1439b4c60_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1439b4c60_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1439b4c60_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1439b4c60_35 *v27;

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
    v3 = (struct s_1439b4c60_34 *)v1->f0x138_64;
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
        v9 = (struct s_1439b4c60_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1439b4ef0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1439b4c60_36 *)v1->f0xe0_64;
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
                    sub_1439b4ff0(v1, v17);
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
                    sub_1439b4ff0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1439b4c60_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1439b4ef0(struct s_1439b4ef0_0 *a1, struct s_1439b4ef0_1 *a2)
{
    struct s_1439b4ef0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1439b4ef0_32 *)a1->f0x8_64;
    sub_1439b5390(v1, a2->f0x20_32);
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
                    sub_1439b5390(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1439b4ff0(struct s_1439b4ff0_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_1439b4ff0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_1439b4ff0_33 *v13;
    uint32_t v16, v17, v19;
    struct s_1439b4ff0_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1439b5230(((struct s_1439b5230_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_1439b5230(((struct s_1439b5230_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_1439b5230(((struct s_1439b5230_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

int8_t sub_1439b5230(struct s_1439b5230_0 *a1)
{
    void *v1, *v3;
    struct s_1439b5230_32 *v2;
    uint32_t v4, v5, v6, v10;
    struct class_1466247c0 *v7;
    uint128_t v8;
    struct s_1439b5230_33 *v9;
    struct class_1466247c0 *v11;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_48, &local_58);
    sub_144ec8b40();
    v1 = (void *)sub_140c1a840();
    v2 = (struct s_1439b5230_32 *)sub_140c1a850(v1, a1->f0x699c_32);
    if (v2 != NULL) {
        v3 = (void *)v2->f0xb0_64;
        local_38 = local_58;
        VCALL(v3, 12)(v3, &local_38);
    }
    v5 = a1->f0x69a0_32;
    v4 = a1->f0x699c_32;
    if (!((v4 != 0) ^ (v5 != 0))) {
        return a1->f0x69a0_32 != 0;
    }
    if (v4 == 0) {
        v6 = a1->f0x69a4_32;
        v7 = (struct class_1466247c0 *)sub_144f97130(80);
        if (v7 != NULL) {
            v8 = local_58;
            v7->f0x8_64 = 0;
            v7->f0x10_64 = 0x100000000;
            v7->f0x18_8 = 0;
            v7->vt = ((struct class_1466247c0_vtbl *)((void *)&g_1466247c0));
            *(uint128_t *)(((char *)((void *)v7)) + 32) = v8;
            *(uint128_t *)(((char *)((void *)v7)) + 48) = v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0);
            v7->f0x40_16 = 360;
            v7->f0x42_8 = 1;
        }
        local_60 = (uint64_t)v7;
        v9 = (struct s_1439b5230_33 *)sub_140c1c150(v1, v5, &local_60);
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v10 = v9->f0x140_32;
        }
        a1->f0x699c_32 = v10;
        v11 = (struct class_1466247c0 *)local_60;
        if (v11 != NULL) {
            v11->vt->vf4(v11, 1);
        }
    } else {
        sub_1401f13d0(v1, v4);
        a1->f0x699c_32 = 0;
    }
    return a1->f0x69a0_32 != 0;
}

void sub_1439b5390(struct s_1439b5390_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1439b5390_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_1439b5390_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_1439b5230(((struct s_1439b5230_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_1439b5230(((struct s_1439b5230_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_1439b5230(((struct s_1439b5230_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_1439b5230(((struct s_1439b5230_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1439b55e0(struct s_1439b55e0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_1439b55e0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149c3b738));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_144e99020;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1439b56b0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x499669e3);
    return;
}

int32_t sub_1439b56b0(void *a1)
{
    uint64_t rdi;
    struct s_1439b56b0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1439b56b0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1439b56b0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1439b56b0_35 *v27;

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
    v3 = (struct s_1439b56b0_34 *)v1->f0x138_64;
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
        v9 = (struct s_1439b56b0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1439b5940;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1439b56b0_36 *)v1->f0xe0_64;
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
                    sub_1439b5cf0(v1, v17);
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
                    sub_1439b5cf0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1439b56b0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1439b5940(struct s_1439b5940_0 *a1, struct s_1439b5940_1 *a2)
{
    struct s_1439b5940_32 *v1;
    int32_t v2, v3, v8, v36;
    void *v4, *v12, *v13, *v18, *v19, *v40, *v41, *v46, *v47;
    bool v5, v28, v33;
    uint64_t v6, v9, v15, v30, v34, v37, v43, v49;
    uint16_t v7, v11, v17, v31, v35, v39, v45;
    struct s_1439b5940_34 *v10;
    struct s_144e7eea0_0 *v14, *v20, *v42, *v48;
    struct s_1439b5940_33 *v16;
    uint32_t v21, v22, v23, v24, v25, v26, v27, v29, v32, v50;
    struct s_1439b5940_36 *v38;
    struct s_1439b5940_35 *v44;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_1439b5940_32 *)a1->f0x8_64;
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
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        v13 = ((char *)(v12)) + v11 * v10->f0x8_32;
                        sub_1454bb7b0(*(uint64_u *)(((char *)(v13)) + 8), ((struct s_140d37bb0_0 *)(*(uint64_u *)(((char *)(v13)) + 3080))));
                    }
                }
                v14 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v14 != NULL) {
                    sub_144e7eea0(v14, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v15 = 0;
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            do {
                v17 = *(uint16_u *)(*(uint64_u *)v6 + (v15 << 1));
                if ((~*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & v16->f0x30_32) != 0) goto continue_b6;
                v18 = (void *)v16->f0x0_64;
                if (v18 != NULL) {
                    v19 = ((char *)(v18)) + v17 * v16->f0x8_32;
                    sub_1454bb7b0(*(uint64_u *)(((char *)(v19)) + 8), ((struct s_140d37bb0_0 *)(*(uint64_u *)(((char *)(v19)) + 3080))));
                    v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                }
            continue_b6:
                v15 = v15 + 1;
            } while (v7 != v15);
        }
        v20 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v20 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v20, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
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
            v21 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v21 != 0) break;
        } else {
            v22 = v1->f0x1a0_32;
            v23 = v22 - 1;
            do {
                v24 = v1->f0x1a4_32;
                v25 = v24 + 1;
                v26 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v24 & v23) << 2));
                if (v26 != v25) continue;
                v27 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v24, v25);
                v28 = v24 == v27;
                v29 = v28 ? (uint64_t)v24 : (uint64_t)v27;
                if (!v28) continue;
                v30 = v29 & v23;
                v31 = *(uint16_u *)(v1->f0x1b8_64 + (v30 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v30 << 2)) = v24 + v22;
                v32 = v1->f0x20_32;
                v33 = (uint16_t)v32 > v31;
                v34 = *(uint64_u *)(v33 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v31 - (uint32_t)(uint16_t)(v33 ? 0 : v32)) << 5);
                v35 = *(uint16_u *)(v34 + 8);
                if (v35 != 0) {
                    v36 = v1->f0x110_32;
                    if (v36 > 4) {
                        v37 = 0;
                        do {
                            v38 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                            v39 = *(uint16_u *)(*(uint64_u *)v34 + (v37 << 1));
                            local_58 = v39;
                            if ((~*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) & v38->f0x30_32) == 0) {
                                v40 = (void *)v38->f0x0_64;
                                if (v40 != NULL) {
                                    v41 = ((char *)(v40)) + v39 * v38->f0x8_32;
                                    sub_1454bb7b0(*(uint64_u *)(((char *)(v41)) + 8), ((struct s_140d37bb0_0 *)(*(uint64_u *)(((char *)(v41)) + 3080))));
                                }
                            }
                            v42 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v42 != NULL) {
                                sub_144e7eea0(v42, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v37 = v37 + 1;
                        } while (v35 != v37);
                    } else {
                        v43 = 0;
                        v44 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                        do {
                            v45 = *(uint16_u *)(*(uint64_u *)v34 + (v43 << 1));
                            if ((~*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2)) & v44->f0x30_32) != 0) goto continue_b33;
                            v46 = (void *)v44->f0x0_64;
                            if (v46 != NULL) {
                                v47 = ((char *)(v46)) + v45 * v44->f0x8_32;
                                sub_1454bb7b0(*(uint64_u *)(((char *)(v47)) + 8), ((struct s_140d37bb0_0 *)(*(uint64_u *)(((char *)(v47)) + 3080))));
                                v44 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                            }
                        continue_b33:
                            v43 = v43 + 1;
                        } while (v35 != v43);
                    }
                    v48 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v36 < 5) & (v48 != NULL)) != 0), 1)) {
                        sub_144e7eea0(v48, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v34)), v35);
                    }
                }
                if (!v33) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v31 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v49 = v1->f0xe0_64 + 160;
                v50 = atomic_add32(v49, 0xffffffff);
                break;
            } while (v25 <= v26);
        }
    }
    return;
}

void sub_1439b5cf0(struct s_1439b5cf0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v12;
    uint16_t v4, v8, v14;
    struct s_1439b5cf0_33 *v7;
    void *v9, *v10, *v15, *v16;
    struct s_144e7eea0_0 *v11, *v17;
    struct s_1439b5cf0_32 *v13;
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
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        v10 = ((char *)(v9)) + v8 * v7->f0x8_32;
                        sub_1454bb7b0(*(uint64_u *)(((char *)(v10)) + 8), ((struct s_140d37bb0_0 *)(*(uint64_u *)(((char *)(v10)) + 3080))));
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v12 = 0;
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            do {
                v14 = *(uint16_u *)(*(uint64_u *)v3 + (v12 << 1));
                if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b6;
                v15 = (void *)v13->f0x0_64;
                if (v15 != NULL) {
                    v16 = ((char *)(v15)) + v14 * v13->f0x8_32;
                    sub_1454bb7b0(*(uint64_u *)(((char *)(v16)) + 8), ((struct s_140d37bb0_0 *)(*(uint64_u *)(((char *)(v16)) + 3080))));
                    v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                }
            continue_b6:
                v12 = v12 + 1;
            } while (v4 != v12);
        }
        v17 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v17 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v17, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1439b5e70(struct s_1439b5e70_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_1439b5e70_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149c3b738));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_144e99020;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1439b5f40;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x84580138);
    return;
}

int32_t sub_1439b5f40(void *a1)
{
    uint64_t rdi;
    struct s_1439b5f40_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1439b5f40_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1439b5f40_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1439b5f40_35 *v27;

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
    v3 = (struct s_1439b5f40_34 *)v1->f0x138_64;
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
        v9 = (struct s_1439b5f40_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1439b61d0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1439b5f40_36 *)v1->f0xe0_64;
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
                    sub_1439b62d0(v1, v17);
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
                    sub_1439b62d0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1439b5f40_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1439b61d0(struct s_1439b61d0_0 *a1, struct s_1439b61d0_1 *a2)
{
    struct s_1439b61d0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1439b61d0_32 *)a1->f0x8_64;
    sub_1439b6550(v1, a2->f0x20_32);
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
                    sub_1439b6550(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1439b62d0(struct s_1439b62d0_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v15, v20, v22;
    uint64_t v2, v6, v14, v27;
    void *v3, *v4, *v9, *v10, *v16, *v17, *v25, *v26;
    struct s_1439b62d0_34 *v7;
    struct s_144e7eea0_0 *v11, *v28, *v30;
    int32_t v12, v29;
    struct s_1439b62d0_33 *v13;
    uint32_t v18, v19, v21;
    struct s_1439b62d0_32 *v23;
    uint8_t v24;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        v10 = ((char *)(v9)) + v8 * v7->f0x8_32;
                        sub_140cb09f0(((struct s_1401edbd0_0 *)(((char *)(v10)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v10)) + 8) & 0xfffffffffffffff0)));
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v12 = v1;
                    goto L_b31;
                }
            }
        }
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
        v14 = 0;
        do {
            v15 = *(uint16_u *)(*(uint64_u *)v4 + (v14 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v15 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v16 = (void *)v13->f0x0_64;
            if (v16 != NULL) {
                v17 = ((char *)(v16)) + v15 * v13->f0x8_32;
                sub_140cb09f0(((struct s_1401edbd0_0 *)(((char *)(v17)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v17)) + 8) & 0xfffffffffffffff0)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            }
        continue_b18:
            v14 = v14 + 1;
        } while (v5 != v14);
        v18 = (r13 & 0xffffffffffffff00) | 1;
        v19 = v5;
        v12 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v20 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v20 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v21 = 0;
        v19 = v20;
        do {
            v22 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v21 << 1));
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            *(uint16_u *)local_46 = v22;
            if (__builtin_expect(!!((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0), 0)) {
                v24 = v18;
            } else {
                v25 = (void *)v23->f0x0_64;
                if (v25 == NULL) {
                    v24 = v18;
                } else {
                    v26 = ((char *)(v25)) + v23->f0x8_32 * v22;
                    if ((uint8_t)sub_140cb09f0(((struct s_1401edbd0_0 *)(((char *)(v26)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v26)) + 8) & 0xfffffffffffffff0))) == 0) {
                        v27 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v22 >> 5) << 2);
                        *(uint32_u *)v27 = *(uint32_u *)v27 & rol32(0xfffffffe, (uint8_t)v22 & 0x1f);
                        sub_1450036f0(a1, v22);
                        v24 = 0;
                        v19 = v19 - 1;
                        v21 = v21 - 1;
                    } else {
                        v24 = v18;
                    }
                }
            }
            v28 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v28 == NULL) | v24) == 0) {
                sub_144e7eea0(v28, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v29 = v21 + 1;
            v21 = v29;
        } while ((int32_t)v21 < (int32_t)v19);
        v12 = *(uint32_u *)&local_46[2];
    }
    v30 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v30 != NULL && (uint8_t)v18 != 0) {
        if (v19 != 0) {
            sub_144e7eea0(v30, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v19);
        }
    }
L_b31:
    if (a2 < v12) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1439b6550(struct s_1439b6550_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v13, v20, v24;
    int16_t v5, v9, v14, v21, v25;
    struct s_1439b6550_33 *v8;
    void *v10, *v11, *v16, *v17, *v22, *v23, *v27, *v28;
    struct s_144e7eea0_0 *v12, *v18, *v29;
    struct s_1439b6550_32 *v15, *v19, *v26;
    int64_t v30;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            v11 = ((char *)(v10)) + v9 * v8->f0x8_32;
                            sub_140cb09f0(((struct s_1401edbd0_0 *)(((char *)(v11)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v11)) + 8) & 0xfffffffffffffff0)));
                        }
                    }
                    v12 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v12 != NULL) {
                        sub_144e7eea0(v12, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v13 = 0;
                do {
                    v14 = *(uint16_u *)(*(uint64_u *)v4 + (v13 << 1));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    *(uint16_u *)local_4a = v14;
                    if (__builtin_expect(!!((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2)) & v15->f0x30_32) == 0), 1)) {
                        v16 = (void *)v15->f0x0_64;
                        if (v16 != NULL) {
                            v17 = ((char *)(v16)) + v15->f0x8_32 * v14;
                            if ((uint8_t)sub_140cb09f0(((struct s_1401edbd0_0 *)(((char *)(v17)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v17)) + 8) & 0xfffffffffffffff0))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v14, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v18 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v18 != NULL), 1)) {
                        sub_144e7eea0(v18, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v13 = v13 + 1;
                } while (v5 != v13);
            }
        } else if (v3) {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            v20 = 0;
            do {
                v21 = *(uint16_u *)(*(uint64_u *)v4 + (v20 << 1));
                if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v21 << 2)) & v19->f0x30_32) != 0) goto continue_b30;
                v22 = (void *)v19->f0x0_64;
                if (v22 != NULL) {
                    v23 = ((char *)(v22)) + v21 * v19->f0x8_32;
                    sub_140cb09f0(((struct s_1401edbd0_0 *)(((char *)(v23)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v23)) + 8) & 0xfffffffffffffff0)));
                    v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                }
            continue_b30:
                v20 = v20 + 1;
            } while (v5 != v20);
        } else {
            v24 = 0;
            do {
                v25 = *(uint16_u *)(*(uint64_u *)v4 + (v24 << 1));
                v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                if ((~*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v25 << 2)) & v26->f0x30_32) != 0) goto continue_b8;
                v27 = (void *)v26->f0x0_64;
                if (v27 == NULL) goto continue_b8;
                v28 = ((char *)(v27)) + v26->f0x8_32 * v25;
                if (__builtin_expect(!!((uint8_t)sub_140cb09f0(((struct s_1401edbd0_0 *)(((char *)(v28)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v28)) + 8) & 0xfffffffffffffff0))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v25, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v24 = v24 + 1;
            } while (v5 != v24);
        }
        v29 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v30 = *(uint32_u *)&local_4a[6];
        if (((v29 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v29, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v30);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1439b67e0(struct s_1439b67e0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_1439b67e0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149c3b738));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_144e99020;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1439b68b0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x61c575e7);
    return;
}

int32_t sub_1439b68b0(void *a1)
{
    uint64_t rdi;
    struct s_1439b68b0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1439b68b0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1439b68b0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1439b68b0_35 *v27;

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
    v3 = (struct s_1439b68b0_34 *)v1->f0x138_64;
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
        v9 = (struct s_1439b68b0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1439b6b40;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1439b68b0_36 *)v1->f0xe0_64;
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
                    sub_1439b6c40(v1, v17);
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
                    sub_1439b6c40(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1439b68b0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1439b6b40(struct s_1439b6b40_0 *a1, struct s_1439b6b40_1 *a2)
{
    struct s_1439b6b40_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1439b6b40_32 *)a1->f0x8_64;
    sub_1439b6ec0(v1, a2->f0x20_32);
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
                    sub_1439b6ec0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1439b6c40(struct s_1439b6c40_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v15, v20, v22;
    uint64_t v2, v6, v14, v27;
    void *v3, *v4, *v9, *v10, *v16, *v17, *v25, *v26;
    struct s_1439b6c40_34 *v7;
    struct s_144e7eea0_0 *v11, *v28, *v30;
    int32_t v12, v29;
    struct s_1439b6c40_33 *v13;
    uint32_t v18, v19, v21;
    struct s_1439b6c40_32 *v23;
    uint8_t v24;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        v10 = ((char *)(v9)) + v8 * v7->f0x8_32;
                        sub_140c45770(((struct s_1401edbd0_0 *)(((char *)(v10)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v10)) + 8) & 0xfffffffffffffff0)));
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v12 = v1;
                    goto L_b31;
                }
            }
        }
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
        v14 = 0;
        do {
            v15 = *(uint16_u *)(*(uint64_u *)v4 + (v14 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v15 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v16 = (void *)v13->f0x0_64;
            if (v16 != NULL) {
                v17 = ((char *)(v16)) + v15 * v13->f0x8_32;
                sub_140c45770(((struct s_1401edbd0_0 *)(((char *)(v17)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v17)) + 8) & 0xfffffffffffffff0)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            }
        continue_b18:
            v14 = v14 + 1;
        } while (v5 != v14);
        v18 = (r13 & 0xffffffffffffff00) | 1;
        v19 = v5;
        v12 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v20 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v20 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v21 = 0;
        v19 = v20;
        do {
            v22 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v21 << 1));
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            *(uint16_u *)local_46 = v22;
            if (__builtin_expect(!!((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0), 0)) {
                v24 = v18;
            } else {
                v25 = (void *)v23->f0x0_64;
                if (v25 == NULL) {
                    v24 = v18;
                } else {
                    v26 = ((char *)(v25)) + v23->f0x8_32 * v22;
                    if ((uint8_t)sub_140c45770(((struct s_1401edbd0_0 *)(((char *)(v26)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v26)) + 8) & 0xfffffffffffffff0))) == 0) {
                        v27 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v22 >> 5) << 2);
                        *(uint32_u *)v27 = *(uint32_u *)v27 & rol32(0xfffffffe, (uint8_t)v22 & 0x1f);
                        sub_1450036f0(a1, v22);
                        v24 = 0;
                        v19 = v19 - 1;
                        v21 = v21 - 1;
                    } else {
                        v24 = v18;
                    }
                }
            }
            v28 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v28 == NULL) | v24) == 0) {
                sub_144e7eea0(v28, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v29 = v21 + 1;
            v21 = v29;
        } while ((int32_t)v21 < (int32_t)v19);
        v12 = *(uint32_u *)&local_46[2];
    }
    v30 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v30 != NULL && (uint8_t)v18 != 0) {
        if (v19 != 0) {
            sub_144e7eea0(v30, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v19);
        }
    }
L_b31:
    if (a2 < v12) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1439b6ec0(struct s_1439b6ec0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v13, v20, v24;
    int16_t v5, v9, v14, v21, v25;
    struct s_1439b6ec0_33 *v8;
    void *v10, *v11, *v16, *v17, *v22, *v23, *v27, *v28;
    struct s_144e7eea0_0 *v12, *v18, *v29;
    struct s_1439b6ec0_32 *v15, *v19, *v26;
    int64_t v30;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            v11 = ((char *)(v10)) + v9 * v8->f0x8_32;
                            sub_140c45770(((struct s_1401edbd0_0 *)(((char *)(v11)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v11)) + 8) & 0xfffffffffffffff0)));
                        }
                    }
                    v12 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v12 != NULL) {
                        sub_144e7eea0(v12, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v13 = 0;
                do {
                    v14 = *(uint16_u *)(*(uint64_u *)v4 + (v13 << 1));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    *(uint16_u *)local_4a = v14;
                    if (__builtin_expect(!!((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2)) & v15->f0x30_32) == 0), 1)) {
                        v16 = (void *)v15->f0x0_64;
                        if (v16 != NULL) {
                            v17 = ((char *)(v16)) + v15->f0x8_32 * v14;
                            if ((uint8_t)sub_140c45770(((struct s_1401edbd0_0 *)(((char *)(v17)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v17)) + 8) & 0xfffffffffffffff0))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v14, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v18 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v18 != NULL), 1)) {
                        sub_144e7eea0(v18, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v13 = v13 + 1;
                } while (v5 != v13);
            }
        } else if (v3) {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            v20 = 0;
            do {
                v21 = *(uint16_u *)(*(uint64_u *)v4 + (v20 << 1));
                if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v21 << 2)) & v19->f0x30_32) != 0) goto continue_b30;
                v22 = (void *)v19->f0x0_64;
                if (v22 != NULL) {
                    v23 = ((char *)(v22)) + v21 * v19->f0x8_32;
                    sub_140c45770(((struct s_1401edbd0_0 *)(((char *)(v23)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v23)) + 8) & 0xfffffffffffffff0)));
                    v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                }
            continue_b30:
                v20 = v20 + 1;
            } while (v5 != v20);
        } else {
            v24 = 0;
            do {
                v25 = *(uint16_u *)(*(uint64_u *)v4 + (v24 << 1));
                v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                if ((~*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v25 << 2)) & v26->f0x30_32) != 0) goto continue_b8;
                v27 = (void *)v26->f0x0_64;
                if (v27 == NULL) goto continue_b8;
                v28 = ((char *)(v27)) + v26->f0x8_32 * v25;
                if (__builtin_expect(!!((uint8_t)sub_140c45770(((struct s_1401edbd0_0 *)(((char *)(v28)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v28)) + 8) & 0xfffffffffffffff0))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v25, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v24 = v24 + 1;
            } while (v5 != v24);
        }
        v29 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v30 = *(uint32_u *)&local_4a[6];
        if (((v29 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v29, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v30);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1439b7150(struct s_1439b7150_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_1439b7150_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149c3b738));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_144e99020;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1439b7220;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x348178b8);
    return;
}

int32_t sub_1439b7220(void *a1)
{
    uint64_t rdi;
    struct s_1439b7220_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1439b7220_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1439b7220_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1439b7220_35 *v27;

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
    v3 = (struct s_1439b7220_34 *)v1->f0x138_64;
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
        v9 = (struct s_1439b7220_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1439b74b0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1439b7220_36 *)v1->f0xe0_64;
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
                    sub_1439b75b0(v1, v17);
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
                    sub_1439b75b0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1439b7220_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1439b74b0(struct s_1439b74b0_0 *a1, struct s_1439b74b0_1 *a2)
{
    struct s_1439b74b0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1439b74b0_32 *)a1->f0x8_64;
    sub_1439b7830(v1, a2->f0x20_32);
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
                    sub_1439b7830(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1439b75b0(struct s_1439b75b0_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v15, v20, v22;
    uint64_t v2, v6, v14, v27;
    void *v3, *v4, *v9, *v10, *v16, *v17, *v25, *v26;
    struct s_1439b75b0_34 *v7;
    struct s_144e7eea0_0 *v11, *v28, *v30;
    int32_t v12, v29;
    struct s_1439b75b0_33 *v13;
    uint32_t v18, v19, v21;
    struct s_1439b75b0_32 *v23;
    uint8_t v24;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        v10 = ((char *)(v9)) + v8 * v7->f0x8_32;
                        sub_1453f25b0(((struct s_1401edbd0_0 *)(((char *)(v10)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v10)) + 8) & 0xfffffffffffffff0)));
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v12 = v1;
                    goto L_b31;
                }
            }
        }
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
        v14 = 0;
        do {
            v15 = *(uint16_u *)(*(uint64_u *)v4 + (v14 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v15 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v16 = (void *)v13->f0x0_64;
            if (v16 != NULL) {
                v17 = ((char *)(v16)) + v15 * v13->f0x8_32;
                sub_1453f25b0(((struct s_1401edbd0_0 *)(((char *)(v17)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v17)) + 8) & 0xfffffffffffffff0)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            }
        continue_b18:
            v14 = v14 + 1;
        } while (v5 != v14);
        v18 = (r13 & 0xffffffffffffff00) | 1;
        v19 = v5;
        v12 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v20 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v20 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v21 = 0;
        v19 = v20;
        do {
            v22 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v21 << 1));
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            *(uint16_u *)local_46 = v22;
            if (__builtin_expect(!!((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0), 0)) {
                v24 = v18;
            } else {
                v25 = (void *)v23->f0x0_64;
                if (v25 == NULL) {
                    v24 = v18;
                } else {
                    v26 = ((char *)(v25)) + v23->f0x8_32 * v22;
                    if ((uint8_t)sub_1453f25b0(((struct s_1401edbd0_0 *)(((char *)(v26)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v26)) + 8) & 0xfffffffffffffff0))) == 0) {
                        v27 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v22 >> 5) << 2);
                        *(uint32_u *)v27 = *(uint32_u *)v27 & rol32(0xfffffffe, (uint8_t)v22 & 0x1f);
                        sub_1450036f0(a1, v22);
                        v24 = 0;
                        v19 = v19 - 1;
                        v21 = v21 - 1;
                    } else {
                        v24 = v18;
                    }
                }
            }
            v28 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v28 == NULL) | v24) == 0) {
                sub_144e7eea0(v28, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v29 = v21 + 1;
            v21 = v29;
        } while ((int32_t)v21 < (int32_t)v19);
        v12 = *(uint32_u *)&local_46[2];
    }
    v30 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v30 != NULL && (uint8_t)v18 != 0) {
        if (v19 != 0) {
            sub_144e7eea0(v30, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v19);
        }
    }
L_b31:
    if (a2 < v12) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1439b7830(struct s_1439b7830_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v13, v20, v24;
    int16_t v5, v9, v14, v21, v25;
    struct s_1439b7830_33 *v8;
    void *v10, *v11, *v16, *v17, *v22, *v23, *v27, *v28;
    struct s_144e7eea0_0 *v12, *v18, *v29;
    struct s_1439b7830_32 *v15, *v19, *v26;
    int64_t v30;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            v11 = ((char *)(v10)) + v9 * v8->f0x8_32;
                            sub_1453f25b0(((struct s_1401edbd0_0 *)(((char *)(v11)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v11)) + 8) & 0xfffffffffffffff0)));
                        }
                    }
                    v12 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v12 != NULL) {
                        sub_144e7eea0(v12, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v13 = 0;
                do {
                    v14 = *(uint16_u *)(*(uint64_u *)v4 + (v13 << 1));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    *(uint16_u *)local_4a = v14;
                    if (__builtin_expect(!!((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2)) & v15->f0x30_32) == 0), 1)) {
                        v16 = (void *)v15->f0x0_64;
                        if (v16 != NULL) {
                            v17 = ((char *)(v16)) + v15->f0x8_32 * v14;
                            if ((uint8_t)sub_1453f25b0(((struct s_1401edbd0_0 *)(((char *)(v17)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v17)) + 8) & 0xfffffffffffffff0))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v14, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v18 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v18 != NULL), 1)) {
                        sub_144e7eea0(v18, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v13 = v13 + 1;
                } while (v5 != v13);
            }
        } else if (v3) {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            v20 = 0;
            do {
                v21 = *(uint16_u *)(*(uint64_u *)v4 + (v20 << 1));
                if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v21 << 2)) & v19->f0x30_32) != 0) goto continue_b30;
                v22 = (void *)v19->f0x0_64;
                if (v22 != NULL) {
                    v23 = ((char *)(v22)) + v21 * v19->f0x8_32;
                    sub_1453f25b0(((struct s_1401edbd0_0 *)(((char *)(v23)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v23)) + 8) & 0xfffffffffffffff0)));
                    v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                }
            continue_b30:
                v20 = v20 + 1;
            } while (v5 != v20);
        } else {
            v24 = 0;
            do {
                v25 = *(uint16_u *)(*(uint64_u *)v4 + (v24 << 1));
                v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                if ((~*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v25 << 2)) & v26->f0x30_32) != 0) goto continue_b8;
                v27 = (void *)v26->f0x0_64;
                if (v27 == NULL) goto continue_b8;
                v28 = ((char *)(v27)) + v26->f0x8_32 * v25;
                if (__builtin_expect(!!((uint8_t)sub_1453f25b0(((struct s_1401edbd0_0 *)(((char *)(v28)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v28)) + 8) & 0xfffffffffffffff0))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v25, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v24 = v24 + 1;
            } while (v5 != v24);
        }
        v29 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v30 = *(uint32_u *)&local_4a[6];
        if (((v29 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v29, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v30);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1439b7ac0(struct s_1439b7ac0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_1439b7ac0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149c3b738));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_144e99020;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1439b7b90;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x693afaef);
    return;
}

int32_t sub_1439b7b90(void *a1)
{
    uint64_t rdi;
    struct s_1439b7b90_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1439b7b90_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1439b7b90_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1439b7b90_35 *v27;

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
    v3 = (struct s_1439b7b90_34 *)v1->f0x138_64;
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
        v9 = (struct s_1439b7b90_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1439b7e20;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1439b7b90_36 *)v1->f0xe0_64;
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
                    sub_1439b7f20(v1, v17);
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
                    sub_1439b7f20(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1439b7b90_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1439b7e20(struct s_1439b7e20_0 *a1, struct s_1439b7e20_1 *a2)
{
    struct s_1439b7e20_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1439b7e20_32 *)a1->f0x8_64;
    sub_1439b81a0(v1, a2->f0x20_32);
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
                    sub_1439b81a0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1439b7f20(struct s_1439b7f20_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v15, v20, v22;
    uint64_t v2, v6, v14, v27;
    void *v3, *v4, *v9, *v10, *v16, *v17, *v25, *v26;
    struct s_1439b7f20_34 *v7;
    struct s_144e7eea0_0 *v11, *v28, *v30;
    int32_t v12, v29;
    struct s_1439b7f20_33 *v13;
    uint32_t v18, v19, v21;
    struct s_1439b7f20_32 *v23;
    uint8_t v24;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        v10 = ((char *)(v9)) + v8 * v7->f0x8_32;
                        sub_140dc09a0(((struct s_1401edbd0_0 *)(((char *)(v10)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v10)) + 8) & 0xfffffffffffffff0)));
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v12 = v1;
                    goto L_b31;
                }
            }
        }
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
        v14 = 0;
        do {
            v15 = *(uint16_u *)(*(uint64_u *)v4 + (v14 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v15 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v16 = (void *)v13->f0x0_64;
            if (v16 != NULL) {
                v17 = ((char *)(v16)) + v15 * v13->f0x8_32;
                sub_140dc09a0(((struct s_1401edbd0_0 *)(((char *)(v17)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v17)) + 8) & 0xfffffffffffffff0)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            }
        continue_b18:
            v14 = v14 + 1;
        } while (v5 != v14);
        v18 = (r13 & 0xffffffffffffff00) | 1;
        v19 = v5;
        v12 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v20 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v20 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v21 = 0;
        v19 = v20;
        do {
            v22 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v21 << 1));
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            *(uint16_u *)local_46 = v22;
            if (__builtin_expect(!!((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0), 0)) {
                v24 = v18;
            } else {
                v25 = (void *)v23->f0x0_64;
                if (v25 == NULL) {
                    v24 = v18;
                } else {
                    v26 = ((char *)(v25)) + v23->f0x8_32 * v22;
                    if ((uint8_t)sub_140dc09a0(((struct s_1401edbd0_0 *)(((char *)(v26)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v26)) + 8) & 0xfffffffffffffff0))) == 0) {
                        v27 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v22 >> 5) << 2);
                        *(uint32_u *)v27 = *(uint32_u *)v27 & rol32(0xfffffffe, (uint8_t)v22 & 0x1f);
                        sub_1450036f0(a1, v22);
                        v24 = 0;
                        v19 = v19 - 1;
                        v21 = v21 - 1;
                    } else {
                        v24 = v18;
                    }
                }
            }
            v28 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v28 == NULL) | v24) == 0) {
                sub_144e7eea0(v28, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v29 = v21 + 1;
            v21 = v29;
        } while ((int32_t)v21 < (int32_t)v19);
        v12 = *(uint32_u *)&local_46[2];
    }
    v30 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v30 != NULL && (uint8_t)v18 != 0) {
        if (v19 != 0) {
            sub_144e7eea0(v30, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v19);
        }
    }
L_b31:
    if (a2 < v12) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1439b81a0(struct s_1439b81a0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v13, v20, v24;
    int16_t v5, v9, v14, v21, v25;
    struct s_1439b81a0_33 *v8;
    void *v10, *v11, *v16, *v17, *v22, *v23, *v27, *v28;
    struct s_144e7eea0_0 *v12, *v18, *v29;
    struct s_1439b81a0_32 *v15, *v19, *v26;
    int64_t v30;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            v11 = ((char *)(v10)) + v9 * v8->f0x8_32;
                            sub_140dc09a0(((struct s_1401edbd0_0 *)(((char *)(v11)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v11)) + 8) & 0xfffffffffffffff0)));
                        }
                    }
                    v12 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v12 != NULL) {
                        sub_144e7eea0(v12, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v13 = 0;
                do {
                    v14 = *(uint16_u *)(*(uint64_u *)v4 + (v13 << 1));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    *(uint16_u *)local_4a = v14;
                    if (__builtin_expect(!!((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2)) & v15->f0x30_32) == 0), 1)) {
                        v16 = (void *)v15->f0x0_64;
                        if (v16 != NULL) {
                            v17 = ((char *)(v16)) + v15->f0x8_32 * v14;
                            if ((uint8_t)sub_140dc09a0(((struct s_1401edbd0_0 *)(((char *)(v17)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v17)) + 8) & 0xfffffffffffffff0))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v14, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v18 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v18 != NULL), 1)) {
                        sub_144e7eea0(v18, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v13 = v13 + 1;
                } while (v5 != v13);
            }
        } else if (v3) {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            v20 = 0;
            do {
                v21 = *(uint16_u *)(*(uint64_u *)v4 + (v20 << 1));
                if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v21 << 2)) & v19->f0x30_32) != 0) goto continue_b30;
                v22 = (void *)v19->f0x0_64;
                if (v22 != NULL) {
                    v23 = ((char *)(v22)) + v21 * v19->f0x8_32;
                    sub_140dc09a0(((struct s_1401edbd0_0 *)(((char *)(v23)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v23)) + 8) & 0xfffffffffffffff0)));
                    v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                }
            continue_b30:
                v20 = v20 + 1;
            } while (v5 != v20);
        } else {
            v24 = 0;
            do {
                v25 = *(uint16_u *)(*(uint64_u *)v4 + (v24 << 1));
                v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                if ((~*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v25 << 2)) & v26->f0x30_32) != 0) goto continue_b8;
                v27 = (void *)v26->f0x0_64;
                if (v27 == NULL) goto continue_b8;
                v28 = ((char *)(v27)) + v26->f0x8_32 * v25;
                if (__builtin_expect(!!((uint8_t)sub_140dc09a0(((struct s_1401edbd0_0 *)(((char *)(v28)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v28)) + 8) & 0xfffffffffffffff0))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v25, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v24 = v24 + 1;
            } while (v5 != v24);
        }
        v29 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v30 = *(uint32_u *)&local_4a[6];
        if (((v29 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v29, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v30);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1439b8430(struct s_1439b8430_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_1439b8430_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149c3b738));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_144e99020;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1439b8500;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x793103db);
    return;
}

int32_t sub_1439b8500(void *a1)
{
    uint64_t rdi;
    struct s_1439b8500_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1439b8500_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1439b8500_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1439b8500_35 *v27;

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
    v3 = (struct s_1439b8500_34 *)v1->f0x138_64;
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
        v9 = (struct s_1439b8500_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1439b8790;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1439b8500_36 *)v1->f0xe0_64;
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
                    sub_1439b8890(v1, v17);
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
                    sub_1439b8890(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1439b8500_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1439b8790(struct s_1439b8790_0 *a1, struct s_1439b8790_1 *a2)
{
    struct s_1439b8790_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1439b8790_32 *)a1->f0x8_64;
    sub_1439b8b10(v1, a2->f0x20_32);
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
                    sub_1439b8b10(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1439b8890(struct s_1439b8890_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v15, v20, v22;
    uint64_t v2, v6, v14, v27;
    void *v3, *v4, *v9, *v10, *v16, *v17, *v25, *v26;
    struct s_1439b8890_34 *v7;
    struct s_144e7eea0_0 *v11, *v28, *v30;
    int32_t v12, v29;
    struct s_1439b8890_33 *v13;
    uint32_t v18, v19, v21;
    struct s_1439b8890_32 *v23;
    uint8_t v24;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        v10 = ((char *)(v9)) + v8 * v7->f0x8_32;
                        sub_1401edbd0(((struct s_1401edbd0_0 *)(((char *)(v10)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v10)) + 8) & 0xfffffffffffffff0)));
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v12 = v1;
                    goto L_b31;
                }
            }
        }
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
        v14 = 0;
        do {
            v15 = *(uint16_u *)(*(uint64_u *)v4 + (v14 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v15 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v16 = (void *)v13->f0x0_64;
            if (v16 != NULL) {
                v17 = ((char *)(v16)) + v15 * v13->f0x8_32;
                sub_1401edbd0(((struct s_1401edbd0_0 *)(((char *)(v17)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v17)) + 8) & 0xfffffffffffffff0)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            }
        continue_b18:
            v14 = v14 + 1;
        } while (v5 != v14);
        v18 = (r13 & 0xffffffffffffff00) | 1;
        v19 = v5;
        v12 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v20 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v20 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v21 = 0;
        v19 = v20;
        do {
            v22 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v21 << 1));
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            *(uint16_u *)local_46 = v22;
            if (__builtin_expect(!!((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0), 0)) {
                v24 = v18;
            } else {
                v25 = (void *)v23->f0x0_64;
                if (v25 == NULL) {
                    v24 = v18;
                } else {
                    v26 = ((char *)(v25)) + v23->f0x8_32 * v22;
                    if ((uint8_t)sub_1401edbd0(((struct s_1401edbd0_0 *)(((char *)(v26)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v26)) + 8) & 0xfffffffffffffff0))) == 0) {
                        v27 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v22 >> 5) << 2);
                        *(uint32_u *)v27 = *(uint32_u *)v27 & rol32(0xfffffffe, (uint8_t)v22 & 0x1f);
                        sub_1450036f0(a1, v22);
                        v24 = 0;
                        v19 = v19 - 1;
                        v21 = v21 - 1;
                    } else {
                        v24 = v18;
                    }
                }
            }
            v28 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v28 == NULL) | v24) == 0) {
                sub_144e7eea0(v28, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v29 = v21 + 1;
            v21 = v29;
        } while ((int32_t)v21 < (int32_t)v19);
        v12 = *(uint32_u *)&local_46[2];
    }
    v30 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v30 != NULL && (uint8_t)v18 != 0) {
        if (v19 != 0) {
            sub_144e7eea0(v30, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v19);
        }
    }
L_b31:
    if (a2 < v12) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1439b8b10(struct s_1439b8b10_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v13, v20, v24;
    int16_t v5, v9, v14, v21, v25;
    struct s_1439b8b10_33 *v8;
    void *v10, *v11, *v16, *v17, *v22, *v23, *v27, *v28;
    struct s_144e7eea0_0 *v12, *v18, *v29;
    struct s_1439b8b10_32 *v15, *v19, *v26;
    int64_t v30;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            v11 = ((char *)(v10)) + v9 * v8->f0x8_32;
                            sub_1401edbd0(((struct s_1401edbd0_0 *)(((char *)(v11)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v11)) + 8) & 0xfffffffffffffff0)));
                        }
                    }
                    v12 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v12 != NULL) {
                        sub_144e7eea0(v12, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v13 = 0;
                do {
                    v14 = *(uint16_u *)(*(uint64_u *)v4 + (v13 << 1));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    *(uint16_u *)local_4a = v14;
                    if (__builtin_expect(!!((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2)) & v15->f0x30_32) == 0), 1)) {
                        v16 = (void *)v15->f0x0_64;
                        if (v16 != NULL) {
                            v17 = ((char *)(v16)) + v15->f0x8_32 * v14;
                            if ((uint8_t)sub_1401edbd0(((struct s_1401edbd0_0 *)(((char *)(v17)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v17)) + 8) & 0xfffffffffffffff0))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v14, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v18 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v18 != NULL), 1)) {
                        sub_144e7eea0(v18, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v13 = v13 + 1;
                } while (v5 != v13);
            }
        } else if (v3) {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            v20 = 0;
            do {
                v21 = *(uint16_u *)(*(uint64_u *)v4 + (v20 << 1));
                if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v21 << 2)) & v19->f0x30_32) != 0) goto continue_b30;
                v22 = (void *)v19->f0x0_64;
                if (v22 != NULL) {
                    v23 = ((char *)(v22)) + v21 * v19->f0x8_32;
                    sub_1401edbd0(((struct s_1401edbd0_0 *)(((char *)(v23)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v23)) + 8) & 0xfffffffffffffff0)));
                    v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                }
            continue_b30:
                v20 = v20 + 1;
            } while (v5 != v20);
        } else {
            v24 = 0;
            do {
                v25 = *(uint16_u *)(*(uint64_u *)v4 + (v24 << 1));
                v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                if ((~*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v25 << 2)) & v26->f0x30_32) != 0) goto continue_b8;
                v27 = (void *)v26->f0x0_64;
                if (v27 == NULL) goto continue_b8;
                v28 = ((char *)(v27)) + v26->f0x8_32 * v25;
                if (__builtin_expect(!!((uint8_t)sub_1401edbd0(((struct s_1401edbd0_0 *)(((char *)(v28)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v28)) + 8) & 0xfffffffffffffff0))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v25, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v24 = v24 + 1;
            } while (v5 != v24);
        }
        v29 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v30 = *(uint32_u *)&local_4a[6];
        if (((v29 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v29, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v30);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1439b8da0(struct s_1439b8da0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_1439b8da0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149c3b738));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_144e99020;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1439b8e70;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x8a779957);
    return;
}

int32_t sub_1439b8e70(void *a1)
{
    uint64_t rdi;
    struct s_1439b8e70_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1439b8e70_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1439b8e70_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1439b8e70_35 *v27;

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
    v3 = (struct s_1439b8e70_34 *)v1->f0x138_64;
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
        v9 = (struct s_1439b8e70_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1439b9100;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1439b8e70_36 *)v1->f0xe0_64;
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
                    sub_1439b9200(v1, v17);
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
                    sub_1439b9200(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1439b8e70_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1439b9100(struct s_1439b9100_0 *a1, struct s_1439b9100_1 *a2)
{
    struct s_1439b9100_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1439b9100_32 *)a1->f0x8_64;
    sub_1439b9480(v1, a2->f0x20_32);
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
                    sub_1439b9480(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1439b9200(struct s_1439b9200_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v15, v20, v22;
    uint64_t v2, v6, v14, v27;
    void *v3, *v4, *v9, *v10, *v16, *v17, *v25, *v26;
    struct s_1439b9200_34 *v7;
    struct s_144e7eea0_0 *v11, *v28, *v30;
    int32_t v12, v29;
    struct s_1439b9200_33 *v13;
    uint32_t v18, v19, v21;
    struct s_1439b9200_32 *v23;
    uint8_t v24;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        v10 = ((char *)(v9)) + v8 * v7->f0x8_32;
                        sub_140c4efb0(((struct s_140c4efb0_0 *)(((char *)(v10)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v10)) + 8) & 0xfffffffffffffff0)));
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v12 = v1;
                    goto L_b31;
                }
            }
        }
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
        v14 = 0;
        do {
            v15 = *(uint16_u *)(*(uint64_u *)v4 + (v14 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v15 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v16 = (void *)v13->f0x0_64;
            if (v16 != NULL) {
                v17 = ((char *)(v16)) + v15 * v13->f0x8_32;
                sub_140c4efb0(((struct s_140c4efb0_0 *)(((char *)(v17)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v17)) + 8) & 0xfffffffffffffff0)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            }
        continue_b18:
            v14 = v14 + 1;
        } while (v5 != v14);
        v18 = (r13 & 0xffffffffffffff00) | 1;
        v19 = v5;
        v12 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v20 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v20 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v21 = 0;
        v19 = v20;
        do {
            v22 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v21 << 1));
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            *(uint16_u *)local_46 = v22;
            if (__builtin_expect(!!((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0), 0)) {
                v24 = v18;
            } else {
                v25 = (void *)v23->f0x0_64;
                if (v25 == NULL) {
                    v24 = v18;
                } else {
                    v26 = ((char *)(v25)) + v23->f0x8_32 * v22;
                    if ((uint8_t)sub_140c4efb0(((struct s_140c4efb0_0 *)(((char *)(v26)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v26)) + 8) & 0xfffffffffffffff0))) == 0) {
                        v27 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v22 >> 5) << 2);
                        *(uint32_u *)v27 = *(uint32_u *)v27 & rol32(0xfffffffe, (uint8_t)v22 & 0x1f);
                        sub_1450036f0(a1, v22);
                        v24 = 0;
                        v19 = v19 - 1;
                        v21 = v21 - 1;
                    } else {
                        v24 = v18;
                    }
                }
            }
            v28 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v28 == NULL) | v24) == 0) {
                sub_144e7eea0(v28, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v29 = v21 + 1;
            v21 = v29;
        } while ((int32_t)v21 < (int32_t)v19);
        v12 = *(uint32_u *)&local_46[2];
    }
    v30 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v30 != NULL && (uint8_t)v18 != 0) {
        if (v19 != 0) {
            sub_144e7eea0(v30, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v19);
        }
    }
L_b31:
    if (a2 < v12) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1439b9480(struct s_1439b9480_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v13, v20, v24;
    int16_t v5, v9, v14, v21, v25;
    struct s_1439b9480_33 *v8;
    void *v10, *v11, *v16, *v17, *v22, *v23, *v27, *v28;
    struct s_144e7eea0_0 *v12, *v18, *v29;
    struct s_1439b9480_32 *v15, *v19, *v26;
    int64_t v30;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            v11 = ((char *)(v10)) + v9 * v8->f0x8_32;
                            sub_140c4efb0(((struct s_140c4efb0_0 *)(((char *)(v11)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v11)) + 8) & 0xfffffffffffffff0)));
                        }
                    }
                    v12 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v12 != NULL) {
                        sub_144e7eea0(v12, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v13 = 0;
                do {
                    v14 = *(uint16_u *)(*(uint64_u *)v4 + (v13 << 1));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    *(uint16_u *)local_4a = v14;
                    if (__builtin_expect(!!((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2)) & v15->f0x30_32) == 0), 1)) {
                        v16 = (void *)v15->f0x0_64;
                        if (v16 != NULL) {
                            v17 = ((char *)(v16)) + v15->f0x8_32 * v14;
                            if ((uint8_t)sub_140c4efb0(((struct s_140c4efb0_0 *)(((char *)(v17)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v17)) + 8) & 0xfffffffffffffff0))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v14, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v18 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v18 != NULL), 1)) {
                        sub_144e7eea0(v18, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v13 = v13 + 1;
                } while (v5 != v13);
            }
        } else if (v3) {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            v20 = 0;
            do {
                v21 = *(uint16_u *)(*(uint64_u *)v4 + (v20 << 1));
                if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v21 << 2)) & v19->f0x30_32) != 0) goto continue_b30;
                v22 = (void *)v19->f0x0_64;
                if (v22 != NULL) {
                    v23 = ((char *)(v22)) + v21 * v19->f0x8_32;
                    sub_140c4efb0(((struct s_140c4efb0_0 *)(((char *)(v23)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v23)) + 8) & 0xfffffffffffffff0)));
                    v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                }
            continue_b30:
                v20 = v20 + 1;
            } while (v5 != v20);
        } else {
            v24 = 0;
            do {
                v25 = *(uint16_u *)(*(uint64_u *)v4 + (v24 << 1));
                v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                if ((~*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v25 << 2)) & v26->f0x30_32) != 0) goto continue_b8;
                v27 = (void *)v26->f0x0_64;
                if (v27 == NULL) goto continue_b8;
                v28 = ((char *)(v27)) + v26->f0x8_32 * v25;
                if (__builtin_expect(!!((uint8_t)sub_140c4efb0(((struct s_140c4efb0_0 *)(((char *)(v28)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v28)) + 8) & 0xfffffffffffffff0))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v25, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v24 = v24 + 1;
            } while (v5 != v24);
        }
        v29 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v30 = *(uint32_u *)&local_4a[6];
        if (((v29 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v29, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v30);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1439b9710(struct s_1439b9710_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_1439b9710_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149c3b738));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_144e99020;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1439b97e0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xdc24d356);
    return;
}

int32_t sub_1439b97e0(void *a1)
{
    uint64_t rdi;
    struct s_1439b97e0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1439b97e0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1439b97e0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1439b97e0_35 *v27;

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
    v3 = (struct s_1439b97e0_34 *)v1->f0x138_64;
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
        v9 = (struct s_1439b97e0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1439b9a70;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1439b97e0_36 *)v1->f0xe0_64;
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
                    sub_1439b9b70(v1, v17);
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
                    sub_1439b9b70(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1439b97e0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1439b9a70(struct s_1439b9a70_0 *a1, struct s_1439b9a70_1 *a2)
{
    struct s_1439b9a70_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1439b9a70_32 *)a1->f0x8_64;
    sub_1439b9df0(v1, a2->f0x20_32);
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
                    sub_1439b9df0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1439b9b70(struct s_1439b9b70_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v15, v20, v22;
    uint64_t v2, v6, v14, v27;
    void *v3, *v4, *v9, *v10, *v16, *v17, *v25, *v26;
    struct s_1439b9b70_34 *v7;
    struct s_144e7eea0_0 *v11, *v28, *v30;
    int32_t v12, v29;
    struct s_1439b9b70_33 *v13;
    uint32_t v18, v19, v21;
    struct s_1439b9b70_32 *v23;
    uint8_t v24;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        v10 = ((char *)(v9)) + v8 * v7->f0x8_32;
                        sub_14062c2a0(((struct s_14062c2a0_0 *)(((char *)(v10)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v10)) + 8) & 0xfffffffffffffff0)));
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v12 = v1;
                    goto L_b31;
                }
            }
        }
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
        v14 = 0;
        do {
            v15 = *(uint16_u *)(*(uint64_u *)v4 + (v14 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v15 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v16 = (void *)v13->f0x0_64;
            if (v16 != NULL) {
                v17 = ((char *)(v16)) + v15 * v13->f0x8_32;
                sub_14062c2a0(((struct s_14062c2a0_0 *)(((char *)(v17)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v17)) + 8) & 0xfffffffffffffff0)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            }
        continue_b18:
            v14 = v14 + 1;
        } while (v5 != v14);
        v18 = (r13 & 0xffffffffffffff00) | 1;
        v19 = v5;
        v12 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v20 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v20 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v21 = 0;
        v19 = v20;
        do {
            v22 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v21 << 1));
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            *(uint16_u *)local_46 = v22;
            if (__builtin_expect(!!((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0), 0)) {
                v24 = v18;
            } else {
                v25 = (void *)v23->f0x0_64;
                if (v25 == NULL) {
                    v24 = v18;
                } else {
                    v26 = ((char *)(v25)) + v23->f0x8_32 * v22;
                    if ((uint8_t)sub_14062c2a0(((struct s_14062c2a0_0 *)(((char *)(v26)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v26)) + 8) & 0xfffffffffffffff0))) == 0) {
                        v27 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v22 >> 5) << 2);
                        *(uint32_u *)v27 = *(uint32_u *)v27 & rol32(0xfffffffe, (uint8_t)v22 & 0x1f);
                        sub_1450036f0(a1, v22);
                        v24 = 0;
                        v19 = v19 - 1;
                        v21 = v21 - 1;
                    } else {
                        v24 = v18;
                    }
                }
            }
            v28 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v28 == NULL) | v24) == 0) {
                sub_144e7eea0(v28, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v29 = v21 + 1;
            v21 = v29;
        } while ((int32_t)v21 < (int32_t)v19);
        v12 = *(uint32_u *)&local_46[2];
    }
    v30 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v30 != NULL && (uint8_t)v18 != 0) {
        if (v19 != 0) {
            sub_144e7eea0(v30, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v19);
        }
    }
L_b31:
    if (a2 < v12) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1439b9df0(struct s_1439b9df0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v13, v20, v24;
    int16_t v5, v9, v14, v21, v25;
    struct s_1439b9df0_33 *v8;
    void *v10, *v11, *v16, *v17, *v22, *v23, *v27, *v28;
    struct s_144e7eea0_0 *v12, *v18, *v29;
    struct s_1439b9df0_32 *v15, *v19, *v26;
    int64_t v30;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            v11 = ((char *)(v10)) + v9 * v8->f0x8_32;
                            sub_14062c2a0(((struct s_14062c2a0_0 *)(((char *)(v11)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v11)) + 8) & 0xfffffffffffffff0)));
                        }
                    }
                    v12 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v12 != NULL) {
                        sub_144e7eea0(v12, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v13 = 0;
                do {
                    v14 = *(uint16_u *)(*(uint64_u *)v4 + (v13 << 1));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    *(uint16_u *)local_4a = v14;
                    if (__builtin_expect(!!((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2)) & v15->f0x30_32) == 0), 1)) {
                        v16 = (void *)v15->f0x0_64;
                        if (v16 != NULL) {
                            v17 = ((char *)(v16)) + v15->f0x8_32 * v14;
                            if ((uint8_t)sub_14062c2a0(((struct s_14062c2a0_0 *)(((char *)(v17)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v17)) + 8) & 0xfffffffffffffff0))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v14, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v18 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v18 != NULL), 1)) {
                        sub_144e7eea0(v18, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v13 = v13 + 1;
                } while (v5 != v13);
            }
        } else if (v3) {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            v20 = 0;
            do {
                v21 = *(uint16_u *)(*(uint64_u *)v4 + (v20 << 1));
                if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v21 << 2)) & v19->f0x30_32) != 0) goto continue_b30;
                v22 = (void *)v19->f0x0_64;
                if (v22 != NULL) {
                    v23 = ((char *)(v22)) + v21 * v19->f0x8_32;
                    sub_14062c2a0(((struct s_14062c2a0_0 *)(((char *)(v23)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v23)) + 8) & 0xfffffffffffffff0)));
                    v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                }
            continue_b30:
                v20 = v20 + 1;
            } while (v5 != v20);
        } else {
            v24 = 0;
            do {
                v25 = *(uint16_u *)(*(uint64_u *)v4 + (v24 << 1));
                v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                if ((~*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v25 << 2)) & v26->f0x30_32) != 0) goto continue_b8;
                v27 = (void *)v26->f0x0_64;
                if (v27 == NULL) goto continue_b8;
                v28 = ((char *)(v27)) + v26->f0x8_32 * v25;
                if (__builtin_expect(!!((uint8_t)sub_14062c2a0(((struct s_14062c2a0_0 *)(((char *)(v28)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v28)) + 8) & 0xfffffffffffffff0))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v25, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v24 = v24 + 1;
            } while (v5 != v24);
        }
        v29 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v30 = *(uint32_u *)&local_4a[6];
        if (((v29 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v29, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v30);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1439ba080(struct s_1439ba080_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_1439ba080_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149c3b738));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_144e99020;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1439ba150;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xb694126c);
    return;
}

int32_t sub_1439ba150(void *a1)
{
    uint64_t rdi;
    struct s_1439ba150_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1439ba150_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1439ba150_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1439ba150_35 *v27;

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
    v3 = (struct s_1439ba150_34 *)v1->f0x138_64;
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
        v9 = (struct s_1439ba150_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1439ba3e0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1439ba150_36 *)v1->f0xe0_64;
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
                    sub_1439ba4e0(v1, v17);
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
                    sub_1439ba4e0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1439ba150_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1439ba3e0(struct s_1439ba3e0_0 *a1, struct s_1439ba3e0_1 *a2)
{
    struct s_1439ba3e0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1439ba3e0_32 *)a1->f0x8_64;
    sub_1439ba760(v1, a2->f0x20_32);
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
                    sub_1439ba760(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1439ba4e0(struct s_1439ba4e0_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v15, v20, v22;
    uint64_t v2, v6, v14, v27;
    void *v3, *v4, *v9, *v10, *v16, *v17, *v25, *v26;
    struct s_1439ba4e0_34 *v7;
    struct s_144e7eea0_0 *v11, *v28, *v30;
    int32_t v12, v29;
    struct s_1439ba4e0_33 *v13;
    uint32_t v18, v19, v21;
    struct s_1439ba4e0_32 *v23;
    uint8_t v24;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        v10 = ((char *)(v9)) + v8 * v7->f0x8_32;
                        sub_140968760(((struct s_140968760_0 *)(((char *)(v10)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v10)) + 8) & 0xfffffffffffffff0)));
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v12 = v1;
                    goto L_b31;
                }
            }
        }
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
        v14 = 0;
        do {
            v15 = *(uint16_u *)(*(uint64_u *)v4 + (v14 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v15 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v16 = (void *)v13->f0x0_64;
            if (v16 != NULL) {
                v17 = ((char *)(v16)) + v15 * v13->f0x8_32;
                sub_140968760(((struct s_140968760_0 *)(((char *)(v17)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v17)) + 8) & 0xfffffffffffffff0)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            }
        continue_b18:
            v14 = v14 + 1;
        } while (v5 != v14);
        v18 = (r13 & 0xffffffffffffff00) | 1;
        v19 = v5;
        v12 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v20 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v20 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v21 = 0;
        v19 = v20;
        do {
            v22 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v21 << 1));
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            *(uint16_u *)local_46 = v22;
            if (__builtin_expect(!!((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0), 0)) {
                v24 = v18;
            } else {
                v25 = (void *)v23->f0x0_64;
                if (v25 == NULL) {
                    v24 = v18;
                } else {
                    v26 = ((char *)(v25)) + v23->f0x8_32 * v22;
                    if ((uint8_t)sub_140968760(((struct s_140968760_0 *)(((char *)(v26)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v26)) + 8) & 0xfffffffffffffff0))) == 0) {
                        v27 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v22 >> 5) << 2);
                        *(uint32_u *)v27 = *(uint32_u *)v27 & rol32(0xfffffffe, (uint8_t)v22 & 0x1f);
                        sub_1450036f0(a1, v22);
                        v24 = 0;
                        v19 = v19 - 1;
                        v21 = v21 - 1;
                    } else {
                        v24 = v18;
                    }
                }
            }
            v28 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v28 == NULL) | v24) == 0) {
                sub_144e7eea0(v28, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v29 = v21 + 1;
            v21 = v29;
        } while ((int32_t)v21 < (int32_t)v19);
        v12 = *(uint32_u *)&local_46[2];
    }
    v30 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v30 != NULL && (uint8_t)v18 != 0) {
        if (v19 != 0) {
            sub_144e7eea0(v30, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v19);
        }
    }
L_b31:
    if (a2 < v12) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1439ba760(struct s_1439ba760_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v13, v20, v24;
    int16_t v5, v9, v14, v21, v25;
    struct s_1439ba760_33 *v8;
    void *v10, *v11, *v16, *v17, *v22, *v23, *v27, *v28;
    struct s_144e7eea0_0 *v12, *v18, *v29;
    struct s_1439ba760_32 *v15, *v19, *v26;
    int64_t v30;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            v11 = ((char *)(v10)) + v9 * v8->f0x8_32;
                            sub_140968760(((struct s_140968760_0 *)(((char *)(v11)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v11)) + 8) & 0xfffffffffffffff0)));
                        }
                    }
                    v12 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v12 != NULL) {
                        sub_144e7eea0(v12, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v13 = 0;
                do {
                    v14 = *(uint16_u *)(*(uint64_u *)v4 + (v13 << 1));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    *(uint16_u *)local_4a = v14;
                    if (__builtin_expect(!!((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2)) & v15->f0x30_32) == 0), 1)) {
                        v16 = (void *)v15->f0x0_64;
                        if (v16 != NULL) {
                            v17 = ((char *)(v16)) + v15->f0x8_32 * v14;
                            if ((uint8_t)sub_140968760(((struct s_140968760_0 *)(((char *)(v17)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v17)) + 8) & 0xfffffffffffffff0))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v14, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v18 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v18 != NULL), 1)) {
                        sub_144e7eea0(v18, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v13 = v13 + 1;
                } while (v5 != v13);
            }
        } else if (v3) {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            v20 = 0;
            do {
                v21 = *(uint16_u *)(*(uint64_u *)v4 + (v20 << 1));
                if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v21 << 2)) & v19->f0x30_32) != 0) goto continue_b30;
                v22 = (void *)v19->f0x0_64;
                if (v22 != NULL) {
                    v23 = ((char *)(v22)) + v21 * v19->f0x8_32;
                    sub_140968760(((struct s_140968760_0 *)(((char *)(v23)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v23)) + 8) & 0xfffffffffffffff0)));
                    v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                }
            continue_b30:
                v20 = v20 + 1;
            } while (v5 != v20);
        } else {
            v24 = 0;
            do {
                v25 = *(uint16_u *)(*(uint64_u *)v4 + (v24 << 1));
                v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                if ((~*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v25 << 2)) & v26->f0x30_32) != 0) goto continue_b8;
                v27 = (void *)v26->f0x0_64;
                if (v27 == NULL) goto continue_b8;
                v28 = ((char *)(v27)) + v26->f0x8_32 * v25;
                if (__builtin_expect(!!((uint8_t)sub_140968760(((struct s_140968760_0 *)(((char *)(v28)) + 0x6440)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v28)) + 8) & 0xfffffffffffffff0))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v25, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v24 = v24 + 1;
            } while (v5 != v24);
        }
        v29 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v30 = *(uint32_u *)&local_4a[6];
        if (((v29 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v29, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v30);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1439ba9f0(struct s_1439ba9f0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_1439ba9f0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149c3b738));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_144e99020;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1439baac0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xe0d18e61);
    return;
}

int32_t sub_1439baac0(void *a1)
{
    uint64_t rdi;
    struct s_1439baac0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1439baac0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1439baac0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1439baac0_35 *v27;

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
    v3 = (struct s_1439baac0_34 *)v1->f0x138_64;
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
        v9 = (struct s_1439baac0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1439bad50;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1439baac0_36 *)v1->f0xe0_64;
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
                    sub_1439bb100(v1, v17);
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
                    sub_1439bb100(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1439baac0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1439bad50(struct s_1439bad50_0 *a1, struct s_1439bad50_1 *a2)
{
    struct s_1439bad50_32 *v1;
    int32_t v2, v3, v8, v36;
    void *v4, *v12, *v13, *v18, *v19, *v40, *v41, *v46, *v47;
    bool v5, v28, v33;
    uint64_t v6, v9, v16, v30, v34, v37, v44, v49;
    uint16_t v7, v11, v17, v31, v35, v39, v45;
    struct s_1439bad50_34 *v10;
    struct s_144e7eea0_0 *v14, *v20, *v42, *v48;
    struct s_1439bad50_33 *v15;
    uint32_t v21, v22, v23, v24, v25, v26, v27, v29, v32, v50;
    struct s_1439bad50_36 *v38;
    struct s_1439bad50_35 *v43;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_1439bad50_32 *)a1->f0x8_64;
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
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        v13 = ((char *)(v12)) + v11 * v10->f0x8_32;
                        sub_144f98320(((struct s_1401edbd0_0 *)(((char *)(v13)) + 0x6440)), ((struct s_144f98320_1 *)(v13)));
                    }
                }
                v14 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v14 != NULL) {
                    sub_144e7eea0(v14, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            v16 = 0;
            do {
                v17 = *(uint16_u *)(*(uint64_u *)v6 + (v16 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v17 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v18 = (void *)v15->f0x0_64;
                if (v18 != NULL) {
                    v19 = ((char *)(v18)) + v17 * v15->f0x8_32;
                    sub_144f98320(((struct s_1401edbd0_0 *)(((char *)(v19)) + 0x6440)), ((struct s_144f98320_1 *)(v19)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                }
            continue_b6:
                v16 = v16 + 1;
            } while (v7 != v16);
        }
        v20 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v20 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v20, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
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
            v21 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v21 != 0) break;
        } else {
            v22 = v1->f0x1a0_32;
            v23 = v22 - 1;
            do {
                v24 = v1->f0x1a4_32;
                v25 = v24 + 1;
                v26 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v24 & v23) << 2));
                if (v26 != v25) continue;
                v27 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v24, v25);
                v28 = v24 == v27;
                v29 = v28 ? (uint64_t)v24 : (uint64_t)v27;
                if (!v28) continue;
                v30 = v29 & v23;
                v31 = *(uint16_u *)(v1->f0x1b8_64 + (v30 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v30 << 2)) = v24 + v22;
                v32 = v1->f0x20_32;
                v33 = (uint16_t)v32 > v31;
                v34 = *(uint64_u *)(v33 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v31 - (uint32_t)(uint16_t)(v33 ? 0 : v32)) << 5);
                v35 = *(uint16_u *)(v34 + 8);
                if (v35 != 0) {
                    v36 = v1->f0x110_32;
                    if (__builtin_expect(!!(v36 > 4), 0)) {
                        v37 = 0;
                        do {
                            v38 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                            v39 = *(uint16_u *)(*(uint64_u *)v34 + (v37 << 1));
                            local_58 = v39;
                            if ((~*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) & v38->f0x30_32) == 0) {
                                v40 = (void *)v38->f0x0_64;
                                if (v40 != NULL) {
                                    v41 = ((char *)(v40)) + v39 * v38->f0x8_32;
                                    sub_144f98320(((struct s_1401edbd0_0 *)(((char *)(v41)) + 0x6440)), ((struct s_144f98320_1 *)(v41)));
                                }
                            }
                            v42 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v42 != NULL) {
                                sub_144e7eea0(v42, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v37 = v37 + 1;
                        } while (v35 != v37);
                    } else {
                        v43 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                        v44 = 0;
                        do {
                            v45 = *(uint16_u *)(*(uint64_u *)v34 + (v44 << 1));
                            if ((~*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v45 << 2)) & v43->f0x30_32) != 0) goto continue_b33;
                            v46 = (void *)v43->f0x0_64;
                            if (v46 != NULL) {
                                v47 = ((char *)(v46)) + v45 * v43->f0x8_32;
                                sub_144f98320(((struct s_1401edbd0_0 *)(((char *)(v47)) + 0x6440)), ((struct s_144f98320_1 *)(v47)));
                                v43 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                            }
                        continue_b33:
                            v44 = v44 + 1;
                        } while (v35 != v44);
                    }
                    v48 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v36 < 5) & (v48 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v48, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v34)), v35);
                    }
                }
                if (!v33) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v31 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v49 = v1->f0xe0_64 + 160;
                v50 = atomic_add32(v49, 0xffffffff);
                break;
            } while (v25 <= v26);
        }
    }
    return;
}

void sub_1439bb100(struct s_1439bb100_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v13;
    uint16_t v4, v8, v14;
    struct s_1439bb100_33 *v7;
    void *v9, *v10, *v15, *v16;
    struct s_144e7eea0_0 *v11, *v17;
    struct s_1439bb100_32 *v12;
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
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        v10 = ((char *)(v9)) + v8 * v7->f0x8_32;
                        sub_144f98320(((struct s_1401edbd0_0 *)(((char *)(v10)) + 0x6440)), ((struct s_144f98320_1 *)(v10)));
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            v13 = 0;
            do {
                v14 = *(uint16_u *)(*(uint64_u *)v3 + (v13 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v14 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v15 = (void *)v12->f0x0_64;
                if (v15 != NULL) {
                    v16 = ((char *)(v15)) + v14 * v12->f0x8_32;
                    sub_144f98320(((struct s_1401edbd0_0 *)(((char *)(v16)) + 0x6440)), ((struct s_144f98320_1 *)(v16)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                }
            continue_b6:
                v13 = v13 + 1;
            } while (v4 != v13);
        }
        v17 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v17 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v17, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1439bb270(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1439bb270_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149c3b738));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1439b39f0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1439bb330;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x33b8961d);
    return;
}

int32_t sub_1439bb330(void *a1)
{
    uint64_t rdi;
    struct s_1439bb330_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1439bb330_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1439bb330_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1439bb330_35 *v27;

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
    v3 = (struct s_1439bb330_34 *)v1->f0x138_64;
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
        v9 = (struct s_1439bb330_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1439bb5c0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1439bb330_36 *)v1->f0xe0_64;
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
                    sub_1439bb6c0(v1, v17);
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
                    sub_1439bb6c0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1439bb330_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1439bb5c0(struct s_1439bb5c0_0 *a1, struct s_1439bb5c0_1 *a2)
{
    struct s_1439bb5c0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1439bb5c0_32 *)a1->f0x8_64;
    sub_1439bb920(v1, a2->f0x20_32);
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
                    sub_1439bb920(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1439bb6c0(struct s_1439bb6c0_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v12, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_1439bb6c0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_1439bb6c0_33 *v11;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_1439bb6c0_32 *v21;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140996580(((struct s_140996580_0 *)(((char *)(v9)) + v8 * v7->f0x8_32 + 0x6440)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
        v12 = 0;
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v13 << 2)) & v11->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v11->f0x0_64;
            if (v14 != NULL) {
                sub_140996580(((struct s_140996580_0 *)(((char *)(v14)) + v13 * v11->f0x8_32 + 0x6440)));
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            }
        continue_b17:
            v12 = v12 + 1;
        } while (v5 != v12);
        v15 = 1;
        v16 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v17 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (int32_t)a1->f0x110_32 < 5;
        if (v17 == 0) {
            return;
        }
        local_43 = v18;
        v19 = 0;
        v16 = v17;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_140996580(((struct s_140996580_0 *)(((char *)(v23)) + v21->f0x8_32 * v20 + 0x6440)));
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v16 = v16 - 1;
                    v19 = v19 - 1;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | (uint8_t)v22) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v25, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v22);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v16);
        v15 = local_43;
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && v15 != 0) {
        if (v16 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v16);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1439bb920(struct s_1439bb920_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1439bb920_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_1439bb920_32 *v14, *v17;
    int64_t v25;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (!(v3)) {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_140996580(((struct s_140996580_0 *)(((char *)(v15)) + v13 * v14->f0x8_32 + 0x6440)));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_140996580(((struct s_140996580_0 *)(((char *)(v10)) + v9 * v8->f0x8_32 + 0x6440)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_140996580(((struct s_140996580_0 *)(((char *)(v20)) + v19 * v17->f0x8_32 + 0x6440)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    }
                continue_b11:
                    v18 = v18 + 1;
                } while (v5 != v18);
            } else {
                v21 = 0;
                do {
                    v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v22 << 2)) & v17->f0x30_32) != 0) goto continue_b6;
                    v23 = (void *)v17->f0x0_64;
                    if (v23 != NULL) {
                        sub_140996580(((struct s_140996580_0 *)(((char *)(v23)) + v22 * v17->f0x8_32 + 0x6440)));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149c3b738));
                    }
                continue_b6:
                    v21 = v21 + 1;
                } while (v5 != v21);
            }
        }
        v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v25 = *(uint32_u *)&local_4a[6];
        if (((v24 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v25);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1439bbb70(struct s_1439bbb70_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_1439bbb70_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149c3b738));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_144e99020;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1439bbc40;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x2d217d4a);
    return;
}
