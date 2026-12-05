#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a33710.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004380.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14002d130.h"
#include "unsorted/140049600.h"
#include "unsorted/1400607c0.h"
#include "unsorted/14006a130.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/14006d010.h"
#include "unsorted/140077680.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140104a00.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1402eab70.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140560460.h"
#include "unsorted/140561680.h"
#include "unsorted/140574e10.h"
#include "unsorted/1408ec6a0.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/141b7b630.h"
#include "unsorted/14389def0.h"
#include "unsorted/14389df40.h"
#include "unsorted/143cf62f0.h"
#include "unsorted/143cfe800.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd09f0.h"
#include "unsorted/144dd0a10.h"
#include "unsorted/144dd0c40.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e72d10.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ebf7f0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144ee9d60.h"
#include "unsorted/144ee9de0.h"
#include "unsorted/144efcdd0.h"
#include "unsorted/144f809d0.h"
#include "unsorted/144fbcfc0.h"
#include "unsorted/144fcf400.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/145036350.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1450ebcd0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"

void sub_140a33710(struct s_140a33710_0 *a1, float a2)
{
    uint64_t r13;
    void *v1, *v2, *v8, *v10, *v57, *v67, *v71, *v84, *v103, *v109, *v115, *v117, *v147, *v152, *v169;
    uint32_t v3, v15, v27, v28, v29, v34, v38, v39, v41, v42, v43, v52, v61, v63, v64, v65, v66, v69,
        v70, v73, v74, v75, v76, v77, v78, v79, v83, v88, v89, v96, v98, v99, v100, v101, v102, v104,
        v107, v108, v111, v113, v114, v116, v119, v120, v121, v122, v125, v131, v141, v145, v170, v174,
        v176, v180, v182, v184, v185, v187, v189, v190, v191, v192, v193, v196, v197, v202;
    struct s_140a33710_32 *v4;
    uint64_t v5, v9, v16, v18, v20, v32, v36, v37, v40, v51, v54, v62, v80, v82, v97, v112, v132, v137,
        v140, v146, v148, v161, v173, v195;
    uint128_t v6, v7, v11, v22, v25, v26, v68, v72, v85, v87, v92, v95, v105, v106, v110, v118, v135,
        v139, v150, v164, v165, v166, v167, v168, v179;
    uint8_t v12, v14, v17, v44, v46, v47, v49, v55, v56, v59, v60, v81, v91, v123, v124, v127, v130, v136,
        v144, v153, v158, v159, v175, v177, v178, v181, v198, v199, v200;
    struct s_140a33710_33 *v13;
    bool v19, v45, v58, v133, v149;
    float v21, v31, v35, v86, v94, v138, v142;
    uint16_t v23, v24, v155, v186;
    struct s_140a33710_35 *v30;
    struct s_140a33710_34 *v33;
    struct s_140a33710_50 *v48;
    int32_t v50, v156;
    struct s_140a33710_53 *v53;
    struct s_140a33710_36 *v90;
    struct s_140a33710_37 *v93;
    struct s_140a33710_40 *v126;
    struct s_140a33710_41 *v128;
    struct s_144ec2da0_0 *v129, *v134;
    struct s_140a33710_42 *v143;
    struct s_140a33710_43 *v151;
    struct s_144ec2da0_0 *v154;
    int64_t v157;
    struct s_140a33710_44 *v160;
    struct s_140a33710_45 *v162;
    struct s_140a33710_46 *v163;
    struct s_143cfe800_0 *v171;
    struct s_140a33710_47 *v172;
    struct s_144dd0c40_0 *v183;
    struct s_140a33710_48 *v188;
    struct s_1450ebcd0_0 *v194;
    struct s_140a33710_49 *v201;
    uint32_t local_660;
    uint32_t local_65c;
    uint32_t local_658;
    uint8_t local_654[4];
    uint64_t local_650;
    uint32_t local_644;
    uint64_t local_640;
    uint32_t local_634;
    uint8_t local_630[8];
    uint64_t local_628;
    uint8_t local_61c[4];
    uint64_t local_618;
    uint8_t local_610[8];
    uint8_t local_608[8];
    uint8_t local_600[20];
    uint128_t local_5e8;
    uint8_t local_5d8[32];
    uint128_t local_5b8;
    uint8_t local_5a8[24];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0x222_8 & 0x10) != 0) {
        return;
    }
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_140a33710_32 *)sub_144fe37f0(v3);
    v5 = sub_14515d910(v3);
    v6 = *(uint128_t *)(v1 + 112);
    local_650 = v5;
    local_5b8 = v6;
    sub_144dc3790(&local_5b8, &local_5e8);
    v7 = local_5e8;
    v8 = v1 + 250;
    v9 = (r13 & 0xffffffffffffff00) | *(uint8_t *)v8;
    v10 = (void *)a1 + 784;
    v11 = v_fsub32x4(v7, *(uint128_u *)v10);
    if ((uint8_t)(v9 - 9) < 3) {
        v12 = 1;
    } else {
        v12 = (uint8_t)sub_144dd09f0(v3);
    }
    v13 = (struct s_140a33710_33 *)sub_144dd1230(v3);
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v14 = v13->f0x10_8;
    }
    if (v12 == 0) {
        v15 = 0;
    } else {
        v16 = sub_144dd09f0(v3);
        v15 = ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | (((uint8_t)v16 ^ 1) | v14);
    }
    if ((uint8_t)(v9 - 7) > 1) {
        v17 = 0;
    } else {
        v18 = sub_144dc1de0(v3);
        v17 = (uint8_t)v18 ^ 1;
    }
    v19 = ((uint8_t)v15 & 1) == 0;
    if (v19) {
        v20 = 0;
        v21 = 4.0f;
    } else {
        v20 = sub_144f80af0(v3);
        v21 = 6.25f;
    }
    local_640 = v20;
    local_634 = v15;
    *(uint64_u *)local_608 = v9;
    if (!v19) {
        v22 = v_shuffle64x2(v11, v11, 1, 2);
        v11 = v_shuffle32x4(v11, insert128(v22, as_u32(as_f32((uint32_t)v22) * 0.2f), 0, 32), 0, 1, 4, 3);
    }
    v23 = a1->f0x334_16;
    v24 = a1->f0x336_16;
    local_658 = a1->f0x338_16;
    *(uint64_u *)local_630 = f32_to_i64_trunc(a2 * 1000.0f);
    sub_144ee9d60(local_5a8, v1);
    local_628 = (uint64_t)v10;
    v25 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (!(v21 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))))) {
        *(uint128_t *)v10 = local_5e8;
        v27 = 0;
        v28 = 0;
        v29 = 0;
        v30 = (struct s_140a33710_35 *)local_640;
    } else {
        v31 = *(float_u *)(v1 + 104);
        if ((!(-0.3f > v31) | v17) == 0) {
            v32 = VCALL(v1, 144)(v1, 1);
            v33 = (struct s_140a33710_34 *)local_650;
            if ((uint8_t)v32 != 0) {
                v27 = 0;
            } else {
                v34 = v23 + *(uint32_u *)local_630;
                v27 = v34 < 0xffff ? v34 : 0xffff;
            }
        } else {
            v33 = (struct s_140a33710_34 *)local_650;
            v27 = 0;
        }
        v35 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v31) ^ u128(0x8000000080000000, 0x8000000080000000))), v31);
        if (v33 != NULL) {
            if (0.5f > v35) {
                local_660 = 0;
                v36 = sub_14519bff0(v33, 0);
                v29 = local_658;
                if ((((int32_t)v36 >= (int32_t)v33->f0x94_32) | v17) != 0) goto L_b34;
                v37 = VCALL(v1, 144)(v1, 1);
                v38 = v24 + *(uint32_u *)local_630;
                if ((uint8_t)v37 == 0) {
                    v39 = v38 < 0xffff ? v38 : 0xffff;
                    local_660 = v39;
                    goto L_b34;
                }
                goto L_b34;
            }
        }
        v29 = local_658;
        local_660 = 0;
        if (v33 == NULL) {
            if (0.5f > v35) {
                v40 = sub_144ee9de0(*(uint64_u *)local_5a8, *(uint32_u *)&local_5a8[20]);
                v41 = v24 + *(uint32_u *)local_630;
                if ((((uint8_t)v40 | v14) & 1) != 0) {
                    v42 = v41 < 0xffff ? v41 : 0xffff;
                    local_660 = v42;
                }
            }
        }
    L_b34:
        v30 = (struct s_140a33710_35 *)local_640;
        if ((*(uint8_t *)(v1 + 54) & 6) != 0) {
            v28 = local_660;
        } else if ((*(uint8_t *)(v1 + 49) & 0x41) != 0) {
            v28 = local_660;
        } else {
            local_65c = v27;
            v43 = *(uint32_u *)v2;
            if ((v17 | (uint8_t)sub_144efcdd0(v43)) == 0) {
                v44 = *(uint8_t *)(*(uint64_u *)(v1 + 56) + 342);
                v45 = v44 != 1;
                if (((~(uint8_t)local_634 | v45) & 1) != 0) {
                    v46 = *(uint8_t *)v8 - 5;
                    if (v46 > 6) {
                        if (v45) {
                            v47 = 0;
                            goto L_b200;
                        }
                    } else {
                        if (((uint32_t)115 >> ((uint32_t)v46 & 0x1f)) & 1) {
                            v47 = 0;
                            goto L_b200;
                        }
                        if (v44 != 1) {
                            v47 = 0;
                            goto L_b200;
                        }
                        v30 = NULL;
                    }
                    v48 = (struct s_140a33710_50 *)sub_144da0df0(v43);
                    if (v48 == NULL) {
                        v47 = 0;
                    } else {
                        v49 = v48->f0x28_8 & 6;
                        v47 = v49 == 0;
                        if (v49 == 0 && local_650 != 0) {
                            v50 = *(uint32_u *)(local_650 + 148);
                            if (v50 < 1) {
                                v47 = 0;
                            } else {
                                v51 = 0;
                                v52 = 0;
                                for (;;) {
                                    v53 = *(ptr_u *)(*(uint64_u *)(local_650 + 152) + (v51 << 3));
                                    if ((v53->f0x1198_8 & 0x10) == 0) goto continue_b197;
                                    if ((uint8_t)sub_144fbcfc0(v53->f0xa0_32, v53->f0x110_64, 0) != 0) {
                                        v47 = 0;
                                        break;
                                    }
                                    if ((uint8_t)sub_144fbcfc0(v53->f0x220_32, v53->f0x290_64, 0) != 0) {
                                        v47 = 0;
                                        break;
                                    }
                                    v52 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                continue_b197:
                                    v51 = v51 + 1;
                                    if ((uint64_t)v50 == v51) {
                                        v47 = v52;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v54 = sub_144dd0a10(v43);
                    v55 = *(uint8_t *)v8;
                    if ((uint8_t)(((__clobbered_rcx & 0xffffffffffffff00) | v55) - 9) > 2) {
                        if (v54 == 0) {
                            v47 = 0;
                            goto L_b200;
                        }
                        v56 = 8;
                        v57 = (void *)(v54 + 5496);
                    } else {
                        if ((~v55 & 0xa) == 0) {
                            v47 = 0;
                            goto L_b200;
                        }
                        v56 = 32;
                        v57 = (void *)v30 + 1640;
                    }
                    v58 = (v56 & *(uint8_t *)v57) != 0;
                    v47 = ((v58 & v14) ^ 1) & (as_f32((uint32_t)sub_140561680(local_5a8)) > 0.0f);
                }
            L_b200:
                v59 = v47 & 1;
                if ((uint8_t)(*(uint8_t *)v8 - 9) > 2) {
                    v60 = v59;
                } else {
                    v60 = (~*(uint8_t *)(local_640 + 2024) & 3) == 0 ? 0 : (uint32_t)v59;
                }
                v27 = local_65c;
                v61 = v4->f0x30_32;
                if (v61 == 0) {
                    v62 = 0;
                } else {
                    v63 = *(uint32_u *)(*(uint64_u *)&g_146c4e370 + 104);
                    v64 = ((v63 >> 16) ^ v63) * 0x85ebca6b;
                    v65 = ((v64 >> 13) ^ v64) * 0xc2b2ae35;
                    v66 = (v65 >> 16) ^ v65;
                    v67 = (void *)v4->f0x38_64;
                    v68 = (uint8_t)v66 & 0x7f;
                    v69 = v66 >> 7;
                    for (;;) {
                        v70 = v69 & (v61 - 1);
                        v71 = v67 + (uint64_t)v70 * 144;
                        v72 = *(uint128_t *)v71;
                        v73 = movemask8x16(v_eq8x16(v72, v_shuffle8x16(v68, v68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v73 != 0) {
                            v74 = (uint16_t)v73;
                            do {
                                v75 = ctz32(v74);
                                if (*(uint32_u *)(v71 + ((uint64_t)v75 << 3) + 16) != v63) goto continue_140a347a0;
                                v76 = (v70 << 4) | v75;
                                if (v76 == -1) {
                                    v62 = 0;
                                    goto break_b213;
                                }
                                v62 = *(uint64_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(v67 + (uint64_t)(v76 >> 4) * 144 + ((uint64_t)(v75 & 0xf) << 3) + 20) << 3));
                                goto break_b213;
                            continue_140a347a0:
                                v77 = (v74 - 1) & v74;
                                v74 = v77;
                            } while (v74 != 0);
                        }
                        if (movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0)) != 0) {
                            v62 = 0;
                            break;
                        }
                        v69 = v70 + 1;
                    }
                }
            break_b213:
                v78 = v60;
                v79 = local_658;
                v80 = sub_1402eab70(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 92));
                v81 = ((uint8_t)v80 ^ 1) & (uint8_t)(v62 == 0 ? v78 : ((v14 & 1) == 0 ? v78 : 0));
                if (((uint8_t)local_634 & v81) != 1) {
                    v82 = (v80 & 0xffffffffffffff00) | v81;
                } else {
                    v82 = VCALL(v1, 107)(v1);
                }
                v83 = v79 + *(uint32_u *)local_630;
                v28 = local_660;
                v29 = (uint8_t)v82 != 0 ? (v83 < 0xffff ? v83 : 0xffff) : 0;
                v30 = (struct s_140a33710_35 *)local_640;
            } else {
                v27 = local_65c;
                v28 = local_660;
            }
        }
    }
    a1->f0x334_16 = v27;
    a1->f0x336_16 = v28;
    a1->f0x338_16 = v29;
    local_660 = v28;
    v84 = (void *)a1 + 800;
    v85 = v_fsub32x4(v7, *(uint128_u *)v84);
    if (((~v14 | (v30 == NULL)) & 1) != 0) {
        v86 = 0.0004f;
    } else {
        if ((v30->f0x668_8 & 1) != 0) {
            v86 = 0.25f;
        } else {
            v86 = 12.25f;
        }
        v87 = v_shuffle64x2(v85, v85, 1, 2);
        v85 = v_shuffle32x4(v85, insert128(v87, as_u32(as_f32((uint32_t)v87) * 0.2f), 0, 32), 0, 1, 4, 3);
    }
    v88 = a1->f0x33a_16;
    v89 = *(uint32_u *)v2;
    local_65c = v27;
    local_644 = v88;
    v90 = (struct s_140a33710_36 *)sub_144eb3750(v89);
    if (v90 == NULL) {
        v91 = 0;
    } else {
        v91 = (uint8_t)sub_144e52850(v90->f0x9c_32);
    }
    v92 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
    v93 = (struct s_140a33710_37 *)sub_144e24670(v89);
    if (v93 == NULL) {
        v94 = 0.0f;
    } else {
        v94 = v93->f0x10a8_f32;
    }
    v95 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v96 = v4->f0x30_32;
    if (v96 == 0) {
        v97 = 0;
    } else {
        v98 = v96 - 1;
        v99 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v100 = ((v99 >> 16) ^ v99) * 0x85ebca6b;
        v101 = ((v100 >> 13) ^ v100) * 0xc2b2ae35;
        v102 = (v101 >> 16) ^ v101;
        v103 = (void *)v4->f0x38_64;
        v104 = v102 >> 7;
        v105 = (uint8_t)v102 & 0x7f;
        v106 = v_shuffle8x16(v105, v105, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v107 = v104;
        for (;;) {
            v108 = v107 & v98;
            v109 = v103 + (uint64_t)v108 * 144;
            v110 = *(uint128_t *)v109;
            v111 = movemask8x16(v_eq8x16(v110, v106));
            if (v111 != 0) {
                v112 = (uint16_t)v111;
                do {
                    v113 = ctz32((uint32_t)v112);
                    if (*(uint32_u *)(v109 + ((uint64_t)v113 << 3) + 16) != v99) goto continue_140a33b8d;
                    v114 = (v108 << 4) | v113;
                    if (v114 == -1) {
                        v97 = 0;
                        goto L_b72;
                    }
                    v115 = (void *)v4->f0x28_64;
                    if (*(uint64_u *)(v115 + ((uint64_t)*(uint32_u *)(v103 + (uint64_t)(v114 >> 4) * 144 + ((uint64_t)(v113 & 0xf) << 3) + 20) << 3)) == 0) {
                        v97 = 0;
                        goto L_b72;
                    }
                    for (;;) {
                        v116 = v104 & v98;
                        v117 = v103 + (uint64_t)v116 * 144;
                        v118 = *(uint128_t *)v117;
                        v119 = movemask8x16(v_eq8x16(v118, v106));
                        if (v119 != 0) {
                            v112 = (uint16_t)v119;
                            for (;;) {
                                v120 = ctz32((uint32_t)v112);
                                if (*(uint32_u *)(v117 + ((uint64_t)v120 << 3) + 16) == v99) {
                                    v121 = v120 | (v116 << 4);
                                    goto break_b68;
                                }
                                v122 = ((uint32_t)v112 - 1) & (uint32_t)v112;
                                if (v122 != 0) {
                                    v112 = v122;
                                } else {
                                    v112 = v122;
                                    break;
                                }
                            }
                        }
                        if (movemask8x16(v_select8x16(v118, v_neg8x16(v118), v118) & v_ne8x16(v118, 0)) != 0) {
                            v121 = 0xffffffff;
                            break;
                        }
                        v104 = v116 + 1;
                    }
                break_b68:
                    v123 = *(uint8_t *)(*(uint64_u *)(v115 + ((uint64_t)*(uint32_u *)(v103 + (uint64_t)(v121 >> 4) * 144 + ((uint64_t)(v121 & 0xf) << 3) + 20) << 3)) + 521);
                    if ((v123 & 2) != 0) {
                        v97 = 0;
                        goto L_b72;
                    }
                    v124 = *(uint8_t *)v8;
                    if (v124 > 7) {
                        v97 = 0;
                        goto L_b72;
                    }
                    v97 = (v112 & 0xffffffffffffff00) | lshr8(133, v124 & 0x1f);
                    goto L_b72;
                continue_140a33b8d:
                    v125 = ((uint32_t)v112 - 1) & (uint32_t)v112;
                    v112 = v125;
                } while (v125 != 0);
            }
            if (movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0)) != 0) break;
            v107 = v108 + 1;
        }
        v97 = 0;
    }
L_b72:
    v126 = (struct s_140a33710_40 *)sub_144fe39f0(v89);
    local_658 = v29;
    if (v126 == NULL) {
        v127 = 0;
    } else {
        v128 = (struct s_140a33710_41 *)sub_144ebf7f0(v126->f0x90_64);
        if (v128 == NULL) {
            v127 = 0;
        } else {
            v127 = (v128->f0xd0_32 & 0x7ff) == 557;
        }
    }
    v129 = (struct s_144ec2da0_0 *)sub_144ec2d10(v89);
    local_618 = (uint64_t)v129;
    if (v129 == NULL) {
        v130 = *(uint8_t *)v8 & 0xfe;
        if (v130 != 10) {
            *(uint32_u *)local_654 = 0;
            v131 = 0;
        } else {
            v132 = ((uint64_t)v129 & 0xffffffffffffff00) | v130;
            *(uint32_u *)local_654 = (v132 & 0xffffffffffffff00) | (uint8_t)(as_f32(as_u32(v94) & 0x7fffffff) > 0.25f);
            v131 = (v97 & 0xffffffffffffff00) | ((0.0f > v94) | v127);
        }
    } else {
        v133 = v127 != 0;
        if (v133) {
            v134 = v129;
        } else {
            v135 = ((uint128_t (*)(FD_ANYARGS))sub_144ec2f00)(v129,   &v134);
            if (f32_lessgreater(as_f32((uint32_t)v135), 0.0f)) {
                *(uint32_u *)local_654 = 0;
                v131 = 0;
                goto L_b88;
            }
            if (f32_unordered(as_f32((uint32_t)v135), 0.0f)) {
                *(uint32_u *)local_654 = 0;
                v131 = 0;
                goto L_b88;
            }
        }
        if (((uint8_t)v97 & 1) != 0) {
            v134 = (struct s_144ec2da0_0 *)sub_144fcf9d0(v129);
            if ((uint8_t)(uint64_t)v134 != 0) {
                *(uint32_u *)local_654 = 0;
                v131 = 0;
                goto L_b88;
            }
        }
        v136 = *(uint8_t *)v8 & 0xfe;
        if (v136 == 10) {
            v137 = ((uint64_t)v134 & 0xffffffffffffff00) | v136;
            *(uint32_u *)local_654 = (v137 & 0xffffffffffffff00) | (uint8_t)(as_f32(as_u32(v94) & 0x7fffffff) > 0.25f);
            v131 = (v97 & 0xffffffffffffff00) | ((0.0f > v94) | v127);
        } else {
            if (v91 != 0) {
                v138 = 0.5f;
            } else {
                v138 = 0.2f;
            }
            v139 = ((uint128_t (*)(FD_ANYARGS))sub_144ec2d60)(v129,   &v140);
            *(uint32_u *)local_654 = (v140 & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(as_f32((uint32_t)(v139 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v139)) > v138);
            if (v133) {
                v131 = (v97 & 0xffffffffffffff00) | 1;
            } else {
                v131 = (v97 & 0xffffffffffffff00) | (uint8_t)(0.0f > as_f32((uint32_t)sub_144ec2d60(v129)));
            }
        }
    }
L_b88:
    v141 = *(uint32_u *)v2;
    v142 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)));
    v143 = (struct s_140a33710_42 *)sub_1450572a0(v141);
    if (v143 == NULL) {
        v144 = 0;
    } else {
        v145 = v143->f0x10_32;
        if (((uint8_t)v145 & 4) != 0) {
            v144 = 0;
        } else {
            v144 = (v145 & 8) >> 3;
        }
    }
    v146 = sub_144eb3550(v141);
    if (v91 == 0) {
        if (v146 == 0) goto L_140a33f7f;
        v147 = (void *)(v146 + 128);
        v148 = sub_144eb3520(v147, 3);
        v131 = v131;
        if ((uint32_t)v148 <= 250) {
            if (a1->f0x33a_16 == 0) goto L_140a33f7f;
            if ((uint32_t)sub_1408f11f0(v147, 3) > 1999) goto L_140a33f7f;
        }
    }
    v149 = ((*(uint8_t *)(v1 + 49) & 0x41) | (*(uint8_t *)(v1 + 54) & 6)) != 0;
    if ((((v86 > v142) & *(uint8_t *)local_654) | ((0.0004f > v142) & (uint8_t)v131)) == 1 && (v144 | v149) == 0) {
        *(uint32_u *)local_61c = v131;
        v150 = sub_1402ca230(local_5a8, 1);
        v151 = (struct s_140a33710_43 *)local_650;
        if (v151 == NULL) {
            v152 = (void *)local_640;
            v153 = 0;
            v154 = (struct s_144ec2da0_0 *)local_618;
            v155 = local_644;
            v156 = 0;
        } else {
            v152 = (void *)local_640;
            v155 = local_644;
            v154 = (struct s_144ec2da0_0 *)local_618;
            if (!(as_f32((uint32_t)v150) > 0.0f) || (uint8_t)(*(uint8_t *)v8 - 5) < 2) {
                v153 = 0;
                v156 = 0;
            } else if ((int32_t)v151->f0x94_32 < 1) {
                v156 = 0;
                v153 = 1;
            } else {
                *(uint64_u *)local_610 = 0;
                v157 = 0;
                v158 = 1;
                v159 = 1;
                v156 = 0;
                do {
                    v160 = *(ptr_u *)(v151->f0x98_64 + (v157 << 3));
                    v161 = sub_144fbcfc0(v160->f0xa0_32, v160->f0x110_64, 0);
                    if ((uint8_t)sub_144fbcfc0(v160->f0xa0_32, v160->f0x110_64, 0) != 0) {
                        v162 = (struct s_140a33710_45 *)v160->f0x1180_64;
                        if (!(v162->f0x3c_f32 > v162->f0x60_f32)) {
                            *(uint64_u *)local_610 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                            if ((v158 & 1) == 0) goto continue_b107;
                            v163 = *(ptr_u *)(v1 + 56);
                            v164 = v162->f0x10_32;
                            v165 = v162->f0x14_32;
                            v166 = v162->f0x18_32;
                            v167 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), *(uint128_u *)((void *)v163 + 112), v_fmuladd32x4(v_shuffle32x4(v165, v165, 0, 0, 0, 0), *(uint128_u *)((void *)v163 + 96), v_fmul32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), *(uint128_u *)((void *)v163 + 80)))), *(uint128_u *)((void *)v160 + 240)), 0, 0, 1, 2, 7);
                            v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                            v158 = 0.5f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7))) ? 0 : (uint32_t)v158;
                            goto continue_b107;
                        }
                    }
                    v159 = 0;
                continue_b107:
                    v151 = (struct s_140a33710_43 *)local_650;
                    v157 = v157 + 1;
                    v156 = v156 + (uint32_t)(uint8_t)v161;
                } while (v157 < (int32_t)v151->f0x94_32);
                if ((v159 & 1) == 0) {
                    v152 = (void *)local_640;
                    v155 = local_644;
                    v154 = (struct s_144ec2da0_0 *)local_618;
                    if ((*(uint8_t *)local_610 & 1) == 0) {
                        if ((uint32_t)sub_14096fca0(*(uint32_u *)(v1 + 104)) == 0) {
                            v153 = 1;
                        } else {
                            v153 = 0;
                        }
                    } else if ((v158 & 1) != 0) {
                        v153 = 1;
                    } else {
                        v153 = 0;
                    }
                } else {
                    v152 = (void *)local_640;
                    v154 = (struct s_144ec2da0_0 *)local_618;
                    v155 = local_644;
                    v153 = 1;
                }
            }
        }
        if (v152 != NULL) {
            v169 = v152 + 2024;
            v170 = (~*(uint8_t *)v169 & 3) == 0 ? (uint32_t)v153 : 1;
            if (*(uint8_t *)local_654 == 0) {
                v153 = v170;
            } else {
                v153 = (uint8_t)VCALL(v1, 107)(v1)   != 0 ? v170 : 0;
            }
            if ((uint8_t)(*(uint8_t *)v8 - 9) <= 2) {
                v153 = (*(uint8_t *)v169 & 1) != 0 ? 0 : (uint32_t)v153;
            }
        }
        if (*(uint8_t *)local_608 == 1) {
            if ((uint8_t)VCALL(v1, 144)(v1, 1)   == 0) {
                v171 = (struct s_143cfe800_0 *)sub_140575280(*(uint32_u *)v2);
                if (v171 != NULL) {
                    v153 = (uint8_t)sub_143cfe800(v171) != 0 ? (uint32_t)v153 : 1;
                }
            } else if (v86 > v142) {
                v153 = 1;
            }
        }
        v172 = *(ptr_u *)(v1 + 32);
        v173 = sub_144e72d10(v172);
        v174 = (uint8_t)v173 == 0 ? (uint32_t)v153 : 0;
        if (v172 != NULL) {
            if (v172->f0x60_64 == 0xf5ccdb992ca0bfd0) {
                v175 = 1;
                goto L_b142;
            }
        }
        if ((uint8_t)v174 == 0) {
            v176 = local_660;
            a1->f0x330_32 = 0;
            v177 = v174;
            goto L_b149;
        }
        v175 = v174;
    L_b142:
        if (a1->f0x330_32 == 0) {
            a1->f0x330_32 = *(uint32_u *)&g_14abbef40;
        }
        v176 = local_660;
        v178 = local_634;
        if (((~v178 | (v154 == NULL)) & 1) != 0) {
            v177 = (v178 & 1) == 0 ? (uint32_t)v175 : 0;
        } else {
            v179 = sub_144ec2d60(v154);
            if (!(f32_max_x86(as_f32((uint32_t)(v179 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v179)) > 0.75f)) {
                v177 = 0;
            } else {
                v180 = (*(uint8_t *)(v152 + 1640) & 1) != 0 ? (uint32_t)400 : 1500;
                v177 = *(uint32_u *)&g_14abbef40 - a1->f0x330_32 > v180;
            }
        }
    L_b149:
        v181 = *(uint32_u *)local_61c;
        if (((uint8_t)*(uint32_u *)local_654 | v181) != 1 || v177 == 0) {
            v182 = local_65c;
            v183 = (struct s_144dd0c40_0 *)local_628;
            goto L_b157;
        }
        v184 = v155 + *(uint32_u *)local_630;
        v185 = v184 < 0xffff ? v184 : 0xffff;
        v186 = a1->f0x33c_16;
        v155 = v181 == 0 ? v185 : ((int32_t)(int16_t)(v186 << 14) >> 15) & v185;
        if (local_650 == 0) {
            v187 = (uint32_t)v186 & 0xfffb;
            v182 = local_65c;
            v183 = (struct s_144dd0c40_0 *)local_628;
            a1->f0x33c_16 = v187 | ((uint32_t)*(uint8_t *)local_61c + 1);
            goto L_b157;
        }
        v188 = (struct s_140a33710_48 *)local_650;
        if ((uint8_t)(*(uint8_t *)v8 - 5) < 2) {
            v189 = (uint32_t)v186 & 0xfffb;
        } else if (!(0.8001f > (float)v156 / (float)(int32_t)v188->f0x94_32)) {
            v189 = (uint32_t)v186 & 0xfffb;
        } else {
            v189 = (uint32_t)v186 | 4;
        }
        v182 = local_65c;
        v183 = (struct s_144dd0c40_0 *)local_628;
        a1->f0x33c_16 = v189 | ((uint32_t)*(uint8_t *)local_61c + 1);
        goto L_b157;
    }
L_140a33f7f:
    v182 = local_65c;
    v176 = local_660;
    *(uint128_t *)v84 = local_5e8;
    a1->f0x330_32 = 0;
    a1->f0x33c_16 = 0;
    v155 = 0;
    v183 = (struct s_144dd0c40_0 *)local_628;
L_b157:
    a1->f0x33a_16 = v155;
    v190 = a1->f0x230_32;
    if ((uint16_t)v190 != 0) {
        if ((uint8_t)sub_144dd0c40(v183, 0, (uint16_t)v190, 0) != 0) {
            *(ptr_u *)local_5d8 = local_600;
            *(ptr_u *)&local_5d8[8] = (void *)sub_14389def0;
            *(uint32_u *)local_600 = 0;
            *(ptr_u *)&local_600[8] = v1;
            *(ptr_u *)&local_5d8[16] = (void *)sub_141b7b630;
            *(uint32_u *)&local_600[16] = v190;
            *(ptr_u *)&local_5d8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_5d8);
        }
    }
    v191 = a1->f0x234_32;
    if ((uint16_t)v191 != 0) {
        if ((uint8_t)sub_144dd0c40(v183, 1, (uint16_t)v191, 0) != 0) {
            *(ptr_u *)local_5d8 = local_600;
            *(ptr_u *)&local_5d8[8] = (void *)sub_14389def0;
            *(uint32_u *)local_600 = 1;
            *(ptr_u *)&local_600[8] = v1;
            *(ptr_u *)&local_5d8[16] = (void *)sub_141b7b630;
            *(uint32_u *)&local_600[16] = v191;
            *(ptr_u *)&local_5d8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_5d8);
        }
    }
    v192 = a1->f0x238_32;
    if ((uint16_t)v192 != 0) {
        if ((uint8_t)sub_144dd0c40(v183, 2, (uint16_t)v192, 0) != 0) {
            *(ptr_u *)local_5d8 = local_600;
            *(ptr_u *)&local_5d8[8] = (void *)sub_14389def0;
            *(uint32_u *)local_600 = 2;
            *(ptr_u *)&local_600[8] = v1;
            *(ptr_u *)&local_5d8[16] = (void *)sub_141b7b630;
            *(uint32_u *)&local_600[16] = v192;
            *(ptr_u *)&local_5d8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_5d8);
        }
    }
    v193 = a1->f0x23c_32;
    if ((uint16_t)v193 != 0) {
        if ((uint8_t)sub_144dd0c40(v183, 3, (uint16_t)v193, 0) != 0) {
            *(ptr_u *)local_5d8 = local_600;
            *(ptr_u *)&local_5d8[8] = (void *)sub_14389def0;
            *(uint32_u *)local_600 = 3;
            *(ptr_u *)&local_600[8] = v1;
            *(ptr_u *)&local_5d8[16] = (void *)sub_141b7b630;
            *(uint32_u *)&local_600[16] = v193;
            *(ptr_u *)&local_5d8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_5d8);
        }
    }
    v194 = (struct s_1450ebcd0_0 *)sub_144eb3780(*(uint32_u *)v2);
    if (v194 != NULL) {
        v195 = sub_145036350(v194, 7);
        v196 = v182 | v176;
        if ((uint8_t)v195 == 0) {
            v197 = v196 | local_658;
            v198 = (v155 != 0) | (v197 != 0);
            v199 = 0;
        } else {
            v198 = 0;
            v199 = (v155 == 0) & ((v196 | local_658) == 0);
        }
        if (v198 != 0 || v199 != 0) {
            sub_1450ebcd0(v194, 7);
        }
    }
    if ((uint8_t)(*(uint8_t *)v8 - 9) >= 3) {
        if ((uint8_t)sub_144dd09f0(*(uint32_u *)v2) == 0) {
            return;
        }
    }
    v200 = (v182 > 300) | (v176 > 3000);
    if (a1->f0x33e_8 == 0 && v200 != 0) {
        v201 = *(ptr_u *)&g_14abbe8c8;
        v202 = (uint32_t)(((uint64_t)v1 - v201->f0x0_64) / v201->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_600 = (*(uint32_u *)(v201->f0x28_64 + ((uint64_t)v202 << 2)) & 0xfffe0000) | v202;
        *(ptr_u *)local_5d8 = local_600;
        *(ptr_u *)&local_5d8[8] = (void *)sub_14389df40;
        *(ptr_u *)&local_5d8[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_5d8[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_5d8);
    }
    a1->f0x33e_8 = v200;
    return;
}
