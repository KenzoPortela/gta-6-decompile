#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c281e0.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/network/network_1403db300.h"
#include "americas/src/sub_story/game/task/ai_14040cd10.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/audio/audio_144e92980.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

void sub_140c281e0(struct s_140c28260_1 *a1, struct s_140c28260_2 *a2)
{
    sub_140c281f0(a1, a2); return;
}

void sub_140c281f0(struct s_140c28260_1 *a1, struct s_140c28260_2 *a2)
{
    uint64_t v1, v2;

    if ((uint8_t)sub_140c28410() == 0) {
        return;
    }
    if ((uint8_t)sub_14040cd10(1) != 0) {
        if (*(uint32_u *)&g_14a020ec4 != 0) {
            v1 = 0;
            v2 = 0;
            do {
                sub_140c28260(*(uint64_u *)&g_14a020ec8 + v1, a1, a2);
                v2 = v2 + 1;
                v1 = v1 + 48;
            } while (v2 < *(uint32_u *)&g_14a020ec4);
        }
    }
    return;
}

void sub_140c28260(struct s_140c28260_0 *a1, struct s_140c28260_1 *a2, struct s_140c28260_2 *a3)
{
    uint32_t v1, v2, v9, v11, v13, v15, v16, v17;
    void *v3;
    uint64_t v4, v5, v8, v10, v14;
    int32_t v6, v7, v18;
    struct s_140c28260_32 *v12;
    uint8_t local_b8[56];
    uint8_t local_80[64];

    if (__builtin_expect(!!(a1->f0x8_64 == 0 || a1->f0x28_32 == 2), 1)) {
        return;
    }
    *(uint32_u *)&local_b8[48] = 16;
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x20_64;
        v4 = 0;
        v2 = 0;
        do {
            if (__builtin_expect(!!(((v2 < 16) & (uint8_t)sub_140c283d0(*(uint64_u *)(v3 + (v4 << 3)))) == 1), 0)) {
                *(uint32_u *)(local_b8 + ((uint64_t)v2 << 2) + 56) = v4;
                v2 = v2 + 1;
            }
            v4 = v4 + 1;
        } while (v1 != v4);
    }
    v5 = v2;
    *(uint32_u *)&local_b8[52] = v2;
    sub_140c28420(local_80, local_b8 + (v5 << 2) + 56, v5, a1);
    v6 = a2->f0x4b0_32;
    if (__builtin_expect(!!(v6 > 0), 0)) {
        v7 = *(uint32_u *)((void *)a2 + ((uint64_t)(uint32_t)(v6 - 1) << 2)) + 1;
        v8 = (uint32_t)(~(v7 >> 31) & v7);
    } else {
        v8 = 0;
    }
    v9 = *(uint32_u *)&local_b8[52];
    if (v9 == 0) {
        return;
    }
    *(ptr_u *)&local_b8[40] = a1;
    v10 = 0;
    v11 = v9;
    for (;;) {
        v12 = *(ptr_u *)(a1->f0x20_64 + ((uint64_t)*(uint32_u *)(local_b8 + (v10 << 2) + 56) << 3));
        v13 = v12->f0x3c_32;
        if (v13 != 0) {
            v14 = 0;
            v15 = v13;
            do {
                v16 = *(uint32_u *)(v12->f0x40_64 + (v14 << 2));
                if ((uint8_t)sub_144e92980(v16, 0) != 0) goto continue_b18;
                if (__builtin_expect(!!((uint32_t)sub_145024890(a3->f0x4_32, a3->f0x8_64, v16) == -1), 0)) {
                    v17 = v10 + v8;
                    sub_140058f30(a3, v16);
                    v18 = a2->f0x4b0_32;
                    a2->f0x4b0_32 = v18 + 1;
                    *(uint32_u *)((void *)a2 + ((int64_t)v18 << 2)) = v17;
                    v15 = v12->f0x3c_32;
                }
            continue_b18:
                v14 = v14 + 1;
            } while (v14 < v15);
            v11 = *(uint32_u *)&local_b8[52];
        }
        a1 = *(ptr_u *)&local_b8[40];
        v10 = v10 + 1;
        if (v10 >= v11) break;
    }
    return;
}

int32_t sub_140c283d0(struct s_140c283d0_0 *a1)
{
    void *v1;
    uint32_t v2;

    if (a1->f0x28_64 == 0 || a1->f0x48_32 != 0) {
        return 0;
    }
    v1 = (void *)a1->f0x10_64;
    if (*(uint8_t *)(v1 + 92) != 0 || a1->f0xe164_32 >= *(uint8_t *)(v1 + 104)) {
        v2 = 0;
    } else {
        v2 = !(a1->f0xe178_f32 >= 1.0f);
    }
    return v2;
}

int8_t sub_140c28410(void)
{
    return (*(uint8_t *)&g_149df79e0 ^ 1) & *(uint8_t *)&g_146d30fee;
}

void sub_140c28420(void *a1, void *a2, uint64_t a3, struct s_140c28420_3 *a4)
{
    uint64_t v1, v4, v6, v12, v30, v47, v64, v73, v75, v76, v84, v85, v86, v96, v104, v115, v124, v141;
    void *v2, *v9, *v11, *v20, *v34, *v36, *v44, *v53, *v54, *v58, *v77, *v87, *v105, *v110, *v117, *v129,
        *v151, *v153, *v158, *v165, *v166, *v176, *v185, *v189, *v194, *v195, *v197, *v203, *v204, *v209;
    uint64_t v3, v5, v8, v10, v23, v29, v31, v32, v33, v35, v48, v55;
    uint32_t v7, v24, v28, v49, v56, v57, v65, v69, v74, v78, v88, v92, v97, v98, v106, v111, v116, v118,
        v125, v130, v134, v135, v142, v146, v167, v175, v177, v186, v187, v188, v190, v191, v192, v193,
        v196, v205;
    struct s_140c28420_62 *v13;
    struct s_140c28420_63 *v14;
    float v15, v16, v22, v26, v39, v40, v46, v51, v61, v62, v67, v71, v81, v82, v90, v94, v101, v102,
        v108, v113, v121, v122, v127, v132, v138, v139, v144, v148, v152, v155, v160, v162, v170, v171,
        v180, v181, v200, v201, v207;
    bool v17, v27, v41, v52, v63, v68, v72, v83, v91, v95, v103, v109, v114, v123, v128, v133, v140, v145,
        v149, v156, v157, v163, v164, v172, v182, v202, v208;
    uint8_t v18, v42;
    uint32_t v19, v43, v173, v174, v183, v184;
    struct s_140c28420_64 *v21;
    struct s_140c28420_65 *v25;
    struct s_140c28420_66 *v37;
    struct s_140c28420_67 *v38;
    struct s_140c28420_68 *v45;
    struct s_140c28420_69 *v50;
    struct s_140c28420_35 *v59;
    struct s_140c28420_36 *v60;
    struct s_140c28420_37 *v66;
    struct s_140c28420_42 *v70;
    struct s_140c28420_32 *v79;
    struct s_140c28420_33 *v80;
    struct s_140c28420_34 *v89;
    struct s_140c28420_38 *v93;
    struct s_140c28420_39 *v99;
    struct s_140c28420_40 *v100;
    struct s_140c28420_41 *v107;
    struct s_140c28420_43 *v112;
    struct s_140c28420_44 *v119;
    struct s_140c28420_45 *v120;
    struct s_140c28420_46 *v126;
    struct s_140c28420_47 *v131;
    struct s_140c28420_48 *v136;
    struct s_140c28420_49 *v137;
    struct s_140c28420_50 *v143;
    struct s_140c28420_51 *v147;
    struct s_140c28420_52 *v150, *v154;
    struct s_140c28420_53 *v159;
    struct s_140c28420_54 *v161;
    struct s_140c28420_55 *v168;
    struct s_140c28420_56 *v169;
    struct s_140c28420_57 *v178;
    struct s_140c28420_58 *v179;
    struct s_140c28420_59 *v198;
    struct s_140c28420_60 *v199;
    struct s_140c28420_61 *v206;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 129), 1)) {
        v2 = a2;
        do {
            v3 = v1 >> 3;
            if (__builtin_expect(!!((int64_t)a3 < 1), 0)) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint32_u *)(a1 + (v3 << 2) - 4);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = (void *)a4->f0x20_64;
                        v10 = v6;
                        do {
                            v11 = a1 + (v10 << 3);
                            v12 = *(uint32_u *)(v11 + 8);
                            v13 = *(ptr_u *)(v9 + (v12 << 3));
                            v14 = *(ptr_u *)(v9 + ((uint64_t)*(uint32_u *)(v11 + 4) << 3));
                            v15 = v13->f0xe178_f32;
                            v16 = v14->f0xe178_f32;
                            v17 = f32_unordered(v15, v16);
                            if (f32_lessgreater(v15, v16) || v17) {
                                v18 = v16 > v15;
                            } else {
                                v19 = v13->f0xe180_32;
                                v18 = v19 < (int32_t)v14->f0xe180_32;
                            }
                            if (v18 != 0) {
                                v8 = (v10 << 1) + 1;
                            } else {
                                v8 = (v10 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v10 << 2)) = *(uint32_u *)(a1 + (v8 << 2));
                            v10 = v8;
                        } while (v10 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v5) {
                        *(uint32_u *)(a1 + (v5 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v20 = (void *)a4->f0x20_64;
                        v21 = *(ptr_u *)(v20 + ((uint64_t)v7 << 3));
                        v22 = v21->f0xe178_f32;
                        for (;;) {
                            v23 = (v8 - 1) >> 1;
                            v24 = *(uint32_u *)(a1 + (v23 << 2));
                            v25 = *(ptr_u *)(v20 + ((uint64_t)v24 << 3));
                            v26 = v25->f0xe178_f32;
                            v27 = f32_unordered(v26, v22);
                            if (!f32_lessgreater(v26, v22) && !v27) {
                                if ((int32_t)v25->f0xe180_32 < (int32_t)v21->f0xe180_32) goto continue_140c28d9d;
                                break;
                            }
                            if (!(v22 > v26)) break;
                        continue_140c28d9d:
                            *(uint32_u *)(a1 + (v8 << 2)) = v24;
                            if (v23 < v3) {
                                v8 = v23;
                                break;
                            }
                            v8 = v23;
                        }
                    }
                    *(uint32_u *)(a1 + (v8 << 2)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 4;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v28 = *(uint32_u *)a2;
                    v29 = (uint64_t)a2 - (uint64_t)a1;
                    v30 = v29 >> 2;
                    v31 = v30 - 1;
                    v32 = v31 >> 1;
                    if (v32 < 1) {
                        v33 = 0;
                    } else {
                        v34 = (void *)a4->f0x20_64;
                        v35 = 0;
                        do {
                            v36 = a1 + (v35 << 3);
                            v37 = *(ptr_u *)(v34 + ((uint64_t)*(uint32_u *)(v36 + 8) << 3));
                            v38 = *(ptr_u *)(v34 + ((uint64_t)*(uint32_u *)(v36 + 4) << 3));
                            v39 = v37->f0xe178_f32;
                            v40 = v38->f0xe178_f32;
                            v41 = f32_unordered(v39, v40);
                            if (f32_lessgreater(v39, v40) || v41) {
                                v42 = v40 > v39;
                            } else {
                                v43 = v37->f0xe180_32;
                                v42 = v43 < (int32_t)v38->f0xe180_32;
                            }
                            if (v42 != 0) {
                                v33 = (v35 << 1) + 1;
                            } else {
                                v33 = (v35 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v35 << 2)) = *(uint32_u *)(a1 + (v33 << 2));
                            v35 = v33;
                        } while (v35 < v32);
                    }
                    if (((uint8_t)v29 & 4) == 0 && v33 == v32) {
                        *(uint32_u *)(a1 + (v32 << 2)) = *(uint32_u *)(a1 + (v30 << 2) - 4);
                        v33 = v31;
                    }
                    if (v33 < 1) goto continue_b202;
                    v44 = (void *)a4->f0x20_64;
                    v45 = *(ptr_u *)(v44 + ((uint64_t)v28 << 3));
                    v46 = v45->f0xe178_f32;
                    for (;;) {
                        v47 = v33 - 1;
                        v48 = v47 >> 1;
                        v49 = *(uint32_u *)(a1 + (v48 << 2));
                        v50 = *(ptr_u *)(v44 + ((uint64_t)v49 << 3));
                        v51 = v50->f0xe178_f32;
                        v52 = f32_unordered(v51, v46);
                        if (f32_lessgreater(v51, v46) || v52) {
                            if (!(v46 > v51)) break;
                        } else if ((int32_t)v50->f0xe180_32 >= (int32_t)v45->f0xe180_32) break;
                        *(uint32_u *)(a1 + (v33 << 2)) = v49;
                        if (v47 <= 1) {
                            v33 = 0;
                            break;
                        }
                        v33 = v48;
                    }
                continue_b202:
                    *(uint32_u *)(a1 + (v33 << 2)) = v28;
                    if (v29 <= 4) {
                        return;
                    }
                }
            }
            v53 = a1 + (v3 << 2);
            v54 = a2 - 4;
            v55 = (int64_t)((uint64_t)v54 - (uint64_t)a1) >> 2;
            if (v55 < 41) {
                v56 = *(uint32_u *)a1;
                v57 = *(uint32_u *)v53;
                v58 = (void *)a4->f0x20_64;
                v59 = *(ptr_u *)(v58 + ((uint64_t)v57 << 3));
                v60 = *(ptr_u *)(v58 + ((uint64_t)v56 << 3));
                v61 = v59->f0xe178_f32;
                v62 = v60->f0xe178_f32;
                v63 = f32_unordered(v61, v62);
                if (f32_lessgreater(v61, v62) || v63) {
                    if (!(v62 > v61)) {
                        v64 = v57;
                        goto L_b15;
                    }
                } else if ((int32_t)v59->f0xe180_32 >= (int32_t)v60->f0xe180_32) {
                    v64 = v57;
                    goto L_b15;
                }
                *(uint32_u *)a1 = v57;
                *(uint32_u *)v53 = v56;
                v64 = *(uint32_u *)v53;
                v59 = *(ptr_u *)(v58 + (v64 << 3));
                v61 = v59->f0xe178_f32;
            L_b15:
                v65 = *(uint32_u *)v54;
                v66 = *(ptr_u *)(v58 + ((uint64_t)v65 << 3));
                v67 = v66->f0xe178_f32;
                v68 = f32_unordered(v67, v61);
                if (f32_lessgreater(v67, v61) || v68) {
                    if (!(v61 > v67)) goto L_b83;
                } else if ((int32_t)v66->f0xe180_32 >= (int32_t)v59->f0xe180_32) goto L_b83;
                *(uint32_u *)v54 = v64;
                *(uint32_u *)v53 = v65;
                v69 = *(uint32_u *)a1;
                v70 = *(ptr_u *)(v58 + ((uint64_t)v69 << 3));
                v71 = v70->f0xe178_f32;
                v72 = f32_unordered(v67, v71);
                if (f32_lessgreater(v67, v71) || v72) {
                    if (!(v71 > v67)) goto L_b83;
                } else if ((int32_t)v66->f0xe180_32 >= (int32_t)v70->f0xe180_32) goto L_b83;
                *(uint32_u *)v53 = v69;
                *(uint32_u *)a1 = v65;
            } else {
                v73 = v55 + 1;
                v74 = *(uint32_u *)a1;
                v75 = v73 >> 3;
                v76 = v75 << 2;
                v77 = a1 + v76;
                v78 = *(uint32_u *)v77;
                v58 = (void *)a4->f0x20_64;
                v79 = *(ptr_u *)(v58 + ((uint64_t)v78 << 3));
                v80 = *(ptr_u *)(v58 + ((uint64_t)v74 << 3));
                v81 = v79->f0xe178_f32;
                v82 = v80->f0xe178_f32;
                v83 = f32_unordered(v81, v82);
                if (f32_lessgreater(v81, v82) || v83) {
                    if (!(v82 > v81)) {
                        v84 = v78;
                        goto L_b8;
                    }
                } else if ((int32_t)v79->f0xe180_32 >= (int32_t)v80->f0xe180_32) {
                    v84 = v78;
                    goto L_b8;
                }
                *(uint32_u *)v77 = v74;
                *(uint32_u *)a1 = v78;
                v84 = *(uint32_u *)v77;
                v79 = *(ptr_u *)(v58 + (v84 << 3));
                v81 = v79->f0xe178_f32;
            L_b8:
                v85 = v75 << 1;
                v86 = v73 & 0xfffffffffffffff8;
                v87 = a1 + v86;
                v88 = *(uint32_u *)v87;
                v89 = *(ptr_u *)(v58 + ((uint64_t)v88 << 3));
                v90 = v89->f0xe178_f32;
                v91 = f32_unordered(v90, v81);
                if (f32_lessgreater(v90, v81) || v91) {
                    if (!(v81 > v90)) goto L_140c28626;
                } else if ((int32_t)v89->f0xe180_32 >= (int32_t)v79->f0xe180_32) goto L_140c28626;
                *(uint32_u *)v87 = v84;
                *(uint32_u *)v77 = v88;
                v92 = *(uint32_u *)a1;
                v93 = *(ptr_u *)(v58 + ((uint64_t)v92 << 3));
                v94 = v93->f0xe178_f32;
                v95 = f32_unordered(v90, v94);
                if (f32_lessgreater(v90, v94) || v95) {
                    if (!(v94 > v90)) goto L_140c28626;
                } else if ((int32_t)v89->f0xe180_32 >= (int32_t)v93->f0xe180_32) goto L_140c28626;
                *(uint32_u *)v77 = v92;
                *(uint32_u *)a1 = v88;
            L_140c28626:
                v96 = -v75;
                v97 = *(uint32_u *)(v53 - v76);
                v98 = *(uint32_u *)v53;
                v99 = *(ptr_u *)(v58 + ((uint64_t)v98 << 3));
                v100 = *(ptr_u *)(v58 + ((uint64_t)v97 << 3));
                v101 = v99->f0xe178_f32;
                v102 = v100->f0xe178_f32;
                v103 = f32_unordered(v101, v102);
                if (f32_lessgreater(v101, v102) || v103) {
                    if (!(v102 > v101)) {
                        v104 = v98;
                        goto L_b30;
                    }
                } else if ((int32_t)v99->f0xe180_32 >= (int32_t)v100->f0xe180_32) {
                    v104 = v98;
                    goto L_b30;
                }
                *(uint32_u *)v53 = v97;
                *(uint32_u *)(v53 + (v96 << 2)) = v98;
                v104 = *(uint32_u *)v53;
                v99 = *(ptr_u *)(v58 + (v104 << 3));
                v101 = v99->f0xe178_f32;
            L_b30:
                v105 = v53 + v76;
                v106 = *(uint32_u *)v105;
                v107 = *(ptr_u *)(v58 + ((uint64_t)v106 << 3));
                v108 = v107->f0xe178_f32;
                v109 = f32_unordered(v108, v101);
                if (f32_lessgreater(v108, v101) || v109) {
                    if (!(v101 > v108)) goto L_140c28765;
                } else if ((int32_t)v107->f0xe180_32 >= (int32_t)v99->f0xe180_32) goto L_140c28765;
                *(uint32_u *)v105 = v104;
                *(uint32_u *)v53 = v106;
                v110 = v53 + (v96 << 2);
                v111 = *(uint32_u *)v110;
                v112 = *(ptr_u *)(v58 + ((uint64_t)v111 << 3));
                v113 = v112->f0xe178_f32;
                v114 = f32_unordered(v108, v113);
                if (f32_lessgreater(v108, v113) || v114) {
                    if (!(v113 > v108)) goto L_140c28765;
                } else if ((int32_t)v107->f0xe180_32 >= (int32_t)v112->f0xe180_32) goto L_140c28765;
                *(uint32_u *)v53 = v111;
                *(uint32_u *)v110 = v106;
            L_140c28765:
                v115 = -v85;
                v116 = *(uint32_u *)(v54 - v86);
                v117 = v54 + (v96 << 2);
                v118 = *(uint32_u *)v117;
                v119 = *(ptr_u *)(v58 + ((uint64_t)v118 << 3));
                v120 = *(ptr_u *)(v58 + ((uint64_t)v116 << 3));
                v121 = v119->f0xe178_f32;
                v122 = v120->f0xe178_f32;
                v123 = f32_unordered(v121, v122);
                if (f32_lessgreater(v121, v122) || v123) {
                    if (!(v122 > v121)) {
                        v124 = v118;
                        goto L_b51;
                    }
                } else if ((int32_t)v119->f0xe180_32 >= (int32_t)v120->f0xe180_32) {
                    v124 = v118;
                    goto L_b51;
                }
                *(uint32_u *)v117 = v116;
                *(uint32_u *)(v54 + (v115 << 2)) = v118;
                v124 = *(uint32_u *)v117;
                v119 = *(ptr_u *)(v58 + (v124 << 3));
                v121 = v119->f0xe178_f32;
            L_b51:
                v125 = *(uint32_u *)v54;
                v126 = *(ptr_u *)(v58 + ((uint64_t)v125 << 3));
                v127 = v126->f0xe178_f32;
                v128 = f32_unordered(v127, v121);
                if (f32_lessgreater(v127, v121) || v128) {
                    if (!(v121 > v127)) goto L_140c28834;
                } else if ((int32_t)v126->f0xe180_32 >= (int32_t)v119->f0xe180_32) goto L_140c28834;
                *(uint32_u *)v54 = v124;
                *(uint32_u *)v117 = v125;
                v129 = v54 + (v115 << 2);
                v130 = *(uint32_u *)v129;
                v131 = *(ptr_u *)(v58 + ((uint64_t)v130 << 3));
                v132 = v131->f0xe178_f32;
                v133 = f32_unordered(v127, v132);
                if (f32_lessgreater(v127, v132) || v133) {
                    if (!(v132 > v127)) goto L_140c28834;
                } else if ((int32_t)v126->f0xe180_32 >= (int32_t)v131->f0xe180_32) goto L_140c28834;
                *(uint32_u *)v117 = v130;
                *(uint32_u *)v129 = v125;
            L_140c28834:
                v134 = *(uint32_u *)v77;
                v135 = *(uint32_u *)v53;
                v136 = *(ptr_u *)(v58 + ((uint64_t)v135 << 3));
                v137 = *(ptr_u *)(v58 + ((uint64_t)v134 << 3));
                v138 = v136->f0xe178_f32;
                v139 = v137->f0xe178_f32;
                v140 = f32_unordered(v138, v139);
                if (f32_lessgreater(v138, v139) || v140) {
                    if (!(v139 > v138)) {
                        v141 = v135;
                        goto L_b65;
                    }
                } else if ((int32_t)v136->f0xe180_32 >= (int32_t)v137->f0xe180_32) {
                    v141 = v135;
                    goto L_b65;
                }
                *(uint32_u *)v53 = v134;
                *(uint32_u *)v77 = v135;
                v141 = *(uint32_u *)v53;
                v136 = *(ptr_u *)(v58 + (v141 << 3));
                v138 = v136->f0xe178_f32;
            L_b65:
                v142 = *(uint32_u *)v117;
                v143 = *(ptr_u *)(v58 + ((uint64_t)v142 << 3));
                v144 = v143->f0xe178_f32;
                v145 = f32_unordered(v144, v138);
                if (f32_lessgreater(v144, v138) || v145) {
                    if (!(v138 > v144)) goto L_b83;
                } else if ((int32_t)v143->f0xe180_32 >= (int32_t)v136->f0xe180_32) goto L_b83;
                *(uint32_u *)v117 = v141;
                *(uint32_u *)v53 = v142;
                v146 = *(uint32_u *)v77;
                v147 = *(ptr_u *)(v58 + ((uint64_t)v146 << 3));
                v148 = v147->f0xe178_f32;
                v149 = f32_unordered(v144, v148);
                if (f32_lessgreater(v144, v148) || v149) {
                    if (!(v148 > v144)) goto L_b83;
                } else if ((int32_t)v143->f0xe180_32 >= (int32_t)v147->f0xe180_32) goto L_b83;
                *(uint32_u *)v53 = v146;
                *(uint32_u *)v77 = v142;
            }
        L_b83:
            v150 = *(ptr_u *)(v58 + ((uint64_t)*(uint32_u *)v53 << 3));
            v151 = v53;
            v152 = v150->f0xe178_f32;
            for (;;) {
                v153 = v151 - 4;
                v154 = *(ptr_u *)(v58 + ((uint64_t)*(uint32_u *)v153 << 3));
                v155 = v154->f0xe178_f32;
                v156 = !f32_lessgreater(v155, v152);
                v157 = f32_unordered(v155, v152);
                if (!f32_lessgreater(v155, v152) && !v157) {
                    v156 = v150->f0xe180_32 == v154->f0xe180_32;
                }
                if (!v156) break;
                if ((uint64_t)v153 <= (uint64_t)a1) {
                    v151 = v153;
                    break;
                }
                v151 = v153;
                v152 = v155;
                v150 = v154;
            }
            v158 = v53 + 4;
            if ((uint64_t)v158 < (uint64_t)a2) {
                v159 = *(ptr_u *)(v58 + ((uint64_t)*(uint32_u *)v151 << 3));
                v160 = v159->f0xe178_f32;
                do {
                    v161 = *(ptr_u *)(v58 + ((uint64_t)*(uint32_u *)v158 << 3));
                    v162 = v161->f0xe178_f32;
                    v163 = !f32_lessgreater(v162, v160);
                    v164 = f32_unordered(v162, v160);
                    if (!f32_lessgreater(v162, v160) && !v164) {
                        v163 = v159->f0xe180_32 == v161->f0xe180_32;
                    }
                    if (!v163) break;
                    v158 = v158 + 4;
                } while ((uint64_t)v158 < (uint64_t)a2);
            }
            v165 = v158;
            v166 = v151;
            for (;;) {
                if ((uint64_t)v158 < (uint64_t)a2) {
                    v167 = *(uint32_u *)v158;
                    v168 = *(ptr_u *)(v58 + ((uint64_t)*(uint32_u *)v151 << 3));
                    v169 = *(ptr_u *)(v58 + ((uint64_t)v167 << 3));
                    v170 = v168->f0xe178_f32;
                    v171 = v169->f0xe178_f32;
                    v172 = f32_unordered(v170, v171);
                    if (__builtin_expect(!!(f32_lessgreater(v170, v171) || v172), 0)) {
                        if (v171 > v170) {
                            v158 = v158 + 4;
                            continue;
                        }
                        if (v170 > v171) goto L_b108;
                    } else {
                        v173 = v168->f0xe180_32;
                        v174 = v169->f0xe180_32;
                        if (__builtin_expect(!!(v173 < v174), 0)) {
                            v158 = v158 + 4;
                            continue;
                        }
                        if (v173 > v174) goto L_b108;
                    }
                    if (__builtin_expect(!!(v158 == v165), 1)) {
                        v165 = v165 + 4;
                        v158 = v158 + 4;
                        continue;
                    }
                    v175 = *(uint32_u *)v165;
                    *(uint32_u *)v165 = v167;
                    *(uint32_u *)v158 = v175;
                    v165 = v165 + 4;
                    v158 = v158 + 4;
                    continue;
                }
            L_b108:
                if ((uint64_t)v166 <= (uint64_t)a1) {
                    v176 = v166;
                } else {
                    do {
                        v176 = v166 - 4;
                        v177 = *(uint32_u *)v176;
                        v178 = *(ptr_u *)(v58 + ((uint64_t)*(uint32_u *)v151 << 3));
                        v179 = *(ptr_u *)(v58 + ((uint64_t)v177 << 3));
                        v181 = v179->f0xe178_f32;
                        v180 = v178->f0xe178_f32;
                        v182 = f32_unordered(v181, v180);
                        if (f32_lessgreater(v181, v180) || v182) {
                            if (!(v180 > v181)) {
                                if (!(v181 > v180)) goto L_140c28a9d;
                                v176 = v166;
                                goto L_b122;
                            }
                        } else {
                            v183 = v179->f0xe180_32;
                            v184 = v178->f0xe180_32;
                            if (v183 >= v184) {
                                if (v183 <= v184) goto L_140c28a9d;
                                v176 = v166;
                                goto L_b122;
                            }
                        }
                        goto continue_b118;
                    L_140c28a9d:
                        v185 = v151 - 4;
                        if (v166 == v151) {
                            v151 = v185;
                        } else {
                            v186 = *(uint32_u *)v185;
                            *(uint32_u *)v185 = v177;
                            *(uint32_u *)v176 = v186;
                            v151 = v185;
                        }
                    continue_b118:
                        v166 = v176;
                    } while ((uint64_t)v166 > (uint64_t)a1);
                }
            L_b122:
                if (v158 == a2 && v176 == a1) break;
                if (!(v176 == a1)) {
                    v166 = v176 - 4;
                    if (v158 == a2) {
                        v189 = v151 - 4;
                        v190 = *(uint32_u *)v189;
                        if (v176 == v151) {
                            v191 = v190;
                        } else {
                            v192 = *(uint32_u *)v166;
                            *(uint32_u *)v166 = v190;
                            *(uint32_u *)v189 = v192;
                            v191 = v192;
                        }
                        v165 = v165 - 4;
                        *(uint32_u *)v189 = *(uint32_u *)v165;
                        *(uint32_u *)v165 = v191;
                        v151 = v189;
                    } else {
                        v193 = *(uint32_u *)v158;
                        *(uint32_u *)v158 = *(uint32_u *)v166;
                        *(uint32_u *)v166 = v193;
                        v158 = v158 + 4;
                    }
                } else {
                    v187 = *(uint32_u *)v151;
                    if (v165 == v158) {
                        v188 = v187;
                    } else {
                        *(uint32_u *)v151 = *(uint32_u *)v165;
                        *(uint32_u *)v165 = v187;
                        v188 = *(uint32_u *)v151;
                    }
                    *(uint32_u *)v151 = *(uint32_u *)v158;
                    *(uint32_u *)v158 = v188;
                    v158 = v158 + 4;
                    v151 = v151 + 4;
                    v165 = v165 + 4;
                    v166 = v176;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v151 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v165))) {
                sub_140c28420(a1, v151, a3, a4);
                v2 = a2;
                a1 = v165;
            } else {
                sub_140c28420(v165, a2, a3, a4);
                v2 = v151;
                a2 = v151;
                v165 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v165;
    }
    if (a1 == a2) {
        return;
    }
    v194 = a1 + 4;
    if (v194 == a2) {
        return;
    }
    v195 = a1;
    do {
        v196 = *(uint32_u *)(v195 + 4);
        v197 = (void *)a4->f0x20_64;
        v198 = *(ptr_u *)(v197 + ((uint64_t)v196 << 3));
        v199 = *(ptr_u *)(v197 + ((uint64_t)*(uint32_u *)a1 << 3));
        v200 = v198->f0xe178_f32;
        v201 = v199->f0xe178_f32;
        v202 = f32_unordered(v200, v201);
        if (__builtin_expect(!!(f32_lessgreater(v200, v201) || v202), 0)) {
            if (v201 > v200) {
                sub_14503ae80(a1, v194, v195 + 8);
                v203 = a1;
                goto continue_b144;
            }
            v203 = v194;
        } else {
            if ((int32_t)v198->f0xe180_32 < (int32_t)v199->f0xe180_32) {
                sub_14503ae80(a1, v194, v195 + 8);
                v203 = a1;
                goto continue_b144;
            }
            v203 = v194;
        }
        for (;;) {
            v204 = v203 - 4;
            v205 = *(uint32_u *)v204;
            v206 = *(ptr_u *)(v197 + ((uint64_t)v205 << 3));
            v207 = v206->f0xe178_f32;
            v208 = f32_unordered(v200, v207);
            if (f32_lessgreater(v200, v207) || v208) {
                if (!(v207 > v200)) break;
            } else if ((int32_t)v198->f0xe180_32 >= (int32_t)v206->f0xe180_32) break;
            *(uint32_u *)v203 = v205;
            v203 = v204;
        }
    continue_b144:
        v209 = v194 + 4;
        *(uint32_u *)v203 = v196;
        v195 = v194;
        v194 = v209;
    } while (v194 != a2);
    return;
}
