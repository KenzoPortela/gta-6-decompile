#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c281e0.h"
#include "unsorted/140057af0.h"
#include "unsorted/140058f30.h"
#include "unsorted/1403db300.h"
#include "unsorted/14040cd10.h"
#include "unsorted/1406ce4d0.h"
#include "unsorted/144e92980.h"
#include "unsorted/145024890.h"
#include "unsorted/14503ae80.h"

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
    uint32_t v1, v2, v9, v11, v13, v15, v16;
    void *v3;
    uint64_t v4, v5, v8, v10, v14;
    int32_t v6, v7, v17;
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
                    sub_140058f30(a3, v16);
                    v17 = a2->f0x4b0_32;
                    a2->f0x4b0_32 = v17 + 1;
                    *(uint32_u *)((void *)a2 + ((int64_t)v17 << 2)) = v10 + v8;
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
    uint64_t v1, v4, v6, v12, v28, v44, v59, v66, v68, v69, v76, v77, v85, v92, v101, v109, v123;
    void *v2, *v9, *v11, *v19, *v32, *v34, *v41, *v49, *v50, *v54, *v70, *v78, *v93, *v97, *v103, *v113,
        *v131, *v133, *v137, *v143, *v144, *v153, *v161, *v165, *v170, *v171, *v173, *v178, *v179, *v183;
    uint64_t v3, v5, v8, v10, v22, v27, v29, v30, v31, v33, v45, v51;
    uint32_t v7, v23, v26, v46, v52, v53, v60, v63, v67, v71, v79, v82, v86, v87, v94, v98, v102, v104,
        v110, v114, v117, v118, v124, v127, v145, v152, v154, v162, v163, v164, v166, v167, v168, v169,
        v172, v180;
    struct s_140c28420_62 *v13;
    struct s_140c28420_63 *v14;
    float v15, v16, v21, v25, v37, v38, v43, v48, v57, v58, v62, v65, v74, v75, v81, v84, v90, v91, v96,
        v100, v107, v108, v112, v116, v121, v122, v126, v129, v132, v135, v139, v141, v148, v149, v157,
        v158, v176, v177, v182;
    uint8_t v17, v39;
    uint32_t v18, v40, v150, v151, v159, v160;
    struct s_140c28420_64 *v20;
    struct s_140c28420_65 *v24;
    struct s_140c28420_66 *v35;
    struct s_140c28420_67 *v36;
    struct s_140c28420_68 *v42;
    struct s_140c28420_69 *v47;
    struct s_140c28420_35 *v55;
    struct s_140c28420_36 *v56;
    struct s_140c28420_37 *v61;
    struct s_140c28420_42 *v64;
    struct s_140c28420_32 *v72;
    struct s_140c28420_33 *v73;
    struct s_140c28420_34 *v80;
    struct s_140c28420_38 *v83;
    struct s_140c28420_39 *v88;
    struct s_140c28420_40 *v89;
    struct s_140c28420_41 *v95;
    struct s_140c28420_43 *v99;
    struct s_140c28420_44 *v105;
    struct s_140c28420_45 *v106;
    struct s_140c28420_46 *v111;
    struct s_140c28420_47 *v115;
    struct s_140c28420_48 *v119;
    struct s_140c28420_49 *v120;
    struct s_140c28420_50 *v125;
    struct s_140c28420_51 *v128;
    struct s_140c28420_52 *v130, *v134;
    bool v136, v142;
    struct s_140c28420_53 *v138;
    struct s_140c28420_54 *v140;
    struct s_140c28420_55 *v146;
    struct s_140c28420_56 *v147;
    struct s_140c28420_57 *v155;
    struct s_140c28420_58 *v156;
    struct s_140c28420_59 *v174;
    struct s_140c28420_60 *v175;
    struct s_140c28420_61 *v181;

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
                            if (v15 != v16) {
                                v17 = v16 > v15;
                            } else {
                                v18 = v13->f0xe180_32;
                                v17 = v18 < (int32_t)v14->f0xe180_32;
                            }
                            if (v17 != 0) {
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
                        v19 = (void *)a4->f0x20_64;
                        v20 = *(ptr_u *)(v19 + ((uint64_t)v7 << 3));
                        v21 = v20->f0xe178_f32;
                        for (;;) {
                            v22 = (v8 - 1) >> 1;
                            v23 = *(uint32_u *)(a1 + (v22 << 2));
                            v24 = *(ptr_u *)(v19 + ((uint64_t)v23 << 3));
                            v25 = v24->f0xe178_f32;
                            if (v25 == v21) {
                                if ((int32_t)v24->f0xe180_32 < (int32_t)v20->f0xe180_32) goto continue_140c28d9d;
                                break;
                            }
                            if (!(v21 > v25)) break;
                        continue_140c28d9d:
                            *(uint32_u *)(a1 + (v8 << 2)) = v23;
                            if (v22 < v3) {
                                v8 = v22;
                                break;
                            }
                            v8 = v22;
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
                    v26 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v27 = (uint64_t)a2 - (uint64_t)a1;
                    v28 = v27 >> 2;
                    v29 = v28 - 1;
                    v30 = v29 >> 1;
                    if (v30 < 1) {
                        v31 = 0;
                    } else {
                        v32 = (void *)a4->f0x20_64;
                        v33 = 0;
                        do {
                            v34 = a1 + (v33 << 3);
                            v35 = *(ptr_u *)(v32 + ((uint64_t)*(uint32_u *)(v34 + 8) << 3));
                            v36 = *(ptr_u *)(v32 + ((uint64_t)*(uint32_u *)(v34 + 4) << 3));
                            v37 = v35->f0xe178_f32;
                            v38 = v36->f0xe178_f32;
                            if (v37 != v38) {
                                v39 = v38 > v37;
                            } else {
                                v40 = v35->f0xe180_32;
                                v39 = v40 < (int32_t)v36->f0xe180_32;
                            }
                            if (v39 != 0) {
                                v31 = (v33 << 1) + 1;
                            } else {
                                v31 = (v33 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v33 << 2)) = *(uint32_u *)(a1 + (v31 << 2));
                            v33 = v31;
                        } while (v33 < v30);
                    }
                    if (((uint8_t)v27 & 4) == 0 && v31 == v30) {
                        *(uint32_u *)(a1 + (v30 << 2)) = *(uint32_u *)(a1 + (v28 << 2) - 4);
                        v31 = v29;
                    }
                    if (v31 < 1) goto continue_b202;
                    v41 = (void *)a4->f0x20_64;
                    v42 = *(ptr_u *)(v41 + ((uint64_t)v26 << 3));
                    v43 = v42->f0xe178_f32;
                    for (;;) {
                        v44 = v31 - 1;
                        v45 = v44 >> 1;
                        v46 = *(uint32_u *)(a1 + (v45 << 2));
                        v47 = *(ptr_u *)(v41 + ((uint64_t)v46 << 3));
                        v48 = v47->f0xe178_f32;
                        if (v48 != v43) {
                            if (!(v43 > v48)) break;
                        } else if ((int32_t)v47->f0xe180_32 >= (int32_t)v42->f0xe180_32) break;
                        *(uint32_u *)(a1 + (v31 << 2)) = v46;
                        if (v44 <= 1) {
                            v31 = 0;
                            break;
                        }
                        v31 = v45;
                    }
                continue_b202:
                    *(uint32_u *)(a1 + (v31 << 2)) = v26;
                    if (v27 <= 4) {
                        return;
                    }
                }
            }
            v49 = a1 + (v3 << 2);
            v50 = a2 - 4;
            v51 = (int64_t)((uint64_t)v50 - (uint64_t)a1) >> 2;
            if (v51 < 41) {
                v52 = *(uint32_u *)a1;
                v53 = *(uint32_u *)v49;
                v54 = (void *)a4->f0x20_64;
                v55 = *(ptr_u *)(v54 + ((uint64_t)v53 << 3));
                v56 = *(ptr_u *)(v54 + ((uint64_t)v52 << 3));
                v57 = v55->f0xe178_f32;
                v58 = v56->f0xe178_f32;
                if (v57 != v58) {
                    if (!(v58 > v57)) {
                        v59 = v53;
                        goto L_b15;
                    }
                } else if ((int32_t)v55->f0xe180_32 >= (int32_t)v56->f0xe180_32) {
                    v59 = v53;
                    goto L_b15;
                }
                *(uint32_u *)v49 = v52;
                *(uint32_u *)a1 = v53;
                v59 = *(uint32_u *)v49;
                v55 = *(ptr_u *)(v54 + (v59 << 3));
                v57 = v55->f0xe178_f32;
            L_b15:
                v60 = *(uint32_u *)v50;
                v61 = *(ptr_u *)(v54 + ((uint64_t)v60 << 3));
                v62 = v61->f0xe178_f32;
                if (v62 != v57) {
                    if (!(v57 > v62)) goto L_b83;
                } else if ((int32_t)v61->f0xe180_32 >= (int32_t)v55->f0xe180_32) goto L_b83;
                *(uint32_u *)v50 = v59;
                *(uint32_u *)v49 = v60;
                v63 = *(uint32_u *)a1;
                v64 = *(ptr_u *)(v54 + ((uint64_t)v63 << 3));
                v65 = v64->f0xe178_f32;
                if (v62 != v65) {
                    if (!(v65 > v62)) goto L_b83;
                } else if ((int32_t)v61->f0xe180_32 >= (int32_t)v64->f0xe180_32) goto L_b83;
                *(uint32_u *)v49 = v63;
                *(uint32_u *)a1 = v60;
            } else {
                v66 = v51 + 1;
                v67 = *(uint32_u *)a1;
                v68 = v66 >> 3;
                v69 = v68 << 2;
                v70 = a1 + v69;
                v71 = *(uint32_u *)v70;
                v54 = (void *)a4->f0x20_64;
                v72 = *(ptr_u *)(v54 + ((uint64_t)v71 << 3));
                v73 = *(ptr_u *)(v54 + ((uint64_t)v67 << 3));
                v74 = v72->f0xe178_f32;
                v75 = v73->f0xe178_f32;
                if (v74 != v75) {
                    if (!(v75 > v74)) {
                        v76 = v71;
                        goto L_b8;
                    }
                } else if ((int32_t)v72->f0xe180_32 >= (int32_t)v73->f0xe180_32) {
                    v76 = v71;
                    goto L_b8;
                }
                *(uint32_u *)v70 = v67;
                *(uint32_u *)a1 = v71;
                v76 = *(uint32_u *)v70;
                v72 = *(ptr_u *)(v54 + (v76 << 3));
                v74 = v72->f0xe178_f32;
            L_b8:
                v77 = v66 & 0xfffffffffffffff8;
                v78 = a1 + v77;
                v79 = *(uint32_u *)v78;
                v80 = *(ptr_u *)(v54 + ((uint64_t)v79 << 3));
                v81 = v80->f0xe178_f32;
                if (v81 != v74) {
                    if (!(v74 > v81)) goto L_140c28626;
                } else if ((int32_t)v80->f0xe180_32 >= (int32_t)v72->f0xe180_32) goto L_140c28626;
                *(uint32_u *)v78 = v76;
                *(uint32_u *)v70 = v79;
                v82 = *(uint32_u *)a1;
                v83 = *(ptr_u *)(v54 + ((uint64_t)v82 << 3));
                v84 = v83->f0xe178_f32;
                if (v81 != v84) {
                    if (!(v84 > v81)) goto L_140c28626;
                } else if ((int32_t)v80->f0xe180_32 >= (int32_t)v83->f0xe180_32) goto L_140c28626;
                *(uint32_u *)v70 = v82;
                *(uint32_u *)a1 = v79;
            L_140c28626:
                v85 = -v68;
                v86 = *(uint32_u *)(v49 - v69);
                v87 = *(uint32_u *)v49;
                v88 = *(ptr_u *)(v54 + ((uint64_t)v87 << 3));
                v89 = *(ptr_u *)(v54 + ((uint64_t)v86 << 3));
                v90 = v88->f0xe178_f32;
                v91 = v89->f0xe178_f32;
                if (v90 != v91) {
                    if (!(v91 > v90)) {
                        v92 = v87;
                        goto L_b30;
                    }
                } else if ((int32_t)v88->f0xe180_32 >= (int32_t)v89->f0xe180_32) {
                    v92 = v87;
                    goto L_b30;
                }
                *(uint32_u *)v49 = v86;
                *(uint32_u *)(v49 + (v85 << 2)) = v87;
                v92 = *(uint32_u *)v49;
                v88 = *(ptr_u *)(v54 + (v92 << 3));
                v90 = v88->f0xe178_f32;
            L_b30:
                v93 = v49 + v69;
                v94 = *(uint32_u *)v93;
                v95 = *(ptr_u *)(v54 + ((uint64_t)v94 << 3));
                v96 = v95->f0xe178_f32;
                if (v96 != v90) {
                    if (!(v90 > v96)) goto L_140c28765;
                } else if ((int32_t)v95->f0xe180_32 >= (int32_t)v88->f0xe180_32) goto L_140c28765;
                *(uint32_u *)v93 = v92;
                *(uint32_u *)v49 = v94;
                v97 = v49 + (v85 << 2);
                v98 = *(uint32_u *)v97;
                v99 = *(ptr_u *)(v54 + ((uint64_t)v98 << 3));
                v100 = v99->f0xe178_f32;
                if (v96 != v100) {
                    if (!(v100 > v96)) goto L_140c28765;
                } else if ((int32_t)v95->f0xe180_32 >= (int32_t)v99->f0xe180_32) goto L_140c28765;
                *(uint32_u *)v49 = v98;
                *(uint32_u *)v97 = v94;
            L_140c28765:
                v101 = -(v68 << 1);
                v102 = *(uint32_u *)(v50 - v77);
                v103 = v50 + (v85 << 2);
                v104 = *(uint32_u *)v103;
                v105 = *(ptr_u *)(v54 + ((uint64_t)v104 << 3));
                v106 = *(ptr_u *)(v54 + ((uint64_t)v102 << 3));
                v107 = v105->f0xe178_f32;
                v108 = v106->f0xe178_f32;
                if (v107 != v108) {
                    if (!(v108 > v107)) {
                        v109 = v104;
                        goto L_b51;
                    }
                } else if ((int32_t)v105->f0xe180_32 >= (int32_t)v106->f0xe180_32) {
                    v109 = v104;
                    goto L_b51;
                }
                *(uint32_u *)v103 = v102;
                *(uint32_u *)(v50 + (v101 << 2)) = v104;
                v109 = *(uint32_u *)v103;
                v105 = *(ptr_u *)(v54 + (v109 << 3));
                v107 = v105->f0xe178_f32;
            L_b51:
                v110 = *(uint32_u *)v50;
                v111 = *(ptr_u *)(v54 + ((uint64_t)v110 << 3));
                v112 = v111->f0xe178_f32;
                if (v112 != v107) {
                    if (!(v107 > v112)) goto L_140c28834;
                } else if ((int32_t)v111->f0xe180_32 >= (int32_t)v105->f0xe180_32) goto L_140c28834;
                *(uint32_u *)v50 = v109;
                *(uint32_u *)v103 = v110;
                v113 = v50 + (v101 << 2);
                v114 = *(uint32_u *)v113;
                v115 = *(ptr_u *)(v54 + ((uint64_t)v114 << 3));
                v116 = v115->f0xe178_f32;
                if (v112 != v116) {
                    if (!(v116 > v112)) goto L_140c28834;
                } else if ((int32_t)v111->f0xe180_32 >= (int32_t)v115->f0xe180_32) goto L_140c28834;
                *(uint32_u *)v103 = v114;
                *(uint32_u *)v113 = v110;
            L_140c28834:
                v117 = *(uint32_u *)v70;
                v118 = *(uint32_u *)v49;
                v119 = *(ptr_u *)(v54 + ((uint64_t)v118 << 3));
                v120 = *(ptr_u *)(v54 + ((uint64_t)v117 << 3));
                v121 = v119->f0xe178_f32;
                v122 = v120->f0xe178_f32;
                if (v121 != v122) {
                    if (!(v122 > v121)) {
                        v123 = v118;
                        goto L_b65;
                    }
                } else if ((int32_t)v119->f0xe180_32 >= (int32_t)v120->f0xe180_32) {
                    v123 = v118;
                    goto L_b65;
                }
                *(uint32_u *)v49 = v117;
                *(uint32_u *)v70 = v118;
                v123 = *(uint32_u *)v49;
                v119 = *(ptr_u *)(v54 + (v123 << 3));
                v121 = v119->f0xe178_f32;
            L_b65:
                v124 = *(uint32_u *)v103;
                v125 = *(ptr_u *)(v54 + ((uint64_t)v124 << 3));
                v126 = v125->f0xe178_f32;
                if (v126 != v121) {
                    if (!(v121 > v126)) goto L_b83;
                } else if ((int32_t)v125->f0xe180_32 >= (int32_t)v119->f0xe180_32) goto L_b83;
                *(uint32_u *)v103 = v123;
                *(uint32_u *)v49 = v124;
                v127 = *(uint32_u *)v70;
                v128 = *(ptr_u *)(v54 + ((uint64_t)v127 << 3));
                v129 = v128->f0xe178_f32;
                if (v126 != v129) {
                    if (!(v129 > v126)) goto L_b83;
                } else if ((int32_t)v125->f0xe180_32 >= (int32_t)v128->f0xe180_32) goto L_b83;
                *(uint32_u *)v49 = v127;
                *(uint32_u *)v70 = v124;
            }
        L_b83:
            v130 = *(ptr_u *)(v54 + ((uint64_t)*(uint32_u *)v49 << 3));
            v131 = v49;
            v132 = v130->f0xe178_f32;
            for (;;) {
                v133 = v131 - 4;
                v134 = *(ptr_u *)(v54 + ((uint64_t)*(uint32_u *)v133 << 3));
                v135 = v134->f0xe178_f32;
                v136 = !f32_lessgreater(v135, v132);
                if (v135 == v132) {
                    v136 = v130->f0xe180_32 == v134->f0xe180_32;
                }
                if (!v136) break;
                if ((uint64_t)v133 <= (uint64_t)a1) {
                    v131 = v133;
                    break;
                }
                v131 = v133;
                v132 = v135;
                v130 = v134;
            }
            v137 = v49 + 4;
            if ((uint64_t)v137 < (uint64_t)a2) {
                v138 = *(ptr_u *)(v54 + ((uint64_t)*(uint32_u *)v131 << 3));
                v139 = v138->f0xe178_f32;
                do {
                    v140 = *(ptr_u *)(v54 + ((uint64_t)*(uint32_u *)v137 << 3));
                    v141 = v140->f0xe178_f32;
                    v142 = !f32_lessgreater(v141, v139);
                    if (v141 == v139) {
                        v142 = v138->f0xe180_32 == v140->f0xe180_32;
                    }
                    if (!v142) break;
                    v137 = v137 + 4;
                } while ((uint64_t)v137 < (uint64_t)a2);
            }
            v143 = v137;
            v144 = v131;
            for (;;) {
                if ((uint64_t)v137 < (uint64_t)a2) {
                    v145 = *(uint32_u *)v137;
                    v146 = *(ptr_u *)(v54 + ((uint64_t)*(uint32_u *)v131 << 3));
                    v147 = *(ptr_u *)(v54 + ((uint64_t)v145 << 3));
                    v148 = v146->f0xe178_f32;
                    v149 = v147->f0xe178_f32;
                    if (__builtin_expect(!!(v148 != v149), 0)) {
                        if (v149 > v148) {
                            v137 = v137 + 4;
                            continue;
                        }
                        if (v148 > v149) goto L_b108;
                    } else {
                        v150 = v146->f0xe180_32;
                        v151 = v147->f0xe180_32;
                        if (__builtin_expect(!!(v150 < v151), 0)) {
                            v137 = v137 + 4;
                            continue;
                        }
                        if (v150 > v151) goto L_b108;
                    }
                    if (__builtin_expect(!!(v137 == v143), 1)) {
                        v143 = v143 + 4;
                        v137 = v137 + 4;
                        continue;
                    }
                    v152 = *(uint32_u *)v143;
                    *(uint32_u *)v143 = v145;
                    *(uint32_u *)v137 = v152;
                    v143 = v143 + 4;
                    v137 = v137 + 4;
                    continue;
                }
            L_b108:
                if ((uint64_t)v144 <= (uint64_t)a1) {
                    v153 = v144;
                } else {
                    do {
                        v153 = v144 - 4;
                        v154 = *(uint32_u *)v153;
                        v155 = *(ptr_u *)(v54 + ((uint64_t)*(uint32_u *)v131 << 3));
                        v156 = *(ptr_u *)(v54 + ((uint64_t)v154 << 3));
                        v157 = v155->f0xe178_f32;
                        v158 = v156->f0xe178_f32;
                        if (v158 != v157) {
                            if (!(v157 > v158)) {
                                if (!(v158 > v157)) goto L_140c28a9d;
                                v153 = v144;
                                goto L_b122;
                            }
                        } else {
                            v159 = v156->f0xe180_32;
                            v160 = v155->f0xe180_32;
                            if (v159 >= v160) {
                                if (v159 <= v160) goto L_140c28a9d;
                                v153 = v144;
                                goto L_b122;
                            }
                        }
                        goto continue_b118;
                    L_140c28a9d:
                        v161 = v131 - 4;
                        if (v144 == v131) {
                            v131 = v161;
                        } else {
                            v162 = *(uint32_u *)v161;
                            *(uint32_u *)v161 = v154;
                            *(uint32_u *)v153 = v162;
                            v131 = v161;
                        }
                    continue_b118:
                        v144 = v153;
                    } while ((uint64_t)v144 > (uint64_t)a1);
                }
            L_b122:
                if (v137 == a2 && v153 == a1) break;
                if (!(v153 == a1)) {
                    v144 = v153 - 4;
                    if (v137 == a2) {
                        v165 = v131 - 4;
                        v166 = *(uint32_u *)v165;
                        if (v153 == v131) {
                            v167 = v166;
                        } else {
                            v168 = *(uint32_u *)v144;
                            *(uint32_u *)v144 = v166;
                            *(uint32_u *)v165 = v168;
                            v167 = v168;
                        }
                        v143 = v143 - 4;
                        *(uint32_u *)v165 = *(uint32_u *)v143;
                        *(uint32_u *)v143 = v167;
                        v131 = v165;
                    } else {
                        v169 = *(uint32_u *)v137;
                        *(uint32_u *)v137 = *(uint32_u *)v144;
                        *(uint32_u *)v144 = v169;
                        v137 = v137 + 4;
                    }
                } else {
                    v163 = *(uint32_u *)v131;
                    if (v143 == v137) {
                        v164 = v163;
                    } else {
                        *(uint32_u *)v131 = *(uint32_u *)v143;
                        *(uint32_u *)v143 = v163;
                        v164 = *(uint32_u *)v131;
                    }
                    *(uint32_u *)v131 = *(uint32_u *)v137;
                    *(uint32_u *)v137 = v164;
                    v137 = v137 + 4;
                    v131 = v131 + 4;
                    v143 = v143 + 4;
                    v144 = v153;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v131 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v143))) {
                sub_140c28420(a1, v131, a3, a4);
                v2 = a2;
                a1 = v143;
            } else {
                sub_140c28420(v143, a2, a3, a4);
                v2 = v131;
                a2 = v131;
                v143 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v143;
    }
    if (a1 == a2) {
        return;
    }
    v170 = a1 + 4;
    if (v170 == a2) {
        return;
    }
    v171 = a1;
    do {
        v172 = *(uint32_u *)(v171 + 4);
        v173 = (void *)a4->f0x20_64;
        v174 = *(ptr_u *)(v173 + ((uint64_t)v172 << 3));
        v175 = *(ptr_u *)(v173 + ((uint64_t)*(uint32_u *)a1 << 3));
        v176 = v174->f0xe178_f32;
        v177 = v175->f0xe178_f32;
        if (__builtin_expect(!!(v176 != v177), 0)) {
            if (v177 > v176) {
                sub_14503ae80(a1, v170, v171 + 8);
                v178 = a1;
                goto continue_b144;
            }
            v178 = v170;
        } else {
            if ((int32_t)v174->f0xe180_32 < (int32_t)v175->f0xe180_32) {
                sub_14503ae80(a1, v170, v171 + 8);
                v178 = a1;
                goto continue_b144;
            }
            v178 = v170;
        }
        for (;;) {
            v179 = v178 - 4;
            v180 = *(uint32_u *)v179;
            v181 = *(ptr_u *)(v173 + ((uint64_t)v180 << 3));
            v182 = v181->f0xe178_f32;
            if (v176 != v182) {
                if (!(v182 > v176)) break;
            } else if ((int32_t)v174->f0xe180_32 >= (int32_t)v181->f0xe180_32) break;
            *(uint32_u *)v178 = v180;
            v178 = v179;
        }
    continue_b144:
        v183 = v170 + 4;
        *(uint32_u *)v178 = v172;
        v171 = v170;
        v170 = v183;
    } while (v170 != a2);
    return;
}
