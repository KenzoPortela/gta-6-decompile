#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141231740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e4a0.h"
#include "americas/src/sub_story/game/peds/peds_1411ccdd0.h"
#include "americas/src/sub_story/game/animation/animation_1412bdf90.h"
#include "americas/src/sub_story/game/network/network_141ffbde0.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144e92910.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/task/ai_1452569d0.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"
#include "americas/src/sub_story/game/control/control_145357a20.h"
#include "americas/src/sub_story/game/scene/scene_145426f00.h"
#include "americas/src/sub_story/game/system/system_14555be80.h"
#include "americas/src/sub_story/game/animation/animation_145572850.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2dd10.h"

void sub_141231740(void)
{
    sub_141231760();
    sub_141231870(); return;
}

void sub_141231760(void)
{
    int32_t v1;
    int64_t v2, v17;
    uint64_t v3, v4, v12, v16;
    uint32_t v5, v7, v8, v11, v14;
    struct s_141231760_32 *v6;
    void *v9, *v10, *v15;
    struct s_141231760_33 *v13;

    v1 = *(uint32_u *)&g_147f4b624 - 1;
    if (v1 <= -1) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v3 = v2 << 3;
        v4 = *(uint64_u *)&g_147f4b628 + v3;
        v5 = *(uint32_u *)(v4 - 8);
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)&g_14abbe8c8;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) == 0) {
                if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        v10 = v9 + v7 * v6->f0x8_32;
                        v11 = *(uint32_u *)(v10 + 156);
                        if ((uint8_t)sub_145044930(*(uint8_t *)(v10 + 48), v11) == 0) {
                            v12 = sub_144e2a3b0(v11);
                            v13 = (struct s_141231760_33 *)sub_142fa9580(*(uint64_u *)&g_14a922f10, *(uint32_u *)(v4 - 4));
                            if (v13 != NULL && (uint32_t)v12 == 3) {
                                if (*(uint16_u *)(v10 + 194) == v13->f0x644_16) goto L_b10;
                            }
                        }
                    }
                }
            }
        }
        v14 = *(uint32_u *)&g_147f4b624;
        if ((uint32_t)v2 != v14) {
            v15 = *(ptr_u *)&g_147f4b628;
            v16 = v14 - 1;
            *(uint64_u *)(v15 + v3 - 8) = *(uint64_u *)(v15 + (v16 << 3));
        } else {
            v16 = (uint32_t)(v2 - 1);
        }
        *(uint32_u *)&g_147f4b624 = v16;
        sub_1412bdf90(*(uint32_u *)(v4 - 4));
    L_b10:
        v17 = v2 - 1;
        if (v2 < 2) break;
        v2 = v17;
    }
    return;
}

void sub_141231870(void)
{
    uint32_t v1, v3, v4, v5, v6, v11, v12, v13, v14, v15, v20, v21, v24, v25, v26, v31, v32, v34, v35,
        v36, v37, v38, v41, v42, v45, v47, v49, v50, v53, v55, v56, v57, v58, v59, v61, v63, v65, v67,
        v68, v71, v72, v73, v74, v75, v76, v77, v79, v80, v81, v82, v83, v85, v86, v87, v88, v90, v91,
        v93, v95, v96, v97, v100, v101, v102, v106, v107, v108, v109, v110, v111, v113, v133, v136, v138,
        v139, v140, v145, v146, v147, v148, v149, v151, v153, v154, v157, v159, v161, v162, v163, v164,
        v166, v167, v168, v169, v170, v171, v175, v176, v177, v178, v179, v185, v186, v187, v189, v191,
        v193, v201, v203, v205;
    void *v2, *v10, *v18, *v22, *v29, *v43, *v51, *v54, *v66, *v69, *v84, *v94, *v114, *v117, *v118, *v119,
        *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v128, *v129, *v130, *v131, *v132, *v137,
        *v183, *v184;
    uint64_t v7, v8, v9, v16, v17, v23, v27, v28, v33, v39, v40, v78, v89, v98, v99, v104, v105, v112,
        v115, v116, v134, v135, v141, v142, v143, v144, v155, v158, v160, v172, v173, v174, v188, v200;
    uint128_t v19, v30, v48, v52, v70, v152, v156;
    bool v44, v60, v92, v103, v150, v165, v180, v190, v195, v199, v202, v207, v211;
    uint8_t v46, v62, v64;
    int32_t v181;
    int64_t v182, v192, v194, v196, v197, v198, v204, v206, v208, v209, v210;
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint8_t local_80[40];

    if (*(uint8_t *)&g_147f0ded5 != 1) {
        return;
    }
    sub_1431172a0();
    sub_1452578f0(&g_14a1f18f0, &g_14a1f0f80);
    sub_144e92910(&g_14a1f18f0);
    sub_14555be80(&g_14a1f18f0);
    v1 = *(uint32_u *)&g_14a210bc8;
    v2 = *(ptr_u *)&g_14a210bd0;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = *(uint32_u *)&g_14a1f18f4;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == (uint64_t)(v1 & 0xfffffff) * 272) {
        v8 = v1;
    } else {
        v9 = v7 + 16 + (uint64_t)v2;
        v10 = *(ptr_u *)&g_14a1f18f8;
        v11 = v3;
        v8 = v1;
        do {
            if ((uint32_t)sub_145024890(v6, v10, *(uint32_u *)v9) == -1) {
                if (v4 != v11) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                        v12 = v4 + 1;
                        if (v11 == v12) {
                            v4 = v11;
                            break;
                        }
                        v4 = v12;
                    }
                }
                v13 = v4 >> 4;
                v14 = v13;
                v15 = v4 & 0xf;
                for (;;) {
                    v16 = v13;
                    v17 = v16 * 272;
                    v18 = v2 + v17;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                    v21 = v20 == 0 ? 16 : ctz32(v20);
                    if (v13 != v14) {
                        *(uint64_u *)local_88 = v8;
                        if (v21 == 0) break;
                        *(uint32_u *)local_90 = (uint32_t)*(uint64_u *)local_88 - 1;
                        *(uint64_u *)&local_80[8] = v21;
                        v22 = v18 + 16;
                        v23 = 0;
                        while ((v24 = *(uint32_u *)v22 & 0x3fffff, v25 = (v24 == 0x3fffff ? 0x1ffffff : v24 >> 7) & *(uint32_u *)local_90, v26 = *(uint64_u *)local_88, (v14 < v25 ? v26 : 0) + (v14 - v25) > v13 - v25 + (v13 < v25 ? v26 : 0))) {
                            v23 = v23 + 1;
                            if (*(uint64_u *)&local_80[8] == v23) {
                                v27 = v21;
                                goto L_b27;
                            }
                            v22 = v22 + 16;
                        }
                        v28 = v15;
                        v29 = v2 + (uint64_t)v14 * 272;
                        *(uint8_t *)(v29 + v28) = *(uint8_t *)(v18 + v23);
                        *(uint128_u *)(v29 + (v28 << 4) + 16) = *(uint128_u *)v22;
                        v2 = *(ptr_u *)&g_14a210bd0;
                        v18 = v2 + v17;
                        v30 = *(uint128_t *)v18;
                        v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                        v27 = v31 == 0 ? 16 : ctz32(v31);
                    } else {
                        v27 = v21;
                        v23 = v15;
                    }
                    v32 = v27 - 1;
                    if (v32 != (uint32_t)v23) {
                        v33 = (uint32_t)v23;
                        *(uint8_t *)(v18 + v33) = *(uint8_t *)(v18 + v32);
                        *(uint128_u *)(v18 + (v33 << 4) + 16) = *(uint128_u *)(v18 + ((uint64_t)v32 << 4) + 16);
                        v2 = *(ptr_u *)&g_14a210bd0;
                        v14 = v16;
                        v15 = v32;
                    } else {
                        v14 = v16;
                        v15 = v23;
                    }
                L_b27:
                    if ((uint32_t)v27 != 16) break;
                    v34 = *(uint32_u *)&g_14a210bc8;
                    v13 = (v13 + 1) & (v34 - 1);
                    v8 = v34;
                }
                *(uint8_t *)(v2 + (uint64_t)v14 * 272 + v15) = 128;
                *(uint32_u *)&g_14a210bcc = *(uint32_u *)&g_14a210bcc - 1;
                v35 = *(uint32_u *)&g_14a210bc8;
                v2 = *(ptr_u *)&g_14a210bd0;
                v6 = *(uint32_u *)&g_14a1f18f4;
                v10 = *(ptr_u *)&g_14a1f18f8;
                v36 = v35 << 4;
                if (v4 != v36) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                            v8 = v35;
                            v11 = v36;
                            break;
                        }
                        v37 = v4 + 1;
                        if (v36 == v37) {
                            v11 = v36;
                            v8 = v35;
                            v4 = v11;
                            break;
                        }
                        v4 = v37;
                    }
                } else {
                    v8 = v35;
                    v11 = v4;
                }
            } else if (v4 == v11) {
                v11 = v4;
            } else {
                for (;;) {
                    v38 = v4 + 1;
                    if (v38 >= v11) {
                        if (v38 == v11) break;
                        v4 = v38;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v38 >> 4) * 272 + (v38 & 0xf)))) {
                            v4 = v38;
                            goto continue_b41;
                        }
                        v4 = v38;
                    }
                }
                v4 = v11;
            }
        continue_b41:
            v39 = (uint8_t)(v4 << 4) + (uint64_t)(v4 >> 4) * 272;
            v9 = (uint64_t)v2 + v39 + 16;
        } while (v39 != (uint64_t)((uint32_t)v8 & 0xfffffff) * 272);
    }
    if (v6 != 0) {
        v40 = 0;
        do {
            v41 = *(uint32_u *)(*(uint64_u *)&g_14a1f18f8 + (v40 << 3));
            *(uint32_u *)local_90 = v41;
            v42 = v41 & 0x3fffff;
            if ((uint32_t)v8 != 0) {
                v43 = *(ptr_u *)&g_14a210bd0;
                v44 = v42 == 0x3fffff;
                v45 = v44 ? 0xffffffff : v42;
                v46 = v42 != 0x3fffff;
                v47 = v8 - 1;
                v48 = (uint8_t)v45 & 0x7f;
                v49 = v45 >> 7;
                for (;;) {
                    v50 = v49 & v47;
                    v51 = v43 + (uint64_t)v50 * 272;
                    v52 = *(uint128_t *)v51;
                    v53 = movemask8x16(v_eq8x16(v52, v_shuffle8x16(v48, v48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v53 != 0) {
                        v54 = v51 + 16;
                        v55 = (uint16_t)v53;
                        do {
                            v56 = ctz32(v55);
                            v57 = *(uint32_u *)(v54 + (v56 << 4)) & 0x3fffff;
                            if ((uint8_t)(v57 != 0x3fffff ? (uint32_t)((v42 == v57) & v46) : (uint32_t)v44) != 0) {
                                if ((v56 | (v50 << 4)) != -1) goto continue_b73;
                                goto break_b53;
                            }
                            v58 = (v55 - 1) & v55;
                            v55 = v58;
                        } while (v55 != 0);
                    }
                    if (movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0)) != 0) break;
                    v49 = v50 + 1;
                }
            }
        break_b53:
            v59 = *(uint32_u *)&g_14abbef40;
            v60 = v42 == 0x3fffff;
            v61 = v60 ? 0xffffffff : v42;
            v62 = v42 != 0x3fffff;
            v63 = v61 >> 7;
            v64 = (uint8_t)v61 & 0x7f;
            for (;;) {
                if ((uint32_t)v8 == 0) {
                    v65 = 0;
                } else {
                    v66 = *(ptr_u *)&g_14a210bd0;
                    v67 = v8 - 1;
                    v68 = v63 & v67;
                    for (;;) {
                        v69 = v66 + (uint64_t)v68 * 272;
                        v70 = *(uint128_t *)v69;
                        v71 = movemask8x16(v_eq8x16(v70, v_shuffle8x16((uint128_t)v64, (uint128_t)v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v71 != 0) {
                            *(ptr_u *)&local_80[8] = v69 + 16;
                            v72 = (uint16_t)v71;
                            for (;;) {
                                *(uint64_u *)local_88 = v8;
                                v73 = ctz32(v72);
                                *(uint32_u *)&local_80[16] = v60;
                                v74 = *(uint32_u *)(*(uint64_u *)&local_80[8] + (v73 << 4)) & 0x3fffff;
                                if ((uint8_t)(v74 != 0x3fffff ? (uint32_t)((v42 == v74) & v62) : *(uint32_u *)&local_80[16]) == 1) {
                                    v75 = (uint32_t)*(uint64_u *)local_88 << 4;
                                    v76 = v73 | (v68 << 4);
                                    if (v76 != v75) {
                                        v77 = v75 - 1;
                                        v78 = v76;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v66 + (uint64_t)((uint32_t)v78 >> 4) * 272 + ((uint32_t)v78 & 0xf)))) break;
                                            if (v77 != (uint32_t)v78) {
                                                v78 = (uint32_t)(v78 + 1);
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    v8 = *(uint64_u *)local_88;
                                    v6 = *(uint32_u *)&g_14a1f18f4;
                                    goto continue_b73;
                                }
                                v8 = *(uint64_u *)local_88;
                                v79 = (v72 - 1) & v72;
                                if (v79 == 0) break;
                                v72 = v79;
                            }
                        }
                        v80 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                        if (v80 != 0) break;
                        v68 = (v68 + 1) & v67;
                    }
                    v81 = *(uint32_u *)&g_14a210bcc;
                    if (v81 != (uint32_t)v8 * 1392 / 100) break;
                    v65 = v81;
                }
                sub_145d2dd10(v65 << 1);
                v8 = *(uint32_u *)&g_14a210bc8;
            }
            v82 = ctz32(v80);
            *(uint8_t *)(v69 + v82) = v64;
            *(uint32_u *)&g_14a210bcc = *(uint32_u *)&g_14a210bcc + 1;
            v83 = (v68 << 4) | v82;
            v84 = *(ptr_u *)&g_14a210bd0;
            v85 = *(uint32_u *)&g_14a210bc8 << 4;
            if (v83 == v85) {
                v86 = v83;
            } else {
                v86 = v83;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v84 + (uint64_t)(v86 >> 4) * 272 + (v86 & 0xf)))) break;
                    v87 = v86 + 1;
                    if (v85 == v87) {
                        v86 = v85;
                        break;
                    }
                    v86 = v87;
                }
            }
            v88 = *(uint32_u *)local_90;
            v89 = ((v86 & 0xf) << 4) + ((uint64_t)v84 + (uint64_t)(v86 >> 4) * 272);
            *(uint32_u *)(v89 + 16) = v88;
            *(uint32_u *)(v89 + 20) = v88;
            *(uint32_u *)(v89 + 24) = v59;
            *(uint32_u *)(v89 + 28) = 0;
            v8 = *(uint32_u *)&g_14a210bc8;
            v6 = *(uint32_u *)&g_14a1f18f4;
        continue_b73:
            v40 = v40 + 1;
        } while (v40 < v6);
    }
    v90 = *(uint32_u *)&g_148001d20;
    for (;;) {
    continue_b81:
        if ((v90 & 0x1ff0000) == 0) {
            v91 = atomic_cas32((uint64_t)&g_148001d20, v90, v90 + 1);
            v92 = v90 == v91;
            if (v90 != v91) {
                v90 = v92 ? (uint64_t)v90 : (uint64_t)v91;
                continue;
            }
            v93 = *(uint32_u *)&g_14a1f2270;
            v94 = *(ptr_u *)&g_14a1f2278;
            v95 = v93 << 4;
            if (v95 == 0) {
                v96 = 0;
            } else {
                v96 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v94 + (uint64_t)(v96 >> 4) * 0x9d90 + (v96 & 0xf)))) break;
                    v97 = v96 + 1;
                    if (v95 == v97) {
                        v96 = v95;
                        break;
                    }
                    v96 = v97;
                }
            }
            v98 = (uint64_t)(v96 >> 4) * 0x9d90 + (v96 & 0xf) * 2520;
            if (v98 != (uint64_t)(v93 & 0xfffffff) * 0x9d90) {
                *(uint32_u *)local_90 = *(uint32_u *)&g_14a1f22b4;
                v99 = v98 + 16 + (uint64_t)v94;
                v100 = v93;
                v101 = v95;
                do {
                    if (*(uint32_u *)local_90 != 0) {
                        v102 = *(uint32_u *)v99 & 0x3fffff;
                        v103 = v102 != 0x3fffff;
                        v104 = (uint64_t)*(uint32_u *)local_90 * 2504;
                        v105 = 0;
                        do {
                            v106 = *(uint32_u *)(g_14a1f22b8 + v105) & 0x3fffff;
                            if ((uint8_t)(v106 != 0x3fffff ? (uint32_t)((v102 == v106) & v103) : (uint32_t)(v102 == 0x3fffff)) != 1) goto continue_1412320c0;
                            if (v96 == v101) {
                                v101 = v96;
                                goto continue_b124;
                            }
                            for (;;) {
                                v107 = v96 + 1;
                                if (v107 >= v101) {
                                    if (v107 == v101) break;
                                    v96 = v107;
                                } else {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v94 + (uint64_t)(v107 >> 4) * 0x9d90 + (v107 & 0xf)))) {
                                        v96 = v107;
                                        goto continue_b124;
                                    }
                                    v96 = v107;
                                }
                            }
                            v96 = v101;
                            goto continue_b124;
                        continue_1412320c0:
                            v105 = v105 + 2504;
                        } while (v104 != v105);
                    }
                    if (v96 != v101) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v94 + (uint64_t)(v96 >> 4) * 0x9d90 + (v96 & 0xf)))) break;
                            v108 = v96 + 1;
                            if (v101 == v108) {
                                v96 = v101;
                                break;
                            }
                            v96 = v108;
                        }
                    }
                    sub_141ffbde0(&g_14a1f2270, v96);
                    v109 = *(uint32_u *)&g_14a1f2270;
                    v94 = *(ptr_u *)&g_14a1f2278;
                    *(uint32_u *)local_90 = *(uint32_u *)&g_14a1f22b4;
                    v110 = v109 << 4;
                    if (v96 == v110) {
                        v100 = v109;
                        v101 = v96;
                    } else {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v94 + (uint64_t)(v96 >> 4) * 0x9d90 + (v96 & 0xf)))) {
                                v100 = v109;
                                v101 = v110;
                                break;
                            }
                            v111 = v96 + 1;
                            if (v110 == v111) {
                                v101 = v110;
                                v100 = v109;
                                v96 = v101;
                                break;
                            }
                            v96 = v111;
                        }
                    }
                continue_b124:
                    v112 = (v96 & 0xf) * 2520 + (uint64_t)(v96 >> 4) * 0x9d90;
                    v99 = (uint64_t)v94 + v112 + 16;
                } while (v112 != (uint64_t)(v100 & 0xfffffff) * 0x9d90);
            }
            sub_140323580(&g_148001d20);
            v113 = *(uint32_u *)&g_14a1f2260;
            if (v113 != 0) {
                v114 = *(ptr_u *)&g_14a1f2268;
                v115 = ((uint64_t)v113 << 4) + ((uint64_t)v113 << 6);
                v116 = 0;
                do {
                    v117 = v114 + v116;
                    if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                        *(uint8_t *)v117 = 128;
                    }
                    v118 = v117 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                        *(uint8_t *)v118 = 128;
                    }
                    v119 = v117 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                        *(uint8_t *)v119 = 128;
                    }
                    v120 = v117 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                        *(uint8_t *)v120 = 128;
                    }
                    v121 = v117 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                        *(uint8_t *)v121 = 128;
                    }
                    v122 = v117 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                        *(uint8_t *)v122 = 128;
                    }
                    v123 = v117 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                        *(uint8_t *)v123 = 128;
                    }
                    v124 = v117 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                        *(uint8_t *)v124 = 128;
                    }
                    v125 = v117 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                        *(uint8_t *)v125 = 128;
                    }
                    v126 = v117 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                        *(uint8_t *)v126 = 128;
                    }
                    v127 = v117 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                        *(uint8_t *)v127 = 128;
                    }
                    v128 = v117 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                        *(uint8_t *)v128 = 128;
                    }
                    v129 = v117 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                        *(uint8_t *)v129 = 128;
                    }
                    v130 = v117 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                        *(uint8_t *)v130 = 128;
                    }
                    v131 = v117 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                        *(uint8_t *)v131 = 128;
                    }
                    v132 = v117 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                        *(uint8_t *)v132 = 128;
                    }
                    v116 = v116 + 80;
                } while (v115 != v116);
            }
            v133 = *(uint32_u *)&g_14a1eccdc;
            *(uint32_u *)&g_14a1f2264 = 0;
            if (v133 != 0) {
                v134 = 0;
                do {
                    sub_145426f00(*(uint32_u *)(*(uint64_u *)&g_14a1ecce0 + (v134 << 3)));
                    v134 = v134 + 1;
                } while (v134 < *(uint32_u *)&g_14a1eccdc);
            }
            if (*(uint32_u *)&g_14a1f18f4 != 0) {
                v135 = 0;
                do {
                    sub_145426f00(*(uint32_u *)(*(uint64_u *)&g_14a1f18f8 + (v135 << 3)));
                    v135 = v135 + 1;
                } while (v135 < *(uint32_u *)&g_14a1f18f4);
            }
            v136 = *(uint32_u *)&g_14a1f2280;
            v137 = *(ptr_u *)&g_14a1f2288;
            v138 = v136 << 4;
            if (v138 == 0) {
                v139 = 0;
            } else {
                v139 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v137 + (uint64_t)(v139 >> 4) * 0x9d90 + (v139 & 0xf)))) break;
                    v140 = v139 + 1;
                    if (v138 == v140) {
                        v139 = v138;
                        break;
                    }
                    v139 = v140;
                }
            }
            v141 = (uint64_t)(v136 & 0xfffffff) * 0x9d90;
            v142 = (uint64_t)(v139 >> 4) * 0x9d90 + (v139 & 0xf) * 2520;
            if (v142 != v141) {
                v143 = v142 + 16 + (uint64_t)v137;
                v144 = v141 + 16;
                v145 = v138;
                do {
                    v146 = *(uint32_u *)&g_14a1f2260;
                    *(uint64_u *)local_90 = *(uint64_u *)&g_14a1f2268;
                    v147 = v146 - 1;
                    v148 = v139;
                    for (;;) {
                        if (v146 != 0) {
                            v149 = *(uint32_u *)v143 & 0x3fffff;
                            v150 = v149 == 0x3fffff;
                            v151 = v150 ? 0xffffffff : v149;
                            *(uint8_t *)local_88 = v149 != 0x3fffff;
                            v152 = (uint8_t)v151 & 0x7f;
                            v153 = v151 >> 7;
                            for (;;) {
                                *(uint32_u *)&local_80[8] = v147;
                                v154 = v153 & v147;
                                v155 = (uint64_t)v154 * 80;
                                v156 = *(uint128_t *)(*(uint64_u *)local_90 + v155);
                                v157 = movemask8x16(v_eq8x16(v156, v_shuffle8x16(v152, v152, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v157 != 0) {
                                    v158 = v155 + *(uint64_u *)local_90;
                                    v159 = (uint16_t)v157;
                                    for (;;) {
                                        *(uint64_u *)&local_80[16] = v144;
                                        *(uint32_u *)&local_80[28] = v159;
                                        v160 = ctz32(v159);
                                        v161 = *(uint32_u *)(v158 + (v160 << 2) + 16);
                                        *(uint64_u *)&local_80[32] = v160;
                                        v162 = v161 & 0x3fffff;
                                        if ((uint8_t)(v162 != 0x3fffff ? (uint32_t)((v149 == v162) & *(uint8_t *)local_88) : (uint32_t)v150) != 0) {
                                            if (((uint32_t)*(uint64_u *)&local_80[32] | (v154 << 4)) == -1) {
                                                v139 = v148;
                                                goto break_b224;
                                            }
                                            v147 = *(uint32_u *)&local_80[8];
                                            v163 = v145;
                                            if (v148 == v145) goto continue_b221;
                                            v164 = v148 + 1;
                                            for (;;) {
                                                v165 = v164 == v145;
                                                if (v164 >= v145) {
                                                    if (v165) break;
                                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v137 + (uint64_t)(v164 >> 4) * 0x9d90 + (v164 & 0xf)))) {
                                                    v163 = v164;
                                                    goto continue_b221;
                                                }
                                                v164 = v164 + 1;
                                            }
                                            goto continue_b221;
                                        }
                                        v166 = *(uint32_u *)&local_80[28];
                                        v144 = *(uint64_u *)&local_80[16];
                                        v167 = (v166 - 1) & v166;
                                        if (v167 == 0) break;
                                        v159 = v167;
                                    }
                                }
                                if (movemask8x16(v_select8x16(v156, v_neg8x16(v156), v156) & v_ne8x16(v156, 0)) != 0) {
                                    v139 = v148;
                                    break;
                                }
                                v147 = *(uint32_u *)&local_80[8];
                                v153 = v154 + 1;
                            }
                        }
                    break_b224:
                        if (v139 == v145) {
                            v139 = v145;
                        } else {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v137 + (uint64_t)(v139 >> 4) * 0x9d90 + (v139 & 0xf)))) break;
                                v168 = v139 + 1;
                                if (v145 == v168) {
                                    v139 = v145;
                                    break;
                                }
                                v139 = v168;
                            }
                        }
                        sub_141ffbde0(&g_14a1f2280, v139);
                        v169 = *(uint32_u *)&g_14a1f2280;
                        v137 = *(ptr_u *)&g_14a1f2288;
                        v170 = v169 << 4;
                        if (v139 == v170) break;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v137 + (uint64_t)(v139 >> 4) * 0x9d90 + (v139 & 0xf)))) goto break_b232;
                            v171 = v139 + 1;
                            if (v170 == v171) {
                                v139 = v170;
                                goto break_b232;
                            }
                            v139 = v171;
                        }
                    continue_b221:
                        v172 = (uint64_t)(v163 >> 4) * 0x9d90 + (v163 & 0xf) * 2520;
                        v144 = *(uint64_u *)&local_80[16];
                        if (v172 + 16 == v144) goto L_b173;
                        v143 = (uint64_t)v137 + v172 + 16;
                        v148 = v163;
                    }
                break_b232:
                    v173 = (uint64_t)(v169 & 0xfffffff) * 0x9d90;
                    v174 = (v139 & 0xf) * 2520 + (uint64_t)(v139 >> 4) * 0x9d90;
                    v143 = (uint64_t)v137 + v174 + 16;
                    v144 = v173 + 16;
                    v145 = v170;
                } while (v174 != v173);
            }
        L_b173:
            sub_145572850(*(uint32_u *)&g_14a1f2270, *(uint64_u *)&g_14a1f2278);
            sub_145572850(*(uint32_u *)&g_14a1f2280, *(uint64_u *)&g_14a1f2288);
            v175 = *(uint32_u *)&g_149293d98;
            v176 = f32_to_i64_trunc((float)(int64_t)(uint64_t)v175 * 0.5f);
            sub_145357a20(&g_14a1f2270, v176, __noarg, __noarg);
            v177 = v175 - v176;
            sub_145357a20(&g_14a1f2280, v177, __noarg, __noarg);
            v178 = *(uint32_u *)&g_14a210be8;
            for (;;) {
            continue_b174:
                if ((v178 & 0x10000ff) == 0) {
                    v179 = atomic_cas32((uint64_t)&g_14a210be8, v178, v178 | 0x1000000);
                    v180 = v178 == v179;
                    if (v178 != v179) {
                        v178 = v180 ? (uint64_t)v178 : (uint64_t)v179;
                        continue;
                    }
                    v181 = *(uint32_u *)&g_14a210bdc - 1;
                    if (v181 < 0) {
                        sub_140465670(&g_14a210be8);
                        sub_145256ba0(&g_147f4ace0); return;
                    }
                    v182 = (uint64_t)(uint32_t)v181 + 1;
                    for (;;) {
                        v183 = *(ptr_u *)&g_14a210be0;
                        v184 = v183 + (v182 << 3);
                        v185 = *(uint32_u *)(v184 - 4);
                        if (sub_1452b6800(v185) == 0) {
                            if (sub_1452b6870(v185) == 0) {
                                v186 = *(uint32_u *)&g_14a210bdc;
                                if ((uint32_t)v182 == v186) {
                                    v187 = v182;
                                } else {
                                    *(uint64_u *)(v184 - 8) = *(uint64_u *)(v183 + ((uint64_t)(v186 - 1) << 3));
                                    v187 = *(uint32_u *)&g_14a210bdc;
                                }
                                *(uint32_u *)&g_14a210bdc = v187 - 1;
                                goto continue_b195;
                            }
                        }
                        sub_1452569d0(&g_147f4ace0, *(uint32_u *)(v184 - 8));
                    continue_b195:
                        if (v182 > 1) {
                            v182 = v182 - 1;
                        } else {
                            break;
                        }
                    }
                    sub_140465670(&g_14a210be8);
                    sub_145256ba0(&g_147f4ace0); return;
                }
                v188 = v178;
                v189 = atomic_cas32((uint64_t)&g_14a210be8, v178, v178 + 0x10000);
                v190 = v178 == v189;
                if (v178 != v189) {
                    v178 = v190 ? v188 : (uint64_t)v189;
                    continue;
                }
                v191 = ((uint32_t)*(uint64_u *)&g_14a210bf8 >> 7) & 0xffffff;
                v192 = *(uint64_u *)&g_14a210bf8;
                v193 = v191;
                while (v193 != 0) {
                    if (v192 < 4294967296) {
                        pause();
                        v192 = *(uint64_u *)&g_14a210bf8;
                    } else {
                        v194 = atomic_cas64((uint64_t)&g_14a210bf8, (uint64_t)v192, (uint64_t)(v192 + -4294967296));
                        v195 = v192 == v194;
                        v196 = v195 ? v192 : v194;
                        if (v192 == v196) {
                            v178 = v188;
                            goto continue_b174;
                        }
                        v192 = v196;
                    }
                    v193 = v193 - 1;
                }
                v197 = *(uint64_u *)&g_14a210bf8;
                do {
                    *(uint64_u *)local_80 = v197;
                    for (; v197 <= 4294967295; v197 = *(uint64_u *)local_80) {
                        if ((uint8_t)sub_140006180(&g_14a210bf8, 1, local_80) != 0) {
                            v178 = v188;
                            goto continue_b174;
                        }
                    }
                    v198 = atomic_cas64((uint64_t)&g_14a210bf8, (uint64_t)v197, (uint64_t)(v197 + -4294967296));
                    v199 = v197 == v198;
                    v197 = v199 ? v197 : v198;
                } while (*(uint64_u *)local_80 != (uint64_t)v197);
                v178 = v188;
            }
        } else {
            v200 = v90;
            v201 = atomic_cas32((uint64_t)&g_148001d20, v90, v90 + 256);
            v202 = v90 == v201;
            if (v90 != v201) {
                v90 = v202 ? v200 : (uint64_t)v201;
                continue;
            }
            v203 = ((uint32_t)*(uint64_u *)&g_148001d28 >> 7) & 0xffffff;
            v204 = *(uint64_u *)&g_148001d28;
            v205 = v203;
            while (v205 != 0) {
                if (v204 < 4294967296) {
                    pause();
                    v204 = *(uint64_u *)&g_148001d28;
                } else {
                    v206 = atomic_cas64((uint64_t)&g_148001d28, (uint64_t)v204, (uint64_t)(v204 + -4294967296));
                    v207 = v204 == v206;
                    v208 = v207 ? v204 : v206;
                    if (v204 == v208) {
                        v90 = v200;
                        goto continue_b81;
                    }
                    v204 = v208;
                }
                v205 = v205 - 1;
            }
            v209 = *(uint64_u *)&g_148001d28;
            do {
                *(uint64_u *)local_80 = v209;
                for (; v209 <= 4294967295; v209 = *(uint64_u *)local_80) {
                    if ((uint8_t)sub_140006180(&g_148001d28, 1, local_80) != 0) {
                        v90 = v200;
                        goto continue_b81;
                    }
                }
                v210 = atomic_cas64((uint64_t)&g_148001d28, (uint64_t)v209, (uint64_t)(v209 + -4294967296));
                v211 = v209 == v210;
                v209 = v211 ? v209 : v210;
            } while (*(uint64_u *)local_80 != (uint64_t)v209);
            v90 = v200;
        }
    }
}
