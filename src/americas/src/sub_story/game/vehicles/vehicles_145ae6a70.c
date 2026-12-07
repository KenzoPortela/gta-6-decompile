#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ae6a70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2510.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6aa0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbd10.h"
#include "americas/src/sub_story/game/audio/audio_14010fe60.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117c90.h"
#include "americas/src/sub_story/game/peds/peds_140155970.h"
#include "americas/src/sub_story/game/peds/peds_140158e70.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/renderer/renderer_14015da50.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/text/text_14042a790.h"
#include "americas/src/sub_story/game/peds/peds_140435750.h"
#include "americas/src/sub_story/game/script/script_14044ab90.h"
#include "americas/src/sub_story/game/peds/peds_14044d8f0.h"
#include "americas/src/sub_story/game/peds/peds_140487ac0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140510b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140510bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140510cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140510d40.h"
#include "americas/src/sub_story/game/streaming/streaming_140510e70.h"
#include "americas/src/sub_story/game/streaming/streaming_140510f60.h"
#include "americas/src/sub_story/game/streaming/streaming_140511140.h"
#include "americas/src/sub_story/game/scene/scene_140536920.h"
#include "americas/src/sub_story/game/scene/scene_14053a180.h"
#include "americas/src/sub_story/game/network/network_140550b30.h"
#include "americas/src/sub_story/game/network/network_140550d70.h"
#include "americas/src/sub_story/game/network/network_140550f20.h"
#include "americas/src/sub_story/game/task/ai_1405554e0.h"
#include "americas/src/sub_story/game/task/ai_140557010.h"
#include "americas/src/sub_story/game/renderer/renderer_1406438f0.h"
#include "americas/src/sub_story/game/camera/camera_1406bcfd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c3c80.h"
#include "americas/src/sub_story/game/network/network_14079f4b0.h"
#include "americas/src/sub_story/game/network/network_1407d3e00.h"
#include "americas/src/sub_story/game/network/network_1407dd3b0.h"
#include "americas/src/sub_story/game/network/network_1407dd600.h"
#include "americas/src/sub_story/game/network/network_1407dd900.h"
#include "americas/src/sub_story/game/network/network_1407dda30.h"
#include "americas/src/sub_story/game/network/network_1407df620.h"
#include "americas/src/sub_story/game/network/network_1407e05f0.h"
#include "americas/src/sub_story/game/network/network_1407e0720.h"
#include "americas/src/sub_story/game/network/network_1407e0850.h"
#include "americas/src/sub_story/game/network/network_1407e0980.h"
#include "americas/src/sub_story/game/stats/stats_1407e12e0.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/peds/peds_1408e0fd0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/physics/physics_1409f5960.h"
#include "americas/src/sub_story/game/physics/physics_1409fde70.h"
#include "americas/src/sub_story/game/audio/audio_140a11e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1bec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1c120.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98740.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98870.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a989a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98ad0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98c00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98d30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98f90.h"
#include "americas/src/sub_story/game/system/system_140ac1630.h"
#include "americas/src/sub_story/game/frontend/frontend_140b80cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/peds/peds_140d2ea30.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db5f0.h"
#include "americas/src/sub_story/game/stats/stats_1418af5e0.h"
#include "americas/src/sub_story/game/animation/animation_1418e6c80.h"
#include "americas/src/sub_story/game/renderer/renderer_141d485a0.h"
#include "americas/src/sub_story/game/animation/animation_141d5d5f0.h"
#include "americas/src/sub_story/game/peds/peds_142d9df80.h"
#include "americas/src/sub_story/game/peds/peds_142da1700.h"
#include "americas/src/sub_story/game/renderer/renderer_143985fb0.h"
#include "americas/src/sub_story/game/task/ai_1439ad150.h"
#include "americas/src/sub_story/game/frontend/frontend_143f11970.h"
#include "americas/src/sub_story/game/frontend/frontend_143f11b40.h"
#include "americas/src/sub_story/game/frontend/frontend_143f11d10.h"
#include "americas/src/sub_story/game/frontend/frontend_143f11ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f120b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f125b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f12780.h"
#include "americas/src/sub_story/game/frontend/frontend_143f12950.h"
#include "americas/src/sub_story/game/frontend/frontend_143f12b20.h"
#include "americas/src/sub_story/game/frontend/frontend_143f12cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f13200.h"
#include "americas/src/sub_story/game/frontend/frontend_143f13720.h"
#include "americas/src/sub_story/game/frontend/frontend_143f13aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f13c70.h"
#include "americas/src/sub_story/game/frontend/frontend_143f13e40.h"
#include "americas/src/sub_story/game/frontend/frontend_143f143f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f145c0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f14790.h"
#include "americas/src/sub_story/game/frontend/frontend_143f14960.h"
#include "americas/src/sub_story/game/frontend/frontend_143f14b30.h"
#include "americas/src/sub_story/game/frontend/frontend_143f14d00.h"
#include "americas/src/sub_story/game/frontend/frontend_143f14ed0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f15340.h"
#include "americas/src/sub_story/game/frontend/frontend_143f155e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f157b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f15980.h"
#include "americas/src/sub_story/game/frontend/frontend_143f15b50.h"
#include "americas/src/sub_story/game/frontend/frontend_143f15d20.h"
#include "americas/src/sub_story/game/frontend/frontend_143f15ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f160c0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f163f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f165c0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f16790.h"
#include "americas/src/sub_story/game/frontend/frontend_143f16960.h"
#include "americas/src/sub_story/game/frontend/frontend_143f16b30.h"
#include "americas/src/sub_story/game/frontend/frontend_143f16d00.h"
#include "americas/src/sub_story/game/frontend/frontend_143f16ed0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f170a0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f17270.h"
#include "americas/src/sub_story/game/frontend/frontend_143f17440.h"
#include "americas/src/sub_story/game/frontend/frontend_143f17610.h"
#include "americas/src/sub_story/game/scene/scene_143f17b20.h"
#include "americas/src/sub_story/game/scene/scene_143f17cf0.h"
#include "americas/src/sub_story/game/scene/scene_143f17ec0.h"
#include "americas/src/sub_story/game/scene/scene_143f18090.h"
#include "americas/src/sub_story/game/scene/scene_143f18260.h"
#include "americas/src/sub_story/game/scene/scene_143f18430.h"
#include "americas/src/sub_story/game/scene/scene_143f18600.h"
#include "americas/src/sub_story/game/task/ai_143f187d0.h"
#include "americas/src/sub_story/game/task/ai_143f189a0.h"
#include "americas/src/sub_story/game/task/ai_143f18b70.h"
#include "americas/src/sub_story/game/task/ai_143f18d40.h"
#include "americas/src/sub_story/game/task/ai_143f18f10.h"
#include "americas/src/sub_story/game/task/ai_143f190e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f19650.h"
#include "americas/src/sub_story/game/frontend/frontend_143f199e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f19bb0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f19d80.h"
#include "americas/src/sub_story/game/frontend/frontend_143f19f50.h"
#include "americas/src/sub_story/game/frontend/frontend_143f1a120.h"
#include "americas/src/sub_story/game/frontend/frontend_143f1a2f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f1a4c0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f1a690.h"
#include "americas/src/sub_story/game/peds/peds_143f1aba0.h"
#include "americas/src/sub_story/game/peds/peds_143f1ad70.h"
#include "americas/src/sub_story/game/peds/peds_143f1b010.h"
#include "americas/src/sub_story/game/frontend/frontend_143f1b1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f1b3b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f1b580.h"
#include "americas/src/sub_story/game/frontend/frontend_143f1b750.h"
#include "americas/src/sub_story/game/frontend/frontend_143f1b920.h"
#include "americas/src/sub_story/game/frontend/frontend_143f1baf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1bcc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1be90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1c060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1c230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1c690.h"

void sub_145ae6a70(void *a1, void *a2)
{
    uint64_t v1, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v55,
        v58, v61, v64, v67, v70, v73, v76, v79, v82, v85, v88, v91, v94, v97, v100, v103, v106, v109,
        v112, v115, v118, v121, v124, v127, v130, v133, v136, v139, v142, v145, v148, v151, v154, v157,
        v160, v163, v166, v169, v172, v175, v178, v181, v184, v187, v190, v193, v196, v199, v202, v205,
        v208, v211, v214, v217, v220, v223, v226, v229;
    struct s_145ae6a70_32 *v2;
    void *v3, *v6, *v9, *v12, *v15, *v18, *v21, *v24, *v27, *v30, *v33, *v36, *v39, *v42, *v45, *v48,
        *v51, *v54, *v57, *v60, *v63, *v66, *v69, *v72, *v75, *v78, *v81, *v84, *v87, *v90, *v93, *v96,
        *v99, *v102, *v105, *v108, *v111, *v114, *v117, *v120, *v123, *v126, *v129, *v132, *v135, *v138,
        *v141, *v144, *v147, *v150, *v153, *v156, *v159, *v162, *v165, *v168, *v171, *v174, *v177, *v180,
        *v183, *v186, *v189, *v192, *v195, *v198, *v201, *v204, *v207, *v210, *v213, *v216, *v219, *v222,
        *v225, *v228, *v231;
    struct s_145ae6a70_34 *v5;
    struct s_145ae6a70_36 *v8;
    struct s_145ae6a70_38 *v11;
    struct s_145ae6a70_40 *v14;
    struct s_145ae6a70_42 *v17;
    struct s_145ae6a70_44 *v20;
    struct s_145ae6a70_46 *v23;
    struct s_145ae6a70_48 *v26;
    struct s_145ae6a70_50 *v29;
    struct s_145ae6a70_52 *v32;
    struct s_145ae6a70_54 *v35;
    struct s_145ae6a70_56 *v38;
    struct s_145ae6a70_58 *v41;
    struct s_145ae6a70_60 *v44;
    struct s_145ae6a70_62 *v47;
    struct s_145ae6a70_64 *v50;
    struct s_145ae6a70_66 *v53;
    struct s_145ae6a70_68 *v56;
    struct s_145ae6a70_70 *v59;
    struct s_145ae6a70_72 *v62;
    struct s_145ae6a70_74 *v65;
    struct s_145ae6a70_76 *v68;
    struct s_145ae6a70_78 *v71;
    struct s_145ae6a70_80 *v74;
    struct s_145ae6a70_82 *v77;
    struct s_145ae6a70_84 *v80;
    struct s_145ae6a70_86 *v83;
    struct s_145ae6a70_88 *v86;
    struct s_145ae6a70_90 *v89;
    struct s_145ae6a70_92 *v92;
    struct s_145ae6a70_94 *v95;
    struct s_145ae6a70_96 *v98;
    struct s_145ae6a70_98 *v101;
    struct s_145ae6a70_100 *v104;
    struct s_145ae6a70_102 *v107;
    struct s_145ae6a70_104 *v110;
    struct s_145ae6a70_106 *v113;
    struct s_145ae6a70_108 *v116;
    struct s_145ae6a70_110 *v119;
    struct s_145ae6a70_112 *v122;
    struct s_145ae6a70_114 *v125;
    struct s_145ae6a70_116 *v128;
    struct s_145ae6a70_118 *v131;
    struct s_145ae6a70_120 *v134;
    struct s_145ae6a70_122 *v137;
    struct s_145ae6a70_124 *v140;
    struct s_145ae6a70_126 *v143;
    struct s_145ae6a70_128 *v146;
    struct s_145ae6a70_130 *v149;
    struct s_145ae6a70_132 *v152;
    struct s_145ae6a70_134 *v155;
    struct s_145ae6a70_136 *v158;
    struct s_145ae6a70_138 *v161;
    struct s_145ae6a70_140 *v164;
    struct s_145ae6a70_142 *v167;
    struct s_145ae6a70_144 *v170;
    struct s_145ae6a70_146 *v173;
    struct s_145ae6a70_148 *v176;
    struct s_145ae6a70_150 *v179;
    struct s_145ae6a70_152 *v182;
    struct s_145ae6a70_154 *v185;
    struct s_145ae6a70_156 *v188;
    struct s_145ae6a70_158 *v191;
    struct s_145ae6a70_160 *v194;
    struct s_145ae6a70_162 *v197;
    struct s_145ae6a70_164 *v200;
    struct s_145ae6a70_166 *v203;
    struct s_145ae6a70_168 *v206;
    struct s_145ae6a70_170 *v209;
    struct s_145ae6a70_172 *v212;
    struct s_145ae6a70_174 *v215;
    struct s_145ae6a70_176 *v218;
    struct s_145ae6a70_178 *v221;
    struct s_145ae6a70_180 *v224;
    struct s_145ae6a70_182 *v227;
    struct s_145ae6a70_184 *v230;

    v1 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)*(uint32_u *)a2 << 3)) = (void *)&g_1499452f0;
    v2 = *(ptr_u *)&g_1499ab258;
    v3 = *(ptr_u *)*(uint64_u *)&g_14abbeec0;
    VCALL(v3, 3)(v3, v1, v2->f0x0_64, v2->f0x8_32);
    v4 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 1) << 3)) = (void *)&g_149945638;
    v5 = *(ptr_u *)&g_1499ab070;
    v6 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 8);
    VCALL(v6, 3)(v6, v4, v5->f0x0_64, v5->f0x8_32);
    v7 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 2) << 3)) = (void *)&g_149945980;
    v8 = *(ptr_u *)&g_1499ab058;
    v9 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 16);
    VCALL(v9, 3)(v9, v7, v8->f0x0_64, v8->f0x8_32);
    v10 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 3) << 3)) = (void *)&g_149945cc8;
    v11 = *(ptr_u *)&g_1499ab060;
    v12 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 24);
    VCALL(v12, 3)(v12, v10, v11->f0x0_64, v11->f0x8_32);
    v13 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 4) << 3)) = (void *)&g_149946010;
    v14 = *(ptr_u *)&g_1499ab148;
    v15 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 32);
    VCALL(v15, 3)(v15, v13, v14->f0x0_64, v14->f0x8_32);
    v16 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 5) << 3)) = (void *)&g_149946358;
    v17 = *(ptr_u *)&g_1499ab068;
    v18 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 40);
    VCALL(v18, 3)(v18, v16, v17->f0x0_64, v17->f0x8_32);
    v19 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 6) << 3)) = (void *)&g_1499466a0;
    v20 = *(ptr_u *)&g_1499ab078;
    v21 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 48);
    VCALL(v21, 3)(v21, v19, v20->f0x0_64, v20->f0x8_32);
    v22 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 7) << 3)) = (void *)&g_1499469e8;
    v23 = *(ptr_u *)&g_1499ab080;
    v24 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 56);
    VCALL(v24, 3)(v24, v22, v23->f0x0_64, v23->f0x8_32);
    v25 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 8) << 3)) = (void *)&g_149946d30;
    v26 = *(ptr_u *)&g_1499ab088;
    v27 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 64);
    VCALL(v27, 3)(v27, v25, v26->f0x0_64, v26->f0x8_32);
    v28 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 9) << 3)) = (void *)&g_149947078;
    v29 = *(ptr_u *)&g_1499ab090;
    v30 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 72);
    VCALL(v30, 3)(v30, v28, v29->f0x0_64, v29->f0x8_32);
    v31 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 10) << 3)) = (void *)&g_1499473c0;
    v32 = *(ptr_u *)&g_1499ab098;
    v33 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 80);
    VCALL(v33, 3)(v33, v31, v32->f0x0_64, v32->f0x8_32);
    v34 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 11) << 3)) = (void *)&g_149947708;
    v35 = *(ptr_u *)&g_1499ab0a0;
    v36 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 88);
    VCALL(v36, 3)(v36, v34, v35->f0x0_64, v35->f0x8_32);
    v37 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 12) << 3)) = (void *)&g_149947a50;
    v38 = *(ptr_u *)&g_1499ab0a8;
    v39 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 96);
    VCALL(v39, 3)(v39, v37, v38->f0x0_64, v38->f0x8_32);
    v40 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 13) << 3)) = (void *)&g_149947d98;
    v41 = *(ptr_u *)&g_1499ab0b0;
    v42 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 104);
    VCALL(v42, 3)(v42, v40, v41->f0x0_64, v41->f0x8_32);
    v43 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 14) << 3)) = (void *)&g_1499480e0;
    v44 = *(ptr_u *)&g_1499ab0b8;
    v45 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 112);
    VCALL(v45, 3)(v45, v43, v44->f0x0_64, v44->f0x8_32);
    v46 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 15) << 3)) = (void *)&g_149948428;
    v47 = *(ptr_u *)&g_1499ab220;
    v48 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 120);
    VCALL(v48, 3)(v48, v46, v47->f0x0_64, v47->f0x8_32);
    v49 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 16) << 3)) = (void *)&g_149948770;
    v50 = *(ptr_u *)&g_1499ab0c0;
    v51 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 128);
    VCALL(v51, 3)(v51, v49, v50->f0x0_64, v50->f0x8_32);
    v52 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 17) << 3)) = (void *)&g_149948ab8;
    v53 = *(ptr_u *)&g_1499ab0c8;
    v54 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 136);
    VCALL(v54, 3)(v54, v52, v53->f0x0_64, v53->f0x8_32);
    v55 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 18) << 3)) = (void *)&g_149948e00;
    v56 = *(ptr_u *)&g_149974c88;
    v57 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 144);
    VCALL(v57, 3)(v57, v55, v56->f0x0_64, v56->f0x8_32);
    v58 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 19) << 3)) = (void *)&g_149949148;
    v59 = *(ptr_u *)&g_14a21b6a8;
    v60 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 152);
    VCALL(v60, 3)(v60, v58, v59->f0x0_64, v59->f0x8_32);
    v61 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 20) << 3)) = (void *)&g_149949490;
    v62 = *(ptr_u *)&g_1499ab0d0;
    v63 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 160);
    VCALL(v63, 3)(v63, v61, v62->f0x0_64, v62->f0x8_32);
    v64 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 21) << 3)) = (void *)&g_1499497d8;
    v65 = *(ptr_u *)&g_1499ab0d8;
    v66 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 168);
    VCALL(v66, 3)(v66, v64, v65->f0x0_64, v65->f0x8_32);
    v67 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 22) << 3)) = (void *)&g_149949b20;
    v68 = *(ptr_u *)&g_1499ab0e0;
    v69 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 176);
    VCALL(v69, 3)(v69, v67, v68->f0x0_64, v68->f0x8_32);
    v70 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 23) << 3)) = (void *)&g_149949e68;
    v71 = *(ptr_u *)&g_1499ab0e8;
    v72 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 184);
    VCALL(v72, 3)(v72, v70, v71->f0x0_64, v71->f0x8_32);
    v73 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 24) << 3)) = (void *)&g_14994a1b0;
    v74 = *(ptr_u *)&g_1499ab0f0;
    v75 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 192);
    VCALL(v75, 3)(v75, v73, v74->f0x0_64, v74->f0x8_32);
    v76 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 25) << 3)) = (void *)&g_14994a4f8;
    v77 = *(ptr_u *)&g_1499ab0f8;
    v78 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 200);
    VCALL(v78, 3)(v78, v76, v77->f0x0_64, v77->f0x8_32);
    v79 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 26) << 3)) = (void *)&g_14994a840;
    v80 = *(ptr_u *)&g_149c3b738;
    v81 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 208);
    VCALL(v81, 3)(v81, v79, v80->f0x0_64, v80->f0x8_32);
    v82 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 27) << 3)) = (void *)&g_14994ab88;
    v83 = *(ptr_u *)&g_1499ab100;
    v84 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 216);
    VCALL(v84, 3)(v84, v82, v83->f0x0_64, v83->f0x8_32);
    v85 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 28) << 3)) = (void *)&g_14994aed0;
    v86 = *(ptr_u *)&g_1499ab108;
    v87 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 224);
    VCALL(v87, 3)(v87, v85, v86->f0x0_64, v86->f0x8_32);
    v88 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 29) << 3)) = (void *)&g_14994b218;
    v89 = *(ptr_u *)&g_1499ab228;
    v90 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 232);
    VCALL(v90, 3)(v90, v88, v89->f0x0_64, v89->f0x8_32);
    v91 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 30) << 3)) = (void *)&g_14994b560;
    v92 = *(ptr_u *)&g_1499ab110;
    v93 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 240);
    VCALL(v93, 3)(v93, v91, v92->f0x0_64, v92->f0x8_32);
    v94 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 31) << 3)) = (void *)&g_14994b8a8;
    v95 = *(ptr_u *)&g_1499ab118;
    v96 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 248);
    VCALL(v96, 3)(v96, v94, v95->f0x0_64, v95->f0x8_32);
    v97 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 32) << 3)) = (void *)&g_14994bbf0;
    v98 = *(ptr_u *)&g_1499ab120;
    v99 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 256);
    VCALL(v99, 3)(v99, v97, v98->f0x0_64, v98->f0x8_32);
    v100 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 33) << 3)) = (void *)&g_14994bf38;
    v101 = *(ptr_u *)&g_1499ab128;
    v102 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 264);
    VCALL(v102, 3)(v102, v100, v101->f0x0_64, v101->f0x8_32);
    v103 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 34) << 3)) = (void *)&g_14994c280;
    v104 = *(ptr_u *)&g_1499ab130;
    v105 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 272);
    VCALL(v105, 3)(v105, v103, v104->f0x0_64, v104->f0x8_32);
    v106 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 35) << 3)) = (void *)&g_14994c5c8;
    v107 = *(ptr_u *)&g_1499fd280;
    v108 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 280);
    VCALL(v108, 3)(v108, v106, v107->f0x0_64, v107->f0x8_32);
    v109 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 36) << 3)) = (void *)&g_14994c910;
    v110 = *(ptr_u *)&g_14a4aca80;
    v111 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 288);
    VCALL(v111, 3)(v111, v109, v110->f0x0_64, v110->f0x8_32);
    v112 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 37) << 3)) = (void *)&g_14994cc58;
    v113 = *(ptr_u *)&g_1499ab140;
    v114 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 296);
    VCALL(v114, 3)(v114, v112, v113->f0x0_64, v113->f0x8_32);
    v115 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 38) << 3)) = (void *)&g_14994cfa0;
    v116 = *(ptr_u *)&g_1499ab150;
    v117 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 304);
    VCALL(v117, 3)(v117, v115, v116->f0x0_64, v116->f0x8_32);
    v118 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 39) << 3)) = (void *)&g_14994d2e8;
    v119 = *(ptr_u *)&g_1499ab158;
    v120 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 312);
    VCALL(v120, 3)(v120, v118, v119->f0x0_64, v119->f0x8_32);
    v121 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 40) << 3)) = (void *)&g_14994d630;
    v122 = *(ptr_u *)&g_1499ab260;
    v123 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 320);
    VCALL(v123, 3)(v123, v121, v122->f0x0_64, v122->f0x8_32);
    v124 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 41) << 3)) = (void *)&g_14994d978;
    v125 = *(ptr_u *)&g_1499ab250;
    v126 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 328);
    VCALL(v126, 3)(v126, v124, v125->f0x0_64, v125->f0x8_32);
    v127 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 42) << 3)) = (void *)&g_14994dcc0;
    v128 = *(ptr_u *)&g_1499ab160;
    v129 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 336);
    VCALL(v129, 3)(v129, v127, v128->f0x0_64, v128->f0x8_32);
    v130 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 43) << 3)) = (void *)&g_14994e008;
    v131 = *(ptr_u *)&g_1499ab168;
    v132 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 344);
    VCALL(v132, 3)(v132, v130, v131->f0x0_64, v131->f0x8_32);
    v133 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 44) << 3)) = (void *)&g_14994e350;
    v134 = *(ptr_u *)&g_1499ab170;
    v135 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 352);
    VCALL(v135, 3)(v135, v133, v134->f0x0_64, v134->f0x8_32);
    v136 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 45) << 3)) = (void *)&g_14994e698;
    v137 = *(ptr_u *)&g_1499ab178;
    v138 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 360);
    VCALL(v138, 3)(v138, v136, v137->f0x0_64, v137->f0x8_32);
    v139 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 46) << 3)) = (void *)&g_14994e9e0;
    v140 = *(ptr_u *)&g_1499ab180;
    v141 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 368);
    VCALL(v141, 3)(v141, v139, v140->f0x0_64, v140->f0x8_32);
    v142 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 47) << 3)) = (void *)&g_14994ed28;
    v143 = *(ptr_u *)&g_1499ab188;
    v144 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 376);
    VCALL(v144, 3)(v144, v142, v143->f0x0_64, v143->f0x8_32);
    v145 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 48) << 3)) = (void *)&g_14994f070;
    v146 = *(ptr_u *)&g_1499aad50;
    v147 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 384);
    VCALL(v147, 3)(v147, v145, v146->f0x0_64, v146->f0x8_32);
    v148 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 49) << 3)) = (void *)&g_14994f3b8;
    v149 = *(ptr_u *)&g_1499aaff0;
    v150 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 392);
    VCALL(v150, 3)(v150, v148, v149->f0x0_64, v149->f0x8_32);
    v151 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 50) << 3)) = (void *)&g_14994f700;
    v152 = *(ptr_u *)&g_1499ab190;
    v153 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 400);
    VCALL(v153, 3)(v153, v151, v152->f0x0_64, v152->f0x8_32);
    v154 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 51) << 3)) = (void *)&g_14994fa48;
    v155 = *(ptr_u *)&g_1499aaff8;
    v156 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 408);
    VCALL(v156, 3)(v156, v154, v155->f0x0_64, v155->f0x8_32);
    v157 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 52) << 3)) = (void *)&g_14994fd90;
    v158 = *(ptr_u *)&g_1499ab198;
    v159 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 416);
    VCALL(v159, 3)(v159, v157, v158->f0x0_64, v158->f0x8_32);
    v160 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 53) << 3)) = (void *)&g_1499500d8;
    v161 = *(ptr_u *)&g_1499ab1a0;
    v162 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 424);
    VCALL(v162, 3)(v162, v160, v161->f0x0_64, v161->f0x8_32);
    v163 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 54) << 3)) = (void *)&g_149950420;
    v164 = *(ptr_u *)&g_1499ab1a8;
    v165 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 432);
    VCALL(v165, 3)(v165, v163, v164->f0x0_64, v164->f0x8_32);
    v166 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 55) << 3)) = (void *)&g_149950768;
    v167 = *(ptr_u *)&g_1499ab1b0;
    v168 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 440);
    VCALL(v168, 3)(v168, v166, v167->f0x0_64, v167->f0x8_32);
    v169 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 56) << 3)) = (void *)&g_149950ab0;
    v170 = *(ptr_u *)&g_1499ab1b8;
    v171 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 448);
    VCALL(v171, 3)(v171, v169, v170->f0x0_64, v170->f0x8_32);
    v172 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 57) << 3)) = (void *)&g_149950df8;
    v173 = *(ptr_u *)&g_1499ab1c0;
    v174 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 456);
    VCALL(v174, 3)(v174, v172, v173->f0x0_64, v173->f0x8_32);
    v175 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 58) << 3)) = (void *)&g_149951140;
    v176 = *(ptr_u *)&g_1499ab1d0;
    v177 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 464);
    VCALL(v177, 3)(v177, v175, v176->f0x0_64, v176->f0x8_32);
    v178 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 59) << 3)) = (void *)&g_149951488;
    v179 = *(ptr_u *)&g_1499ab1d8;
    v180 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 472);
    VCALL(v180, 3)(v180, v178, v179->f0x0_64, v179->f0x8_32);
    v181 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 60) << 3)) = (void *)&g_1499517d0;
    v182 = *(ptr_u *)&g_1499ab1e0;
    v183 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 480);
    VCALL(v183, 3)(v183, v181, v182->f0x0_64, v182->f0x8_32);
    v184 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 61) << 3)) = (void *)&g_149951b18;
    v185 = *(ptr_u *)&g_1499ab000;
    v186 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 488);
    VCALL(v186, 3)(v186, v184, v185->f0x0_64, v185->f0x8_32);
    v187 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 62) << 3)) = (void *)&g_149951e60;
    v188 = *(ptr_u *)&g_1499ab1e8;
    v189 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 496);
    VCALL(v189, 3)(v189, v187, v188->f0x0_64, v188->f0x8_32);
    v190 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 63) << 3)) = (void *)&g_1499521a8;
    v191 = *(ptr_u *)&g_1499ab1f0;
    v192 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 504);
    VCALL(v192, 3)(v192, v190, v191->f0x0_64, v191->f0x8_32);
    v193 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 64) << 3)) = (void *)&g_1499524f0;
    v194 = *(ptr_u *)&g_1499ab1f8;
    v195 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 512);
    VCALL(v195, 3)(v195, v193, v194->f0x0_64, v194->f0x8_32);
    v196 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 65) << 3)) = (void *)&g_149952838;
    v197 = *(ptr_u *)&g_149975a48;
    v198 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 520);
    VCALL(v198, 3)(v198, v196, v197->f0x0_64, v197->f0x8_32);
    v199 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 66) << 3)) = (void *)&g_149952b80;
    v200 = *(ptr_u *)&g_1499ab1c8;
    v201 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 528);
    VCALL(v201, 3)(v201, v199, v200->f0x0_64, v200->f0x8_32);
    v202 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 67) << 3)) = (void *)&g_149952ec8;
    v203 = *(ptr_u *)&g_1499ab200;
    v204 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 536);
    VCALL(v204, 3)(v204, v202, v203->f0x0_64, v203->f0x8_32);
    v205 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 68) << 3)) = (void *)&g_149953210;
    v206 = *(ptr_u *)&g_1499ab208;
    v207 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 544);
    VCALL(v207, 3)(v207, v205, v206->f0x0_64, v206->f0x8_32);
    v208 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 69) << 3)) = (void *)&g_149953558;
    v209 = *(ptr_u *)&g_1499ab210;
    v210 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 552);
    VCALL(v210, 3)(v210, v208, v209->f0x0_64, v209->f0x8_32);
    v211 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 70) << 3)) = (void *)&g_1499538a0;
    v212 = *(ptr_u *)&g_1499ab218;
    v213 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 560);
    VCALL(v213, 3)(v213, v211, v212->f0x0_64, v212->f0x8_32);
    v214 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 71) << 3)) = (void *)&g_149953be8;
    v215 = *(ptr_u *)&g_1499ab230;
    v216 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 568);
    VCALL(v216, 3)(v216, v214, v215->f0x0_64, v215->f0x8_32);
    v217 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 72) << 3)) = (void *)&g_149953f30;
    v218 = *(ptr_u *)&g_1499ab238;
    v219 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 576);
    VCALL(v219, 3)(v219, v217, v218->f0x0_64, v218->f0x8_32);
    v220 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 73) << 3)) = (void *)&g_149954278;
    v221 = *(ptr_u *)&g_1499ab240;
    v222 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 584);
    VCALL(v222, 3)(v222, v220, v221->f0x0_64, v221->f0x8_32);
    v223 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 74) << 3)) = (void *)&g_1499545c0;
    v224 = *(ptr_u *)&g_1499ab248;
    v225 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 592);
    VCALL(v225, 3)(v225, v223, v224->f0x0_64, v224->f0x8_32);
    v226 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 75) << 3)) = (void *)&g_149954908;
    v227 = *(ptr_u *)&g_1499ab268;
    v228 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 600);
    VCALL(v228, 3)(v228, v226, v227->f0x0_64, v227->f0x8_32);
    v229 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + ((uint64_t)(*(uint32_u *)a2 + 76) << 3)) = (void *)&g_149954c50;
    v230 = *(ptr_u *)&g_1499ab270;
    v231 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 608);
    VCALL(v231, 3)(v231, v229, v230->f0x0_64, v230->f0x8_32); return;
}
