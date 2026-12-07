#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dbe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/frontend/frontend_14011b890.h"
#include "americas/src/sub_story/game/task/ai_140154640.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/frontend/frontend_1404f3690.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/control/control_140bda5b0.h"
#include "americas/src/sub_story/game/stats/stats_1410e7e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bb740.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/renderer/renderer_1450df9f0.h"
#include "americas/src/sub_story/game/audio/audio_14515f6e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_14168dbe0(struct s_14168dbe0_0 *a1, struct s_140254250_1 *a2, struct s_14168dbe0_2 *a3)
{
    uint64_t r15;
    struct s_14168dbe0_33 *v1;
    uint64_t v2, v3, v6, v8, v21, v23, v62, v71, v73, v75, v89, v95, v100, v103, v105, v118, v122, v124,
        v127, v132, v133, v134, v135, v138, v139, v146, v147, v153, v154, v156, v157, v158, v160, v161,
        v162, v163, v165;
    uint32_t v4, v5, v9, v11, v12, v15, v17, v18, v19, v24, v57, v59, v64, v67, v70, v77, v85, v86, v88,
        v92, v93, v94, v97, v98, v101, v102, v106, v108, v109, v112, v114, v115, v116, v121, v141, v142,
        v144, v164, v166, v168, v170;
    void *v7, *v13, *v16, *v25, *v27, *v65, *v74, *v76, *v83, *v84, *v87, *v104, *v110, *v113, *v125,
        *v136, *v137, *v148, *v149, *v150, *v152, *v155, *v159;
    uint128_t v10, v14, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v107, v111, v120;
    bool v20, v99, v167, v172, v176;
    struct s_14168dbe0_37 *v22;
    uint8_t v26;
    uint16_t v58, v60, v63, v82, v119, v128, v129, v130, v131, v151;
    struct s_14168dbe0_38 *v61, *v68, *v78, *v91;
    struct s_14168dbe0_48 *v66;
    struct s_14168dbe0_35 *v69, *v72, *v90;
    v256_t v79, v80, v81;
    struct s_14168dbe0_43 *v96;
    struct s_14168dbe0_44 *v117;
    struct s_14168dbe0_45 *v123;
    struct s_14168dbe0_46 *v126, *v140;
    struct s_14168dbe0_50 *v143, *v145;
    int64_t v169, v171, v173, v174, v175;
    uint32_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[64];
    uint8_t local_98[32];

    v1 = (struct s_14168dbe0_33 *)a1->f0x28_64;
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = sub_1450dfa40(a1->f0x9c_32);
    if (v3 == 0 || v3 != v1->f0x140_64) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    a3->f0x7c_8 = 1;
    v4 = *(uint32_u *)&g_147129238;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
        v7 = *(ptr_u *)&g_147129240;
        v8 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v9 = (v8 >> 33) ^ v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = v7 + (uint64_t)v12 * 400;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint64_u *)(v16 + (uint64_t)v18 * 24) != (uint64_t)a1) goto continue_14168e2ba;
                    v19 = (v12 << 4) | v18;
                    v20 = v19 != -1;
                    v21 = v20 ? (uint64_t)v7 + (uint64_t)(v19 >> 4) * 400 + (uint64_t)(v18 & 0xf) * 24 + 16 : 0;
                    if (!v20) {
                        r15 = 0;
                        goto break_b9;
                    }
                    v22 = (struct s_14168dbe0_37 *)(v21 + 8);
                    v23 = 0;
                    goto L_b16;
                continue_14168e2ba:
                    v24 = (v17 - 1) & v17;
                    v17 = v24;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b9:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v25 = (void *)*(uint64_t __seg_gs *)0x58;
        v26 = *(uint8_t *)(*(uint64_u *)(v25 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)(*(uint64_u *)v25 + 464) = 0;
        if (v26 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 464) = 0;
    }
    if ((uint8_t)sub_14168e970(a1) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v27 = (void *)*(uint64_t __seg_gs *)0x58;
    v23 = (r15 & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)(*(uint64_u *)(v27 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v27 = (void *)*(uint64_t __seg_gs *)0x58;
    }
    v22 = (struct s_14168dbe0_37 *)(*(uint64_u *)v27 + 456);
L_b16:
    if (v22->f0x8_16 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    VCALL(a1, 70)(a1, local_98);
    v28 = *(uint128_t *)((void *)a1 + 112);
    v29 = *(uint128_t *)((void *)a1 + 80);
    v30 = *(uint128_t *)((void *)a1 + 64);
    v31 = *(uint128_t *)((void *)a1 + 96);
    v32 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
    v33 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    v34 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
    v35 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
    v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v37 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v28);
    v38 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
    v39 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
    v40 = v_fmuladd32x4(v_fneg32x4(v33), v39, v_fmul32x4(v32, v38));
    v41 = v_fmuladd32x4(v_fneg32x4(v38), v35, v_fmul32x4(v34, v39));
    v42 = v_fmuladd32x4(v_fneg32x4(v34), v32, v_fmul32x4(v35, v33));
    v43 = v_shuffle32x4(v_fmul32x4(v40, v31), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = rcpps(v45);
    v47 = v_shuffle32x4(v42, v40, 0, 4, 1, 5);
    v48 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46);
    v49 = v_shuffle32x4(v41, 0, 0, 4, 1, 5);
    v50 = (uint32_t)v37;
    v51 = v_fmul32x4(v48, v_shuffle32x4(v47, v49, 0, 4, 1, 5));
    v52 = v_fmul32x4(v48, v_shuffle32x4(v47, v49, 2, 6, 3, 7));
    v53 = v_fmul32x4(v48, v_shuffle32x4(v_shuffle32x4(v42, v40, 2, 6, 3, 7), v_shuffle32x4(v41, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    *(uint128_t *)local_d8 = *(uint128_t *)((void *)a2 + 3040);
    v54 = *(uint32_u *)local_d8;
    v55 = *(uint32_u *)&local_d8[4];
    v56 = *(uint32_u *)&local_d8[8];
    v57 = *(uint32_u *)&g_14712914c;
    *(uint128_t *)local_d8 = v_fmuladd32x4(v53, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v52), v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v51), v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v51)))))));
    v58 = v22->f0x8_16;
    v59 = a3->f0x1c_32 + v58;
    if (a3->f0x18_32 >= v59) {
        v60 = v58;
    } else {
        sub_14011b890((void *)a3 + 24, v59);
        v60 = v22->f0x8_16;
    }
    *(uint64_u *)&local_d8[40] = v23;
    *(ptr_u *)&local_d8[32] = a1;
    *(ptr_u *)&local_d8[48] = v22;
    if (v60 == 0) {
        v2 = 0;
    } else {
        v61 = (struct s_14168dbe0_38 *)v22->f0x0_64;
        v62 = ((uint32_t)v60 << 9) + ((uint64_t)v60 << 3) + (uint64_t)v61;
        v2 = 0;
        do {
            v63 = v61->f0x1e8_16;
            if (v63 != 0) {
                v64 = v63 + v61->f0x1f8_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v65 = (void *)*(uint64_t __seg_gs *)0x58;
                    v66 = *(ptr_u *)(v65 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    *(uint32_u *)(*(uint64_u *)v65 + 476) = 0;
                    if (v66->f0x8_8 != 0) {
                        v67 = 0;
                    } else {
                        ((void (*)(FD_ANYARGS))sub_1455db994)(0);
                        v67 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 476);
                    }
                } else {
                    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 476) = 0;
                    v67 = 0;
                }
                if (v67 < v64) {
                    if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 472) >= v64) {
                        v68 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 480);
                    } else {
                        v68 = (struct s_14168dbe0_38 *)sub_144d9c140(8, (uint64_t)v64 << 3);
                        v69 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        local_e8 = (uint64_t)v68;
                        v70 = v69->f0x1dc_32;
                        v71 = v69->f0x1e0_64;
                        if (v70 == 0) {
                            v67 = v70;
                        } else {
                            *(uint64_u *)&local_d8[24] = v71;
                            *(uint64_u *)&local_d8[56] = v70;
                            memcpy(v68, *(uint64_u *)&local_d8[24], (uint64_t)v70 << 3);
                            v71 = *(uint64_u *)&local_d8[24];
                            v68 = (struct s_14168dbe0_38 *)local_e8;
                            v67 = *(uint64_u *)&local_d8[56];
                        }
                        if (v71 != 0) {
                            sub_144d9c130(v71);
                            v68 = (struct s_14168dbe0_38 *)local_e8;
                            v67 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 476);
                        }
                        v72 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v72->f0x1e0_64 = (uint64_t)v68;
                        v72->f0x1d8_32 = v64;
                    }
                    if (v67 != v64) {
                        v73 = (uint64_t)v67 << 3;
                        v74 = (void *)v68 + v73;
                        v75 = ((uint64_t)v64 << 3) - v73;
                        do {
                            if (v74 != NULL) {
                                *(uint64_u *)v74 = 0;
                            }
                            v74 = v74 + 8;
                            v75 = v75 - 8;
                        } while (v75 != 0);
                    }
                }
                v76 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint32_u *)(*(uint64_u *)v76 + 476) = v64;
                v77 = v61->f0x1f8_32;
                if (*(uint8_t *)(*(uint64_u *)(v76 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v78 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 480);
                if (v77 == 16) {
                    v79 = *(v256_u *)v61;
                    v80 = *(v256_u *)((void *)v61 + 32);
                    v81 = *(v256_u *)((void *)v61 + 64);
                    *(v256_u *)((void *)v78 + 96) = *(v256_u *)((void *)v61 + 96);
                    *(v256_u *)((void *)v78 + 64) = v81;
                    *(v256_u *)((void *)v78 + 32) = v80;
                    *(v256_u *)v78 = v79;
                } else {
                    memcpy(v78, v61, (uint64_t)v77 << 3);
                }
                v82 = v61->f0x1e8_16;
                v83 = (void *)v61->f0x1e0_64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v78 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 480);
                }
                v84 = (void *)v78 + ((uint64_t)v61->f0x1f8_32 << 3);
                if (v82 == 1) {
                    *(uint64_u *)v84 = *(uint64_u *)v83;
                } else if (v82 != 2) {
                    memcpy(v84, v83, (uint32_t)v82 << 3);
                } else {
                    *(uint128_u *)v84 = *(uint128_u *)v83;
                }
                v85 = v61->f0x200_32;
                v86 = v61->f0x1fc_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v87 = (void *)*(uint64_t __seg_gs *)0x58;
                    v88 = *(uint32_u *)(*(uint64_u *)v87 + 476);
                    if (*(uint8_t *)(*(uint64_u *)(v87 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v88 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 476);
                }
                v89 = v61->f0x1f0_64;
                v90 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                local_100 = v86;
                local_f0 = v57;
                local_f8 = (uint64_t)local_d8;
                local_108 = v85;
                local_118 = v88;
                local_110 = (uint64_t)local_98;
                v91 = (struct s_14168dbe0_38 *)v90->f0x1e0_64;
            } else {
                v92 = v61->f0x200_32;
                v93 = v61->f0x1f8_32;
                v94 = v61->f0x1fc_32;
                v89 = v61->f0x1f0_64;
                local_f0 = v57;
                local_f8 = (uint64_t)local_d8;
                local_110 = (uint64_t)local_98;
                local_118 = v93;
                local_100 = v94;
                local_108 = v92;
                v91 = v61;
            }
            v95 = sub_140254250(a3, a2, v89, v91, local_118, local_110, local_108, local_100, local_f8, local_f0);
            v61 = (void *)v61 + 520;
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | ((uint16_t)v95 > 255));
        } while ((uint64_t)v61 != v62);
    }
    if (*(uint8_t *)&local_d8[40] == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v96 = *(ptr_u *)&local_d8[48];
    v97 = *(uint32_u *)&g_147129220;
    for (;;) {
        if ((v97 & 0x1ff0000) == 0) {
            v98 = atomic_cas32((uint64_t)&g_147129220, v97, v97 + 1);
            v99 = v97 == v98;
            if (v97 != v98) {
                v97 = v99 ? (uint64_t)v97 : (uint64_t)v98;
                continue;
            }
            v100 = sub_144de8620();
            v101 = *(uint32_u *)&g_147129248;
            if (v101 == 0) {
                sub_140323580(&g_147129220);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v102 = v101 - 1;
            v103 = ((v100 >> 33) ^ v100) * 0xff51afd7ed558ccd;
            v104 = *(ptr_u *)&g_147129250;
            v105 = ((v103 >> 33) ^ v103) * 0xc4ceb9fe1a85ec53;
            v106 = (v105 >> 33) ^ v105;
            v107 = (uint8_t)v106 & 0x7f;
            v108 = v106 >> 7;
            for (;;) {
                v109 = v108 & v102;
                v110 = v104 + (uint64_t)v109 * 272;
                v111 = *(uint128_t *)v110;
                v112 = movemask8x16(v_eq8x16(v111, v_shuffle8x16(v107, v107, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v112 != 0) {
                    v113 = v110 + 16;
                    v114 = (uint16_t)v112;
                    do {
                        v115 = ctz32(v114);
                        if (*(uint64_u *)(v113 + (v115 << 4)) != v100) goto continue_14168e67a;
                        v116 = (v109 << 4) | v115;
                        if (v116 == -1) {
                            sub_140323580(&g_147129220);
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        v117 = *(ptr_u *)(v104 + (uint64_t)(v116 >> 4) * 272 + ((v115 & 0xf) << 4) + 24);
                        if (v117 == NULL) {
                            sub_140323580(&g_147129220);
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        v118 = *(uint64_u *)&local_d8[32];
                        v119 = v96->f0x8_16;
                        if (v119 == 0) {
                            v120 = v118;
                            v121 = 0;
                        } else {
                            v122 = ((uint32_t)v119 << 9) + ((uint64_t)v119 << 3);
                            v123 = (struct s_14168dbe0_45 *)sub_144d9c140(8, v122);
                            v124 = 0;
                            do {
                                v125 = (void *)v123 + v124;
                                if (v125 != NULL) {
                                    memset(v125, 0, 492);
                                    *(uint128_u *)(v125 + 496) = 0;
                                    *(uint32_u *)(v125 + 512) = 0;
                                }
                                v124 = v124 + 520;
                            } while (v122 != v124);
                            v126 = (struct s_14168dbe0_46 *)v96->f0x0_64;
                            v120 = ((uint128_t)(uint64_t)v123 << 64) | v118;
                            v127 = v122 + (uint64_t)v126;
                            do {
                                memcpy(v123, v126, 480);
                                if ((void *)v123 == v126) goto continue_b97;
                                v128 = v123->f0x1e8_16;
                                v129 = v126->f0x1e8_16;
                                if (v128 == v129 || v123->f0x1ea_16 == 0) {
                                    v130 = v128;
                                    v131 = v129;
                                } else {
                                    v132 = v123->f0x1e0_64;
                                    if (v132 == 0) {
                                        v130 = v128;
                                        v131 = v129;
                                    } else {
                                        sub_144d9c130(v132);
                                        v130 = v123->f0x1e8_16;
                                        v131 = v126->f0x1e8_16;
                                    }
                                }
                                if (v130 != v131) {
                                    v123->f0x1e8_16 = v131;
                                    v123->f0x1ea_16 = v131;
                                    if (v131 == 0) {
                                        v123->f0x1e0_64 = 0;
                                        goto continue_b97;
                                    }
                                    v133 = (uint32_t)v131 << 3;
                                    v134 = sub_144d9c140(8, v133);
                                    v135 = 0;
                                    do {
                                        v136 = (void *)(v134 + v135);
                                        if (v136 != NULL) {
                                            *(uint64_u *)v136 = 0;
                                        }
                                        v135 = v135 + 8;
                                    } while (v133 != v135);
                                    v123->f0x1e0_64 = v134;
                                    v131 = v123->f0x1e8_16;
                                } else {
                                    v134 = v123->f0x1e0_64;
                                }
                                if (v131 == 0) goto continue_b97;
                                v137 = (void *)v126->f0x1e0_64;
                                v138 = (uint32_t)v131 << 3;
                                v139 = 0;
                                do {
                                    *(uint64_u *)(v134 + v139) = *(uint64_u *)(v137 + v139);
                                    v139 = v139 + 8;
                                } while (v138 != v139);
                            continue_b97:
                                v123->f0x200_32 = v126->f0x200_32;
                                v140 = (void *)v126 + 520;
                                *(uint128_u *)((void *)v123 + 496) = *(uint128_u *)((void *)v126 + 496);
                                v123 = (void *)v123 + 520;
                                v126 = v140;
                            } while ((uint64_t)v126 != v127);
                            v121 = v_shuffle16x8((uint128_t)v119, (uint128_t)v119, 0, 0, 0, 0, 0, 0, 0, 0);
                        }
                        v141 = v117->f0x4_32;
                        if (v141 == v117->f0x0_32) {
                            v142 = (v141 > 1 ? v141 >> 1 : 1) + v141;
                            v143 = (struct s_14168dbe0_50 *)sub_144d9c140(8, ((uint64_t)v142 << 3) + ((uint64_t)v142 << 4));
                            v144 = v117->f0x4_32;
                            if (v144 != 0) {
                                v145 = (struct s_14168dbe0_50 *)v117->f0x8_64;
                                v146 = ((uint64_t)v144 << 3) + ((uint64_t)v144 << 4);
                                local_e8 = (uint64_t)v145 + v146;
                                v147 = 0;
                                do {
                                    v148 = (void *)v143 + v147;
                                    if (v148 != NULL) {
                                        v149 = (void *)v145 + v147;
                                        *(uint128_u *)v148 = *(uint128_u *)v149;
                                        v150 = v149 + 16;
                                        *(uint32_u *)(v148 + 16) = *(uint32_u *)v150;
                                        *(uint64_u *)(v149 + 8) = 0;
                                        *(uint32_u *)v150 = 0;
                                    }
                                    v147 = v147 + 24;
                                } while (v146 != v147);
                                do {
                                    v151 = v145->f0x12_16;
                                    if (v151 == 0) goto continue_b148;
                                    v152 = (void *)v145->f0x8_64;
                                    v153 = ((uint32_t)v151 << 9) + ((uint64_t)v151 << 3);
                                    v154 = 0;
                                    do {
                                        v155 = v152 + v154;
                                        if (*(uint16_u *)(v155 + 490) == 0) goto continue_b145;
                                        v156 = *(uint64_u *)(v155 + 480);
                                        if (v156 != 0) {
                                            sub_144d9c130(v156);
                                        }
                                    continue_b145:
                                        v154 = v154 + 520;
                                    } while (v153 != v154);
                                    if (v152 != NULL) {
                                        sub_144d9c130(v152);
                                    }
                                continue_b148:
                                    v145 = (void *)v145 + 24;
                                } while ((uint64_t)v145 != local_e8);
                            }
                            v157 = v117->f0x8_64;
                            if (v157 != 0) {
                                sub_144d9c130(v157);
                            }
                            v117->f0x8_64 = (uint64_t)v143;
                            v117->f0x0_32 = v142;
                            v158 = v117->f0x4_32;
                        } else {
                            v158 = v141;
                            v143 = (struct s_14168dbe0_50 *)v117->f0x8_64;
                        }
                        v117->f0x4_32 = v158 + 1;
                        if (v143 != NULL) {
                            v159 = (void *)v143 + (uint64_t)(uint32_t)v158 * 24;
                            *(uint128_u *)v159 = v120;
                            *(uint32_u *)(v159 + 16) = v121;
                            sub_140323580(&g_147129220);
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        if ((uint16_t)(v121 >> 16) == 0) {
                            sub_140323580(&g_147129220);
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        v160 = ((uint32_t)(uint16_t)(v121 >> 16) << 9) + ((uint64_t)(uint16_t)(v121 >> 16) << 3);
                        v161 = 0;
                        do {
                            v162 = (uint64_t)(v120 >> 64) + v161;
                            if (*(uint16_u *)(v162 + 490) == 0) goto continue_b133;
                            v163 = *(uint64_u *)(v162 + 480);
                            if (v163 != 0) {
                                sub_144d9c130(v163);
                            }
                        continue_b133:
                            v161 = v161 + 520;
                        } while (v160 != v161);
                        if ((uint64_t)(v120 >> 64) == 0) {
                            sub_140323580(&g_147129220);
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        sub_144d9c130((uint64_t)(v120 >> 64));
                        sub_140323580(&g_147129220);
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    continue_14168e67a:
                        v164 = (v114 - 1) & v114;
                        v114 = v164;
                    } while (v114 != 0);
                }
                if (movemask8x16(v_select8x16(v111, v_neg8x16(v111), v111) & v_ne8x16(v111, 0)) != 0) break;
                v108 = v109 + 1;
            }
            sub_140323580(&g_147129220);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v165 = v97;
        v166 = atomic_cas32((uint64_t)&g_147129220, v97, v97 + 256);
        v167 = v97 == v166;
        if (v97 != v166) {
            v97 = v167 ? v165 : (uint64_t)v166;
            continue;
        }
        v168 = ((uint32_t)*(uint64_u *)&g_147129228 >> 7) & 0xffffff;
        v169 = *(uint64_u *)&g_147129228;
        v170 = v168;
        while (v170 != 0) {
            if (v169 < 4294967296) {
                pause();
                v169 = *(uint64_u *)&g_147129228;
            } else {
                v171 = atomic_cas64((uint64_t)&g_147129228, (uint64_t)v169, (uint64_t)(v169 + -4294967296));
                v172 = v169 == v171;
                v173 = v172 ? v169 : v171;
                if (v169 == v173) goto L_b72;
                v169 = v173;
            }
            v170 = v170 - 1;
        }
        v174 = *(uint64_u *)&g_147129228;
        do {
            local_e0 = v174;
            for (; v174 <= 4294967295; v174 = local_e0) {
                if ((uint8_t)sub_140006180(&g_147129228, 1, &local_e0) != 0) goto L_b72;
            }
            v175 = atomic_cas64((uint64_t)&g_147129228, (uint64_t)v174, (uint64_t)(v174 + -4294967296));
            v176 = v174 == v175;
            v174 = v176 ? v174 : v175;
        } while (local_e0 != (uint64_t)v174);
    L_b72:
        v97 = v165;
    }
}

int8_t sub_14168e970(struct s_14168e970_0 *a1)
{
    struct s_14168e970_33 *v1;
    uint32_t v2, v3, v8, v51, v53, v110;
    struct s_14168e970_34 *v4;
    void *v5, *v10, *v14, *v18, *v26, *v30, *v33, *v35, *v36, *v37, *v41, *v46, *v47, *v48, *v54, *v56,
        *v57, *v58, *v60, *v61, *v62, *v64, *v66, *v67, *v68, *v70, *v71, *v72, *v74, *v76, *v77, *v78,
        *v80, *v81, *v82, *v84, *v86, *v87, *v88, *v90, *v91, *v92, *v94, *v96, *v97, *v98, *v100, *v101,
        *v102, *v104, *v106, *v107, *v109, *v121;
    struct s_14168e970_35 *v6;
    struct s_14168e970_36 *v7;
    struct s_14168e970_38 *v9, *v20, *v24, *v43;
    uint64_t v11, v12, v13, v16, v17, v19, v21, v22, v23, v27, v28, v29, v31, v32, v34, v39, v40, v42,
        v45, v49, v55, v63, v65, v73, v75, v83, v85, v93, v95, v103, v105, v108, v111, v112, v114, v116,
        v118, v120, v122, v125, v126, v127, v128;
    uint16_t v15, v25, v38, v59, v69, v79, v89, v99;
    uint8_t v44;
    struct s_1404f3690_0 *v50;
    struct s_14168e970_40 *v52;
    struct s_14168e970_42 *v113;
    struct s_14168e970_43 *v115;
    struct s_14168e970_44 *v117;
    struct s_14168e970_45 *v119;
    uint128_t v123, v124;
    uint8_t local_2d8[448];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f0[56];
    uint8_t local_b8[80];

    v1 = (struct s_14168e970_33 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_32;
    if (v2 != (uint32_t)sub_144ee1290()) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_14168e970_34 *)sub_144eaa5c0(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (void *)v1->f0x140_64;
    v6 = (struct s_14168e970_35 *)v4->f0x1fe8_64;
    *(ptr_u *)&local_b8[32] = v5;
    if (((v5 == NULL) | (v6 != v5)) != 0) {
        return 0;
    }
    v7 = (struct s_14168e970_36 *)sub_144eaa5a0(v3);
    if (v7 == NULL) {
        *(uint8_t *)&local_b8[79] = 1;
    } else {
        *(uint8_t *)&local_b8[79] = (v7->f0x11c9_8 & 0x20) == 0;
    }
    v8 = v6->f0x14_32;
    if (*(uint32_u *)(*(uint64_u *)&local_b8[32] + 20) != v8) {
        return 0;
    }
    v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_b8[56] = v6;
    v9->f0x1d0_16 = 0;
    if (v8 > v9->f0x1d2_16) {
        v10 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 456);
        v11 = ((int64_t)(int32_t)v8 << 9) + ((int64_t)(int32_t)v8 << 3);
        v12 = sub_144d9c140(8, v11);
        v13 = 0;
        do {
            v14 = (void *)(v12 + v13);
            if (v14 != NULL) {
                memset(v14, 0, 492);
                *(uint128_u *)(v14 + 496) = 0;
                *(uint32_u *)(v14 + 512) = 0;
            }
            v13 = v13 + 520;
        } while (v11 != v13);
        v15 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 466);
        if (v15 != 0) {
            v16 = ((uint32_t)v15 << 9) + ((uint64_t)v15 << 3);
            v17 = 0;
            do {
                v18 = v10 + v17;
                if (*(uint16_u *)(v18 + 490) == 0) goto continue_b16;
                v19 = *(uint64_u *)(v18 + 480);
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
            continue_b16:
                v17 = v17 + 520;
            } while (v16 != v17);
        }
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
        v6 = *(ptr_u *)&local_b8[56];
        v20 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v20->f0x1d2_16 = v8;
        v20->f0x1c8_64 = v12;
    }
    *(ptr_u *)&local_b8[40] = v4;
    __chkstk();
    *(ptr_u *)&local_f0[8] = local_2d8;
    *(uint64_u *)local_f0 = 56;
    if (v8 == 0) {
        v21 = (uint64_t)local_2d8;
        return 1;
    }
    v22 = *(uint64_u *)&local_b8[40];
    *(ptr_u *)&local_b8[48] = a1;
    *(uint64_u *)&local_f0[48] = v22 + 24;
    *(uint64_u *)&local_f0[24] = v8;
    v23 = 0;
    do {
        v21 = sub_145160cb0(v6->f0x14_32, v6->f0x18_64, (uint32_t)v23);
        if (v21 == 0) goto continue_b161;
        *(uint128_t *)local_b8 = 0;
        *(uint64_u *)&local_b8[16] = 0;
        *(uint64_u *)&local_f0[32] = v21;
        v24 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v25 = v24->f0x1d0_16;
        v26 = (void *)v24->f0x1c8_64;
        if (v25 != v24->f0x1d2_16) {
            v27 = v25;
        } else {
            v28 = (uint64_t)v25 + 16;
            v29 = sub_144d9c140(8, ((uint32_t)v28 << 9) + (v28 << 3));
            *(uint64_u *)&local_b8[64] = v29;
            if (v25 != 0) {
                v30 = v26 + 496;
                v31 = ((uint32_t)v25 << 9) + ((uint64_t)v25 << 3);
                v32 = 0;
                for (;;) {
                    if (v29 + v32 != 0) {
                        v33 = v30 + v32;
                        v34 = *(uint64_u *)&local_b8[64] + v32;
                        *(uint64_u *)v34 = *(uint64_u *)(v33 - 496);
                        *(uint64_u *)(v34 + 8) = *(uint64_u *)(v33 - 488);
                        *(uint64_u *)(v34 + 16) = *(uint64_u *)(v33 - 480);
                        *(uint64_u *)(v34 + 24) = *(uint64_u *)(v33 - 472);
                        *(uint64_u *)(v34 + 32) = *(uint64_u *)(v33 - 464);
                        *(uint64_u *)(v34 + 40) = *(uint64_u *)(v33 - 456);
                        *(uint64_u *)(v34 + 48) = *(uint64_u *)(v33 - 448);
                        *(uint64_u *)(v34 + 56) = *(uint64_u *)(v33 - 440);
                        *(uint64_u *)(v34 + 64) = *(uint64_u *)(v33 - 432);
                        *(uint64_u *)(v34 + 72) = *(uint64_u *)(v33 - 424);
                        *(uint64_u *)(v34 + 80) = *(uint64_u *)(v33 - 416);
                        *(uint64_u *)(v34 + 88) = *(uint64_u *)(v33 - 408);
                        *(uint64_u *)(v34 + 96) = *(uint64_u *)(v33 - 400);
                        *(uint64_u *)(v34 + 104) = *(uint64_u *)(v33 - 392);
                        *(uint64_u *)(v34 + 112) = *(uint64_u *)(v33 - 384);
                        *(uint64_u *)(v34 + 120) = *(uint64_u *)(v33 - 376);
                        *(uint64_u *)(v34 + 128) = *(uint64_u *)(v33 - 368);
                        *(uint64_u *)(v34 + 136) = *(uint64_u *)(v33 - 360);
                        *(uint64_u *)(v34 + 144) = *(uint64_u *)(v33 - 352);
                        *(uint64_u *)(v34 + 152) = *(uint64_u *)(v33 - 344);
                        *(uint64_u *)(v34 + 160) = *(uint64_u *)(v33 - 336);
                        *(uint64_u *)(v34 + 168) = *(uint64_u *)(v33 - 328);
                        *(uint64_u *)(v34 + 176) = *(uint64_u *)(v33 - 320);
                        *(uint64_u *)(v34 + 184) = *(uint64_u *)(v33 - 312);
                        *(uint64_u *)(v34 + 192) = *(uint64_u *)(v33 - 304);
                        *(uint64_u *)(v34 + 200) = *(uint64_u *)(v33 - 296);
                        *(uint64_u *)(v34 + 208) = *(uint64_u *)(v33 - 288);
                        *(uint64_u *)(v34 + 216) = *(uint64_u *)(v33 - 280);
                        *(uint64_u *)(v34 + 224) = *(uint64_u *)(v33 - 272);
                        *(uint64_u *)(v34 + 232) = *(uint64_u *)(v33 - 264);
                        *(uint64_u *)(v34 + 240) = *(uint64_u *)(v33 - 256);
                        *(uint64_u *)(v34 + 248) = *(uint64_u *)(v33 - 248);
                        *(uint64_u *)(v34 + 256) = *(uint64_u *)(v33 - 240);
                        *(uint64_u *)(v34 + 264) = *(uint64_u *)(v33 - 232);
                        *(uint64_u *)(v34 + 272) = *(uint64_u *)(v33 - 224);
                        *(uint64_u *)(v34 + 280) = *(uint64_u *)(v33 - 216);
                        *(uint64_u *)(v34 + 288) = *(uint64_u *)(v33 - 208);
                        *(uint64_u *)(v34 + 296) = *(uint64_u *)(v33 - 200);
                        *(uint64_u *)(v34 + 304) = *(uint64_u *)(v33 - 192);
                        *(uint64_u *)(v34 + 312) = *(uint64_u *)(v33 - 184);
                        *(uint64_u *)(v34 + 320) = *(uint64_u *)(v33 - 176);
                        *(uint64_u *)(v34 + 328) = *(uint64_u *)(v33 - 168);
                        *(uint64_u *)(v34 + 336) = *(uint64_u *)(v33 - 160);
                        *(uint64_u *)(v34 + 344) = *(uint64_u *)(v33 - 152);
                        *(uint64_u *)(v34 + 352) = *(uint64_u *)(v33 - 144);
                        *(uint64_u *)(v34 + 360) = *(uint64_u *)(v33 - 136);
                        *(uint64_u *)(v34 + 368) = *(uint64_u *)(v33 - 128);
                        *(uint64_u *)(v34 + 376) = *(uint64_u *)(v33 - 120);
                        *(uint64_u *)(v34 + 384) = *(uint64_u *)(v33 - 112);
                        *(uint64_u *)(v34 + 392) = *(uint64_u *)(v33 - 104);
                        *(uint64_u *)(v34 + 400) = *(uint64_u *)(v33 - 96);
                        *(uint64_u *)(v34 + 408) = *(uint64_u *)(v33 - 88);
                        *(uint64_u *)(v34 + 416) = *(uint64_u *)(v33 - 80);
                        *(uint64_u *)(v34 + 424) = *(uint64_u *)(v33 - 72);
                        *(uint64_u *)(v34 + 432) = *(uint64_u *)(v33 - 64);
                        *(uint64_u *)(v34 + 440) = *(uint64_u *)(v33 - 56);
                        *(uint64_u *)(v34 + 448) = *(uint64_u *)(v33 - 48);
                        *(uint64_u *)(v34 + 456) = *(uint64_u *)(v33 - 40);
                        *(uint64_u *)(v34 + 464) = *(uint64_u *)(v33 - 32);
                        *(uint64_u *)(v34 + 472) = *(uint64_u *)(v33 - 24);
                        v35 = v33 - 16;
                        *(uint64_u *)(v34 + 480) = *(uint64_u *)v35;
                        v36 = v33 - 8;
                        *(uint32_u *)(v34 + 488) = *(uint32_u *)v36;
                        *(uint64_u *)v35 = 0;
                        *(uint32_u *)v36 = 0;
                        *(uint32_u *)(v34 + 512) = *(uint32_u *)(v33 + 16);
                        *(uint128_u *)(v34 + 496) = *(uint128_u *)v33;
                    }
                    v29 = *(uint64_u *)&local_b8[64];
                    v32 = v32 + 520;
                    if (v31 == v32) {
                        a1 = *(ptr_u *)&local_b8[48];
                        break;
                    }
                }
            }
            v37 = (void *)(((uint32_t)v25 << 9) + ((uint64_t)v25 << 3) + v29);
            if (v29 != 0) {
                memset(v37, 0, 492);
                *(uint128_u *)(v37 + 496) = 0;
                *(uint32_u *)(v37 + 512) = 0;
            }
            memset(v37 + 520, 0, 492);
            *(uint128_u *)(v37 + 1016) = 0;
            *(uint32_u *)(v37 + 1032) = 0;
            memset(v37 + 1040, 0, 492);
            *(uint128_u *)(v37 + 1536) = 0;
            *(uint32_u *)(v37 + 1552) = 0;
            memset(v37 + 1560, 0, 492);
            *(uint128_u *)(v37 + 2056) = 0;
            *(uint32_u *)(v37 + 2072) = 0;
            memset(v37 + 2080, 0, 492);
            *(uint128_u *)(v37 + 2576) = 0;
            *(uint32_u *)(v37 + 2592) = 0;
            memset(v37 + 2600, 0, 492);
            *(uint128_u *)(v37 + 3096) = 0;
            *(uint32_u *)(v37 + 3112) = 0;
            memset(v37 + 3120, 0, 492);
            *(uint128_u *)(v37 + 3616) = 0;
            *(uint32_u *)(v37 + 3632) = 0;
            memset(v37 + 3640, 0, 492);
            *(uint128_u *)(v37 + 4136) = 0;
            *(uint32_u *)(v37 + 4152) = 0;
            memset(v37 + 4160, 0, 492);
            *(uint128_u *)(v37 + 4656) = 0;
            *(uint32_u *)(v37 + 4672) = 0;
            memset(v37 + 4680, 0, 492);
            *(uint128_u *)(v37 + 5176) = 0;
            *(uint32_u *)(v37 + 5192) = 0;
            memset(v37 + 5200, 0, 492);
            *(uint128_u *)(v37 + 5696) = 0;
            *(uint32_u *)(v37 + 5712) = 0;
            memset(v37 + 5720, 0, 492);
            *(uint128_u *)(v37 + 6216) = 0;
            *(uint32_u *)(v37 + 6232) = 0;
            memset(v37 + 6240, 0, 492);
            *(uint128_u *)(v37 + 6736) = 0;
            *(uint32_u *)(v37 + 6752) = 0;
            memset(v37 + 6760, 0, 492);
            *(uint128_u *)(v37 + 7256) = 0;
            *(uint32_u *)(v37 + 7272) = 0;
            memset(v37 + 7280, 0, 492);
            *(uint128_u *)(v37 + 7776) = 0;
            *(uint32_u *)(v37 + 7792) = 0;
            memset(v37 + 7800, 0, 492);
            *(uint128_u *)(v37 + 8296) = 0;
            *(uint32_u *)(v37 + 8312) = 0;
            v38 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 466);
            if (v38 != 0) {
                v39 = ((uint32_t)v38 << 9) + ((uint64_t)v38 << 3);
                v40 = 0;
                do {
                    v41 = v26 + v40;
                    if (*(uint16_u *)(v41 + 490) == 0) goto continue_b35;
                    v42 = *(uint64_u *)(v41 + 480);
                    if (v42 != 0) {
                        sub_144d9c130(v42);
                    }
                continue_b35:
                    v40 = v40 + 520;
                } while (v39 != v40);
            }
            if (v26 != NULL) {
                sub_144d9c130(v26);
            }
            v26 = *(ptr_u *)&local_b8[64];
            v43 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v43->f0x1d2_16 = v28;
            v43->f0x1c8_64 = (uint64_t)v26;
            v27 = v43->f0x1d0_16;
        }
        *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 464) = v27 + 1;
        v44 = *(uint8_t *)&local_b8[79];
        v45 = ((uint32_t)(uint16_t)v27 << 9) + ((uint64_t)(uint16_t)v27 << 3);
        v46 = v26 + v45;
        v47 = v46 + 496;
        *(uint64_u *)v47 = 0;
        v48 = v46 + 504;
        *(uint32_u *)v48 = 0;
        if (v44 != 0 && v23 < *(uint32_u *)(*(uint64_u *)&local_b8[40] + 20)) {
            v49 = *(uint64_u *)&local_f0[48] + ((v23 << 8) + (v23 << 3));
            v50 = *(ptr_u *)(v49 + 72);
            v51 = *(uint32_u *)(v49 + 88);
            *(ptr_u *)&local_b8[64] = v26;
            v52 = (struct s_14168e970_40 *)sub_1404f3690(v50, v51);
            if (v52 == NULL) {
                v26 = *(ptr_u *)&local_b8[64];
            } else {
                v53 = v52->f0xa4_32;
                *(uint64_u *)&local_f0[40] = v45;
                if (v53 != 0) {
                    v54 = (void *)v52->f0xa8_64;
                    *(uint64_u *)&local_f0[16] = ((uint64_t)v53 << 6) + ((uint64_t)v53 << 8);
                    v55 = 0;
                    do {
                        v56 = v54 + v55;
                        v57 = v56 + 8;
                        if (*(uint64_u *)v57 != 0) {
                            v58 = v46 + 488;
                            v59 = *(uint16_u *)v58;
                            v60 = v46 + 480;
                            v61 = *(ptr_u *)v60;
                            v62 = v46 + 490;
                            if (v59 != *(uint16_u *)v62) {
                                v63 = v59;
                                v64 = v61;
                            } else {
                                v65 = (uint64_t)v59 << 3;
                                v64 = (void *)sub_144d9c140(8, v65 + 128);
                                memcpy(v64, v61, v65);
                                if (v64 != NULL) {
                                    *(uint64_u *)(v64 + v65) = 0;
                                }
                                v66 = v64 + v65;
                                *(v256_u *)(v66 + 8) = v256(0, 0, 0, 0);
                                *(v256_u *)(v66 + 40) = v256(0, 0, 0, 0);
                                *(v256_u *)(v66 + 72) = v256(0, 0, 0, 0);
                                *(uint128_u *)(v66 + 104) = 0;
                                *(uint64_u *)(v66 + 120) = 0;
                                if (v61 != NULL) {
                                    sub_144d9c130(v61);
                                }
                                *(uint16_u *)v62 = v59 + 16;
                                *(ptr_u *)v60 = v64;
                                v63 = *(uint16_u *)v58;
                            }
                            *(uint16_u *)v58 = v63 + 1;
                            *(uint64_u *)(v64 + ((uint64_t)(uint16_t)v63 << 3)) = *(uint64_u *)v57;
                        }
                        v67 = v56 + 16;
                        if (*(uint64_u *)v67 != 0) {
                            v68 = v46 + 488;
                            v69 = *(uint16_u *)v68;
                            v70 = v46 + 480;
                            v71 = *(ptr_u *)v70;
                            v72 = v46 + 490;
                            if (v69 != *(uint16_u *)v72) {
                                v73 = v69;
                                v74 = v71;
                            } else {
                                v75 = (uint64_t)v69 << 3;
                                v74 = (void *)sub_144d9c140(8, v75 + 128);
                                memcpy(v74, v71, v75);
                                if (v74 != NULL) {
                                    *(uint64_u *)(v74 + v75) = 0;
                                }
                                v76 = v74 + v75;
                                *(v256_u *)(v76 + 8) = v256(0, 0, 0, 0);
                                *(v256_u *)(v76 + 40) = v256(0, 0, 0, 0);
                                *(v256_u *)(v76 + 72) = v256(0, 0, 0, 0);
                                *(uint128_u *)(v76 + 104) = 0;
                                *(uint64_u *)(v76 + 120) = 0;
                                if (v71 != NULL) {
                                    sub_144d9c130(v71);
                                }
                                *(uint16_u *)v72 = v69 + 16;
                                *(ptr_u *)v70 = v74;
                                v73 = *(uint16_u *)v68;
                            }
                            *(uint16_u *)v68 = v73 + 1;
                            *(uint64_u *)(v74 + ((uint64_t)(uint16_t)v73 << 3)) = *(uint64_u *)v67;
                        }
                        v77 = v56 + 24;
                        if (*(uint64_u *)v77 != 0) {
                            v78 = v46 + 488;
                            v79 = *(uint16_u *)v78;
                            v80 = v46 + 480;
                            v81 = *(ptr_u *)v80;
                            v82 = v46 + 490;
                            if (v79 != *(uint16_u *)v82) {
                                v83 = v79;
                                v84 = v81;
                            } else {
                                v85 = (uint64_t)v79 << 3;
                                v84 = (void *)sub_144d9c140(8, v85 + 128);
                                memcpy(v84, v81, v85);
                                if (v84 != NULL) {
                                    *(uint64_u *)(v84 + v85) = 0;
                                }
                                v86 = v84 + v85;
                                *(v256_u *)(v86 + 8) = v256(0, 0, 0, 0);
                                *(v256_u *)(v86 + 40) = v256(0, 0, 0, 0);
                                *(v256_u *)(v86 + 72) = v256(0, 0, 0, 0);
                                *(uint128_u *)(v86 + 104) = 0;
                                *(uint64_u *)(v86 + 120) = 0;
                                if (v81 != NULL) {
                                    sub_144d9c130(v81);
                                }
                                *(uint16_u *)v82 = v79 + 16;
                                *(ptr_u *)v80 = v84;
                                v83 = *(uint16_u *)v78;
                            }
                            *(uint16_u *)v78 = v83 + 1;
                            *(uint64_u *)(v84 + ((uint64_t)(uint16_t)v83 << 3)) = *(uint64_u *)v77;
                        }
                        v87 = v56 + 32;
                        if (*(uint64_u *)v87 != 0) {
                            v88 = v46 + 488;
                            v89 = *(uint16_u *)v88;
                            v90 = v46 + 480;
                            v91 = *(ptr_u *)v90;
                            v92 = v46 + 490;
                            if (v89 != *(uint16_u *)v92) {
                                v93 = v89;
                                v94 = v91;
                            } else {
                                v95 = (uint64_t)v89 << 3;
                                v94 = (void *)sub_144d9c140(8, v95 + 128);
                                memcpy(v94, v91, v95);
                                if (v94 != NULL) {
                                    *(uint64_u *)(v94 + v95) = 0;
                                }
                                v96 = v94 + v95;
                                *(v256_u *)(v96 + 8) = v256(0, 0, 0, 0);
                                *(v256_u *)(v96 + 40) = v256(0, 0, 0, 0);
                                *(v256_u *)(v96 + 72) = v256(0, 0, 0, 0);
                                *(uint128_u *)(v96 + 104) = 0;
                                *(uint64_u *)(v96 + 120) = 0;
                                if (v91 != NULL) {
                                    sub_144d9c130(v91);
                                }
                                *(uint16_u *)v92 = v89 + 16;
                                *(ptr_u *)v90 = v94;
                                v93 = *(uint16_u *)v88;
                            }
                            *(uint16_u *)v88 = v93 + 1;
                            *(uint64_u *)(v94 + ((uint64_t)(uint16_t)v93 << 3)) = *(uint64_u *)v87;
                        }
                        v97 = v56 + 40;
                        if (*(uint64_u *)v97 == 0) goto continue_b93;
                        v98 = v46 + 488;
                        v99 = *(uint16_u *)v98;
                        v100 = v46 + 480;
                        v101 = *(ptr_u *)v100;
                        v102 = v46 + 490;
                        if (v99 != *(uint16_u *)v102) {
                            v103 = v99;
                            v104 = v101;
                        } else {
                            v105 = (uint64_t)v99 << 3;
                            v104 = (void *)sub_144d9c140(8, v105 + 128);
                            memcpy(v104, v101, v105);
                            if (v104 != NULL) {
                                *(uint64_u *)(v104 + v105) = 0;
                            }
                            v106 = v104 + v105;
                            *(v256_u *)(v106 + 8) = v256(0, 0, 0, 0);
                            *(v256_u *)(v106 + 40) = v256(0, 0, 0, 0);
                            *(v256_u *)(v106 + 72) = v256(0, 0, 0, 0);
                            *(uint128_u *)(v106 + 104) = 0;
                            *(uint64_u *)(v106 + 120) = 0;
                            if (v101 != NULL) {
                                sub_144d9c130(v101);
                            }
                            *(uint16_u *)v102 = v99 + 16;
                            *(ptr_u *)v100 = v104;
                            v103 = *(uint16_u *)v98;
                        }
                        *(uint16_u *)v98 = v103 + 1;
                        *(uint64_u *)(v104 + ((uint64_t)(uint16_t)v103 << 3)) = *(uint64_u *)v97;
                    continue_b93:
                        v55 = v55 + 320;
                    } while (*(uint64_u *)&local_f0[16] != v55);
                }
                sub_1410e85b0(*(uint64_u *)(v46 + 480), *(uint16_u *)(v46 + 488), 1.0f, 1.0f, local_b8);
                v26 = *(ptr_u *)&local_b8[64];
                v45 = *(uint64_u *)&local_f0[40];
                a1 = *(ptr_u *)&local_b8[48];
            }
        }
        v107 = v26 + v45 + 504;
        v108 = *(uint64_u *)(*(uint64_u *)&local_b8[32] + 24) + v23 * 112;
        v109 = *(ptr_u *)(v108 + 48);
        if (v109 != NULL) {
            sub_1421fb7c0(v109, local_f0, v46, v107, 60);
        }
        v110 = *(uint32_u *)v107;
        if (v110 == 60) {
            v111 = v110;
        } else {
            v112 = *(uint64_u *)(v108 + 64);
            if (v112 == 0) {
                v111 = v110;
            } else {
                if (*(uint8_t *)&g_147129160 == 1) {
                    v113 = *(ptr_u *)&g_147129158;
                    if (v113->f0x0_64 == v112 || v113->f0x8_64 == v112 || v113->f0x10_64 == v112 || v113->f0x18_64 == v112 || v113->f0x20_64 == v112 || v113->f0x28_64 == v112 || v113->f0x30_64 == v112 || v113->f0x38_64 == v112 || v113->f0x40_64 == v112 || v113->f0x48_64 == v112 || v113->f0x50_64 == v112) {
                        v111 = v110;
                        goto L_b112;
                    }
                }
                *(uint32_u *)v48 = v110 + 1;
                *(uint64_u *)(v46 + ((uint64_t)v110 << 3)) = v112;
                v111 = *(uint32_u *)v48;
            }
        }
    L_b112:
        if ((uint32_t)v111 != 60) {
            v114 = *(uint64_u *)(v108 + 80);
            if (v114 != 0) {
                if (*(uint8_t *)&g_147129160 == 1) {
                    v115 = *(ptr_u *)&g_147129158;
                    if (v115->f0x0_64 == v114 || v115->f0x8_64 == v114 || v115->f0x10_64 == v114 || v115->f0x18_64 == v114 || v115->f0x20_64 == v114 || v115->f0x28_64 == v114 || v115->f0x30_64 == v114 || v115->f0x38_64 == v114 || v115->f0x40_64 == v114 || v115->f0x48_64 == v114 || v115->f0x50_64 == v114) goto L_b127;
                }
                *(uint32_u *)v48 = v111 + 1;
                *(uint64_u *)(v46 + ((uint64_t)(uint32_t)v111 << 3)) = v114;
                v111 = *(uint32_u *)v48;
            }
        }
    L_b127:
        if ((uint32_t)v111 != 60) {
            v116 = *(uint64_u *)(v108 + 88);
            if (v116 != 0) {
                if (*(uint8_t *)&g_147129160 == 1) {
                    v117 = *(ptr_u *)&g_147129158;
                    if (v117->f0x0_64 == v116 || v117->f0x8_64 == v116 || v117->f0x10_64 == v116 || v117->f0x18_64 == v116 || v117->f0x20_64 == v116 || v117->f0x28_64 == v116 || v117->f0x30_64 == v116 || v117->f0x38_64 == v116 || v117->f0x40_64 == v116 || v117->f0x48_64 == v116 || v117->f0x50_64 == v116) goto L_b142;
                }
                *(uint32_u *)v48 = v111 + 1;
                *(uint64_u *)(v46 + ((uint64_t)(uint32_t)v111 << 3)) = v116;
                v111 = *(uint32_u *)v48;
            }
        }
    L_b142:
        if ((uint32_t)v111 != 60) {
            v118 = *(uint64_u *)(v108 + 72);
            if (v118 != 0) {
                if (*(uint8_t *)&g_147129160 == 1) {
                    v119 = *(ptr_u *)&g_147129158;
                    if (v119->f0x0_64 == v118 || v119->f0x8_64 == v118 || v119->f0x10_64 == v118 || v119->f0x18_64 == v118 || v119->f0x20_64 == v118 || v119->f0x28_64 == v118 || v119->f0x30_64 == v118 || v119->f0x38_64 == v118 || v119->f0x40_64 == v118 || v119->f0x48_64 == v118 || v119->f0x50_64 == v118) goto L_b157;
                }
                *(uint32_u *)v48 = v111 + 1;
                *(uint64_u *)(v46 + ((uint64_t)(uint32_t)v111 << 3)) = v118;
                v111 = *(uint32_u *)v48;
            }
        }
    L_b157:
        if ((uint8_t)sub_1410e85b0(v46, v111, 1.0f, 1.0f, local_b8) == 0) {
            v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
            v120 = v21 + 464;
            *(uint16_u *)v120 = *(uint16_u *)v120 - 1;
        } else {
            v121 = *(ptr_u *)&local_f0[32];
            v122 = (v23 ^ (uint64_t)a1) * 0x9ddfea08eb382d69;
            v123 = *(uint128_t *)(v121 + 48);
            v124 = *(uint128_t *)(v121 + 64);
            *(uint32_u *)(v46 + 508) = *(uint32_u *)&local_b8[8];
            v125 = ((v122 >> 47) ^ (v23 ^ v122)) * 0x9ddfea08eb382d69;
            v126 = ((v125 >> 47) ^ v125) * 0x9ddfea08eb382d69;
            v127 = (*(uint64_u *)local_b8 ^ v126) * 0x9ddfea08eb382d69;
            v128 = ((v127 >> 47) ^ (v126 ^ v127)) * 0x9ddfea08eb382d69;
            v21 = ((v128 >> 47) ^ v128) * 0x9ddfea08eb382d69;
            *(uint64_u *)v47 = v21;
            local_108 = v124;
            local_118 = v123;
            *(uint32_u *)(v46 + 512) = (uint32_t)sub_1412bb740(&local_118, &local_108);
        }
        v6 = *(ptr_u *)&local_b8[56];
    continue_b161:
        v23 = v23 + 1;
    } while (v23 != *(uint64_u *)&local_f0[24]);
    return 1;
}
