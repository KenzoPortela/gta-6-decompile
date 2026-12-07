#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df8700.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4e10.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/audio/audio_1411bf750.h"
#include "americas/src/sub_story/game/system/system_1414a6630.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/weapons/weapons_141d962a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/renderer/renderer_1457bcde0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457bcdf0.h"
#include "americas/src/sub_story/game/task/ai_145a69660.h"
#include "americas/src/sub_story/game/peds/peds_145b94380.h"
#include "americas/src/sub_story/game/peds/peds_145b943c0.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd57b0.h"

void sub_141df8700(int32_t a1, int32_t a2, uint64_t a3, struct s_1407b4e10_0 *a4)
{
    uint64_t v1, v13, v17, v19, v21, v29, v31, v42, v52, v65, v75, v85, v95, v101, v103, v107, v111, v112,
        v114, v119, v121, v124, v125, v128, v131, v132, v134, v137, v139, v142, v144, v146, v148, v149,
        v150, v152, v154, v161, v171, v173, v176, v177, v179, v182;
    int32_t v2, v3, v6, v8, v9, v10, v15, v16;
    struct s_140cc26b0_3 *v4;
    bool v5, v7, v44, v54, v67, v77, v87, v97;
    uint16_t v11, v12, v26, v32, v46, v109, v116, v117, v118, v155, v156, v165, v166;
    struct s_140cc26b0_3 *v14;
    struct s_140cc26b0_3 *v18;
    struct s_140cc26b0_3 *v20;
    uint32_t v22, v24, v34, v35, v36, v104, v105, v113, v115;
    struct s_140cc26b0_3 *v23;
    uint8_t v25, v30, v39, v40, v41, v43, v49, v50, v51, v53, v62, v63, v64, v66, v72, v73, v74, v76,
        v82, v83, v84, v86, v92, v93, v94, v96, v102, v123, v130, v136, v141, v160, v167, v175, v186;
    struct s_141df8700_32 *v27;
    struct s_141647630_2 *v28;
    struct s_140cc26b0_3 *v33;
    struct s_141df8700_33 *v37;
    struct s_141647630_2 *v38;
    struct s_140cc26b0_3 *v45;
    struct s_141df8700_34 *v47;
    struct s_141647630_2 *v48;
    uint128_t v55, v57, v58, v59, v69, v79, v89;
    struct s_140cc26b0_3 *v56;
    struct s_141df8700_35 *v60;
    struct s_141647630_2 *v61;
    struct s_140cc26b0_3 *v68;
    struct s_141df8700_36 *v70;
    struct s_141647630_2 *v71;
    struct s_140cc26b0_3 *v78;
    struct s_141df8700_37 *v80;
    struct s_141647630_2 *v81;
    struct s_140cc26b0_3 *v88;
    struct s_141df8700_38 *v90;
    struct s_141647630_2 *v91;
    struct s_140cc26b0_3 *v98;
    struct s_141df8700_39 *v99;
    struct s_141647630_2 *v100;
    struct s_140cc26b0_3 *v106;
    struct s_140cc26b0_3 *v108;
    struct s_140cc26b0_3 *v110;
    struct s_141df8700_40 *v120;
    struct s_141647630_2 *v122;
    struct s_140cc26b0_3 *v126;
    struct s_141df8700_41 *v127;
    struct s_141647630_2 *v129;
    struct s_141df8700_42 *v133;
    struct s_141647630_2 *v135;
    struct s_141df8700_43 *v138;
    struct s_141647630_2 *v140;
    struct s_140cc26b0_3 *v143;
    struct s_140cc26b0_3 *v145;
    struct s_140cc26b0_3 *v147;
    struct s_140cc26b0_3 *v151;
    struct s_140cc26b0_3 *v153;
    struct s_140cc26b0_3 *v157;
    struct s_141df8700_44 *v158;
    struct s_141647630_2 *v159;
    struct s_140cc26b0_3 *v162;
    struct s_141df8700_45 *v163;
    struct s_141647630_2 *v164;
    struct s_140cc26b0_3 *v168;
    struct s_141df8700_46 *v169;
    struct s_1414a6630_2 *v170;
    struct s_141647630_2 *v172;
    struct s_141df8700_47 *v174;
    struct s_140cc26b0_3 *v178;
    struct s_140cc26b0_3 *v180;
    struct s_140cc26b0_3 *v181;
    struct s_140cc26b0_3 *v183;
    struct s_141df8700_48 *v184;
    struct s_141647630_2 *v185;
    uint8_t local_108[48];
    uint8_t local_d8[56];
    uint8_t local_a0[28];
    uint8_t local_84[14];
    uint8_t local_76[8];

    *(uint64_u *)&local_a0[16] = a3;
    v1 = (uint32_t)a2;
    *(uint32_u *)&local_d8[32] = (uint32_t)sub_145b943c0(a4);
    *(uint32_u *)&local_d8[28] = (uint32_t)sub_145b94380(a4);
    sub_145bc9fe0((uint32_t)a1, v1, a4);
    v2 = a2 / 2;
    v3 = a1 / 2;
    *(uint32_u *)&local_d8[36] = v2;
    sub_14501f4a0(local_a0, 26, (uint16_t)v3, (uint16_t)v2, 1, 0, 255, 1, 1);
    v4 = *(ptr_u *)&g_147b957e0;
    v5 = a2 > -1;
    v6 = v5 ? a2 : a2 + 7;
    *(uint128_t *)local_108 = 0;
    v7 = a1 > -1;
    v8 = v7 ? a1 : a1 + 7;
    v9 = a2 / 4;
    v10 = a1 / 4;
    v11 = (uint16_t)((uint32_t)(v7 ? a1 : a1 + 3) >> 2);
    *(uint16_u *)local_a0 = v11;
    v12 = (uint16_t)((uint32_t)(v5 ? a2 : a2 + 3) >> 2);
    *(uint16_u *)&local_a0[2] = v12;
    v13 = sub_140cc24a0(0x960093, 0, v4, local_a0, local_108, 0, 0, 1, 0);
    v14 = *(ptr_u *)&g_147b957e8;
    *(uint64_u *)&g_147b957e0 = v13;
    v15 = a1 / 8;
    v16 = a2 / 8;
    *(uint128_t *)local_108 = 0;
    *(uint16_u *)local_a0 = (uint16_t)((uint32_t)v8 >> 3);
    *(uint16_u *)&local_a0[2] = (uint16_t)((uint32_t)v6 >> 3);
    v17 = sub_140cc24a0(0x960093, 0, v14, local_a0, local_108, 0, 0, 1, 0);
    v18 = *(ptr_u *)&g_147b957f8;
    *(uint64_u *)&g_147b957e8 = v17;
    *(uint8_t *)&local_a0[7] = 54;
    *(uint16_u *)local_a0 = v11;
    *(uint32_u *)&local_d8[44] = v10;
    *(uint32_u *)&local_d8[40] = v9;
    *(uint16_u *)&local_a0[2] = v12;
    *(uint128_t *)local_108 = 0;
    v19 = sub_140cc24a0(0xaf0070, 0, v18, local_a0, local_108, 0, 0, 1, 0);
    v20 = *(ptr_u *)&g_147b957f0;
    *(uint64_u *)&g_147b957f8 = v19;
    *(uint16_u *)local_a0 = (uint16_t)((uint32_t)v8 >> 3);
    *(uint32_u *)&local_d8[52] = v15;
    *(uint32_u *)&local_d8[48] = v16;
    *(uint16_u *)&local_a0[2] = (uint16_t)((uint32_t)v6 >> 3);
    *(uint128_t *)local_108 = 0;
    v21 = sub_140cc24a0(0x960093, 0, v20, local_a0, local_108, 0, 0, 1, 0);
    *(uint8_t *)&local_a0[7] = 26;
    *(uint64_u *)&local_108[32] = v1;
    v22 = a2 | a1;
    *(uint64_u *)&local_108[40] = (uint32_t)a1;
    *(uint64_u *)&g_147b957f0 = v21;
    v23 = *(ptr_u *)&g_147b94388;
    *(uint32_u *)&local_a0[24] = v3;
    *(uint128_t *)local_108 = 0;
    v24 = v22 & 1;
    v25 = *(uint8_t *)&local_a0[13] & 0xef;
    *(uint8_t *)&local_a0[13] = (((uint8_t)v24 << 4) | v25) ^ 0x10;
    v26 = *(uint32_u *)&local_d8[36];
    *(uint16_u *)local_a0 = v3;
    *(uint16_u *)&local_a0[2] = v26;
    v27 = (struct s_141df8700_32 *)sub_140cc24a0(0xa40094, 0, v23, local_a0, local_108, 0, 0, 1, 0);
    v28 = *(ptr_u *)&g_147b97590;
    *(ptr_u *)&g_147b94388 = v27;
    if (((uint8_t)v22 & 1) != 0) {
        if (v28 != NULL) {
            sub_141b78860(v28);
            v29 = 0;
            *(uint64_u *)&g_147b97590 = v29;
        }
    } else {
        *(uint64_u *)local_108 = 2;
        *(uint64_u *)&local_108[8] = 15;
        *(uint32_u *)&local_108[16] = 4095;
        *(uint64_u *)&local_108[20] = 0;
        v30 = v27->f0x13_8;
        if ((v30 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v30 & 0x3f)) & 1) || v30 == 118) {
            *(uint8_t *)&local_108[24] = 1;
        }
        v31 = sub_141647200(v27, local_108, v28);
        *(uint64_u *)&g_147b97590 = v31;
    }
    v32 = *(uint32_u *)&local_d8[44];
    v33 = *(ptr_u *)&g_147b97558;
    v34 = v24 | ((uint32_t)*(uint64_u *)&local_108[40] & 3);
    v35 = *(uint64_u *)&local_108[32];
    *(uint128_t *)local_108 = 0;
    *(uint16_u *)local_a0 = v32;
    v36 = v34 | (v35 & 3);
    *(uint16_u *)&local_a0[2] = *(uint32_u *)&local_d8[40];
    *(uint8_t *)&local_a0[13] = ((v36 == 0) << 4) | v25;
    v37 = (struct s_141df8700_33 *)sub_140cc24a0(0x950094, 0, v33, local_a0, local_108, 0, 0, 1, 0);
    v38 = *(ptr_u *)&g_147b97598;
    *(ptr_u *)&g_147b97558 = v37;
    if (v36 != 0) {
        if (v38 == NULL) {
            v39 = 0;
            v40 = 0;
        } else {
            sub_141b78860(v38);
            *(uint64_u *)&g_147b97598 = 0;
            v39 = 0;
            v40 = 0;
        }
    } else {
        *(uint64_u *)local_108 = 2;
        *(uint64_u *)&local_108[8] = 15;
        *(uint32_u *)&local_108[16] = 4095;
        *(uint64_u *)&local_108[20] = 0;
        v41 = v37->f0x13_8;
        if ((v41 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v41 & 0x3f)) & 1) || v41 == 118) {
            *(uint8_t *)&local_108[24] = 1;
        }
        v42 = sub_141647200(v37, local_108, v38);
        v43 = *(uint8_t *)&local_108[40] & 7;
        *(uint64_u *)&g_147b97598 = v42;
        if (v43 != 0) {
            v39 = 0;
            v40 = 0;
        } else {
            v44 = (*(uint8_t *)&local_108[32] & 7) == 0;
            v39 = v44 << 4;
            v40 = v44;
        }
    }
    v45 = *(ptr_u *)&g_147b97560;
    *(uint8_t *)&local_a0[13] = v39 | v25;
    v46 = *(uint32_u *)&local_d8[52];
    *(uint128_t *)local_108 = 0;
    *(uint16_u *)local_a0 = v46;
    *(uint16_u *)&local_a0[2] = *(uint32_u *)&local_d8[48];
    v47 = (struct s_141df8700_34 *)sub_140cc24a0(0xa40094, 0, v45, local_a0, local_108, 0, 0, 1, 0);
    v48 = *(ptr_u *)&g_147b975a0;
    *(ptr_u *)&g_147b97560 = v47;
    if (v40 == 0) {
        if (v48 == NULL) {
            v49 = 0;
            v50 = 0;
        } else {
            sub_141b78860(v48);
            *(uint64_u *)&g_147b975a0 = 0;
            v49 = 0;
            v50 = 0;
        }
    } else {
        *(uint64_u *)local_108 = 2;
        *(uint64_u *)&local_108[8] = 15;
        *(uint32_u *)&local_108[16] = 4095;
        *(uint64_u *)&local_108[20] = 0;
        v51 = v47->f0x13_8;
        if ((v51 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v51 & 0x3f)) & 1) || v51 == 118) {
            *(uint8_t *)&local_108[24] = 1;
        }
        v52 = sub_141647200(v47, local_108, v48);
        v53 = *(uint8_t *)&local_108[40] & 0xf;
        *(uint64_u *)&g_147b975a0 = v52;
        if (v53 != 0) {
            v49 = 0;
            v50 = 0;
        } else {
            v54 = (*(uint8_t *)&local_108[32] & 0xf) == 0;
            v49 = v54 << 4;
            v50 = v54;
        }
    }
    v55 = *(uint32_u *)&local_108[40];
    v56 = *(ptr_u *)&g_147b97568;
    *(uint8_t *)&local_a0[13] = v49 | v25;
    v57 = insert128(v55, *(uint32_u *)&local_108[32], 32, 32);
    v58 = v_ashr32x4(v57, 31);
    v59 = v_lshr32x4(v_add32x4(v57, v_lshr32x4(v58, 28)), 4);
    *(uint32_u *)local_a0 = v_shuffle16x8(v59, v59, 0, 2, 2, 3, 4, 5, 6, 7);
    *(uint128_t *)local_108 = 0;
    v60 = (struct s_141df8700_35 *)sub_140cc24a0(0x950094, 0, v56, local_a0, local_108, 0, 0, 1, 0);
    v61 = *(ptr_u *)&g_147b975a8;
    *(ptr_u *)&g_147b97568 = v60;
    if (v50 == 0) {
        if (v61 == NULL) {
            v62 = 0;
            v63 = 0;
        } else {
            sub_141b78860(v61);
            *(uint64_u *)&g_147b975a8 = 0;
            v62 = 0;
            v63 = 0;
        }
    } else {
        *(uint64_u *)local_108 = 2;
        *(uint64_u *)&local_108[8] = 15;
        *(uint32_u *)&local_108[16] = 4095;
        *(uint64_u *)&local_108[20] = 0;
        v64 = v60->f0x13_8;
        if ((v64 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v64 & 0x3f)) & 1) || v64 == 118) {
            *(uint8_t *)&local_108[24] = 1;
        }
        v65 = sub_141647200(v60, local_108, v61);
        v66 = *(uint8_t *)&local_108[40] & 0x1f;
        *(uint64_u *)&g_147b975a8 = v65;
        if (v66 != 0) {
            v62 = 0;
            v63 = 0;
        } else {
            v67 = (*(uint8_t *)&local_108[32] & 0x1f) == 0;
            v62 = v67 << 4;
            v63 = v67;
        }
    }
    v68 = *(ptr_u *)&g_147b97570;
    *(uint8_t *)&local_a0[13] = v62 | v25;
    v69 = v_lshr32x4(v_add32x4(v57, v_lshr32x4(v58, 27)), 5);
    *(uint32_u *)local_a0 = v_shuffle16x8(v69, v69, 0, 2, 2, 3, 4, 5, 6, 7);
    *(uint128_t *)local_108 = 0;
    v70 = (struct s_141df8700_36 *)sub_140cc24a0(0x950094, 0, v68, local_a0, local_108, 0, 0, 1, 0);
    v71 = *(ptr_u *)&g_147b975b0;
    *(ptr_u *)&g_147b97570 = v70;
    if (v63 == 0) {
        if (v71 == NULL) {
            v72 = 0;
            v73 = 0;
        } else {
            sub_141b78860(v71);
            *(uint64_u *)&g_147b975b0 = 0;
            v72 = 0;
            v73 = 0;
        }
    } else {
        *(uint64_u *)local_108 = 2;
        *(uint64_u *)&local_108[8] = 15;
        *(uint32_u *)&local_108[16] = 4095;
        *(uint64_u *)&local_108[20] = 0;
        v74 = v70->f0x13_8;
        if ((v74 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v74 & 0x3f)) & 1) || v74 == 118) {
            *(uint8_t *)&local_108[24] = 1;
        }
        v75 = sub_141647200(v70, local_108, v71);
        v76 = *(uint8_t *)&local_108[40] & 0x3f;
        *(uint64_u *)&g_147b975b0 = v75;
        if (v76 != 0) {
            v72 = 0;
            v73 = 0;
        } else {
            v77 = (*(uint8_t *)&local_108[32] & 0x3f) == 0;
            v72 = v77 << 4;
            v73 = v77;
        }
    }
    v78 = *(ptr_u *)&g_147b97578;
    *(uint8_t *)&local_a0[13] = v72 | v25;
    v79 = v_lshr32x4(v_add32x4(v57, v_lshr32x4(v58, 26)), 6);
    *(uint32_u *)local_a0 = v_shuffle16x8(v79, v79, 0, 2, 2, 3, 4, 5, 6, 7);
    *(uint128_t *)local_108 = 0;
    v80 = (struct s_141df8700_37 *)sub_140cc24a0(0x950094, 0, v78, local_a0, local_108, 0, 0, 1, 0);
    v81 = *(ptr_u *)&g_147b975b8;
    *(ptr_u *)&g_147b97578 = v80;
    if (v73 == 0) {
        if (v81 == NULL) {
            v82 = 0;
            v83 = 0;
        } else {
            sub_141b78860(v81);
            *(uint64_u *)&g_147b975b8 = 0;
            v82 = 0;
            v83 = 0;
        }
    } else {
        *(uint64_u *)local_108 = 2;
        *(uint64_u *)&local_108[8] = 15;
        *(uint32_u *)&local_108[16] = 4095;
        *(uint64_u *)&local_108[20] = 0;
        v84 = v80->f0x13_8;
        if ((v84 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v84 & 0x3f)) & 1) || v84 == 118) {
            *(uint8_t *)&local_108[24] = 1;
        }
        v85 = sub_141647200(v80, local_108, v81);
        v86 = *(uint8_t *)&local_108[40] & 0x7f;
        *(uint64_u *)&g_147b975b8 = v85;
        if (v86 != 0) {
            v82 = 0;
            v83 = 0;
        } else {
            v87 = (*(uint8_t *)&local_108[32] & 0x7f) == 0;
            v82 = v87 << 4;
            v83 = v87;
        }
    }
    v88 = *(ptr_u *)&g_147b97580;
    *(uint8_t *)&local_a0[13] = v82 | v25;
    v89 = v_lshr32x4(v_add32x4(v57, v_lshr32x4(v58, 25)), 7);
    *(uint32_u *)local_a0 = v_shuffle16x8(v89, v89, 0, 2, 2, 3, 4, 5, 6, 7);
    *(uint128_t *)local_108 = 0;
    v90 = (struct s_141df8700_38 *)sub_140cc24a0(0x950094, 0, v88, local_a0, local_108, 0, 0, 1, 0);
    v91 = *(ptr_u *)&g_147b975c0;
    *(ptr_u *)&g_147b97580 = v90;
    if (v83 == 0) {
        if (v91 == NULL) {
            v92 = 0;
            v93 = 0;
        } else {
            sub_141b78860(v91);
            *(uint64_u *)&g_147b975c0 = 0;
            v92 = 0;
            v93 = 0;
        }
    } else {
        *(uint64_u *)local_108 = 2;
        *(uint64_u *)&local_108[8] = 15;
        *(uint32_u *)&local_108[16] = 4095;
        *(uint64_u *)&local_108[20] = 0;
        v94 = v90->f0x13_8;
        if ((v94 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v94 & 0x3f)) & 1) || v94 == 118) {
            *(uint8_t *)&local_108[24] = 1;
        }
        v95 = sub_141647200(v90, local_108, v91);
        v96 = *(uint8_t *)&local_108[40];
        *(uint64_u *)&g_147b975c0 = v95;
        if (v96 != 0) {
            v92 = 0;
            v93 = 0;
        } else {
            v97 = *(uint8_t *)&local_108[32] == 0;
            v92 = v97 << 4;
            v93 = v97;
        }
    }
    v98 = *(ptr_u *)&g_147b97588;
    *(uint8_t *)&local_a0[13] = v92 | v25;
    *(uint32_u *)local_a0 = pshufb(v_add32x4(v57, v_lshr32x4(v58, 24)), 0x6050201);
    *(uint128_t *)local_108 = 0;
    v99 = (struct s_141df8700_39 *)sub_140cc24a0(0x950094, 0, v98, local_a0, local_108, 0, 0, 1, 0);
    v100 = *(ptr_u *)&g_147b975c8;
    *(ptr_u *)&g_147b97588 = v99;
    if (v93 == 0) {
        if (v100 != NULL) {
            sub_141b78860(v100);
            v101 = 0;
            *(uint64_u *)&g_147b975c8 = v101;
        }
    } else {
        *(uint64_u *)local_108 = 2;
        *(uint64_u *)&local_108[8] = 15;
        *(uint32_u *)&local_108[16] = 4095;
        *(uint64_u *)&local_108[20] = 0;
        v102 = v99->f0x13_8;
        if ((v102 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v102 & 0x3f)) & 1) || v102 == 118) {
            *(uint8_t *)&local_108[24] = 1;
        }
        v103 = sub_141647200(v99, local_108, v100);
        *(uint64_u *)&g_147b975c8 = v103;
    }
    v104 = *(uint64_u *)&local_108[40];
    v105 = *(uint64_u *)&local_108[32];
    *(uint8_t *)&local_a0[13] = v25;
    sub_14501f4a0(local_76, 26, (uint16_t)v104, (uint16_t)v105, 1, 0, 255, 1, 1);
    v106 = *(ptr_u *)&g_147b97530;
    *(uint128_t *)local_108 = 0;
    v107 = sub_140cc24a0(0xae00a3, 0, v106, local_76, local_108, 0, 0, 1, 0);
    v108 = *(ptr_u *)&g_147b97538;
    *(uint64_u *)&g_147b97530 = v107;
    *(uint128_t *)local_108 = 0;
    *(uint64_u *)&g_147b97538 = sub_140cc24a0(0xa4009c, 0, v108, local_76, local_108, 0, 0, 1, 0);
    v109 = *(uint32_u *)&local_d8[32];
    v110 = *(ptr_u *)&g_147b97540;
    *(uint128_t *)local_108 = 0;
    *(uint16_u *)local_76 = v109;
    *(uint16_u *)&local_76[2] = *(uint32_u *)&local_d8[28];
    v111 = sub_140cc24a0(0xb900b8, 0, v110, local_76, local_108, 0, 0, 1, 0);
    v112 = *(uint64_u *)&local_a0[16];
    *(uint64_u *)&g_147b97540 = v111;
    sub_145cd57b0(v112);
    sub_145a69660(v104, v105);
    sub_14501f4a0(local_d8, 0, 0, 0, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_d8[13] = *(uint8_t *)&local_d8[13] | 0x10;
    v113 = 1;
    v114 = 0;
    do {
        v115 = v113 << 1;
        v116 = (uint32_t)*(uint64_u *)&local_108[40] / v115;
        v117 = (uint32_t)*(uint64_u *)&local_108[32] / v115;
        *(uint32_u *)&local_a0[16] = *(uint32_u *)&local_d8[32] / v115;
        v118 = *(uint32_u *)&local_d8[28] / v115;
        *(uint16_u *)local_d8 = v116;
        *(uint16_u *)&local_d8[2] = v117;
        *(uint8_t *)&local_d8[7] = (uint8_t)sub_1457bcdf0();
        *(uint128_t *)local_108 = 0;
        v119 = v114 + (uint64_t)g_147b97630;
        v120 = (struct s_141df8700_40 *)sub_140cc24a0(0xac00ab, 0, *(uint64_u *)v119, local_d8, local_108, 0, 0, 1, 0);
        *(ptr_u *)v119 = v120;
        *(uint64_u *)local_108 = 2;
        *(uint64_u *)&local_108[8] = 15;
        *(uint32_u *)&local_108[16] = 4095;
        *(uint64_u *)&local_108[20] = 0;
        v121 = v114 + (uint64_t)g_147b976f0;
        v122 = *(ptr_u *)v121;
        v123 = v120->f0x13_8;
        if ((v123 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v123 & 0x3f)) & 1) || v123 == 118) {
            *(uint8_t *)&local_108[24] = 1;
        }
        v124 = sub_141647200(v120, local_108, v122);
        *(uint128_t *)local_108 = 0;
        v125 = v114 + (uint64_t)g_147b97660;
        v126 = *(ptr_u *)v125;
        *(uint64_u *)v121 = v124;
        v127 = (struct s_141df8700_41 *)sub_140cc24a0(0xad00ad, 0, v126, local_d8, local_108, 0, 0, 1, 0);
        *(uint64_u *)local_108 = 2;
        *(uint64_u *)&local_108[8] = 15;
        *(uint32_u *)&local_108[16] = 4095;
        *(ptr_u *)v125 = v127;
        *(uint64_u *)&local_108[20] = 0;
        v128 = v114 + (uint64_t)g_147b97720;
        v129 = *(ptr_u *)v128;
        v130 = v127->f0x13_8;
        if ((v130 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v130 & 0x3f)) & 1) || v130 == 118) {
            *(uint8_t *)&local_108[24] = 1;
        }
        v131 = sub_141647200(v127, local_108, v129);
        *(uint128_t *)local_108 = 0;
        *(uint64_u *)v128 = v131;
        *(uint16_u *)local_d8 = *(uint32_u *)&local_a0[16];
        *(uint16_u *)&local_d8[2] = v118;
        v132 = v114 + (uint64_t)g_147b97690;
        v133 = (struct s_141df8700_42 *)sub_140cc24a0(0xb800b8, 0, *(uint64_u *)v132, local_d8, local_108, 0, 0, 1, 0);
        *(ptr_u *)v132 = v133;
        *(uint64_u *)local_108 = 2;
        *(uint64_u *)&local_108[8] = 15;
        *(uint32_u *)&local_108[16] = 4095;
        *(uint64_u *)&local_108[20] = 0;
        v134 = v114 + (uint64_t)g_147b97750;
        v135 = *(ptr_u *)v134;
        v136 = v133->f0x13_8;
        if ((v136 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v136 & 0x3f)) & 1) || v136 == 118) {
            *(uint8_t *)&local_108[24] = 1;
        }
        *(uint64_u *)v134 = sub_141647200(v133, local_108, v135);
        *(uint16_u *)local_d8 = v116;
        *(uint16_u *)&local_d8[2] = v117;
        *(uint8_t *)&local_d8[7] = 54;
        *(uint128_t *)local_108 = 0;
        v137 = v114 + (uint64_t)g_147b976c0;
        v138 = (struct s_141df8700_43 *)sub_140cc24a0(0xac00ab, 0, *(uint64_u *)v137, local_d8, local_108, 0, 0, 1, 0);
        *(ptr_u *)v137 = v138;
        *(uint64_u *)local_108 = 2;
        *(uint64_u *)&local_108[8] = 15;
        *(uint32_u *)&local_108[16] = 4095;
        *(uint64_u *)&local_108[20] = 0;
        v139 = v114 + (uint64_t)g_147b97780;
        v140 = *(ptr_u *)v139;
        v141 = v138->f0x13_8;
        if ((v141 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v141 & 0x3f)) & 1) || v141 == 118) {
            *(uint8_t *)&local_108[24] = 1;
        }
        *(uint64_u *)v139 = sub_141647200(v138, local_108, v140);
        v113 = v115;
        v114 = v114 + 8;
    } while (v114 != 40);
    *(uint16_u *)local_76 = *(uint32_u *)&local_a0[24];
    *(uint16_u *)&local_76[2] = *(uint32_u *)&local_d8[36];
    v142 = sub_1457bcdf0();
    v143 = *(ptr_u *)&g_147b97250;
    *(uint8_t *)&local_76[7] = v142;
    *(uint128_t *)local_108 = 0;
    v144 = sub_140cc24a0(0xae00ab, 0, v143, local_76, local_108, 0, 0, 1, 0);
    v145 = *(ptr_u *)&g_147b97260;
    *(uint64_u *)&g_147b97250 = v144;
    *(uint128_t *)local_108 = 0;
    *(uint64_u *)&g_147b97260 = sub_140cc24a0(0xae00ab, 0, v145, local_76, local_108, 0, 0, 1, 0);
    v146 = sub_1457bcdf0();
    sub_14501f4a0(local_d8, (uint8_t)v146, (uint16_t)*(uint32_u *)&local_d8[44], (uint16_t)*(uint32_u *)&local_d8[40], 1, 0, 255, 1, 1);
    v147 = *(ptr_u *)&g_147b97608;
    *(uint128_t *)local_108 = 0;
    v148 = sub_140cc24a0(0xac00ab, 0, v147, local_d8, local_108, 0, 0, 1, 0);
    v149 = *(uint64_u *)&local_108[40];
    v150 = *(uint64_u *)&local_108[32];
    *(uint64_u *)&g_147b97608 = v148;
    sub_14501f4a0(local_d8, 35, v149, v150, 1, 0, 255, 1, 1);
    v151 = *(ptr_u *)&g_147b975d0;
    *(uint128_t *)local_108 = 0;
    v152 = sub_140cc24a0(0xa40098, 0, v151, local_d8, local_108, 0, 0, 1, 0);
    v153 = *(ptr_u *)&g_147b975e0;
    *(uint64_u *)&g_147b975d0 = v152;
    *(uint128_t *)local_108 = 0;
    v154 = sub_140cc24a0(0xa40098, 0, v153, local_d8, local_108, 0, 0, 1, 0);
    v155 = *(uint32_u *)&g_1499fecfc;
    v156 = *(uint32_u *)&g_1499fecf8;
    *(uint64_u *)&g_147b975e0 = v154;
    sub_14501f4a0(local_d8, 10, v156, v155, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_d8[13] = *(uint8_t *)&local_d8[13] | 0x10;
    v157 = *(ptr_u *)&g_14855f4c0;
    *(uint128_t *)local_108 = 0;
    v158 = (struct s_141df8700_44 *)sub_140cc24a0(0xa4008f, 0, v157, local_d8, local_108, 0, 0, 1, 0);
    *(uint64_u *)local_108 = 2;
    *(uint64_u *)&local_108[8] = 15;
    *(uint32_u *)&local_108[16] = 4095;
    *(ptr_u *)&g_14855f4c0 = v158;
    *(uint64_u *)&local_108[20] = 0;
    v159 = *(ptr_u *)&g_147b975e8;
    v160 = v158->f0x13_8;
    if ((v160 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v160 & 0x3f)) & 1) || v160 == 118) {
        *(uint8_t *)&local_108[24] = 1;
    }
    *(uint64_u *)&g_147b975e8 = sub_141647200(v158, local_108, v159);
    v161 = sub_1457bcde0();
    sub_14501f4a0(local_84, (uint8_t)v161, *(uint64_u *)&local_108[40], *(uint64_u *)&local_108[32], 1, 0, 255, 1, 1);
    *(uint8_t *)&local_84[13] = *(uint8_t *)&local_84[13] | 0x10;
    v162 = *(ptr_u *)&g_149162c30;
    *(uint128_t *)local_d8 = 0;
    v163 = (struct s_141df8700_45 *)sub_140cc24a0(0xaf00a5, 0, v162, local_84, local_d8, 0, 0, 1, 0);
    *(uint64_u *)local_108 = 2;
    *(uint64_u *)&local_108[8] = 15;
    *(uint32_u *)&local_108[16] = 4095;
    *(ptr_u *)&g_149162c30 = v163;
    *(uint64_u *)&local_108[20] = 0;
    v164 = *(ptr_u *)&g_147b975f0;
    v165 = *(uint32_u *)&local_d8[52];
    v166 = *(uint32_u *)&local_d8[48];
    v167 = v163->f0x13_8;
    if ((v167 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v167 & 0x3f)) & 1) || v167 == 118) {
        *(uint8_t *)&local_108[24] = 1;
    }
    *(uint64_u *)&g_147b975f0 = sub_141647200(v163, local_108, v164);
    sub_14501f4a0(local_84, 40, *(uint64_u *)&local_108[40], *(uint64_u *)&local_108[32], 1, 0, 255, 1, 1);
    *(uint8_t *)&local_84[11] = *(uint8_t *)&local_84[11] & 0xfe;
    *(uint8_t *)&local_84[12] = *(uint8_t *)&local_84[12] & 0xfe;
    if ((uint8_t)sub_1425f3d80() != 0) {
        *(uint8_t *)&local_84[13] = *(uint8_t *)&local_84[13] | 0x10;
    }
    v168 = *(ptr_u *)&g_147b97610;
    *(uint64_u *)local_108 = 0;
    v169 = (struct s_141df8700_46 *)sub_141d962a0(0xae00a5, 0, v168, local_84, local_108, 256);
    *(ptr_u *)&g_147b97610 = v169;
    v170 = *(ptr_u *)&g_147b97618;
    *(uint64_u *)local_d8 = 0;
    *(uint32_u *)&local_d8[8] = 4095;
    *(uint8_t *)&local_d8[12] = 0;
    *(uint16_u *)&local_d8[16] = 257;
    *(uint64_u *)&g_147b97618 = sub_145708f40(v169->f0x8_64, local_d8, v170);
    v171 = sub_1425f3d80();
    v172 = *(ptr_u *)&g_147b97620;
    if ((uint8_t)v171 == 0) {
        if (v172 != NULL) {
            sub_141b78860(v172);
            v173 = 0;
            *(uint64_u *)&g_147b97620 = v173;
        }
    } else {
        v174 = *(ptr_u *)&g_147b97610;
        *(uint64_u *)local_108 = 2;
        *(uint64_u *)&local_108[8] = 15;
        *(uint32_u *)&local_108[16] = 4095;
        *(uint64_u *)&local_108[20] = 0;
        v175 = v174->f0x13_8;
        if ((v175 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v175 & 0x3f)) & 1) || v175 == 118) {
            *(uint8_t *)&local_108[24] = 1;
        }
        v176 = sub_141647200(v174, local_108, v172);
        *(uint64_u *)&g_147b97620 = v176;
    }
    v177 = sub_1457bcde0();
    sub_14501f4a0(local_d8, (uint8_t)v177, v165, v166, 1, 0, 255, 1, 1);
    v178 = *(ptr_u *)&g_149188c48;
    *(uint128_t *)local_108 = 0;
    v179 = sub_140cc24a0(0xa600a5, 0, v178, local_d8, local_108, 0, 0, 1, 0);
    v180 = *(ptr_u *)&g_149188c50;
    *(uint64_u *)&g_149188c48 = v179;
    *(uint64_u *)&g_149188c50 = sub_140cc24a0(0xa600a5, 0, v180, local_d8, local_108, 0, 0, 1, 0);
    sub_14501f4a0(local_d8, 61, v165, v166, 1, 0, 255, 1, 1);
    v181 = *(ptr_u *)&g_149162c38;
    *(uint128_t *)local_108 = 0;
    *(uint64_u *)&g_149162c38 = sub_140cc24a0(0xa600a5, 0, v181, local_d8, local_108, 0, 0, 1, 0);
    v182 = sub_1457bcde0();
    sub_14501f4a0(local_d8, (uint8_t)v182, (uint16_t)*(uint32_u *)&local_d8[32], (uint16_t)*(uint32_u *)&local_d8[28], 1, 0, 255, 1, 1);
    *(uint8_t *)&local_d8[13] = *(uint8_t *)&local_d8[13] | 0x10;
    v183 = *(ptr_u *)&g_147b975f8;
    *(uint128_t *)local_108 = 0;
    v184 = (struct s_141df8700_48 *)sub_140cc24a0(0xb900ad, 0, v183, local_d8, local_108, 0, 0, 1, 0);
    *(uint64_u *)local_108 = 2;
    *(uint64_u *)&local_108[8] = 15;
    *(uint32_u *)&local_108[16] = 4095;
    *(ptr_u *)&g_147b975f8 = v184;
    *(uint64_u *)&local_108[20] = 0;
    v185 = *(ptr_u *)&g_147b97600;
    v186 = v184->f0x13_8;
    if ((v186 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v186 & 0x3f)) & 1) || v186 == 118) {
        *(uint8_t *)&local_108[24] = 1;
    }
    *(uint64_u *)&g_147b97600 = sub_141647200(v184, local_108, v185);
    return;
}
