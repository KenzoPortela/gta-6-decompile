#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ef440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/network/network_140090860.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2ee0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/text/text_140545db0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/text/text_1410f1f00.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/script/script_141794cb0.h"
#include "americas/src/sub_story/game/stats/stats_141aab980.h"
#include "americas/src/sub_story/game/text/text_141fedfc0.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/scene/scene_142e51280.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5710.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/peds/peds_1444d5ce0.h"
#include "americas/src/sub_story/game/peds/peds_1444d5d90.h"
#include "americas/src/sub_story/game/text/text_1444d60b0.h"
#include "americas/src/sub_story/game/text/text_1444d64c0.h"
#include "americas/src/sub_story/game/text/text_1444f0bb0.h"
#include "americas/src/sub_story/game/text/text_1444f0ca0.h"
#include "americas/src/sub_story/game/text/text_1444f0cd0.h"
#include "americas/src/sub_story/game/text/text_1444f0e50.h"
#include "americas/src/sub_story/game/text/text_1444f0f40.h"
#include "americas/src/sub_story/game/text/text_1444f0f70.h"
#include "americas/src/sub_story/game/text/text_1444f10f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1450e1570.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_145de4a50.h"

int32_t sub_1444ef440(struct s_1444ef440_0 *a1, uint64_t a2, struct s_1444ef440_2 *a3)
{
    uint64_t v1, v2, v5, v6, v7, v10, v15, v16, v17, v27, v29, v42, v43, v45, v50, v55, v56, v59, v60,
        v74, v75, v77, v82, v83, v84, v85, v89, v92, v93, v94, v95, v96, v97, v98, v99, v101, v102, v104,
        v106, v117, v118, v120, v124, v141, v143, v153, v154, v155, v157, v169, v170, v171, v173, v181,
        v189;
    struct s_1444ef440_33 *v3;
    void *v4, *v12, *v28, *v30, *v33, *v40, *v41, *v48, *v62, *v87, *v103, *v108, *v115, *v116, *v130,
        *v138, *v142, *v144, *v159, *v175;
    struct s_1444ef440_34 *v8;
    uint8_t v9, v37, v69, v112, v150, v166, v182, v183, v184;
    uint32_t v11, v13, v14, v18, v19, v20, v21, v22, v26, v31, v32, v35, v36, v39, v46, v51, v53, v54,
        v61, v64, v65, v66, v68, v71, v86, v88, v90, v91, v100, v107, v110, v111, v114, v122, v125, v126,
        v129, v133, v135, v136, v139, v145, v146, v147, v149, v152, v158, v161, v163, v164, v165, v168,
        v178, v185, v186, v187, v188, v191;
    struct s_1444ef440_35 *v23;
    struct s_1444ef440_37 *v24;
    struct s_1444ef440_38 *v25;
    struct s_1444ef440_43 *v34;
    struct s_1444ef440_44 *v38;
    struct s_1444ef440_51 *v44;
    struct s_1444ef440_52 *v47;
    struct s_1444ef440_53 *v49;
    struct s_1444ef440_54 *v52;
    struct s_1444ef440_55 *v57;
    struct s_1444ef440_50 *v58;
    struct s_1444ef440_39 *v63;
    struct s_1444ef440_40 *v67;
    struct s_1444ef440_41 *v70;
    struct s_1444ef440_47 *v72;
    struct s_1444ef440_48 *v73;
    struct s_1444ef440_49 *v76;
    struct s_1444ef440_56 *v78;
    struct s_1444ef440_57 *v79;
    struct s_1444ef440_58 *v80;
    uint16_t v81;
    struct s_14399c030_0 *v105, *v123;
    struct s_1444ef440_45 *v109;
    struct s_1444ef440_46 *v113;
    struct s_1444ef440_62 *v119;
    uint128_t v121;
    struct s_1444ef440_64 *v127;
    struct s_1444ef440_66 *v128;
    struct s_1444ef440_71 *v131;
    struct s_1444ef440_70 *v132;
    struct s_1444ef440_72 *v134;
    struct s_1444ef440_76 *v137;
    struct s_145de4a50_0 *v140;
    struct s_1444ef440_74 *v148;
    struct s_1444ef440_75 *v151;
    struct s_1444ef440_78 *v156;
    struct s_1444ef440_67 *v160;
    struct s_1444ef440_68 *v162;
    struct s_1444ef440_69 *v167;
    struct s_1444ef440_77 *v172;
    struct s_1444ef440_79 *v174;
    struct s_1444ef440_80 *v176;
    struct s_145de4a50_0 *v177;
    struct s_1444ef440_81 *v179;
    struct s_1444ef440_82 *v180;
    struct s_1444ef440_83 *v190;
    uint32_t local_9fc;
    uint64_t local_9f8;
    uint64_t local_9f0;
    uint64_t local_9e8;
    uint64_t local_9e0;
    uint32_t local_9d4;
    uint8_t local_9d0[8];
    uint8_t local_9c8[8];
    uint64_t local_9c0;
    uint32_t local_9b4;
    uint8_t local_9b0[48];
    uint32_t local_97c;
    uint8_t local_978[72];
    uint8_t local_928[64];
    uint8_t local_8e8[200];
    uint8_t local_820[224];
    uint8_t local_708[32];
    uint8_t local_6e8[32];
    uint128_t local_6c8;
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint128_t local_698;
    uint128_t local_688;
    uint8_t local_670[15];
    uint8_t local_661[249];
    uint8_t local_568[15];
    uint8_t local_559[249];
    uint8_t local_460[15];
    uint8_t local_451[249];
    uint8_t local_358[15];
    uint8_t local_349[249];
    uint8_t local_250[15];
    uint8_t local_241[249];
    uint8_t local_148[15];
    uint8_t local_139[249];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_8e8 = v1;
    *(uint64_u *)&local_8e8[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    *(ptr_u *)&local_9b0[16] = a1;
    v3 = (struct s_1444ef440_33 *)sub_1407ba630(local_8e8);
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x30_8 != 3) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(v3->f0x9c_32) == 0) {
        return 0;
    }
    v4 = (void *)sub_142ede700();
    if (v4 == NULL) {
        return 0;
    }
    v5 = VCALL(v4, 1)(v4);
    v6 = *(uint64_u *)a2;
    v7 = *(uint64_u *)(a2 + 8);
    *(uint64_u *)local_8e8 = v6;
    *(uint64_u *)&local_8e8[8] = v7;
    if (v6 != 0) {
        v8 = (struct s_1444ef440_34 *)sub_1407ba630(local_8e8);
        if (v8 != NULL) {
            v9 = v8->f0x30_8;
            local_9e0 = (uint64_t)v8;
            *(uint64_u *)local_9c8 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if (v9 != 2) goto L_b11;
            v10 = sub_1410f1f00(v8);
            *(uint64_u *)local_9c8 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            if (((a3 != NULL) & (uint8_t)v10) != 0) goto L_b12;
            return 0;
        }
    }
    *(uint64_u *)local_9c8 = 0;
    local_9e0 = 0;
L_b11:
    if (a3 == NULL) {
        return 0;
    }
L_b12:
    v11 = a3->f0x8_32;
    local_9f0 = (uint64_t)v4;
    if (v11 == 0) {
        v12 = NULL;
    } else {
        v12 = (void *)sub_144d9c140(8, (uint64_t)v11 << 4);
    }
    v13 = v3->f0x9c_32;
    local_9e8 = (uint64_t)v3;
    *(uint64_u *)&local_928[16] = sub_1450e1520(v13);
    v14 = a3->f0x8_32;
    if (v14 != 0) {
        v15 = (uint64_t)&local_8e8[15] & 0xfffffffffffffff0;
        v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        v17 = local_9f0 + 400;
        local_9f8 = v15;
        *(uint64_u *)&local_928[40] = (uint64_t)local_451 & 0xfffffffffffffff0;
        local_9d4 = 0;
        *(uint32_u *)local_9d0 = 0;
        *(ptr_u *)&local_9b0[32] = v12;
        local_9fc = v5;
        *(uint64_u *)&local_928[48] = (uint64_t)local_559 & 0xfffffffffffffff0;
        local_9c0 = v17;
        *(uint64_u *)&local_928[24] = (uint64_t)local_349 & 0xfffffffffffffff0;
        *(uint64_u *)&local_928[56] = (uint64_t)local_661 & 0xfffffffffffffff0;
        *(uint64_u *)&local_9b0[24] = v16 + 5192;
        *(uint64_u *)&local_9b0[40] = 0xffffffff;
        v18 = 1;
        v19 = 1;
        v20 = v5;
        v21 = v14;
        for (;;) {
            if (v18 != 0) {
                v22 = 0;
                do {
                    v23 = *(ptr_u *)((void *)a3 + a3->f0x10_32 * v22 + 40);
                    if (v19 != v23->f0x1c_32 || v23->f0x8_32 != v20) goto continue_b125;
                    sub_1450e1440(local_9b0, 0);
                    sub_1410ff7b0((void *)v23 + 12, local_9b0);
                    if (*(uint64_u *)local_9b0 != 0) {
                        if (*(uint64_u *)&local_9b0[8] == 0) {
                            v21 = a3->f0x8_32;
                            goto continue_b125;
                        }
                        v24 = *(ptr_u *)(local_9f0 + 16);
                        v25 = (struct s_1444ef440_38 *)sub_140c59a70(v24->f0x60_32, v24->f0x68_64, local_9b0);
                        if (v25 == NULL) {
                            v21 = a3->f0x8_32;
                            goto continue_b125;
                        }
                        v26 = v23->f0x1c_32;
                        if (v26 - 2 <= 2) {
                            if ((*(uint8_t *)local_9c8 & 1) == 0 || v23->f0x20_8 == 0) {
                                v27 = (uint32_t)(v26 != 2) + 1;
                                if ((uint8_t)sub_1404e2ee0(v25->f0x40_32) == 0) {
                                    v28 = (void *)v25->f0x38_64;
                                    v29 = v25->f0x18_64;
                                    v30 = (void *)v25->f0x30_64;
                                    v31 = *(uint32_u *)(v28 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v28 + 8);
                                    *(uint64_u *)&local_978[8] = 0;
                                    *(uint32_u *)&local_978[16] = 0xdfadcfb3;
                                    *(uint8_t *)&local_978[20] = 0;
                                    *(ptr_u *)local_978 = (void *)&g_1466246a0;
                                    *(uint128_u *)&local_978[24] = *(uint128_u *)((void *)v25 + 32);
                                    *(uint128_u *)&local_978[40] = *(uint128_u *)(v30 + 32);
                                    *(uint64_u *)&local_978[56] = v29;
                                    *(uint32_u *)&local_978[64] = v31;
                                    *(uint32_u *)&local_978[68] = 0x1d2757a5;
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    sub_142ed6280(local_9f0, local_928, local_978, 2);
                                    v32 = *(uint32_u *)local_928;
                                    if (v32 != *(uint32_u *)&g_14ab3cd80) {
                                        v33 = (void *)v25->f0x38_64;
                                        v34 = (struct s_1444ef440_43 *)local_9e0;
                                        v35 = *(uint32_u *)(v33 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v33 + 8);
                                        if (v34 == NULL) {
                                            v36 = 0x1ffff;
                                        } else {
                                            v37 = v34->f0x30_8;
                                            v38 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v37 << 3));
                                            v39 = (uint32_t)(((uint64_t)v34 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
                                            v36 = (((uint32_t)v37 & 0x1f) << 17) | v39 | ((*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) << 5) & 0xffc00000);
                                        }
                                        v40 = (void *)local_9f8;
                                        if (v40 != NULL) {
                                            *(uint32_u *)v40 = v36;
                                            *(uint32_u *)(v40 + 4) = v35;
                                        }
                                        v41 = *(ptr_u *)&local_928[48];
                                        *(ptr_u *)&local_820[40] = (void *)sub_1444f0e50;
                                        *(ptr_u *)&local_820[48] = (void *)sub_1401167b0;
                                        *(ptr_u *)&local_820[56] = (void *)sub_140004380;
                                        if (v41 == NULL) {
                                            v42 = (uint64_t)sub_1444f0e50;
                                            v43 = (uint64_t)sub_140004380;
                                        } else {
                                            *(uint64_u *)v41 = *(uint64_u *)local_9f8;
                                            v42 = *(uint64_u *)&local_820[40];
                                            v43 = *(uint64_u *)&local_820[56];
                                        }
                                        *(uint64_u *)&local_559[225] = v42;
                                        v44 = (struct s_1444ef440_51 *)local_9f0;
                                        *(ptr_u *)&local_559[233] = (void *)sub_1401167b0;
                                        *(uint64_u *)&local_559[241] = v43;
                                        sub_1413b3e70(v44->f0x10_64, v32, local_568);
                                        v45 = *(uint64_u *)&local_820[56];
                                        if (v45 != 0) {
                                            ((fn_t)v45)(local_9f8);
                                        }
                                    }
                                    sub_141794cb0(local_9c0, &local_97c, v25, (v27 << 32) + 1, 0x7f13eb4a);
                                    v46 = local_97c;
                                    v20 = local_9fc;
                                    v47 = *(ptr_u *)&local_928[56];
                                    if (v46 == *(uint32_u *)&g_14ab3cd80) goto L_b65;
                                    v48 = (void *)v25->f0x38_64;
                                    v49 = *(ptr_u *)&g_14abb6918;
                                    v50 = v48 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v48 + 8;
                                    v51 = (local_9e8 - v49->f0x0_64) / v49->f0x8_32;
                                    v52 = (struct s_1444ef440_54 *)local_9f8;
                                    if (v52 != NULL) {
                                        v53 = *(uint32_u *)v50;
                                        v54 = v51 & 0x1ffff;
                                        v52->f0x0_32 = (*(uint32_u *)(v49->f0x28_64 + ((uint64_t)v54 << 2)) & 0xfffe0000) | v54;
                                        v52->f0x4_32 = v53;
                                    }
                                    *(ptr_u *)&local_820[40] = (void *)sub_1444d5ce0;
                                    *(ptr_u *)&local_820[48] = (void *)sub_14236c450;
                                    *(ptr_u *)&local_820[56] = (void *)sub_140004380;
                                    if (v47 == NULL) {
                                        v55 = (uint64_t)sub_1444d5ce0;
                                        v56 = (uint64_t)sub_140004380;
                                    } else {
                                        v57 = (struct s_1444ef440_55 *)local_9f8;
                                        v47->f0x0_32 = v57->f0x0_32;
                                        v47->f0x4_32 = v57->f0x4_32;
                                        v55 = *(uint64_u *)&local_820[40];
                                        v56 = *(uint64_u *)&local_820[56];
                                    }
                                    *(uint64_u *)&local_661[225] = v55;
                                    v58 = (struct s_1444ef440_50 *)local_9f0;
                                    *(ptr_u *)&local_661[233] = (void *)sub_14236c450;
                                    *(uint64_u *)&local_661[241] = v56;
                                    v59 = v46;
                                    v60 = (uint64_t)local_670;
                                } else {
                                    sub_141794cb0(local_9c0, local_978, v25, (v27 << 32) + 1, 0x7f13eb4a);
                                    v61 = *(uint32_u *)local_978;
                                    if (v61 == *(uint32_u *)&g_14ab3cd80) {
                                        v20 = local_9fc;
                                        goto L_b65;
                                    }
                                    v62 = (void *)v25->f0x38_64;
                                    v63 = *(ptr_u *)&g_14abb6918;
                                    v64 = *(uint32_u *)(v62 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v62 + 8);
                                    v65 = (uint32_t)((local_9e8 - v63->f0x0_64) / v63->f0x8_32) & 0x1ffff;
                                    v66 = *(uint32_u *)(v63->f0x28_64 + ((uint64_t)v65 << 2)) & 0xfffe0000;
                                    v67 = (struct s_1444ef440_40 *)local_9e0;
                                    if (v67 == NULL) {
                                        v68 = 0x1ffff;
                                    } else {
                                        v69 = v67->f0x30_8;
                                        v70 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v69 << 3));
                                        v71 = (uint32_t)(((uint64_t)v67 - v70->f0x0_64) / v70->f0x8_32) & 0x1ffff;
                                        v68 = (((uint32_t)v69 & 0x1f) << 17) | v71 | ((*(uint32_u *)(v70->f0x28_64 + ((uint64_t)v71 << 2)) << 5) & 0xffc00000);
                                    }
                                    v72 = (struct s_1444ef440_47 *)local_9f8;
                                    if (v72 != NULL) {
                                        v72->f0x0_32 = v66 | v65;
                                        v72->f0x4_64 = ((uint64_t)v64 << 32) | v68;
                                    }
                                    v73 = *(ptr_u *)&local_928[40];
                                    v12 = *(ptr_u *)&local_9b0[32];
                                    v20 = local_9fc;
                                    *(ptr_u *)&local_820[40] = (void *)sub_1444f0cd0;
                                    *(ptr_u *)&local_820[48] = (void *)sub_14236bed0;
                                    *(ptr_u *)&local_820[56] = (void *)sub_140004380;
                                    if (v73 == NULL) {
                                        v74 = (uint64_t)sub_1444f0cd0;
                                        v75 = (uint64_t)sub_140004380;
                                    } else {
                                        v76 = (struct s_1444ef440_49 *)local_9f8;
                                        v73->f0x0_32 = v76->f0x0_32;
                                        v73->f0x4_64 = v76->f0x4_64;
                                        v74 = *(uint64_u *)&local_820[40];
                                        v75 = *(uint64_u *)&local_820[56];
                                    }
                                    *(uint64_u *)&local_451[225] = v74;
                                    v58 = (struct s_1444ef440_50 *)local_9f0;
                                    *(ptr_u *)&local_451[233] = (void *)sub_14236bed0;
                                    *(uint64_u *)&local_451[241] = v75;
                                    v59 = v61;
                                    v60 = (uint64_t)local_460;
                                }
                                sub_1413b3e70(v58->f0x10_64, v59, v60);
                                v77 = *(uint64_u *)&local_820[56];
                                if (v77 != 0) {
                                    ((fn_t)v77)(local_9f8);
                                }
                            L_b65:
                                v78 = (struct s_1444ef440_56 *)v25->f0x78_64;
                                if (v78 != NULL) {
                                    v79 = (struct s_1444ef440_57 *)v78->f0x28_64;
                                    if (v79 != NULL) {
                                        v80 = (struct s_1444ef440_58 *)v79->f0x10_64;
                                        v81 = v80->f0x348_32;
                                        if (((uint8_t)v81 & 0x10) != 0) {
                                            if (!((v81 >> 10) & 1)) goto L_b111;
                                        } else {
                                            if (!((v81 >> 10) & 1)) goto L_b111;
                                            if ((v80->f0x34c_32 & 0x20) == 0) goto L_b111;
                                        }
                                        if (*(uint32_u *)local_9d0 == 0) {
                                            sub_1450e1570(local_8e8, v78, local_9e8);
                                            v82 = sub_141092ec0(local_8e8);
                                            *(uint32_u *)&local_820[212] = 0;
                                            v83 = *(uint64_u *)&local_820[216];
                                            if (v83 != 0) {
                                                sub_144d9c130(v83);
                                            }
                                            *(uint32_u *)&local_820[208] = 0;
                                            *(uint64_u *)&local_820[216] = 0;
                                            *(uint32_u *)&local_820[180] = 0;
                                            v84 = *(uint64_u *)&local_820[184];
                                            if (v84 != 0) {
                                                sub_144d9c130(v84);
                                            }
                                            if (v82 == 0) {
                                                *(uint32_u *)local_9d0 = 0;
                                            } else {
                                                sub_1450e1440(local_8e8, 0);
                                                *(uint32_u *)&local_8e8[16] = 0;
                                                *(ptr_u *)&local_8e8[32] = &local_8e8[40];
                                                *(uint64_u *)&local_8e8[24] = 6;
                                                *(ptr_u *)&local_8e8[192] = local_820;
                                                *(uint64_u *)&local_8e8[184] = 6;
                                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                    sub_1455db994();
                                                }
                                                v85 = *(uint64_u *)*(uint64_u *)&local_9b0[24];
                                                if (v85 == 0) {
                                                    *(uint64_u *)&local_820[144] = 0;
                                                }
                                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                    sub_1455db994();
                                                    v85 = *(uint64_u *)*(uint64_u *)&local_9b0[24];
                                                }
                                                *(uint64_u *)&local_928[32] = v82;
                                                if (v85 == 0) {
                                                    *(uint32_u *)&local_820[152] = 0;
                                                }
                                                v86 = local_9d4;
                                                *(uint32_u *)&local_820[156] = 3;
                                                *(uint16_u *)&local_820[160] = 0;
                                                *(uint8_t *)&local_820[162] = 0;
                                                if (v86 != 0) {
                                                    v87 = *(ptr_u *)&local_9b0[32];
                                                    *(ptr_u *)local_9d0 = v87 + ((uint64_t)local_9d4 << 4);
                                                    do {
                                                        v88 = *(uint32_u *)&local_8e8[188];
                                                        v89 = *(uint64_u *)&local_8e8[192];
                                                        *(uint128_t *)local_978 = *(uint128_u *)v87;
                                                        *(uint32_u *)&local_978[16] = 0;
                                                        if ((uint8_t)sub_140545db0(v88, v89, local_978) != 0) goto continue_b93;
                                                        if (v88 == *(uint32_u *)&local_8e8[184]) {
                                                            v90 = (v88 < 2 ? 1 : v88 >> 1) + v88;
                                                            local_9b4 = v90;
                                                            if (v90 < 7) {
                                                                v91 = v88;
                                                                v92 = (uint64_t)local_820;
                                                            } else {
                                                                v93 = local_9b4;
                                                                v92 = sub_144d9c140(8, (v93 << 3) + (v93 << 4));
                                                                v91 = *(uint32_u *)&local_8e8[188];
                                                                v89 = *(uint64_u *)&local_8e8[192];
                                                            }
                                                            if (v91 != 0) {
                                                                v94 = v91;
                                                                v95 = v89 + 16;
                                                                v96 = (v94 << 3) + (v94 << 4);
                                                                v97 = 0;
                                                                do {
                                                                    v98 = v92 + v97;
                                                                    if (v98 != 0) {
                                                                        v99 = v95 + v97;
                                                                        *(uint128_u *)v98 = *(uint128_u *)(v99 - 16);
                                                                        *(uint32_u *)(v98 + 16) = *(uint32_u *)v99;
                                                                    }
                                                                    v97 = v97 + 24;
                                                                } while (v96 != v97);
                                                                v89 = *(uint64_u *)&local_8e8[192];
                                                            }
                                                            if (((v89 == 0) | ((uint64_t)local_820 == v89)) == 0) {
                                                                sub_144d9c130(v89);
                                                            }
                                                            v100 = local_9b4;
                                                            *(uint64_u *)&local_8e8[192] = v92;
                                                            *(uint32_u *)&local_8e8[184] = v100;
                                                            v101 = *(uint32_u *)&local_8e8[188];
                                                            v89 = v92;
                                                        } else {
                                                            v101 = v88;
                                                        }
                                                        *(uint32_u *)&local_8e8[188] = v101 + 1;
                                                        if (v89 != 0) {
                                                            v102 = v89 + (uint64_t)(uint32_t)v101 * 24;
                                                            *(uint128_u *)v102 = *(uint128_t *)local_978;
                                                            *(uint32_u *)(v102 + 16) = *(uint32_u *)&local_978[16];
                                                        }
                                                    continue_b93:
                                                        v87 = v87 + 16;
                                                    } while ((uint64_t)v87 != *(uint64_u *)local_9d0);
                                                }
                                                sub_140544050(*(uint64_u *)&local_928[32], local_978, (uint32_t)(v23->f0x1c_32 != 2) + 1, local_9e8, 0, local_8e8);
                                                *(uint32_u *)&local_8e8[188] = 0;
                                                v103 = *(ptr_u *)&local_8e8[192];
                                                *(uint32_u *)local_9d0 = *(uint32_u *)local_978;
                                                if ((void *)local_820 != v103 && v103 != NULL) {
                                                    sub_144d9c130(v103);
                                                }
                                                *(uint32_u *)&local_8e8[184] = 6;
                                                *(uint64_u *)&local_8e8[192] = 0;
                                                *(uint32_u *)&local_8e8[28] = 0;
                                                v12 = *(ptr_u *)&local_9b0[32];
                                                v20 = local_9fc;
                                                v104 = *(uint64_u *)&local_8e8[32];
                                                if ((uint64_t)&local_8e8[40] != v104 && v104 != 0) {
                                                    sub_144d9c130(v104);
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                *(uint64_u *)local_9c8 = 0;
                                *(uint64_u *)&local_9b0[40] = v22;
                            }
                        L_b111:
                            v105 = (struct s_14399c030_0 *)sub_1407ba8d0(*(uint32_u *)(local_9e8 + 156));
                            if (v105 == NULL) {
                                v21 = a3->f0x8_32;
                                goto continue_b125;
                            }
                            *(ptr_u *)local_708 = local_8e8;
                            *(ptr_u *)&local_708[8] = (void *)sub_1444f0f40;
                            *(ptr_u *)&local_708[16] = (void *)sub_140004380;
                            *(ptr_u *)&local_708[24] = (void *)sub_140004380;
                            v106 = (uint64_t)local_708;
                            sub_14399c030(v105, v106);
                            v21 = a3->f0x8_32;
                            goto continue_b125;
                        }
                        if (v26 != 1) {
                            v21 = a3->f0x8_32;
                            goto continue_b125;
                        }
                        if ((*(uint8_t *)local_9c8 & 1) == 0 || v23->f0x20_8 == 0) {
                            sub_142ee5710(local_9c0, local_978, v25);
                            v107 = *(uint32_u *)local_978;
                            if (v107 != *(uint32_u *)&g_14ab3cd80) {
                                v108 = (void *)v25->f0x38_64;
                                v109 = (struct s_1444ef440_45 *)local_9e0;
                                v110 = *(uint32_u *)(v108 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v108 + 8);
                                if (v109 == NULL) {
                                    v111 = 0x1ffff;
                                } else {
                                    v112 = v109->f0x30_8;
                                    v113 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v112 << 3));
                                    v114 = (uint32_t)(((uint64_t)v109 - v113->f0x0_64) / v113->f0x8_32) & 0x1ffff;
                                    v111 = (((uint32_t)v112 & 0x1f) << 17) | v114 | ((*(uint32_u *)(v113->f0x28_64 + ((uint64_t)v114 << 2)) << 5) & 0xffc00000);
                                }
                                v115 = (void *)local_9f8;
                                if (v115 != NULL) {
                                    *(uint32_u *)v115 = v111;
                                    *(uint32_u *)(v115 + 4) = v110;
                                }
                                v116 = *(ptr_u *)&local_928[24];
                                *(ptr_u *)&local_820[40] = (void *)sub_1444f0bb0;
                                *(ptr_u *)&local_820[48] = (void *)sub_1401167b0;
                                *(ptr_u *)&local_820[56] = (void *)sub_140004380;
                                if (v116 == NULL) {
                                    v117 = (uint64_t)sub_1444f0bb0;
                                    v118 = (uint64_t)sub_140004380;
                                } else {
                                    *(uint64_u *)v116 = *(uint64_u *)local_9f8;
                                    v117 = *(uint64_u *)&local_820[40];
                                    v118 = *(uint64_u *)&local_820[56];
                                }
                                *(uint64_u *)&local_349[225] = v117;
                                v119 = (struct s_1444ef440_62 *)local_9f0;
                                *(ptr_u *)&local_349[233] = (void *)sub_1401167b0;
                                *(uint64_u *)&local_349[241] = v118;
                                sub_1413b3e70(v119->f0x10_64, v107, local_358);
                                v120 = *(uint64_u *)&local_820[56];
                                if (v120 != 0) {
                                    ((fn_t)v120)(local_9f8);
                                }
                            }
                            v121 = *(uint128_u *)((void *)v25 + 32);
                            v122 = local_9d4;
                            local_9d4 = v122 + 1;
                            *(uint128_u *)(v12 + ((uint64_t)v122 << 4)) = v121;
                        } else {
                            *(uint64_u *)local_9c8 = 0;
                            *(uint64_u *)&local_9b0[40] = v22;
                        }
                        v123 = (struct s_14399c030_0 *)sub_1407ba8d0(*(uint32_u *)(local_9e8 + 156));
                        if (v123 == NULL) {
                            v21 = a3->f0x8_32;
                            goto continue_b125;
                        }
                        *(ptr_u *)local_6e8 = local_8e8;
                        *(ptr_u *)&local_6e8[8] = (void *)sub_1444f0ca0;
                        *(ptr_u *)&local_6e8[16] = (void *)sub_140004380;
                        *(ptr_u *)&local_6e8[24] = (void *)sub_140004380;
                        v124 = (uint64_t)local_6e8;
                        sub_14399c030(v123, v124);
                    }
                    v21 = a3->f0x8_32;
                continue_b125:
                    v125 = v22 + 1;
                    v22 = v125;
                } while (v22 < v21);
                v18 = v21;
            }
            a2 = v19 + 1;
            if (v19 != 4) {
                v19 = a2;
            } else {
                break;
            }
        }
        v126 = *(uint64_u *)&local_9b0[40];
        if ((((int32_t)v126 > -1) & (v126 < v21)) != 0) {
            v127 = *(ptr_u *)((void *)a3 + v126 * a3->f0x10_32 + 40);
            if (v127->f0x8_32 == v20) {
                sub_1450e1440(local_9b0, 0);
                sub_1410ff7b0((void *)v127 + 12, local_9b0);
                if (*(uint64_u *)local_9b0 == 0 || *(uint64_u *)&local_9b0[8] == 0) {
                    a2 = (uint64_t)local_9b0;
                } else {
                    v128 = *(ptr_u *)(local_9f0 + 16);
                    a2 = sub_140c59a70(v128->f0x60_32, v128->f0x68_64, local_9b0);
                    if (a2 == 0) {
                        a2 = (uint64_t)local_9b0;
                    } else {
                        v129 = v127->f0x1c_32;
                        if (v129 - 2 > 2) {
                            if (v129 == 1) {
                                v130 = *(ptr_u *)&local_928[16];
                                if (v130 == NULL) {
                                    v131 = (struct s_1444ef440_71 *)local_9e8;
                                    a2 = 0;
                                } else {
                                    v132 = *(ptr_u *)sub_140a1bb10(v130 + 88, *(uint64_u *)(a2 + 32), *(uint64_u *)(a2 + 40), 1);
                                    v131 = (struct s_1444ef440_71 *)local_9e8;
                                    if (v132 == NULL) {
                                        a2 = 0;
                                    } else {
                                        v133 = v132->f0x18_32;
                                        if (v133 == 0x1ffff) {
                                            a2 = 0;
                                        } else {
                                            v134 = *(ptr_u *)&g_14abbe2e8;
                                            v135 = v133 & 0x1ffff;
                                            v136 = *(uint32_u *)(v134->f0x28_64 + ((uint64_t)v135 << 2));
                                            if ((~v136 & v134->f0x30_32) != 0) {
                                                a2 = 0;
                                            } else if ((v136 & 0x7fe0000) != (v133 & 0xfffe0000)) {
                                                a2 = 0;
                                            } else {
                                                a2 = v135 * v134->f0x8_32 + v134->f0x0_64;
                                            }
                                        }
                                    }
                                }
                                *(v256_u *)&local_8e8[24] = v256(0, 0, 0, 0);
                                *(v256_u *)local_8e8 = v256(0, 0, 0, 0);
                                *(uint128_t *)&local_8e8[64] = 0;
                                *(uint128_u *)&local_8e8[76] = 0;
                                sub_145071840(local_978);
                                v137 = (struct s_1444ef440_76 *)local_9e0;
                                sub_140fc9250(local_978, v137);
                                sub_141fedfc0(&local_8e8[16], local_978);
                                *(uint32_u *)&local_8e8[4] = 3;
                                v138 = (void *)sub_1450da490(v137->f0x9c_32);
                                if (v138 != NULL) {
                                    sub_140f98130(v138);
                                }
                                v139 = local_9fc;
                                if (a2 != 0) {
                                    sub_1402a6520(a2, &local_8e8[68], 2);
                                }
                                v140 = (struct s_145de4a50_0 *)sub_1450da490(v131->f0x9c_32);
                                if (v140 == NULL) {
                                    sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v131, v131->f0xc0_16, 33, 1, 1, 1, 1, 5);
                                    v140 = (struct s_145de4a50_0 *)sub_1450da490(v131->f0x9c_32);
                                    if (v140 == NULL) goto L_b198;
                                    v139 = local_9fc;
                                }
                                local_688 = *(uint128_u *)local_9b0;
                                sub_145de4a50(v140, v139, &local_688);
                                local_698 = *(uint128_u *)*(uint64_u *)&local_9b0[16];
                                sub_1444d64c0(&local_698, local_8e8);
                            }
                        } else {
                            if ((uint8_t)sub_1404e2ee0(*(uint32_u *)(a2 + 64)) == 0) {
                                v141 = a2 + 56;
                                v142 = *(ptr_u *)v141;
                                v143 = *(uint64_u *)(a2 + 24);
                                v144 = *(ptr_u *)(a2 + 48);
                                v145 = *(uint32_u *)(v142 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v142 + 8);
                                *(uint64_u *)&local_978[8] = 0;
                                *(uint32_u *)&local_978[16] = 0xdfadcfb3;
                                *(uint8_t *)&local_978[20] = 0;
                                *(ptr_u *)local_978 = (void *)&g_1466246a0;
                                *(uint128_u *)&local_978[24] = *(uint128_u *)(a2 + 32);
                                *(uint128_u *)&local_978[40] = *(uint128_u *)(v144 + 32);
                                *(uint64_u *)&local_978[56] = v143;
                                *(uint32_u *)&local_978[64] = v145;
                                *(uint32_u *)&local_978[68] = 0x1d2757a5;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v142 = *(ptr_u *)v141;
                                }
                                v146 = *(uint32_u *)(v142 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v142 + 8);
                                sub_142ed6280(local_9f0, local_928, local_978, (uint8_t)(-(int32_t)(*(uint64_u *)*(uint64_u *)&local_9b0[24] != 0) | 2));
                                v147 = *(uint32_u *)local_928;
                                if (v147 != *(uint32_u *)&g_14ab3cd80) {
                                    v148 = (struct s_1444ef440_74 *)local_9e0;
                                    if (v148 == NULL) {
                                        v149 = 0x1ffff;
                                    } else {
                                        v150 = v148->f0x30_8;
                                        v151 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v150 << 3));
                                        v152 = (uint32_t)(((uint64_t)v148 - v151->f0x0_64) / v151->f0x8_32) & 0x1ffff;
                                        v149 = (((uint32_t)v150 & 0x1f) << 17) | v152 | ((*(uint32_u *)(v151->f0x28_64 + ((uint64_t)v152 << 2)) << 5) & 0xffc00000);
                                    }
                                    if (v15 != 0) {
                                        *(uint64_u *)v15 = local_9e8;
                                        *(uint32_u *)(v15 + 8) = v149;
                                        *(uint64_u *)(v15 + 16) = local_9f0;
                                        *(uint32_u *)(v15 + 24) = v146;
                                        *(uint8_t *)(v15 + 28) = 0;
                                    }
                                    v153 = (uint64_t)local_241 & 0xfffffffffffffff0;
                                    *(ptr_u *)&local_820[40] = (void *)sub_1444f10f0;
                                    *(ptr_u *)&local_820[48] = (void *)sub_1403a85f0;
                                    *(ptr_u *)&local_820[56] = (void *)sub_140004380;
                                    if (v153 == 0) {
                                        v154 = (uint64_t)sub_1444f10f0;
                                        v155 = (uint64_t)sub_140004380;
                                    } else {
                                        *(v256_u *)v153 = *(v256_u *)v15;
                                        v154 = *(uint64_u *)&local_820[40];
                                        v155 = *(uint64_u *)&local_820[56];
                                    }
                                    *(uint64_u *)&local_241[225] = v154;
                                    v156 = (struct s_1444ef440_78 *)local_9f0;
                                    *(ptr_u *)&local_241[233] = (void *)sub_1403a85f0;
                                    *(uint64_u *)&local_241[241] = v155;
                                    sub_1413b3e70(v156->f0x10_64, v147, local_250);
                                    v157 = *(uint64_u *)&local_820[56];
                                    if (v157 != 0) {
                                        ((fn_t)v157)(v15);
                                    }
                                }
                            } else {
                                sub_141794cb0(local_9c0, local_978, a2, 1, 0x7f13eb4a);
                                v158 = *(uint32_u *)local_978;
                                if (v158 != *(uint32_u *)&g_14ab3cd80) {
                                    v159 = *(ptr_u *)(a2 + 56);
                                    v160 = *(ptr_u *)&g_14abb6918;
                                    v161 = *(uint32_u *)(v159 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v159 + 8);
                                    v162 = (struct s_1444ef440_68 *)local_9e0;
                                    v163 = (uint32_t)((local_9e8 - v160->f0x0_64) / v160->f0x8_32) & 0x1ffff;
                                    v164 = *(uint32_u *)(v160->f0x28_64 + ((uint64_t)v163 << 2)) & 0xfffe0000;
                                    if (v162 == NULL) {
                                        v165 = 0x1ffff;
                                    } else {
                                        v166 = v162->f0x30_8;
                                        v167 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v166 << 3));
                                        v168 = (uint32_t)(((uint64_t)v162 - v167->f0x0_64) / v167->f0x8_32) & 0x1ffff;
                                        v165 = (((uint32_t)v166 & 0x1f) << 17) | v168 | ((*(uint32_u *)(v167->f0x28_64 + ((uint64_t)v168 << 2)) << 5) & 0xffc00000);
                                    }
                                    if (v15 != 0) {
                                        *(uint32_u *)v15 = v164 | v163;
                                        *(uint32_u *)(v15 + 4) = v165;
                                        *(uint32_u *)(v15 + 8) = v161;
                                        *(uint8_t *)(v15 + 12) = 0;
                                    }
                                    v169 = (uint64_t)local_139 & 0xfffffffffffffff0;
                                    *(ptr_u *)&local_820[40] = (void *)sub_1444f0f70;
                                    *(ptr_u *)&local_820[48] = (void *)sub_142e51540;
                                    *(ptr_u *)&local_820[56] = (void *)sub_140004380;
                                    if (v169 == 0) {
                                        v170 = (uint64_t)sub_1444f0f70;
                                        v171 = (uint64_t)sub_140004380;
                                    } else {
                                        *(uint32_u *)v169 = *(uint32_u *)v15;
                                        *(uint8_t *)(v169 + 12) = *(uint8_t *)(v15 + 12);
                                        *(uint64_u *)(v169 + 4) = *(uint64_u *)(v15 + 4);
                                        v170 = *(uint64_u *)&local_820[40];
                                        v171 = *(uint64_u *)&local_820[56];
                                    }
                                    *(uint64_u *)&local_139[225] = v170;
                                    v172 = (struct s_1444ef440_77 *)local_9f0;
                                    *(ptr_u *)&local_139[233] = (void *)sub_142e51540;
                                    *(uint64_u *)&local_139[241] = v171;
                                    sub_1413b3e70(v172->f0x10_64, v158, local_148);
                                    v173 = *(uint64_u *)&local_820[56];
                                    if (v173 != 0) {
                                        ((fn_t)v173)(v15);
                                    }
                                }
                            }
                            *(v256_u *)&local_8e8[24] = v256(0, 0, 0, 0);
                            *(v256_u *)local_8e8 = v256(0, 0, 0, 0);
                            *(uint128_t *)&local_8e8[64] = 0;
                            *(uint128_u *)&local_8e8[76] = 0;
                            sub_145071840(local_978);
                            v174 = (struct s_1444ef440_79 *)local_9e0;
                            sub_140fc9250(local_978, v174);
                            sub_141fedfc0(&local_8e8[16], local_978);
                            *(uint32_u *)&local_8e8[4] = 2;
                            v175 = (void *)sub_1450da490(v174->f0x9c_32);
                            if (v175 != NULL) {
                                sub_140f98130(v175);
                            }
                            v176 = (struct s_1444ef440_80 *)local_9e8;
                            v177 = (struct s_145de4a50_0 *)sub_1450da490(v176->f0x9c_32);
                            v178 = local_9fc;
                            if (v177 == NULL) {
                                sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v176, v176->f0xc0_16, 33, 1, 1, 1, 1, 5);
                                v177 = (struct s_145de4a50_0 *)sub_1450da490(v176->f0x9c_32);
                                if (v177 == NULL) {
                                    a2 = a2 + 32;
                                    sub_141aab980(local_9c0, a2);
                                    goto L_b198;
                                }
                            }
                            local_6a8 = *(uint128_u *)local_9b0;
                            sub_145de4a50(v177, v178, &local_6a8);
                            local_6b8 = *(uint128_u *)*(uint64_u *)&local_9b0[16];
                            v179 = (struct s_1444ef440_81 *)sub_1444d5d90(&local_6b8, local_8e8);
                            if (v179 == NULL) {
                                a2 = a2 + 32;
                                sub_141aab980(local_9c0, a2);
                            } else {
                                v180 = (struct s_1444ef440_82 *)sub_141778ed0(v179->f0x158_64, v179->f0x3a4_32);
                                if (v180 != NULL) {
                                    v181 = VCALL(v180, 6)(v180);
                                    if ((uint32_t)v181 == 2) {
                                        v182 = v180->f0x2940_8;
                                        if (v127->f0x1c_32 == 2) {
                                            v183 = v182;
                                        } else {
                                            v184 = v182 | 0x40;
                                            v180->f0x2940_8 = v184;
                                            v183 = v184;
                                        }
                                        v180->f0x1e_8 = v180->f0x1e_8 | 8;
                                        *(uint128_u *)((void *)v180 + 0x29c0) = *(uint128_u *)(a2 + 32);
                                        v180->f0x29e8_64 = *(uint64_u *)(a2 + 120);
                                        v180->f0x2940_8 = v183 & 0x7f;
                                        v185 = v127->f0x24_32;
                                        if (v185 != -1) {
                                            v186 = a3->f0x8_32;
                                            if (v186 != 0) {
                                                v187 = a3->f0x10_32;
                                                v188 = 0;
                                                v189 = v186;
                                                for (;;) {
                                                    v190 = *(ptr_u *)((void *)a3 + v188 + 40);
                                                    if (v190->f0x1c_32 == 1 && v190->f0x24_32 == v185) break;
                                                    if (v189 == 1) goto L_b194;
                                                    v188 = v188 + v187;
                                                    v189 = v189 - 1;
                                                }
                                                sub_1450e1440(local_928, 0);
                                                sub_1410ff7b0((void *)v190 + 12, local_928);
                                                if (*(uint64_u *)local_928 != 0 && *(uint64_u *)&local_928[8] != 0) {
                                                    *(uint128_u *)((void *)v180 + 0x29d0) = *(uint128_u *)local_928;
                                                }
                                            }
                                        }
                                    L_b194:
                                        if (*(uint32_u *)local_9d0 != 0) {
                                            v180->f0x29e0_32 = *(uint32_u *)local_9d0;
                                        }
                                    }
                                }
                                local_6c8 = *(uint128_u *)*(uint64_u *)&local_9b0[16];
                                sub_1444d60b0(&local_6c8, local_8e8, v179);
                                a2 = a2 + 32;
                                sub_141aab980(local_9c0, a2);
                            }
                        }
                    }
                }
            }
        }
    }
L_b198:
    v191 = (a2 & 0xffffffffffffff00) | 1;
    if (v12 == NULL) {
        return v191;
    }
    sub_144d9c130(v12);
    return v191;
}
