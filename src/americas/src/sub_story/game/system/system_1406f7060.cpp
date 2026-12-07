#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1406f7060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/audio/audio_1404b52b0.h"
#include "americas/src/sub_story/game/audio/audio_14067a900.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/network/network_141221d10.h"
#include "americas/src/sub_story/game/network/network_141221ec0.h"
#include "americas/src/sub_story/game/physics/physics_1416b0660.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b0c0.h"
#include "americas/src/sub_story/game/network/network_141920db0.h"
#include "americas/src/sub_story/game/peds/peds_142004c60.h"
#include "americas/src/sub_story/game/peds/peds_142005140.h"
#include "americas/src/sub_story/game/peds/peds_142005180.h"
#include "americas/src/sub_story/game/peds/peds_1431e1140.h"
#include "americas/src/sub_story/game/peds/peds_1431e5b90.h"
#include "americas/src/sub_story/game/peds/peds_1431e6750.h"
#include "americas/src/sub_story/game/peds/peds_1431e8710.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/peds/peds_1450b45a0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/renderer/renderer_14552fca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455745f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145574960.h"
#include "americas/src/sub_story/game/streaming/streaming_145574a90.h"
#include "americas/src/sub_story/game/streaming/streaming_145574ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a42db0.h"

void sub_1406f7060(struct s_1406f7060_0 *a1, struct s_1406f7060_1 *a2, struct s_1406f7060_2 *a3, uint128_t a4, uint8_t a5)
{
    uint32_t v1, v7, v19, v20, v21, v22, v23, v24, v27, v39, v45, v48, v61, v75, v91, v105, v118, v131,
        v144, v158, v173, v175, v179, v180, v184;
    struct s_1406f7060_32 *v2;
    struct s_140066b50_0 *v3;
    uint64_t v4, v5, v6, v8, v18, v25, v26, v34, v35, v36, v37, v40, v43, v47, v50, v56, v57, v58, v59,
        v62, v64, v70, v71, v72, v73, v76, v85, v86, v87, v88, v89, v92, v99, v100, v101, v102, v103,
        v106, v112, v113, v114, v115, v116, v119, v125, v126, v127, v128, v129, v132, v138, v139, v140,
        v141, v142, v145, v152, v153, v154, v155, v156, v159, v165, v186;
    uint8_t v9, v17, v49, v78, v79, v181, v183;
    uint128_t v10, v12, v14, v16, v162, v163, v164, v169, v170, v187, v188, v189, v190, v191, v192, v193,
        v194, v195, v196, v197, v200, v201, v206, v208, v210, v212, v214, v215, v216, v217, v218, v219,
        v221, v222, v223, v226, v227, v229;
    void *v11, *v13, *v15, *v41, *v63, *v77, *v93, *v107, *v120, *v133, *v146, *v160, *v182, *v198, *v199,
        *v202, *v203, *v207, *v209, *v211, *v220, *v228;
    struct class_1463d6590 *v28, *v30, *v31, *v32, *v42, *v44, *v51, *v52, *v53, *v54, *v65, *v66, *v67,
        *v68, *v81, *v82, *v83, *v94, *v95, *v96, *v97, *v108, *v109, *v110, *v121, *v122, *v123, *v134,
        *v135, *v136, *v147, *v148, *v149, *v150, *v176, *v177;
    struct s_1406f7060_33 *v29;
    struct s_1406f7060_34 *v33;
    bool v38, v60, v74, v90, v104, v117, v130, v143, v157, v171;
    struct s_1406f7060_35 *v46;
    struct s_1406f7060_36 *v55;
    struct s_1406f7060_38 *v69;
    struct s_1406f7060_44 *v80;
    struct s_1406f7060_37 *v84;
    struct s_1406f7060_41 *v98;
    struct s_1406f7060_42 *v111;
    struct s_1406f7060_40 *v124;
    struct s_1406f7060_43 *v137;
    struct s_1406f7060_39 *v151;
    float v161, v166, v167, v168, v172, v174, v204, v205, v213, v224, v225, v230;
    struct s_1406f7060_45 *v178;
    struct s_142004c60_3 *v185;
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
    v7 = (uint32_t)v5 != 1 ? (uint32_t)v5 : ((uint32_t)v4 == 1 ? (uint32_t)v6 : (uint32_t)v4);
    v8 = sub_140066b50(v3, 0xd74d43bf);
    v9 = v2->f0x62be_8;
    local_111 = v8;
    if (v9 < 2) {
        sub_1455745f0(((struct s_1455745f0_0 *)(a1)), ((struct s_1455745f0_1 *)(a2)), a3, a4);
    } else {
        sub_145574960(((struct s_145574960_0 *)(a1)), ((struct s_145574960_1 *)(a2)), a3->f0x9c_32, a4);
    }
    v10 = a2->f0xb0_32;
    v11 = ((char *)((void *)a2)) + 112;
    v12 = *(uint128_t *)v11;
    v13 = ((char *)((void *)a2)) + 160;
    v14 = *(uint128_t *)v13;
    v15 = ((char *)((void *)a2)) + 80;
    v16 = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)v15);
    if ((uint8_t)sub_145574a90(a3) == 0) {
        v17 = 0;
    } else {
        v18 = sub_144ead8e0(a3, 0);
        v17 = (uint8_t)v18 ^ 1;
    }
    v19 = v7 - 1;
    if (v19 > 4) {
        v20 = 0;
    } else {
        switch ((uint64_t)v19) {
        case 0:
            if ((uint8_t)sub_144ead8e0(a3, 0) != 0) {
                if ((uint8_t)sub_144eadac0(a3, 0) == 0) {
                    v20 = 5;
                    break;
                }
            }
            if ((uint8_t)sub_144ead890(a3) != 0) {
                v20 = 5;
            } else {
                v21 = a3->f0x9c_32;
                if ((uint8_t)sub_144f874e0(v21) != 0) {
                    v20 = 11;
                } else if ((uint8_t)sub_144eada10(a3) != 0) {
                    v20 = 9;
                } else {
                    v20 = (uint32_t)(uint8_t)sub_14552fca0(v21) << 3;
                }
            }
            break;
        case 1:
            if (v17 != 0) {
                v20 = 6;
            } else {
                v20 = a1->f0xb3c_32;
            }
            break;
        case 2:
            if (v17 != 0) {
                v20 = 6;
            } else {
                v20 = a1->f0xb40_32;
            }
            break;
        case 3:
            if (v17 != 0) {
                v20 = 6;
            } else {
                v20 = a1->f0xb44_32;
            }
            break;
        case 4:
            v20 = a1->f0xb48_32;
            break;
        default:
            __unreachable();
        }
    }
    v22 = a3->f0x9c_32;
    local_108 = (uint64_t)a1;
    *(ptr_u *)&local_f8[16] = v2;
    local_110 = (uint64_t)v2 + 8144;
    v23 = (uint8_t)sub_14552fca0(v22) == 0 ? v20 : 8;
    sub_14013fb30(v3, local_f8, 0xa00b0502);
    v24 = *(uint32_u *)local_f8;
    v25 = sub_140066b50(v3, 0xbfe2778);
    v26 = sub_140066b50(v3, 0x3d84c2f1);
    v27 = (uint8_t)sub_140066b50(v3, 0x85f13c30) == 0 ? v23 : ((uint8_t)v25 == 0 ? 10 : ((uint8_t)v26 == 0 ? 10 : (v24 != 0x7ac0dd0 ? 10 : v23)));
    if ((uint8_t)sub_145574ad0(a3->f0x9c_32) != 0) {
        v28 = (struct class_1463d6590 *)a2->f0x380_64;
        v29 = (struct s_1406f7060_33 *)local_108;
        if (v28 != NULL) {
            if (v28->f0x8_32 == 0x66c9091f) goto L_b186;
            v28->vt->vf5(v28, ((char *)((void *)a2)) + 432);
            v30 = (struct class_1463d6590 *)a2->f0x380_64;
            v30->vt->vf7(v30, v3);
            v31 = (struct class_1463d6590 *)a2->f0x380_64;
            v31->vt->vf8(v31, a2);
            v32 = (struct class_1463d6590 *)a2->f0x380_64;
            if (v32 != NULL) {
                v32->vt->vf17(v32, 1);
            }
            a2->f0x380_64 = 0;
        }
        v33 = ((struct s_1406f7060_34 *)(*(ptr_u *)&g_148012308));
        v34 = v33->f0x20_64;
        for (;;) {
            if ((uint32_t)v34 == 0x1fffe) break;
            v35 = (uint64_t)(uint32_t)v34 << 2;
            v36 = (*(uint32_u *)(v33->f0x28_64 + v35) & 0x1ffff) | (v34 & 0xffffffff00000000);
            v37 = atomic_cas64((uint64_t)&v33->f0x20_64, v34, v36);
            v38 = v34 == v37;
            if (v34 == v37) {
                v39 = atomic_add32((uint64_t)&v33->f0x10_32, 1);
                v40 = v33->f0x28_64 + v35;
                *(uint32_u *)v40 = *(uint32_u *)v40 | v33->f0x30_32;
                v41 = (void *)v33->f0x0_64;
                if (v41 == NULL) break;
                v42 = ((struct class_1463d6590 *)(((char *)(v41)) + v33->f0x8_32 * (uint32_t)v34));
                if (v33->f0x18_64 != 0) {
                    sub_14004c030(((struct class_146628a10 *)(v33)), v42);
                }
                ((struct class_1463d6850 *)((struct class_1463d6850 *)v42))->ctor(v29, local_110);
                a2->f0x380_64 = (uint64_t)v42;
                goto L_b186;
            }
            v34 = v38 ? v34 : v37;
        }
        __trap("bp");
    }
    if ((uint8_t)sub_1450b45a0(a3, local_100, local_fc, v27) == 0) {
        v43 = sub_1402648b0(v3, 0x6e2a4a53);
        v44 = (struct class_1463d6590 *)a2->f0x380_64;
        v45 = v27 - 1;
        if (v45 <= 10) {
            switch ((uint64_t)v45) {
            case 0: case 1: case 3:
                v46 = ((struct s_1406f7060_35 *)(*(ptr_u *)&local_f8[16]));
                v47 = ((uint64_t (*)(FD_ANYARGS))sub_145126db0)(((char *)((void *)v46)) + 5296, 184);
                v48 = v46->f0x62c8_32;
                v49 = !((v46->f0x170_32 >> 11) & 1) & (uint8_t)v47;
                local_111 = (uint8_t)sub_144def740(v48, 1);
                v50 = sub_144def740(v48, 4);
                if (v49 == 0 && local_111 != 0) {
                    if (v44 != NULL && v44->f0x8_32 == 0xe674fc0d) {
                        if (((uint8_t (*)(FD_ANYARGS))v44->vt->vf10)(v44, 4)   == 0) goto L_b166;
                    }
                    v51 = (struct class_1463d6590 *)a2->f0x380_64;
                    if (v51 != NULL) {
                        v51->vt->vf5(v51, ((char *)((void *)a2)) + 432);
                        v52 = (struct class_1463d6590 *)a2->f0x380_64;
                        v52->vt->vf7(v52, v3);
                        v53 = (struct class_1463d6590 *)a2->f0x380_64;
                        v53->vt->vf8(v53, a2);
                        v54 = (struct class_1463d6590 *)a2->f0x380_64;
                        if (v54 != NULL) {
                            v54->vt->vf17(v54, 1);
                        }
                        a2->f0x380_64 = 0;
                    }
                    v55 = ((struct s_1406f7060_35 *)(*(ptr_u *)&g_148012308));
                    v56 = v55->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v56 == 0x1fffe) break;
                        v57 = (uint64_t)(uint32_t)v56 << 2;
                        v58 = (*(uint32_u *)(v55->f0x28_64 + v57) & 0x1ffff) | (v56 & 0xffffffff00000000);
                        v59 = atomic_cas64((uint64_t)&v55->f0x20_64, v56, v58);
                        v60 = v56 == v59;
                        if (v56 == v59) {
                            v61 = atomic_add32((uint64_t)&v55->f0x10_32, 1);
                            v62 = v55->f0x28_64 + v57;
                            *(uint32_u *)v62 = *(uint32_u *)v62 | v55->f0x30_32;
                            v63 = (void *)v55->f0x0_64;
                            if (v63 == NULL) break;
                            v44 = ((struct class_1463d6590 *)(((char *)(v63)) + v55->f0x8_32 * (uint32_t)v56));
                            if (v55->f0x18_64 != 0) {
                                sub_14004c030(((struct class_146628a10 *)(v55)), v44);
                            }
                            ((struct class_1463d69f0 *)((struct class_1463d69f0 *)v44))->ctor(local_108, local_110);
                            a2->f0x380_64 = (uint64_t)v44;
                            goto L_b166;
                        }
                        v56 = v60 ? v56 : v59;
                    }
                    __trap("bp");
                }
                if (v44 != NULL && v44->f0x8_32 == 0xf44378ce) {
                    v64 = v44->vt->vf10(v44, 4);
                    if ((v49 | (uint8_t)v64) != 1) goto L_b162;
                }
                v65 = (struct class_1463d6590 *)a2->f0x380_64;
                if (v65 != NULL) {
                    v65->vt->vf5(v65, ((char *)((void *)a2)) + 432);
                    v66 = (struct class_1463d6590 *)a2->f0x380_64;
                    v66->vt->vf7(v66, v3);
                    v67 = (struct class_1463d6590 *)a2->f0x380_64;
                    v67->vt->vf8(v67, a2);
                    v68 = (struct class_1463d6590 *)a2->f0x380_64;
                    if (v68 != NULL) {
                        v68->vt->vf17(v68, 1);
                    }
                    a2->f0x380_64 = 0;
                }
                v69 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
                v70 = v69->f0x20_64;
                for (;;) {
                    if ((uint32_t)v70 == 0x1fffe) break;
                    v71 = (uint64_t)(uint32_t)v70 << 2;
                    v72 = (*(uint32_u *)(v69->f0x28_64 + v71) & 0x1ffff) | (v70 & 0xffffffff00000000);
                    v73 = atomic_cas64((uint64_t)&v69->f0x20_64, v70, v72);
                    v74 = v70 == v73;
                    if (v70 == v73) {
                        v75 = atomic_add32((uint64_t)&v69->f0x10_32, 1);
                        v76 = v69->f0x28_64 + v71;
                        *(uint32_u *)v76 = *(uint32_u *)v76 | v69->f0x30_32;
                        v77 = (void *)v69->f0x0_64;
                        if (v77 == NULL) break;
                        v44 = ((struct class_1463d6590 *)(((char *)(v77)) + v69->f0x8_32 * (uint32_t)v70));
                        if (v69->f0x18_64 != 0) {
                            sub_14004c030(v69, v44);
                        }
                        ((struct class_1463d6590 *)(v44))->ctor(0xf44378ce, local_108, ((void *)(local_110)));
                        v44->vt = ((struct class_1463d6590_vtbl *)((void *)&g_1463d7ac0));
                        *(uint32_u *)(((char *)((void *)v44)) + 72) = 0xbf800000;
                        *(uint8_t *)(((char *)((void *)v44)) + 80) = 0;
                        *(uint16_u *)&v44->f0x52_8 = 0;
                        a2->f0x380_64 = (uint64_t)v44;
                        v64 = (uint64_t)&g_1463d7ac0;
                        goto L_b162;
                    }
                    v70 = v74 ? v70 : v73;
                }
                __trap("bp");
            L_b162:
                if ((uint8_t)v50 == 0) {
                    v78 = 0;
                    v44->f0x51_8 = v78;
                } else {
                    a2->f0x374_8 = a2->f0x374_8 | 0x40;
                    v79 = 1;
                    v44->f0x51_8 = v79;
                }
            L_b166:
                if (v44->f0x8_32 != 0xf44378ce) goto L_1406f7eb1;
                v80 = ((struct s_1406f7060_44 *)(*(ptr_u *)&local_f8[16]));
                v44->f0x52_8 = v27 == 2;
                v44->f0x53_8 = (uint8_t)sub_144def740(v80->f0x62c8_32, 8);
                goto L_1406f7eb1;
            case 2: case 5:
                if (local_111 != 0) goto L_b155;
                if (local_100 == 1 || local_fc == 1 || (uint32_t)v43 == 4096) goto L_1406f7e2e;
                if (v44 != NULL) {
                    if (v44->f0x8_32 == 0x83f01860) goto L_1406f7eb1;
                    v44->vt->vf5(v44, ((char *)((void *)a2)) + 432);
                    v81 = (struct class_1463d6590 *)a2->f0x380_64;
                    v81->vt->vf7(v81, v3);
                    v82 = (struct class_1463d6590 *)a2->f0x380_64;
                    v82->vt->vf8(v82, a2);
                    v83 = (struct class_1463d6590 *)a2->f0x380_64;
                    if (v83 != NULL) {
                        v83->vt->vf17(v83, 1);
                    }
                    a2->f0x380_64 = 0;
                }
                v84 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
                v85 = local_108;
                v86 = v84->f0x20_64;
                for (;;) {
                    if ((uint32_t)v86 == 0x1fffe) {
                        __trap("bp");
                    }
                    v87 = (uint64_t)(uint32_t)v86 << 2;
                    v88 = (*(uint32_u *)(v84->f0x28_64 + v87) & 0x1ffff) | (v86 & 0xffffffff00000000);
                    v89 = atomic_cas64((uint64_t)&v84->f0x20_64, v86, v88);
                    v90 = v86 == v89;
                    if (v86 != v89) {
                        v86 = v90 ? v86 : v89;
                    } else {
                        break;
                    }
                }
                v91 = atomic_add32((uint64_t)&v84->f0x10_32, 1);
                v92 = v84->f0x28_64 + v87;
                *(uint32_u *)v92 = *(uint32_u *)v92 | v84->f0x30_32;
                v93 = (void *)v84->f0x0_64;
                if (v93 == NULL) {
                    __trap("bp");
                }
                v94 = ((struct class_1463d6590 *)(((char *)(v93)) + v84->f0x8_32 * (uint32_t)v86));
                if (v84->f0x18_64 != 0) {
                    sub_14004c030(v84, v94);
                }
                ((struct class_1463d6d70 *)((struct class_1463d6d70 *)v94))->ctor_2(v85, ((struct s_14176b130_1 *)(local_110)));
                break;
            case 4:
                if (v44 != NULL) {
                    if (v44->f0x8_32 == 0x7f6ca80c) goto L_1406f7eb1;
                    v44->vt->vf5(v44, ((char *)((void *)a2)) + 432);
                    v95 = (struct class_1463d6590 *)a2->f0x380_64;
                    v95->vt->vf7(v95, v3);
                    v96 = (struct class_1463d6590 *)a2->f0x380_64;
                    v96->vt->vf8(v96, a2);
                    v97 = (struct class_1463d6590 *)a2->f0x380_64;
                    if (v97 != NULL) {
                        v97->vt->vf17(v97, 1);
                    }
                    a2->f0x380_64 = 0;
                }
                v98 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
                v99 = local_108;
                v100 = v98->f0x20_64;
                for (;;) {
                    if ((uint32_t)v100 == 0x1fffe) {
                        __trap("bp");
                    }
                    v101 = (uint64_t)(uint32_t)v100 << 2;
                    v102 = (*(uint32_u *)(v98->f0x28_64 + v101) & 0x1ffff) | (v100 & 0xffffffff00000000);
                    v103 = atomic_cas64((uint64_t)&v98->f0x20_64, v100, v102);
                    v104 = v100 == v103;
                    if (v100 != v103) {
                        v100 = v104 ? v100 : v103;
                    } else {
                        break;
                    }
                }
                v105 = atomic_add32((uint64_t)&v98->f0x10_32, 1);
                v106 = v98->f0x28_64 + v101;
                *(uint32_u *)v106 = *(uint32_u *)v106 | v98->f0x30_32;
                v107 = (void *)v98->f0x0_64;
                if (v107 == NULL) {
                    __trap("bp");
                }
                v94 = ((struct class_1463d6590 *)(((char *)(v107)) + v98->f0x8_32 * (uint32_t)v100));
                if (v98->f0x18_64 != 0) {
                    sub_14004c030(v98, v94);
                }
                ((struct class_1463d6640 *)((struct class_1463d6640 *)v94))->ctor(v99, ((struct s_142c11ee0_0 *)(local_110)));
                break;
            case 6:
                if (v44 != NULL) {
                    if (v44->f0x8_32 == 0x9681630b) goto L_1406f7eb1;
                    v44->vt->vf5(v44, ((char *)((void *)a2)) + 432);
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
                    v115 = (*(uint32_u *)(v111->f0x28_64 + v114) & 0x1ffff) | (v113 & 0xffffffff00000000);
                    v116 = atomic_cas64((uint64_t)&v111->f0x20_64, v113, v115);
                    v117 = v113 == v116;
                    if (v113 != v116) {
                        v113 = v117 ? v113 : v116;
                    } else {
                        break;
                    }
                }
                v118 = atomic_add32((uint64_t)&v111->f0x10_32, 1);
                v119 = v111->f0x28_64 + v114;
                *(uint32_u *)v119 = *(uint32_u *)v119 | v111->f0x30_32;
                v120 = (void *)v111->f0x0_64;
                if (v120 == NULL) {
                    __trap("bp");
                }
                v94 = ((struct class_1463d6590 *)(((char *)(v120)) + v111->f0x8_32 * (uint32_t)v113));
                if (v111->f0x18_64 != 0) {
                    sub_14004c030(v111, v94);
                }
                ((struct class_1463d6ab0 *)((struct class_1463d6ab0 *)v94))->ctor(v112, local_110);
                break;
            case 7:
                if (v44 != NULL) {
                    if (v44->f0x8_32 == 0x25324d00) goto L_1406f7eb1;
                    v44->vt->vf5(v44, ((char *)((void *)a2)) + 432);
                    v121 = (struct class_1463d6590 *)a2->f0x380_64;
                    v121->vt->vf7(v121, v3);
                    v122 = (struct class_1463d6590 *)a2->f0x380_64;
                    v122->vt->vf8(v122, a2);
                    v123 = (struct class_1463d6590 *)a2->f0x380_64;
                    if (v123 != NULL) {
                        v123->vt->vf17(v123, 1);
                    }
                    a2->f0x380_64 = 0;
                }
                v124 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
                v125 = local_108;
                v126 = v124->f0x20_64;
                for (;;) {
                    if ((uint32_t)v126 == 0x1fffe) {
                        __trap("bp");
                    }
                    v127 = (uint64_t)(uint32_t)v126 << 2;
                    v128 = (*(uint32_u *)(v124->f0x28_64 + v127) & 0x1ffff) | (v126 & 0xffffffff00000000);
                    v129 = atomic_cas64((uint64_t)&v124->f0x20_64, v126, v128);
                    v130 = v126 == v129;
                    if (v126 != v129) {
                        v126 = v130 ? v126 : v129;
                    } else {
                        break;
                    }
                }
                v131 = atomic_add32((uint64_t)&v124->f0x10_32, 1);
                v132 = v124->f0x28_64 + v127;
                *(uint32_u *)v132 = *(uint32_u *)v132 | v124->f0x30_32;
                v133 = (void *)v124->f0x0_64;
                if (v133 == NULL) {
                    __trap("bp");
                }
                v94 = ((struct class_1463d6590 *)(((char *)(v133)) + v124->f0x8_32 * (uint32_t)v126));
                if (v124->f0x18_64 != 0) {
                    sub_14004c030(v124, v94);
                }
                ((struct class_1463d6900 *)((struct class_1463d6900 *)v94))->ctor(v125, local_110);
                break;
            case 8:
                if (v44 != NULL) {
                    if (v44->f0x8_32 == 0xb216e97e) goto L_1406f7eb1;
                    v44->vt->vf5(v44, ((char *)((void *)a2)) + 432);
                    v134 = (struct class_1463d6590 *)a2->f0x380_64;
                    v134->vt->vf7(v134, v3);
                    v135 = (struct class_1463d6590 *)a2->f0x380_64;
                    v135->vt->vf8(v135, a2);
                    v136 = (struct class_1463d6590 *)a2->f0x380_64;
                    if (v136 != NULL) {
                        v136->vt->vf17(v136, 1);
                    }
                    a2->f0x380_64 = 0;
                }
                v137 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
                v138 = local_108;
                v139 = v137->f0x20_64;
                for (;;) {
                    if ((uint32_t)v139 == 0x1fffe) {
                        __trap("bp");
                    }
                    v140 = (uint64_t)(uint32_t)v139 << 2;
                    v141 = (*(uint32_u *)(v137->f0x28_64 + v140) & 0x1ffff) | (v139 & 0xffffffff00000000);
                    v142 = atomic_cas64((uint64_t)&v137->f0x20_64, v139, v141);
                    v143 = v139 == v142;
                    if (v139 != v142) {
                        v139 = v143 ? v139 : v142;
                    } else {
                        break;
                    }
                }
                v144 = atomic_add32((uint64_t)&v137->f0x10_32, 1);
                v145 = v137->f0x28_64 + v140;
                *(uint32_u *)v145 = *(uint32_u *)v145 | v137->f0x30_32;
                v146 = (void *)v137->f0x0_64;
                if (v146 == NULL) {
                    __trap("bp");
                }
                v94 = ((struct class_1463d6590 *)(((char *)(v146)) + v137->f0x8_32 * (uint32_t)v139));
                if (v137->f0x18_64 != 0) {
                    sub_14004c030(v137, v94);
                }
                ((struct class_1463d66f0 *)((struct class_1463d66f0 *)v94))->ctor(v138, local_110);
                break;
            case 9:
                if ((uint8_t)sub_140066b50(v3, 0xbeb1169d) != 0) goto L_b155;
                if (v44 != NULL && v44->f0x8_32 == 0x5a35eeff) goto L_1406f7eb1;
                v147 = (struct class_1463d6590 *)a2->f0x380_64;
                if (v147 != NULL) {
                    v147->vt->vf5(v147, ((char *)((void *)a2)) + 432);
                    v148 = (struct class_1463d6590 *)a2->f0x380_64;
                    v148->vt->vf7(v148, v3);
                    v149 = (struct class_1463d6590 *)a2->f0x380_64;
                    v149->vt->vf8(v149, a2);
                    v150 = (struct class_1463d6590 *)a2->f0x380_64;
                    if (v150 != NULL) {
                        v150->vt->vf17(v150, 1);
                    }
                    a2->f0x380_64 = 0;
                }
                v151 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
                v152 = local_108;
                v153 = v151->f0x20_64;
                for (;;) {
                    if ((uint32_t)v153 == 0x1fffe) {
                        __trap("bp");
                    }
                    v154 = (uint64_t)(uint32_t)v153 << 2;
                    v155 = (*(uint32_u *)(v151->f0x28_64 + v154) & 0x1ffff) | (v153 & 0xffffffff00000000);
                    v156 = atomic_cas64((uint64_t)&v151->f0x20_64, v153, v155);
                    v157 = v153 == v156;
                    if (v153 != v156) {
                        v153 = v157 ? v153 : v156;
                    } else {
                        break;
                    }
                }
                v158 = atomic_add32((uint64_t)&v151->f0x10_32, 1);
                v159 = v151->f0x28_64 + v154;
                *(uint32_u *)v159 = *(uint32_u *)v159 | v151->f0x30_32;
                v160 = (void *)v151->f0x0_64;
                if (v160 == NULL) {
                    __trap("bp");
                }
                v94 = ((struct class_1463d6590 *)(((char *)(v160)) + v151->f0x8_32 * (uint32_t)v153));
                if (v151->f0x18_64 != 0) {
                    sub_14004c030(v151, v94);
                }
                ((struct class_1463d6b60 *)((struct class_1463d6b60 *)v94))->ctor(v152, local_110);
                break;
            case 10:
                if (v44 != NULL && v44->f0x8_32 == 0x5da2a411) goto L_1406f7eb1;
                sub_145a42db0(a2, local_108, local_110, v3);
                goto L_1406f7eb1;
            default:
                __unreachable();
            }
            a2->f0x380_64 = (uint64_t)v94;
            goto L_1406f7eb1;
        }
        if (local_111 != 0) {
        L_b155:
            if (v44 != NULL && v44->f0x8_32 == 0xc90654b7) goto L_1406f7eb1;
            sub_141920db0(a2, local_108, local_110, v3);
            goto L_1406f7eb1;
        }
    L_1406f7e2e:
        if (v44 == NULL) {
            sub_1416b0660(a2, local_108, local_110, v3);
        } else if (v44->f0x8_32 != 0xbcf03fc1) {
            sub_1416b0660(a2, local_108, local_110, v3);
        }
    L_1406f7eb1:
        v161 = a2->f0x78_f32;
        v29 = (struct s_1406f7060_33 *)local_108;
        if (!(f32_max_x86(as_f32(as_u32(v161) ^ 0x80000000), v161) > v29->f0xb64_f32)) {
            v162 = *(uint128_t *)v15;
            v163 = v_shuffle32x4(v_fmul32x4(v162, 0x3f80000000000000), 0, 0, 1, 2, 7);
            v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
            if (!(0.992f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7))))) {
                v165 = sub_140066b50(v3, 0xeb66a57f);
                v166 = as_f32(a2->f0x134_32);
                v167 = as_f32(v29->f0xb6c_32);
                if ((uint8_t)v165 == 0) {
                    v168 = as_f32(v29->f0xb68_32);
                    goto L_b179;
                }
                v168 = as_f32(v29->f0xb70_32);
                goto L_b179;
            }
            v169 = v_shuffle32x4(v_fmul32x4(v162, 0x3f800000), 0, 0, 1, 2, 7);
            v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
            v171 = !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7))));
        } else {
            v171 = !(v161 > 0.0f);
        }
        v166 = as_f32(a2->f0x134_32);
        v167 = as_f32(v29->f0xb6c_32);
        if (v171) {
            v168 = as_f32(v29->f0xb60_32);
        } else {
            v168 = as_f32(v29->f0xb5c_32);
        }
    L_b179:
        if (!(v168 > v166)) {
            if (!(v166 > v168)) {
                a2->f0x134_32 = as_u32(v166);
            } else {
                v172 = f32_fma(-as_f32((uint32_t)a4), v167, v166);
                if (!(v168 > v172)) {
                    v173 = as_u32(v172);
                    a2->f0x134_32 = v173;
                } else {
                    a2->f0x134_32 = as_u32(v168);
                }
            }
        } else {
            v174 = f32_fma(as_f32((uint32_t)a4), v167, v166);
            v175 = as_u32(v174);
            if (v174 > v168) {
                a2->f0x134_32 = as_u32(v168);
            } else {
                a2->f0x134_32 = v175;
            }
        }
    } else {
        v176 = (struct class_1463d6590 *)a2->f0x380_64;
        v29 = (struct s_1406f7060_33 *)local_108;
        if (v176 == NULL || v176->f0x8_32 != 0x71c21326) {
            sub_141221d10(a2, v29, local_110, v3);
        }
        a2->f0x134_32 = v29->f0xb68_32;
        a2->f0x144_8 = 0;
    }
L_b186:
    v177 = (struct class_1463d6590 *)a2->f0x380_64;
    if (v177 == NULL) {
        a2->f0x141_16 = 257;
        a2->f0x143_8 = 1;
    } else {
        v178 = ((struct s_1406f7060_45 *)(*(ptr_u *)&local_f8[16]));
        v179 = local_100;
        v180 = *(uint32_u *)&local_f8[28];
        v181 = a5;
        v182 = ((char *)((void *)a2)) + 432;
        v183 = v178->f0x62be_8;
        v177->f0x10_64 = (uint64_t)v29;
        v177->f0x3c_8 = v183 < 2;
        v177->f0x3d_8 = v177->f0x1c_32 != v179;
        v177->f0x18_32 = v180;
        v184 = local_fc;
        v177->f0x1c_32 = v179;
        v177->f0x20_32 = v184;
        v185 = (struct s_142004c60_3 *)v178->f0x2688_64;
        if (v185 != NULL && a2->f0x195_8 == 1) {
            sub_142004c60(v29, local_100, ((struct s_142004c60_2 *)(a2)), v185);
        }
        v186 = v181 ^ 1;
        ((fn_t)*(uint64_u *)((uint64_t)v177->vt + (v186 << 3)))(v177, v186, a3, a2);
        v177->vt->vf6(v177, v3);
        v177->vt->vf4(v177, v182);
        a2->f0x140_8 = ((uint8_t (*)(FD_ANYARGS))v177->vt->vf9)(v177);
        a2->f0x143_8 = ((uint8_t (*)(FD_ANYARGS))v177->vt->vf10)(v177);
        a2->f0x147_8 = ((uint8_t (*)(FD_ANYARGS))v177->vt->vf14)(v177);
        a2->f0x141_8 = ((uint8_t (*)(FD_ANYARGS))v177->vt->vf11)(v177);
        a2->f0x142_8 = ((uint8_t (*)(FD_ANYARGS))v177->vt->vf12)(v177);
        if (((uint8_t (*)(FD_ANYARGS))v177->vt->vf13)(v177)   != 0) {
            sub_141221d10(a2, v29, local_110, v3);
        }
    }
    a2->f0xe8_f32 = a2->f0xec_f32 / (a3->f0x5c_f32 + 1.0f);
    if (!(as_f32((uint32_t)a4) > 0.0f)) {
        v187 = (uint32_t)a4;
        v188 = v_shuffle32x4(v187, v187, 0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 192) = v256(0, 0, 0, 0);
        v189 = v188 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v190 = a2->f0xb0_32;
        v191 = (uint32_t)a4;
        v188 = v_shuffle32x4(v191, v191, 0, 0, 0, 0);
        v192 = rcpps(v188);
        v193 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v188, v192, u128(0xbf800000bf800000, 0xbf800000bf800000))), v192, v192);
        v194 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v190, v190, 0, 0, 0, 0), *(uint128_u *)v15, v_fneg32x4(v16)), v193);
        *(uint128_t *)(((char *)((void *)a2)) + 192) = v194;
        v195 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v11, v12), v193);
        *(uint128_t *)(((char *)((void *)a2)) + 208) = v195;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v194, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v194, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
            v196 = v_fmul32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), v194);
            v197 = (uint128_t)as_u32(as_f32((uint32_t)a4) * as_f32((uint32_t)a4) * 0.5f);
            v198 = ((char *)((void *)a2)) + 512;
            *(uint128_t *)v198 = v_fmuladd32x4(v196, v_shuffle32x4(v197, v197, 0, 0, 0, 0), *(uint128_u *)v198);
            v199 = ((char *)((void *)a2)) + 528;
            *(uint128_t *)v199 = v_fmuladd32x4(v188, v196, *(uint128_u *)v199);
        }
        v189 = v188 ^ u128(0x8000000080000000, 0x8000000080000000);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v195, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v195, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
            v200 = v_fmul32x4(v195, u128(0xc0800000c0800000, 0xc0800000c0800000));
            v201 = (uint128_t)as_u32(as_f32((uint32_t)a4) * as_f32((uint32_t)a4) * 0.5f);
            v202 = ((char *)((void *)a2)) + 592;
            *(uint128_t *)v202 = v_fmuladd32x4(v200, v_shuffle32x4(v201, v201, 0, 0, 0, 0), *(uint128_u *)v202);
            v203 = ((char *)((void *)a2)) + 608;
            *(uint128_t *)v203 = v_fmuladd32x4(v188, v200, *(uint128_u *)v203);
        }
    }
    v204 = as_f32((uint32_t)a4) * 25.0f;
    a2->f0x240_64 = 0x3c23d70a40a00000;
    v205 = f32_fma(as_f32((uint32_t)a4), 0.099999994f, 1.0f);
    v206 = *(uint128_t *)(((char *)((void *)a2)) + 544);
    v207 = ((char *)((void *)a2)) + 512;
    v208 = *(uint128_t *)v207;
    v209 = ((char *)((void *)a2)) + 528;
    v210 = *(uint128_t *)v209;
    v211 = ((char *)((void *)a2)) + 592;
    v212 = *(uint128_t *)v211;
    v213 = v204 * as_f32((uint32_t)a4);
    v214 = v_shuffle32x4((uint128_t)as_u32(v204), (uint128_t)as_u32(v204), 0, 0, 0, 0);
    v215 = v_shuffle32x4((uint128_t)as_u32(v213), (uint128_t)as_u32(v213), 0, 0, 0, 0);
    v216 = v_shuffle32x4((uint128_t)as_u32(v205), (uint128_t)as_u32(v205), 0, 0, 0, 0);
    v217 = (uint128_t)as_u32(1.0f / (v205 + v213));
    v218 = v_shuffle32x4(v217, v217, 0, 0, 0, 0);
    *(uint128_t *)v207 = v_fmul32x4(v_fmuladd32x4(v210, v188, v_fmuladd32x4(v208, v216, v_fmul32x4(v206, v215))), v218);
    *(uint128_t *)v209 = v_fmul32x4(v_fmuladd32x4(v214, v_fsub32x4(v206, v208), v210), v218);
    a2->f0x290_64 = 0x3c23d70a40a00000;
    v219 = *(uint128_t *)(((char *)((void *)a2)) + 624);
    v220 = ((char *)((void *)a2)) + 608;
    v221 = *(uint128_t *)v220;
    *(uint128_t *)v211 = v_fmul32x4(v_fmuladd32x4(v221, v188, v_fmuladd32x4(v212, v216, v_fmul32x4(v219, v215))), v218);
    *(uint128_t *)v220 = v_fmul32x4(v_fmuladd32x4(v214, v_fsub32x4(v219, v212), v221), v218);
    *(uint128_t *)local_f8 = *(uint128_t *)v207;
    sub_1404b52b0(v3, 0x98540f3a, local_f8, 0x8000);
    *(uint128_t *)local_f8 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)v211, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
    sub_1404b52b0(v3, 0xd396d2c6, local_f8, 0x8000);
    v222 = a2->f0xb0_32;
    *(uint128_t *)local_f8 = v_fmul32x4(v_shuffle32x4(v222, v222, 0, 0, 0, 0), *(uint128_u *)v15);
    sub_1404b52b0(v3, 0x5ee8abce, local_f8, 2);
    *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 192);
    sub_1404b52b0(v3, 0x9f2fb72, local_f8, 2);
    *(uint128_t *)local_f8 = *(uint128_t *)v11;
    sub_1404b52b0(v3, 0xc90eacc2, local_f8, 2);
    *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 208);
    sub_1404b52b0(v3, 0xae87300b, local_f8, 2);
    v223 = rcpps(v188);
    *(uint128_t *)local_f8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v223, v189, u128(0x3f8000003f800000, 0x3f8000003f800000)), v223, v223), v_fsub32x4(*(uint128_t *)v13, v14));
    sub_1404b52b0(v3, 0x7511ffe3, local_f8, 2);
    v224 = a2->f0x1d8_f32;
    v225 = f32_fma(as_f32((uint32_t)a4), a2->f0x1d4_f32, a2->f0x1d0_f32);
    v226 = (uint128_t)as_u32(v224 * as_f32((uint32_t)a4 ^ 0x80000000));
    v227 = (uint128_t)as_u32(v224 * as_f32((uint32_t)a4));
    a2->f0x1d0_32 = (uint32_t)~(int32_t)-(int32_t)(v225 < 0.0f) & as_u32(f32_min_x86(1.0f, v225));
    v228 = ((char *)((void *)a2)) + 432;
    v229 = *(uint128_t *)v228;
    *(uint128_t *)v228 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 448), v229), v_shuffle32x4(v226, v226, 0, 0, 0, 0)), v_shuffle32x4(v227, v227, 0, 0, 0, 0)), v229);
    v230 = f32_fma(as_f32((uint32_t)a4), a2->f0x1e4_f32, a2->f0x1e0_f32);
    a2->f0x1e0_32 = ~(uint128_t)(uint32_t)-(int32_t)(v230 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v230)), 0, 32);
    a2->f0x194_8 = 0;
    return;
}
