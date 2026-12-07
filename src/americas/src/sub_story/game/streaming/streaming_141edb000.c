#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141edb000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/scene/scene_14031a7b0.h"
#include "americas/src/sub_story/game/scene/scene_14031a7f0.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/renderer/renderer_140428270.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6700.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/audio/audio_14076b2d0.h"
#include "americas/src/sub_story/game/audio/audio_14076b7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4e10.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfacb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f66a80.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe6f0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/animation/animation_141102390.h"
#include "americas/src/sub_story/game/renderer/renderer_1414280c0.h"
#include "americas/src/sub_story/game/system/system_1414a6630.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141647940.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce8b90.h"
#include "americas/src/sub_story/game/weapons/weapons_141d962a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/camera/camera_145400180.h"
#include "americas/src/sub_story/game/camera/camera_145400190.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/renderer/renderer_1457bcdf0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145beff70.h"

uint64_t sub_141edb000(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v49, v64, v65, v71, v172, v185, v189;
    int32_t v2, v4, v7, v8, v110, v111;
    struct s_140cc26b0_3 *v9;
    uint64_t v10, v16, v17, v20, v21, v23, v29, v31, v37, v39, v44, v63, v67, v69, v70, v72, v73, v77,
        v81, v93, v98, v104, v109, v114, v120, v122, v127, v132, v138, v141, v143, v145, v153, v161, v166,
        v187, v204;
    struct s_140cc26b0_3 *v11;
    struct s_140cc26b0_3 *v12;
    struct s_141edb000_33 *v13;
    struct s_141647630_2 *v14;
    uint8_t v15, v27, v35, v43, v48, v53, v58, v79, v86, v91, v102, v108, v118, v126, v135, v137, v160,
        v165, v171, v178, v184, v193, v197, v203;
    struct s_1407b4e10_0 *v18;
    struct s_141edb000_34 *v19, *v66;
    uint16_t v22, v30, v38, v54, v59, v74, v75, v78, v82, v87, v94, v95, v99, v100, v119, v121, v128,
        v129, v133, v134, v155, v156, v173, v174, v179, v180, v186, v190, v198, v199;
    struct class_1461e0498 *v24;
    struct s_141edb000_35 *v25;
    struct s_141647630_2 *v26;
    struct s_140f7d260_2 *v28;
    struct class_1461e0498 *v32;
    struct s_141edb000_36 *v33;
    struct s_141647630_2 *v34;
    struct s_140f7d260_2 *v36;
    struct class_1461e0498 *v40;
    struct s_141edb000_37 *v41;
    struct s_141647630_2 *v42;
    struct s_140cc26b0_3 *v45;
    struct s_141edb000_38 *v46;
    struct s_141647630_2 *v47;
    struct s_140cc26b0_3 *v50;
    struct s_141edb000_39 *v51;
    struct s_141647630_2 *v52;
    struct s_140cc26b0_3 *v55;
    struct s_141edb000_40 *v56;
    struct s_141647630_2 *v57;
    struct s_140cc26b0_3 *v60;
    struct s_141647200_0 *v61;
    struct s_141647630_2 *v62;
    struct class_146197d60 *v68;
    struct s_140cc26b0_3 *v76;
    struct s_140cc26b0_3 *v80;
    struct class_1461e0498 *v83;
    struct s_141edb000_41 *v84;
    struct s_141647630_2 *v85;
    struct class_1461e0498 *v88;
    struct s_141edb000_42 *v89;
    struct s_141647630_2 *v90;
    struct s_141647630_2 *v92;
    struct s_141edb000_43 *v96;
    struct s_1414a6630_2 *v97;
    struct s_140cc26b0_3 *v101;
    struct s_141edb000_44 *v103;
    struct class_1461e0498 *v105;
    struct s_141edb000_45 *v106;
    struct s_141647630_2 *v107;
    struct s_1406eb740_0 *v112;
    struct s_1406eb740_2 *v113;
    struct s_140cc26b0_3 *v115;
    struct s_141edb000_46 *v116;
    struct s_141647630_2 *v117;
    struct s_140cc26b0_3 *v123;
    struct s_141edb000_47 *v124;
    struct s_141647630_2 *v125;
    struct s_140cc26b0_3 *v130;
    struct s_140cc26b0_3 *v131;
    struct s_140cc26b0_3 *v136;
    struct s_140f7d260_2 *v139;
    struct s_141ce8b90_0 *v140;
    struct s_141edb000_48 *v142;
    struct s_141edb000_49 *v144;
    struct s_141edb000_50 *v146;
    struct s_140cc26b0_3 *v147;
    struct s_140cc26b0_3 *v148;
    struct s_140cc26b0_3 *v149;
    struct s_140cc26b0_3 *v150;
    struct s_140cc26b0_3 *v151;
    struct s_140cc26b0_3 *v152;
    struct s_1407b4e10_0 *v154;
    struct class_1461e0498 *v157;
    struct s_141edb000_51 *v158;
    struct s_141647630_2 *v159;
    struct class_1461e0498 *v162;
    struct s_141edb000_52 *v163;
    struct s_141647630_2 *v164;
    struct class_1461e0498 *v167;
    struct s_141edb000_53 *v168;
    struct s_141edb000_54 *v169;
    struct s_141647630_2 *v170;
    struct class_1461e0498 *v175;
    struct s_141edb000_55 *v176;
    struct s_141647630_2 *v177;
    struct class_1461e0498 *v181;
    struct s_141edb000_56 *v182;
    struct s_141647630_2 *v183;
    struct class_1461e0498 *v188;
    struct s_141edb000_57 *v191;
    struct s_141647630_2 *v192;
    struct class_1461e0498 *v194;
    struct s_141edb000_58 *v195;
    struct s_141647630_2 *v196;
    struct class_1461e0498 *v200;
    struct s_141edb000_59 *v201;
    struct s_141647630_2 *v202;
    uint8_t local_1e8[64];
    uint8_t local_1a8[24];
    uint8_t local_190[18];
    uint8_t local_178[8];
    uint8_t local_168[28];
    uint8_t local_148[14];
    uint8_t local_138[28];
    uint8_t local_110[14];
    uint8_t local_102[14];
    uint8_t local_f4[14];
    uint8_t local_e6[14];
    uint8_t local_d8[14];
    uint8_t local_ca[14];
    uint8_t local_bc[14];
    uint8_t local_ae[14];
    uint8_t local_a0[14];
    uint8_t local_92[14];
    uint8_t local_84[14];
    uint8_t local_76[14];

    *(uint64_u *)&local_1a8[16] = a1;
    v1 = *(uint32_u *)&g_1492d7928;
    v2 = *(uint32_u *)&g_1499fecfc;
    v3 = *(uint32_u *)&g_148fdc558;
    v4 = *(uint32_u *)&g_1499fecf8;
    v5 = *(uint32_u *)&g_1492d7924;
    *(uint8_t *)&g_147665c88 = 1;
    *(uint32_u *)&local_1e8[56] = v1;
    v6 = *(uint32_u *)&g_148fdc55c;
    *(uint32_u *)&local_1e8[40] = v3;
    *(uint32_u *)&local_1e8[60] = v5;
    v7 = v4 / 2;
    v8 = v2 / 2;
    *(uint32_u *)&local_1e8[36] = v6;
    *(uint32_u *)&local_1e8[52] = v7;
    *(uint32_u *)&local_1e8[48] = v8;
    sub_14501f4a0(local_76, 10, (uint16_t)v7, (uint16_t)v8, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_76[13] = *(uint8_t *)&local_76[13] | 3;
    v9 = *(ptr_u *)&g_147665be0;
    *(uint128_t *)local_1e8 = 0;
    v10 = sub_140cc24a0(0x880087, 0, v9, local_76, local_1e8, 0, 0, 1, 0);
    v11 = *(ptr_u *)&g_147665be8;
    *(uint64_u *)&g_147665be0 = v10;
    *(uint128_t *)local_1e8 = 0;
    *(uint64_u *)&g_147665be8 = sub_140cc24a0(0x880087, 0, v11, local_76, local_1e8, 0, 0, 1, 0);
    *(uint32_u *)&local_1e8[32] = v4;
    sub_14501f4a0(local_84, 10, (uint16_t)v4, (uint16_t)v2, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_84[13] = *(uint8_t *)&local_84[13] | 0x10;
    v12 = *(ptr_u *)&g_147665b50;
    *(uint128_t *)local_1e8 = 0;
    v13 = (struct s_141edb000_33 *)sub_140cc24a0(0, 0, v12, local_84, local_1e8, 0, 0, 1, 256);
    *(ptr_u *)&g_147665b50 = v13;
    v14 = *(ptr_u *)&g_147665b58;
    *(uint64_u *)local_1e8 = 2;
    *(uint64_u *)&local_1e8[8] = 15;
    *(uint32_u *)&local_1e8[16] = 4095;
    *(uint64_u *)&local_1e8[20] = 0;
    v15 = v13->f0x13_8;
    if ((v15 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v15 & 0x3f)) & 1) || v15 == 118) {
        *(uint8_t *)&local_1e8[24] = 1;
    }
    v16 = sub_141647200(v13, local_1e8, v14);
    v17 = *(uint64_u *)&g_147665b50;
    v18 = *(ptr_u *)&local_1a8[16];
    *(uint64_u *)&g_147665b58 = v16;
    if (v17 == 0) {
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v19 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v19->f0x1440_8 = 1;
            v20 = sub_1400063f0();
            v19->f0x1438_64 = v20;
        } else {
            v20 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v20 != -1) {
            __trap("bp");
        }
    }
    *(uint32_u *)local_178 = 0x43000000;
    *(uint128_t *)local_138 = 0;
    v21 = sub_1407b4d80(v18);
    v22 = (int32_t)(v21 + (((uint32_t)v21 + 1) >> 31) + 1) >> 1;
    v23 = sub_1407b4dc0(v18);
    sub_14501f4a0(local_168, 42, (uint16_t)((int32_t)(v23 + (((uint32_t)v23 + 1) >> 31) + 1) >> 1), v22, 1, 0, 255, 1, 1);
    v24 = *(ptr_u *)&g_147665b80;
    *(uint64_u *)local_190 = 0;
    v25 = (struct s_141edb000_35 *)sub_141647940(0, local_190, v24, local_168, local_138, 0, 136, local_178);
    if (v25 != NULL) {
        *(uint64_u *)local_1e8 = 2;
        *(uint64_u *)&local_1e8[8] = 15;
        *(uint32_u *)&local_1e8[16] = 4095;
        *(uint64_u *)&local_1e8[20] = 0;
        v26 = *(ptr_u *)&g_147665b90;
        v27 = v25->f0x13_8;
        if ((v27 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v27 & 0x3f)) & 1) || v27 == 118) {
            *(uint8_t *)&local_1e8[24] = 1;
        }
        *(uint64_u *)&g_147665b90 = sub_141647200(v25, local_1e8, v26);
        *(uint64_u *)local_1e8 = 2;
        *(uint64_u *)&local_1e8[8] = 15;
        *(uint32_u *)&local_1e8[16] = 4095;
        *(ptr_u *)&g_147665b80 = v25;
        v28 = *(ptr_u *)&g_147665ba0;
        *(uint32_u *)&local_1e8[23] = 0;
        *(uint32_u *)&local_1e8[20] = 0;
        *(uint8_t *)&local_1e8[27] = 1;
        *(uint64_u *)&g_147665ba0 = sub_140f7d260(v25->f0x8_64, local_1e8, v28);
    } else {
        *(uint64_u *)&g_147665b80 = 0;
    }
    *(uint128_t *)local_138 = 0;
    v29 = sub_1407b4d80(v18);
    v30 = (int32_t)(v29 + (((uint32_t)v29 + 1) >> 31) + 1) >> 1;
    v31 = sub_1407b4dc0(v18);
    sub_14501f4a0(local_168, 42, (uint16_t)((int32_t)(v31 + (((uint32_t)v31 + 1) >> 31) + 1) >> 1), v30, 1, 0, 255, 1, 1);
    v32 = *(ptr_u *)&g_147665b88;
    *(uint64_u *)local_190 = 0;
    v33 = (struct s_141edb000_36 *)sub_141647940(0, local_190, v32, local_168, local_138, 0, 136, local_178);
    if (v33 != NULL) {
        *(uint64_u *)local_1e8 = 2;
        *(uint64_u *)&local_1e8[8] = 15;
        *(uint32_u *)&local_1e8[16] = 4095;
        *(uint64_u *)&local_1e8[20] = 0;
        v34 = *(ptr_u *)&g_147665b98;
        v35 = v33->f0x13_8;
        if ((v35 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v35 & 0x3f)) & 1) || v35 == 118) {
            *(uint8_t *)&local_1e8[24] = 1;
        }
        *(uint64_u *)&g_147665b98 = sub_141647200(v33, local_1e8, v34);
        *(uint64_u *)local_1e8 = 2;
        *(uint64_u *)&local_1e8[8] = 15;
        *(uint32_u *)&local_1e8[16] = 4095;
        *(ptr_u *)&g_147665b88 = v33;
        v36 = *(ptr_u *)&g_147665ba8;
        *(uint32_u *)&local_1e8[23] = 0;
        *(uint32_u *)&local_1e8[20] = 0;
        *(uint8_t *)&local_1e8[27] = 1;
        *(uint64_u *)&g_147665ba8 = sub_140f7d260(v33->f0x8_64, local_1e8, v36);
    } else {
        *(uint64_u *)&g_147665b88 = 0;
    }
    *(uint128_t *)local_138 = 0;
    v37 = sub_1407b4d80(v18);
    v38 = (int32_t)(v37 + (((uint32_t)v37 + 1) >> 31) + 1) >> 1;
    v39 = sub_1407b4dc0(v18);
    sub_14501f4a0(local_168, 42, (uint16_t)((int32_t)(v39 + (((uint32_t)v39 + 1) >> 31) + 1) >> 1), v38, 1, 0, 255, 1, 1);
    v40 = *(ptr_u *)&g_147665b60;
    *(uint64_u *)local_190 = 0;
    v41 = (struct s_141edb000_37 *)sub_141647940(0x910089, local_190, v40, local_168, local_138, 0, 136, local_178);
    if (v41 != NULL) {
        *(uint64_u *)local_1e8 = 2;
        *(uint64_u *)&local_1e8[8] = 15;
        *(uint32_u *)&local_1e8[16] = 4095;
        *(uint64_u *)&local_1e8[20] = 0;
        v42 = *(ptr_u *)&g_147665b68;
        v43 = v41->f0x13_8;
        if ((v43 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v43 & 0x3f)) & 1) || v43 == 118) {
            *(uint8_t *)&local_1e8[24] = 1;
        }
        v44 = sub_141647200(v41, local_1e8, v42);
        *(uint64_u *)local_1e8 = 2;
        *(uint64_u *)&local_1e8[8] = 15;
        *(uint64_u *)&local_1e8[16] = 4095;
        *(uint32_u *)&local_1e8[23] = 0;
        *(uint64_u *)&g_147665b68 = v44;
        *(ptr_u *)&g_147665b60 = v41;
        *(uint8_t *)&local_1e8[27] = 1;
        *(uint64_u *)&g_147665b70 = sub_140f7d260(v41->f0x8_64, local_1e8, *(uint64_u *)&g_147665b70);
    } else {
        *(uint64_u *)&g_147665b60 = 0;
    }
    sub_14501f4a0(local_168, 86, (uint16_t)*(uint32_u *)&local_1e8[32], (uint16_t)v2, 1, 0, 255, 1, 1);
    v45 = *(ptr_u *)&g_148d7aae8;
    *(uint64_u *)local_190 = 0;
    *(uint64_u *)local_138 = 0x3f8000003f800000;
    *(uint64_u *)&local_138[8] = 0x3f8000003f800000;
    v46 = (struct s_141edb000_38 *)sub_140cc2520(0x540036, local_190, v45, local_168, local_138, 1, 0, 168, 0, 0);
    if (v46 != NULL) {
        *(uint64_u *)local_1e8 = 2;
        *(uint64_u *)&local_1e8[8] = 15;
        *(uint32_u *)&local_1e8[16] = 4095;
        *(uint64_u *)&local_1e8[20] = 0;
        v47 = *(ptr_u *)&g_1485644d0;
        v48 = v46->f0x13_8;
        if ((v48 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v48 & 0x3f)) & 1) || v48 == 118) {
            *(uint8_t *)&local_1e8[24] = 1;
        }
        *(uint64_u *)&g_1485644d0 = sub_141647200(v46, local_1e8, v47);
    }
    v49 = *(uint32_u *)&local_1e8[32];
    *(ptr_u *)&g_148d7aae8 = v46;
    sub_1425cc460(v49, (uint32_t)v2);
    *(uint128_t *)local_138 = 0;
    sub_14501f4a0(local_168, 61, (uint16_t)v49, (uint16_t)v2, 1, 0, 255, 1, 1);
    v50 = *(ptr_u *)&g_149188c40;
    *(uint64_u *)local_190 = 0;
    v51 = (struct s_141edb000_39 *)sub_140cc2520(0xae006c, local_190, v50, local_168, local_138, 1, 0, 168, 0, 0);
    if (v51 != NULL) {
        *(uint64_u *)local_1e8 = 2;
        *(uint64_u *)&local_1e8[8] = 15;
        *(uint32_u *)&local_1e8[16] = 4095;
        *(uint64_u *)&local_1e8[20] = 0;
        v52 = *(ptr_u *)&g_1485626c0;
        v53 = v51->f0x13_8;
        if ((v53 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v53 & 0x3f)) & 1) || v53 == 118) {
            *(uint8_t *)&local_1e8[24] = 1;
        }
        *(uint64_u *)&g_1485626c0 = sub_141647200(v51, local_1e8, v52);
    }
    v54 = *(uint32_u *)&local_1e8[32];
    *(ptr_u *)&g_149188c40 = v51;
    sub_14501f4a0(local_168, 42, v54, (uint16_t)v2, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_168[13] = *(uint8_t *)&local_168[13] | 3;
    v55 = *(ptr_u *)&g_147665bb0;
    *(uint128_t *)local_138 = 0;
    *(uint64_u *)local_190 = 0;
    v56 = (struct s_141edb000_40 *)sub_140cc2520(0x55003f, local_190, v55, local_168, local_138, 1, 0, 168, 0, 0);
    if (v56 != NULL) {
        *(uint64_u *)local_1e8 = 2;
        *(uint64_u *)&local_1e8[8] = 15;
        *(uint32_u *)&local_1e8[16] = 4095;
        *(uint64_u *)&local_1e8[20] = 0;
        v57 = *(ptr_u *)&g_147665bb8;
        v58 = v56->f0x13_8;
        if ((v58 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v58 & 0x3f)) & 1) || v58 == 118) {
            *(uint8_t *)&local_1e8[24] = 1;
        }
        *(uint64_u *)&g_147665bb8 = sub_141647200(v56, local_1e8, v57);
    }
    v59 = *(uint32_u *)&local_1e8[32];
    *(ptr_u *)&g_147665bb0 = v56;
    sub_14501f4a0(local_92, 20, v59, (uint16_t)v2, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_92[11] = *(uint8_t *)&local_92[11] & 0xfe;
    *(uint8_t *)&local_92[12] = *(uint8_t *)&local_92[12] & 0xfe;
    *(uint8_t *)&local_92[13] = *(uint8_t *)&local_92[13] | 0x10;
    v60 = *(ptr_u *)&g_147665bc8;
    *(uint64_u *)local_178 = 0x700000000;
    v61 = (struct s_141647200_0 *)sub_141d962a0(0x300030, 0, v60, local_92, local_178, 256);
    v62 = *(ptr_u *)&g_147665bd0;
    *(ptr_u *)&g_147665bc8 = v61;
    *(uint64_u *)local_138 = 2;
    *(uint64_u *)&local_138[8] = 15;
    *(uint32_u *)&local_138[16] = 4095;
    *(uint64_u *)&local_138[20] = 0x100000000;
    *(uint64_u *)&g_147665bd0 = sub_141647200(v61, local_138, v62);
    if (*(uint32_u *)&g_148fdc560 != *(uint32_u *)&g_1499fecf8 || *(uint32_u *)&g_1491ac9fc != *(uint32_u *)&g_1499fecfc || *(uint32_u *)&g_1485642b4 != 0 || *(uint8_t *)&g_14a9438f4 == 1) {
        sub_14501f4a0(local_1e8, 20, (uint16_t)*(uint32_u *)&local_1e8[60], (uint16_t)*(uint32_u *)&local_1e8[56], 1, 0, 255, 1, 1);
        *(uint8_t *)&local_1e8[11] = *(uint8_t *)&local_1e8[11] & 0xfe;
        *(uint8_t *)&local_1e8[12] = *(uint8_t *)&local_1e8[12] & 0xfe;
        v63 = sub_141d962a0(0xbf0085, 0, *(uint64_u *)&g_147665cb0, local_1e8, local_178, 0);
        v64 = *(uint32_u *)&local_1e8[40];
        v65 = *(uint32_u *)&local_1e8[36];
        *(uint64_u *)&g_147665cb0 = v63;
    } else {
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v66 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v66->f0x1440_8 = 1;
            v67 = sub_1400063f0();
            v66->f0x1438_64 = v67;
        } else {
            v67 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        v68 = *(ptr_u *)&g_147665cb0;
        v64 = *(uint32_u *)&local_1e8[40];
        v65 = *(uint32_u *)&local_1e8[36];
        if (((v68 == NULL) | (v67 == -1)) == 0) {
            sub_14529c130(v68);
            *(uint64_u *)&g_147665cb0 = 0;
        }
    }
    v69 = sub_145400190();
    v70 = sub_145400180((uint32_t)v69);
    v71 = *(uint32_u *)&local_1e8[32];
    *(uint32_u *)&local_1e8[40] = (uint8_t)v70 == 0 ? v71 : v64;
    v72 = sub_145400190();
    v73 = sub_145400180((uint32_t)v72);
    v74 = *(uint32_u *)&local_1e8[52];
    v75 = *(uint32_u *)&local_1e8[48];
    *(uint32_u *)&local_1e8[44] = v2;
    *(uint32_u *)&local_1e8[36] = (uint8_t)v73 == 0 ? (uint32_t)v2 : v65;
    sub_14501f4a0(local_168, 34, v74, v75, 1, 0, 255, 1, 1);
    v76 = *(ptr_u *)&g_147665cb8;
    *(uint64_u *)local_1e8 = 0xff800000;
    *(uint64_u *)&local_1e8[8] = 0;
    v77 = sub_140cc24a0(0x820058, 0, v76, local_168, local_1e8, 0, 0, 1, 0);
    v78 = *(uint32_u *)&local_1e8[44];
    *(uint64_u *)&g_147665cb8 = v77;
    sub_14501f4a0(local_a0, 20, (uint16_t)v71, v78, 1, 0, 255, 1, 1);
    v79 = *(uint8_t *)&local_a0[13];
    *(uint8_t *)&local_a0[11] = *(uint8_t *)&local_a0[11] | 1;
    *(uint8_t *)&local_a0[12] = *(uint8_t *)&local_a0[12] & 0xfe;
    v80 = *(ptr_u *)&g_147665bc0;
    *(uint8_t *)&local_a0[13] = (v79 & 0xe9) | 6;
    v81 = sub_141d962a0(0, 0, v80, local_a0, local_178, 256);
    v82 = *(uint32_u *)&local_1e8[44];
    *(uint64_u *)&g_147665bc0 = v81;
    sub_14501f4a0(local_f4, 41, (uint16_t)v71, v82, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_f4[13] = *(uint8_t *)&local_f4[13] | 0x10;
    v83 = *(ptr_u *)&g_148fdc518;
    *(uint128_t *)local_168 = 0;
    *(uint64_u *)local_190 = 0;
    v84 = (struct s_141edb000_41 *)sub_141647940(0x7a0031, local_190, v83, local_f4, local_168, 0, 136, 0);
    if (v84 != NULL) {
        *(uint64_u *)local_1e8 = 2;
        *(uint64_u *)&local_1e8[8] = 15;
        *(uint32_u *)&local_1e8[16] = 4095;
        *(uint64_u *)&local_1e8[20] = 0;
        v85 = *(ptr_u *)&g_148d59be8;
        v86 = v84->f0x13_8;
        if ((v86 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v86 & 0x3f)) & 1) || v86 == 118) {
            *(uint8_t *)&local_1e8[24] = 1;
        }
        *(uint64_u *)&g_148d59be8 = sub_141647200(v84, local_1e8, v85);
    }
    v87 = *(uint32_u *)&local_1e8[52];
    v88 = *(ptr_u *)&g_148d7a998;
    *(ptr_u *)&g_148fdc518 = v84;
    *(uint128_t *)local_168 = 0;
    *(uint64_u *)local_190 = 0;
    *(uint16_u *)local_f4 = v87;
    *(uint16_u *)&local_f4[2] = *(uint32_u *)&local_1e8[48];
    *(uint8_t *)&local_f4[10] = 2;
    v89 = (struct s_141edb000_42 *)sub_141647940(0x670031, local_190, v88, local_f4, local_168, 0, 136, 0);
    if (v89 != NULL) {
        *(uint64_u *)local_1e8 = 2;
        *(uint64_u *)&local_1e8[8] = 15;
        *(uint32_u *)&local_1e8[16] = 4095;
        *(uint64_u *)&local_1e8[20] = 0;
        v90 = *(ptr_u *)&g_148d59bf0;
        v91 = v89->f0x13_8;
        if ((v91 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v91 & 0x3f)) & 1) || v91 == 118) {
            *(uint8_t *)&local_1e8[24] = 1;
        }
        *(uint64_u *)&g_148d59bf0 = sub_141647200(v89, local_1e8, v90);
    }
    v92 = *(ptr_u *)&g_148d59c30;
    *(ptr_u *)&g_148d7a998 = v89;
    *(uint64_u *)local_168 = 0x100000002;
    *(uint32_u *)&local_168[16] = 4095;
    *(uint64_u *)&local_168[20] = 0;
    *(uint64_u *)&local_168[8] = 1;
    v93 = sub_141647200(v89, local_168, v92);
    v94 = *(uint32_u *)&local_1e8[32];
    v95 = *(uint32_u *)&local_1e8[44];
    *(uint64_u *)&g_148d59c30 = v93;
    sub_14501f4a0(local_190, 20, v94, v95, 1, 0, 255, 1, 1);
    v96 = (struct s_141edb000_43 *)sub_141d962a0(0x940089, 0, *(uint64_u *)&g_147665bf0, local_190, local_178, 256);
    *(ptr_u *)&g_147665bf0 = v96;
    v97 = *(ptr_u *)&g_1485644b8;
    *(uint64_u *)local_1e8 = 0;
    *(uint32_u *)&local_1e8[8] = 4095;
    *(uint8_t *)&local_1e8[12] = 0;
    *(uint16_u *)&local_1e8[16] = 1;
    v98 = sub_145708f40(v96->f0x8_64, local_1e8, v97);
    v99 = *(uint32_u *)&local_1e8[52];
    v100 = *(uint32_u *)&local_1e8[48];
    *(uint64_u *)&g_1485644b8 = v98;
    sub_14501f4a0(local_ae, 20, v99, v100, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_ae[11] = *(uint8_t *)&local_ae[11] & 0xfe;
    *(uint8_t *)&local_ae[12] = *(uint8_t *)&local_ae[12] & 0xfe;
    v101 = *(ptr_u *)&g_147665cd0;
    *(uint64_u *)local_1e8 = 0;
    v102 = *(uint8_t *)&local_ae[13];
    *(uint8_t *)&local_ae[13] = v102 & 0xef;
    v103 = (struct s_141edb000_44 *)sub_141d962a0(0x950031, 0, v101, local_ae, local_1e8, 0);
    *(uint64_u *)local_190 = 0;
    *(uint32_u *)&local_190[8] = 4095;
    *(uint8_t *)&local_190[12] = 0;
    *(ptr_u *)&g_147665cd0 = v103;
    *(uint16_u *)&local_190[16] = 1;
    v104 = sub_145708f40(v103->f0x8_64, local_190, *(uint64_u *)&g_147665cd8);
    v105 = *(ptr_u *)&g_147665cc0;
    *(uint8_t *)&local_ae[7] = 41;
    *(uint64_u *)&g_147665cd8 = v104;
    *(uint8_t *)&local_ae[13] = v102 | 0x10;
    *(uint128_t *)local_1e8 = 0;
    v106 = (struct s_141edb000_45 *)sub_145beff70(0x360031, 0, v105, local_ae, local_1e8, 0);
    *(uint64_u *)local_1e8 = 2;
    *(uint64_u *)&local_1e8[8] = 15;
    *(uint32_u *)&local_1e8[16] = 4095;
    *(ptr_u *)&g_147665cc0 = v106;
    *(uint64_u *)&local_1e8[20] = 0;
    v107 = *(ptr_u *)&g_147665cc8;
    v108 = v106->f0x13_8;
    if ((v108 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v108 & 0x3f)) & 1) || v108 == 118) {
        *(uint8_t *)&local_1e8[24] = 1;
    }
    v109 = sub_141647200(v106, local_1e8, v107);
    v110 = *(uint32_u *)&local_1e8[44];
    *(uint64_u *)&g_147665cc8 = v109;
    v111 = (int32_t)(v110 * *(uint32_u *)&local_1e8[32]) / 32;
    v112 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)v111, 4, 1, 0, 136, 0, 45, 0, *(uint64_u *)&g_148d59bd8);
    v113 = *(ptr_u *)&g_147665bd8;
    *(ptr_u *)&g_148d59bd8 = v112;
    *(uint64_u *)local_1e8 = 0xffffffff00000000;
    *(uint32_u *)&local_1e8[8] = 0;
    *(uint64_u *)&g_147665bd8 = sub_1406eb740(v112, local_1e8, v113);
    v114 = sub_1457bcdf0();
    sub_14501f4a0(local_102, (uint8_t)v114, (uint16_t)*(uint32_u *)&local_1e8[40], (uint16_t)*(uint32_u *)&local_1e8[36], 1, 0, 255, 1, 1);
    *(uint8_t *)&local_102[13] = *(uint8_t *)&local_102[13] | 0x13;
    v115 = *(ptr_u *)&g_149188c58;
    *(uint128_t *)local_1e8 = 0;
    v116 = (struct s_141edb000_46 *)sub_140cc24a0(0xba009d, 0, v115, local_102, local_1e8, 0, 0, 1, 0);
    *(uint64_u *)local_1e8 = 2;
    *(uint64_u *)&local_1e8[8] = 15;
    *(uint32_u *)&local_1e8[16] = 4095;
    *(ptr_u *)&g_149188c58 = v116;
    *(uint64_u *)&local_1e8[20] = 0;
    v117 = *(ptr_u *)&g_147665d00;
    v118 = v116->f0x13_8;
    if ((v118 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v118 & 0x3f)) & 1) || v118 == 118) {
        *(uint8_t *)&local_1e8[24] = 1;
    }
    *(uint64_u *)&g_147665d00 = sub_141647200(v116, local_1e8, v117);
    v119 = v110 >> ((uint8_t)sub_140075140() & 0x1f);
    v120 = sub_140075140();
    v121 = *(int32_u *)&local_1e8[32] >> ((uint8_t)v120 & 0x1f);
    v122 = sub_1457bcdf0();
    sub_14501f4a0(local_bc, (uint8_t)v122, v121, v119, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_bc[13] = *(uint8_t *)&local_bc[13] | 0x10;
    *(uint8_t *)&local_bc[11] = *(uint8_t *)&local_bc[11] & 0xfe;
    v123 = *(ptr_u *)&g_147665d08;
    *(uint128_t *)local_1e8 = 0;
    v124 = (struct s_141edb000_47 *)sub_140cc24a0(0xb800ad, 0, v123, local_bc, local_1e8, 0, 0, 1, 0);
    *(uint64_u *)local_1e8 = 2;
    *(uint64_u *)&local_1e8[8] = 15;
    *(uint32_u *)&local_1e8[16] = 4095;
    *(ptr_u *)&g_147665d08 = v124;
    *(uint64_u *)&local_1e8[20] = 0;
    v125 = *(ptr_u *)&g_147665d10;
    v126 = v124->f0x13_8;
    if ((v126 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v126 & 0x3f)) & 1) || v126 == 118) {
        *(uint8_t *)&local_1e8[24] = 1;
    }
    v127 = sub_141647200(v124, local_1e8, v125);
    v128 = *(uint32_u *)&local_1e8[60];
    v129 = *(uint32_u *)&local_1e8[56];
    *(uint64_u *)&g_147665d10 = v127;
    sub_14501f4a0(local_102, 26, v128, v129, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_102[13] = *(uint8_t *)&local_102[13] & 0xef;
    *(uint8_t *)&local_102[11] = *(uint8_t *)&local_102[11] & 0xfe;
    sub_14501f4a0(local_ca, 26, (uint16_t)*(uint32_u *)&g_148fdc560, (uint16_t)*(uint32_u *)&g_1491ac9fc, 1, 0, 255, 1, 1);
    v130 = *(ptr_u *)&g_147665c98;
    *(uint128_t *)local_1e8 = 0;
    *(uint64_u *)&g_147665c98 = sub_140cc24a0(0xc000a9, 0, v130, local_ca, local_1e8, 0, 0, 1, 0);
    *(uint8_t *)&g_147665ca0 = 1;
    if (*(uint8_t *)&g_14a9438f4 != 1) {
        sub_14501f4a0(local_1a8, 28, (uint16_t)*(uint32_u *)&g_1492d7924, (uint16_t)*(uint32_u *)&g_1492d7928, 1, 0, 255, 1, 1);
        *(uint8_t *)&local_1a8[13] = *(uint8_t *)&local_1a8[13] | 3;
        v131 = *(ptr_u *)&g_147665ca8;
        *(uint128_t *)local_1e8 = 0;
        v132 = sub_140cc24a0(0xbf0085, 0, v131, local_1a8, local_1e8, 0, 0, 1, 0);
    } else {
        sub_14047c8a0(*(uint64_u *)&g_147665ca8);
        v132 = 0;
    }
    v133 = *(uint32_u *)&local_1e8[32];
    v134 = *(uint32_u *)&local_1e8[44];
    *(uint64_u *)&g_147665ca8 = v132;
    sub_14501f4a0(local_d8, 29, v133, v134, 1, 0, 255, 1, 1);
    v135 = *(uint8_t *)&local_d8[13];
    v136 = *(ptr_u *)&g_147665ce0;
    *(uint128_t *)local_1e8 = 0;
    v137 = v135 | 3;
    *(uint8_t *)&local_d8[13] = v137;
    *(uint64_u *)&g_147665ce0 = sub_140cc24a0(0x2f0028, 0, v136, local_d8, local_1e8, 0, 0, 1, 256);
    *(uint8_t *)&local_d8[7] = 28;
    *(uint8_t *)&local_d8[13] = v137;
    *(uint128_t *)local_1e8 = 0;
    *(uint64_u *)&g_147665ce8 = sub_140cc24a0(0x300028, 0, *(uint64_u *)&g_147665ce8, local_d8, local_1e8, 0, 0, 1, 256);
    *(uint64_u *)&g_147665cf0 = 0;
    *(uint128_t *)local_1e8 = 0;
    v138 = sub_140cc24a0(0x450028, 0, *(uint64_u *)&g_147665cf8, local_d8, local_1e8, 0, 0, 1, 256);
    v139 = *(ptr_u *)&g_1491aca08;
    v140 = *(ptr_u *)&g_147665bc0;
    *(uint64_u *)&g_147665cf8 = v138;
    *(uint64_u *)local_1e8 = 2;
    *(uint64_u *)&local_1e8[8] = 15;
    *(uint32_u *)&local_1e8[16] = 4095;
    *(uint64_u *)&local_1e8[20] = 0x14000200000000;
    v141 = sub_141ce8b90(v140, local_1e8, v139);
    v142 = *(ptr_u *)&g_147665bc0;
    *(uint64_u *)local_1e8 = 0;
    *(uint32_u *)&local_1e8[8] = 4095;
    *(uint8_t *)&local_1e8[12] = 0;
    *(uint16_u *)&local_1e8[16] = 257;
    *(uint64_u *)&g_1491aca08 = v141;
    v143 = sub_145708f40(v142->f0x8_64, local_1e8, *(uint64_u *)&g_149188b78);
    v144 = *(ptr_u *)&g_147665bc0;
    *(uint64_u *)&g_149188b78 = v143;
    *(uint8_t *)&local_1e8[17] = 0;
    v145 = sub_145708f40(v144->f0x8_64, local_1e8, *(uint64_u *)&g_1491aca00);
    v146 = *(ptr_u *)&g_147665bc0;
    *(uint64_u *)&g_1491aca00 = v145;
    *(uint16_u *)&local_1e8[16] = 256;
    *(uint64_u *)&g_148d59bf8 = sub_145708f40(v146->f0x8_64, local_1e8, *(uint64_u *)&g_148d59bf8);
    sub_14501f4a0(local_1a8, 10, 256, 256, 1, 0, 255, 1, 1);
    v147 = *(ptr_u *)&g_147665bf8;
    *(uint128_t *)local_1e8 = 0;
    *(uint64_u *)&g_147665bf8 = sub_140cc24a0(0, 0, v147, local_1a8, local_1e8, 0, 0, 1, 0);
    sub_14501f4a0(local_1a8, 26, 256, 256, 1, 0, 255, 1, 1);
    v148 = *(ptr_u *)&g_147665c00;
    *(uint128_t *)local_1e8 = 0;
    *(uint64_u *)&g_147665c00 = sub_140cc24a0(0, 0, v148, local_1a8, local_1e8, 0, 0, 1, 0);
    sub_14501f4a0(local_1a8, 34, 256, 256, 1, 0, 255, 1, 1);
    v149 = *(ptr_u *)&g_147665c08;
    *(uint128_t *)local_1e8 = 0;
    *(uint64_u *)&g_147665c08 = sub_140cc24a0(0, 0, v149, local_1a8, local_1e8, 0, 0, 1, 0);
    sub_14501f4a0(local_1a8, 26, 64, 2, 1, 0, 255, 1, 1);
    v150 = *(ptr_u *)&g_147665c10;
    *(uint128_t *)local_1e8 = 0;
    *(uint64_u *)&g_147665c10 = sub_140cc24a0(0, 0, v150, local_1a8, local_1e8, 0, 0, 1, 0);
    sub_14501f4a0(local_1a8, 35, 127, 128, 1, 0, 255, 1, 1);
    v151 = *(ptr_u *)&g_147665c18;
    *(uint128_t *)local_1e8 = 0;
    *(uint64_u *)&g_147665c18 = sub_140cc24a0(0, 0, v151, local_1a8, local_1e8, 0, 0, 1, 0);
    sub_14501f4a0(local_1a8, 10, 64, 64, 1, 0, 255, 1, 1);
    v152 = *(ptr_u *)&g_147665c20;
    *(uint128_t *)local_1e8 = 0;
    v153 = sub_140cc24a0(0, 0, v152, local_1a8, local_1e8, 0, 0, 1, 0);
    v154 = *(ptr_u *)&local_1a8[16];
    *(uint64_u *)&g_147665c20 = v153;
    v155 = (uint32_t)(sub_1407b4d80(v154) + 15) >> 4;
    v156 = (uint32_t)(sub_1407b4dc0(v154) + 15) >> 4;
    sub_14501f4a0(local_110, 16, v156, v155, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_110[13] = *(uint8_t *)&local_110[13] | 0x10;
    v157 = *(ptr_u *)&g_148d59c50;
    *(uint128_t *)local_1e8 = 0;
    v158 = (struct s_141edb000_51 *)sub_145beff70(0, 0, v157, local_110, local_1e8, 0);
    *(uint64_u *)local_1e8 = 2;
    *(uint64_u *)&local_1e8[8] = 15;
    *(ptr_u *)&g_148d59c50 = v158;
    v159 = *(ptr_u *)&g_148d59c08;
    *(uint32_u *)&local_1e8[16] = 4095;
    *(uint64_u *)&local_1e8[20] = 0;
    v160 = v158->f0x13_8;
    if ((v160 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v160 & 0x3f)) & 1) || v160 == 118) {
        *(uint8_t *)&local_1e8[24] = 1;
    }
    v161 = sub_141647200(v158, local_1e8, v159);
    v162 = *(ptr_u *)&g_148d7a9a8;
    *(uint64_u *)&g_148d59c08 = v161;
    *(uint8_t *)&local_110[7] = 41;
    *(uint128_t *)local_1e8 = 0;
    v163 = (struct s_141edb000_52 *)sub_145beff70(0, 0, v162, local_110, local_1e8, 0);
    *(uint64_u *)local_1e8 = 2;
    *(uint64_u *)&local_1e8[8] = 15;
    *(uint32_u *)&local_1e8[16] = 4095;
    *(ptr_u *)&g_148d7a9a8 = v163;
    *(uint64_u *)&local_1e8[20] = 0;
    v164 = *(ptr_u *)&g_148d59c10;
    v165 = v163->f0x13_8;
    if ((v165 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v165 & 0x3f)) & 1) || v165 == 118) {
        *(uint8_t *)&local_1e8[24] = 1;
    }
    v166 = sub_141647200(v163, local_1e8, v164);
    v167 = *(ptr_u *)&g_148d7a9a0;
    *(uint64_u *)&g_148d59c10 = v166;
    *(uint8_t *)&local_110[7] = 42;
    *(uint128_t *)local_1a8 = 0;
    *(uint64_u *)local_148 = 0;
    v168 = (struct s_141edb000_53 *)sub_141647940(0, local_148, v167, local_110, local_1a8, 0, 136, 0);
    v169 = *(ptr_u *)&local_1a8[16];
    if (v168 != NULL) {
        *(uint64_u *)local_1e8 = 2;
        *(uint64_u *)&local_1e8[8] = 15;
        *(uint32_u *)&local_1e8[16] = 4095;
        *(uint64_u *)&local_1e8[20] = 0;
        v170 = *(ptr_u *)&g_148d59c20;
        v171 = v168->f0x13_8;
        if ((v171 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v171 & 0x3f)) & 1) || v171 == 118) {
            *(uint8_t *)&local_1e8[24] = 1;
        }
        *(uint64_u *)&g_148d59c20 = sub_141647200(v168, local_1e8, v170);
    }
    *(ptr_u *)&g_148d7a9a0 = v168;
    v172 = v169->f0x138_32 | v169->f0x13c_32;
    v173 = (uint32_t)(sub_1407b4d80(v169) + 15) >> 4;
    v174 = (uint32_t)(sub_1407b4dc0(v169) + 15) >> 4;
    sub_14501f4a0(local_1a8, 62, v174, v173, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_1a8[13] = *(uint8_t *)&local_1a8[13] | 0x10;
    v175 = *(ptr_u *)&g_148d7aac8;
    *(uint128_t *)local_1e8 = 0;
    v176 = (struct s_141edb000_55 *)sub_145beff70(0x4f0031, 0, v175, local_1a8, local_1e8, 0);
    *(uint64_u *)local_1e8 = 2;
    *(uint64_u *)&local_1e8[8] = 15;
    *(uint32_u *)&local_1e8[16] = 4095;
    *(ptr_u *)&g_148d7aac8 = v176;
    *(uint64_u *)&local_1e8[20] = 0;
    v177 = *(ptr_u *)&g_148d59c18;
    v178 = v176->f0x13_8;
    if ((v178 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v178 & 0x3f)) & 1) || v178 == 118) {
        *(uint8_t *)&local_1e8[24] = 1;
    }
    *(uint64_u *)&g_148d59c18 = sub_141647200(v176, local_1e8, v177);
    if (v172 != 0) {
        v179 = (uint32_t)(sub_1407b4dc0(v169) + 7) >> 3;
        v180 = (uint32_t)(sub_1407b4d80(v169) + 7) >> 3;
        sub_14501f4a0(local_148, 31, v179, v180, 1, 0, 255, 1, 1);
        *(uint8_t *)&local_148[13] = *(uint8_t *)&local_148[13] | 0x10;
        v181 = *(ptr_u *)&g_148d59be0;
        *(uint128_t *)local_1e8 = 0;
        v182 = (struct s_141edb000_56 *)sub_145beff70(0x310031, 0, v181, local_148, local_1e8, 0);
        *(uint64_u *)local_1e8 = 2;
        *(uint64_u *)&local_1e8[8] = 15;
        *(uint32_u *)&local_1e8[16] = 4095;
        *(ptr_u *)&g_148d59be0 = v182;
        *(uint64_u *)&local_1e8[20] = 0;
        v183 = *(ptr_u *)&g_148d59c38;
        v184 = v182->f0x13_8;
        if ((v184 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v184 & 0x3f)) & 1) || v184 == 118) {
            *(uint8_t *)&local_1e8[24] = 1;
        }
        *(uint64_u *)&g_148d59c38 = sub_141647200(v182, local_1e8, v183);
        v185 = (uint32_t)sub_1407b4dc0(v169) + 15;
        v186 = v185 >> 4;
        *(uint16_u *)local_148 = (uint16_t)(v185 >> 4);
        v187 = sub_1407b4d80(v169);
        v188 = *(ptr_u *)&g_148d59c48;
        v189 = (uint32_t)v187 + 15;
        *(uint128_t *)local_1e8 = 0;
        v190 = v189 >> 4;
        *(uint16_u *)&local_148[2] = (uint16_t)(v189 >> 4);
        v191 = (struct s_141edb000_57 *)sub_145beff70(0x960031, 0, v188, local_148, local_1e8, 0);
        *(uint64_u *)local_1e8 = 2;
        *(uint64_u *)&local_1e8[8] = 15;
        *(uint32_u *)&local_1e8[16] = 4095;
        *(ptr_u *)&g_148d59c48 = v191;
        *(uint64_u *)&local_1e8[20] = 0;
        v192 = *(ptr_u *)&g_148d59c40;
        v193 = v191->f0x13_8;
        if ((v193 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v193 & 0x3f)) & 1) || v193 == 118) {
            *(uint8_t *)&local_1e8[24] = 1;
        }
        *(uint64_u *)&g_148d59c40 = sub_141647200(v191, local_1e8, v192);
        sub_14501f4a0(local_e6, 41, v186, v190, 1, 0, 255, 1, 1);
        *(uint8_t *)&local_e6[13] = *(uint8_t *)&local_e6[13] | 0x10;
        v194 = *(ptr_u *)&g_148d7aad8;
        *(uint128_t *)local_1e8 = 0;
        v195 = (struct s_141edb000_58 *)sub_145beff70(0x960031, 0, v194, local_e6, local_1e8, 0);
        *(uint64_u *)local_1e8 = 2;
        *(uint64_u *)&local_1e8[8] = 15;
        *(uint32_u *)&local_1e8[16] = 4095;
        *(ptr_u *)&g_148d7aad8 = v195;
        *(uint64_u *)&local_1e8[20] = 0;
        v196 = *(ptr_u *)&g_1485644d8;
        v197 = v195->f0x13_8;
        if ((v197 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v197 & 0x3f)) & 1) || v197 == 118) {
            *(uint8_t *)&local_1e8[24] = 1;
        }
        *(uint64_u *)&g_1485644d8 = sub_141647200(v195, local_1e8, v196);
    }
    v198 = (uint32_t)(sub_1407b4d80(v169) + 15) >> 4;
    v199 = (uint32_t)(sub_1407b4dc0(v169) + 15) >> 4;
    sub_14501f4a0(local_148, 62, v199, v198, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_148[13] = *(uint8_t *)&local_148[13] | 0x10;
    v200 = *(ptr_u *)&g_147bb4910;
    *(uint128_t *)local_1e8 = 0;
    v201 = (struct s_141edb000_59 *)sub_145beff70(0xbe000b, 0, v200, local_148, local_1e8, 0);
    *(uint64_u *)local_1e8 = 2;
    *(uint64_u *)&local_1e8[8] = 15;
    *(uint32_u *)&local_1e8[16] = 4095;
    *(ptr_u *)&g_147bb4910 = v201;
    *(uint64_u *)&local_1e8[20] = 0;
    v202 = *(ptr_u *)&g_148d59c58;
    v203 = v201->f0x13_8;
    if ((v203 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v203 & 0x3f)) & 1) || v203 == 118) {
        *(uint8_t *)&local_1e8[24] = 1;
    }
    v204 = sub_141647200(v201, local_1e8, v202);
    *(uint64_u *)&g_148d59c58 = v204;
    return v204;
}
