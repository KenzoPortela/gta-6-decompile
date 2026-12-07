#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1429eb630.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_140141710.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/system/system_1401ef910.h"
#include "americas/src/sub_story/game/text/text_140341710.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c51350.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/peds/peds_1414aab90.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/network/network_141e00d70.h"
#include "americas/src/sub_story/game/streaming/streaming_141ecb340.h"
#include "americas/src/sub_story/game/streaming/streaming_141ed3b20.h"
#include "americas/src/sub_story/game/task/ai_141ef8b50.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/script/script_1421c25a0.h"
#include "americas/src/sub_story/game/task/ai_1421c3a50.h"
#include "americas/src/sub_story/game/audio/audio_1429ecec0.h"
#include "americas/src/sub_story/game/audio/audio_1429ecf10.h"
#include "americas/src/sub_story/game/audio/audio_1429ecfc0.h"
#include "americas/src/sub_story/game/network/network_1429ecff0.h"
#include "americas/src/sub_story/game/audio/audio_1429ed110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/renderer/renderer_145a88fd0.h"

void class_14630a370::sub_1429eb630(uint64_t x1)
{
    struct s_141c86590_16 *v1;
    void *v2, *v3, *v12, *v14, *v18, *v19, *v23, *v25, *v34, *v36, *v39, *v40, *v45, *v47, *v65, *v66,
        *v71, *v72, *v77, *v79, *v89, *v91, *v101, *v103, *v109, *v111, *v116, *v118, *v126, *v127, *v128,
        *v136, *v138, *v146, *v152, *v166, *v168, *v176, *v178, *v185, *v187, *v194, *v196, *v201, *v205,
        *v206, *v207, *v208, *v209, *v210, *v211, *v212, *v213, *v214, *v215, *v216, *v217, *v218, *v219,
        *v220, *v221, *v222, *v223, *v224, *v225, *v226, *v227, *v228, *v229, *v230, *v231, *v232, *v233,
        *v234, *v235, *v236, *v237;
    uint64_t v4, v6, v8, v13, v17, v24, v26, v29, v30, v35, v37, v41, v46, v49, v51, v53, v58, v59, v61,
        v62, v63, v68, v69, v78, v84, v90, v96, v102, v110, v112, v117, v120, v122, v132, v137, v139,
        v141, v143, v145, v149, v151, v155, v156, v159, v162, v167, v172, v177, v181, v186, v190, v195,
        v199, v200, v203, v204;
    struct s_1429eb630_33 *v5, *v7;
    struct s_1429eb630_34 *v9;
    struct s_1429eb630_36 *v10;
    uint16_t v11, v22, v33, v44, v76, v88, v100, v108, v115, v135, v165, v175, v184, v193;
    struct class_14630a370 *v15;
    struct s_1429eb630_37 *v16;
    struct s_1429eb630_39 *v20;
    struct s_1429eb630_41 *v21;
    struct class_14630a370 *v27;
    struct s_141c86590_16 *v28;
    struct s_1429eb630_42 *v31;
    struct s_1429eb630_44 *v32;
    struct class_14630a370 *v38;
    struct s_1429eb630_45 *v42;
    struct s_1429eb630_47 *v43;
    struct class_14630a370 *v48;
    struct s_1429eb630_49 *v50, *v52;
    struct class_14630a370 *v54;
    uint32_t v55, v56, v64, v125, v129, v131, v144, v147, v148, v150, v153, v154, v161, v170, v171, v180,
        v189, v198;
    struct s_141c86590_16 *v57;
    uint8_t v60;
    struct class_14630a370 *v67;
    struct s_141c86590_16 *v70;
    struct s_141c86590_16 *v73;
    struct s_1429eb630_50 *v74;
    struct s_1429eb630_52 *v75;
    struct s_1429eb630_53 *v80;
    struct s_141c86590_16 *v81;
    struct s_1429eb630_54 *v82;
    struct s_1429eb630_55 *v83, *v85;
    struct s_1429eb630_56 *v86;
    struct s_1429eb630_58 *v87;
    struct s_141c86590_16 *v92;
    struct class_14630a370 *v93;
    struct s_1429eb630_59 *v94;
    struct s_1429eb630_60 *v95, *v97;
    struct s_1429eb630_61 *v98;
    struct s_1429eb630_63 *v99;
    struct s_141c86590_16 *v104;
    struct class_14630a370 *v105;
    struct s_1429eb630_64 *v106;
    struct s_1429eb630_66 *v107;
    struct s_1429eb630_67 *v113;
    struct s_1429eb630_69 *v114;
    struct class_14630a370 *v119;
    struct s_1429eb630_70 *v121;
    struct s_1429eb630_72 *v123;
    struct s_141c86590_16 *v124;
    struct s_141c86590_16 *v130;
    struct s_1429eb630_73 *v133;
    struct s_1429eb630_75 *v134;
    struct s_1429eb630_77 *v140, *v142;
    struct s_1429eb630_78 *v157;
    struct s_1429eb630_79 *v158, *v160;
    struct s_1429eb630_80 *v163;
    struct s_1429eb630_82 *v164;
    struct class_14630a370 *v169;
    struct s_1429eb630_83 *v173;
    struct s_1429eb630_85 *v174;
    struct class_14630a370 *v179;
    struct s_1429eb630_86 *v182;
    struct s_1429eb630_88 *v183;
    struct class_14630a370 *v188;
    struct s_1429eb630_89 *v191;
    struct s_1429eb630_91 *v192;
    struct class_14630a370 *v197;
    struct s_1429eb630_92 *v202;
    uint8_t local_10d8[176];
    uint8_t local_1028[28];
    uint8_t local_100c[36];
    uint8_t local_fe8[32];
    uint8_t local_fc8[256];
    uint8_t local_ec8[32];
    uint8_t local_ea8[32];
    uint8_t local_e88[32];
    uint8_t local_e68[32];
    uint8_t local_e48[32];
    uint8_t local_e28[32];
    uint8_t local_e08[32];
    uint8_t local_de8[32];
    uint8_t local_dc8[32];
    uint8_t local_da8[32];
    uint8_t local_d88[32];
    uint8_t local_d68[32];
    uint8_t local_d48[32];
    uint8_t local_d28[32];
    uint8_t local_d08[32];
    uint64_t local_ce8;

    __chkstk();
    sub_1401416f0(this);
    this->f0x121_8 = this->f0x121_8 | 0x40;
    sub_140141730(((struct s_140141730_0 *)(this)));
    this->f0x690_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1664) = 0;
    this->f0x69c_32 = 0;
    *(ptr_u *)local_d08 = &local_ce8;
    *(ptr_u *)&local_d08[8] = (void *)sub_1429ecec0;
    *(ptr_u *)&local_d08[16] = (void *)sub_140004380;
    *(ptr_u *)&local_d08[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_d08, 0x6b55d06a, 0);
    v2 = *(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    *(uint8_t *)(((char *)(v2)) + 115) = 1;
    v3 = ((char *)(v2)) + 217;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 4;
    sub_1412ec180(83, 0, 0);
    sub_1412ec180(84, 0, 0);
    sub_1412ec180(97, 0, 0);
    sub_1412ec180(119, 0, 0);
    sub_1412ec180(458, 0, 0);
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(298, 1, 0);
    sub_1412ec180(347, 1, 0);
    sub_1412ec180(188, 1, 0);
    sub_1412ec180(122, 1, 0);
    *(ptr_u *)local_d28 = &local_ce8;
    *(ptr_u *)&local_d28[8] = (void *)sub_1429ecf10;
    *(ptr_u *)&local_d28[16] = (void *)sub_140004380;
    *(ptr_u *)&local_d28[24] = (void *)sub_140004380;
    *(uint64_u *)&local_10d8[80] = ((uint64_u)(sub_141c86590(local_d28, 0x97e56b9f, 0)));
    v4 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v5 = ((struct s_1401457e0_40 *)(*(ptr_u *)v4));
    if (v5 != NULL) {
        v6 = v5->f0x60_64;
        if (v6 != 0) {
            ((fn_t)v6)(((uint64_t)v5 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 104);
    }
    v7 = (struct s_1429eb630_33 *)sub_144f97130(104);
    if (v7 != NULL) {
        v7->f0x50_64 = (uint64_t)sub_1429ecfc0;
        v7->f0x58_64 = (uint64_t)sub_145955790;
        v7->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v4 = v7;
    *(ptr_u *)&local_10d8[32] = this;
    v8 = this->f0x3c_32 - 1;
    v9 = ((struct s_1429eb630_34 *)(*(ptr_u *)(this->f0x40_64 + (v8 << 3))));
    v9->f0x73_8 = 1;
    *(ptr_u *)&local_10d8[72] = v9;
    v10 = (struct s_1429eb630_36 *)sub_144f2e340(((void *)(*(uint64_u *)(v9->f0x80_64 + 32))), v9->f0x88_32);
    v11 = v10->f0xf08_16;
    v12 = (void *)v10->f0xf00_64;
    if (v11 != v10->f0xf0a_16) {
        v13 = v11;
        v14 = v12;
        v15 = ((struct class_14630a370 *)(*(ptr_u *)&local_10d8[32]));
    } else {
        v14 = (void *)sub_144d9c140(8, ((uint64_t)v11 << 3) + 32);
        if (v11 != 0) {
            memcpy(v14, v12, (uint32_t)v11 << 3);
        }
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        v15 = ((struct class_14630a370 *)(*(ptr_u *)&local_10d8[32]));
        v10->f0xf0a_16 = v11 + 4;
        v10->f0xf00_64 = (uint64_t)v14;
        v13 = v10->f0xf08_16;
        v8 = v15->f0x3c_32 - 1;
    }
    v16 = ((struct s_1429eb630_37 *)(*(ptr_u *)&local_10d8[72]));
    *(ptr_u *)&local_10d8[160] = v1;
    v10->f0xf08_16 = v13 + 1;
    *(ptr_u *)(((char *)(v14)) + ((uint64_t)(uint16_t)v13 << 3)) = v1;
    v16->f0xf6_8 = 1;
    v17 = *(uint64_u *)(v15->f0x40_64 + (v8 << 3)) + 216;
    *(uint32_u *)v17 = *(uint32_u *)v17 | 0x8000;
    sub_1412ec180(17, 0, 0);
    *(ptr_u *)local_d48 = &local_ce8;
    *(ptr_u *)&local_d48[8] = (void *)sub_1429ecff0;
    *(ptr_u *)&local_d48[16] = (void *)sub_145955790;
    *(ptr_u *)&local_d48[24] = (void *)sub_140004380;
    *(uint64_u *)&local_10d8[40] = ((uint64_u)(sub_141c86590(local_d48, 0xdc226d16, 0)));
    v18 = *(ptr_u *)(v15->f0x40_64 + ((uint64_t)(v15->f0x3c_32 - 1) << 3));
    *(uint8_t *)(((char *)(v18)) + 115) = 1;
    v19 = ((char *)(v18)) + 217;
    *(uint8_t *)v19 = *(uint8_t *)v19 | 0x80;
    *(ptr_u *)&local_10d8[152] = v18;
    sub_1412ec180(17, 0, 0);
    v20 = ((struct s_1429eb630_39 *)(*(ptr_u *)(v15->f0x40_64 + ((uint64_t)(v15->f0x3c_32 - 1) << 3))));
    v21 = (struct s_1429eb630_41 *)sub_144f2e340(((void *)(*(uint64_u *)(v20->f0x80_64 + 32))), v20->f0x88_32);
    v22 = v21->f0xf08_16;
    v23 = (void *)v21->f0xf00_64;
    *(ptr_u *)&local_10d8[168] = v2;
    if (v22 != v21->f0xf0a_16) {
        v24 = v22;
        v25 = v23;
    } else {
        v25 = (void *)sub_144d9c140(8, ((uint64_t)v22 << 3) + 32);
        if (v22 != 0) {
            memcpy(v25, v23, (uint32_t)v22 << 3);
        }
        if (v23 != NULL) {
            sub_144d9c130(((uint64_t)(v23)));
        }
        v21->f0xf0a_16 = v22 + 4;
        v21->f0xf00_64 = (uint64_t)v25;
        v24 = v21->f0xf08_16;
    }
    v26 = *(uint64_u *)&local_10d8[80];
    v21->f0xf08_16 = v24 + 1;
    *(uint64_u *)(((char *)(v25)) + ((uint64_t)(uint16_t)v24 << 3)) = v26;
    v20->f0xf6_8 = 1;
    v27 = ((struct class_14630a370 *)(*(ptr_u *)&local_10d8[32]));
    *(ptr_u *)local_d68 = &local_ce8;
    *(ptr_u *)&local_d68[8] = (void *)sub_1429ed110;
    *(ptr_u *)&local_d68[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_d68[24] = (void *)sub_140004380;
    local_ce8 = (uint64_t)v27;
    v28 = (struct s_141c86590_16 *)sub_141c86590(local_d68, 0xcb1bf178, 0);
    v29 = v27->f0x40_64 + ((uint64_t)(v27->f0x3c_32 - 1) << 3);
    v30 = *(uint64_u *)v29;
    v27->f0x6e0_64 = (uint64_t)v28;
    v31 = ((struct s_1429eb630_42 *)(*(ptr_u *)v29));
    *(uint64_u *)&local_10d8[144] = v30;
    v31->f0x73_8 = 1;
    v31->f0xd9_8 = v31->f0xd9_8 | 0x80;
    v32 = (struct s_1429eb630_44 *)sub_144f2e340(((void *)(*(uint64_u *)(v31->f0x80_64 + 32))), v31->f0x88_32);
    v33 = v32->f0xf08_16;
    v34 = (void *)v32->f0xf00_64;
    if (v33 != v32->f0xf0a_16) {
        v35 = v33;
        v36 = v34;
    } else {
        v36 = (void *)sub_144d9c140(8, ((uint64_t)v33 << 3) + 32);
        if (v33 != 0) {
            memcpy(v36, v34, (uint32_t)v33 << 3);
        }
        if (v34 != NULL) {
            sub_144d9c130(((uint64_t)(v34)));
        }
        v32->f0xf0a_16 = v33 + 4;
        v32->f0xf00_64 = (uint64_t)v36;
        v35 = v32->f0xf08_16;
    }
    v37 = *(uint64_u *)&local_10d8[40];
    v32->f0xf08_16 = v35 + 1;
    *(uint64_u *)(((char *)(v36)) + ((uint64_t)(uint16_t)v35 << 3)) = v37;
    v31->f0xf6_8 = 1;
    v38 = ((struct class_14630a370 *)(*(ptr_u *)&local_10d8[32]));
    *(ptr_u *)local_d88 = &local_ce8;
    *(ptr_u *)&local_d88[8] = (void *)sub_1429ed300;
    *(ptr_u *)&local_d88[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_d88[24] = (void *)sub_140004380;
    local_ce8 = (uint64_t)v38;
    v38->f0x6d8_64 = ((uint64_t)(sub_141c86590(local_d88, 0x9de215b, 0)));
    v39 = *(ptr_u *)(v38->f0x40_64 + ((uint64_t)(v38->f0x3c_32 - 1) << 3));
    *(uint8_t *)(((char *)(v39)) + 115) = 1;
    v40 = ((char *)(v39)) + 217;
    *(uint8_t *)v40 = *(uint8_t *)v40 & 0x7f;
    sub_141c864b0();
    v41 = v38->f0x3c_32 - 1;
    v42 = ((struct s_1429eb630_45 *)(*(ptr_u *)(v38->f0x40_64 + (v41 << 3))));
    v43 = (struct s_1429eb630_47 *)sub_144f2e340(((void *)(*(uint64_u *)(v42->f0x80_64 + 32))), v42->f0x88_32);
    v44 = v43->f0xf08_16;
    v45 = (void *)v43->f0xf00_64;
    if (v44 != v43->f0xf0a_16) {
        v46 = v44;
        v47 = v45;
        v48 = ((struct class_14630a370 *)(*(ptr_u *)&local_10d8[32]));
    } else {
        v47 = (void *)sub_144d9c140(8, ((uint64_t)v44 << 3) + 32);
        if (v44 != 0) {
            memcpy(v47, v45, (uint32_t)v44 << 3);
        }
        if (v45 != NULL) {
            sub_144d9c130(((uint64_t)(v45)));
        }
        v48 = ((struct class_14630a370 *)(*(ptr_u *)&local_10d8[32]));
        v43->f0xf0a_16 = v44 + 4;
        v43->f0xf00_64 = (uint64_t)v47;
        v46 = v43->f0xf08_16;
        v41 = v48->f0x3c_32 - 1;
    }
    v43->f0xf08_16 = v46 + 1;
    *(ptr_u *)(((char *)(v47)) + ((uint64_t)(uint16_t)v46 << 3)) = v28;
    v42->f0xf6_8 = 1;
    v49 = *(uint64_u *)(v48->f0x40_64 + (v41 << 3)) + 232;
    v50 = ((struct s_141ecb340_72 *)(*(ptr_u *)v49));
    if (v50 != NULL) {
        v51 = v50->f0x60_64;
        if (v51 != 0) {
            ((fn_t)v51)(((uint64_t)v50 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v50, 104);
    }
    v52 = (struct s_1429eb630_49 *)sub_144f97130(104);
    if (v52 != NULL) {
        v53 = ((uint64_t)v52 + 15) & 0xfffffffffffffff0;
        if (v53 != 0) {
            *(ptr_u *)v53 = v48;
        }
        v52->f0x50_64 = (uint64_t)sub_1429ed330;
        v52->f0x58_64 = (uint64_t)sub_1456bdf20;
        v52->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v49 = v52;
    v54 = ((struct class_14630a370 *)(*(ptr_u *)&local_10d8[32]));
    v55 = v48->f0x3c_32;
    v48->f0x6e8_32 = v55;
    v56 = v55 + 400;
    v48->f0x6ec_32 = v56;
    v57 = (struct s_141c86590_16 *)(uint64_t)v56;
    v58 = 0;
    do {
        *(uint64_u *)&local_1028[11] = 0x676f6e74506a5d6d;
        *(uint64_u *)&local_1028[19] = 0xa722d6c6a745275;
        *(uint64_u *)local_1028 = 0x476a655d65554433;
        *(uint64_u *)&local_1028[8] = 0x74506a5d6d61686a;
        *(uint8_t *)&local_1028[27] = 1;
        v59 = 0;
        v60 = 16;
        do {
            v61 = (uint64_t)local_10d8 + v59;
            *(uint8_t *)(v61 + 204) = *(uint8_t *)(v61 + 176) + v60;
            v59 = v59 + 1;
            v60 = v60 - 1;
        } while (v59 != 27);
        sub_144e4cc20(local_fc8, local_100c, (uint32_t)v58);
        if (*(uint8_t *)&local_1028[27] != 1) goto continue_1429ebe2b;
        v62 = 0xffffffffffffffe5;
        do {
            *(uint8_t *)(local_10d8 + v62 + 231) = 0;
            v62 = v62 + 1;
        } while (v62 != 0);
    continue_1429ebe2b:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_fc8,   &v63);
        *(ptr_u *)local_1028 = v54;
        *(ptr_u *)local_fe8 = local_1028;
        *(ptr_u *)&local_fe8[8] = (void *)sub_1429ed500;
        *(ptr_u *)&local_fe8[16] = (void *)sub_1408d04c0;
        *(uint16_u *)&local_1028[8] = v58;
        *(ptr_u *)&local_fe8[24] = (void *)sub_140004380;
        v57 = (struct s_141c86590_16 *)sub_141c86590(local_fe8, (uint32_t)v63, 0);
        v64 = v54->f0x3c_32;
        v65 = *(ptr_u *)(v54->f0x40_64 + ((uint64_t)(v64 - 1) << 3));
        *(uint8_t *)(((char *)(v65)) + 224) = 3;
        v66 = ((char *)(v65)) + 217;
        *(uint8_t *)v66 = *(uint8_t *)v66 | 0x80;
        *(uint8_t *)(((char *)(v65)) + 115) = 1;
        *(ptr_u *)(local_10d8 + (v58 << 3) + 1008) = v57;
        v58 = v58 + 1;
    } while (v58 != 400);
    v67 = ((struct class_14630a370 *)(*(ptr_u *)&local_10d8[32]));
    *(ptr_u *)&g_147bc4d70 = v67;
    v68 = (uint64_t)&local_ce8;
    v69 = 0;
    do {
        *(uint64_u *)(g_146962150 + v69) = *(uint64_u *)v68;
        v68 = v68 + 8;
        v69 = v69 + 16;
    } while (v69 != 6400);
    v67->f0x6f0_32 = v64;
    *(ptr_u *)local_da8 = local_fc8;
    *(ptr_u *)&local_da8[8] = (void *)sub_1429ed340;
    *(ptr_u *)&local_da8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_da8[24] = (void *)sub_140004380;
    v70 = (struct s_141c86590_16 *)sub_141c86590(local_da8, 0x9c102da6, 0);
    v71 = *(ptr_u *)(v67->f0x40_64 + ((uint64_t)(v67->f0x3c_32 - 1) << 3));
    *(uint8_t *)(((char *)(v71)) + 115) = 1;
    *(uint8_t *)(((char *)(v71)) + 224) = 2;
    v72 = ((char *)(v71)) + 217;
    *(uint8_t *)v72 = *(uint8_t *)v72 | 0x80;
    *(ptr_u *)&local_10d8[136] = v71;
    *(ptr_u *)local_dc8 = local_fc8;
    *(ptr_u *)&local_dc8[8] = (void *)sub_1429ed390;
    *(ptr_u *)&local_dc8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_dc8[24] = (void *)sub_140004380;
    v73 = (struct s_141c86590_16 *)sub_141c86590(local_dc8, 0xf8229ef4, 0);
    v74 = ((struct s_1429eb630_50 *)(*(ptr_u *)(v67->f0x40_64 + ((uint64_t)(v67->f0x3c_32 - 1) << 3))));
    v74->f0x73_8 = 1;
    v74->f0xd9_8 = v74->f0xd9_8 | 0x80;
    *(ptr_u *)&local_10d8[64] = v74;
    v75 = (struct s_1429eb630_52 *)sub_144f2e340(((void *)(*(uint64_u *)(v74->f0x80_64 + 32))), v74->f0x88_32);
    v76 = v75->f0xf08_16;
    v77 = (void *)v75->f0xf00_64;
    if (v76 != v75->f0xf0a_16) {
        v78 = v76;
        v79 = v77;
    } else {
        v79 = (void *)sub_144d9c140(8, ((uint64_t)v76 << 3) + 32);
        if (v76 != 0) {
            memcpy(v79, v77, (uint32_t)v76 << 3);
        }
        if (v77 != NULL) {
            sub_144d9c130(((uint64_t)(v77)));
        }
        v75->f0xf0a_16 = v76 + 4;
        v75->f0xf00_64 = (uint64_t)v79;
        v78 = v75->f0xf08_16;
        v67 = ((struct class_14630a370 *)(*(ptr_u *)&local_10d8[32]));
    }
    v80 = ((struct s_141f128f0_785 *)(*(ptr_u *)&local_10d8[64]));
    v75->f0xf08_16 = v78 + 1;
    *(ptr_u *)(((char *)(v79)) + ((uint64_t)(uint16_t)v78 << 3)) = v70;
    v80->f0xf6_8 = 1;
    *(ptr_u *)local_de8 = local_fc8;
    *(ptr_u *)&local_de8[8] = (void *)sub_1429ed3d0;
    *(ptr_u *)&local_de8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_de8[24] = (void *)sub_140004380;
    v81 = (struct s_141c86590_16 *)sub_141c86590(local_de8, 0x6824318, 0);
    v82 = ((struct s_1429eb630_54 *)(*(ptr_u *)(v67->f0x40_64 + ((uint64_t)(v67->f0x3c_32 - 1) << 3))));
    v82->f0x73_8 = 1;
    v82->f0xd9_8 = v82->f0xd9_8 | 0x80;
    v83 = (struct s_1429eb630_55 *)v82->f0xe8_64;
    if (v83 != NULL) {
        v84 = v83->f0x60_64;
        if (v84 != 0) {
            ((fn_t)v84)(((uint64_t)v83 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v83, 104);
    }
    v85 = (struct s_1429eb630_55 *)sub_144f97130(104);
    if (v85 != NULL) {
        v85->f0x50_64 = (uint64_t)sub_1429ed410;
        v85->f0x58_64 = (uint64_t)sub_145955790;
        v85->f0x60_64 = (uint64_t)sub_140004380;
    }
    v82->f0xe8_64 = (uint64_t)v85;
    *(ptr_u *)&local_10d8[128] = v82;
    v86 = ((struct s_1429eb630_56 *)(*(ptr_u *)(v67->f0x40_64 + ((uint64_t)(v67->f0x3c_32 - 1) << 3))));
    v87 = (struct s_1429eb630_58 *)sub_144f2e340(((void *)(*(uint64_u *)(v86->f0x80_64 + 32))), v86->f0x88_32);
    v88 = v87->f0xf08_16;
    v89 = (void *)v87->f0xf00_64;
    if (v88 != v87->f0xf0a_16) {
        v90 = v88;
        v91 = v89;
    } else {
        v91 = (void *)sub_144d9c140(8, ((uint64_t)v88 << 3) + 32);
        if (v88 != 0) {
            memcpy(v91, v89, (uint32_t)v88 << 3);
        }
        if (v89 != NULL) {
            sub_144d9c130(((uint64_t)(v89)));
        }
        v87->f0xf0a_16 = v88 + 4;
        v87->f0xf00_64 = (uint64_t)v91;
        v90 = v87->f0xf08_16;
    }
    v87->f0xf08_16 = v90 + 1;
    *(ptr_u *)(((char *)(v91)) + ((uint64_t)(uint16_t)v90 << 3)) = v73;
    v86->f0xf6_8 = 1;
    *(ptr_u *)local_e08 = local_fc8;
    *(ptr_u *)&local_e08[8] = (void *)sub_1429ed420;
    *(ptr_u *)&local_e08[16] = (void *)sub_145955790;
    *(ptr_u *)&local_e08[24] = (void *)sub_140004380;
    v92 = (struct s_141c86590_16 *)sub_141c86590(local_e08, 0xf08c04cf, 0);
    v93 = ((struct class_14630a370 *)(*(ptr_u *)&local_10d8[32]));
    v94 = ((struct s_1429eb630_59 *)(*(ptr_u *)(v93->f0x40_64 + ((uint64_t)(v93->f0x3c_32 - 1) << 3))));
    v94->f0x73_8 = 1;
    v94->f0xd9_8 = v94->f0xd9_8 | 0x80;
    v95 = (struct s_1429eb630_60 *)v94->f0xe8_64;
    if (v95 != NULL) {
        v96 = v95->f0x60_64;
        if (v96 != 0) {
            ((fn_t)v96)(((uint64_t)v95 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v95, 104);
    }
    v97 = (struct s_1429eb630_60 *)sub_144f97130(104);
    if (v97 != NULL) {
        v97->f0x50_64 = (uint64_t)sub_1401ef910;
        v97->f0x58_64 = (uint64_t)sub_140004380;
        v97->f0x60_64 = (uint64_t)sub_140004380;
    }
    v94->f0xe8_64 = (uint64_t)v97;
    *(ptr_u *)&local_10d8[120] = v94;
    v98 = ((struct s_1429eb630_61 *)(*(ptr_u *)(v93->f0x40_64 + ((uint64_t)(v93->f0x3c_32 - 1) << 3))));
    v99 = (struct s_1429eb630_63 *)sub_144f2e340(((void *)(*(uint64_u *)(v98->f0x80_64 + 32))), v98->f0x88_32);
    v100 = v99->f0xf08_16;
    v101 = (void *)v99->f0xf00_64;
    if (v100 != v99->f0xf0a_16) {
        v102 = v100;
        v103 = v101;
    } else {
        v103 = (void *)sub_144d9c140(8, ((uint64_t)v100 << 3) + 32);
        if (v100 != 0) {
            memcpy(v103, v101, (uint32_t)v100 << 3);
        }
        if (v101 != NULL) {
            sub_144d9c130(((uint64_t)(v101)));
        }
        v99->f0xf0a_16 = v100 + 4;
        v99->f0xf00_64 = (uint64_t)v103;
        v102 = v99->f0xf08_16;
    }
    v99->f0xf08_16 = v102 + 1;
    *(ptr_u *)(((char *)(v103)) + ((uint64_t)(uint16_t)v102 << 3)) = v81;
    v98->f0xf6_8 = 1;
    *(ptr_u *)local_e28 = local_fc8;
    *(ptr_u *)&local_e28[8] = (void *)sub_1429ed460;
    *(ptr_u *)&local_e28[16] = (void *)sub_145955790;
    *(ptr_u *)&local_e28[24] = (void *)sub_140004380;
    v104 = (struct s_141c86590_16 *)sub_141c86590(local_e28, 0x20b1a391, 0);
    v105 = ((struct class_14630a370 *)(*(ptr_u *)&local_10d8[32]));
    *(ptr_u *)&local_10d8[48] = v104;
    v106 = ((struct s_1429eb630_64 *)(*(ptr_u *)(v105->f0x40_64 + ((uint64_t)(v105->f0x3c_32 - 1) << 3))));
    v106->f0x73_8 = 1;
    v106->f0xd9_8 = v106->f0xd9_8 | 0x80;
    v107 = (struct s_1429eb630_66 *)sub_144f2e340(((void *)(*(uint64_u *)(v106->f0x80_64 + 32))), v106->f0x88_32);
    v108 = v107->f0xf08_16;
    v109 = (void *)v107->f0xf00_64;
    if (v108 != v107->f0xf0a_16) {
        v110 = v108;
        v111 = v109;
    } else {
        v111 = (void *)sub_144d9c140(8, ((uint64_t)v108 << 3) + 32);
        if (v108 != 0) {
            memcpy(v111, v109, (uint32_t)v108 << 3);
        }
        if (v109 != NULL) {
            sub_144d9c130(((uint64_t)(v109)));
        }
        v107->f0xf0a_16 = v108 + 4;
        v107->f0xf00_64 = (uint64_t)v111;
        v110 = v107->f0xf08_16;
        v105 = ((struct class_14630a370 *)(*(ptr_u *)&local_10d8[32]));
    }
    v107->f0xf08_16 = v110 + 1;
    *(ptr_u *)(((char *)(v111)) + ((uint64_t)(uint16_t)v110 << 3)) = v92;
    v106->f0xf6_8 = 1;
    *(ptr_u *)local_e48 = local_fc8;
    *(ptr_u *)&local_e48[8] = (void *)sub_1429ed4a0;
    *(ptr_u *)&local_e48[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e48[24] = (void *)sub_140004380;
    sub_141c86590(local_e48, 0x5fe2d402, 0);
    v112 = v105->f0x3c_32 - 1;
    v113 = ((struct s_1429eb630_67 *)(*(ptr_u *)(v105->f0x40_64 + (v112 << 3))));
    v113->f0x73_8 = 1;
    *(ptr_u *)&local_10d8[56] = v113;
    v114 = (struct s_1429eb630_69 *)sub_144f2e340(((void *)(*(uint64_u *)(v113->f0x80_64 + 32))), v113->f0x88_32);
    v115 = v114->f0xf08_16;
    v116 = (void *)v114->f0xf00_64;
    *(ptr_u *)&local_10d8[112] = v106;
    if (v115 != v114->f0xf0a_16) {
        v117 = v115;
        v118 = v116;
        v119 = ((struct class_14630a370 *)(*(ptr_u *)&local_10d8[32]));
    } else {
        v118 = (void *)sub_144d9c140(8, ((uint64_t)v115 << 3) + 32);
        if (v115 != 0) {
            memcpy(v118, v116, (uint32_t)v115 << 3);
        }
        if (v116 != NULL) {
            sub_144d9c130(((uint64_t)(v116)));
        }
        v119 = ((struct class_14630a370 *)(*(ptr_u *)&local_10d8[32]));
        v114->f0xf0a_16 = v115 + 4;
        v114->f0xf00_64 = (uint64_t)v118;
        v117 = v114->f0xf08_16;
        v112 = v119->f0x3c_32 - 1;
    }
    v120 = *(uint64_u *)&local_10d8[48];
    v121 = ((struct s_141ef8b50_258 *)(*(ptr_u *)&local_10d8[56]));
    v114->f0xf08_16 = v117 + 1;
    *(uint64_u *)(((char *)(v118)) + ((uint64_t)(uint16_t)v117 << 3)) = v120;
    v121->f0xf6_8 = 1;
    v122 = *(uint64_u *)(v119->f0x40_64 + (v112 << 3)) + 216;
    *(uint32_u *)v122 = *(uint32_u *)v122 | 0x8000;
    sub_1412ec180(17, 0, 0);
    *(ptr_u *)local_e68 = local_fc8;
    *(ptr_u *)&local_e68[8] = (void *)sub_1429ed4b0;
    *(ptr_u *)&local_e68[16] = (void *)sub_145955790;
    *(ptr_u *)&local_e68[24] = (void *)sub_140004380;
    *(uint64_u *)&local_10d8[88] = ((uint64_u)(sub_141c86590(local_e68, 0xcb0fcf97, 0)));
    v123 = ((struct s_1429eb630_72 *)(*(ptr_u *)(v119->f0x40_64 + ((uint64_t)(v119->f0x3c_32 - 1) << 3))));
    v123->f0x73_8 = 1;
    v123->f0xd8_32 = (v123->f0xd8_32 & 0xffff3bff) | 0x8400;
    *(ptr_u *)local_e88 = local_fc8;
    *(ptr_u *)&local_e88[8] = (void *)sub_140c51350;
    *(ptr_u *)&local_e88[16] = (void *)sub_145955790;
    *(ptr_u *)&local_e88[24] = (void *)sub_140004380;
    v124 = (struct s_141c86590_16 *)sub_141c86590(local_e88, 0xb58aea27, 0);
    v125 = v119->f0x3c_32;
    v126 = (void *)v119->f0x40_64;
    *(ptr_u *)&local_10d8[96] = v124;
    v127 = *(ptr_u *)(((char *)(v126)) + ((uint64_t)(v125 - 1) << 3));
    *(uint8_t *)(((char *)(v127)) + 115) = 1;
    v128 = ((char *)(v127)) + 217;
    *(uint8_t *)v128 = *(uint8_t *)v128 | 0x84;
    *(ptr_u *)local_ea8 = local_fc8;
    *(ptr_u *)&local_ea8[8] = (void *)sub_1429ed4c0;
    v129 = *(uint8_t *)&g_147bc4ffc;
    *(ptr_u *)&local_ea8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_ea8[24] = (void *)sub_140004380;
    v130 = (struct s_141c86590_16 *)sub_1421c3a50(v129 << 3, local_ea8, ((struct s_1421c3a50_2 *)(((char *)((void *)v119)) + 1168)), 0x5f19576e);
    v131 = v119->f0x3c_32;
    *(ptr_u *)&local_10d8[104] = v130;
    v132 = v131 - 1;
    v133 = ((struct s_1429eb630_73 *)(*(ptr_u *)(v119->f0x40_64 + (v132 << 3))));
    v133->f0x73_8 = 1;
    v133->f0xd8_32 = (v133->f0xd8_32 & 0xffff3bff) | 0x8400;
    v134 = (struct s_1429eb630_75 *)sub_144f2e340(((void *)(*(uint64_u *)(v133->f0x80_64 + 32))), v133->f0x88_32);
    v135 = v134->f0xf08_16;
    v136 = (void *)v134->f0xf00_64;
    if (v135 != v134->f0xf0a_16) {
        v137 = v135;
        v138 = v136;
    } else {
        v138 = (void *)sub_144d9c140(8, ((uint64_t)v135 << 3) + 32);
        if (v135 != 0) {
            memcpy(v138, v136, (uint32_t)v135 << 3);
        }
        if (v136 != NULL) {
            sub_144d9c130(((uint64_t)(v136)));
        }
        v134->f0xf0a_16 = v135 + 4;
        v134->f0xf00_64 = (uint64_t)v138;
        v137 = v134->f0xf08_16;
        v132 = v119->f0x3c_32 - 1;
    }
    v134->f0xf08_16 = v137 + 1;
    *(ptr_u *)(((char *)(v138)) + ((uint64_t)(uint16_t)v137 << 3)) = v123;
    v133->f0xf6_8 = 1;
    v139 = *(uint64_u *)(v119->f0x40_64 + (v132 << 3)) + 232;
    v140 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v139));
    if (v140 != NULL) {
        v141 = v140->f0x60_64;
        if (v141 != 0) {
            ((fn_t)v141)(((uint64_t)v140 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v140, 104);
    }
    v142 = (struct s_1429eb630_77 *)sub_144f97130(104);
    if (v142 != NULL) {
        v142->f0x50_64 = (uint64_t)sub_1429ed4e0;
        v142->f0x58_64 = (uint64_t)sub_145955790;
        v142->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v139 = v142;
    v143 = *(uint64_u *)(v119->f0x40_64 + ((uint64_t)(v119->f0x3c_32 - 1) << 3));
    v144 = v119->f0x69c_32;
    if (v144 != v119->f0x698_32) {
        v145 = v144;
        v146 = (void *)v119->f0x6a0_64;
    } else {
        v147 = (v144 > 1 ? v144 >> 1 : 1) + v144;
        v146 = (void *)sub_144d9c140(8, (uint64_t)v147 << 3);
        v148 = v119->f0x69c_32;
        if (v148 != 0) {
            memcpy(v146, ((void *)(v119->f0x6a0_64)), (uint64_t)v148 << 3);
        }
        v149 = v119->f0x6a0_64;
        if (v149 != 0) {
            sub_144d9c130(v149);
        }
        v119->f0x6a0_64 = (uint64_t)v146;
        v119->f0x698_32 = v147;
        v145 = v119->f0x69c_32;
    }
    v119->f0x69c_32 = v145 + 1;
    *(ptr_u *)(((char *)(v146)) + ((uint64_t)(uint32_t)v145 << 3)) = v123;
    v150 = v119->f0x69c_32;
    if (v150 != v119->f0x698_32) {
        v151 = v150;
        v152 = (void *)v119->f0x6a0_64;
    } else {
        v153 = (v150 > 1 ? v150 >> 1 : 1) + v150;
        v152 = (void *)sub_144d9c140(8, (uint64_t)v153 << 3);
        v154 = v119->f0x69c_32;
        if (v154 != 0) {
            memcpy(v152, ((void *)(v119->f0x6a0_64)), (uint64_t)v154 << 3);
        }
        v155 = v119->f0x6a0_64;
        if (v155 != 0) {
            sub_144d9c130(v155);
        }
        v119->f0x6a0_64 = (uint64_t)v152;
        v119->f0x698_32 = v153;
        v151 = v119->f0x69c_32;
    }
    v156 = *(uint64_u *)&local_10d8[40];
    v119->f0x69c_32 = v151 + 1;
    *(uint64_u *)(((char *)(v152)) + ((uint64_t)(uint32_t)v151 << 3)) = v143;
    sub_1401467d0(((void *)(v119->f0xb8_64)), v123, ((void *)(v156)));
    sub_1401467d0(((void *)(v119->f0xb8_64)), ((void *)(v143)), ((void *)(v156)));
    *(ptr_u *)local_ec8 = local_fc8;
    *(ptr_u *)&local_ec8[8] = (void *)sub_1429ed4f0;
    *(ptr_u *)&local_ec8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_ec8[24] = (void *)sub_140004380;
    sub_141c86590(local_ec8, 0xab7241ae, 0);
    v157 = ((struct s_1429eb630_78 *)(*(ptr_u *)(v119->f0x40_64 + ((uint64_t)(v119->f0x3c_32 - 1) << 3))));
    v157->f0x73_8 = 1;
    v158 = (struct s_1429eb630_79 *)v157->f0xe8_64;
    if (v158 != NULL) {
        v159 = v158->f0x60_64;
        if (v159 != 0) {
            ((fn_t)v159)(((uint64_t)v158 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v158, 104);
    }
    v160 = (struct s_1429eb630_79 *)sub_144f97130(104);
    if (v160 != NULL) {
        v160->f0x50_64 = (uint64_t)sub_140341710;
        v160->f0x58_64 = (uint64_t)sub_140004380;
        v160->f0x60_64 = (uint64_t)sub_140004380;
    }
    v157->f0xe8_64 = (uint64_t)v160;
    sub_1421c25a0(((struct s_140141730_0 *)(v119)), 0, 0xc736a06c);
    v161 = v119->f0x3c_32;
    v162 = v161 - 1;
    v163 = ((struct s_1429eb630_80 *)(*(ptr_u *)(v119->f0x40_64 + (v162 << 3))));
    v164 = (struct s_1429eb630_82 *)sub_144f2e340(((void *)(*(uint64_u *)(v163->f0x80_64 + 32))), v163->f0x88_32);
    v165 = v164->f0xf08_16;
    v166 = (void *)v164->f0xf00_64;
    if (v165 != v164->f0xf0a_16) {
        v167 = v165;
        v168 = v166;
        v169 = ((struct class_14630a370 *)(*(ptr_u *)&local_10d8[32]));
        v170 = v161;
    } else {
        v168 = (void *)sub_144d9c140(8, ((uint64_t)v165 << 3) + 32);
        if (v165 != 0) {
            memcpy(v168, v166, (uint32_t)v165 << 3);
        }
        if (v166 != NULL) {
            sub_144d9c130(((uint64_t)(v166)));
        }
        v169 = ((struct class_14630a370 *)(*(ptr_u *)&local_10d8[32]));
        v164->f0xf0a_16 = v165 + 4;
        v164->f0xf00_64 = (uint64_t)v168;
        v171 = v169->f0x3c_32;
        v167 = v164->f0xf08_16;
        v162 = v171 - 1;
        v170 = v171;
    }
    v172 = *(uint64_u *)&local_10d8[48];
    v164->f0xf08_16 = v167 + 1;
    *(uint64_u *)(((char *)(v168)) + ((uint64_t)(uint16_t)v167 << 3)) = v172;
    v163->f0xf6_8 = 1;
    v173 = ((struct s_1429eb630_83 *)(*(ptr_u *)(v169->f0x40_64 + (v162 << 3))));
    v174 = (struct s_1429eb630_85 *)sub_144f2e340(((void *)(*(uint64_u *)(v173->f0x80_64 + 32))), v173->f0x88_32);
    v175 = v174->f0xf08_16;
    v176 = (void *)v174->f0xf00_64;
    if (v175 != v174->f0xf0a_16) {
        v177 = v175;
        v178 = v176;
        v179 = ((struct class_14630a370 *)(*(ptr_u *)&local_10d8[32]));
    } else {
        v178 = (void *)sub_144d9c140(8, ((uint64_t)v175 << 3) + 32);
        if (v175 != 0) {
            memcpy(v178, v176, (uint32_t)v175 << 3);
        }
        if (v176 != NULL) {
            sub_144d9c130(((uint64_t)(v176)));
        }
        v179 = ((struct class_14630a370 *)(*(ptr_u *)&local_10d8[32]));
        v174->f0xf0a_16 = v175 + 4;
        v174->f0xf00_64 = (uint64_t)v178;
        v180 = v179->f0x3c_32;
        v177 = v174->f0xf08_16;
        v162 = v180 - 1;
        v170 = v180;
    }
    v181 = *(uint64_u *)&local_10d8[88];
    v174->f0xf08_16 = v177 + 1;
    *(uint64_u *)(((char *)(v178)) + ((uint64_t)(uint16_t)v177 << 3)) = v181;
    v173->f0xf6_8 = 1;
    v182 = ((struct s_1429eb630_86 *)(*(ptr_u *)(v179->f0x40_64 + (v162 << 3))));
    v183 = (struct s_1429eb630_88 *)sub_144f2e340(((void *)(*(uint64_u *)(v182->f0x80_64 + 32))), v182->f0x88_32);
    v184 = v183->f0xf08_16;
    v185 = (void *)v183->f0xf00_64;
    if (v184 != v183->f0xf0a_16) {
        v186 = v184;
        v187 = v185;
        v188 = ((struct class_14630a370 *)(*(ptr_u *)&local_10d8[32]));
    } else {
        v187 = (void *)sub_144d9c140(8, ((uint64_t)v184 << 3) + 32);
        if (v184 != 0) {
            memcpy(v187, v185, (uint32_t)v184 << 3);
        }
        if (v185 != NULL) {
            sub_144d9c130(((uint64_t)(v185)));
        }
        v188 = ((struct class_14630a370 *)(*(ptr_u *)&local_10d8[32]));
        v183->f0xf0a_16 = v184 + 4;
        v183->f0xf00_64 = (uint64_t)v187;
        v189 = v188->f0x3c_32;
        v186 = v183->f0xf08_16;
        v162 = v189 - 1;
        v170 = v189;
    }
    v190 = *(uint64_u *)&local_10d8[96];
    v183->f0xf08_16 = v186 + 1;
    *(uint64_u *)(((char *)(v187)) + ((uint64_t)(uint16_t)v186 << 3)) = v190;
    v182->f0xf6_8 = 1;
    v191 = ((struct s_1429eb630_89 *)(*(ptr_u *)(v188->f0x40_64 + (v162 << 3))));
    v192 = (struct s_1429eb630_91 *)sub_144f2e340(((void *)(*(uint64_u *)(v191->f0x80_64 + 32))), v191->f0x88_32);
    v193 = v192->f0xf08_16;
    v194 = (void *)v192->f0xf00_64;
    if (v193 != v192->f0xf0a_16) {
        v195 = v193;
        v196 = v194;
        v197 = ((struct class_14630a370 *)(*(ptr_u *)&local_10d8[32]));
    } else {
        v196 = (void *)sub_144d9c140(8, ((uint64_t)v193 << 3) + 32);
        if (v193 != 0) {
            memcpy(v196, v194, (uint32_t)v193 << 3);
        }
        if (v194 != NULL) {
            sub_144d9c130(((uint64_t)(v194)));
        }
        v197 = ((struct class_14630a370 *)(*(ptr_u *)&local_10d8[32]));
        v192->f0xf0a_16 = v193 + 4;
        v192->f0xf00_64 = (uint64_t)v196;
        v198 = v197->f0x3c_32;
        v195 = v192->f0xf08_16;
        v162 = v198 - 1;
        v170 = v198;
    }
    v199 = *(uint64_u *)&local_10d8[104];
    v200 = *(uint64_u *)&local_10d8[80];
    v192->f0xf08_16 = v195 + 1;
    *(uint64_u *)(((char *)(v196)) + ((uint64_t)(uint16_t)v195 << 3)) = v199;
    v191->f0xf6_8 = 1;
    v201 = (void *)v197->f0x40_64;
    v202 = ((struct s_1429eb630_92 *)(*(ptr_u *)(((char *)(v201)) + (v162 << 3))));
    v202->f0xd8_32 = v202->f0xd8_32 | 0x4000;
    v202->f0x73_8 = 1;
    v197->f0x680_64 = *(uint64_u *)&local_10d8[160];
    v203 = *(uint64_u *)&local_10d8[40];
    v197->f0x688_64 = v200;
    v197->f0x690_64 = v203;
    if ((int32_t)v170 >= 1) {
        v204 = 0;
        do {
            v205 = *(ptr_u *)(((char *)(v201)) + (v204 << 3));
            v204 = v204 + 1;
            v206 = ((char *)(v205)) + 225;
            *(uint8_t *)v206 = *(uint8_t *)v206 | 2;
            v207 = ((char *)(v205)) + 226;
            *(uint8_t *)v207 = *(uint8_t *)v207 & 0xfd;
        } while (v170 != v204);
    }
    v208 = *(ptr_u *)&local_10d8[168];
    v209 = *(ptr_u *)&local_10d8[72];
    v210 = *(ptr_u *)&local_10d8[152];
    v211 = ((char *)(v208)) + 225;
    *(uint8_t *)v211 = *(uint8_t *)v211 & 0xfd;
    v212 = ((char *)(v208)) + 226;
    *(uint8_t *)v212 = *(uint8_t *)v212 & 0xfd;
    v213 = ((char *)(v209)) + 225;
    *(uint8_t *)v213 = *(uint8_t *)v213 & 0xfd;
    v214 = ((char *)(v209)) + 226;
    *(uint8_t *)v214 = *(uint8_t *)v214 & 0xfd;
    v215 = *(ptr_u *)&local_10d8[144];
    v216 = ((char *)(v210)) + 225;
    *(uint8_t *)v216 = *(uint8_t *)v216 & 0xfd;
    v217 = ((char *)(v210)) + 226;
    *(uint8_t *)v217 = *(uint8_t *)v217 & 0xfd;
    v218 = *(ptr_u *)&local_10d8[136];
    v219 = ((char *)(v215)) + 225;
    *(uint8_t *)v219 = *(uint8_t *)v219 & 0xfd;
    v220 = ((char *)(v215)) + 226;
    *(uint8_t *)v220 = *(uint8_t *)v220 & 0xfd;
    v221 = *(ptr_u *)&local_10d8[64];
    v222 = ((char *)(v218)) + 225;
    *(uint8_t *)v222 = *(uint8_t *)v222 & 0xfd;
    v223 = ((char *)(v218)) + 226;
    *(uint8_t *)v223 = *(uint8_t *)v223 & 0xfd;
    v224 = *(ptr_u *)&local_10d8[128];
    v225 = ((char *)(v221)) + 225;
    *(uint8_t *)v225 = *(uint8_t *)v225 & 0xfd;
    v226 = ((char *)(v221)) + 226;
    *(uint8_t *)v226 = *(uint8_t *)v226 & 0xfd;
    v227 = *(ptr_u *)&local_10d8[120];
    v228 = ((char *)(v224)) + 225;
    *(uint8_t *)v228 = *(uint8_t *)v228 & 0xfd;
    v229 = ((char *)(v224)) + 226;
    *(uint8_t *)v229 = *(uint8_t *)v229 & 0xfd;
    v230 = *(ptr_u *)&local_10d8[112];
    v231 = ((char *)(v227)) + 225;
    *(uint8_t *)v231 = *(uint8_t *)v231 & 0xfd;
    v232 = ((char *)(v227)) + 226;
    *(uint8_t *)v232 = *(uint8_t *)v232 & 0xfd;
    v233 = *(ptr_u *)&local_10d8[56];
    v234 = ((char *)(v230)) + 225;
    *(uint8_t *)v234 = *(uint8_t *)v234 & 0xfd;
    v235 = ((char *)(v230)) + 226;
    *(uint8_t *)v235 = *(uint8_t *)v235 & 0xfd;
    v236 = ((char *)(v233)) + 225;
    *(uint8_t *)v236 = *(uint8_t *)v236 & 0xfd;
    v237 = ((char *)(v233)) + 226;
    *(uint8_t *)v237 = *(uint8_t *)v237 & 0xfd;
    v157->f0xe1_8 = v157->f0xe1_8 & 0xfd;
    v157->f0xe2_8 = v157->f0xe2_8 & 0xfd;
    sub_145a89020(((struct class_146186550 *)(v197)));
    sub_140141710();
    return;
}
