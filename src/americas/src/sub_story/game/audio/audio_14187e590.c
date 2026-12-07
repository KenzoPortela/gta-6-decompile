#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14187e590.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/system/system_14006bb80.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/physics/physics_140645740.h"
#include "americas/src/sub_story/game/audio/audio_1412a60e0.h"
#include "americas/src/sub_story/game/physics/physics_141427680.h"
#include "americas/src/sub_story/game/network/network_1417ca490.h"
#include "americas/src/sub_story/game/scene/scene_142056680.h"
#include "americas/src/sub_story/game/audio/audio_1437706a0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_145289d30.h"
#include "americas/src/sub_story/game/task/ai_1453bbaf0.h"
#include "americas/src/sub_story/game/scene/scene_145464b80.h"

uint64_t sub_14187e590(struct class_1463e5de0 *a1)
{
    struct s_14187e590_32 *v1;
    struct s_14187e630_1 *v2;
    uint64_t v3, v5, v8, v9;
    uint16_t v4;
    void *v6, *v7, *v10;

    v1 = (struct s_14187e590_32 *)sub_144e4c850(a1->f0x58_32, a1->f0x84_8);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14187e630_1 *)sub_145289d30((uint32_t)(int16_t)a1->f0x3c8_16);
    v3 = sub_14187e630(v1, v2, a1);
    if (a1->f0x420_64 != 0) {
        v1 = (struct s_14187e590_32 *)v3;
    } else {
        v4 = v1->f0x36_16;
        v5 = (uint32_t)v4 << 4;
        v6 = (void *)sub_144f97130(v5);
        a1->f0x420_64 = (uint64_t)v6;
        if (v4 == 0) {
            v1 = (struct s_14187e590_32 *)v6;
        } else {
            v7 = (void *)v1->f0x28_64;
            v8 = v5 * 5;
            v9 = 0;
            v1 = v6 + 8;
            do {
                v10 = v7 + v9;
                *(uint64_u *)((void *)v1 - 8) = *(uint64_u *)(v10 + 56);
                v9 = v9 + 80;
                *(uint64_u *)v1 = *(uint64_u *)(v10 + 64);
                v1 = (void *)v1 + 16;
            } while (v8 != v9);
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_14187e630(struct s_14187e630_0 *a1, struct s_14187e630_1 *a2, struct class_1463e5de0 *a3)
{
    uint16_t v1, v35, v39, v40, v54, v61, v62, v68, v69, v77, v78, v84, v85, v99, v105, v106, v129, v130,
        v152, v153, v164, v165, v175, v176, v181, v188, v193, v198, v203, v204;
    void *v2, *v15, *v19, *v29, *v38, *v41, *v73, *v74, *v76, *v81, *v83, *v92, *v100, *v101, *v102, *v104,
        *v112, *v117, *v120, *v144, *v149, *v151, *v158, *v160, *v163, *v166, *v170, *v179, *v189, *v194,
        *v197, *v199, *v202, *v205, *v207, *v211;
    uint64_t v3, v5, v8, v26, v30, v32, v34, v44, v49, v50, v52, v53, v55, v56, v57, v58, v60, v66, v67,
        v89, v96, v124, v125, v128, v131, v134, v135, v136, v137, v138, v139, v147, v148, v157, v162,
        v167, v173, v174, v177, v182, v183, v206, v209;
    uint8_t v4, v31, v33, v36, v37, v42, v43, v45, v185, v186;
    struct s_14187e630_33 *v6;
    uint32_t v7, v10, v11, v12, v13, v14, v17, v18, v21, v22, v23, v24, v25, v27, v46, v47, v63, v64,
        v70, v71, v72, v79, v80, v86, v87, v91, v93, v94, v95, v107, v108, v109, v111, v113, v115, v116,
        v119, v121, v122, v123, v126, v132, v140, v141, v142, v143, v145, v154, v155, v159, v168, v169,
        v178, v180, v187, v210, v217;
    struct s_14187e630_34 *v9;
    uint128_t v16, v20, v114, v118, v200, v208, v212, v213, v214, v215;
    struct s_14187e630_36 *v28;
    bool v48, v51, v146, v190, v216;
    int16_t v59, v65, v75, v82, v103, v127, v150, v161, v171, v172, v195, v201;
    struct s_14187e630_40 *v88;
    struct s_14187e630_1 *v90;
    struct s_14187e630_41 *v97;
    struct s_14187e630_42 *v98;
    struct s_14187e630_43 *v110;
    struct s_1401e2960_0 *v133;
    struct s_14187e630_46 *v156;
    struct s_14187e630_47 *v184;
    int32_t v191;
    struct class_1463e5de0 *v192;
    float v196;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[24];
    uint8_t local_8c[20];
    uint64_t local_78;
    uint8_t local_70[24];

    v1 = a1->f0x34_16;
    v2 = (void *)a1->f0x20_64;
    v3 = sub_14006bb80(v2, v1, *(uint8_t *)&g_1492e1578 == 0 ? (uint32_t)0 : 0xb85cc15b);
    v4 = *(uint8_t *)&g_1492e157c;
    *(uint32_u *)&local_8c[4] = v3;
    v5 = sub_14006bb80(v2, v1, v4 == 0 ? (uint32_t)0 : 0x4ee87cdf);
    *(uint64_u *)local_70 = 0;
    v6 = *(ptr_u *)(a1->f0x10_64 + 32);
    v7 = a2->f0x20_32;
    v8 = (uint64_t)(v6->f0x20_f32 - v6->f0x30_f32 > 1.6f) << 45;
    if (v7 == 0) {
        v9 = NULL;
    } else {
        v10 = v7 - 1;
        v11 = *(uint32_u *)(*(uint64_u *)&g_146c3f980 + 104);
        v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
        v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
        v14 = (v13 >> 16) ^ v13;
        v15 = (void *)a2->f0x28_64;
        v16 = (uint8_t)v14 & 0x7f;
        v17 = v14 >> 7;
        for (;;) {
            v18 = v17 & v10;
            v19 = v15 + (uint64_t)v18 * 144;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v21 != 0) {
                v22 = (uint16_t)v21;
                do {
                    v23 = ctz32(v22);
                    if (*(uint32_u *)(v19 + ((uint64_t)v23 << 3) + 16) != v11) goto continue_14187e756;
                    v24 = (v18 << 4) | v23;
                    if (v24 == -1) {
                        v9 = NULL;
                        goto L_b11;
                    }
                    v9 = *(ptr_u *)(a2->f0x18_64 + ((uint64_t)*(uint32_u *)(v15 + (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v23 & 0xf) << 3) + 20) << 3));
                    goto L_b11;
                continue_14187e756:
                    v25 = (v22 - 1) & v22;
                    v22 = v25;
                } while (v22 != 0);
            }
            if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
            v17 = v18 + 1;
        }
        v9 = NULL;
    }
L_b11:
    *(ptr_u *)&local_a8[16] = a3;
    local_b8 = (uint64_t)v9;
    v26 = v8 | 0x40;
    *(uint32_u *)&local_a8[12] = v5;
    if (a3 == NULL) {
        *(uint64_u *)local_c0 = 192;
        if (v9 == NULL) {
            local_c8 = 0x1002017ff3fe0;
        } else {
            v27 = v9->f0x2c_32;
            local_c8 = 0x1002017ff3fe0;
            local_b0 = v27;
            if (v27 != 0) {
                v28 = (struct s_14187e630_36 *)local_b8;
                local_b0 = local_b0 << 2;
                v29 = (void *)v28->f0x30_64;
                v30 = 0;
                v31 = 0;
                do {
                    v32 = sub_14006bb80(v2, v1, *(uint32_u *)(v29 + v30));
                    v30 = v30 + 4;
                    v33 = v31 | ((uint16_t)v32 != 0xffff);
                    v31 = v33;
                } while (local_b0 != v30);
                local_c8 = (v33 & 1) == 0 ? (uint64_t)0x1002017ff3fe0 : 0x1002003f33e40;
                *(uint64_u *)local_c0 = (uint64_t)(((uint32_t)(uint8_t)~v33 & 1) << 6) | 0x80;
            }
        }
    } else {
        v34 = sub_14006bb80(v2, v1, 0xd418625e);
        v35 = (uint32_t)v5 & *(uint32_u *)&local_8c[4];
        if ((uint16_t)v34 == 0xffff) {
            v36 = 0;
            v37 = 0;
        } else {
            v38 = v2 + (int64_t)(int16_t)v34 * 112;
            v39 = *(uint16_u *)(v38 + 26);
            v40 = *(uint16_u *)(v38 + 32);
            if (v39 >= v40) {
                v36 = 0;
                v37 = 0;
            } else {
                v41 = (void *)(((uint32_t)((uint64_t)v39 * 5) << 4) + a1->f0x28_64 + 48);
                v42 = 0;
                v43 = 0;
                v44 = (uint64_t)v39 + 1;
                for (;;) {
                    v45 = *(uint8_t *)(*(uint64_u *)v41 + 16);
                    v46 = v45 != 5 ? 1 : (uint32_t)v42;
                    v47 = v45 == 5 ? 1 : (uint32_t)v43;
                    if (v44 >= v40) {
                        v36 = v47;
                        v37 = v46;
                        break;
                    }
                    if (((uint8_t)v47 & (uint8_t)v46 & 1) != 0) {
                        v36 = v47;
                        v37 = v46;
                        break;
                    }
                    v41 = v41 + 80;
                    v42 = v46;
                    v43 = v47;
                    v44 = v44 + 1;
                }
            }
        }
        if (v35 != 0xffff || (v36 & 1) != 0) {
            if ((v37 & 1) == 0) {
                v48 = v35 == 0xffff;
                v49 = 0x1002003f33e40;
                local_c8 = v48 ? 0x1002017ff3fe0 : v49;
                v50 = 192;
            } else {
                local_c8 = v35 == 0xffff ? (uint64_t)0x82042983fe0 : 0x1002003f33e40;
                v50 = v26;
            }
            *(uint64_u *)local_c0 = v35 == 0xffff ? v50 : 128;
        } else {
            v51 = (uint16_t)v5 == 0xffff;
            v52 = 0x1002003f33e40;
            local_c8 = v51 ? 0x1002017ff3fe0 : v52;
            v53 = 192;
            *(uint64_u *)local_c0 = v35 == 0xffff ? v53 : 128;
        }
    }
    sub_1417ca490(a1, 0xffffffffffffffff, 0xffffffffffffffff);
    v54 = a1->f0x36_16;
    if (v54 != 0) {
        v55 = 48;
        v56 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(a1->f0x28_64 + v55) + 16) == 5) {
                v57 = 128;
                v58 = 0x1002003f33e40;
            } else {
                v57 = *(uint64_u *)local_c0;
                v58 = local_c8;
            }
            sub_1412a6170(a1, (uint16_t)v56, v57);
            sub_1412a61d0(a1, (uint16_t)v56, v58);
            v56 = v56 + 1;
            v55 = v55 + 80;
        } while (v54 != v56);
    }
    v59 = *(uint32_u *)&local_8c[4];
    if (v59 != -1) {
        v60 = a1->f0x20_64 + (int64_t)v59 * 112;
        v61 = *(uint16_u *)(v60 + 26);
        v62 = *(uint16_u *)(v60 + 32);
        if (v61 < v62) {
            v63 = v61;
            do {
                sub_1412a6170(a1, (uint16_t)v63, v26);
                sub_1412a61d0(a1, (uint16_t)v63, 0x82042983fe0);
                v64 = v63 + 1;
                v63 = v64;
            } while (v62 != (uint16_t)v63);
        }
    }
    v65 = *(uint32_u *)&local_a8[12];
    *(ptr_u *)local_c0 = a2;
    v66 = local_b8;
    if (v65 != -1) {
        v67 = a1->f0x20_64 + (int64_t)v65 * 112;
        v68 = *(uint16_u *)(v67 + 26);
        v69 = *(uint16_u *)(v67 + 32);
        if (v68 < v69) {
            v70 = v68;
            do {
                sub_1412a6170(a1, (uint16_t)v70, v26);
                sub_1412a61d0(a1, (uint16_t)v70, 0x82042983fe0);
                v71 = v70 + 1;
                v70 = v71;
            } while (v69 != (uint16_t)v70);
        }
    }
    if (v66 != 0) {
        v72 = *(uint32_u *)(local_b8 + 44);
        if (v72 != 0) {
            v73 = *(ptr_u *)(local_b8 + 48);
            local_c8 = (uint64_t)v73 + ((uint64_t)v72 << 2);
            do {
                v74 = (void *)a1->f0x20_64;
                v75 = (uint16_t)sub_14006bb80(v74, a1->f0x34_16, *(uint32_u *)v73);
                if (v75 == -1) goto continue_b49;
                v76 = v74 + (int64_t)v75 * 112;
                v77 = *(uint16_u *)(v76 + 26);
                v78 = *(uint16_u *)(v76 + 32);
                if (v77 < v78) {
                    v79 = v77;
                    do {
                        sub_1412a6170(a1, (uint16_t)v79, v26);
                        sub_1412a61d0(a1, (uint16_t)v79, 0x82042983fe0);
                        v80 = v79 + 1;
                        v79 = v80;
                    } while (v78 != (uint16_t)v79);
                }
            continue_b49:
                v73 = v73 + 4;
            } while ((uint64_t)v73 != local_c8);
        }
    }
    v81 = (void *)a1->f0x20_64;
    v82 = (uint16_t)sub_14006bb80(v81, a1->f0x34_16, 0x8fdb7afb);
    if (v82 != -1) {
        v83 = v81 + (int64_t)v82 * 112;
        v84 = *(uint16_u *)(v83 + 26);
        v85 = *(uint16_u *)(v83 + 32);
        if (v84 < v85) {
            v86 = v84;
            do {
                sub_1412a6170(a1, (uint16_t)v86, 0);
                sub_1412a61d0(a1, (uint16_t)v86, 0);
                v87 = v86 + 1;
                v86 = v87;
            } while (v85 != (uint16_t)v86);
        }
    }
    v88 = (struct s_14187e630_40 *)local_b8;
    v89 = *(uint64_u *)&local_a8[16];
    v90 = *(ptr_u *)local_c0;
    if (v88 != NULL) {
        v91 = v88->f0x18_32;
        v92 = (void *)v88->f0x20_64;
        v93 = v91 << 4;
        if (v93 == 0) {
            v94 = 0;
        } else {
            v94 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v92 + (uint64_t)(v94 >> 4) * 1808 + (v94 & 0xf)))) break;
                v95 = v94 + 1;
                if (v93 == v95) {
                    v94 = v93;
                    break;
                }
                v94 = v95;
            }
        }
        v96 = (uint64_t)(v94 >> 4) * 1808 + (v94 & 0xf) * 112;
        if (v96 != (uint64_t)(v91 & 0xfffffff) * 1808) {
            *(uint32_u *)&local_8c[16] = v93;
            *(ptr_u *)&local_70[8] = v92;
            v97 = v92 + (v96 + 16);
            do {
                v98 = (struct s_14187e630_42 *)a1->f0x18_64;
                *(uint32_u *)&local_a8[12] = v94;
                *(uint64_u *)&local_70[16] = v98->f0x18_64;
                v99 = v97->f0x18_16;
                local_c8 = (uint64_t)v97;
                if (v99 != 0) {
                    if (v97->f0x60_8 == 1) {
                        v100 = (void *)v97->f0x10_64;
                        v101 = v100 + ((uint64_t)v99 << 2);
                        do {
                            if (v97->f0x60_8 != 1) goto continue_b69;
                            v102 = (void *)a1->f0x20_64;
                            v103 = (uint16_t)sub_14006bb80(v102, a1->f0x34_16, *(uint32_u *)v100);
                            if (v103 == -1) goto continue_b69;
                            v104 = v102 + (int64_t)v103 * 112;
                            v105 = *(uint16_u *)(v104 + 26);
                            v106 = *(uint16_u *)(v104 + 32);
                            if (v105 < v106) {
                                v107 = v105;
                                do {
                                    sub_1412a6170(a1, (uint16_t)v107, 64);
                                    sub_1412a61d0(a1, (uint16_t)v107, 0x1002017ff3fe0);
                                    v108 = v107 + 1;
                                    v107 = v108;
                                } while (v106 != (uint16_t)v107);
                            }
                        continue_b69:
                            v97 = (struct s_14187e630_41 *)local_c8;
                            v100 = v100 + 4;
                        } while (v100 != v101);
                    }
                }
                v109 = v97->f0x30_32;
                v110 = (struct s_14187e630_43 *)local_b8;
                if (v109 != 0) {
                    v111 = v110->f0x8_32;
                    if (v111 != 0) {
                        v112 = (void *)v110->f0x10_64;
                        v113 = v111 - 1;
                        v114 = (uint8_t)v109 & 0x7f;
                        v115 = v109 >> 7;
                        for (;;) {
                            v116 = v115 & v113;
                            v117 = v112 + (uint64_t)v116 * 976;
                            v118 = *(uint128_t *)v117;
                            v119 = movemask8x16(v_eq8x16(v118, v_shuffle8x16(v114, v114, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v119 != 0) {
                                v120 = v117 + 16;
                                v121 = (uint16_t)v119;
                                do {
                                    v122 = ctz32(v121);
                                    if (*(uint32_u *)(v120 + (uint64_t)v122 * 60) != v109) goto continue_14187ed48;
                                    v123 = (v116 << 4) | v122;
                                    v124 = (uint64_t)(v122 & 0xf) * 60 + ((uint64_t)v112 + (uint64_t)(v123 >> 4) * 976) + 16;
                                    *(uint64_u *)&local_8c[4] = v124;
                                    local_b0 = v123 != -1 ? v124 : 0;
                                    if (v123 == -1 || v97->f0x18_16 == 0) goto break_b95;
                                    local_b0 = local_b0 + 4;
                                    v125 = 0;
                                    for (;;) {
                                        *(uint32_u *)local_8c = 0xffffffff;
                                        v126 = *(uint32_u *)(v97->f0x10_64 + (v125 << 2));
                                        if (v126 == 0) goto continue_b94;
                                        if ((uint8_t)sub_140047dc0(*(uint64_u *)&local_70[16], v126, local_8c) == 0) goto continue_b94;
                                        v127 = (uint16_t)sub_1453bbaf0(a1, *(uint32_u *)local_8c);
                                        if (v127 == -1) goto continue_b94;
                                        v128 = a1->f0x20_64 + (int64_t)v127 * 112;
                                        v129 = *(uint16_u *)(v128 + 26);
                                        v130 = *(uint16_u *)(v128 + 32);
                                        *(uint16_u *)local_c0 = v130;
                                        if (v129 >= v130) goto continue_b94;
                                        v131 = (uint64_t)((uint32_t)((uint64_t)v129 * 5) << 4) + 64;
                                        v132 = v129;
                                        do {
                                            v133 = (struct s_1401e2960_0 *)local_b0;
                                            v134 = a1->f0x28_64 + v131;
                                            v135 = *(uint64_u *)(v134 - 8);
                                            *(uint64_u *)local_a8 = v135;
                                            v136 = *(uint64_u *)v134;
                                            local_78 = v136;
                                            sub_1401e2960(v133, local_a8, &local_78, local_70);
                                            v137 = *(uint64_u *)local_a8;
                                            if (v137 != v135) {
                                                sub_1412a6170(a1, (uint16_t)v132, v137);
                                                v136 = *(uint64_u *)v134;
                                            }
                                            v138 = local_78;
                                            if (v138 != v136) {
                                                sub_1412a61d0(a1, (uint16_t)v132, v138);
                                            }
                                            if (*(uint8_t *)(*(uint64_u *)&local_8c[4] + 55) == 1) {
                                                v139 = *(uint64_u *)(v134 - 16) + 17;
                                                *(uint8_t *)v139 = *(uint8_t *)v139 | 4;
                                            }
                                            v140 = v132 + 1;
                                            v131 = v131 + 80;
                                            v132 = v140;
                                        } while (*(uint16_u *)local_c0 != (uint16_t)v132);
                                    continue_b94:
                                        v97 = (struct s_14187e630_41 *)local_c8;
                                        v125 = v125 + 1;
                                        if (v125 >= v97->f0x18_16) {
                                            v110 = (struct s_14187e630_43 *)local_b8;
                                            goto break_b95;
                                        }
                                    }
                                continue_14187ed48:
                                    v141 = (v121 - 1) & v121;
                                    v121 = v141;
                                } while (v121 != 0);
                            }
                            if (movemask8x16(v_select8x16(v118, v_neg8x16(v118), v118) & v_ne8x16(v118, 0)) != 0) break;
                            v115 = v116 + 1;
                        }
                    }
                }
            break_b95:
                v142 = *(uint32_u *)&local_8c[16];
                v143 = *(uint32_u *)&local_a8[12];
                v89 = *(uint64_u *)&local_a8[16];
                v144 = *(ptr_u *)&local_70[8];
                if (v143 == v142) {
                    v145 = v142;
                    goto continue_b103;
                }
                v145 = v143 + 1;
                for (;;) {
                    v146 = v145 == v142;
                    if (v145 >= v142) {
                        if (v146) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v144 + (uint64_t)(v145 >> 4) * 1808 + (v145 & 0xf)))) goto continue_b103;
                    v145 = v145 + 1;
                }
                v145 = v142;
            continue_b103:
                v147 = (uint64_t)(v145 & 0xf) * 112 + ((uint64_t)(v145 >> 4) * 1808 + (uint64_t)v144);
                v94 = v145;
                v97 = (struct s_14187e630_41 *)(v147 + 16);
            } while (v147 != (uint64_t)(v110->f0x18_32 & 0xfffffff) * 1808 + v110->f0x20_64);
            v90 = a2;
        }
    }
    if (v89 != 0) {
        if (*(uint32_u *)(*(uint64_u *)&local_a8[16] + 476) == 4) {
            v148 = 0;
            do {
                v149 = (void *)a1->f0x20_64;
                v150 = (uint16_t)sub_14006bb80(v149, a1->f0x34_16, *(uint32_u *)(g_1492e13c0 + (v148 << 2)));
                if (v150 == -1) goto continue_b110;
                v151 = v149 + (int64_t)v150 * 112;
                v152 = *(uint16_u *)(v151 + 26);
                v153 = *(uint16_u *)(v151 + 32);
                if (v152 < v153) {
                    v154 = v152;
                    do {
                        sub_1412a6170(a1, (uint16_t)v154, 0);
                        v155 = v154 + 1;
                        v154 = v155;
                    } while (v153 != (uint16_t)v154);
                }
            continue_b110:
                v148 = v148 + 1;
            } while (v148 != 22);
        }
    }
    v156 = (struct s_14187e630_46 *)sub_145464b80(v90);
    if (v156 != NULL) {
        if (v156->f0x8_16 != 0) {
            *(ptr_u *)local_c0 = v156;
            v157 = 0;
            do {
                v158 = (void *)v156->f0x0_64;
                local_c8 = v157;
                v159 = *(uint32_u *)(v158 + (v157 << 2));
                if (v159 == 0) goto continue_b131;
                v160 = (void *)a1->f0x20_64;
                v161 = (uint16_t)sub_14006bb80(v160, a1->f0x34_16, v159);
                if (v161 == -1) goto continue_b131;
                v162 = (int64_t)v161 * 112;
                v163 = v160 + v162;
                v164 = *(uint16_u *)(v163 + 26);
                v165 = *(uint16_u *)(v163 + 32);
                if (v164 < v165) {
                    local_b0 = v162;
                    v166 = *(ptr_u *)&local_a8[16];
                    v167 = (uint64_t)((uint32_t)((uint64_t)v164 * 5) << 4) + 64;
                    v168 = v164;
                    do {
                        *(uint64_u *)local_a8 = *(uint64_u *)(a1->f0x28_64 + v167);
                        if ((uint8_t)sub_142056680(a2, v166, local_a8, 0) != 0) {
                            sub_1412a61d0(a1, (uint16_t)v168, *(uint64_u *)local_a8);
                        }
                        v169 = v168 + 1;
                        v167 = v167 + 80;
                        v168 = v169;
                    } while (v165 != (uint16_t)v168);
                    v160 = (void *)a1->f0x20_64;
                    v162 = local_b0;
                }
                v170 = v160 + v162;
                v171 = *(uint16_u *)(v170 + 20);
                v172 = *(uint16_u *)(v170 + 24) + v171;
                if (v171 >= v172) goto continue_b131;
                v173 = v171;
                do {
                    if (v173 == -1) goto continue_b130;
                    v174 = a1->f0x20_64 + v173 * 112;
                    v175 = *(uint16_u *)(v174 + 26);
                    v176 = *(uint16_u *)(v174 + 32);
                    if (v175 >= v176) goto continue_b130;
                    v177 = (uint64_t)((uint32_t)((uint64_t)v175 * 5) << 4) + 64;
                    v178 = v175;
                    do {
                        v179 = *(ptr_u *)&local_a8[16];
                        *(uint64_u *)local_a8 = *(uint64_u *)(a1->f0x28_64 + v177);
                        if ((uint8_t)sub_142056680(a2, v179, local_a8, 0) != 0) {
                            sub_1412a61d0(a1, (uint16_t)v178, *(uint64_u *)local_a8);
                        }
                        v180 = v178 + 1;
                        v177 = v177 + 80;
                        v178 = v180;
                    } while (v176 != (uint16_t)v178);
                continue_b130:
                    v173 = v173 + 1;
                } while (v173 != (uint64_t)v172);
            continue_b131:
                v156 = *(ptr_u *)local_c0;
                v157 = local_c8 + 1;
            } while (v157 < v156->f0x8_16);
        }
    }
    v181 = a1->f0x36_16;
    if (v181 != 0) {
        v182 = 0;
        do {
            v183 = v182 * 80;
            v184 = *(ptr_u *)(a1->f0x28_64 + v183 + 48);
            if (((int32_t (*)(FD_ANYARGS))VCALL(v184, 11))(v184)   < 1) {
                v185 = 0;
                v186 = 0;
            } else {
                v187 = 0;
                v186 = 0;
                v185 = 0;
                for (;;) {
                    v188 = ((uint16_t (*)(FD_ANYARGS))VCALL(v184, 10))(v184, v187);
                    v189 = (void *)a1->f0x28_64;
                    v190 = v188 == *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 800);
                    if ((*(uint32_u *)(v189 + v183 + 64) & 0x210002) == 0 || *(uint32_u *)&g_14abb3284 <= v188) goto continue_b140;
                    if (*(float_u *)(*(uint64_u *)&g_14abb3288 + ((uint64_t)v188 << 2)) > 0.0f) {
                        v186 = 1;
                    }
                continue_b140:
                    v185 = v185 | v190;
                    v191 = v187 + 1;
                    if (v191 < ((int32_t (*)(FD_ANYARGS))VCALL(v184, 11))(v184, v188, v189)) {
                        v187 = v191;
                    } else {
                        break;
                    }
                }
            }
            if ((((v184->f0x18_32 != 0xaba78e68) | v185) & 1) == 0 || (v185 & 1) != 0) {
                sub_1412a6170(a1, (uint16_t)v182, 16);
                sub_1412a61d0(a1, (uint16_t)v182, 0x800000);
            }
            if ((v186 & 1) != 0) {
                sub_1412a6170(a1, (uint16_t)v182, *(uint64_u *)(a1->f0x28_64 + v183 + 56) | 0x100000000000);
            }
            v182 = v182 + 1;
        } while (v182 != v181);
    }
    v192 = *(ptr_u *)&local_a8[16];
    sub_1412a60e0(a1, v192);
    if (v192 == NULL || v192->f0x214_8 != 1 || v192->f0x1dc_32 != 0) {
        return sub_143770d60(a1, *(uint64_u *)local_70);
    }
    v193 = a1->f0x34_16;
    v194 = (void *)a1->f0x20_64;
    v195 = (uint16_t)sub_14006bb80(v194, v193, 0x1b5fbc3c);
    if (v195 == -1) {
        v196 = 0.0f;
    } else {
        v197 = v194 + (int64_t)v195 * 112;
        v198 = *(uint16_u *)(v197 + 26);
        if (v198 >= *(uint16_u *)(v197 + 32)) {
            v196 = 0.0f;
        } else {
            v199 = *(ptr_u *)(a1->f0x28_64 + ((uint32_t)((uint64_t)v198 * 5) << 4) + 48);
            v200 = v_fsub32x4(*(uint128_t *)(v199 + 32), *(uint128_u *)(v199 + 48));
            v196 = as_f32((uint32_t)v200) * as_f32((uint32_t)v_shuffle32x4(v200, v200, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v200, v200, 1, 2));
        }
    }
    v201 = (uint16_t)sub_14006bb80(v194, v193, 0xb85cc15b);
    if (v201 == -1) {
        return sub_143770d60(a1, *(uint64_u *)local_70);
    }
    v202 = v194 + (int64_t)v201 * 112;
    v203 = *(uint16_u *)(v202 + 26);
    v204 = *(uint16_u *)(v202 + 32);
    if (v203 >= v204) {
        return sub_143770d60(a1, *(uint64_u *)local_70);
    }
    v205 = (void *)a1->f0x28_64;
    v206 = (uint32_t)((uint64_t)v203 * 5) << 4;
    v207 = v205 + v206 + 48;
    v208 = 0;
    v209 = v203;
    v210 = (v206 & 0xffffffffffff0000) | 0xffff;
    do {
        v211 = *(ptr_u *)v207;
        v212 = v_fsub32x4(*(uint128_t *)(v211 + 32), *(uint128_u *)(v211 + 48));
        v213 = (uint32_t)v212;
        v214 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v213, v213, 0, 0, 0, 0), v_shuffle32x4(v212, v212, 1, 1, 5, 5)), v_shuffle32x4(v212, v212, 2, 2, 6, 6));
        v215 = v_fcmp_olt32x4(v208, v214);
        v216 = v215 == 0;
        if (v215 != 0) {
            v208 = v214;
        }
        v217 = v216 ? v210 : (uint32_t)v209;
        v209 = v209 + 1;
        v207 = v207 + 80;
        v210 = v217;
    } while (v204 != v209);
    if ((uint16_t)v217 != 0xffff && as_f32((uint32_t)v208) * 0.4f > v196) {
        sub_1412a6170(a1, (uint16_t)v217, *(uint64_u *)(v205 + ((uint32_t)((uint64_t)(uint16_t)v217 * 5) << 4) + 56) | 0x10000000000);
        v192->f0x9a_8 = v192->f0x9a_8 | 0x80;
    }
    return sub_143770d60(a1, *(uint64_u *)local_70);
}
