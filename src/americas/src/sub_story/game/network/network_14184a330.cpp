#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14184a330.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_1401524f0.h"
#include "americas/src/sub_story/game/task/ai_140153f10.h"
#include "americas/src/sub_story/game/task/ai_1401544a0.h"
#include "americas/src/sub_story/game/task/ai_140154e60.h"
#include "americas/src/sub_story/game/peds/peds_140158df0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015da50.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162c20.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/audio/audio_140450c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df560.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/audio/audio_140675a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/streaming/streaming_140963340.h"
#include "americas/src/sub_story/game/renderer/renderer_1409773f0.h"
#include "americas/src/sub_story/game/peds/peds_140a57dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e350.h"
#include "americas/src/sub_story/game/audio/audio_140ae2be0.h"
#include "americas/src/sub_story/game/script/script_140ae2fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82860.h"
#include "americas/src/sub_story/game/stats/stats_1413d7360.h"
#include "americas/src/sub_story/game/text/text_1415361b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143774680.h"
#include "americas/src/sub_story/game/scene/scene_144116ba0.h"
#include "americas/src/sub_story/game/scene/scene_144116bb0.h"
#include "americas/src/sub_story/game/scene/scene_144116bc0.h"
#include "americas/src/sub_story/game/scene/scene_144116bd0.h"
#include "americas/src/sub_story/game/scene/scene_144116be0.h"
#include "americas/src/sub_story/game/scene/scene_144116bf0.h"
#include "americas/src/sub_story/game/scene/scene_144116c00.h"
#include "americas/src/sub_story/game/scene/scene_144116c10.h"
#include "americas/src/sub_story/game/scene/scene_144116c20.h"
#include "americas/src/sub_story/game/scene/scene_144116c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bc50.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

int8_t sub_14184a330(struct class_1465a8b10 *a1, struct s_14184a330_1 *a2)
{
    uint16_t v1, v12, v17, v18, v19, v25, v33, v35, v36, v48, v56, v67, v77, v87, v97, v107, v117, v127,
        v137, v145, v146, v147, v156, v166, v174, v185, v193, v195, v196, v197;
    uint32_t v2, v3, v4, v6, v7, v10, v16, v20, v22, v31, v45, v54, v63, v73, v83, v93, v103, v113, v123,
        v133, v143, v154, v164, v172, v181, v191, v198, v201, v208, v230, v231, v234, v237, v242;
    uint8_t v5, v34, v199, v203, v207, v223;
    struct s_14184a330_32 *v8, *v15, *v194, *v228, *v232, *v238, *v240;
    struct s_14184a330_40 *v9;
    struct s_14184a330_41 *v11;
    uint64_t v13, v14, v21, v64, v74, v84, v94, v104, v114, v124, v134, v175, v182, v206;
    struct s_14184a330_33 *v23;
    struct s_14184a330_34 *v24;
    int16_t v26, v39, v49, v58, v68, v78, v88, v98, v108, v118, v128, v138, v148, v159, v167, v176, v186;
    struct s_14184a330_37 *v27, *v41, *v50, *v59, *v69, *v79, *v89, *v99, *v109, *v119, *v129, *v139,
        *v149, *v160, *v168, *v177, *v187;
    int32_t v28, v32, v38, v40, v42, v46, v47, v51, v55, v60, v66, v70, v76, v80, v86, v90, v96, v100,
        v106, v110, v116, v120, v126, v130, v136, v140, v144, v150, v151, v155, v158, v161, v165, v169,
        v173, v178, v184, v188, v192;
    void *v29, *v30, *v43, *v44, *v52, *v53, *v61, *v62, *v71, *v72, *v81, *v82, *v91, *v92, *v101, *v102,
        *v111, *v112, *v121, *v122, *v131, *v132, *v141, *v142, *v152, *v153, *v162, *v163, *v170, *v171,
        *v179, *v180, *v189, *v190;
    struct s_14184a330_35 *v37, *v65, *v75, *v85, *v95, *v105, *v115, *v125, *v135, *v157, *v183;
    struct class_146631d90 *v57;
    struct s_14184a330_42 *v200;
    struct s_14184a330_43 *v202;
    struct s_14184a330_44 *v204;
    struct s_14184a330_45 *v205;
    struct s_14184a330_46 *v209;
    struct s_14184a330_47 *v210;
    struct s_14184a330_48 *v211;
    struct s_14184a330_49 *v212;
    struct s_14184a330_50 *v213;
    struct s_14184a330_51 *v214;
    struct s_14184a330_52 *v215;
    struct s_14184a330_53 *v216;
    struct s_14184a330_54 *v217;
    struct s_14184a330_55 *v218;
    int8_t v219;
    struct s_14184a330_56 *v220;
    struct s_14184a330_57 *v221;
    struct s_14184a330_58 *v222;
    struct s_14184a330_59 *v224;
    struct s_14184a330_60 *v225;
    struct s_14184a330_61 *v226;
    struct s_14184a330_62 *v227;
    struct s_14184a330_87 *v229;
    struct s_14184a330_63 *v233;
    struct s_14184a330_64 *v235;
    struct s_14184a330_65 *v236;
    struct s_14184a330_72 *v239;
    struct s_14184a330_73 *v241;
    struct s_14184a330_74 *v243;
    struct s_14184a330_75 *v244;
    uint8_t local_45;
    uint8_t local_44[4];

    v1 = a2->f0x0_16;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    if (v2 == 1) {
        v4 = v3 + 10;
    } else if (v2 != 0) {
        v4 = v3;
    } else {
        v4 = v3 + 20;
    }
    v5 = a2->f0x13_8;
    v6 = a2->f0x14_32;
    v7 = (uint64_t)v1 - 1;
    *(uint8_t *)&local_44[3] = a2->f0x12_8;
    local_45 = v5;
    if ((uint16_t)v7 > 4) {
        if ((uint16_t)(v1 - 6) <= 3) {
            v8 = (struct s_14184a330_32 *)a1->f0x1548_64;
            v9 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aad58));
            v10 = v8->f0x12_16 + (uint32_t)v8->f0x10_16 + (v8->f0xe_16 + (uint32_t)v8->f0xc_16) + v4;
            if (v9->f0xc_32 - v9->f0x10_32 < v10) {
                return 5;
            }
            if (a2->f0xf_8 == 1) {
                v11 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aad60));
                v12 = a1->f0x155a_16;
                if (v11->f0xc_32 - v11->f0x10_32 < v12 + v4) {
                    return 32;
                }
            }
            if (a2->f0xe_8 != 0) {
                v13 = 0;
            } else {
                v13 = (uint32_t)a1->f0x155c_16 + 1;
            }
            v14 = sub_1408ac830(v10, v13, 0, 0);
            if ((uint8_t)v14 == 0) {
                return 33;
            }
        }
    } else {
        v15 = (struct s_14184a330_32 *)a1->f0x1548_64;
        v16 = v15->f0x4_16 + (uint32_t)v15->f0x2_16;
        v17 = v15->f0x6_16;
        v18 = v15->f0x8_16;
        v19 = v15->f0xa_16;
        v20 = v18 + (uint32_t)v17 + v16;
        v21 = ((int32_t (*)(FD_ANYARGS))sub_144e4bc50)((uint8_t)v17, (uint8_t)v16, (uint8_t)v18);
        v22 = v19 + v4 + v20;
        if ((uint32_t)v21 < v22) {
            return 3;
        }
        v23 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aad48));
        if (v23->f0xc_32 - v23->f0x10_32 < v22) {
            return 4;
        }
        if (a2->f0xf_8 == 1) {
            v24 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aad50));
            v25 = a1->f0x1558_16;
            if (v24->f0xc_32 - v24->f0x10_32 < v25 + v4) {
                return 10;
            }
        }
        if (a2->f0xc_8 == 1) {
            v26 = *(uint16_u *)(((char *)(sub_144116ba0(((void *)(*(uint64_u *)(a1->f0x40_64 + 160)))))) + 308);
            if (v26 >= 0) {
                v27 = (struct s_14184a330_37 *)a1->f0xf98_64;
                v28 = *(uint32_u *)(v27->f0x8_64 + ((int64_t)v26 << 2));
                v29 = *(ptr_u *)(v27->f0x10_64 + 8);
                v30 = ((char *)(v29)) + (int64_t)v26 * 24;
                v31 = *(uint32_u *)(((char *)(v30)) + 16);
                v32 = v31 - ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(((char *)(v30)) + 8)))(*(uint64_u *)v30, v29);
                v33 = a1->f0x155e_16;
                v34 = 17;
                if ((int32_t)((v28 == -2147483647 ? v32 : (v28 < v32 ? v28 : v32)) - (uint32_t)*(uint16_u *)(*(uint64_u *)(a1->f0x40_64 + 184) + 142)) < (int32_t)(v33 + v4)) {
                    return v34;
                }
            }
        }
    }
    if (v7 > 13) {
        return 0;
    }
    switch ((uint64_t)v7) {
    case 0:
        v35 = a1->f0x1550_16;
        v36 = a1->f0x1552_16;
        v37 = (struct s_14184a330_35 *)a1->f0x40_64;
        v38 = v4 + *(uint16_u *)(a1->f0x1548_64 + 2);
        v39 = *(uint16_u *)(((char *)(sub_144116bb0(((void *)(v37->f0xa0_64))))) + 308);
        if (v39 < 0) {
            v40 = v35 + (uint32_t)v38;
        } else {
            v41 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v42 = *(uint32_u *)(v41->f0x8_64 + ((int64_t)v39 << 2));
            v43 = *(ptr_u *)(v41->f0x10_64 + 8);
            v44 = ((char *)(v43)) + (int64_t)v39 * 24;
            v45 = *(uint32_u *)(((char *)(v44)) + 16);
            v46 = v45 - ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(((char *)(v44)) + 8)))(*(uint64_u *)v44, v43);
            v37 = (struct s_14184a330_35 *)a1->f0x40_64;
            v47 = v35 + (uint32_t)v38;
            v48 = *(uint16_u *)(v37->f0xb8_64 + 88);
            if ((int32_t)((v42 == -2147483647 ? v46 : (v42 < v46 ? v42 : v46)) - (uint32_t)v48) < v47) {
                return 7;
            }
            v40 = v47;
        }
        v49 = *(uint16_u *)(((char *)(sub_144116bc0(((void *)(v37->f0x10_64))))) + 308);
        if (v49 >= 0) {
            v50 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v51 = *(uint32_u *)(v50->f0x8_64 + ((int64_t)v49 << 2));
            v52 = *(ptr_u *)(v50->f0x10_64 + 8);
            v53 = ((char *)(v52)) + (int64_t)v49 * 24;
            v54 = *(uint32_u *)(((char *)(v53)) + 16);
            v55 = v54 - ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(((char *)(v53)) + 8)))(*(uint64_u *)v53, v52);
            v37 = (struct s_14184a330_35 *)a1->f0x40_64;
            v56 = *(uint16_u *)(v37->f0x28_64 + 20);
            if ((int32_t)((v51 == -2147483647 ? v55 : (v51 < v55 ? v51 : v55)) - (uint32_t)v56) < v40) {
                return 2;
            }
        }
        v57 = (struct class_146631d90 *)v37->f0xa0_64;
        v58 = *(uint16_u *)(((char *)(sub_144116bd0(v57))) + 308);
        if (v58 >= 0) {
            v59 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v60 = *(uint32_u *)(v59->f0x8_64 + ((int64_t)v58 << 2));
            v61 = *(ptr_u *)(v59->f0x10_64 + 8);
            v62 = ((char *)(v61)) + (int64_t)v58 * 24;
            v63 = *(uint32_u *)(((char *)(v62)) + 16);
            v64 = ((fn_t)*(uint64_u *)(((char *)(v62)) + 8))(*(uint64_u *)v62, v61);
            v65 = (struct s_14184a330_35 *)a1->f0x40_64;
            v66 = v63 - (uint32_t)v64;
            v67 = *(uint16_u *)(v65->f0xb8_64 + 74);
            if ((int32_t)((v60 == -2147483647 ? v66 : (v60 < v66 ? v60 : v66)) - (uint32_t)v67) < v40) {
                return 8;
            }
            v57 = (struct class_146631d90 *)v65->f0xa0_64;
        }
        v68 = *(uint16_u *)(((char *)(sub_144116be0(v57))) + 308);
        if (v68 >= 0) {
            v69 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v70 = *(uint32_u *)(v69->f0x8_64 + ((int64_t)v68 << 2));
            v71 = *(ptr_u *)(v69->f0x10_64 + 8);
            v72 = ((char *)(v71)) + (int64_t)v68 * 24;
            v73 = *(uint32_u *)(((char *)(v72)) + 16);
            v74 = ((fn_t)*(uint64_u *)(((char *)(v72)) + 8))(*(uint64_u *)v72, v71);
            v75 = (struct s_14184a330_35 *)a1->f0x40_64;
            v76 = v73 - (uint32_t)v74;
            v77 = *(uint16_u *)(v75->f0xb8_64 + 128);
            if ((int32_t)((v70 == -2147483647 ? v76 : (v70 < v76 ? v70 : v76)) - (uint32_t)v77) < v38) {
                return 11;
            }
            v57 = (struct class_146631d90 *)v75->f0xa0_64;
        }
        v78 = *(uint16_u *)(((char *)(((struct class_146631d90 *)(v57))->vf1())) + 308);
        if (v78 >= 0) {
            v79 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v80 = *(uint32_u *)(v79->f0x8_64 + ((int64_t)v78 << 2));
            v81 = *(ptr_u *)(v79->f0x10_64 + 8);
            v82 = ((char *)(v81)) + (int64_t)v78 * 24;
            v83 = *(uint32_u *)(((char *)(v82)) + 16);
            v84 = ((fn_t)*(uint64_u *)(((char *)(v82)) + 8))(*(uint64_u *)v82, v81);
            v85 = (struct s_14184a330_35 *)a1->f0x40_64;
            v86 = v83 - (uint32_t)v84;
            v87 = *(uint16_u *)(v85->f0xb8_64 + 4);
            if ((int32_t)((v80 == -2147483647 ? v86 : (v80 < v86 ? v80 : v86)) - (uint32_t)v87) < v38) {
                return 6;
            }
            v57 = (struct class_146631d90 *)v85->f0xa0_64;
        }
        v88 = *(uint16_u *)(((char *)(sub_144116bf0(v57))) + 308);
        if (v88 >= 0) {
            v89 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v90 = *(uint32_u *)(v89->f0x8_64 + ((int64_t)v88 << 2));
            v91 = *(ptr_u *)(v89->f0x10_64 + 8);
            v92 = ((char *)(v91)) + (int64_t)v88 * 24;
            v93 = *(uint32_u *)(((char *)(v92)) + 16);
            v94 = ((fn_t)*(uint64_u *)(((char *)(v92)) + 8))(*(uint64_u *)v92, v91);
            v95 = (struct s_14184a330_35 *)a1->f0x40_64;
            v96 = v93 - (uint32_t)v94;
            v97 = *(uint16_u *)(v95->f0xb8_64 + 52);
            if ((int32_t)((v90 == -2147483647 ? v96 : (v90 < v96 ? v90 : v96)) - (uint32_t)v97) < (int32_t)(v36 + (uint32_t)v38)) {
                return 12;
            }
            v57 = (struct class_146631d90 *)v95->f0xa0_64;
        }
        v98 = *(uint16_u *)(((char *)(sub_144116c00(v57))) + 308);
        if (v98 >= 0) {
            v99 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v100 = *(uint32_u *)(v99->f0x8_64 + ((int64_t)v98 << 2));
            v101 = *(ptr_u *)(v99->f0x10_64 + 8);
            v102 = ((char *)(v101)) + (int64_t)v98 * 24;
            v103 = *(uint32_u *)(((char *)(v102)) + 16);
            v104 = ((fn_t)*(uint64_u *)(((char *)(v102)) + 8))(*(uint64_u *)v102, v101);
            v105 = (struct s_14184a330_35 *)a1->f0x40_64;
            v106 = v103 - (uint32_t)v104;
            v107 = *(uint16_u *)(v105->f0xb8_64 + 86);
            if ((int32_t)((v100 == -2147483647 ? v106 : (v100 < v106 ? v100 : v106)) - (uint32_t)v107) < v38) {
                return 9;
            }
            v57 = (struct class_146631d90 *)v105->f0xa0_64;
        }
        v108 = *(uint16_u *)(((char *)(sub_144116bc0(v57))) + 308);
        if (v108 >= 0) {
            v109 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v110 = *(uint32_u *)(v109->f0x8_64 + ((int64_t)v108 << 2));
            v111 = *(ptr_u *)(v109->f0x10_64 + 8);
            v112 = ((char *)(v111)) + (int64_t)v108 * 24;
            v113 = *(uint32_u *)(((char *)(v112)) + 16);
            v114 = ((fn_t)*(uint64_u *)(((char *)(v112)) + 8))(*(uint64_u *)v112, v111);
            v115 = (struct s_14184a330_35 *)a1->f0x40_64;
            v116 = v113 - (uint32_t)v114;
            v117 = *(uint16_u *)(v115->f0xb8_64 + 20);
            if ((int32_t)((v110 == -2147483647 ? v116 : (v110 < v116 ? v110 : v116)) - (uint32_t)v117) < v38) {
                return 13;
            }
            v57 = (struct class_146631d90 *)v115->f0xa0_64;
        }
        v118 = *(uint16_u *)(((char *)(sub_144116c10(v57))) + 308);
        if (v118 >= 0) {
            v119 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v120 = *(uint32_u *)(v119->f0x8_64 + ((int64_t)v118 << 2));
            v121 = *(ptr_u *)(v119->f0x10_64 + 8);
            v122 = ((char *)(v121)) + (int64_t)v118 * 24;
            v123 = *(uint32_u *)(((char *)(v122)) + 16);
            v124 = ((fn_t)*(uint64_u *)(((char *)(v122)) + 8))(*(uint64_u *)v122, v121);
            v125 = (struct s_14184a330_35 *)a1->f0x40_64;
            v126 = v123 - (uint32_t)v124;
            v127 = *(uint16_u *)(v125->f0xb8_64 + 22);
            if ((int32_t)((v120 == -2147483647 ? v126 : (v120 < v126 ? v120 : v126)) - (uint32_t)v127) < v38) {
                return 14;
            }
            v57 = (struct class_146631d90 *)v125->f0xa0_64;
        }
        v128 = *(uint16_u *)(((char *)(sub_144116c20(v57))) + 308);
        if (v128 >= 0) {
            v129 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v130 = *(uint32_u *)(v129->f0x8_64 + ((int64_t)v128 << 2));
            v131 = *(ptr_u *)(v129->f0x10_64 + 8);
            v132 = ((char *)(v131)) + (int64_t)v128 * 24;
            v133 = *(uint32_u *)(((char *)(v132)) + 16);
            v134 = ((fn_t)*(uint64_u *)(((char *)(v132)) + 8))(*(uint64_u *)v132, v131);
            v135 = (struct s_14184a330_35 *)a1->f0x40_64;
            v136 = v133 - (uint32_t)v134;
            v137 = *(uint16_u *)(v135->f0xb8_64 + 64);
            if ((int32_t)((v130 == -2147483647 ? v136 : (v130 < v136 ? v130 : v136)) - (uint32_t)v137) < v38) {
                return 15;
            }
            v57 = (struct class_146631d90 *)v135->f0xa0_64;
        }
        v138 = *(uint16_u *)(((char *)(sub_144116c30(v57))) + 308);
        if (v138 >= 0) {
            v139 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v140 = *(uint32_u *)(v139->f0x8_64 + ((int64_t)v138 << 2));
            v141 = *(ptr_u *)(v139->f0x10_64 + 8);
            v142 = ((char *)(v141)) + (int64_t)v138 * 24;
            v143 = *(uint32_u *)(((char *)(v142)) + 16);
            v144 = v143 - ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(((char *)(v142)) + 8)))(*(uint64_u *)v142, v141);
            v145 = *(uint16_u *)(*(uint64_u *)(a1->f0x40_64 + 184) + 24);
            v34 = 16;
            if ((int32_t)((v140 == -2147483647 ? v144 : (v140 < v144 ? v140 : v144)) - (uint32_t)v145) < v38) {
                return v34;
            }
        }
        break;
    case 1: case 2: case 3: case 6: case 7: case 9:
        break;
    case 4:
        if (*(uint8_t *)&local_44[3] != 0) {
            v146 = *(uint16_u *)(a1->f0x1548_64 + 2);
            v147 = a1->f0x1552_16;
            v148 = *(uint16_u *)(((char *)(sub_144116bf0(((void *)(*(uint64_u *)(a1->f0x40_64 + 160)))))) + 308);
            if (v148 >= 0) {
                v149 = (struct s_14184a330_37 *)a1->f0xf98_64;
                v150 = v146 + v4 + v147;
                v151 = *(uint32_u *)(v149->f0x8_64 + ((int64_t)v148 << 2));
                v152 = *(ptr_u *)(v149->f0x10_64 + 8);
                v153 = ((char *)(v152)) + (int64_t)v148 * 24;
                v154 = *(uint32_u *)(((char *)(v153)) + 16);
                v155 = v154 - ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(((char *)(v153)) + 8)))(*(uint64_u *)v153, v152, v149);
                v156 = *(uint16_u *)(*(uint64_u *)(a1->f0x40_64 + 184) + 52);
                if ((int32_t)((v151 == -2147483647 ? v155 : (v151 < v155 ? v151 : v155)) - (uint32_t)v156) < v150) {
                    return 12;
                }
            }
        }
        if (local_45 == 0) {
            return 0;
        }
        v157 = (struct s_14184a330_35 *)a1->f0x40_64;
        v158 = a1->f0x1550_16 + (v4 + *(uint16_u *)(a1->f0x1548_64 + 2));
        v159 = *(uint16_u *)(((char *)(sub_144116bb0(((void *)(v157->f0xa0_64))))) + 308);
        if (v159 >= 0) {
            v160 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v161 = *(uint32_u *)(v160->f0x8_64 + ((int64_t)v159 << 2));
            v162 = *(ptr_u *)(v160->f0x10_64 + 8);
            v163 = ((char *)(v162)) + (int64_t)v159 * 24;
            v164 = *(uint32_u *)(((char *)(v163)) + 16);
            v165 = v164 - ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(((char *)(v163)) + 8)))(*(uint64_u *)v163, v162);
            v157 = (struct s_14184a330_35 *)a1->f0x40_64;
            v166 = *(uint16_u *)(v157->f0xb8_64 + 88);
            if ((int32_t)((v161 == -2147483647 ? v165 : (v161 < v165 ? v161 : v165)) - (uint32_t)v166) < v158) {
                return 7;
            }
        }
        v167 = *(uint16_u *)(((char *)(sub_144116bc0(((void *)(v157->f0x10_64))))) + 308);
        if (v167 >= 0) {
            v168 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v169 = *(uint32_u *)(v168->f0x8_64 + ((int64_t)v167 << 2));
            v170 = *(ptr_u *)(v168->f0x10_64 + 8);
            v171 = ((char *)(v170)) + (int64_t)v167 * 24;
            v172 = *(uint32_u *)(((char *)(v171)) + 16);
            v173 = v172 - ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(((char *)(v171)) + 8)))(*(uint64_u *)v171, v170);
            v157 = (struct s_14184a330_35 *)a1->f0x40_64;
            v174 = *(uint16_u *)(v157->f0x28_64 + 20);
            if ((int32_t)((v169 == -2147483647 ? v173 : (v169 < v173 ? v169 : v173)) - (uint32_t)v174) < v158) {
                return 2;
            }
        }
        v175 = v157->f0xa0_64;
        v176 = *(uint16_u *)(((char *)(sub_144116bd0(((void *)(v175))))) + 308);
        if (v176 >= 0) {
            v177 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v178 = *(uint32_u *)(v177->f0x8_64 + ((int64_t)v176 << 2));
            v179 = *(ptr_u *)(v177->f0x10_64 + 8);
            v180 = ((char *)(v179)) + (int64_t)v176 * 24;
            v181 = *(uint32_u *)(((char *)(v180)) + 16);
            v182 = ((fn_t)*(uint64_u *)(((char *)(v180)) + 8))(*(uint64_u *)v180, v179);
            v183 = (struct s_14184a330_35 *)a1->f0x40_64;
            v184 = v181 - (uint32_t)v182;
            v185 = *(uint16_u *)(v183->f0xb8_64 + 74);
            if ((int32_t)((v178 == -2147483647 ? v184 : (v178 < v184 ? v178 : v184)) - (uint32_t)v185) < v158) {
                return 8;
            }
            v175 = v183->f0xa0_64;
        }
        v186 = *(uint16_u *)(((char *)(sub_144116c30(((void *)(v175))))) + 308);
        if (v186 >= 0) {
            v187 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v188 = *(uint32_u *)(v187->f0x8_64 + ((int64_t)v186 << 2));
            v189 = *(ptr_u *)(v187->f0x10_64 + 8);
            v190 = ((char *)(v189)) + (int64_t)v186 * 24;
            v191 = *(uint32_u *)(((char *)(v190)) + 16);
            v192 = v191 - ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(((char *)(v190)) + 8)))(*(uint64_u *)v190, v189);
            v193 = *(uint16_u *)(*(uint64_u *)(a1->f0x40_64 + 184) + 24);
            v34 = 16;
            if ((int32_t)((v188 == -2147483647 ? v192 : (v188 < v192 ? v188 : v192)) - (uint32_t)v193) < v158) {
                return v34;
            }
        }
        break;
    case 5: case 8:
        v194 = (struct s_14184a330_32 *)a1->f0x1548_64;
        v195 = v194->f0xc_16;
        v196 = a1->f0x1554_16;
        v197 = v194->f0x12_16;
        *(uint16_u *)local_44 = 0;
        *(uint8_t *)&local_44[2] = *(uint8_t *)&local_44[2] & 0x80;
        v198 = v196 + (v4 + v195);
        if ((~v6 & 0x3fffff) == 0) {
            v199 = 0;
        } else {
            v200 = (struct s_14184a330_42 *)sub_144e929d0(v6);
            if (v200 == NULL) {
                v199 = 0;
            } else {
                v201 = v197 + v198;
                if (v200->f0x1dc_32 - 7 <= 1) {
                    v202 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aad68));
                    if (v202->f0xc_32 - v202->f0x10_32 < v201) {
                        return 25;
                    }
                }
                if ((uint8_t)sub_143774680(((struct class_1463e5de0 *)(v200)), ((struct s_140143bb0_42 *)(local_44))) != 0) {
                    v203 = *(uint8_t *)&local_44[2];
                    if ((v203 & 8) != 0) {
                        v204 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aad70));
                        if (v204->f0xc_32 - v204->f0x10_32 < v201) {
                            return 37;
                        }
                    }
                    if ((v203 & 0x10) != 0) {
                        v205 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aad78));
                        v206 = v201 * 5;
                        if (v205->f0xc_32 - v205->f0x10_32 < (uint32_t)(v201 + (v206 << 2)) + v201) {
                            return 45;
                        }
                    }
                }
                v207 = *(uint8_t *)local_44;
                v208 = (v207 & 1) != 0 ? 1 : (v1 != 9 ? 1 : (uint32_t)local_45);
                if ((uint8_t)v208 == 1) {
                    v209 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aad80));
                    if (v209->f0xc_32 - v209->f0x10_32 < v198) {
                        return 22;
                    }
                }
                v199 = (uint8_t)v208 | v207;
                if (v200->f0x1dc_32 == 12) {
                    v210 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aad88));
                    v34 = 18;
                    if (v210->f0xc_32 - v210->f0x10_32 < v201) {
                        return v34;
                    }
                }
            }
        }
        if ((((v1 != 9) | local_45) & 1) == 0) {
            return 0;
        }
        v211 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aad98));
        if (v211->f0xc_32 - v211->f0x10_32 < v198) {
            return 20;
        }
        v212 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14a21b6a0));
        if (v212->f0xc_32 - v212->f0x10_32 < v198) {
            return 21;
        }
        v213 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aada0));
        if (v213->f0xc_32 - v213->f0x10_32 < v198) {
            return 24;
        }
        v214 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aad68));
        if (v214->f0xc_32 - v214->f0x10_32 < v198) {
            return 25;
        }
        if ((v199 & 4) != 0) {
            v215 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aada8));
            if (v215->f0xc_32 - v215->f0x10_32 < v198) {
                return 26;
            }
        }
        if ((v199 & 8) != 0) {
            v216 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aadb0));
            if (v216->f0xc_32 - v216->f0x10_32 < v198) {
                return 27;
            }
        }
        if ((v199 & 0x10) != 0) {
            v217 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aadb8));
            if (v217->f0xc_32 - v217->f0x10_32 < v198) {
                return 28;
            }
        }
        if ((v199 & 0x40) != 0) {
            v218 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14a4b9970));
            if (v218->f0xc_32 - v218->f0x10_32 < v198) {
                return 29;
            }
        }
        v219 = *(uint8_t *)&local_44[1];
        if ((v219 & 2) != 0) {
            v220 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aadc0));
            if (v220->f0xc_32 - v220->f0x10_32 < v198) {
                return 30;
            }
        }
        if ((v219 & 0x10) != 0) {
            v221 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aadc8));
            if (v221->f0xc_32 - v221->f0x10_32 < v198) {
                return 31;
            }
        }
        if (v219 <= -1) {
            v222 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aadd0));
            if (v222->f0xc_32 - v222->f0x10_32 < v198) {
                return 34;
            }
        }
        v223 = *(uint8_t *)&local_44[2];
        if ((v223 & 1) != 0) {
            v224 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499ab7a8));
            if (v224->f0xc_32 - v224->f0x10_32 < v198) {
                return 35;
            }
        }
        if ((v223 & 2) != 0) {
            v225 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aadd8));
            if (v225->f0xc_32 - v225->f0x10_32 < v198) {
                return 36;
            }
        }
        if ((v199 & 2) != 0) {
            v226 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aade0));
            if (v226->f0xc_32 - v226->f0x10_32 < v198) {
                return 23;
            }
        }
        if ((v223 & 0x10) != 0) {
            v227 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aade8));
            v34 = 38;
            if (v227->f0xc_32 - v227->f0x10_32 < v198) {
                return v34;
            }
        }
        break;
    case 10:
        v228 = (struct s_14184a330_32 *)a1->f0x1548_64;
        v229 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aae10));
        v230 = v229->f0xc_32 - v229->f0x10_32;
        v231 = v228->f0x1c_16 + (v228->f0x16_16 + (uint32_t)v228->f0x1a_16 + (v4 + v228->f0x18_16));
        v34 = 43;
        if (v230 < v231) {
            return v34;
        }
        break;
    case 11:
        v232 = (struct s_14184a330_32 *)a1->f0x1548_64;
        v233 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14aad4590));
        v234 = v232->f0x1c_16 + (v232->f0x16_16 + (uint32_t)v232->f0x1a_16 + (v4 + v232->f0x18_16));
        if (v233->f0xc_32 - v233->f0x10_32 < v234) {
            return 39;
        }
        v235 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aadf0));
        if (v235->f0xc_32 - v235->f0x10_32 < v234) {
            return 40;
        }
        v236 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aadf8));
        v237 = v236->f0xc_32 - v236->f0x10_32;
        v231 = v234;
        v34 = 41;
        goto L_b85;
    case 12:
        v238 = (struct s_14184a330_32 *)a1->f0x1548_64;
        v239 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14aad4590));
        v237 = v239->f0xc_32 - v239->f0x10_32;
        v231 = v238->f0x1c_16 + (v238->f0x16_16 + (uint32_t)v238->f0x1a_16 + (v4 + v238->f0x18_16));
        v34 = 39;
        goto L_b85;
    case 13:
        v240 = (struct s_14184a330_32 *)a1->f0x1548_64;
        v241 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14aad4590));
        v242 = v240->f0x1c_16 + (v240->f0x16_16 + (uint32_t)v240->f0x1a_16 + (v4 + v240->f0x18_16));
        if (v241->f0xc_32 - v241->f0x10_32 < v242) {
            return 39;
        }
        v243 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aae08));
        v237 = v243->f0xc_32 - v243->f0x10_32;
        v231 = v242;
        v34 = 42;
        goto L_b85;
    default:
        __unreachable();
    }
    return 0;
L_b85:
    if (v237 < v231) {
        return v34;
    }
    if (a2->f0x10_8 != 1) {
        return 0;
    }
    v244 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aae00));
    v230 = v244->f0xc_32 - v244->f0x10_32;
    v34 = 44;
    if (v230 < v231) {
        return v34;
    }
    return 0;
}
