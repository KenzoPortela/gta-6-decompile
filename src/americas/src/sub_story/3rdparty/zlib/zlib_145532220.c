#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145532220.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1407e00f0.h"
#include "americas/src/sub_story/game/network/network_14184eac0.h"
#include "americas/src/sub_story/game/network/network_14184ebe0.h"
#include "americas/src/sub_story/game/task/ai_1453de3f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d0400.h"

__regs_t sub_145532220(struct s_145532220_0 *a1)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    struct s_145532220_32 *r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    void *r9;
    uint64_t r8;
    struct s_145532220_32 *r10;
    uint128_t xmm0;
    struct s_145532220_33 *v1;
    uint64_t v2, v7, v8, v9, v10, v11, v13, v14, v18, v21, v23, v24, v25, v27, v28, v30, v36, v40, v41,
        v44, v45, v47, v50, v54, v57, v58, v63, v69, v70, v74, v75, v77, v78, v79, v80, v81, v82, v84,
        v86, v87, v91, v92, v93, v99, v101, v112, v114, v116, v119, v122, v124, v127, v132, v133, v134,
        v135, v142, v143, v156, v165, v168, v170, v180, v189, v194, v203, v206, v211, v217, v240, v242,
        v243, v247, v252, v273, v274, v277, v280, v286;
    struct s_145532220_32 *v3, *v15, *v26, *v37, *v42, *v46, *v64, *v76, *v103, *v105, *v146, *v158, *v161,
        *v172, *v175, *v183, *v185, *v197, *v199, *v209, *v213, *v245, *v248, *v253, *v275;
    uint32_t v4, v5, v6, v12, v16, v19, v20, v31, v32, v33, v34, v35, v39, v43, v48, v49, v51, v52, v53,
        v55, v56, v59, v60, v61, v65, v67, v68, v71, v83, v89, v94, v95, v98, v102, v104, v106, v107,
        v109, v111, v113, v115, v117, v118, v120, v121, v126, v128, v130, v138, v144, v145, v147, v148,
        v149, v154, v157, v159, v160, v162, v163, v166, v167, v169, v171, v173, v174, v176, v177, v181,
        v182, v184, v186, v187, v192, v195, v196, v198, v200, v201, v204, v207, v208, v210, v212, v214,
        v215, v216, v218, v219, v220, v222, v223, v224, v225, v226, v227, v228, v231, v232, v234, v235,
        v236, v238, v244, v250, v255, v258, v259, v260, v264, v265, v270, v272, v281, v282, v283, v284;
    struct s_145532220_35 *v17, *v29, *v246, *v249, *v251, *v254, *v256, *v262, *v266, *v268, *v271, *v276;
    struct s_145532220_36 *v22;
    struct s_145532220_41 *v38;
    void *v62, *v72, *v85, *v88, *v90, *v97, *v129, *v131, *v140, *v221, *v229, *v233, *v237, *v257, *v263,
        *v269, *v285;
    struct s_145532220_38 *v66;
    bool v73, v230;
    uint8_t v96, v100, v108, v139, v141, v150, v152, v155, v164, v178, v179, v188, v191, v193, v202, v261,
        v267;
    uint16_t v110, v151, v153, v190, v205;
    struct s_145532220_46 *v123, *v125, *v136;
    struct s_145532220_34 *v137;
    struct s_145532220_45 *v239;
    struct s_145532220_40 *v241;
    struct s_145532220_39 *v278;
    struct s_145532220_37 *v279;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = (uint64_t)r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return __regs(  0xfffffffe,   xmm0);
    }
    v1 = (struct s_145532220_33 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return __regs(  0xfffffffe,   xmm0);
    }
    v2 = a1->f0x10_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return __regs(  0xfffffffe,   xmm0);
    }
    v3 = (struct s_145532220_32 *)a1->f0x0_64;
    v4 = a1->f0x8_32;
    local_60 = v2;
    if (v3 == NULL) {
        if (v4 != 0) {
            return __regs(  0xfffffffe,   xmm0);
        }
        v5 = 0;
    } else {
        v5 = v4;
    }
    v6 = v1->f0x0_32;
    if (v6 == 11) {
        v7 = 12;
    } else {
        v7 = v6;
    }
    v8 = v1->f0x40_32;
    v9 = a1->f0x18_32;
    v10 = v1->f0x44_32;
    local_68 = (uint64_t)a1;
    local_6c = 0;
    *(uint32_u *)&local_58[4] = v5;
    *(ptr_u *)&local_58[8] = (void *)v1 + 104;
    *(ptr_u *)&local_58[16] = (void *)v1 + 108;
    v11 = v5;
    for (;;) {
        local_74 = v9;
        for (;;) {
        continue_b7:
            if ((uint32_t)v7 > 28) {
                v1->f0x0_32 = v7;
                return __regs(  0xfffffffe,   xmm0);
            }
            switch ((uint64_t)(uint32_t)v7) {
            case 0:
                v12 = v1->f0x8_32;
                if (__builtin_expect(!!(v12 == 0), 0)) {
                    v7 = 12;
                    continue;
                }
                if (__builtin_expect(!!((uint32_t)v10 <= 15), 0)) {
                    v13 = (uint32_t)v10;
                    for (;;) {
                        v14 = (uint32_t)v11 - 1;
                        if (__builtin_expect(!!((uint32_t)v11 == 0), 0)) {
                            v11 = 0;
                            v10 = (uint32_t)v13;
                            v7 = 0;
                            goto L_b165;
                        }
                        v10 = (uint32_t)(v13 + 8);
                        v15 = (void *)v3 + 1;
                        v16 = (uint32_t)v3->f0x0_8 << ((uint8_t)v13 & 0x1f);
                        v8 = (uint32_t)v8 + v16;
                        if ((uint32_t)v13 < 8) {
                            v11 = v14;
                            v3 = v15;
                            v13 = v10;
                        } else {
                            v2 = v16;
                            v11 = v14;
                            v3 = v15;
                            break;
                        }
                    }
                }
                if (__builtin_expect(!!(((uint8_t)v12 & 2) == 0 || (uint32_t)v8 != 0x8b1f), 1)) {
                    v1->f0x10_32 = 0;
                    v17 = (struct s_145532220_35 *)v1->f0x20_64;
                    if (v17 != NULL) {
                        v17->f0x40_32 = 0xffffffff;
                    }
                    if (((uint8_t)v12 & 1) != 0) {
                        if ((((uint32_t)v8 >> 8) + (uint16_t)((uint32_t)v8 << 8)) * 0xbdef7bdf <= 0x8421084) {
                            if (((uint32_t)v8 & 0xf) != 8) {
                                v18 = (uint64_t)"unknown compression method";
                                *(uint64_u *)(local_68 + 32) = v18;
                                v7 = 27;
                                continue;
                            }
                            v9 = (uint32_t)v9;
                            v19 = (uint32_t)v8 >> 4;
                            v20 = v19 & 0xf;
                            if (__builtin_expect(!!(v20 + 8 > v1->f0x28_32), 0)) {
                                v2 = local_68;
                                *(ptr_u *)(v2 + 32) = "invalid window size";
                                v7 = 27;
                                v10 = (uint32_t)v10 - 4;
                                v8 = v19;
                                rbp = v9;
                                continue;
                            }
                            v1->f0x14_32 = shl32(256, (uint8_t)v20);
                            v21 = sub_1454d0400(0, 0, 0);
                            v22 = (struct s_145532220_36 *)local_68;
                            v1->f0x18_32 = v21;
                            v22->f0x4c_32 = v21;
                            v7 = ((uint64_t)!((v8 >> 13) & 1) << 1) + 9;
                            v10 = 0;
                            v8 = 0;
                            r9 = (void *)__clobbered_r9;
                            r8 = __clobbered_r8;
                            r10 = (struct s_145532220_32 *)__clobbered_r10;
                            v2 = __clobbered_rdx;
                            rbp = v9;
                            continue;
                        }
                    }
                    v23 = (uint64_t)"incorrect header check";
                    *(uint64_u *)(local_68 + 32) = v23;
                    v7 = 27;
                    continue;
                }
                v24 = sub_1407e0400(0, 0, 0);
                v1->f0x18_32 = v24;
                *(uint16_u *)local_58 = 0x8b1f;
                v1->f0x18_32 = (uint32_t)sub_1407e0400((uint32_t)v24, local_58, 2);
                v7 = 1;
                v10 = 0;
                v8 = 0;
                v9 = (uint32_t)v9;
                r9 = (void *)__clobbered_r9;
                r8 = __clobbered_r8;
                r10 = (struct s_145532220_32 *)__clobbered_r10;
                v2 = __clobbered_rdx;
                continue;
            case 1:
                local_78 = v9;
                if (__builtin_expect(!!((uint32_t)v10 <= 15), 0)) {
                    for (;;) {
                        v25 = (uint32_t)v11 - 1;
                        if (__builtin_expect(!!((uint32_t)v11 == 0), 0)) {
                            v11 = 0;
                            v7 = 1;
                            goto break_b205;
                        }
                        v26 = (void *)v3 + 1;
                        v8 = (uint32_t)v8 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v10 & 0x1f));
                        v27 = (uint32_t)(v10 + 8);
                        if ((uint32_t)v10 < 8) {
                            v11 = v25;
                            v3 = v26;
                            v10 = v27;
                        } else {
                            v10 = v27;
                            v11 = v25;
                            v3 = v26;
                            break;
                        }
                    }
                }
                v1->f0x10_32 = v8;
                if ((uint8_t)v8 != 8) {
                    v28 = (uint64_t)"unknown compression method";
                    v9 = local_78;
                    *(uint64_u *)(local_68 + 32) = v28;
                    v7 = 27;
                    continue;
                }
                if (((uint32_t)v8 & 0xe000) == 0) {
                    v29 = (struct s_145532220_35 *)v1->f0x20_64;
                    if (v29 != NULL) {
                        v29->f0x0_32 = ((uint32_t)v8 >> 8) & 1;
                    }
                    if (__builtin_expect(!!((v8 >> 9) & 1), 1)) {
                        *(uint8_t *)local_58 = 8;
                        *(uint8_t *)&local_58[1] = (uint8_t)(v8 >> 8);
                        v1->f0x18_32 = (uint32_t)sub_1407e0400(v1->f0x18_32, local_58, 2);
                        r9 = (void *)__clobbered_r9;
                        r8 = __clobbered_r8;
                        r10 = (struct s_145532220_32 *)__clobbered_r10;
                    }
                    v10 = 0;
                    v8 = 0;
                    goto L_b221;
                }
                v30 = (uint64_t)"unknown header flags set";
                v9 = local_78;
                *(uint64_u *)(local_68 + 32) = v30;
                v7 = 27;
                continue;
            case 2:
                local_78 = v9;
                if ((uint32_t)v10 > 31) goto L_b223;
                goto L_b221;
            case 3:
                local_78 = v9;
                if ((uint32_t)v10 < 16) goto L_b228;
                goto L_b230;
            case 4:
                v31 = v1->f0x10_32;
                local_78 = v9;
                local_70 = v31;
                goto L_b235;
            case 5:
                v32 = v1->f0x10_32;
                local_78 = v9;
                local_70 = v32;
                if ((v32 >> 10) & 1) {
                    v33 = v1->f0x48_32;
                    goto L_b246;
                }
                v1->f0x48_32 = 0;
                goto L_b255;
            case 6:
                v34 = v1->f0x10_32;
                local_78 = v9;
                local_70 = v34;
                goto L_b255;
            case 7:
                v35 = v1->f0x10_32;
                local_78 = v9;
                local_70 = v35;
                goto L_b270;
            case 8:
                local_78 = v9;
                goto L_b284;
            case 9:
                rbp = (uint32_t)v9;
                if ((uint32_t)v10 <= 31) {
                    for (;;) {
                        v36 = (uint32_t)v11 - 1;
                        if ((uint32_t)v11 != 0) goto continue_145533584;
                        v7 = 9;
                        v9 = (uint32_t)rbp;
                        v11 = 0;
                        goto L_b165;
                    continue_145533584:
                        v37 = (void *)v3 + 1;
                        v8 = (uint32_t)v8 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v10 & 0x1f));
                        if ((uint32_t)v10 < 24) {
                            v11 = v36;
                            v3 = v37;
                            v10 = (uint32_t)(v10 + 8);
                        } else {
                            v11 = v36;
                            v3 = v37;
                            break;
                        }
                    }
                }
                v38 = (struct s_145532220_41 *)local_68;
                v39 = bswap32((uint32_t)v8);
                v1->f0x18_32 = v39;
                v38->f0x4c_32 = v39;
                v10 = 0;
                v8 = 0;
                goto L_b302;
            case 10:
                rbp = (uint32_t)v9;
                goto L_b302;
            case 11: case 12:
                goto L_b66;
            case 13:
                v8 = (uint32_t)v8 >> ((uint8_t)v10 & 7);
                v40 = (uint32_t)v10 & 0xfffffff8;
                if ((uint32_t)v10 < 32) {
                    for (;;) {
                        v41 = (uint32_t)v11 - 1;
                        if ((uint32_t)v11 == 0) {
                            v11 = 0;
                            v10 = (uint32_t)v40;
                            v7 = 13;
                            goto L_b165;
                        }
                        v10 = (uint32_t)(v40 + 8);
                        v42 = (void *)v3 + 1;
                        v8 = (uint32_t)v8 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v40 & 0x1f));
                        if ((uint32_t)v40 < 24) {
                            v11 = v41;
                            v3 = v42;
                            v40 = v10;
                        } else {
                            break;
                        }
                    }
                } else {
                    v10 = v40;
                    v41 = v11;
                    v42 = v3;
                }
                v43 = (uint16_t)v8;
                rbp = (uint16_t)v8;
                if (v43 == ~(uint32_t)v8 >> 16) {
                    v1->f0x48_32 = v43;
                    v11 = v41;
                    v3 = v42;
                    v8 = 0;
                    v10 = 0;
                    goto L_b77;
                }
                v44 = (uint64_t)"invalid stored block lengths";
                v11 = v41;
                v3 = v42;
                *(uint64_u *)(local_68 + 32) = v44;
                v7 = 27;
                continue;
            case 14:
                rbp = v1->f0x48_32;
                goto L_b77;
            case 15:
                if ((uint32_t)v10 <= 13) {
                    for (;;) {
                        v45 = (uint32_t)v11 - 1;
                        if ((uint32_t)v11 == 0) {
                            v11 = 0;
                            v7 = 15;
                            goto L_b165;
                        }
                        v46 = (void *)v3 + 1;
                        v8 = (uint32_t)v8 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v10 & 0x1f));
                        v47 = (uint32_t)(v10 + 8);
                        if ((uint32_t)v10 < 6) {
                            v11 = v45;
                            v3 = v46;
                            v10 = v47;
                        } else {
                            v10 = v47;
                            v11 = v45;
                            v3 = v46;
                            break;
                        }
                    }
                }
                v10 = (uint32_t)v10 - 14;
                v48 = (uint32_t)v8 & 0x1f;
                v1->f0x74_32 = v48 + 257;
                v49 = ((uint32_t)v8 >> 5) & 0x1f;
                v1->f0x78_32 = v49 + 1;
                v50 = (uint32_t)v8 >> 14;
                v51 = (((uint32_t)v8 >> 10) & 0xf) + 4;
                v1->f0x70_32 = v51;
                if (__builtin_expect(!!(v48 <= 29 && v49 <= 29), 1)) {
                    v1->f0x7c_32 = 0;
                    v52 = 0;
                    v53 = v51;
                    goto L_b93;
                }
                v54 = (uint64_t)"too many length or distance symbols";
                v8 = v50;
                v2 = v48;
                *(uint64_u *)(local_68 + 32) = v54;
                v7 = 27;
                continue;
            case 16:
                v55 = v1->f0x70_32;
                v56 = v1->f0x7c_32;
                if (v56 >= v55) {
                    v57 = v56;
                    v50 = v8;
                    goto L_b99;
                }
                v52 = v56;
                v53 = v55;
                v50 = v8;
                goto L_b93;
            case 17:
                v58 = v1->f0x7c_32;
                v59 = local_6c;
                local_78 = v9;
                v50 = v8;
                goto L_b105;
            case 18:
                rbp = (uint32_t)v11;
                r12 = v3;
                goto L_b10;
            case 19:
                v60 = v1->f0x50_32;
                goto L_b22;
            case 20:
                goto L_b23;
            case 21:
                v61 = v1->f0x50_32;
                goto L_b29;
            case 22:
                rbp = local_74;
                goto L_b36;
            case 23:
                if ((uint32_t)v9 == 0) {
                    v9 = 0;
                    v7 = 23;
                    goto L_b165;
                }
                v62 = (void *)local_60;
                *(uint8_t *)v62 = v1->f0x48_8;
                local_60 = (uint64_t)v62 + 1;
                v7 = 18;
                v9 = (uint32_t)v9 - 1;
                continue;
            case 24:
                if (v1->f0x8_32 == 0) {
                    v7 = 26;
                    local_6c = 1;
                    goto L_b165;
                }
                if ((uint32_t)v10 < 32) {
                    for (;;) {
                        v63 = (uint32_t)v11 - 1;
                        if ((uint32_t)v11 == 0) {
                            v11 = 0;
                            v7 = 24;
                            goto L_b165;
                        }
                        rbp = (uint32_t)(v10 + 8);
                        v64 = (void *)v3 + 1;
                        v8 = (uint32_t)v8 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v10 & 0x1f));
                        if ((uint32_t)v10 < 24) {
                            v11 = v63;
                            v3 = v64;
                            v10 = rbp;
                        } else {
                            break;
                        }
                    }
                    v11 = v63;
                    v3 = v64;
                } else {
                    rbp = (uint32_t)v10;
                }
                v65 = local_74;
                v66 = (struct s_145532220_38 *)local_68;
                v67 = v65 - (uint32_t)v9;
                v66->f0x1c_32 = v66->f0x1c_32 + v67;
                v1->f0x1c_32 = v1->f0x1c_32 + v67;
                v68 = v1->f0x10_32;
                if (v65 == (uint32_t)v9) {
                    v69 = v1->f0x18_32;
                    r8 = v67;
                } else {
                    v70 = local_60;
                    v71 = v1->f0x18_32;
                    local_78 = v9;
                    v72 = (void *)(v70 - v67);
                    if (v68 != 0) {
                        v69 = sub_1407e0400(v71, v72, v67);
                    } else {
                        v69 = sub_1454d0400(v71, v72, v67);
                    }
                    v9 = local_78;
                    v1->f0x18_32 = v69;
                    v66->f0x4c_32 = v69;
                    r8 = __clobbered_r8;
                    r9 = (void *)__clobbered_r9;
                    r10 = (struct s_145532220_32 *)__clobbered_r10;
                    v2 = __clobbered_rdx;
                }
                v73 = v68 != 0;
                if ((v73 ? (uint32_t)v8 : bswap32((uint32_t)v8)) != (uint32_t)v69) goto break_1455337c9;
                rbp = (uint32_t)v9;
                if (v73) {
                    v10 = 0;
                    v8 = 0;
                    r12 = (struct s_145532220_32 *)(uint64_t)v68;
                    break;
                }
                local_6c = 1;
                v8 = 0;
                v10 = 0;
                v7 = 26;
                goto L_b154;
            case 25:
                if (v1->f0x8_32 == 0) {
                    v7 = 26;
                    local_6c = 1;
                    goto L_b165;
                }
                if (v1->f0x10_32 != 0) {
                    rbp = local_74;
                    if ((uint32_t)v10 > 31) goto L_b376;
                    break;
                }
                v7 = 26;
                local_6c = 1;
                goto L_b165;
            case 26:
                local_6c = 1;
                goto L_b165;
            case 27:
                local_6c = 0xfffffffd;
                goto L_b165;
            case 28:
                v1->f0x0_32 = 28;
                return __regs(  0xfffffffc,   xmm0);
            default:
                __unreachable();
            }
            v74 = (uint32_t)v10;
            for (;;) {
                v75 = (uint32_t)v11 - 1;
                if ((uint32_t)v11 == 0) {
                    v11 = 0;
                    v10 = (uint32_t)v74;
                    v7 = 25;
                    goto L_b154;
                }
                v10 = (uint32_t)(v74 + 8);
                v76 = (void *)v3 + 1;
                v8 = (uint32_t)v8 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v74 & 0x1f));
                if ((uint32_t)v74 < 24) {
                    v11 = v75;
                    v3 = v76;
                    v74 = v10;
                } else {
                    v3 = v76;
                    v11 = v75;
                    break;
                }
            }
        L_b376:
            local_74 = rbp;
            if ((uint32_t)v8 == v1->f0x1c_32) {
                local_6c = 1;
                v8 = 0;
                v10 = 0;
                v7 = 26;
                goto L_b165;
            }
            v77 = (uint64_t)"incorrect length check";
            *(uint64_u *)(local_68 + 32) = v77;
            v7 = 27;
            continue;
        L_b93:
            v78 = v52;
            v57 = v53;
            v79 = v52 + 1;
            v80 = v57 - v78;
            v81 = v78 << 1;
            v82 = 0;
            do {
                v9 = (uint32_t)v9;
                if (__builtin_expect(!!((uint32_t)v10 >= 3), 0)) {
                    v83 = v50;
                    goto continue_b95;
                }
                if ((uint32_t)v11 == 0) {
                    v7 = 16;
                    v9 = (uint32_t)v9;
                    v11 = 0;
                    v8 = v50;
                    goto L_b165;
                }
                v83 = (uint32_t)v50 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v10 & 0x1f));
                v10 = (uint32_t)v10 | 8;
                v11 = (uint32_t)v11 - 1;
                v3 = (void *)v3 + 1;
            continue_b95:
                v50 = v83 >> 3;
                v10 = (uint32_t)v10 - 3;
                v1->f0x7c_32 = v79 + v82;
                v84 = v82 + 1;
                *(uint16_u *)((void *)v1 + ((uint64_t)*(uint16_u *)(g_14618ae40 + (v81 + (v82 << 1))) << 1) + 136) = v83 & 7;
                v82 = v84;
            } while (v80 != v82);
            rbp = v9;
            r12 = (struct s_145532220_32 *)g_14618ae40;
        L_b99:
            v85 = (void *)v1 + 136;
            if ((uint32_t)v57 <= 18) {
                v86 = (uint32_t)v57;
                v87 = v86 + 1;
                v88 = (void *)g_14618ae40 + (v86 << 1);
                v89 = v87;
                for (;;) {
                    v87 = v87 + 1;
                    *(uint16_u *)(v85 + ((uint64_t)*(uint16_u *)v88 << 1)) = 0;
                    if (v89 != 19) {
                        v88 = v88 + 2;
                        v89 = v87;
                    } else {
                        break;
                    }
                }
                v1->f0x7c_32 = 19;
            }
            v90 = (void *)v1 + 1352;
            local_78 = v9;
            v1->f0x80_64 = (uint64_t)v90;
            v1->f0x58_64 = (uint64_t)v90;
            v91 = *(uint64_u *)&local_58[8];
            v1->f0x68_32 = 7;
            v92 = ((int32_t (*)(FD_ANYARGS))sub_145533f20)(0, v85, 19, (void *)v1 + 128, v91, (void *)v1 + 776,   &xmm0);
            if ((uint32_t)v92 != 0) {
                local_6c = v92;
                v93 = (uint64_t)"invalid code lengths set";
                v8 = v50;
                r9 = (void *)__clobbered_r9;
                r8 = __clobbered_r8;
                r10 = (struct s_145532220_32 *)__clobbered_r10;
                v2 = __clobbered_rdx;
                v9 = local_78;
                *(uint64_u *)(local_68 + 32) = v93;
                v7 = 27;
                continue;
            }
            v1->f0x7c_32 = 0;
            v58 = 0;
            v59 = 0;
        L_b105:
            v94 = v1->f0x74_32;
            r8 = (uint64_t)v1 + 136;
            v95 = v1->f0x78_32 + v94;
            local_70 = v94;
            if (__builtin_expect(!!((uint32_t)v58 >= v95), 0)) {
                rbp = (uint32_t)v11;
            } else {
                v96 = v1->f0x68_8;
                local_6c = v59;
                v97 = (void *)v1->f0x58_64;
                v98 = ~((uint32_t)0xffffffff << (v96 & 0x1f));
                do {
                    v99 = (uint32_t)v50 & v98;
                    v100 = *(uint8_t *)(v97 + (v99 << 2) + 1);
                    if ((uint32_t)v10 < v100) {
                        v101 = (uint32_t)v11;
                        v102 = v101;
                        v103 = v3;
                        v104 = v10;
                        for (;;) {
                            rbp = v102 - 1;
                            if (v102 == 0) {
                                v10 = (uint32_t)(v10 + (v11 << 3));
                                v7 = 17;
                                v3 = (void *)v3 + v101;
                                v11 = 0;
                                v8 = v50;
                                goto break_b205;
                            }
                            v105 = (void *)v103 + 1;
                            v106 = v104 + 8;
                            v107 = (uint32_t)v50 + ((uint32_t)v103->f0x0_8 << ((uint8_t)v104 & 0x1f));
                            v99 = v107 & v98;
                            v108 = *(uint8_t *)(v97 + (v99 << 2) + 1);
                            if (v106 >= v108) {
                                v109 = v106;
                                r10 = (struct s_145532220_32 *)(uint64_t)v108;
                                v50 = v107;
                                v3 = v105;
                                break;
                            }
                            v102 = rbp;
                            v103 = v105;
                            v104 = v106;
                            v50 = v107;
                        }
                    } else {
                        v109 = v10;
                        r10 = (struct s_145532220_32 *)(uint64_t)v100;
                        rbp = (uint32_t)v11;
                    }
                    v110 = *(uint16_u *)(v97 + (v99 << 2) + 2);
                    if (v110 > 15) {
                        if (v110 != 16) {
                            if (v110 != 17) {
                                v111 = (uint64_t)r10 + 7;
                                for (;;) {
                                    if (v109 >= v111) break;
                                    v112 = (uint32_t)rbp - 1;
                                    if ((uint32_t)rbp == 0) {
                                        v11 = 0;
                                        v8 = v50;
                                        v10 = v109;
                                        v7 = 17;
                                        goto break_b205;
                                    }
                                    rbp = v112;
                                    v50 = (uint32_t)v50 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v109 & 0x1f));
                                    v109 = v109 + 8;
                                    v3 = (void *)v3 + 1;
                                }
                                v113 = (uint32_t)v50 >> ((uint8_t)(uint64_t)r10 & 0x1f);
                                r9 = (void *)(uint64_t)(v109 - (uint32_t)(uint64_t)r10 - 7);
                                v114 = (v113 & 0x7f) + 11;
                                v50 = v113 >> 7;
                            } else {
                                v115 = (uint64_t)r10 + 3;
                                for (;;) {
                                    if (v109 >= v115) break;
                                    v116 = (uint32_t)rbp - 1;
                                    if ((uint32_t)rbp == 0) {
                                        v11 = 0;
                                        v8 = v50;
                                        v10 = v109;
                                        v7 = 17;
                                        goto break_b205;
                                    }
                                    rbp = v116;
                                    v50 = (uint32_t)v50 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v109 & 0x1f));
                                    v109 = v109 + 8;
                                    v3 = (void *)v3 + 1;
                                }
                                v117 = (uint32_t)v50 >> ((uint8_t)(uint64_t)r10 & 0x1f);
                                r9 = (void *)(uint64_t)(v109 - (uint32_t)(uint64_t)r10 - 3);
                                v114 = (v117 & 7) + 3;
                                v50 = v117 >> 3;
                            }
                            r10 = NULL;
                        } else {
                            v118 = (uint32_t)(uint64_t)&r10->f0x2_16;
                            for (;;) {
                                if (v109 >= v118) break;
                                v119 = (uint32_t)rbp - 1;
                                if ((uint32_t)rbp == 0) {
                                    v11 = 0;
                                    v8 = v50;
                                    v10 = v109;
                                    v7 = 17;
                                    goto break_b205;
                                }
                                rbp = v119;
                                v50 = (uint32_t)v50 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v109 & 0x1f));
                                v109 = v109 + 8;
                                v3 = (void *)v3 + 1;
                            }
                            v120 = (uint32_t)v50 >> ((uint8_t)(uint64_t)r10 & 0x1f);
                            v121 = v109 - (uint32_t)(uint64_t)r10;
                            if ((uint32_t)v58 == 0) {
                                v122 = (uint64_t)"invalid bit length repeat";
                                v123 = (struct s_145532220_46 *)local_68;
                                v7 = 27;
                                v10 = v121;
                                v11 = (uint32_t)rbp;
                                v8 = v120;
                                r9 = (void *)(uint64_t)v121;
                                v2 = v98;
                                v123->f0x20_64 = v122;
                                v9 = local_78;
                                r12 = v3;
                                goto continue_b7;
                            }
                            r9 = (void *)(uint64_t)(v121 - 2);
                            v114 = (v120 & 3) + 3;
                            r10 = (struct s_145532220_32 *)(uint64_t)*(uint16_u *)(r8 + ((uint64_t)(uint32_t)(v58 - 1) << 1));
                            v50 = v120 >> 2;
                        }
                        v10 = (uint32_t)(uint64_t)r9;
                        if ((uint32_t)(v114 + v58) > v95) {
                            v124 = (uint64_t)"invalid bit length repeat";
                            v2 = v98;
                            v125 = (struct s_145532220_46 *)local_68;
                            v7 = 27;
                            v11 = (uint32_t)rbp;
                            v125->f0x20_64 = v124;
                            v8 = v50;
                            goto L_b342;
                        }
                        for (;;) {
                            v126 = (uint32_t)v58 + 1;
                            *(uint16_u *)(r8 + ((uint64_t)(uint32_t)v58 << 1)) = (uint16_t)(uint64_t)r10;
                            if (__builtin_expect(!!((uint32_t)v114 != 1), 0)) {
                                v58 = v126;
                                v114 = (uint32_t)v114 - 1;
                            } else {
                                break;
                            }
                        }
                        v1->f0x7c_32 = v126;
                        v58 = v126;
                    } else {
                        for (;;) {
                            if (v109 >= (uint32_t)(uint64_t)r10) break;
                            v127 = (uint32_t)rbp - 1;
                            if ((uint32_t)rbp == 0) {
                                v11 = 0;
                                v8 = v50;
                                v10 = v109;
                                v7 = 17;
                                goto break_b205;
                            }
                            v50 = (uint32_t)v50 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v109 & 0x1f));
                            rbp = v127;
                            v3 = (void *)v3 + 1;
                            v109 = v109 + 8;
                        }
                        v128 = v58 + 1;
                        v1->f0x7c_32 = v128;
                        *(uint16_u *)((void *)v1 + ((uint64_t)(uint32_t)v58 << 1) + 136) = v110;
                        v58 = v128;
                        v50 = (uint32_t)v50 >> ((uint8_t)(uint64_t)r10 & 0x1f);
                        v10 = v109 - (uint32_t)(uint64_t)r10;
                    }
                    v11 = (uint32_t)rbp;
                } while ((uint32_t)v58 < v95);
            }
            v129 = (void *)v1 + 1352;
            v130 = local_70;
            v131 = (void *)v1 + 776;
            v1->f0x80_64 = (uint64_t)v129;
            v1->f0x58_64 = (uint64_t)v129;
            v132 = *(uint64_u *)&local_58[8];
            v1->f0x68_32 = 9;
            v133 = ((int32_t (*)(FD_ANYARGS))sub_145533f20)(1, r8, v130, (void *)v1 + 128, v132, v131,   &xmm0);
            if ((uint32_t)v133 == 0) {
                v1->f0x60_64 = v1->f0x80_64;
                v1->f0x6c_32 = 6;
                v134 = ((int32_t (*)(FD_ANYARGS))sub_145533f20)(2, r8 + ((uint64_t)v1->f0x74_32 << 1), v1->f0x78_32, (void *)v1 + 128, *(uint64_u *)&local_58[16], v131,   &xmm0);
                local_6c = 0;
                if ((uint32_t)v134 == 0) {
                    v9 = local_78;
                    r12 = v3;
                    v8 = v50;
                    r8 = __clobbered_r8;
                    goto L_b10;
                }
                v2 = local_68;
                local_6c = v134;
                *(ptr_u *)(v2 + 32) = "invalid distances set";
                v7 = 27;
                v11 = (uint32_t)rbp;
                v8 = v50;
                r9 = (void *)__clobbered_r9;
                r8 = __clobbered_r8;
                r10 = (struct s_145532220_32 *)__clobbered_r10;
                v9 = local_78;
                r12 = v3;
                continue;
            }
            local_6c = v133;
            v135 = (uint64_t)"invalid literal/lengths set";
            r9 = (void *)__clobbered_r9;
            r8 = __clobbered_r8;
            r10 = (struct s_145532220_32 *)__clobbered_r10;
            v2 = __clobbered_rdx;
            v136 = (struct s_145532220_46 *)local_68;
            v7 = 27;
            v11 = (uint32_t)rbp;
            v136->f0x20_64 = v135;
            v8 = v50;
        L_b342:
            v9 = local_78;
            r12 = v3;
            continue;
        L_b10:
            if ((uint32_t)rbp >= 6) {
                if ((uint32_t)v9 > 257) {
                    v137 = (struct s_145532220_34 *)local_68;
                    v138 = local_74;
                    v137->f0x10_64 = local_60;
                    v137->f0x18_32 = v9;
                    v137->f0x0_64 = (uint64_t)r12;
                    v137->f0x8_32 = rbp;
                    v1->f0x40_32 = v8;
                    v1->f0x44_32 = v10;
                    v1->f0x0_32 = 18;
                    sub_1455339f0(v137, v138);
                    v7 = v1->f0x0_32;
                    v8 = v1->f0x40_32;
                    v9 = v137->f0x18_32;
                    v3 = (struct s_145532220_32 *)v137->f0x0_64;
                    v11 = v137->f0x8_32;
                    v10 = v1->f0x44_32;
                    local_60 = v137->f0x10_64;
                    r9 = (void *)__clobbered_r9;
                    r8 = __clobbered_r8;
                    r10 = (struct s_145532220_32 *)__clobbered_r10;
                    v2 = __clobbered_rdx;
                    continue;
                }
            }
            v139 = v1->f0x68_8;
            v140 = (void *)v1->f0x58_64;
            r10 = v140 + ((uint64_t)(v139 > 31 ? (uint32_t)v8 : (uint32_t)v8 & (shl32(1, v139) - 1)) << 2);
            v141 = *(uint8_t *)((void *)r10 + 1);
            r8 = (r8 & 0xffffffffffffff00) | v141;
            if (__builtin_expect(!!((uint32_t)v10 >= v141), 1)) {
                v2 = v141;
                v142 = (uint32_t)v10;
                v11 = (uint32_t)rbp;
                v3 = r12;
            } else {
                v143 = (uint32_t)rbp;
                v144 = ~((uint32_t)0xffffffff << (v139 & 0x1f));
                v145 = v143;
                v146 = r12;
                v147 = v10;
                for (;;) {
                    v11 = v145 - 1;
                    if (v145 == 0) {
                        v3 = (void *)r12 + v143;
                        v11 = 0;
                        v10 = (uint32_t)(v10 + (rbp << 3));
                        v7 = 18;
                        goto L_b165;
                    }
                    v3 = (void *)v146 + 1;
                    v148 = v147 + 8;
                    v149 = (uint32_t)v8 + ((uint32_t)v146->f0x0_8 << ((uint8_t)v147 & 0x1f));
                    r10 = v140 + ((uint64_t)(v149 & v144) << 2);
                    v150 = *(uint8_t *)((void *)r10 + 1);
                    r8 = (r8 & 0xffffffffffffff00) | v150;
                    if (v148 < v150) {
                        v145 = v11;
                        v146 = v3;
                        v147 = v148;
                        v8 = v149;
                    } else {
                        v2 = v150;
                        v8 = v149;
                        v142 = v148;
                        break;
                    }
                }
            }
            v9 = (uint32_t)v9;
            v151 = r10->f0x2_16;
            v152 = r10->f0x0_8;
            if (__builtin_expect(!!(v152 != 0), 1)) {
                if (v152 > 15) {
                    v153 = v151;
                    r9 = (void *)(uint64_t)v152;
                } else {
                    v154 = v152 + (uint32_t)v2;
                    v155 = (uint8_t)v2 & 0x1f;
                    r12 = v140 + ((uint64_t)(lshr32((uint8_t)v154 > 31 ? (uint32_t)v8 : (uint32_t)v8 & (shl32(1, (uint8_t)v154) - 1), v155) + v151) << 2);
                    r8 = *(uint8_t *)((void *)r12 + 1);
                    if (__builtin_expect(!!((uint32_t)(v2 + r8) > (uint32_t)v142), 0)) {
                        v156 = (uint32_t)v11;
                        local_70 = ~((uint32_t)0xffffffff << ((uint8_t)v154 & 0x1f));
                        v157 = v156;
                        v158 = v3;
                        v159 = v142;
                        for (;;) {
                            v160 = v157 - 1;
                            if (v157 == 0) {
                                v3 = (void *)v3 + v156;
                                v10 = (uint32_t)(v142 + (v11 << 3));
                                v7 = 18;
                                v9 = (uint32_t)v9;
                                v11 = 0;
                                goto L_b165;
                            }
                            v161 = (void *)v158 + 1;
                            v162 = v159 + 8;
                            v163 = (uint32_t)v8 + ((uint32_t)v158->f0x0_8 << ((uint8_t)v159 & 0x1f));
                            r12 = v140 + ((uint64_t)(lshr32(v163 & local_70, v155) + v151) << 2);
                            v164 = *(uint8_t *)((void *)r12 + 1);
                            if (v164 + (uint32_t)v2 <= v162) {
                                v165 = v160;
                                v166 = v162;
                                v8 = v163;
                                v167 = v160;
                                v3 = v161;
                                r8 = v164;
                                break;
                            }
                            v157 = v160;
                            v158 = v161;
                            v159 = v162;
                            v8 = v163;
                        }
                    } else {
                        v165 = v154;
                        v166 = v142;
                        v167 = v11;
                    }
                    v142 = v166 - (uint32_t)v2;
                    v153 = r12->f0x2_16;
                    v8 = lshr32((uint32_t)v8, v155);
                    r9 = (void *)((v165 & 0xffffffffffffff00) | r12->f0x0_8);
                    v11 = v167;
                    r10 = v3;
                }
            } else {
                v153 = v151;
                r9 = NULL;
            }
            v8 = (uint32_t)v8 >> ((uint8_t)r8 & 0x1f);
            v10 = (uint32_t)v142 - (uint8_t)r8;
            v1->f0x48_32 = v153;
            if ((uint8_t)(uint64_t)r9 == 0) {
                v7 = 23;
                rbp = v9;
                continue;
            }
            if (((uint8_t)(uint64_t)r9 & 0x20) != 0) {
                v7 = 11;
                rbp = v9;
                continue;
            }
            if (__builtin_expect(!!(((uint8_t)(uint64_t)r9 & 0x40) != 0), 1)) {
                v168 = (uint64_t)"invalid literal/length code";
                rbp = v9;
                *(uint64_u *)(local_68 + 32) = v168;
                v7 = 27;
                continue;
            }
            v169 = (uint32_t)(uint8_t)(uint64_t)r9 & 0xf;
            v1->f0x50_32 = v169;
            v60 = v169;
        L_b22:
            if (__builtin_expect(!!(v60 != 0), 0)) {
                if ((uint32_t)v10 < v60) {
                    v170 = (uint32_t)v11;
                    v171 = v170;
                    v172 = v3;
                    v173 = v10;
                    for (;;) {
                        v174 = v171 - 1;
                        if (v171 == 0) {
                            v3 = (void *)v3 + v170;
                            v10 = (uint32_t)(v10 + (v11 << 3));
                            v7 = 19;
                            v11 = 0;
                            goto L_b165;
                        }
                        v175 = (void *)v172 + 1;
                        v176 = v173 + 8;
                        v8 = (uint32_t)v8 + ((uint32_t)v172->f0x0_8 << ((uint8_t)v173 & 0x1f));
                        if (v176 >= v60) {
                            v177 = v176;
                            v3 = v175;
                            break;
                        }
                        v171 = v174;
                        v172 = v175;
                        v173 = v176;
                    }
                } else {
                    v177 = v10;
                    v174 = v11;
                }
                v1->f0x48_32 = v1->f0x48_32 + ((uint8_t)v60 > 31 ? (uint32_t)v8 : (uint32_t)v8 & (shl32(1, (uint8_t)v60) - 1));
                v8 = (uint32_t)v8 >> ((uint8_t)v60 & 0x1f);
                v10 = v177 - v60;
                v11 = v174;
            }
        L_b23:
            v178 = v1->f0x6c_8;
            v2 = v1->f0x60_64;
            local_78 = v9;
            r12 = (struct s_145532220_32 *)(v2 + ((uint64_t)(v178 > 31 ? (uint32_t)v8 : (uint32_t)v8 & (shl32(1, v178) - 1)) << 2));
            v179 = *(uint8_t *)((void *)r12 + 1);
            r10 = (struct s_145532220_32 *)(((uint64_t)r10 & 0xffffffffffffff00) | v179);
            if ((uint32_t)v10 < v179) {
                v180 = (uint32_t)v11;
                v181 = ~((uint32_t)0xffffffff << (v178 & 0x1f));
                v182 = v180;
                v183 = v3;
                v184 = v10;
                for (;;) {
                    r8 = v182 - 1;
                    if (v182 == 0) {
                        v10 = (uint32_t)(v10 + (v11 << 3));
                        v7 = 20;
                        v3 = (void *)v3 + v180;
                        v11 = 0;
                        goto break_b205;
                    }
                    v185 = (void *)v183 + 1;
                    v186 = v184 + 8;
                    v187 = (uint32_t)v8 + ((uint32_t)v183->f0x0_8 << ((uint8_t)v184 & 0x1f));
                    r12 = (struct s_145532220_32 *)(v2 + ((uint64_t)(v187 & v181) << 2));
                    v188 = *(uint8_t *)((void *)r12 + 1);
                    r10 = (struct s_145532220_32 *)(((uint64_t)r10 & 0xffffffffffffff00) | v188);
                    if (v186 >= v188) {
                        v3 = v185;
                        r9 = (void *)(uint64_t)v188;
                        v8 = v187;
                        v189 = v186;
                        break;
                    }
                    v182 = r8;
                    v183 = v185;
                    v184 = v186;
                    v8 = v187;
                }
            } else {
                r8 = (uint32_t)v11;
                r9 = (void *)(uint64_t)v179;
                v189 = (uint32_t)v10;
            }
            v190 = r12->f0x2_16;
            v191 = r12->f0x0_8;
            if (v191 < 16) {
                v192 = v191 + (uint32_t)(uint64_t)r9;
                v193 = (uint8_t)(uint64_t)r9 & 0x1f;
                r12 = (struct s_145532220_32 *)(v2 + ((uint64_t)(lshr32((uint8_t)v192 > 31 ? (uint32_t)v8 : (uint32_t)v8 & (shl32(1, (uint8_t)v192) - 1), v193) + v190) << 2));
                r10 = (struct s_145532220_32 *)(uint64_t)*(uint8_t *)((void *)r12 + 1);
                if ((uint32_t)((uint64_t)r9 + (uint64_t)r10) > (uint32_t)v189) {
                    v194 = (uint32_t)r8;
                    v195 = ~((uint32_t)0xffffffff << ((uint8_t)v192 & 0x1f));
                    v196 = v194;
                    v197 = v3;
                    v198 = v189;
                    for (;;) {
                        v11 = v196 - 1;
                        if (v196 == 0) {
                            v3 = (void *)v3 + v194;
                            v11 = 0;
                            v10 = (uint32_t)(v189 + (r8 << 3));
                            v7 = 20;
                            goto break_b205;
                        }
                        v199 = (void *)v197 + 1;
                        v200 = v198 + 8;
                        v201 = (uint32_t)v8 + ((uint32_t)v197->f0x0_8 << ((uint8_t)v198 & 0x1f));
                        r12 = (struct s_145532220_32 *)(v2 + ((uint64_t)(lshr32(v201 & v195, v193) + v190) << 2));
                        v202 = *(uint8_t *)((void *)r12 + 1);
                        if (v202 + (uint32_t)(uint64_t)r9 <= v200) {
                            v203 = v195;
                            v204 = v200;
                            v8 = v201;
                            r10 = (struct s_145532220_32 *)(uint64_t)v202;
                            v3 = v199;
                            break;
                        }
                        v196 = v11;
                        v197 = v199;
                        v198 = v200;
                        v8 = v201;
                    }
                } else {
                    v203 = v192;
                    v204 = v189;
                    v11 = (uint32_t)r8;
                }
                v189 = v204 - (uint32_t)(uint64_t)r9;
                v8 = lshr32((uint32_t)v8, v193);
                rbp = (v203 & 0xffffffffffffff00) | r12->f0x0_8;
                v205 = r12->f0x2_16;
            } else {
                rbp = v191;
                v205 = v190;
                v11 = (uint32_t)r8;
            }
            v8 = (uint32_t)v8 >> ((uint8_t)(uint64_t)r10 & 0x1f);
            v10 = (uint32_t)v189 - (uint8_t)(uint64_t)r10;
            if (((uint8_t)rbp & 0x40) != 0) {
                v206 = (uint64_t)"invalid distance code";
                v9 = local_78;
                *(uint64_u *)(local_68 + 32) = v206;
                v7 = 27;
                continue;
            }
            v9 = local_78;
            v207 = (uint32_t)(uint8_t)rbp & 0xf;
            v1->f0x4c_32 = v205;
            v1->f0x50_32 = v207;
            v61 = v207;
        L_b29:
            v208 = local_74;
            if (v61 == 0) {
                r9 = (void *)(uint64_t)v1->f0x4c_32;
                v209 = v3;
            } else {
                if ((uint32_t)v10 >= v61) {
                    v210 = v10;
                    r8 = (uint32_t)v11;
                    v209 = v3;
                } else {
                    v211 = (uint32_t)v11;
                    v212 = v211;
                    v213 = v3;
                    v214 = v10;
                    do {
                        r8 = v212 - 1;
                        if (v212 == 0) {
                            v3 = (void *)v3 + v211;
                            v10 = (uint32_t)(v10 + (v11 << 3));
                            v7 = 21;
                            rbp = v208;
                            v11 = 0;
                            goto L_b154;
                        }
                        v209 = (void *)v213 + 1;
                        v215 = v214 + 8;
                        v8 = (uint32_t)v8 + ((uint32_t)v213->f0x0_8 << ((uint8_t)v214 & 0x1f));
                        v212 = r8;
                        v213 = v209;
                        v214 = v215;
                    } while (v214 < v61);
                    v210 = v215;
                }
                v216 = ((uint8_t)v61 > 31 ? (uint32_t)v8 : (uint32_t)v8 & (shl32(1, (uint8_t)v61) - 1)) + v1->f0x4c_32;
                v10 = v210 - v61;
                v1->f0x4c_32 = v216;
                r9 = (void *)(uint64_t)v216;
                v11 = (uint32_t)r8;
                v8 = (uint32_t)v8 >> ((uint8_t)v61 & 0x1f);
                v2 = v10;
            }
            if ((uint32_t)(uint64_t)r9 > v208 - (uint32_t)v9 + v1->f0x30_32) {
                v217 = (uint64_t)"invalid distance too far back";
                v3 = v209;
                rbp = v208;
                *(uint64_u *)(local_68 + 32) = v217;
                v7 = 27;
                continue;
            }
            rbp = v208;
            v3 = v209;
        L_b36:
            if ((uint32_t)v9 == 0) {
                v9 = 0;
                v7 = 22;
                goto L_b154;
            }
            v218 = v1->f0x4c_32;
            v219 = (uint32_t)rbp - (uint32_t)v9;
            if (v218 > v219) {
                v220 = v1->f0x34_32;
                v221 = (void *)local_60;
                v222 = v218 - v219;
                v223 = v222 - v220;
                if (v222 > v220) {
                    v224 = v1->f0x2c_32 - v223;
                    v225 = v223;
                } else {
                    v224 = v220 - v222;
                    v225 = v222;
                }
                v226 = v1->f0x48_32;
                v227 = v225 >= v226 ? v226 : v225;
                v228 = v226;
                v229 = (void *)(v224 + v1->f0x38_64);
            } else {
                v221 = (void *)local_60;
                v227 = v1->f0x48_32;
                v228 = v227;
                v229 = v221 - v218;
            }
            v230 = v227 < (uint32_t)v9;
            v231 = v230 ? v227 : (uint32_t)v9;
            v1->f0x48_32 = v228 - v231;
            v232 = v230 ? (uint64_t)v227 : (uint64_t)(uint32_t)v9;
            r8 = 0;
            for (;;) {
                v233 = v221 + r8;
                *(uint8_t *)v233 = *(uint8_t *)(v229 + r8);
                r9 = (void *)(r8 + 1);
                if (v232 != (uint32_t)(uint64_t)r9) {
                    r8 = (uint64_t)r9;
                } else {
                    break;
                }
            }
            v234 = v1->f0x48_32;
            r10 = v233 + 1;
            local_60 = (uint64_t)r10;
            v7 = ((uint64_t)(v234 != 0) << 2) + 18;
            v9 = (uint32_t)v9 - v231;
            v2 = v231;
            rbp = v219;
            continue;
        L_b77:
            if ((uint32_t)rbp == 0) {
                v7 = 11;
                continue;
            }
            v235 = (uint32_t)rbp >= (uint32_t)v11 ? (uint32_t)v11 : (uint32_t)rbp;
            v236 = v235 >= (uint32_t)v9 ? (uint32_t)v9 : v235;
            if (v236 == 0) {
                v7 = 14;
                goto L_b165;
            }
            v237 = (void *)local_60;
            local_78 = v9;
            memcpy(v237, v3, v236);
            v238 = local_78;
            v1->f0x48_32 = v1->f0x48_32 - v236;
            r12 = v237 + v236;
            local_60 = (uint64_t)r12;
            v7 = 14;
            v11 = (uint32_t)v11 - v236;
            v3 = (void *)v3 + v236;
            v9 = v238 - v236;
            r9 = (void *)__clobbered_r9;
            r8 = __clobbered_r8;
            r10 = (struct s_145532220_32 *)__clobbered_r10;
            v2 = __clobbered_rdx;
            rbp = v236;
            xmm0 = __clobbered_xmm0;
            continue;
        L_b302:
            if (__builtin_expect(!!(v1->f0xc_32 == 0), 0)) {
                v239 = (struct s_145532220_45 *)local_68;
                v239->f0x10_64 = local_60;
                v239->f0x18_32 = rbp;
                v239->f0x0_64 = (uint64_t)v3;
                v239->f0x8_32 = v11;
                v1->f0x40_32 = v8;
                v1->f0x44_32 = v10;
                v1->f0x0_32 = 10;
                return __regs(  2,   xmm0);
            }
            v240 = sub_1454d0400(0, 0, 0);
            v241 = (struct s_145532220_40 *)local_68;
            v1->f0x18_32 = v240;
            v241->f0x4c_32 = v240;
            v2 = __clobbered_rdx;
            r8 = __clobbered_r8;
            r9 = (void *)__clobbered_r9;
            r10 = (struct s_145532220_32 *)__clobbered_r10;
            v9 = (uint32_t)rbp;
            v7 = 11;
        L_b66:
            if (v1->f0x4_32 != 0) {
                v7 = 24;
                v8 = (uint32_t)v8 >> ((uint8_t)v10 & 7);
                v10 = (uint32_t)v10 & 0xfffffff8;
                continue;
            }
            if ((uint32_t)v10 <= 2) {
                if ((uint32_t)v11 == 0) {
                    v11 = 0;
                    goto L_b165;
                }
                v8 = ((uint32_t)v3->f0x0_8 << ((uint8_t)v10 & 0x1f)) + (uint32_t)v8;
                v10 = (uint32_t)v10 | 8;
                v11 = (uint32_t)v11 - 1;
                v3 = (void *)v3 + 1;
            }
            v1->f0x4_32 = (uint32_t)v8 & 1;
            v242 = ((uint32_t)v8 >> 1) & 3;
            v243 = *(int32_u *)(g_14674c378 + (v242 << 2)) + (uint64_t)g_14674c378;
            switch (v242) {
            case 0:
                v7 = 13;
                break;
            case 1:
                v1->f0x0_32 = v7;
                v9 = (uint32_t)v9;
                sub_14184ebe0(v1);
                v7 = 18;
                r8 = __clobbered_r8;
                v2 = __clobbered_rdx;
                rbp = v9;
                break;
            case 2:
                v7 = 15;
                break;
            case 3:
                *(ptr_u *)(local_68 + 32) = "invalid block type";
                v7 = 27;
                break;
            default:
                __indirect_jump(__undef64(),   v243,   g_14674c378,   v2,   v8,   rbp,   v10,   v1,   r8,   r9,   r10,   v9,   r12,   v7,   v11,   v3);
            }
            v10 = (uint32_t)v10 - 3;
            v8 = (uint32_t)v8 >> 3;
            continue;
            for (;;) {
            L_b221:
                v244 = (uint32_t)v11 - 1;
                if (__builtin_expect(!!((uint32_t)v11 == 0), 0)) {
                    v11 = 0;
                    v7 = 2;
                    goto break_b205;
                }
                v245 = (void *)v3 + 1;
                v8 = (uint32_t)v8 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v10 & 0x1f));
                if ((uint32_t)v10 < 24) {
                    v11 = v244;
                    v3 = v245;
                    v10 = (uint32_t)(v10 + 8);
                } else {
                    v11 = v244;
                    v3 = v245;
                    break;
                }
            }
        L_b223:
            v246 = (struct s_145532220_35 *)v1->f0x20_64;
            if (v246 != NULL) {
                v246->f0x4_32 = v8;
            }
            if ((v1->f0x11_8 & 2) == 0) {
                v10 = 0;
                v8 = 0;
            } else {
                *(uint32_u *)local_58 = v8;
                v1->f0x18_32 = (uint32_t)sub_1407e0400(v1->f0x18_32, local_58, 4);
                r9 = (void *)__clobbered_r9;
                r8 = __clobbered_r8;
                r10 = (struct s_145532220_32 *)__clobbered_r10;
                v10 = 0;
                v8 = 0;
            }
            for (;;) {
            L_b228:
                v247 = (uint32_t)v11 - 1;
                if ((uint32_t)v11 == 0) {
                    v11 = 0;
                    v7 = 3;
                    goto break_b205;
                }
                v248 = (void *)v3 + 1;
                v8 = (uint32_t)v8 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v10 & 0x1f));
                if ((uint32_t)v10 < 8) {
                    v11 = v247;
                    v3 = v248;
                    v10 = (uint32_t)(v10 + 8);
                } else {
                    v11 = v247;
                    v3 = v248;
                    break;
                }
            }
        L_b230:
            v249 = (struct s_145532220_35 *)v1->f0x20_64;
            if (v249 != NULL) {
                v249->f0x8_32 = (uint8_t)v8;
                v249->f0xc_32 = (uint32_t)v8 >> 8;
            }
            v250 = v1->f0x10_32;
            local_70 = v250;
            if (__builtin_expect(!!((v250 >> 9) & 1), 1)) {
                *(uint16_u *)local_58 = v8;
                v1->f0x18_32 = (uint32_t)sub_1407e0400(v1->f0x18_32, local_58, 2);
                r9 = (void *)__clobbered_r9;
                r8 = __clobbered_r8;
                r10 = (struct s_145532220_32 *)__clobbered_r10;
                v10 = 0;
                v8 = 0;
            } else {
                v10 = 0;
                v8 = 0;
            }
        L_b235:
            if (!((local_70 >> 10) & 1)) {
                v251 = (struct s_145532220_35 *)v1->f0x20_64;
                if (v251 == NULL) {
                    v1->f0x48_32 = 0;
                    goto L_b255;
                }
                v251->f0x10_64 = 0;
                v1->f0x48_32 = 0;
                goto L_b255;
            }
            if ((uint32_t)v10 <= 15) {
                for (;;) {
                    v252 = (uint32_t)v11 - 1;
                    if ((uint32_t)v11 == 0) {
                        v11 = 0;
                        v7 = 4;
                        goto break_b205;
                    }
                    v253 = (void *)v3 + 1;
                    v8 = (uint32_t)v8 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v10 & 0x1f));
                    if ((uint32_t)v10 < 8) {
                        v11 = v252;
                        v3 = v253;
                        v10 = (uint32_t)(v10 + 8);
                    } else {
                        v11 = v252;
                        v3 = v253;
                        break;
                    }
                }
            }
            v1->f0x48_32 = v8;
            v254 = (struct s_145532220_35 *)v1->f0x20_64;
            if (v254 != NULL) {
                v254->f0x18_32 = v8;
            }
            if (__builtin_expect(!!((local_70 >> 9) & 1), 1)) {
                *(uint16_u *)local_58 = v8;
                v1->f0x18_32 = (uint32_t)sub_1407e0400(v1->f0x18_32, local_58, 2);
                r9 = (void *)__clobbered_r9;
                r8 = __clobbered_r8;
                r10 = (struct s_145532220_32 *)__clobbered_r10;
                v33 = v8;
                v10 = 0;
                v8 = 0;
            } else {
                v33 = v8;
                v10 = 0;
                v8 = 0;
            }
        L_b246:
            v255 = v33 < (uint32_t)v11 ? v33 : (uint32_t)v11;
            if (v255 != 0) {
                v256 = (struct s_145532220_35 *)v1->f0x20_64;
                if (v256 != NULL) {
                    v257 = (void *)v256->f0x10_64;
                    if (v257 != NULL) {
                        v258 = v256->f0x1c_32;
                        v259 = v256->f0x18_32 - v33;
                        memcpy(v257 + v259, v3, v259 + v255 <= v258 ? v255 : v258 - v259);
                        local_70 = v1->f0x10_32;
                        r9 = (void *)__clobbered_r9;
                        r8 = __clobbered_r8;
                        xmm0 = __clobbered_xmm0;
                        r10 = (struct s_145532220_32 *)__clobbered_r10;
                    }
                }
                if ((local_70 >> 9) & 1) {
                    v1->f0x18_32 = (uint32_t)sub_1407e0400(v1->f0x18_32, v3, v255);
                    r9 = (void *)__clobbered_r9;
                    r8 = __clobbered_r8;
                    r10 = (struct s_145532220_32 *)__clobbered_r10;
                }
                v260 = v1->f0x48_32 - v255;
                v1->f0x48_32 = v260;
                v33 = v260;
                v11 = (uint32_t)v11 - v255;
                v3 = (void *)v3 + v255;
            }
            if (v33 != 0) {
                v7 = 5;
                goto break_b205;
            }
            v1->f0x48_32 = 0;
        L_b255:
            if ((local_70 >> 11) & 1) {
                if ((uint32_t)v11 == 0) {
                    v7 = 6;
                    v11 = 0;
                    goto break_b205;
                }
                rbp = 0;
                do {
                    v261 = *(uint8_t *)((void *)v3 + rbp);
                    r12 = (struct s_145532220_32 *)(((uint64_t)r12 & 0xffffffffffffff00) | v261);
                    v262 = (struct s_145532220_35 *)v1->f0x20_64;
                    if (v262 == NULL) goto continue_b264;
                    v263 = (void *)v262->f0x20_64;
                    if (v263 == NULL) goto continue_b264;
                    v264 = v1->f0x48_32;
                    if (v264 >= v262->f0x28_32) {
                        r8 = v264;
                    } else {
                        v1->f0x48_32 = v264 + 1;
                        *(uint8_t *)(v263 + v264) = v261;
                        r8 = v264;
                    }
                continue_b264:
                    rbp = rbp + 1;
                } while (v261 != 0 && rbp < (uint32_t)v11);
                v265 = v1->f0x10_32;
                local_70 = v265;
                if ((v265 >> 9) & 1) {
                    v1->f0x18_32 = (uint32_t)sub_1407e0400(v1->f0x18_32, v3, (uint32_t)rbp);
                    r9 = (void *)__clobbered_r9;
                    r8 = __clobbered_r8;
                    r10 = (struct s_145532220_32 *)__clobbered_r10;
                }
                v11 = (uint32_t)v11 - (uint32_t)rbp;
                v3 = (void *)v3 + (uint32_t)rbp;
                if (v261 != 0) {
                    v7 = 6;
                    goto break_b205;
                }
                v1->f0x48_32 = 0;
            } else {
                v266 = (struct s_145532220_35 *)v1->f0x20_64;
                if (v266 == NULL) {
                    v1->f0x48_32 = 0;
                } else {
                    v266->f0x20_64 = 0;
                    v1->f0x48_32 = 0;
                }
            }
        L_b270:
            if ((local_70 >> 12) & 1) {
                if (__builtin_expect(!!((uint32_t)v11 == 0), 1)) {
                    v7 = 7;
                    v11 = 0;
                    goto break_b205;
                }
                r12 = NULL;
                do {
                    v267 = *(uint8_t *)((void *)v3 + (uint64_t)r12);
                    rbp = (rbp & 0xffffffffffffff00) | v267;
                    v268 = (struct s_145532220_35 *)v1->f0x20_64;
                    if (v268 == NULL) goto continue_b279;
                    v269 = (void *)v268->f0x30_64;
                    if (v269 == NULL) goto continue_b279;
                    v270 = v1->f0x48_32;
                    if (v270 >= v268->f0x38_32) {
                        r8 = v270;
                    } else {
                        v1->f0x48_32 = v270 + 1;
                        *(uint8_t *)(v269 + v270) = v267;
                        r8 = v270;
                    }
                continue_b279:
                    r12 = (void *)r12 + 1;
                } while (v267 != 0 && (uint64_t)r12 < (uint32_t)v11);
                if ((v1->f0x11_8 & 2) != 0) {
                    v1->f0x18_32 = (uint32_t)sub_1407e0400(v1->f0x18_32, v3, (uint32_t)(uint64_t)r12);
                    r8 = __clobbered_r8;
                    r9 = (void *)__clobbered_r9;
                    r10 = (struct s_145532220_32 *)__clobbered_r10;
                }
                v11 = (uint32_t)v11 - (uint32_t)(uint64_t)r12;
                v3 = (void *)v3 + (uint32_t)(uint64_t)r12;
                if (v267 != 0) {
                    v7 = 7;
                    goto break_b205;
                }
            } else {
                v271 = (struct s_145532220_35 *)v1->f0x20_64;
                if (v271 != NULL) {
                    v271->f0x30_64 = 0;
                }
            }
        L_b284:
            v272 = v1->f0x10_32;
            if ((v272 >> 9) & 1) {
                if ((uint32_t)v10 > 15) {
                    v273 = (uint32_t)v10;
                } else {
                    for (;;) {
                        v274 = (uint32_t)v11 - 1;
                        if ((uint32_t)v11 == 0) {
                            v11 = 0;
                            v7 = 8;
                            goto break_b205;
                        }
                        v275 = (void *)v3 + 1;
                        v8 = (uint32_t)v8 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v10 & 0x1f));
                        v273 = (uint32_t)(v10 + 8);
                        if ((uint32_t)v10 < 8) {
                            v11 = v274;
                            v3 = v275;
                            v10 = v273;
                        } else {
                            break;
                        }
                    }
                    v11 = v274;
                    v3 = v275;
                }
                if ((uint32_t)v8 != v1->f0x18_16) {
                    v2 = local_68;
                    v9 = local_78;
                    *(ptr_u *)(v2 + 32) = "header crc mismatch";
                    v7 = 27;
                    v10 = (uint32_t)v273;
                    continue;
                }
                v10 = 0;
                v8 = 0;
            }
            v276 = (struct s_145532220_35 *)v1->f0x20_64;
            if (v276 != NULL) {
                v276->f0x3c_32 = (v272 >> 9) & 1;
                v276->f0x40_32 = 1;
            }
            v277 = sub_1407e0400(0, 0, 0);
            v278 = (struct s_145532220_39 *)local_68;
            v9 = local_78;
            v1->f0x18_32 = v277;
            v278->f0x4c_32 = v277;
            v7 = 11;
            r9 = (void *)__clobbered_r9;
            r8 = __clobbered_r8;
            r10 = (struct s_145532220_32 *)__clobbered_r10;
            v2 = __clobbered_rdx;
        }
    break_1455337c9:
        *(ptr_u *)(local_68 + 32) = "incorrect data check";
        v7 = 27;
        v10 = (uint32_t)rbp;
        r12 = (struct s_145532220_32 *)(uint64_t)v68;
    }
break_b205:
    v9 = local_78;
L_b165:
    rbp = local_74;
L_b154:
    v279 = (struct s_145532220_37 *)local_68;
    v279->f0x10_64 = local_60;
    v279->f0x18_32 = v9;
    v279->f0x0_64 = (uint64_t)v3;
    v279->f0x8_32 = v11;
    v1->f0x40_32 = v8;
    v1->f0x44_32 = v10;
    v1->f0x0_32 = v7;
    if (v1->f0x2c_32 == 0) {
        if ((uint32_t)v7 > 23) goto L_b157;
        if ((uint32_t)rbp == (uint32_t)v9) goto L_b157;
    }
    v280 = ((int32_t (*)(FD_ANYARGS))sub_14184eac0)(v279, (uint32_t)rbp,   &xmm0);
    if ((uint32_t)v280 != 0) {
        v1->f0x0_32 = 28;
        return __regs(  0xfffffffc,   xmm0);
    }
    v9 = v279->f0x18_32;
    v11 = v279->f0x8_32;
L_b157:
    v281 = (uint32_t)rbp - (uint32_t)v9;
    v279->f0xc_32 = v279->f0xc_32 + (*(uint32_u *)&local_58[4] - (uint32_t)v11);
    v279->f0x1c_32 = v279->f0x1c_32 + v281;
    v1->f0x1c_32 = v1->f0x1c_32 + v281;
    if (v1->f0x8_32 == 0 || (uint32_t)rbp == (uint32_t)v9) {
        v282 = *(uint32_u *)&local_58[4];
        v279->f0x48_32 = ((uint32_t)((uint32_t)v7 == 11) << 7) + v1->f0x44_32 + ((uint32_t)(v1->f0x4_32 != 0) << 6);
        v283 = local_6c;
        return __regs(  (((uint32_t)rbp ^ (uint32_t)v9) | (v282 ^ (uint32_t)v11) | v283) != 0 ? v283 : 0xfffffffb,   xmm0);
    }
    v284 = v1->f0x18_32;
    v285 = (void *)(v279->f0x10_64 - v281);
    if (v1->f0x10_32 != 0) {
        v286 = sub_1407e0400(v284, v285, v281);
    } else {
        v286 = sub_1454d0400(v284, v285, v281);
    }
    v1->f0x18_32 = v286;
    v279->f0x4c_32 = v286;
    v9 = (uint32_t)v9;
    v282 = *(uint32_u *)&local_58[4];
    v279->f0x48_32 = ((uint32_t)((uint32_t)v7 == 11) << 7) + v1->f0x44_32 + ((uint32_t)(v1->f0x4_32 != 0) << 6);
    v283 = local_6c;
    return __regs(  (((uint32_t)rbp ^ (uint32_t)v9) | (v282 ^ (uint32_t)v11) | v283) != 0 ? v283 : 0xfffffffb,   xmm0);
}

void sub_1455339f0(struct s_1455339f0_0 *a1, uint32_t a2)
{
    void *v1, *v5, *v6, *v8, *v10, *v14, *v16, *v20, *v22, *v24, *v40, *v41, *v48, *v51, *v59, *v60, *v62,
        *v63, *v67, *v76, *v90;
    struct s_1455339f0_32 *v2;
    uint32_t v3, v4, v9, v11, v13, v15, v17, v18, v21, v28, v29, v31, v33, v34, v35, v36, v37, v38, v43,
        v47, v50, v52, v53, v54, v55, v56, v57, v58, v61, v66, v72, v73, v77, v81, v85, v87, v89;
    uint64_t v7, v12, v19, v23, v30, v32, v39, v44, v46, v65, v68, v69, v70, v71, v74, v75, v78, v79,
        v80, v82, v83, v84;
    uint8_t v25, v27, v42, v49, v64, v86, v88;
    uint16_t v26, v45;
    uint8_t local_90[8];

    v1 = (void *)a1->f0x0_64;
    v2 = (struct s_1455339f0_32 *)a1->f0x28_64;
    v3 = v2->f0x2c_32;
    v4 = v2->f0x34_32;
    v5 = (void *)v2->f0x58_64;
    v6 = (void *)v2->f0x60_64;
    v7 = (uint64_t)v1 + (a1->f0x8_32 - 5) - 1;
    v8 = (void *)a1->f0x10_64;
    v9 = a1->f0x18_32;
    v10 = v8 - 1;
    v11 = (uint64_t)v10 - (a2 - v9);
    v12 = (uint64_t)v8 + (v9 - 257) - 1;
    v13 = v2->f0x30_32;
    v14 = (void *)v2->f0x38_64;
    v15 = ~((uint32_t)0xffffffff << (v2->f0x68_8 & 0x1f));
    v16 = v14 - 1;
    v17 = v4 + v3;
    v18 = ~((uint32_t)0xffffffff << (v2->f0x6c_8 & 0x1f));
    v19 = v2->f0x44_32;
    v20 = v1 - 1;
    v21 = v2->f0x40_32;
    for (;;) {
        if ((uint32_t)v19 <= 14) {
            v22 = v20 + 2;
            v21 = ((uint32_t)*(uint8_t *)v22 << ((uint8_t)(v19 + 8) & 0x1f)) + (((uint32_t)*(uint8_t *)(v20 + 1) << ((uint8_t)v19 & 0x1f)) + v21);
            v19 = (uint32_t)v19 | 0x10;
            v20 = v22;
        }
        v23 = v21 & v15;
        for (;;) {
            v24 = v5 + (v23 << 2);
            v25 = *(uint8_t *)v24;
            v26 = *(uint16_u *)(v24 + 2);
            v27 = *(uint8_t *)(v24 + 1);
            v28 = v21 >> (v27 & 0x1f);
            v29 = (uint32_t)v19 - v27;
            if (v25 == 0) {
                *(uint8_t *)(v10 + 1) = v26;
                v30 = v25;
                v19 = v29;
                v21 = v28;
                v10 = v10 + 1;
                break;
            }
            if ((v25 & 0x10) == 0) {
                if ((v25 & 0x40) == 0) goto continue_145533c5b;
                if ((v25 & 0x20) != 0) {
                    v31 = 11;
                    v19 = v29;
                    v21 = v28;
                    v2->f0x0_32 = v31;
                    goto break_b54;
                }
                v32 = (uint64_t)"invalid literal/length code";
                v19 = v29;
                v21 = v28;
            } else {
                v33 = (uint32_t)v25 & 0xf;
                if (v33 != 0) {
                    if (v29 < v33) {
                        v20 = v20 + 1;
                        v34 = v28 + ((uint32_t)*(uint8_t *)v20 << ((uint8_t)v29 & 0x1f));
                        v35 = v29 + 8;
                    } else {
                        v34 = v28;
                        v35 = v29;
                    }
                    v36 = lshr32(v34, (uint8_t)v33);
                    v37 = v35 - v33;
                    v30 = v26 + (v34 & (shl32(1, (uint8_t)v33) - 1));
                    if (v37 > 14) {
                        v38 = v37;
                        goto L_b8;
                    }
                    v39 = v37;
                } else {
                    if (v29 >= 15) {
                        v36 = v28;
                        v38 = v29;
                        v30 = v26;
                        goto L_b8;
                    }
                    v39 = v29;
                    v36 = v28;
                    v30 = v26;
                }
                v40 = v20 + 2;
                v36 = ((uint32_t)*(uint8_t *)v40 << ((uint8_t)(v39 + 8) & 0x1f)) + (((uint32_t)*(uint8_t *)(v20 + 1) << ((uint8_t)v39 & 0x1f)) + v36);
                v38 = (uint32_t)v39 | 0x10;
                v20 = v40;
            L_b8:
                v41 = v6 + ((uint64_t)(v36 & v18) << 2);
                v42 = *(uint8_t *)(v41 + 1);
                v43 = *(uint8_t *)v41;
                v44 = v38 - v42;
                v21 = v36 >> (v42 & 0x1f);
                v45 = *(uint16_u *)(v41 + 2);
                for (;;) {
                    if (((uint8_t)v43 & 0x10) != 0) break;
                    if (((uint8_t)v43 & 0x40) == 0) goto continue_145533d01;
                    v19 = (uint32_t)v44;
                    v46 = (uint64_t)"invalid distance code";
                    a1->f0x20_64 = v46;
                    v47 = 27;
                    v2->f0x0_32 = v47;
                    goto break_b54;
                continue_145533d01:
                    v48 = v6 + ((uint64_t)(((uint8_t)v43 > 31 ? v21 : v21 & (shl32(1, (uint8_t)v43) - 1)) + v45) << 2);
                    v49 = *(uint8_t *)(v48 + 1);
                    v43 = *(uint8_t *)v48;
                    v44 = (uint32_t)v44 - v49;
                    v21 = v21 >> (v49 & 0x1f);
                    v45 = *(uint16_u *)(v48 + 2);
                }
                v50 = v43 & 0xf;
                if ((uint32_t)v44 < v50) {
                    v51 = v20 + 1;
                    v52 = v44 + 8;
                    v53 = ((uint32_t)*(uint8_t *)v51 << ((uint8_t)v44 & 0x1f)) + v21;
                    if (v52 < v50) {
                        v20 = v20 + 2;
                        v54 = v53 + ((uint32_t)*(uint8_t *)v20 << ((uint8_t)v52 & 0x1f));
                        v55 = (uint32_t)v44 + 16;
                    } else {
                        v54 = v53;
                        v55 = v52;
                        v20 = v51;
                    }
                } else {
                    v54 = v21;
                    v55 = v44;
                }
                v21 = lshr32(v54, (uint8_t)v50);
                v56 = (uint32_t)(uint64_t)v10 - v11;
                v19 = v55 - v50;
                v57 = (v54 & (shl32(1, (uint8_t)v50) - 1)) + v45;
                v58 = v57 - v56;
                if (v57 <= v56) {
                    v59 = v10 - 3;
                    for (;;) {
                        v60 = v59 - v57;
                        v61 = (uint32_t)v30 - 3;
                        *(uint8_t *)(v59 + 4) = *(uint8_t *)(v60 + 4);
                        *(uint8_t *)(v59 + 5) = *(uint8_t *)(v60 + 5);
                        v10 = v59 + 6;
                        *(uint8_t *)v10 = *(uint8_t *)(v60 + 6);
                        v62 = v59 + 3;
                        if (v61 > 2) {
                            v59 = v62;
                            v30 = v61;
                        } else {
                            break;
                        }
                    }
                    if (__builtin_expect(!!((uint32_t)v30 == 3), 1)) {
                        v30 = v61;
                        break;
                    }
                    v63 = v62 - v57;
                    v10 = v59 + 7;
                    *(uint8_t *)v10 = *(uint8_t *)(v63 + 4);
                    if ((uint32_t)v30 == 5) {
                        v64 = *(uint8_t *)(v63 + 5);
                        v10 = v59 + 8;
                        *(uint8_t *)v10 = v64;
                        v30 = ((uint64_t)v61 & 0xffffffffffffff00) | v64;
                        break;
                    }
                    v30 = v61;
                    break;
                }
                if (v58 <= v13) {
                    if (__builtin_expect(!!(v4 == 0), 0)) {
                        v65 = v3 - v58;
                        v66 = (uint32_t)v30 - v58;
                        if ((uint32_t)v30 <= v58) {
                            v67 = v16 + v65;
                        } else {
                            v68 = v65 + (uint64_t)v14;
                            *(uint64_u *)local_90 = v58;
                            v69 = 0;
                            for (;;) {
                                *(uint8_t *)(v10 + v69 + 1) = *(uint8_t *)(v68 + v69);
                                v70 = v69 + 1;
                                if (*(uint32_u *)local_90 != (uint32_t)v70) {
                                    v69 = v70;
                                } else {
                                    break;
                                }
                            }
                            v10 = v10 + v69 + 1;
                            v30 = v66;
                            v67 = v10 - v57;
                        }
                    } else if (v58 > v4) {
                        v71 = v17 - v58;
                        v72 = v58 - v4;
                        v73 = (uint32_t)v30 - v72;
                        if ((uint32_t)v30 <= v72) {
                            v67 = v16 + v71;
                        } else {
                            v74 = v71 + (uint64_t)v14;
                            *(uint32_u *)local_90 = v73;
                            v75 = 0;
                            do {
                                v76 = v10 + v75 + 1;
                                *(uint8_t *)v76 = *(uint8_t *)(v74 + v75);
                                v75 = v75 + 1;
                            } while (v72 != (uint32_t)v75);
                            v77 = *(uint32_u *)local_90;
                            if (v77 > v4) {
                                v78 = 0;
                                do {
                                    v79 = v78 + 1;
                                    v76 = v76 + 1;
                                    *(uint8_t *)v76 = *(uint8_t *)(v14 + v78);
                                    v78 = v79;
                                } while (v4 != (uint32_t)v78);
                                v30 = *(uint32_u *)local_90 - v4;
                                v67 = v76 - v57;
                                v10 = v76;
                            } else {
                                v30 = v77;
                                v67 = v16;
                                v10 = v76;
                            }
                        }
                    } else {
                        v80 = v4 - v58;
                        v81 = (uint32_t)v30 - v58;
                        if (__builtin_expect(!!((uint32_t)v30 > v58), 0)) {
                            v82 = v80 + (uint64_t)v14;
                            *(uint64_u *)local_90 = v58;
                            v83 = 0;
                            for (;;) {
                                *(uint8_t *)(v10 + v83 + 1) = *(uint8_t *)(v82 + v83);
                                v84 = v83 + 1;
                                if (*(uint32_u *)local_90 != (uint32_t)v84) {
                                    v83 = v84;
                                } else {
                                    break;
                                }
                            }
                            v10 = v10 + v83 + 1;
                            v30 = v81;
                            v67 = v10 - v57;
                        } else {
                            v67 = v16 + v80;
                        }
                    }
                    if ((uint32_t)v30 >= 3) {
                        for (;;) {
                            v85 = (uint32_t)v30 - 3;
                            *(uint8_t *)(v10 + 1) = *(uint8_t *)(v67 + 1);
                            *(uint8_t *)(v10 + 2) = *(uint8_t *)(v67 + 2);
                            v67 = v67 + 3;
                            v10 = v10 + 3;
                            *(uint8_t *)v10 = *(uint8_t *)v67;
                            if (v85 > 2) {
                                v30 = v85;
                            } else {
                                v30 = v85;
                                break;
                            }
                        }
                    }
                    if ((uint32_t)v30 == 0) break;
                    *(uint8_t *)(v10 + 1) = *(uint8_t *)(v67 + 1);
                    if ((uint32_t)v30 != 2) {
                        v10 = v10 + 1;
                        break;
                    }
                    v86 = *(uint8_t *)(v67 + 2);
                    v10 = v10 + 2;
                    *(uint8_t *)v10 = v86;
                    v30 = (v30 & 0xffffffffffffff00) | v86;
                    break;
                }
                v32 = (uint64_t)"invalid distance too far back";
            }
            a1->f0x20_64 = v32;
            v87 = 27;
            v2->f0x0_32 = v87;
            goto break_b54;
        continue_145533c5b:
            v23 = (v25 > 31 ? v28 : v28 & (shl32(1, v25) - 1)) + v26;
            v21 = v28;
            v19 = v29;
        }
        if ((uint64_t)v20 >= v7) {
            v88 = 0;
        } else {
            v88 = (uint64_t)v10 < v12;
        }
        if (v88 == 0) break;
    }
break_b54:
    v89 = (uint32_t)v19 & 7;
    v90 = v20 - ((uint32_t)v19 >> 3);
    a1->f0x0_64 = (uint64_t)v90 + 1;
    a1->f0x10_64 = (uint64_t)v10 + 1;
    a1->f0x8_32 = (uint32_t)v7 - (uint32_t)(uint64_t)v90 + 5;
    a1->f0x18_32 = (uint32_t)v12 - (uint32_t)(uint64_t)v10 + 257;
    v2->f0x40_32 = v21 & (shl32(1, (uint8_t)v89) - 1);
    v2->f0x44_32 = v89;
    return;
}

int32_t sub_145533f20(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t r15;
    void *v1, *v11, *v12, *v13, *v46, *v53, *v74, *v76, *v91, *v100, *v104, *v114, *v117;
    uint64_t v2, v4, v5, v6, v8, v18, v20, v21, v22, v23, v25, v27, v29, v68, v70, v78, v79, v85, v88,
        v89, v95, v97, v116;
    uint32_t v3, v9, v14, v16, v17, v24, v26, v28, v30, v32, v34, v36, v38, v40, v42, v44, v45, v47, v48,
        v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v72,
        v75, v80, v81, v82, v86, v87, v90, v92, v93, v94, v98, v101, v102, v103, v105, v106, v107, v108,
        v109, v111, v112, v113;
    int16_t v7, v10, v15, v19, v31, v33, v35, v37, v39, v41, v43, v69, v71, v83, v84, v96;
    int32_t v73, v110;
    uint8_t v77, v99, v115;
    uint8_t local_f8[184];

    v1 = (void *)a5;
    v2 = a3;
    *(ptr_u *)&local_f8[64] = a4;
    *(v256_u *)&local_f8[16] = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v3 = *(uint32_u *)v1;
    } else {
        v4 = 0;
        do {
            v5 = v4 + 1;
            v6 = (uint64_t)local_f8 + ((uint64_t)*(uint16_u *)(a2 + (v4 << 1)) << 1) + 16;
            *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
            v4 = v5;
        } while (v2 != v4);
        v7 = *(uint16_u *)&local_f8[46];
        v3 = *(uint32_u *)v1;
        r15 = (r15 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v7 != 0), 1)) {
            v8 = 15;
            v9 = 15;
            v10 = v7;
            goto L_b22;
        }
        if (__builtin_expect(!!(*(uint16_u *)&local_f8[44] != 0), 0)) {
            v8 = 14;
            v9 = 16;
            goto L_b21;
        }
    }
    r15 = (r15 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(*(uint16_u *)&local_f8[42] != 0), 1)) {
        v8 = 13;
        v9 = 16;
    } else if (*(uint16_u *)&local_f8[40] != 0) {
        v8 = 12;
        v9 = 16;
    } else if (*(uint16_u *)&local_f8[38] != 0) {
        v8 = 11;
        v9 = 16;
    } else if (*(uint16_u *)&local_f8[36] != 0) {
        v8 = 10;
        v9 = 16;
    } else if (*(uint16_u *)&local_f8[34] != 0) {
        v8 = 9;
        v9 = 16;
    } else if (*(uint16_u *)&local_f8[32] != 0) {
        v8 = 8;
        v9 = 16;
    } else if (*(uint16_u *)&local_f8[30] != 0) {
        v8 = 7;
        v9 = 16;
    } else if (*(uint16_u *)&local_f8[28] != 0) {
        v8 = 6;
        v9 = 16;
    } else if (*(uint16_u *)&local_f8[26] != 0) {
        v8 = 5;
        v9 = 16;
    } else if (*(uint16_u *)&local_f8[24] != 0) {
        v8 = 4;
        v9 = 16;
    } else if (*(uint16_u *)&local_f8[22] != 0) {
        v8 = 3;
        v9 = 16;
    } else {
        if (__builtin_expect(!!(*(uint16_u *)&local_f8[20] == 0), 0)) {
            if (*(uint16_u *)&local_f8[18] != 0) {
                v8 = 1;
                v9 = 16;
                v10 = 0;
                r15 = 0;
                goto L_b22;
            }
            v11 = *(ptr_u *)&local_f8[64];
            *(uint32_u *)&local_f8[8] = 1;
            v12 = *(ptr_u *)v11;
            *(uint32_u *)v12 = 320;
            *(ptr_u *)v11 = v12 + 4;
            v13 = *(ptr_u *)v11;
            *(uint32_u *)v13 = 320;
            *(ptr_u *)v11 = v13 + 4;
            *(uint32_u *)v1 = *(uint32_u *)&local_f8[8];
            return 0;
        }
        v8 = 2;
        v9 = 16;
    }
L_b21:
    v10 = 0;
L_b22:
    v14 = v3 >= (uint32_t)v8 ? (uint32_t)v8 : v3;
    *(uint64_u *)&local_f8[136] = v8;
    v15 = *(uint16_u *)&local_f8[18];
    if (v15 != 0) {
        if (v15 > 2) {
            return 0xffffffff;
        }
        v16 = v14 + (v14 == 0);
        v17 = *(uint16_u *)&local_f8[20];
        v18 = 1;
    } else {
        v19 = *(uint16_u *)&local_f8[20];
        if (v19 != 0) {
            v18 = 2;
        } else if (*(uint16_u *)&local_f8[22] != 0) {
            v18 = 3;
        } else if (*(uint16_u *)&local_f8[24] != 0) {
            v18 = 4;
        } else if (*(uint16_u *)&local_f8[26] != 0) {
            v18 = 5;
        } else if (*(uint16_u *)&local_f8[28] != 0) {
            v18 = 6;
        } else if (*(uint16_u *)&local_f8[30] != 0) {
            v18 = 7;
        } else if (*(uint16_u *)&local_f8[32] != 0) {
            v18 = 8;
        } else if (*(uint16_u *)&local_f8[34] != 0) {
            v18 = 9;
        } else if (*(uint16_u *)&local_f8[36] != 0) {
            v18 = 10;
        } else if (*(uint16_u *)&local_f8[38] != 0) {
            v18 = 11;
        } else if (*(uint16_u *)&local_f8[40] != 0) {
            v18 = 12;
        } else if (*(uint16_u *)&local_f8[42] != 0) {
            v18 = 13;
        } else {
            v18 = *(uint16_u *)&local_f8[44] == 0 ? v9 : 14;
        }
        v16 = v14 <= (uint32_t)v18 ? (uint32_t)v18 : v14;
        v17 = v19;
    }
    *(uint32_u *)&local_f8[8] = v16;
    v20 = (uint16_t)v17 + ((uint64_t)v15 << 1);
    if (__builtin_expect(!!((uint32_t)v20 > 4), 0)) {
        return 0xffffffff;
    }
    v21 = *(uint16_u *)&local_f8[22];
    v22 = v21 + (v20 << 1);
    if (__builtin_expect(!!((uint32_t)v22 > 8), 0)) {
        return 0xffffffff;
    }
    v23 = *(uint16_u *)&local_f8[24];
    v24 = v23 + (v22 << 1);
    if (__builtin_expect(!!(v24 > 16), 0)) {
        return 0xffffffff;
    }
    v25 = *(uint16_u *)&local_f8[26];
    v26 = v25 + ((uint64_t)v24 << 1);
    if (v26 > 32) {
        return 0xffffffff;
    }
    v27 = *(uint16_u *)&local_f8[28];
    v28 = v27 + ((uint64_t)v26 << 1);
    if (v28 > 64) {
        return 0xffffffff;
    }
    v29 = *(uint16_u *)&local_f8[30];
    v30 = v29 + ((uint64_t)v28 << 1);
    *(uint64_u *)&local_f8[160] = v29;
    if (v30 > 128) {
        return 0xffffffff;
    }
    v31 = *(uint16_u *)&local_f8[32];
    *(uint64_u *)&local_f8[168] = v27;
    v32 = v31 + ((uint64_t)v30 << 1);
    if (v32 > 256) {
        return 0xffffffff;
    }
    v33 = *(uint16_u *)&local_f8[34];
    v34 = v33 + ((uint64_t)v32 << 1);
    if (v34 > 512) {
        return 0xffffffff;
    }
    *(uint32_u *)&local_f8[80] = v17;
    v35 = *(uint16_u *)&local_f8[36];
    *(uint64_u *)&local_f8[176] = v25;
    *(uint64_u *)&local_f8[72] = v21;
    v36 = v35 + ((uint64_t)v34 << 1);
    if (__builtin_expect(!!(v36 > 1024), 0)) {
        return 0xffffffff;
    }
    v37 = *(uint16_u *)&local_f8[38];
    *(uint64_u *)&local_f8[88] = v15;
    *(uint32_u *)&local_f8[148] = r15;
    v38 = v37 + ((uint64_t)v36 << 1);
    if (__builtin_expect(!!(v38 > 2048), 0)) {
        return 0xffffffff;
    }
    v39 = *(uint16_u *)&local_f8[40];
    *(uint64_u *)&local_f8[56] = v23;
    v40 = v39 + ((uint64_t)v38 << 1);
    if (__builtin_expect(!!(v40 > 4096), 0)) {
        return 0xffffffff;
    }
    v41 = *(uint16_u *)&local_f8[42];
    v42 = v41 + ((uint64_t)v40 << 1);
    if (v42 > 8192) {
        return 0xffffffff;
    }
    v43 = *(uint16_u *)&local_f8[44];
    *(uint32_u *)&local_f8[52] = a3;
    *(uint32_u *)&local_f8[12] = a1;
    *(ptr_u *)&local_f8[152] = a2;
    v44 = v43 + ((uint64_t)v42 << 1);
    if (v44 > 0x4000) {
        return 0xffffffff;
    }
    v45 = v10 + ((uint64_t)v44 << 1);
    if (v45 > 0x8000) {
        return 0xffffffff;
    }
    v46 = *(ptr_u *)&local_f8[152];
    if (v45 != 0x8000 && ((*(uint32_u *)&local_f8[12] == 0) | *(uint8_t *)&local_f8[148]) != 0) {
        return 0xffffffff;
    }
    v47 = *(uint64_u *)&local_f8[88];
    v48 = *(uint32_u *)&local_f8[80];
    *(uint16_u *)&local_f8[98] = 0;
    v49 = *(uint64_u *)&local_f8[56];
    v50 = v48 + v47;
    *(uint16_u *)&local_f8[100] = v47;
    v51 = *(uint64_u *)&local_f8[72];
    *(uint16_u *)&local_f8[102] = v50;
    v52 = v51 + v50;
    v53 = (void *)a6;
    v54 = v49 + v52;
    *(uint16_u *)&local_f8[104] = v52;
    v55 = *(uint64_u *)&local_f8[176];
    *(uint16_u *)&local_f8[106] = v54;
    v56 = v55 + v54;
    v57 = *(uint64_u *)&local_f8[168];
    *(uint16_u *)&local_f8[108] = v56;
    v58 = v57 + v56;
    v59 = *(uint64_u *)&local_f8[160];
    *(uint16_u *)&local_f8[110] = v58;
    v60 = v59 + v58;
    v61 = v31 + v60;
    *(uint16_u *)&local_f8[112] = v60;
    v62 = v33 + v61;
    *(uint16_u *)&local_f8[114] = v61;
    v63 = v35 + v62;
    *(uint16_u *)&local_f8[116] = v62;
    v64 = v37 + v63;
    *(uint16_u *)&local_f8[118] = v63;
    v65 = v39 + v64;
    *(uint16_u *)&local_f8[120] = v64;
    v66 = v41 + v65;
    *(uint16_u *)&local_f8[122] = v65;
    v67 = *(uint32_u *)&local_f8[52];
    *(uint16_u *)&local_f8[124] = v66;
    *(uint16_u *)&local_f8[126] = v43 + v66;
    if (v67 != 0) {
        v68 = 0;
        do {
            v69 = *(uint16_u *)(v46 + (v68 << 1));
            if (v69 != 0) {
                v70 = (uint64_t)local_f8 + ((uint64_t)v69 << 1) + 96;
                v71 = *(uint16_u *)v70;
                *(uint16_u *)v70 = v71 + 1;
                *(uint16_u *)(v53 + ((uint64_t)v71 << 1)) = v68;
            }
            v68 = v68 + 1;
        } while (v2 != v68);
    }
    v72 = *(uint32_u *)&local_f8[12];
    if (__builtin_expect(!!(v72 == 0), 0)) {
        *(uint32_u *)&local_f8[56] = 0;
        *(ptr_u *)&local_f8[80] = v53;
        *(ptr_u *)&local_f8[88] = v53;
        v73 = 19;
    } else if (v72 != 1) {
        *(uint32_u *)&local_f8[56] = 0;
        *(ptr_u *)&local_f8[88] = (void *)&g_14618aef0;
        *(ptr_u *)&local_f8[80] = (void *)&g_14618af30;
        v73 = 0xffffffff;
    } else {
        if (*(uint32_u *)&local_f8[8] > 10) {
            return 1;
        }
        *(uint64_u *)&local_f8[88] = 0x14618ac6e;
        *(uint64_u *)&local_f8[80] = 0x14618acae;
        *(uint32_u *)&local_f8[56] = 0xfffffd01;
        v73 = 256;
    }
    v74 = *(ptr_u *)&local_f8[64];
    v75 = *(uint32_u *)&local_f8[8];
    *(uint32_u *)&local_f8[12] = 0xffffffff;
    v76 = *(ptr_u *)v74;
    *(uint32_u *)&local_f8[72] = (uint32_t)1 << ((uint8_t)v75 & 0x1f);
    *(uint32_u *)&local_f8[52] = (uint8_t)v75 > 31 ? 0xffffffff : shl32(1, (uint8_t)v75) - 1;
    v77 = v75;
    v78 = 0;
    v79 = v66;
    v80 = 0;
    v81 = 0;
    for (;;) {
        v82 = (uint32_t)1 << (v77 & 0x1f);
        for (;;) {
            v83 = *(uint16_u *)(v53 + ((uint64_t)(uint32_t)v78 << 1));
            if (__builtin_expect(!!(v73 <= v83), 0)) {
                if (v73 >= v83) {
                    v79 = (v79 & 0xffffffffffffff00) | 96;
                    v84 = 0;
                } else {
                    v85 = (uint32_t)v83 << 1;
                    v79 = (v79 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&local_f8[80] + v85);
                    v84 = *(uint16_u *)(*(uint64_u *)&local_f8[88] + v85);
                }
            } else {
                v79 = 0;
                v84 = v83;
            }
            v86 = (uint32_t)v18 - v81;
            v87 = (uint32_t)0xffffffff << ((uint8_t)v86 & 0x1f);
            v88 = (v80 >> ((uint8_t)v81 & 0x1f)) + v87;
            v89 = v82;
            do {
                v90 = (uint32_t)v89 + v87;
                v91 = v76 + ((uint64_t)(uint32_t)(v88 + v89) << 2);
                *(uint8_t *)v91 = v79;
                *(uint8_t *)(v91 + 1) = v86;
                *(uint16_u *)(v91 + 2) = v84;
                v89 = v90;
            } while (v90 != 0);
            v92 = (uint32_t)1 << ((uint8_t)(v18 - 1) & 0x1f);
            for (;;) {
                if ((v92 & v80) != 0) {
                    v92 = v92 >> 1;
                } else {
                    break;
                }
            }
            v93 = ((v92 - 1) & v80) + v92;
            v94 = v92 == 0 ? 0 : v93;
            v78 = (uint32_t)v78 + 1;
            v95 = (uint64_t)local_f8 + ((uint64_t)(uint32_t)v18 << 1) + 16;
            v96 = *(uint16_u *)v95;
            *(uint16_u *)v95 = v96 - 1;
            if (v96 == 1) {
                v97 = *(uint64_u *)&local_f8[136];
                if ((uint32_t)v18 == (uint32_t)v97) {
                    if (v94 != 0) {
                        v98 = v93;
                        v99 = v86;
                        for (;;) {
                            if (v81 != 0) {
                                if ((v98 & *(uint32_u *)&local_f8[52]) != *(uint32_u *)&local_f8[12]) {
                                    v97 = *(uint32_u *)&local_f8[8];
                                    v81 = 0;
                                    v76 = *(ptr_u *)*(uint64_u *)&local_f8[64];
                                    v99 = v97;
                                }
                            }
                            v100 = v76 + ((uint64_t)(v98 >> ((uint8_t)v81 & 0x1f)) << 2);
                            *(uint8_t *)v100 = 64;
                            *(uint8_t *)(v100 + 1) = v99;
                            *(uint16_u *)(v100 + 2) = 0;
                            v101 = (uint32_t)1 << ((uint8_t)(v97 - 1) & 0x1f);
                            for (;;) {
                                if ((v101 & v98) != 0) {
                                    v101 = v101 >> 1;
                                } else {
                                    break;
                                }
                            }
                            v102 = v101 - 1;
                            if (v101 == 0) break;
                            v103 = (v102 & v98) + v101;
                            if (v103 == 0) break;
                            v98 = v103;
                        }
                    }
                    v104 = *(ptr_u *)&local_f8[64];
                    v1 = (void *)a5;
                    *(uint64_u *)v104 = *(uint64_u *)v104 + ((uint64_t)*(uint32_u *)&local_f8[72] << 2);
                    *(uint32_u *)v1 = *(uint32_u *)&local_f8[8];
                    return 0;
                }
                v18 = *(uint16_u *)(*(uint64_u *)&local_f8[152] + ((uint64_t)*(uint16_u *)(v53 + (v78 << 1)) << 1));
            }
            if ((uint32_t)v18 <= *(uint32_u *)&local_f8[8]) {
                v80 = v94;
                continue;
            }
            v105 = v94 & *(uint32_u *)&local_f8[52];
            if (v105 != *(uint32_u *)&local_f8[12]) break;
            v80 = v94;
        }
        v106 = v81 == 0 ? *(uint32_u *)&local_f8[8] : v81;
        v107 = (uint32_t)v18 - v106;
        v79 = (uint32_t)1 << ((uint8_t)v107 & 0x1f);
        v108 = *(uint64_u *)&local_f8[136];
        if ((uint32_t)v18 >= v108) {
            v77 = v107;
        } else {
            v77 = v108 - v106;
            v109 = v18;
            for (;;) {
                v110 = *(uint16_u *)(local_f8 + ((uint64_t)v109 << 1) + 16);
                v111 = (uint32_t)v79 - v110;
                if ((int32_t)v79 <= v110) {
                    v77 = v109 - v106;
                    break;
                }
                v112 = v109 + 1;
                if (v112 >= *(uint32_u *)&local_f8[136]) break;
                v109 = v112;
                v79 = v111 << 1;
            }
            v79 = (uint32_t)1 << (v77 & 0x1f);
        }
        v113 = *(uint32_u *)&local_f8[72] + (uint32_t)v79;
        *(uint32_u *)&local_f8[72] = v113;
        if (__builtin_expect(!!((*(uint8_t *)&local_f8[56] & (v113 > 1455)) != 0), 0)) {
            return 1;
        }
        v114 = *(ptr_u *)&local_f8[64];
        v115 = *(uint32_u *)&local_f8[8];
        *(uint32_u *)&local_f8[12] = v105;
        v76 = v76 + ((uint64_t)v82 << 2);
        v116 = *(uint64_u *)v114;
        v117 = (void *)(v116 + ((uint64_t)v105 << 2));
        *(uint8_t *)v117 = v77;
        *(uint8_t *)(v117 + 1) = v115;
        *(uint16_u *)(v117 + 2) = (uint16_t)(((uint32_t)(uint64_t)v76 - (uint32_t)v116) >> 2);
        v80 = v94;
        v81 = v106;
    }
}
