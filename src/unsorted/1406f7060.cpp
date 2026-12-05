#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406f7060.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14013fb30.h"
#include "unsorted/1402648b0.h"
#include "unsorted/1403cb700.h"
#include "unsorted/1404b52b0.h"
#include "unsorted/14067a900.h"
#include "unsorted/14093eb90.h"
#include "unsorted/141221d10.h"
#include "unsorted/141221ec0.h"
#include "unsorted/1416b0660.h"
#include "unsorted/14176b0c0.h"
#include "unsorted/141920db0.h"
#include "unsorted/142004c60.h"
#include "unsorted/142005140.h"
#include "unsorted/142005180.h"
#include "unsorted/1431e1140.h"
#include "unsorted/1431e5b90.h"
#include "unsorted/1431e6750.h"
#include "unsorted/1431e8710.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dee9d0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f874e0.h"
#include "unsorted/1450b45a0.h"
#include "unsorted/145126410.h"
#include "unsorted/14552fca0.h"
#include "unsorted/1455745f0.h"
#include "unsorted/145574960.h"
#include "unsorted/145574a90.h"
#include "unsorted/145574ad0.h"
#include "unsorted/145a42db0.h"

void sub_1406f7060(struct s_1406f7060_0 *a1, struct s_1406f7060_1 *a2, struct s_1406f7060_2 *a3, uint128_t a4, uint8_t a5)
{
    uint32_t v1, v18, v19, v20, v21, v22, v23, v26, v42, v45, v154, v156, v160, v161, v164;
    struct s_1406f7060_32 *v2;
    struct s_140066b50_0 *v3;
    uint64_t v4, v5, v6, v7, v17, v24, v25, v33, v34, v35, v37, v40, v44, v47, v53, v54, v55, v57, v59,
        v65, v66, v67, v69, v78, v79, v80, v81, v83, v90, v91, v92, v93, v95, v101, v102, v103, v104,
        v106, v112, v113, v114, v115, v117, v123, v124, v125, v126, v128, v135, v136, v137, v138, v140,
        v146, v166;
    uint8_t v8, v16, v46, v71, v72, v162, v163;
    uint128_t v9, v11, v13, v15, v143, v144, v145, v150, v151, v167, v168, v169, v170, v171, v172, v173,
        v174, v175, v176, v177, v180, v181, v186, v188, v190, v192, v194, v195, v196, v197, v198, v199,
        v201, v202, v203, v206, v207, v209;
    void *v10, *v12, *v14, *v38, *v58, *v70, *v84, *v96, *v107, *v118, *v129, *v141, *v178, *v179, *v182,
        *v183, *v187, *v189, *v191, *v200, *v208;
    struct class_1463d6590 *v27, *v29, *v30, *v31, *v39, *v41, *v48, *v49, *v50, *v51, *v60, *v61, *v62,
        *v63, *v74, *v75, *v76, *v85, *v86, *v87, *v88, *v97, *v98, *v99, *v108, *v109, *v110, *v119,
        *v120, *v121, *v130, *v131, *v132, *v133, *v157, *v158;
    struct s_1406f7060_33 *v28;
    struct s_1406f7060_34 *v32;
    bool v36, v56, v68, v82, v94, v105, v116, v127, v139, v152;
    struct s_1406f7060_35 *v43;
    struct s_1406f7060_36 *v52;
    struct s_1406f7060_38 *v64;
    struct s_1406f7060_44 *v73;
    struct s_1406f7060_37 *v77;
    struct s_1406f7060_41 *v89;
    struct s_1406f7060_42 *v100;
    struct s_1406f7060_40 *v111;
    struct s_1406f7060_43 *v122;
    struct s_1406f7060_39 *v134;
    float v142, v147, v148, v149, v153, v155, v184, v185, v193, v204, v205, v210;
    struct s_1406f7060_45 *v159;
    struct s_142004c60_3 *v165;
    uint8_t local_111;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[32];

    a2->f0x146_8 = 0;
    v1 = a3->f0x9c_32;
    v2 = (struct s_1406f7060_32 *)sub_144d9f7c0(v1);
    v3 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v1))));
    v4 = sub_1402648b0(v3, 0xac15dacc);
    v5 = sub_1402648b0(v3, 0xc303d231);
    v6 = sub_1402648b0(v3, 0x8d0239c3);
    *(uint32_u *)&local_f8[28] = v4;
    local_fc = v6;
    local_100 = v5;
    v7 = sub_140066b50(v3, 0xd74d43bf);
    v8 = v2->f0x62be_8;
    local_111 = v7;
    if (v8 < 2) {
        sub_1455745f0(((struct s_1455745f0_0 *)(a1)), ((struct s_1455745f0_1 *)(a2)), a3, a4);
    } else {
        sub_145574960(((struct s_145574960_0 *)(a1)), ((struct s_145574960_1 *)(a2)), a3->f0x9c_32, a4);
    }
    v9 = a2->f0xb0_32;
    v10 = ((char *)((void *)a2)) + 112;
    v11 = *(uint128_t *)v10;
    v12 = ((char *)((void *)a2)) + 160;
    v13 = *(uint128_t *)v12;
    v14 = ((char *)((void *)a2)) + 80;
    v15 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)v14);
    if ((uint8_t)sub_145574a90(a3) == 0) {
        v16 = 0;
    } else {
        v17 = sub_144ead8e0(a3, 0);
        v16 = (uint8_t)v17 ^ 1;
    }
    v18 = ((uint32_t)v5 != 1 ? (uint32_t)v5 : ((uint32_t)v4 == 1 ? (uint32_t)v6 : (uint32_t)v4)) - 1;
    if (v18 > 4) {
        v19 = 0;
    } else {
        switch ((uint64_t)v18) {
        case 0:
            if ((uint8_t)sub_144ead8e0(a3, 0) != 0) {
                if ((uint8_t)sub_144eadac0(a3, 0) == 0) {
                    v19 = 5;
                    break;
                }
            }
            if ((uint8_t)sub_144ead890(a3) != 0) {
                v19 = 5;
            } else {
                v20 = a3->f0x9c_32;
                if ((uint8_t)sub_144f874e0(v20) != 0) {
                    v19 = 11;
                } else if ((uint8_t)sub_144eada10(a3) != 0) {
                    v19 = 9;
                } else {
                    v19 = (uint32_t)(uint8_t)sub_14552fca0(v20) << 3;
                }
            }
            break;
        case 1:
            if (v16 != 0) {
                v19 = 6;
            } else {
                v19 = a1->f0xb3c_32;
            }
            break;
        case 2:
            if (v16 != 0) {
                v19 = 6;
            } else {
                v19 = a1->f0xb40_32;
            }
            break;
        case 3:
            if (v16 != 0) {
                v19 = 6;
            } else {
                v19 = a1->f0xb44_32;
            }
            break;
        case 4:
            v19 = a1->f0xb48_32;
            break;
        default:
            __unreachable();
        }
    }
    v21 = a3->f0x9c_32;
    local_108 = (uint64_t)a1;
    *(ptr_u *)&local_f8[16] = v2;
    local_110 = (uint64_t)v2 + 8144;
    v22 = (uint8_t)sub_14552fca0(v21) == 0 ? v19 : 8;
    sub_14013fb30(v3, local_f8, 0xa00b0502);
    v23 = *(uint32_u *)local_f8;
    v24 = sub_140066b50(v3, 0xbfe2778);
    v25 = sub_140066b50(v3, 0x3d84c2f1);
    v26 = (uint8_t)sub_140066b50(v3, 0x85f13c30) == 0 ? v22 : ((uint8_t)v24 == 0 ? 10 : ((uint8_t)v25 == 0 ? 10 : (v23 != 0x7ac0dd0 ? 10 : v22)));
    if ((uint8_t)sub_145574ad0(a3->f0x9c_32) != 0) {
        v27 = (struct class_1463d6590 *)a2->f0x380_64;
        v28 = (struct s_1406f7060_33 *)local_108;
        if (v27 != NULL) {
            if (v27->f0x8_32 == 0x66c9091f) goto L_b186;
            v27->vt->vf5(v27, ((char *)((void *)a2)) + 432);
            v29 = (struct class_1463d6590 *)a2->f0x380_64;
            v29->vt->vf7(v29, v3);
            v30 = (struct class_1463d6590 *)a2->f0x380_64;
            v30->vt->vf8(v30, a2);
            v31 = (struct class_1463d6590 *)a2->f0x380_64;
            if (v31 != NULL) {
                v31->vt->vf17(v31, 1);
            }
            a2->f0x380_64 = 0;
        }
        v32 = ((struct s_1406f7060_34 *)(*(ptr_u *)&g_148012308));
        v33 = v32->f0x20_64;
        for (;;) {
            if ((uint32_t)v33 == 0x1fffe) break;
            v34 = (uint64_t)(uint32_t)v33 << 2;
            v35 = v32->f0x20_64;
            v36 = v33 == v35;
            v32->f0x20_64 = v36 ? (*(uint32_u *)(v32->f0x28_64 + v34) & 0x1ffff) | (v33 & 0xffffffff00000000) : v35;
            if (v33 == v35) {
                v32->f0x10_32 = v32->f0x10_32 + 1;
                v37 = v32->f0x28_64 + v34;
                *(uint32_u *)v37 = *(uint32_u *)v37 | v32->f0x30_32;
                v38 = (void *)v32->f0x0_64;
                if (v38 == NULL) break;
                v39 = ((struct class_1463d6590 *)(((char *)(v38)) + v32->f0x8_32 * (uint32_t)v33));
                if (v32->f0x18_64 != 0) {
                    sub_14004c030(((struct class_146628a10 *)(v32)), v39);
                }
                ((struct class_1463d6850 *)((struct class_1463d6850 *)v39))->ctor(v28, local_110);
                a2->f0x380_64 = (uint64_t)v39;
                goto L_b186;
            }
            v33 = v36 ? v33 : v35;
        }
        __trap("bp");
    }
    if ((uint8_t)sub_1450b45a0(a3, local_100, local_fc, v26) == 0) {
        v40 = sub_1402648b0(v3, 0x6e2a4a53);
        v41 = (struct class_1463d6590 *)a2->f0x380_64;
        v42 = v26 - 1;
        if (v42 <= 10) {
            switch ((uint64_t)v42) {
            case 0: case 1: case 3:
                v43 = ((struct s_1406f7060_35 *)(*(ptr_u *)&local_f8[16]));
                v44 = sub_145126db0(((struct s_140030d60_0 *)(((char *)((void *)v43)) + 5296)));
                v45 = v43->f0x62c8_32;
                v46 = !((v43->f0x170_32 >> 11) & 1) & (uint8_t)v44;
                local_111 = (uint8_t)sub_144def740(v45, 1);
                v47 = sub_144def740(v45, 4);
                if (v46 == 0 && local_111 != 0) {
                    if (v41 != NULL && v41->f0x8_32 == 0xe674fc0d) {
                        if ((uint8_t)v41->vt->vf10(v41, 4)   == 0) goto L_b166;
                    }
                    v48 = (struct class_1463d6590 *)a2->f0x380_64;
                    if (v48 != NULL) {
                        v48->vt->vf5(v48, ((char *)((void *)a2)) + 432);
                        v49 = (struct class_1463d6590 *)a2->f0x380_64;
                        v49->vt->vf7(v49, v3);
                        v50 = (struct class_1463d6590 *)a2->f0x380_64;
                        v50->vt->vf8(v50, a2);
                        v51 = (struct class_1463d6590 *)a2->f0x380_64;
                        if (v51 != NULL) {
                            v51->vt->vf17(v51, 1);
                        }
                        a2->f0x380_64 = 0;
                    }
                    v52 = ((struct s_1406f7060_35 *)(*(ptr_u *)&g_148012308));
                    v53 = v52->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v53 == 0x1fffe) break;
                        v54 = (uint64_t)(uint32_t)v53 << 2;
                        v55 = v52->f0x20_64;
                        v56 = v53 == v55;
                        v52->f0x20_64 = v56 ? (*(uint32_u *)(v52->f0x28_64 + v54) & 0x1ffff) | (v53 & 0xffffffff00000000) : v55;
                        if (v53 == v55) {
                            v52->f0x10_32 = v52->f0x10_32 + 1;
                            v57 = v52->f0x28_64 + v54;
                            *(uint32_u *)v57 = *(uint32_u *)v57 | v52->f0x30_32;
                            v58 = (void *)v52->f0x0_64;
                            if (v58 == NULL) break;
                            v41 = ((struct class_1463d6590 *)(((char *)(v58)) + v52->f0x8_32 * (uint32_t)v53));
                            if (v52->f0x18_64 != 0) {
                                sub_14004c030(((struct class_146628a10 *)(v52)), v41);
                            }
                            ((struct class_1463d69f0 *)((struct class_1463d69f0 *)v41))->ctor(local_108, local_110);
                            a2->f0x380_64 = (uint64_t)v41;
                            goto L_b166;
                        }
                        v53 = v56 ? v53 : v55;
                    }
                    __trap("bp");
                }
                if (v41 != NULL && v41->f0x8_32 == 0xf44378ce) {
                    v59 = v41->vt->vf10(v41, 4);
                    if ((v46 | (uint8_t)v59) != 1) goto L_b162;
                }
                v60 = (struct class_1463d6590 *)a2->f0x380_64;
                if (v60 != NULL) {
                    v60->vt->vf5(v60, ((char *)((void *)a2)) + 432);
                    v61 = (struct class_1463d6590 *)a2->f0x380_64;
                    v61->vt->vf7(v61, v3);
                    v62 = (struct class_1463d6590 *)a2->f0x380_64;
                    v62->vt->vf8(v62, a2);
                    v63 = (struct class_1463d6590 *)a2->f0x380_64;
                    if (v63 != NULL) {
                        v63->vt->vf17(v63, 1);
                    }
                    a2->f0x380_64 = 0;
                }
                v64 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
                v65 = v64->f0x20_64;
                for (;;) {
                    if ((uint32_t)v65 == 0x1fffe) break;
                    v66 = (uint64_t)(uint32_t)v65 << 2;
                    v67 = v64->f0x20_64;
                    v68 = v65 == v67;
                    v64->f0x20_64 = v68 ? (*(uint32_u *)(v64->f0x28_64 + v66) & 0x1ffff) | (v65 & 0xffffffff00000000) : v67;
                    if (v65 == v67) {
                        v64->f0x10_32 = v64->f0x10_32 + 1;
                        v69 = v64->f0x28_64 + v66;
                        *(uint32_u *)v69 = *(uint32_u *)v69 | v64->f0x30_32;
                        v70 = (void *)v64->f0x0_64;
                        if (v70 == NULL) break;
                        v41 = ((struct class_1463d6590 *)(((char *)(v70)) + v64->f0x8_32 * (uint32_t)v65));
                        if (v64->f0x18_64 != 0) {
                            sub_14004c030(v64, v41);
                        }
                        ((struct class_1463d6590 *)(v41))->ctor(0xf44378ce, local_108, ((void *)(local_110)));
                        v41->vt = ((struct class_1463d6590_vtbl *)((void *)&g_1463d7ac0));
                        *(uint32_u *)(((char *)((void *)v41)) + 72) = 0xbf800000;
                        *(uint8_t *)(((char *)((void *)v41)) + 80) = 0;
                        *(uint16_u *)&v41->f0x52_8 = 0;
                        a2->f0x380_64 = (uint64_t)v41;
                        v59 = (uint64_t)&g_1463d7ac0;
                        goto L_b162;
                    }
                    v65 = v68 ? v65 : v67;
                }
                __trap("bp");
            L_b162:
                if ((uint8_t)v47 == 0) {
                    v71 = 0;
                    v41->f0x51_8 = v71;
                } else {
                    a2->f0x374_8 = a2->f0x374_8 | 0x40;
                    v72 = 1;
                    v41->f0x51_8 = v72;
                }
            L_b166:
                if (v41->f0x8_32 != 0xf44378ce) goto L_1406f7eb1;
                v73 = ((struct s_1406f7060_44 *)(*(ptr_u *)&local_f8[16]));
                v41->f0x52_8 = v26 == 2;
                v41->f0x53_8 = (uint8_t)sub_144def740(v73->f0x62c8_32, 8);
                goto L_1406f7eb1;
            case 2: case 5:
                if (local_111 != 0) goto L_b155;
                if (local_100 == 1 || local_fc == 1 || (uint32_t)v40 == 4096) goto L_1406f7e2e;
                if (v41 != NULL) {
                    if (v41->f0x8_32 == 0x83f01860) goto L_1406f7eb1;
                    v41->vt->vf5(v41, ((char *)((void *)a2)) + 432);
                    v74 = (struct class_1463d6590 *)a2->f0x380_64;
                    v74->vt->vf7(v74, v3);
                    v75 = (struct class_1463d6590 *)a2->f0x380_64;
                    v75->vt->vf8(v75, a2);
                    v76 = (struct class_1463d6590 *)a2->f0x380_64;
                    if (v76 != NULL) {
                        v76->vt->vf17(v76, 1);
                    }
                    a2->f0x380_64 = 0;
                }
                v77 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
                v78 = local_108;
                v79 = v77->f0x20_64;
                for (;;) {
                    if ((uint32_t)v79 == 0x1fffe) {
                        __trap("bp");
                    }
                    v80 = (uint64_t)(uint32_t)v79 << 2;
                    v81 = v77->f0x20_64;
                    v82 = v79 == v81;
                    v77->f0x20_64 = v82 ? (*(uint32_u *)(v77->f0x28_64 + v80) & 0x1ffff) | (v79 & 0xffffffff00000000) : v81;
                    if (v79 != v81) {
                        v79 = v82 ? v79 : v81;
                    } else {
                        break;
                    }
                }
                v77->f0x10_32 = v77->f0x10_32 + 1;
                v83 = v77->f0x28_64 + v80;
                *(uint32_u *)v83 = *(uint32_u *)v83 | v77->f0x30_32;
                v84 = (void *)v77->f0x0_64;
                if (v84 == NULL) {
                    __trap("bp");
                }
                v85 = ((struct class_1463d6590 *)(((char *)(v84)) + v77->f0x8_32 * (uint32_t)v79));
                if (v77->f0x18_64 != 0) {
                    sub_14004c030(v77, v85);
                }
                ((struct class_1463d6d70 *)((struct class_1463d6d70 *)v85))->ctor_2(v78, ((struct s_14176b130_1 *)(local_110)));
                break;
            case 4:
                if (v41 != NULL) {
                    if (v41->f0x8_32 == 0x7f6ca80c) goto L_1406f7eb1;
                    v41->vt->vf5(v41, ((char *)((void *)a2)) + 432);
                    v86 = (struct class_1463d6590 *)a2->f0x380_64;
                    v86->vt->vf7(v86, v3);
                    v87 = (struct class_1463d6590 *)a2->f0x380_64;
                    v87->vt->vf8(v87, a2);
                    v88 = (struct class_1463d6590 *)a2->f0x380_64;
                    if (v88 != NULL) {
                        v88->vt->vf17(v88, 1);
                    }
                    a2->f0x380_64 = 0;
                }
                v89 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
                v90 = local_108;
                v91 = v89->f0x20_64;
                for (;;) {
                    if ((uint32_t)v91 == 0x1fffe) {
                        __trap("bp");
                    }
                    v92 = (uint64_t)(uint32_t)v91 << 2;
                    v93 = v89->f0x20_64;
                    v94 = v91 == v93;
                    v89->f0x20_64 = v94 ? (*(uint32_u *)(v89->f0x28_64 + v92) & 0x1ffff) | (v91 & 0xffffffff00000000) : v93;
                    if (v91 != v93) {
                        v91 = v94 ? v91 : v93;
                    } else {
                        break;
                    }
                }
                v89->f0x10_32 = v89->f0x10_32 + 1;
                v95 = v89->f0x28_64 + v92;
                *(uint32_u *)v95 = *(uint32_u *)v95 | v89->f0x30_32;
                v96 = (void *)v89->f0x0_64;
                if (v96 == NULL) {
                    __trap("bp");
                }
                v85 = ((struct class_1463d6590 *)(((char *)(v96)) + v89->f0x8_32 * (uint32_t)v91));
                if (v89->f0x18_64 != 0) {
                    sub_14004c030(v89, v85);
                }
                ((struct class_1463d6640 *)((struct class_1463d6640 *)v85))->ctor(v90, ((struct s_142c11ee0_0 *)(local_110)));
                break;
            case 6:
                if (v41 != NULL) {
                    if (v41->f0x8_32 == 0x9681630b) goto L_1406f7eb1;
                    v41->vt->vf5(v41, ((char *)((void *)a2)) + 432);
                    v97 = (struct class_1463d6590 *)a2->f0x380_64;
                    v97->vt->vf7(v97, v3);
                    v98 = (struct class_1463d6590 *)a2->f0x380_64;
                    v98->vt->vf8(v98, a2);
                    v99 = (struct class_1463d6590 *)a2->f0x380_64;
                    if (v99 != NULL) {
                        v99->vt->vf17(v99, 1);
                    }
                    a2->f0x380_64 = 0;
                }
                v100 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
                v101 = local_108;
                v102 = v100->f0x20_64;
                for (;;) {
                    if ((uint32_t)v102 == 0x1fffe) {
                        __trap("bp");
                    }
                    v103 = (uint64_t)(uint32_t)v102 << 2;
                    v104 = v100->f0x20_64;
                    v105 = v102 == v104;
                    v100->f0x20_64 = v105 ? (*(uint32_u *)(v100->f0x28_64 + v103) & 0x1ffff) | (v102 & 0xffffffff00000000) : v104;
                    if (v102 != v104) {
                        v102 = v105 ? v102 : v104;
                    } else {
                        break;
                    }
                }
                v100->f0x10_32 = v100->f0x10_32 + 1;
                v106 = v100->f0x28_64 + v103;
                *(uint32_u *)v106 = *(uint32_u *)v106 | v100->f0x30_32;
                v107 = (void *)v100->f0x0_64;
                if (v107 == NULL) {
                    __trap("bp");
                }
                v85 = ((struct class_1463d6590 *)(((char *)(v107)) + v100->f0x8_32 * (uint32_t)v102));
                if (v100->f0x18_64 != 0) {
                    sub_14004c030(v100, v85);
                }
                ((struct class_1463d6ab0 *)((struct class_1463d6ab0 *)v85))->ctor(v101, local_110);
                break;
            case 7:
                if (v41 != NULL) {
                    if (v41->f0x8_32 == 0x25324d00) goto L_1406f7eb1;
                    v41->vt->vf5(v41, ((char *)((void *)a2)) + 432);
                    v108 = (struct class_1463d6590 *)a2->f0x380_64;
                    v108->vt->vf7(v108, v3);
                    v109 = (struct class_1463d6590 *)a2->f0x380_64;
                    v109->vt->vf8(v109, a2);
                    v110 = (struct class_1463d6590 *)a2->f0x380_64;
                    if (v110 != NULL) {
                        v110->vt->vf17(v110, 1);
                    }
                    a2->f0x380_64 = 0;
                }
                v111 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
                v112 = local_108;
                v113 = v111->f0x20_64;
                for (;;) {
                    if ((uint32_t)v113 == 0x1fffe) {
                        __trap("bp");
                    }
                    v114 = (uint64_t)(uint32_t)v113 << 2;
                    v115 = v111->f0x20_64;
                    v116 = v113 == v115;
                    v111->f0x20_64 = v116 ? (*(uint32_u *)(v111->f0x28_64 + v114) & 0x1ffff) | (v113 & 0xffffffff00000000) : v115;
                    if (v113 != v115) {
                        v113 = v116 ? v113 : v115;
                    } else {
                        break;
                    }
                }
                v111->f0x10_32 = v111->f0x10_32 + 1;
                v117 = v111->f0x28_64 + v114;
                *(uint32_u *)v117 = *(uint32_u *)v117 | v111->f0x30_32;
                v118 = (void *)v111->f0x0_64;
                if (v118 == NULL) {
                    __trap("bp");
                }
                v85 = ((struct class_1463d6590 *)(((char *)(v118)) + v111->f0x8_32 * (uint32_t)v113));
                if (v111->f0x18_64 != 0) {
                    sub_14004c030(v111, v85);
                }
                ((struct class_1463d6900 *)((struct class_1463d6900 *)v85))->ctor(v112, local_110);
                break;
            case 8:
                if (v41 != NULL) {
                    if (v41->f0x8_32 == 0xb216e97e) goto L_1406f7eb1;
                    v41->vt->vf5(v41, ((char *)((void *)a2)) + 432);
                    v119 = (struct class_1463d6590 *)a2->f0x380_64;
                    v119->vt->vf7(v119, v3);
                    v120 = (struct class_1463d6590 *)a2->f0x380_64;
                    v120->vt->vf8(v120, a2);
                    v121 = (struct class_1463d6590 *)a2->f0x380_64;
                    if (v121 != NULL) {
                        v121->vt->vf17(v121, 1);
                    }
                    a2->f0x380_64 = 0;
                }
                v122 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
                v123 = local_108;
                v124 = v122->f0x20_64;
                for (;;) {
                    if ((uint32_t)v124 == 0x1fffe) {
                        __trap("bp");
                    }
                    v125 = (uint64_t)(uint32_t)v124 << 2;
                    v126 = v122->f0x20_64;
                    v127 = v124 == v126;
                    v122->f0x20_64 = v127 ? (*(uint32_u *)(v122->f0x28_64 + v125) & 0x1ffff) | (v124 & 0xffffffff00000000) : v126;
                    if (v124 != v126) {
                        v124 = v127 ? v124 : v126;
                    } else {
                        break;
                    }
                }
                v122->f0x10_32 = v122->f0x10_32 + 1;
                v128 = v122->f0x28_64 + v125;
                *(uint32_u *)v128 = *(uint32_u *)v128 | v122->f0x30_32;
                v129 = (void *)v122->f0x0_64;
                if (v129 == NULL) {
                    __trap("bp");
                }
                v85 = ((struct class_1463d6590 *)(((char *)(v129)) + v122->f0x8_32 * (uint32_t)v124));
                if (v122->f0x18_64 != 0) {
                    sub_14004c030(v122, v85);
                }
                ((struct class_1463d66f0 *)((struct class_1463d66f0 *)v85))->ctor(v123, local_110);
                break;
            case 9:
                if ((uint8_t)sub_140066b50(v3, 0xbeb1169d) != 0) goto L_b155;
                if (v41 != NULL && v41->f0x8_32 == 0x5a35eeff) goto L_1406f7eb1;
                v130 = (struct class_1463d6590 *)a2->f0x380_64;
                if (v130 != NULL) {
                    v130->vt->vf5(v130, ((char *)((void *)a2)) + 432);
                    v131 = (struct class_1463d6590 *)a2->f0x380_64;
                    v131->vt->vf7(v131, v3);
                    v132 = (struct class_1463d6590 *)a2->f0x380_64;
                    v132->vt->vf8(v132, a2);
                    v133 = (struct class_1463d6590 *)a2->f0x380_64;
                    if (v133 != NULL) {
                        v133->vt->vf17(v133, 1);
                    }
                    a2->f0x380_64 = 0;
                }
                v134 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
                v135 = local_108;
                v136 = v134->f0x20_64;
                for (;;) {
                    if ((uint32_t)v136 == 0x1fffe) {
                        __trap("bp");
                    }
                    v137 = (uint64_t)(uint32_t)v136 << 2;
                    v138 = v134->f0x20_64;
                    v139 = v136 == v138;
                    v134->f0x20_64 = v139 ? (*(uint32_u *)(v134->f0x28_64 + v137) & 0x1ffff) | (v136 & 0xffffffff00000000) : v138;
                    if (v136 != v138) {
                        v136 = v139 ? v136 : v138;
                    } else {
                        break;
                    }
                }
                v134->f0x10_32 = v134->f0x10_32 + 1;
                v140 = v134->f0x28_64 + v137;
                *(uint32_u *)v140 = *(uint32_u *)v140 | v134->f0x30_32;
                v141 = (void *)v134->f0x0_64;
                if (v141 == NULL) {
                    __trap("bp");
                }
                v85 = ((struct class_1463d6590 *)(((char *)(v141)) + v134->f0x8_32 * (uint32_t)v136));
                if (v134->f0x18_64 != 0) {
                    sub_14004c030(v134, v85);
                }
                ((struct class_1463d6b60 *)((struct class_1463d6b60 *)v85))->ctor(v135, local_110);
                break;
            case 10:
                if (v41 != NULL && v41->f0x8_32 == 0x5da2a411) goto L_1406f7eb1;
                sub_145a42db0(a2, local_108, local_110, v3);
                goto L_1406f7eb1;
            default:
                __unreachable();
            }
            a2->f0x380_64 = (uint64_t)v85;
            goto L_1406f7eb1;
        }
        if (local_111 != 0) {
        L_b155:
            if (v41 != NULL && v41->f0x8_32 == 0xc90654b7) goto L_1406f7eb1;
            sub_141920db0(a2, local_108, local_110, v3);
            goto L_1406f7eb1;
        }
    L_1406f7e2e:
        if (v41 == NULL) {
            sub_1416b0660(a2, local_108, local_110, v3);
        } else if (v41->f0x8_32 != 0xbcf03fc1) {
            sub_1416b0660(a2, local_108, local_110, v3);
        }
    L_1406f7eb1:
        v142 = a2->f0x78_f32;
        v28 = (struct s_1406f7060_33 *)local_108;
        if (!(f32_max_x86(as_f32(as_u32(v142) ^ 0x80000000), v142) > v28->f0xb64_f32)) {
            v143 = *(uint128_t *)v14;
            v144 = v_shuffle32x4(v_fmul32x4(v143, 0x3f80000000000000), 0, 0, 1, 2, 7);
            v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
            if (!(0.992f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7))))) {
                v146 = sub_140066b50(v3, 0xeb66a57f);
                v147 = as_f32(a2->f0x134_32);
                v148 = as_f32(v28->f0xb6c_32);
                if ((uint8_t)v146 == 0) {
                    v149 = as_f32(v28->f0xb68_32);
                    goto L_b179;
                }
                v149 = as_f32(v28->f0xb70_32);
                goto L_b179;
            }
            v150 = v_shuffle32x4(v_fmul32x4(v143, 0x3f800000), 0, 0, 1, 2, 7);
            v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
            v152 = !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7))));
        } else {
            v152 = !(v142 > 0.0f);
        }
        v147 = as_f32(a2->f0x134_32);
        v148 = as_f32(v28->f0xb6c_32);
        if (v152) {
            v149 = as_f32(v28->f0xb60_32);
        } else {
            v149 = as_f32(v28->f0xb5c_32);
        }
    L_b179:
        if (!(v149 > v147)) {
            if (!(v147 > v149)) {
                a2->f0x134_32 = as_u32(v147);
            } else {
                v153 = f32_fma(-as_f32((uint32_t)a4), v148, v147);
                if (!(v149 > v153)) {
                    v154 = as_u32(v153);
                    a2->f0x134_32 = v154;
                } else {
                    a2->f0x134_32 = as_u32(v149);
                }
            }
        } else {
            v155 = f32_fma(as_f32((uint32_t)a4), v148, v147);
            if (v155 > v149) {
                a2->f0x134_32 = as_u32(v149);
            } else {
                v156 = as_u32(v155);
                a2->f0x134_32 = v156;
            }
        }
    } else {
        v157 = (struct class_1463d6590 *)a2->f0x380_64;
        v28 = (struct s_1406f7060_33 *)local_108;
        if (v157 == NULL || v157->f0x8_32 != 0x71c21326) {
            sub_141221d10(a2, v28, local_110, v3);
        }
        a2->f0x134_32 = v28->f0xb68_32;
        a2->f0x144_8 = 0;
    }
L_b186:
    v158 = (struct class_1463d6590 *)a2->f0x380_64;
    if (v158 == NULL) {
        a2->f0x141_16 = 257;
        a2->f0x143_8 = 1;
    } else {
        v159 = ((struct s_1406f7060_45 *)(*(ptr_u *)&local_f8[16]));
        v160 = local_100;
        v161 = *(uint32_u *)&local_f8[28];
        v162 = a5;
        v163 = v159->f0x62be_8;
        v158->f0x10_64 = (uint64_t)v28;
        v158->f0x3c_8 = v163 < 2;
        v158->f0x3d_8 = v158->f0x1c_32 != v160;
        v158->f0x18_32 = v161;
        v164 = local_fc;
        v158->f0x1c_32 = v160;
        v158->f0x20_32 = v164;
        v165 = (struct s_142004c60_3 *)v159->f0x2688_64;
        if (v165 != NULL && a2->f0x195_8 == 1) {
            sub_142004c60(v28, local_100, ((struct s_142004c60_2 *)(a2)), v165);
        }
        v166 = v162 ^ 1;
        ((fn_t)*(uint64_u *)((uint64_t)v158->vt + (v166 << 3)))(v158, v166, a3, a2);
        v158->vt->vf6(v158, v3);
        v158->vt->vf4(v158, ((char *)((void *)a2)) + 432);
        a2->f0x140_8 = (uint8_t)v158->vt->vf9(v158);
        a2->f0x143_8 = (uint8_t)v158->vt->vf10(v158);
        a2->f0x147_8 = (uint8_t)v158->vt->vf14(v158);
        a2->f0x141_8 = (uint8_t)v158->vt->vf11(v158);
        a2->f0x142_8 = (uint8_t)v158->vt->vf12(v158);
        if ((uint8_t)v158->vt->vf13(v158)   != 0) {
            sub_141221d10(a2, v28, local_110, v3);
        }
    }
    a2->f0xe8_f32 = a2->f0xec_f32 / (a3->f0x5c_f32 + 1.0f);
    if (!(as_f32((uint32_t)a4) > 0.0f)) {
        v167 = (uint32_t)a4;
        v168 = v_shuffle32x4(v167, v167, 0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 192) = v256(0, 0, 0, 0);
        v169 = v168 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v170 = a2->f0xb0_32;
        v171 = (uint32_t)a4;
        v168 = v_shuffle32x4(v171, v171, 0, 0, 0, 0);
        v172 = rcpps(v168);
        v173 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v168, v172, u128(0xbf800000bf800000, 0xbf800000bf800000))), v172, v172);
        v174 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v170, v170, 0, 0, 0, 0), *(uint128_u *)v14, v_fneg32x4(v15)), v173);
        *(uint128_t *)(((char *)((void *)a2)) + 192) = v174;
        v175 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v10, v11), v173);
        *(uint128_t *)(((char *)((void *)a2)) + 208) = v175;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v174, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v174, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
            v176 = v_fmul32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), v174);
            v177 = (uint128_t)as_u32(as_f32((uint32_t)a4) * as_f32((uint32_t)a4) * 0.5f);
            v178 = ((char *)((void *)a2)) + 512;
            *(uint128_t *)v178 = v_fmuladd32x4(v176, v_shuffle32x4(v177, v177, 0, 0, 0, 0), *(uint128_u *)v178);
            v179 = ((char *)((void *)a2)) + 528;
            *(uint128_t *)v179 = v_fmuladd32x4(v168, v176, *(uint128_u *)v179);
        }
        v169 = v168 ^ u128(0x8000000080000000, 0x8000000080000000);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v175, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v175, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
            v180 = v_fmul32x4(v175, u128(0xc0800000c0800000, 0xc0800000c0800000));
            v181 = (uint128_t)as_u32(as_f32((uint32_t)a4) * as_f32((uint32_t)a4) * 0.5f);
            v182 = ((char *)((void *)a2)) + 592;
            *(uint128_t *)v182 = v_fmuladd32x4(v180, v_shuffle32x4(v181, v181, 0, 0, 0, 0), *(uint128_u *)v182);
            v183 = ((char *)((void *)a2)) + 608;
            *(uint128_t *)v183 = v_fmuladd32x4(v168, v180, *(uint128_u *)v183);
        }
    }
    v184 = as_f32((uint32_t)a4) * 25.0f;
    a2->f0x240_64 = 0x3c23d70a40a00000;
    v185 = f32_fma(as_f32((uint32_t)a4), 0.099999994f, 1.0f);
    v186 = *(uint128_t *)(((char *)((void *)a2)) + 544);
    v187 = ((char *)((void *)a2)) + 512;
    v188 = *(uint128_t *)v187;
    v189 = ((char *)((void *)a2)) + 528;
    v190 = *(uint128_t *)v189;
    v191 = ((char *)((void *)a2)) + 592;
    v192 = *(uint128_t *)v191;
    v193 = v184 * as_f32((uint32_t)a4);
    v194 = v_shuffle32x4((uint128_t)as_u32(v184), (uint128_t)as_u32(v184), 0, 0, 0, 0);
    v195 = v_shuffle32x4((uint128_t)as_u32(v193), (uint128_t)as_u32(v193), 0, 0, 0, 0);
    v196 = v_shuffle32x4((uint128_t)as_u32(v185), (uint128_t)as_u32(v185), 0, 0, 0, 0);
    v197 = (uint128_t)as_u32(1.0f / (v185 + v193));
    v198 = v_shuffle32x4(v197, v197, 0, 0, 0, 0);
    *(uint128_t *)v187 = v_fmul32x4(v_fmuladd32x4(v190, v168, v_fmuladd32x4(v188, v196, v_fmul32x4(v186, v195))), v198);
    *(uint128_t *)v189 = v_fmul32x4(v_fmuladd32x4(v194, v_fsub32x4(v186, v188), v190), v198);
    a2->f0x290_64 = 0x3c23d70a40a00000;
    v199 = *(uint128_t *)(((char *)((void *)a2)) + 624);
    v200 = ((char *)((void *)a2)) + 608;
    v201 = *(uint128_t *)v200;
    *(uint128_t *)v191 = v_fmul32x4(v_fmuladd32x4(v201, v168, v_fmuladd32x4(v192, v196, v_fmul32x4(v199, v195))), v198);
    *(uint128_t *)v200 = v_fmul32x4(v_fmuladd32x4(v194, v_fsub32x4(v199, v192), v201), v198);
    *(uint128_t *)local_f8 = *(uint128_t *)v187;
    sub_1404b52b0(v3, 0x98540f3a, local_f8, 0x8000);
    *(uint128_t *)local_f8 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)v191, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
    sub_1404b52b0(v3, 0xd396d2c6, local_f8, 0x8000);
    v202 = a2->f0xb0_32;
    *(uint128_t *)local_f8 = v_fmul32x4(v_shuffle32x4(v202, v202, 0, 0, 0, 0), *(uint128_u *)v14);
    sub_1404b52b0(v3, 0x5ee8abce, local_f8, 2);
    *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 192);
    sub_1404b52b0(v3, 0x9f2fb72, local_f8, 2);
    *(uint128_t *)local_f8 = *(uint128_t *)v10;
    sub_1404b52b0(v3, 0xc90eacc2, local_f8, 2);
    *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 208);
    sub_1404b52b0(v3, 0xae87300b, local_f8, 2);
    v203 = rcpps(v168);
    *(uint128_t *)local_f8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v203, v169, u128(0x3f8000003f800000, 0x3f8000003f800000)), v203, v203), v_fsub32x4(*(uint128_t *)v12, v13));
    sub_1404b52b0(v3, 0x7511ffe3, local_f8, 2);
    v204 = a2->f0x1d8_f32;
    v205 = f32_fma(as_f32((uint32_t)a4), a2->f0x1d4_f32, a2->f0x1d0_f32);
    v206 = (uint128_t)as_u32(v204 * as_f32((uint32_t)a4 ^ 0x80000000));
    v207 = (uint128_t)as_u32(v204 * as_f32((uint32_t)a4));
    a2->f0x1d0_32 = (uint32_t)~(int32_t)-(int32_t)(v205 < 0.0f) & as_u32(f32_min_x86(1.0f, v205));
    v208 = ((char *)((void *)a2)) + 432;
    v209 = *(uint128_t *)v208;
    *(uint128_t *)v208 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 448), v209), v_shuffle32x4(v206, v206, 0, 0, 0, 0)), v_shuffle32x4(v207, v207, 0, 0, 0, 0)), v209);
    v210 = f32_fma(as_f32((uint32_t)a4), a2->f0x1e4_f32, a2->f0x1e0_f32);
    a2->f0x1e0_32 = ~(uint128_t)(uint32_t)-(int32_t)(v210 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v210)), 0, 32);
    a2->f0x194_8 = 0;
    return;
}
