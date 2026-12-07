#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145545b50.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/peds/peds_140fe7c00.h"
#include "americas/src/sub_story/game/control/control_14112d640.h"
#include "americas/src/sub_story/game/physics/physics_1414739b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/network/network_141bc5d80.h"
#include "americas/src/sub_story/game/animation/animation_141bc5da0.h"
#include "americas/src/sub_story/game/animation/animation_141bc5ea0.h"
#include "americas/src/sub_story/game/animation/animation_141bc6040.h"
#include "americas/src/sub_story/game/animation/animation_141bc65c0.h"
#include "americas/src/sub_story/game/animation/animation_141bc6ee0.h"
#include "americas/src/sub_story/game/animation/animation_141bc7f80.h"
#include "americas/src/sub_story/game/system/system_141e85ed0.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/text/text_1458adaf0.h"
#include "americas/src/sub_story/game/text/text_1458adb10.h"
#include "americas/src/sub_story/game/animation/animation_1458adca0.h"
#include "americas/src/sub_story/game/text/text_1458adeb0.h"
#include "americas/src/sub_story/game/animation/animation_1458ae320.h"

void sub_145545b50(void *a1)
{
    uint32_t v1, v4, v10, v16, v20, v22, v23, v24, v25, v26, v29, v32, v33, v34, v35, v36, v38, v39, v42,
        v44, v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v77, v78, v82, v87,
        v89, v100, v101, v103, v110, v111, v113, v118, v120, v123, v124, v125, v127, v128, v131, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v148, v165, v166,
        v170, v171, v173, v174, v181, v182, v184, v186, v187, v190, v192, v193, v194, v195, v196, v197,
        v198, v199, v200, v201, v202, v203, v204, v205, v206, v208, v209, v216, v217, v219, v221, v222,
        v225, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241;
    void *v2, *v5, *v9, *v12, *v13, *v14, *v15, *v17, *v19, *v21, *v31, *v40, *v43, *v49, *v70, *v72,
        *v74, *v75, *v76, *v80, *v84, *v85, *v86, *v88, *v91, *v92, *v94, *v96, *v98, *v99, *v102, *v104,
        *v108, *v109, *v112, *v121, *v129, *v132, *v159, *v160, *v162, *v163, *v164, *v168, *v176, *v185,
        *v188, *v191, *v210, *v213, *v220, *v223, *v226;
    uint64_t v3, v6, v7, v8, v11, v18, v27, v30, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v71,
        v73, v79, v83, v93, v95, v97, v105, v106, v107, v114, v115, v116, v117, v147, v149, v150, v151,
        v152, v153, v154, v155, v156, v157, v158, v161, v167, v172, v177, v178, v179, v180, v207, v211,
        v212, v214, v215;
    struct s_145545b50_32 *v28;
    uint8_t v37, v90, v126, v183, v218, v242;
    uint128_t v41, v81, v119, v130, v169, v189, v224;
    bool v122;
    struct s_145545b50_33 *v175;
    uint64_t local_4e8;
    uint32_t local_4e0;
    uint32_t local_4dc;
    uint64_t local_4d8;
    uint64_t local_4d0;
    uint64_t local_4c8;
    uint8_t local_4c0[8];
    uint8_t local_4b8[80];
    uint8_t local_468[17];
    uint8_t local_450[17];
    uint8_t local_438[17];
    uint8_t local_420[48];
    uint8_t local_3f0[16];
    uint8_t local_3e0[25];
    uint8_t local_3c0[16];
    uint8_t local_3b0[313];
    uint8_t local_270[17];
    uint8_t local_258[17];
    uint8_t local_240[16];
    uint8_t local_230[24];
    uint8_t local_218[127];
    uint8_t local_198[256];

    sub_1458adb10(local_4b8);
    sub_1458adaf0(local_230);
    *(ptr_u *)local_218 = local_4b8;
    *(uint64_u *)&local_218[8] = 0;
    *(uint32_u *)&local_218[120] = 0;
    *(uint32_u *)&local_218[123] = 0;
    sub_144e4cc20(local_198, "%s.%s", a1, "zmt");
    sub_141621ae0(local_230, local_4c0, local_198, local_218);
    v1 = *(uint32_u *)&local_4b8[4];
    *(uint32_u *)&g_14ab56d34 = 0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&local_4b8[8];
        v3 = (uint64_t)v1 << 2;
        sub_140641f50(&g_14ab56d30, v1);
        memcpy(*(uint64_u *)&g_14ab56d38, v2, v3);
        *(uint32_u *)&g_14ab56d34 = v1;
    }
    v4 = *(uint32_u *)&local_4b8[20];
    *(uint32_u *)&g_14ab56d44 = 0;
    if (v4 != 0) {
        v5 = *(ptr_u *)&local_4b8[24];
        v6 = (uint64_t)v4 << 2;
        sub_140641f50(&g_14ab56d40, v4);
        memcpy(*(uint64_u *)&g_14ab56d48, v5, v6);
        *(uint32_u *)&g_14ab56d44 = v4;
    }
    if (*(uint32_u *)&local_4b8[36] != 0) {
        v7 = 24;
        v8 = 0;
        do {
            v9 = *(ptr_u *)&local_4b8[40];
            v10 = *(uint32_u *)&g_14ab5679c;
            if (v10 == *(uint32_u *)&g_14ab56798) {
                sub_141bc5da0((v10 < 2 ? 1 : v10 >> 1) + v10);
                v11 = *(uint32_u *)&g_14ab5679c;
            } else {
                v11 = v10;
            }
            v12 = *(ptr_u *)&g_14ab567a0;
            *(uint32_u *)&g_14ab5679c = v11 + 1;
            if (v12 == NULL) goto continue_b10;
            v13 = v9 + v7;
            v14 = v12 + ((uint64_t)(uint32_t)v11 << 5);
            *(uint32_u *)v14 = *(uint32_u *)(v13 - 24);
            v15 = v14 + 8;
            *(uint128_u *)v15 = 0;
            v16 = *(uint32_u *)(v13 - 12);
            if (v16 != 0) {
                v17 = *(ptr_u *)(v13 - 8);
                v18 = (uint64_t)v16 << 2;
                v19 = (void *)sub_144d9c140(4, v18);
                *(ptr_u *)(v14 + 16) = v19;
                if (v19 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v15 = v16;
                memcpy(v19, v17, v18);
                *(uint32_u *)(v14 + 12) = v16;
            }
            *(uint32_u *)(v14 + 24) = *(uint32_u *)v13;
        continue_b10:
            v8 = v8 + 1;
            v7 = v7 + 32;
        } while (v8 < *(uint32_u *)&local_4b8[36]);
    }
    v20 = *(uint32_u *)&local_4b8[48];
    v21 = *(ptr_u *)&local_4b8[56];
    v22 = v20 << 4;
    if (v22 == 0) {
        v23 = 0;
    } else {
        v23 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf)))) break;
            v24 = v23 + 1;
            if (v22 == v24) {
                v25 = v22;
                goto L_b22;
            }
            v23 = v24;
        }
    }
    if (v23 == v22) {
        v25 = v22;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf)))) {
                v25 = v23;
                goto L_b22;
            }
            v26 = v23 + 1;
            v23 = v26;
        } while (v22 != v23);
        v25 = v22;
    }
L_b22:
    v27 = (uint64_t)(v25 >> 4) * 400 + (v25 & 0xf) * 24;
    if (v27 != (uint64_t)(v20 & 0xfffffff) * 400) {
        local_4e0 = v22;
        local_4d8 = (uint64_t)v21;
        v28 = v21 + (v27 + 16);
        do {
            v29 = v28->f0xc_32;
            local_4dc = v25;
            if (v29 != 0) {
                local_4c8 = (uint64_t)v28;
                v30 = 0;
                do {
                    local_4d0 = v30;
                    for (;;) {
                        v31 = *(ptr_u *)&g_14ab567b0;
                        v32 = *(uint32_u *)&g_14ab567a8;
                        local_4e8 = (uint64_t)v31;
                        if (v32 == 0) {
                            v33 = 0;
                            v34 = 0;
                        } else {
                            v35 = v28->f0x0_32;
                            v36 = v32 - 1;
                            v37 = (uint8_t)v35 & 0x7f;
                            v38 = v35 >> 7;
                            for (;;) {
                                v39 = v38 & v36;
                                v40 = v31 + (uint64_t)v39 * 400;
                                v41 = *(uint128_t *)v40;
                                v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16((uint128_t)v37, (uint128_t)v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v42 != 0) {
                                    v43 = v40 + 16;
                                    v44 = (uint16_t)v42;
                                    do {
                                        v45 = ctz32(v44);
                                        if (*(uint32_u *)(v43 + (uint64_t)v45 * 24) != v35) goto continue_145545ebf;
                                        v46 = v32 << 4;
                                        v47 = v45 | (v39 << 4);
                                        if (v47 == v46) {
                                            v48 = v46;
                                            v49 = (void *)local_4e8;
                                            goto break_b55;
                                        }
                                        v49 = (void *)local_4e8;
                                        v50 = v47;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v49 + (uint64_t)(v50 >> 4) * 400 + (v50 & 0xf)))) {
                                                v48 = v50;
                                                goto break_b55;
                                            }
                                            v51 = v50 + 1;
                                            v50 = v51;
                                        } while (v46 != v50);
                                        v48 = v46;
                                        goto break_b55;
                                    continue_145545ebf:
                                        v52 = (v44 - 1) & v44;
                                        v44 = v52;
                                    } while (v44 != 0);
                                }
                                v53 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                                if (v53 != 0) break;
                                v38 = v39 + 1;
                                v31 = (void *)local_4e8;
                            }
                            v54 = *(uint32_u *)&g_14ab567ac;
                            if (v54 != v32 * 1392 / 100) {
                                v55 = ctz32(v53);
                                *(uint8_t *)(v40 + v55) = v37;
                                *(uint32_u *)&g_14ab567ac = *(uint32_u *)&g_14ab567ac + 1;
                                v56 = (v39 << 4) | v55;
                                v49 = *(ptr_u *)&g_14ab567b0;
                                v57 = *(uint32_u *)&g_14ab567a8 << 4;
                                if (v56 == v57) {
                                    v48 = v56;
                                } else {
                                    v48 = v56;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v49 + (uint64_t)(v48 >> 4) * 400 + (v48 & 0xf)))) break;
                                        v58 = v48 + 1;
                                        if (v57 == v58) {
                                            v48 = v57;
                                            break;
                                        }
                                        v48 = v58;
                                    }
                                }
                                v59 = (uint64_t)(v48 >> 4) * 400 + (uint64_t)v49 + (uint64_t)(v48 & 0xf) * 24;
                                *(uint32_u *)(v59 + 16) = v28->f0x0_32;
                                *(uint128_u *)(v59 + 24) = 0;
                                break;
                            }
                            v33 = v54;
                            v34 = v32;
                        }
                        v60 = v33 << 1;
                        v61 = mulhi_u64((uint64_t)(v60 < 17 ? 16 : v60) * 100 + 86, 0x2f149902f149903) - 1;
                        v62 = (v61 >> 1) | v61;
                        v63 = (v62 >> 2) | v62;
                        v64 = (v63 >> 4) | v63;
                        v65 = (v64 >> 8) | v64;
                        v66 = ((v65 >> 16) | v65) + 1;
                        v67 = (v66 >> 4) * 400;
                        v68 = sub_144d9c140(16, v67);
                        *(uint64_u *)&g_14ab567b0 = v68;
                        *(uint32_u *)&g_14ab567a8 = (uint32_t)(v66 >> 4);
                        v69 = 0;
                        do {
                            *(uint64_u *)(v68 + v69) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v68 + v69) + 8) = 0x8080808080808080;
                            v69 = v69 + 400;
                        } while (v67 != v69);
                        if (v34 != 0) {
                            v70 = (void *)local_4e8;
                            v71 = (uint64_t)v34 * 400 + (uint64_t)v70;
                            do {
                                v72 = v70 + 16;
                                v73 = 0;
                                do {
                                    v74 = v70 + v73;
                                    if (sub_overflow_s8(0, *(uint8_t *)v74)) goto continue_b41;
                                    v75 = *(ptr_u *)&g_14ab567b0;
                                    v76 = v72 + v73 * 24;
                                    v77 = *(uint32_u *)v76;
                                    v78 = *(uint32_u *)&g_14ab567a8 - 1;
                                    v79 = (v77 >> 7) & v78;
                                    for (;;) {
                                        v80 = v75 + v79 * 400;
                                        v81 = *(uint128_t *)v80;
                                        v82 = movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0));
                                        if (v82 != 0) break;
                                        v79 = ((uint32_t)v79 + 1) & v78;
                                    }
                                    v83 = ctz32(v82);
                                    *(uint8_t *)(v80 + v83) = (uint8_t)v77 & 0x7f;
                                    v84 = v80 + v83 * 24;
                                    *(uint32_u *)(v84 + 16) = *(uint32_u *)v76;
                                    v85 = v84 + 24;
                                    *(uint128_u *)v85 = 0;
                                    v86 = v76 + 8;
                                    v87 = *(uint32_u *)v86;
                                    v88 = v76 + 12;
                                    v89 = *(uint32_u *)v88;
                                    if (v89 == 0) {
                                        v90 = 1;
                                    } else {
                                        v90 = v87 != 0;
                                    }
                                    if (v90 == 0) {
                                        v91 = (void *)sub_144d9c140(4, (uint64_t)v89 << 3);
                                        v92 = v84 + 32;
                                        *(ptr_u *)v92 = v91;
                                        if (v91 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v85 = v89;
                                        memcpy(v91, *(uint64_u *)(v76 + 16), (uint64_t)*(uint32_u *)v88 << 3);
                                        v93 = *(uint64_u *)v92;
                                        *(uint64_u *)v85 = *(uint64_u *)v86;
                                        *(uint64_u *)v86 = 0;
                                        if (v93 != 0) {
                                            sub_144d9c130(v93);
                                        }
                                    } else {
                                        *(uint32_u *)v85 = v87;
                                        *(uint32_u *)(v84 + 28) = v89;
                                        *(uint32_u *)v88 = 0;
                                    }
                                    v94 = v84 + 32;
                                    *(uint64_u *)v94 = 0;
                                    *(uint64_u *)v94 = *(uint64_u *)(v76 + 16);
                                    *(uint8_t *)v74 = 128;
                                    *(uint128_u *)v86 = 0;
                                continue_b41:
                                    v73 = v73 + 1;
                                } while (v73 != 16);
                                v70 = v70 + 400;
                            } while ((uint64_t)v70 != v71);
                        }
                        v95 = local_4e8;
                        v28 = (struct s_145545b50_32 *)local_4c8;
                        if (v95 != 0) {
                            sub_144d9c130(v95);
                        }
                    }
                break_b55:
                    v96 = (void *)v28->f0x10_64;
                    v97 = (uint64_t)(v48 >> 4) * 400 + (uint64_t)v49 + (uint64_t)(v48 & 0xf) * 24;
                    v98 = (void *)(v97 + 24);
                    v99 = (void *)(v97 + 28);
                    v100 = *(uint32_u *)v99;
                    if (v100 == *(uint32_u *)v98) {
                        v101 = (v100 < 2 ? 1 : v100 >> 1) + v100;
                        v102 = (void *)sub_144d9c140(4, (uint64_t)v101 << 3);
                        v103 = *(uint32_u *)v99;
                        if (v103 != 0) {
                            memcpy(v102, *(uint64_u *)(v97 + 32), (uint64_t)v103 << 3);
                        }
                        v104 = (void *)(v97 + 32);
                        v105 = *(uint64_u *)v104;
                        if (v105 != 0) {
                            sub_144d9c130(v105);
                        }
                        *(ptr_u *)v104 = v102;
                        *(uint32_u *)v98 = v101;
                        v106 = *(uint32_u *)v99;
                    } else {
                        v106 = v100;
                        v102 = *(ptr_u *)(v97 + 32);
                    }
                    v107 = local_4d0;
                    *(uint32_u *)v99 = v106 + 1;
                    if (v102 != NULL) {
                        v108 = v96 + (v107 << 3);
                        v109 = v102 + ((uint64_t)(uint32_t)v106 << 3);
                        *(uint32_u *)v109 = *(uint32_u *)v108;
                        *(uint32_u *)(v109 + 4) = *(uint32_u *)(v108 + 4);
                    }
                    v30 = v107 + 1;
                } while (v30 < v28->f0xc_32);
            }
            v110 = local_4e0;
            v111 = local_4dc;
            v112 = (void *)local_4d8;
            if (v111 == v110) {
                v113 = v110;
                goto continue_b81;
            }
            v113 = v111 + 1;
            for (;;) {
                if (v113 >= v110) {
                    if (v113 == v110) {
                        v113 = v110;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v112 + (uint64_t)(v113 >> 4) * 400 + (v113 & 0xf)))) break;
                v113 = v113 + 1;
            }
        continue_b81:
            v114 = (uint64_t)(v113 >> 4) * 400 + (uint64_t)v112 + (uint64_t)(v113 & 0xf) * 24;
            v28 = (struct s_145545b50_32 *)(v114 + 16);
            v25 = v113;
        } while (v114 != (uint64_t)(*(uint32_u *)&local_4b8[48] & 0xfffffff) * 400 + *(uint64_u *)&local_4b8[56]);
    }
    if (*(uint32_u *)&local_4b8[68] != 0) {
        v115 = 0;
        do {
            v116 = *(uint64_u *)&local_4b8[72] + (v115 * 9 + v115 * 18 + v115);
            v117 = *(uint64_u *)v116;
            v118 = *(uint32_u *)(v116 + 8);
            v119 = *(uint128_u *)(v116 + 12);
            for (;;) {
                v120 = *(uint32_u *)&g_14ab567b8;
                v121 = *(ptr_u *)&g_14ab567c0;
                v122 = v120 == 0;
                if (v122) {
                    v123 = 0;
                } else {
                    v124 = *(uint32_u *)v116;
                    v125 = v120 - 1;
                    v126 = (uint8_t)v124 & 0x7f;
                    v127 = v124 >> 7;
                    for (;;) {
                        v128 = v127 & v125;
                        v129 = v121 + (uint64_t)v128 * 528;
                        v130 = *(uint128_t *)v129;
                        v131 = movemask8x16(v_eq8x16(v130, v_shuffle8x16((uint128_t)v126, (uint128_t)v126, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v131 != 0) {
                            v132 = v129 + 16;
                            v133 = (uint16_t)v131;
                            do {
                                v134 = ctz32(v133);
                                if (*(uint32_u *)(v132 + (v134 << 5)) != v124) goto continue_1455463bf;
                                v135 = v120 << 4;
                                v136 = v134 | (v128 << 4);
                                if (v136 == v135) {
                                    v137 = v135;
                                    goto break_b113;
                                }
                                v138 = v136;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v121 + (uint64_t)(v138 >> 4) * 528 + (v138 & 0xf)))) {
                                        v137 = v138;
                                        goto break_b113;
                                    }
                                    v139 = v138 + 1;
                                    v138 = v139;
                                } while (v135 != v138);
                                v137 = v135;
                                goto break_b113;
                            continue_1455463bf:
                                v140 = (v133 - 1) & v133;
                                v133 = v140;
                            } while (v133 != 0);
                        }
                        v141 = movemask8x16(v_select8x16(v130, v_neg8x16(v130), v130) & v_ne8x16(v130, 0));
                        if (v141 != 0) break;
                        v127 = v128 + 1;
                    }
                    v142 = *(uint32_u *)&g_14ab567bc;
                    if (v142 != v120 * 1392 / 100) {
                        v143 = ctz32(v141);
                        *(uint8_t *)(v129 + v143) = v126;
                        *(uint32_u *)&g_14ab567bc = *(uint32_u *)&g_14ab567bc + 1;
                        v144 = (v128 << 4) | v143;
                        v121 = *(ptr_u *)&g_14ab567c0;
                        v145 = *(uint32_u *)&g_14ab567b8 << 4;
                        if (v144 == v145) {
                            v137 = v144;
                        } else {
                            v137 = v144;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v121 + (uint64_t)(v137 >> 4) * 528 + (v137 & 0xf)))) break;
                                v146 = v137 + 1;
                                if (v145 == v146) {
                                    v137 = v145;
                                    break;
                                }
                                v137 = v146;
                            }
                        }
                        v147 = ((v137 & 0xf) << 5) + ((uint64_t)(v137 >> 4) * 528 + (uint64_t)v121);
                        *(uint32_u *)(v147 + 16) = *(uint32_u *)v116;
                        *(uint128_u *)(v147 + 20) = 0;
                        *(uint128_u *)(v147 + 32) = 0;
                        break;
                    }
                    v123 = v142;
                }
                v148 = v123 << 1;
                v149 = mulhi_u64((uint64_t)(v148 < 17 ? 16 : v148) * 100 + 86, 0x2f149902f149903) - 1;
                v150 = (v149 >> 1) | v149;
                v151 = (v150 >> 2) | v150;
                v152 = (v151 >> 4) | v151;
                v153 = (v152 >> 8) | v152;
                v154 = ((v153 >> 16) | v153) + 1;
                v155 = (v154 >> 4) * 528;
                v156 = sub_144d9c140(16, v155);
                *(uint64_u *)&g_14ab567c0 = v156;
                *(uint32_u *)&g_14ab567b8 = (uint32_t)(v154 >> 4);
                v157 = 0;
                do {
                    *(uint64_u *)(v156 + v157) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v156 + v157) + 8) = 0x8080808080808080;
                    v157 = v157 + 528;
                } while (v155 != v157);
                if (!v122) {
                    v158 = (uint64_t)v120 * 528 + (uint64_t)v121;
                    v159 = v121;
                    do {
                        v160 = v159 + 16;
                        v161 = 0;
                        do {
                            v162 = v159 + v161;
                            if (sub_overflow_s8(0, *(uint8_t *)v162)) goto continue_b103;
                            v163 = *(ptr_u *)&g_14ab567c0;
                            v164 = v160 + (v161 << 5);
                            v165 = *(uint32_u *)v164;
                            v166 = *(uint32_u *)&g_14ab567b8 - 1;
                            v167 = (v165 >> 7) & v166;
                            for (;;) {
                                v168 = v163 + v167 * 528;
                                v169 = *(uint128_t *)v168;
                                v170 = movemask8x16(v_select8x16(v169, v_neg8x16(v169), v169) & v_ne8x16(v169, 0));
                                if (v170 != 0) break;
                                v167 = ((uint32_t)v167 + 1) & v166;
                            }
                            v171 = ctz32(v170);
                            *(uint8_t *)(v168 + v171) = (uint8_t)v165 & 0x7f;
                            *(v256_u *)(v168 + (v171 << 5) + 16) = *(v256_u *)v164;
                            *(uint8_t *)v162 = 128;
                        continue_b103:
                            v161 = v161 + 1;
                        } while (v161 != 16);
                        v159 = v159 + 528;
                    } while ((uint64_t)v159 != v158);
                }
                if (v121 != NULL) {
                    sub_144d9c130(v121);
                }
            }
        break_b113:
            v115 = v115 + 1;
            v172 = ((v137 & 0xf) << 5) + ((uint64_t)(v137 >> 4) * 528 + (uint64_t)v121);
            *(uint64_u *)(v172 + 20) = v117;
            *(uint32_u *)(v172 + 28) = v118;
            *(uint128_u *)(v172 + 32) = v119;
        } while (v115 < *(uint32_u *)&local_4b8[68]);
    }
    sub_141bc6a40(local_468);
    *(uint8_t *)&g_14ab567d8 = *(uint8_t *)&local_468[16];
    sub_141bc67c0(local_450);
    *(uint8_t *)&g_14ab567f0 = *(uint8_t *)&local_450[16];
    sub_141bc65c0(local_438);
    *(uint8_t *)&g_14ab56808 = *(uint8_t *)&local_438[16];
    sub_14112d640(&g_14ab56810, local_420);
    v173 = *(uint32_u *)&local_420[20];
    if (*(uint32_u *)&g_14ab56828 * 1392 / 100 >= v173) {
        v174 = v173;
    } else {
        sub_141bc5ea0(v173);
        v174 = *(uint32_u *)&local_420[20];
    }
    if (v174 != 0) {
        v175 = *(ptr_u *)&local_420[24];
        v176 = (void *)v175 + (uint64_t)v174 * 24;
        do {
            v177 = sub_141bc5d80(v175->f0x0_32, v175->f0x4_32, v175->f0x8_32, v175->f0xc_32);
            v178 = v175->f0x10_64;
            v179 = ((v177 >> 33) ^ v177) * 0xff51afd7ed558ccd;
            v180 = ((v179 >> 33) ^ v179) * 0xc4ceb9fe1a85ec53;
            v181 = (v180 >> 33) ^ v180;
            v182 = v181 >> 7;
            v183 = (uint8_t)v181 & 0x7f;
            for (;;) {
                v184 = *(uint32_u *)&g_14ab56828;
                if (v184 != 0) {
                    v185 = *(ptr_u *)&g_14ab56830;
                    v186 = v184 - 1;
                    v187 = v186 & v182;
                    for (;;) {
                        v188 = v185 + (uint64_t)v187 * 272;
                        v189 = *(uint128_t *)v188;
                        v190 = movemask8x16(v_eq8x16(v189, v_shuffle8x16((uint128_t)v183, (uint128_t)v183, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v190 != 0) {
                            v191 = v188 + 16;
                            v192 = (uint16_t)v190;
                            for (;;) {
                                v193 = ctz32(v192);
                                if (*(uint64_u *)(v191 + (v193 << 4)) == v177) {
                                    v194 = v184 << 4;
                                    v195 = v193 | (v187 << 4);
                                    if (v195 == v194) {
                                        v196 = v194;
                                        goto break_b138;
                                    }
                                    v197 = v195;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v185 + (uint64_t)(v197 >> 4) * 272 + (v197 & 0xf)))) {
                                            v196 = v197;
                                            goto break_b138;
                                        }
                                        v198 = v197 + 1;
                                        v197 = v198;
                                    } while (v194 != v197);
                                    v196 = v194;
                                    goto break_b138;
                                }
                                v199 = (v192 - 1) & v192;
                                if (v199 == 0) break;
                                v192 = v199;
                            }
                        }
                        v200 = movemask8x16(v_select8x16(v189, v_neg8x16(v189), v189) & v_ne8x16(v189, 0));
                        if (v200 != 0) break;
                        v187 = (v187 + 1) & v186;
                    }
                    v201 = *(uint32_u *)&g_14ab5682c;
                    if (v201 == v184 * 1392 / 100) {
                        v202 = v201;
                        goto continue_b182;
                    }
                    v203 = ctz32(v200);
                    *(uint8_t *)(v188 + v203) = v183;
                    *(uint32_u *)&g_14ab5682c = *(uint32_u *)&g_14ab5682c + 1;
                    v204 = (v187 << 4) | v203;
                    v185 = *(ptr_u *)&g_14ab56830;
                    v205 = *(uint32_u *)&g_14ab56828 << 4;
                    if (v204 == v205) {
                        v196 = v204;
                    } else {
                        v196 = v204;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v185 + (uint64_t)(v196 >> 4) * 272 + (v196 & 0xf)))) break;
                            v206 = v196 + 1;
                            if (v205 == v206) {
                                v196 = v205;
                                break;
                            }
                            v196 = v206;
                        }
                    }
                    v207 = ((v196 & 0xf) << 4) + ((uint64_t)(v196 >> 4) * 272 + (uint64_t)v185);
                    *(uint64_u *)(v207 + 16) = v177;
                    *(uint32_u *)(v207 + 24) = 0;
                    break;
                }
                v202 = 0;
            continue_b182:
                sub_141bc5ea0(v202 << 1);
            }
        break_b138:
            v175 = (void *)v175 + 24;
            *(uint64_u *)(v185 + (uint64_t)(v196 >> 4) * 272 + ((v196 & 0xf) << 4) + 24) = v178;
        } while (v175 != v176);
    }
    v208 = *(uint32_u *)&local_420[36];
    if (*(uint32_u *)&g_14ab56838 * 1392 / 100 >= v208) {
        v209 = v208;
    } else {
        sub_141bc6040(v208);
        v209 = *(uint32_u *)&local_420[36];
    }
    if (v209 != 0) {
        v210 = *(ptr_u *)&local_420[40];
        v211 = (uint64_t)v209 * 48 + (uint64_t)v210;
        do {
            v212 = sub_141bc5d80(*(uint32_u *)v210, *(uint32_u *)(v210 + 4), *(uint32_u *)(v210 + 8), *(uint32_u *)(v210 + 12));
            v213 = v210 + 16;
            v214 = ((v212 >> 33) ^ v212) * 0xff51afd7ed558ccd;
            v215 = ((v214 >> 33) ^ v214) * 0xc4ceb9fe1a85ec53;
            v216 = (v215 >> 33) ^ v215;
            v217 = v216 >> 7;
            v218 = (uint8_t)v216 & 0x7f;
            for (;;) {
                v219 = *(uint32_u *)&g_14ab56838;
                if (v219 != 0) {
                    v220 = *(ptr_u *)&g_14ab56840;
                    v221 = v219 - 1;
                    v222 = v221 & v217;
                    for (;;) {
                        v223 = v220 + (uint64_t)v222 * 656;
                        v224 = *(uint128_t *)v223;
                        v225 = movemask8x16(v_eq8x16(v224, v_shuffle8x16((uint128_t)v218, (uint128_t)v218, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v225 != 0) {
                            v226 = v223 + 16;
                            v227 = (uint16_t)v225;
                            for (;;) {
                                v228 = ctz32(v227);
                                if (*(uint64_u *)(v226 + (uint64_t)v228 * 40) == v212) {
                                    v229 = v219 << 4;
                                    v230 = v228 | (v222 << 4);
                                    if (v230 == v229) {
                                        v231 = v229;
                                        goto break_b160;
                                    }
                                    v232 = v230;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v220 + (uint64_t)(v232 >> 4) * 656 + (v232 & 0xf)))) {
                                            v231 = v232;
                                            goto break_b160;
                                        }
                                        v233 = v232 + 1;
                                        v232 = v233;
                                    } while (v229 != v232);
                                    v231 = v229;
                                    goto break_b160;
                                }
                                v234 = (v227 - 1) & v227;
                                if (v234 == 0) break;
                                v227 = v234;
                            }
                        }
                        v235 = movemask8x16(v_select8x16(v224, v_neg8x16(v224), v224) & v_ne8x16(v224, 0));
                        if (v235 != 0) break;
                        v222 = (v222 + 1) & v221;
                    }
                    v236 = *(uint32_u *)&g_14ab5683c;
                    if (v236 == v219 * 1392 / 100) {
                        v237 = v236;
                        goto continue_b178;
                    }
                    v238 = ctz32(v235);
                    *(uint8_t *)(v223 + v238) = v218;
                    *(uint32_u *)&g_14ab5683c = *(uint32_u *)&g_14ab5683c + 1;
                    v239 = (v222 << 4) | v238;
                    v220 = *(ptr_u *)&g_14ab56840;
                    v240 = *(uint32_u *)&g_14ab56838 << 4;
                    if (v239 == v240) {
                        v231 = v239;
                    } else {
                        v231 = v239;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v220 + (uint64_t)(v231 >> 4) * 656 + (v231 & 0xf)))) break;
                            v241 = v231 + 1;
                            if (v240 == v241) {
                                v231 = v240;
                                break;
                            }
                            v231 = v241;
                        }
                    }
                    *(uint64_u *)(v220 + (uint64_t)(v231 >> 4) * 656 + (uint64_t)(v231 & 0xf) * 40 + 16) = v212;
                    break;
                }
                v237 = 0;
            continue_b178:
                sub_141bc6040(v237 << 1);
            }
        break_b160:
            v210 = v210 + 48;
            *(v256_u *)(v220 + (uint64_t)(v231 >> 4) * 656 + (uint64_t)(v231 & 0xf) * 40 + 24) = *(v256_u *)v213;
        } while ((uint64_t)v210 != v211);
    }
    sub_1458adca0(local_3f0);
    sub_14047eb00(&g_14ab56858, local_3e0);
    v242 = *(uint8_t *)&local_3e0[24];
    *(uint64_u *)&g_14ab56868 = *(uint64_u *)&local_3e0[16];
    *(uint8_t *)&g_14ab56870 = v242;
    sub_141bc7f80(local_3c0);
    sub_1458ae320(local_3b0);
    *(uint8_t *)&g_14ab569c0 = *(uint8_t *)&local_3b0[312];
    sub_141bc7930(local_270);
    *(uint8_t *)&g_14ab569d8 = *(uint8_t *)&local_270[16];
    sub_141bc6ee0(local_258);
    *(uint8_t *)&g_14ab569f0 = *(uint8_t *)&local_258[16];
    sub_141bc7300(local_240);
    sub_1458adeb0(local_4b8);
    return;
}
