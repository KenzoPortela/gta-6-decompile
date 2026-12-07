#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c3e3f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_1412bb860.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/camera/camera_14314b2a0.h"
#include "americas/src/sub_story/game/animation/animation_1431595f0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

void sub_143c3e3f0(struct s_143c3e3f0_0 *a1)
{
    uint32_t v1, v2, v4, v12, v13, v22, v36, v38, v40;
    bool v3, v37, v42, v46;
    uint64_t v5, v6, v19, v30, v35;
    uint8_t v7, v8, v15, v18, v21, v26, v27, v31, v33, v34;
    void *v9, *v10, *v20, *v24, *v25, *v28, *v29, *v32;
    struct s_143c3e3f0_33 *v11;
    struct s_1431595f0_0 *v14;
    int64_t v16, v39, v41, v43, v44, v45;
    struct s_143c3e6c0_0 *v17;
    struct s_143c3e3f0_35 *v23;
    uint8_t local_58[8];
    uint8_t local_50[16];

    v1 = a1->f0xe18_32;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0xe18_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            *(uint8_t *)&g_1492d7ad8 = 0;
            v4 = a1->f0x4_32;
            if (v4 == 0) {
                sub_140465670((void *)a1 + 3608); return;
            }
            v5 = (uint64_t)v4 * 112;
            *(ptr_u *)&local_50[8] = (void *)a1 + 16;
            v6 = 0;
            v7 = (uint8_t)(uint64_t)&a1->f0xe28_64;
            v8 = 0;
            do {
                v9 = (void *)a1 + v6;
                v10 = v9 + 24;
                sub_1453588a0(*(uint64_u *)(*(uint64_u *)v10 + 72), local_58);
                v11 = *(ptr_u *)local_58;
                v12 = v11->f0x43c_32;
                if (v12 - 6 < 4) {
                    v7 = 1;
                } else if (v12 != 5) {
                    v7 = 0;
                } else {
                    v13 = (uint32_t)v11->f0x80_64 & 4;
                    v7 = (uint8_t)(v13 >> 2) | ((int8_t)v11->f0x494_8 < 0);
                }
                *(uint8_t *)(v9 + 116) = v7;
                sub_145227d40(*(uint64_u *)(*(uint64_u *)v10 + 72), local_50);
                v14 = *(ptr_u *)local_50;
                if (v14 != NULL) {
                    *(uint32_u *)(v9 + 112) = (uint32_t)sub_1431595f0(v14);
                }
                v15 = v8 | v7;
                v6 = v6 + 112;
                v8 = v15;
            } while (v5 != v6);
            v16 = a1->f0x4_32;
            v17 = *(ptr_u *)&local_50[8];
            sub_143c3e6c0(v17, (void *)v17 + v16 * 112, v16);
            if ((v15 & 1) == 0) {
                if (a1->f0xe10_8 != 1) {
                    v18 = 1;
                } else {
                    v18 = a1->f0xe11_8;
                }
            } else {
                v18 = 0;
            }
            *(uint8_t *)&local_58[4] = 1;
            *(uint8_t *)&local_58[5] = (uint8_t)sub_143c3f6a0();
            if (a1->f0x4_32 == 0) {
                sub_140465670((void *)a1 + 3608); return;
            }
            v19 = 1;
            v20 = (void *)a1 + 118;
            v21 = 1;
            v22 = 0;
            do {
                *(uint32_u *)local_58 = v19 - 1;
                v23 = *(ptr_u *)(v20 - 94);
                if (v23 != NULL) {
                    v24 = v20 - 86;
                    v25 = *(ptr_u *)v24;
                    if (v25 != NULL) {
                        if ((v21 & 1) == 0) {
                            v26 = 0;
                        } else {
                            v27 = *(uint32_u *)v25;
                            if (((v27 | v18) & 1) != 0) {
                                v26 = (v27 & 1) == 0;
                            } else {
                                v26 = *(uint8_t *)(v20 - 2);
                            }
                        }
                        v28 = v20 - 1;
                        *(uint8_t *)v28 = v26;
                        v29 = v20 - 102;
                        sub_1453588a0(v23->f0x48_64, local_50);
                        v30 = sub_14314b2a0(*(uint64_u *)local_50, v29, local_58);
                        if (*(uint8_t *)v20 == 1) {
                            *(uint8_t *)&local_58[4] = 0;
                        }
                        v22 = v22 + (uint8_t)v30;
                        v31 = *(uint8_t *)v28;
                        if (((~v21 | v31) & 1) == 0) {
                            if (*(uint8_t *)(v20 - 2) == 1) {
                                v32 = *(ptr_u *)v24;
                                v33 = (*(uint8_t *)v32 & 4) >> 2;
                                v21 = v21 & v33;
                            }
                        } else {
                            v34 = v31 ^ 1;
                            v21 = v21 & v34;
                        }
                    }
                }
                if (v19 >= a1->f0x4_32) break;
                v19 = v19 + 1;
                v20 = v20 + 112;
            } while (v22 < 3);
            sub_140465670((void *)a1 + 3608); return;
        }
        v35 = v1;
        v36 = atomic_cas32((uint64_t)&a1->f0xe18_32, v1, v1 + 0x10000);
        v37 = v1 == v36;
        if (v1 != v36) {
            v1 = v37 ? v35 : (uint64_t)v36;
            continue;
        }
        v38 = ((uint32_t)a1->f0xe28_64 >> 7) & 0xffffff;
        v39 = a1->f0xe28_64;
        v40 = v38;
        while (v40 != 0) {
            if (v39 < 4294967296) {
                pause();
                v39 = a1->f0xe28_64;
            } else {
                v41 = atomic_cas64((uint64_t)&a1->f0xe28_64, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
                v42 = v39 == v41;
                v43 = v42 ? v39 : v41;
                if (v39 == v43) {
                    v1 = v35;
                    goto continue_b1;
                }
                v39 = v43;
            }
            v40 = v40 - 1;
        }
        v44 = a1->f0xe28_64;
        do {
            *(uint64_u *)local_58 = v44;
            for (; v44 <= 4294967295; v44 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180((void *)a1 + 3624, 1, local_58) != 0) {
                    v1 = v35;
                    goto continue_b1;
                }
            }
            v45 = atomic_cas64((uint64_t)&a1->f0xe28_64, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
            v46 = v44 == v45;
            v44 = v46 ? v44 : v45;
        } while (*(uint64_u *)local_58 != (uint64_t)v44);
        v1 = v35;
    }
}

void sub_143c3e6c0(struct s_143c3e6c0_0 *a1, struct s_143c3e6c0_0 *a2, int64_t a3)
{
    uint64_t v1, v3, v4, v6, v22, v26, v27, v29, v168, v175, v188, v197;
    struct s_143c3e6c0_0 *v2, *v23, *v24, *v43, *v44, *v45, *v67, *v75, *v121, *v143, *v169, *v170, *v181,
        *v184, *v191;
    void *v5, *v11, *v13, *v15, *v17, *v28, *v30, *v53, *v55, *v57, *v59, *v61, *v63, *v69, *v77, *v79,
        *v81, *v83, *v85, *v87, *v92, *v94, *v96, *v98, *v100, *v102, *v107, *v109, *v111, *v113, *v115,
        *v117, *v123, *v125, *v127, *v129, *v131, *v133, *v138, *v140, *v142, *v145, *v147, *v149, *v154,
        *v156, *v158, *v160, *v162, *v164, *v189;
    v256_t v7, v8, v9, v12, v14, v16, v18, v19, v20, v52, v54, v56, v58, v60, v62, v64, v65, v66, v76,
        v78, v80, v82, v84, v86, v88, v89, v90, v91, v93, v95, v97, v99, v101, v103, v104, v105, v106,
        v108, v110, v112, v114, v116, v118, v119, v120, v122, v124, v126, v128, v130, v132, v134, v135,
        v136, v137, v139, v141, v144, v146, v148, v150, v151, v152, v153, v155, v157, v159, v161, v163,
        v165, v166, v167, v171, v185, v186, v187, v190, v194, v195, v196, v198;
    int64_t v10;
    struct s_143c3f990_1 *v21, *v25;
    uint8_t v31, v34, v37, v40, v46, v49, v68, v72, v176, v178;
    struct s_143c3e6c0_34 *v32;
    struct s_143c3e6c0_35 *v33;
    struct s_143c3e6c0_36 *v35;
    struct s_143c3e6c0_37 *v36;
    struct s_143c3e6c0_38 *v38;
    struct s_143c3e6c0_39 *v39;
    struct s_143c3e6c0_40 *v41;
    struct s_143c3e6c0_41 *v42;
    struct s_143c3e6c0_42 *v47;
    struct s_143c3e6c0_43 *v48;
    struct s_143c3e6c0_44 *v50;
    struct s_143c3e6c0_45 *v51;
    struct s_143c3e6c0_46 *v70;
    struct s_143c3e6c0_47 *v71;
    struct s_143c3e6c0_48 *v73;
    struct s_143c3e6c0_49 *v74;
    struct s_143c3e6c0_33 *v172;
    uint32_t v173;
    float v174, v177;
    struct s_143c3e6c0_50 *v179;
    struct s_143c3e6c0_51 *v180;
    struct s_143c3e6c0_52 *v182;
    struct s_143c3e6c0_53 *v183;
    struct s_143c3e6c0_54 *v192;
    struct s_143c3e6c0_55 *v193;
    uint8_t local_118[11];
    uint8_t local_108[136];
    uint64_t local_80;
    uint8_t local_78[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 3696) {
        v2 = a2;
        do {
            v3 = mulhi_u64(v1 >> 4, 0x2492492492492493);
            v4 = v3 >> 1;
            if (a3 < 1) {
                v5 = (void *)a1 + v4 * 112 - 112;
                v6 = v4 + 1;
                do {
                    v7 = *(v256_u *)v5;
                    v8 = *(v256_u *)(v5 + 32);
                    v9 = *(v256_u *)(v5 + 64);
                    *(v256_u *)&local_108[80] = *(v256_u *)(v5 + 80);
                    *(v256_u *)&local_108[64] = v9;
                    *(v256_u *)&local_108[32] = v8;
                    *(v256_u *)local_108 = v7;
                    sub_143c3f6e0(a1, v6 - 2, v3, local_108);
                    v6 = v6 - 1;
                    v5 = v5 - 112;
                } while (v6 > 1);
                v10 = (uint64_t)a2 - (uint64_t)a1;
                if (v10 < 113) {
                    return;
                }
                v11 = (void *)a2 - 112;
                for (;;) {
                    v12 = *(v256_u *)v11;
                    v13 = v11 + 32;
                    v14 = *(v256_u *)v13;
                    v15 = v11 + 64;
                    v16 = *(v256_u *)v15;
                    v17 = v11 + 80;
                    v10 = v10 - 112;
                    *(v256_u *)&local_108[80] = *(v256_u *)v17;
                    *(v256_u *)&local_108[64] = v16;
                    *(v256_u *)&local_108[32] = v14;
                    *(v256_u *)local_108 = v12;
                    v18 = *(v256_u *)a1;
                    v19 = *(v256_u *)((void *)a1 + 32);
                    v20 = *(v256_u *)((void *)a1 + 80);
                    *(v256_u *)v15 = *(v256_u *)((void *)a1 + 64);
                    *(v256_u *)v11 = v18;
                    *(v256_u *)v13 = v19;
                    *(v256_u *)v17 = v20;
                    sub_143c3f6e0(a1, 0, (v10 >> 4) * 7905747460161236407, local_108);
                    if (v10 <= 112) {
                        return;
                    }
                    v11 = v11 - 112;
                }
            }
            v21 = (void *)a2 - 112;
            *(uint64_u *)&local_108[128] = a3;
            *(ptr_u *)&local_108[120] = v2;
            v22 = (uint64_t)v21 - (uint64_t)a1;
            v23 = (void *)a1 + v4 * 112;
            if ((int64_t)v22 < 4481) {
                v24 = a1;
                v25 = v21;
            } else {
                v26 = ((v22 >> 4) * 0x6db6db6db6db6db7 + 1) >> 3;
                v27 = v26 * 112;
                v28 = (void *)a1 + v27;
                *(ptr_u *)&local_108[112] = v28;
                sub_143c3f990(a1, v28, (void *)a1 + v26 * 224);
                v29 = v26 * 0xffffffffffffff90;
                sub_143c3f990((void *)v23 + v29, v23, (void *)v23 + v27);
                v25 = (void *)v21 + v29;
                sub_143c3f990((void *)v21 + v26 * 0xffffffffffffff20, v25, v21);
                v24 = *(ptr_u *)&local_108[112];
            }
            sub_143c3f990(v24, v23, v25);
            v2 = v23;
            for (;;) {
                v30 = (void *)v2 - 12;
                v31 = v2->f0x64_8;
                if (*(uint8_t *)v30 != 1) {
                    if (v31 != 0) goto L_b20;
                } else if (v31 == 0) break;
                sub_145227d40(*(uint64_u *)(*(uint64_u *)((void *)v2 - 104) + 72), local_108);
                sub_145227d40(*(uint64_u *)(v2->f0x8_64 + 72), local_118);
                v32 = *(ptr_u *)local_108;
                v33 = *(ptr_u *)local_118;
                if ((void *)v32 == v33) {
                    if (v2->f0x1c_f32 > *(float_u *)((void *)v2 - 84)) break;
                } else if (v32->f0x18_64 == v33->f0x18_64) {
                    if ((v32->f0x68_8 & 1) != 0) break;
                    if ((v33->f0x68_8 & 1) == 0) {
                        if (*(float_u *)((void *)v2 - 16) > v2->f0x60_f32) break;
                    }
                } else if (*(uint32_u *)((void *)v2 - 88) < v2->f0x18_32) break;
            L_b20:
                v34 = *(uint8_t *)v30;
                if (v2->f0x64_8 != 1) {
                    if (v34 != 0) goto continue_b33;
                } else if (v34 == 0) break;
                sub_145227d40(*(uint64_u *)(v2->f0x8_64 + 72), local_108);
                sub_145227d40(*(uint64_u *)(*(uint64_u *)((void *)v2 - 104) + 72), local_118);
                v35 = *(ptr_u *)local_108;
                v36 = *(ptr_u *)local_118;
                if ((void *)v35 == v36) {
                    if (*(float_u *)((void *)v2 - 84) > v2->f0x1c_f32) break;
                } else if (v35->f0x18_64 == v36->f0x18_64) {
                    if ((v35->f0x68_8 & 1) != 0) break;
                    if ((v36->f0x68_8 & 1) == 0) {
                        if (v2->f0x60_f32 > *(float_u *)((void *)v2 - 16)) break;
                    }
                } else if (v2->f0x18_32 < *(uint32_u *)((void *)v2 - 88)) break;
            continue_b33:
                v2 = (void *)v2 - 112;
                if ((uint64_t)v2 <= (uint64_t)a1) break;
            }
            for (;;) {
                if ((uint64_t)&v23->f0x70_64 >= (uint64_t)a2) break;
                v37 = v2->f0x64_8;
                if (v23->f0xd4_8 != 1) {
                    if (v37 != 0) goto L_b52;
                } else if (v37 == 0) break;
                sub_145227d40(*(uint64_u *)(v23->f0x78_64 + 72), local_108);
                sub_145227d40(*(uint64_u *)(v2->f0x8_64 + 72), local_118);
                v38 = *(ptr_u *)local_108;
                v39 = *(ptr_u *)local_118;
                if ((void *)v38 == v39) {
                    if (v2->f0x1c_f32 > v23->f0x8c_f32) break;
                } else if (v38->f0x18_64 == v39->f0x18_64) {
                    if ((v38->f0x68_8 & 1) != 0) break;
                    if ((v39->f0x68_8 & 1) == 0) {
                        if (v23->f0xd0_f32 > v2->f0x60_f32) break;
                    }
                } else if (v23->f0x88_32 < v2->f0x18_32) break;
            L_b52:
                v40 = v23->f0xd4_8;
                if (v2->f0x64_8 != 1) {
                    if (v40 != 0) {
                        v23 = (void *)v23 + 112;
                        continue;
                    }
                } else if (v40 == 0) break;
                sub_145227d40(*(uint64_u *)(v2->f0x8_64 + 72), local_108);
                sub_145227d40(*(uint64_u *)(v23->f0x78_64 + 72), local_118);
                v41 = *(ptr_u *)local_108;
                v42 = *(ptr_u *)local_118;
                if ((void *)v41 == v42) {
                    if (v23->f0x8c_f32 > v2->f0x1c_f32) break;
                    v23 = (void *)v23 + 112;
                } else if (v41->f0x18_64 == v42->f0x18_64) {
                    if ((v41->f0x68_8 & 1) != 0) break;
                    if ((v42->f0x68_8 & 1) != 0) {
                        v23 = (void *)v23 + 112;
                    } else {
                        if (v2->f0x60_f32 > v23->f0xd0_f32) break;
                        v23 = (void *)v23 + 112;
                    }
                } else {
                    if (v2->f0x18_32 < v23->f0x88_32) break;
                    v23 = (void *)v23 + 112;
                }
            }
            v43 = (void *)v23 + 112;
            v44 = (void *)v23 + 112;
            v45 = v2;
            for (;;) {
                if ((uint64_t)v43 < (uint64_t)a2) {
                    v46 = v43->f0x64_8;
                    if (v2->f0x64_8 != 1) {
                        if (v46 != 0) goto L_b76;
                    } else if (v46 == 0) {
                        v43 = (void *)v43 + 112;
                        continue;
                    }
                    sub_145227d40(*(uint64_u *)(v2->f0x8_64 + 72), local_108);
                    sub_145227d40(*(uint64_u *)(v43->f0x8_64 + 72), local_118);
                    v47 = *(ptr_u *)local_108;
                    v48 = *(ptr_u *)local_118;
                    if ((void *)v47 == v48) {
                        if (v43->f0x1c_f32 > v2->f0x1c_f32) {
                            v43 = (void *)v43 + 112;
                            continue;
                        }
                    } else if (v47->f0x18_64 == v48->f0x18_64) {
                        if ((v47->f0x68_8 & 1) != 0) {
                            v43 = (void *)v43 + 112;
                            continue;
                        }
                        if ((v48->f0x68_8 & 1) == 0) {
                            if (v2->f0x60_f32 > v43->f0x60_f32) {
                                v43 = (void *)v43 + 112;
                                continue;
                            }
                        }
                    } else if (v2->f0x18_32 < v43->f0x18_32) {
                        v43 = (void *)v43 + 112;
                        continue;
                    }
                L_b76:
                    v49 = v2->f0x64_8;
                    if (v43->f0x64_8 != 1) {
                        if (v49 != 0) goto L_b89;
                    } else if (v49 == 0) goto L_b93;
                    sub_145227d40(*(uint64_u *)(v43->f0x8_64 + 72), local_108);
                    sub_145227d40(*(uint64_u *)(v2->f0x8_64 + 72), local_118);
                    v50 = *(ptr_u *)local_108;
                    v51 = *(ptr_u *)local_118;
                    if ((void *)v50 == v51) {
                        if (v2->f0x1c_f32 > v43->f0x1c_f32) goto L_b93;
                    } else if (v50->f0x18_64 == v51->f0x18_64) {
                        if ((v50->f0x68_8 & 1) != 0) goto L_b93;
                        if ((v51->f0x68_8 & 1) == 0) {
                            if (v43->f0x60_f32 > v2->f0x60_f32) goto L_b93;
                        }
                    } else if (v43->f0x18_32 < v2->f0x18_32) goto L_b93;
                L_b89:
                    if (v43 == v44) {
                        v44 = (void *)v44 + 112;
                        v43 = (void *)v43 + 112;
                        continue;
                    }
                    v52 = *(v256_u *)v44;
                    v53 = (void *)v44 + 32;
                    v54 = *(v256_u *)v53;
                    v55 = (void *)v44 + 64;
                    v56 = *(v256_u *)v55;
                    v57 = (void *)v44 + 80;
                    *(v256_u *)&local_108[80] = *(v256_u *)v57;
                    *(v256_u *)&local_108[64] = v56;
                    *(v256_u *)&local_108[32] = v54;
                    *(v256_u *)local_108 = v52;
                    v58 = *(v256_u *)v43;
                    v59 = (void *)v43 + 32;
                    v60 = *(v256_u *)v59;
                    v61 = (void *)v43 + 64;
                    v62 = *(v256_u *)v61;
                    v63 = (void *)v43 + 80;
                    *(v256_u *)v57 = *(v256_u *)v63;
                    *(v256_u *)v55 = v62;
                    *(v256_u *)v53 = v60;
                    *(v256_u *)v44 = v58;
                    v64 = *(v256_u *)local_108;
                    v65 = *(v256_u *)&local_108[32];
                    v66 = *(v256_u *)&local_108[80];
                    *(v256_u *)v61 = *(v256_u *)&local_108[64];
                    *(v256_u *)v63 = v66;
                    *(v256_u *)v59 = v65;
                    *(v256_u *)v43 = v64;
                    v44 = (void *)v44 + 112;
                    v43 = (void *)v43 + 112;
                    continue;
                }
            L_b93:
                if ((uint64_t)v45 <= (uint64_t)a1) {
                    v67 = v45;
                } else {
                    do {
                        v68 = v2->f0x64_8;
                        v67 = (void *)v45 - 112;
                        v69 = (void *)v45 - 12;
                        if (*(uint8_t *)v69 != 1) {
                            if (v68 != 0) goto L_b108;
                        } else if (v68 == 0) goto continue_b123;
                        sub_145227d40(*(uint64_u *)(*(uint64_u *)((void *)v45 - 104) + 72), local_108);
                        sub_145227d40(*(uint64_u *)(v2->f0x8_64 + 72), local_118);
                        v70 = *(ptr_u *)local_108;
                        v71 = *(ptr_u *)local_118;
                        if ((void *)v70 == v71) {
                            if (v2->f0x1c_f32 > *(float_u *)((void *)v45 - 84)) goto continue_b123;
                        } else if (v70->f0x18_64 == v71->f0x18_64) {
                            if ((v70->f0x68_8 & 1) != 0) goto continue_b123;
                            if ((v71->f0x68_8 & 1) == 0) {
                                if (*(float_u *)((void *)v45 - 16) > v2->f0x60_f32) goto continue_b123;
                            }
                        } else if (*(uint32_u *)((void *)v45 - 88) < v2->f0x18_32) goto continue_b123;
                    L_b108:
                        v72 = *(uint8_t *)v69;
                        if (v2->f0x64_8 != 1) {
                            if (v72 != 0) goto L_b121;
                        } else if (v72 == 0) {
                            v67 = v45;
                            goto L_b127;
                        }
                        sub_145227d40(*(uint64_u *)(v2->f0x8_64 + 72), local_108);
                        sub_145227d40(*(uint64_u *)(*(uint64_u *)((void *)v45 - 104) + 72), local_118);
                        v73 = *(ptr_u *)local_108;
                        v74 = *(ptr_u *)local_118;
                        if ((void *)v73 == v74) {
                            if (*(float_u *)((void *)v45 - 84) > v2->f0x1c_f32) {
                                v67 = v45;
                                goto L_b127;
                            }
                        } else if (v73->f0x18_64 == v74->f0x18_64) {
                            if ((v73->f0x68_8 & 1) != 0) {
                                v67 = v45;
                                goto L_b127;
                            }
                            if ((v74->f0x68_8 & 1) == 0) {
                                if (v2->f0x60_f32 > *(float_u *)((void *)v45 - 16)) {
                                    v67 = v45;
                                    goto L_b127;
                                }
                            }
                        } else if (v2->f0x18_32 < *(uint32_u *)((void *)v45 - 88)) {
                            v67 = v45;
                            goto L_b127;
                        }
                    L_b121:
                        v75 = (void *)v2 - 112;
                        if (v45 == v2) {
                            v2 = v75;
                        } else {
                            v76 = *(v256_u *)v75;
                            v77 = (void *)v2 - 80;
                            v78 = *(v256_u *)v77;
                            v79 = (void *)v2 - 48;
                            v80 = *(v256_u *)v79;
                            v81 = (void *)v2 - 32;
                            *(v256_u *)&local_108[80] = *(v256_u *)v81;
                            *(v256_u *)&local_108[64] = v80;
                            *(v256_u *)&local_108[32] = v78;
                            *(v256_u *)local_108 = v76;
                            v82 = *(v256_u *)v67;
                            v83 = (void *)v45 - 80;
                            v84 = *(v256_u *)v83;
                            v85 = (void *)v45 - 48;
                            v86 = *(v256_u *)v85;
                            v87 = (void *)v45 - 32;
                            *(v256_u *)v81 = *(v256_u *)v87;
                            *(v256_u *)v79 = v86;
                            *(v256_u *)v77 = v84;
                            *(v256_u *)v75 = v82;
                            v88 = *(v256_u *)local_108;
                            v89 = *(v256_u *)&local_108[32];
                            v90 = *(v256_u *)&local_108[80];
                            *(v256_u *)v85 = *(v256_u *)&local_108[64];
                            *(v256_u *)v87 = v90;
                            *(v256_u *)v83 = v89;
                            *(v256_u *)v67 = v88;
                            v2 = v75;
                        }
                    continue_b123:
                        v45 = v67;
                    } while ((uint64_t)v45 > (uint64_t)a1);
                }
            L_b127:
                if (v43 == a2 && v67 == a1) break;
                if (v67 == a1) {
                    if (v44 != v43) {
                        v91 = *(v256_u *)v2;
                        v92 = (void *)v2 + 32;
                        v93 = *(v256_u *)v92;
                        v94 = (void *)v2 + 64;
                        v95 = *(v256_u *)v94;
                        v96 = (void *)v2 + 80;
                        *(v256_u *)&local_108[80] = *(v256_u *)v96;
                        *(v256_u *)&local_108[64] = v95;
                        *(v256_u *)&local_108[32] = v93;
                        *(v256_u *)local_108 = v91;
                        v97 = *(v256_u *)v44;
                        v98 = (void *)v44 + 32;
                        v99 = *(v256_u *)v98;
                        v100 = (void *)v44 + 64;
                        v101 = *(v256_u *)v100;
                        v102 = (void *)v44 + 80;
                        *(v256_u *)v96 = *(v256_u *)v102;
                        *(v256_u *)v94 = v101;
                        *(v256_u *)v92 = v99;
                        *(v256_u *)v2 = v97;
                        v103 = *(v256_u *)local_108;
                        v104 = *(v256_u *)&local_108[32];
                        v105 = *(v256_u *)&local_108[80];
                        *(v256_u *)v100 = *(v256_u *)&local_108[64];
                        *(v256_u *)v102 = v105;
                        *(v256_u *)v98 = v104;
                        *(v256_u *)v44 = v103;
                    }
                    v106 = *(v256_u *)v2;
                    v107 = (void *)v2 + 32;
                    v108 = *(v256_u *)v107;
                    v109 = (void *)v2 + 64;
                    v110 = *(v256_u *)v109;
                    v111 = (void *)v2 + 80;
                    *(v256_u *)&local_108[80] = *(v256_u *)v111;
                    *(v256_u *)&local_108[64] = v110;
                    *(v256_u *)&local_108[32] = v108;
                    *(v256_u *)local_108 = v106;
                    v112 = *(v256_u *)v43;
                    v113 = (void *)v43 + 32;
                    v114 = *(v256_u *)v113;
                    v115 = (void *)v43 + 64;
                    v116 = *(v256_u *)v115;
                    v117 = (void *)v43 + 80;
                    *(v256_u *)v111 = *(v256_u *)v117;
                    *(v256_u *)v109 = v116;
                    *(v256_u *)v107 = v114;
                    *(v256_u *)v2 = v112;
                    v118 = *(v256_u *)local_108;
                    v119 = *(v256_u *)&local_108[32];
                    v120 = *(v256_u *)&local_108[80];
                    *(v256_u *)v115 = *(v256_u *)&local_108[64];
                    *(v256_u *)v117 = v120;
                    *(v256_u *)v113 = v119;
                    *(v256_u *)v43 = v118;
                    v43 = (void *)v43 + 112;
                    v2 = (void *)v2 + 112;
                    v44 = (void *)v44 + 112;
                    v45 = v67;
                } else {
                    v45 = (void *)v67 - 112;
                    if (v43 == a2) {
                        v121 = (void *)v2 - 112;
                        if (v67 != v2) {
                            v122 = *(v256_u *)v45;
                            v123 = (void *)v67 - 80;
                            v124 = *(v256_u *)v123;
                            v125 = (void *)v67 - 48;
                            v126 = *(v256_u *)v125;
                            v127 = (void *)v67 - 32;
                            *(v256_u *)&local_108[80] = *(v256_u *)v127;
                            *(v256_u *)&local_108[64] = v126;
                            *(v256_u *)&local_108[32] = v124;
                            *(v256_u *)local_108 = v122;
                            v128 = *(v256_u *)v121;
                            v129 = (void *)v2 - 80;
                            v130 = *(v256_u *)v129;
                            v131 = (void *)v2 - 48;
                            v132 = *(v256_u *)v131;
                            v133 = (void *)v2 - 32;
                            *(v256_u *)v127 = *(v256_u *)v133;
                            *(v256_u *)v125 = v132;
                            *(v256_u *)v123 = v130;
                            *(v256_u *)v45 = v128;
                            v134 = *(v256_u *)local_108;
                            v135 = *(v256_u *)&local_108[32];
                            v136 = *(v256_u *)&local_108[80];
                            *(v256_u *)v131 = *(v256_u *)&local_108[64];
                            *(v256_u *)v133 = v136;
                            *(v256_u *)v129 = v135;
                            *(v256_u *)v121 = v134;
                        }
                        v137 = *(v256_u *)v121;
                        v138 = (void *)v2 - 80;
                        v139 = *(v256_u *)v138;
                        v140 = (void *)v2 - 48;
                        v141 = *(v256_u *)v140;
                        v142 = (void *)v2 - 32;
                        *(v256_u *)&local_108[80] = *(v256_u *)v142;
                        *(v256_u *)&local_108[64] = v141;
                        *(v256_u *)&local_108[32] = v139;
                        *(v256_u *)local_108 = v137;
                        v143 = (void *)v44 - 112;
                        v144 = *(v256_u *)v143;
                        v145 = (void *)v44 - 80;
                        v146 = *(v256_u *)v145;
                        v147 = (void *)v44 - 48;
                        v148 = *(v256_u *)v147;
                        v149 = (void *)v44 - 32;
                        *(v256_u *)v142 = *(v256_u *)v149;
                        *(v256_u *)v140 = v148;
                        *(v256_u *)v138 = v146;
                        *(v256_u *)v121 = v144;
                        v150 = *(v256_u *)local_108;
                        v151 = *(v256_u *)&local_108[32];
                        v152 = *(v256_u *)&local_108[64];
                        *(v256_u *)v149 = *(v256_u *)&local_108[80];
                        *(v256_u *)v147 = v152;
                        *(v256_u *)v145 = v151;
                        *(v256_u *)v143 = v150;
                        v2 = v121;
                        v44 = v143;
                    } else {
                        v153 = *(v256_u *)v43;
                        v154 = (void *)v43 + 32;
                        v155 = *(v256_u *)v154;
                        v156 = (void *)v43 + 64;
                        v157 = *(v256_u *)v156;
                        v158 = (void *)v43 + 80;
                        *(v256_u *)&local_108[80] = *(v256_u *)v158;
                        *(v256_u *)&local_108[64] = v157;
                        *(v256_u *)&local_108[32] = v155;
                        *(v256_u *)local_108 = v153;
                        v159 = *(v256_u *)v45;
                        v160 = (void *)v67 - 80;
                        v161 = *(v256_u *)v160;
                        v162 = (void *)v67 - 48;
                        v163 = *(v256_u *)v162;
                        v164 = (void *)v67 - 32;
                        *(v256_u *)v158 = *(v256_u *)v164;
                        *(v256_u *)v156 = v163;
                        *(v256_u *)v154 = v161;
                        *(v256_u *)v43 = v159;
                        v165 = *(v256_u *)local_108;
                        v166 = *(v256_u *)&local_108[32];
                        v167 = *(v256_u *)&local_108[80];
                        *(v256_u *)v162 = *(v256_u *)&local_108[64];
                        *(v256_u *)v164 = v167;
                        *(v256_u *)v160 = v166;
                        *(v256_u *)v45 = v165;
                        v43 = (void *)v43 + 112;
                    }
                }
            }
            v168 = *(uint64_u *)&local_108[128];
            a3 = (v168 >> 2) + (v168 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_108[120] - (uint64_t)v44)) {
                sub_143c3e6c0(v44, a2, a3);
                a2 = v2;
                v44 = a1;
            } else {
                sub_143c3e6c0(a1, v2, a3);
                v2 = a2;
                a1 = v44;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 3695);
        a1 = v44;
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x70_64 == a2) {
        return;
    }
    *(ptr_u *)&local_78[8] = (void *)a1 + 32;
    v169 = a1;
    v170 = (void *)a1 + 112;
    for (;;) {
        v171 = *(v256_u *)((void *)v169 + 176);
        v172 = (struct s_143c3e6c0_33 *)v169->f0x78_64;
        v173 = v169->f0x88_32;
        v174 = v169->f0x8c_f32;
        *(uint64_u *)&local_108[112] = v169->f0x70_64;
        v175 = v169->f0x80_64;
        *(v256_u *)&local_108[32] = v171;
        *(uint64_u *)&local_108[120] = v175;
        *(v256_u *)local_108 = *(v256_u *)((void *)v169 + 144);
        v176 = v169->f0xd4_8;
        v177 = v169->f0xd0_f32;
        *(uint32_u *)&local_118[7] = v169->f0xdc_32;
        *(uint8_t *)&local_108[128] = v176;
        *(uint64_u *)local_118 = v169->f0xd5_64;
        v178 = a1->f0x64_8;
        if ((v176 & 1) == 0) {
            if (v178 != 0) goto L_143c3f440;
        } else if (v178 == 0) goto L_143c3f30c;
        sub_145227d40(v172->f0x48_64, local_78);
        sub_145227d40(*(uint64_u *)(a1->f0x8_64 + 72), &local_80);
        v179 = *(ptr_u *)local_78;
        v180 = (struct s_143c3e6c0_51 *)local_80;
        if ((void *)v179 == v180) {
            if (a1->f0x1c_f32 > v174) goto L_143c3f30c;
        } else if (v179->f0x18_64 == v180->f0x18_64) {
            if ((v179->f0x68_8 & 1) != 0 || ((v180->f0x68_8 & 1) == 0 && v177 > a1->f0x60_f32)) goto L_143c3f30c;
        } else if (v173 < a1->f0x18_32) goto L_143c3f30c;
        if ((*(uint8_t *)&local_108[128] & 1) != 0) {
            v181 = v170;
            for (;;) {
                if (*(uint8_t *)((void *)v181 - 12) != 1) goto continue_143c3f405;
                sub_145227d40(v172->f0x48_64, local_78);
                sub_145227d40(*(uint64_u *)(*(uint64_u *)((void *)v181 - 104) + 72), &local_80);
                v182 = *(ptr_u *)local_78;
                v183 = (struct s_143c3e6c0_53 *)local_80;
                if ((void *)v182 == v183) {
                    if (!(*(float_u *)((void *)v181 - 84) > v174)) break;
                } else {
                    if (v182->f0x18_64 != v183->f0x18_64) {
                        if (v173 < *(uint32_u *)((void *)v181 - 88)) goto continue_143c3f405;
                        goto L_b183;
                    }
                    if ((v182->f0x68_8 & 1) != 0) goto continue_143c3f405;
                    if ((v183->f0x68_8 & 1) != 0) goto L_b183;
                    if (!(v177 > *(float_u *)((void *)v181 - 16))) goto L_b183;
                }
            continue_143c3f405:
                v184 = (void *)v181 - 112;
                v185 = *(v256_u *)v184;
                v186 = *(v256_u *)((void *)v181 - 80);
                v187 = *(v256_u *)((void *)v181 - 48);
                *(v256_u *)((void *)v181 + 80) = *(v256_u *)((void *)v181 - 32);
                *(v256_u *)((void *)v181 + 64) = v187;
                *(v256_u *)((void *)v181 + 32) = v186;
                *(v256_u *)v181 = v185;
                v181 = v184;
            }
            goto L_b183;
        L_143c3f30c:
            sub_140301860(a1, v170, (void *)v169 + 224);
            v188 = *(uint64_u *)&local_108[120];
            a1->f0x0_64 = *(uint64_u *)&local_108[112];
            a1->f0x8_64 = (uint64_t)v172;
            a1->f0x10_64 = v188;
            a1->f0x18_32 = v173;
            a1->f0x1c_f32 = v174;
            v189 = *(ptr_u *)&local_78[8];
            v190 = *(v256_u *)local_108;
            *(v256_u *)(v189 + 32) = *(v256_u *)&local_108[32];
            *(v256_u *)v189 = v190;
            a1->f0x60_f32 = v177;
            v181 = a1;
            goto continue_b184;
        }
    L_143c3f440:
        if (*(uint8_t *)((void *)v170 - 12) != 0) {
            v181 = v170;
        } else {
            v191 = v170;
            for (;;) {
                sub_145227d40(v172->f0x48_64, local_78);
                sub_145227d40(*(uint64_u *)(*(uint64_u *)((void *)v191 - 104) + 72), &local_80);
                v192 = *(ptr_u *)local_78;
                v193 = (struct s_143c3e6c0_55 *)local_80;
                if ((void *)v192 == v193) {
                    if (*(float_u *)((void *)v191 - 84) > v174) goto continue_143c3f4bd;
                    v181 = v191;
                    goto L_b183;
                }
                if (v192->f0x18_64 != v193->f0x18_64) {
                    if (v173 < *(uint32_u *)((void *)v191 - 88)) goto continue_143c3f4bd;
                    v181 = v191;
                    goto L_b183;
                }
                if ((v192->f0x68_8 & 1) != 0) goto continue_143c3f4bd;
                if ((v193->f0x68_8 & 1) != 0) {
                    v181 = v191;
                    goto L_b183;
                }
                if (!(v177 > *(float_u *)((void *)v191 - 16))) {
                    v181 = v191;
                    goto L_b183;
                }
            continue_143c3f4bd:
                v181 = (void *)v191 - 112;
                v194 = *(v256_u *)v181;
                v195 = *(v256_u *)((void *)v191 - 80);
                v196 = *(v256_u *)((void *)v191 - 48);
                *(v256_u *)((void *)v191 + 80) = *(v256_u *)((void *)v191 - 32);
                *(v256_u *)((void *)v191 + 64) = v196;
                *(v256_u *)((void *)v191 + 32) = v195;
                *(v256_u *)v191 = v194;
                if (*(uint8_t *)((void *)v191 - 124) == 0) {
                    v191 = v181;
                } else {
                    break;
                }
            }
        }
    L_b183:
        v197 = *(uint64_u *)&local_108[120];
        v181->f0x0_64 = *(uint64_u *)&local_108[112];
        v181->f0x8_64 = (uint64_t)v172;
        v181->f0x10_64 = v197;
        v181->f0x18_32 = v173;
        v181->f0x1c_f32 = v174;
        v198 = *(v256_u *)&local_108[32];
        *(v256_u *)((void *)v181 + 32) = *(v256_u *)local_108;
        *(v256_u *)((void *)v181 + 64) = v198;
        v181->f0x60_f32 = v177;
    continue_b184:
        v181->f0x64_8 = *(uint8_t *)&local_108[128];
        v181->f0x65_64 = *(uint64_u *)local_118;
        v181->f0x6c_32 = *(uint32_u *)&local_118[7];
        if ((void *)&v170->f0x70_64 != a2) {
            v169 = v170;
            v170 = (void *)v170 + 112;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_143c3f6a0(void)
{
    struct s_1412bb860_0 *v1;
    uint64_t v2;
    uint8_t local_2;
    uint8_t local_1[1];

    v1 = *(ptr_u *)&g_14ab5ce10;
    local_2 = 0;
    v2 = sub_1412bb860(v1, 0x9b4132f8, &local_2, local_1);
    if ((uint8_t)v2 != 0) {
        if (local_2 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_143c3f6e0(void *a1, int64_t a2, uint64_t a3, struct s_143c3f6e0_3 *a4)
{
    int64_t v1, v2, v3, v5, v16, v23;
    uint64_t v4;
    void *v6, *v7, *v11, *v15, *v17, *v21, *v24, *v30, *v34;
    uint8_t v8, v22;
    struct s_143c3f6e0_34 *v9;
    struct s_143c3f6e0_35 *v10;
    v256_t v12, v13, v14, v18, v19, v20, v27, v28, v29, v31, v32, v33;
    struct s_143c3f6e0_38 *v25;
    struct s_143c3f6e0_39 *v26;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = a3 - 1;
    *(uint64_u *)&local_58[16] = a3;
    local_68 = a2;
    *(uint64_u *)&local_58[8] = v1;
    v2 = v1 >> 1;
    if (v2 > a2) {
        v3 = local_68;
        do {
            v4 = v3 << 1;
            a2 = v4 + 2;
            v5 = v4 + 1;
            v6 = a1 + a2 * 112;
            v7 = a1 + v5 * 112;
            v8 = *(uint8_t *)(v7 + 100);
            if (*(uint8_t *)(v6 + 100) != 1) {
                if (v8 != 0) goto continue_b15;
            } else if (v8 == 0) goto L_143c3f7cf;
            sub_145227d40(*(uint64_u *)(*(uint64_u *)(v6 + 8) + 72), local_58);
            sub_145227d40(*(uint64_u *)(*(uint64_u *)(v7 + 8) + 72), &local_60);
            v9 = *(ptr_u *)local_58;
            v10 = (struct s_143c3f6e0_35 *)local_60;
            if ((void *)v9 == v10) {
                if (!(*(float_u *)(v7 + 28) > *(float_u *)(v6 + 28))) goto continue_b15;
            } else if (v9->f0x18_64 == v10->f0x18_64) {
                if ((v9->f0x68_8 & 1) == 0 && ((v10->f0x68_8 & 1) != 0 || !(*(float_u *)(v6 + 96) > *(float_u *)(v7 + 96)))) goto continue_b15;
            } else if (*(uint32_u *)(v6 + 24) >= *(uint32_u *)(v7 + 24)) goto continue_b15;
        L_143c3f7cf:
            a2 = v5;
        continue_b15:
            v11 = a1 + a2 * 112;
            v12 = *(v256_u *)v11;
            v13 = *(v256_u *)(v11 + 32);
            v14 = *(v256_u *)(v11 + 64);
            v15 = a1 + v3 * 112;
            *(v256_u *)(v15 + 80) = *(v256_u *)(v11 + 80);
            *(v256_u *)(v15 + 64) = v14;
            *(v256_u *)(v15 + 32) = v13;
            *(v256_u *)v15 = v12;
            v3 = a2;
        } while (v3 < v2);
    }
    if ((*(uint8_t *)&local_58[16] & 1) != 0) {
        v16 = local_68;
    } else {
        v16 = local_68;
        if (a2 == v2) {
            a2 = *(uint64_u *)&local_58[8];
            v17 = a1 + a2 * 112;
            v18 = *(v256_u *)v17;
            v19 = *(v256_u *)(v17 + 32);
            v20 = *(v256_u *)(v17 + 64);
            v21 = a1 + v2 * 112;
            *(v256_u *)(v21 + 80) = *(v256_u *)(v17 + 80);
            *(v256_u *)(v21 + 64) = v20;
            *(v256_u *)(v21 + 32) = v19;
            *(v256_u *)v21 = v18;
        }
    }
    if (a2 > v16) {
        for (;;) {
            v22 = a4->f0x64_8;
            v23 = (a2 - 1) >> 1;
            v24 = a1 + v23 * 112;
            if (*(uint8_t *)(v24 + 100) != 1) {
                if (v22 != 0) break;
            } else if (v22 == 0) goto continue_143c3f90d;
            sub_145227d40(*(uint64_u *)(*(uint64_u *)(v24 + 8) + 72), local_58);
            sub_145227d40(*(uint64_u *)(a4->f0x8_64 + 72), &local_60);
            v25 = *(ptr_u *)local_58;
            v26 = (struct s_143c3f6e0_39 *)local_60;
            if ((void *)v25 == v26) {
                if (!(a4->f0x1c_f32 > *(float_u *)(v24 + 28))) break;
            } else if (v25->f0x18_64 == v26->f0x18_64) {
                if ((v25->f0x68_8 & 1) == 0 && ((v26->f0x68_8 & 1) != 0 || !(*(float_u *)(v24 + 96) > a4->f0x60_f32))) break;
            } else if (*(uint32_u *)(v24 + 24) >= a4->f0x18_32) break;
        continue_143c3f90d:
            v27 = *(v256_u *)v24;
            v28 = *(v256_u *)(v24 + 32);
            v29 = *(v256_u *)(v24 + 64);
            v30 = a1 + a2 * 112;
            *(v256_u *)(v30 + 80) = *(v256_u *)(v24 + 80);
            *(v256_u *)(v30 + 64) = v29;
            *(v256_u *)(v30 + 32) = v28;
            *(v256_u *)v30 = v27;
            if (v23 <= v16) {
                a2 = v23;
                goto L_b35;
            }
            a2 = v23;
        }
    }
L_b35:
    v31 = *(v256_u *)a4;
    v32 = *(v256_u *)((void *)a4 + 32);
    v33 = *(v256_u *)((void *)a4 + 64);
    v34 = a1 + a2 * 112;
    *(v256_u *)(v34 + 80) = *(v256_u *)((void *)a4 + 80);
    *(v256_u *)(v34 + 64) = v33;
    *(v256_u *)(v34 + 32) = v32;
    *(v256_u *)v34 = v31;
    return;
}

uint64_t sub_143c3f990(struct s_143c3f990_0 *a1, struct s_143c3f990_1 *a2, struct s_143c3f990_2 *a3)
{
    uint64_t rax;
    uint8_t v1, v2, v3, v39;
    struct s_143c3f990_32 *v4;
    struct s_143c3f990_35 *v5;
    uint32_t v6, v23, v41;
    v256_t v7, v9, v11, v13, v15, v17, v19, v20, v21, v24, v26, v28, v30, v32, v34, v36, v37, v38, v42,
        v43, v44, v45, v47, v49, v51, v52, v53;
    void *v8, *v10, *v12, *v14, *v16, *v18, *v25, *v27, *v29, *v31, *v33, *v35, *v46, *v48, *v50;
    struct s_143c3f990_37 *v22;
    struct s_143c3f990_38 *v40;
    uint64_t local_b0;
    uint8_t local_a8[112];

    v1 = a2->f0x64_8;
    v2 = v1;
    v3 = a1->f0x64_8;
    v4 = (struct s_143c3f990_32 *)((rax & 0xffffffffffffff00) | v3);
    if (v1 != 1) {
        if (v3 != 0) {
            if (a3->f0x64_8 == 0) goto L_b20;
            goto L_b29;
        }
    } else if (v3 == 0) goto L_b15;
    sub_145227d40(*(uint64_u *)(a2->f0x8_64 + 72), local_a8);
    sub_145227d40(*(uint64_u *)(a1->f0x8_64 + 72), &local_b0);
    v5 = *(ptr_u *)local_a8;
    v4 = (struct s_143c3f990_32 *)local_b0;
    if ((void *)v5 == v4) {
        if (!(a1->f0x1c_f32 > a2->f0x1c_f32)) goto L_b16;
    } else if (v5->f0x18_64 == v4->f0x18_64) {
        if ((v5->f0x68_8 & 1) == 0) {
            if ((v4->f0x68_8 & 1) != 0) goto L_b16;
            if (!(a2->f0x60_f32 > a1->f0x60_f32)) goto L_b16;
        }
    } else {
        v6 = a2->f0x18_32;
        if (v6 >= a1->f0x18_32) {
            v4 = (struct s_143c3f990_32 *)(uint64_t)v6;
            goto L_b16;
        }
        v4 = (struct s_143c3f990_32 *)(uint64_t)v6;
    }
L_b15:
    v7 = *(v256_u *)a2;
    v8 = (void *)a2 + 32;
    v9 = *(v256_u *)v8;
    v10 = (void *)a2 + 64;
    v11 = *(v256_u *)v10;
    v12 = (void *)a2 + 80;
    *(v256_u *)&local_a8[80] = *(v256_u *)v12;
    *(v256_u *)&local_a8[64] = v11;
    *(v256_u *)&local_a8[32] = v9;
    *(v256_u *)local_a8 = v7;
    v13 = *(v256_u *)a1;
    v14 = (void *)a1 + 32;
    v15 = *(v256_u *)v14;
    v16 = (void *)a1 + 64;
    v17 = *(v256_u *)v16;
    v18 = (void *)a1 + 80;
    *(v256_u *)v12 = *(v256_u *)v18;
    *(v256_u *)v10 = v17;
    *(v256_u *)v8 = v15;
    *(v256_u *)a2 = v13;
    v19 = *(v256_u *)local_a8;
    v20 = *(v256_u *)&local_a8[32];
    v21 = *(v256_u *)&local_a8[80];
    *(v256_u *)v16 = *(v256_u *)&local_a8[64];
    *(v256_u *)v18 = v21;
    *(v256_u *)v14 = v20;
    *(v256_u *)a1 = v19;
    v2 = a2->f0x64_8;
L_b16:
    if (a3->f0x64_8 == 0) {
        if ((v2 & 1) != 0) {
            return (uint64_t)v4;
        }
    } else if ((v2 & 1) == 0) goto L_b29;
L_b20:
    sub_145227d40(*(uint64_u *)(a3->f0x8_64 + 72), local_a8);
    sub_145227d40(*(uint64_u *)(a2->f0x8_64 + 72), &local_b0);
    v22 = *(ptr_u *)local_a8;
    v4 = (struct s_143c3f990_32 *)local_b0;
    if ((void *)v22 == v4) {
        if (!(a2->f0x1c_f32 > a3->f0x1c_f32)) {
            return (uint64_t)v4;
        }
    } else if (v22->f0x18_64 == v4->f0x18_64) {
        if ((v22->f0x68_8 & 1) == 0) {
            if ((v4->f0x68_8 & 1) != 0) {
                return (uint64_t)v4;
            }
            if (!(a3->f0x60_f32 > a2->f0x60_f32)) {
                return (uint64_t)v4;
            }
        }
    } else {
        v23 = a3->f0x18_32;
        if (v23 >= a2->f0x18_32) {
            return v23;
        }
        v4 = (struct s_143c3f990_32 *)(uint64_t)v23;
    }
L_b29:
    v24 = *(v256_u *)a3;
    v25 = (void *)a3 + 32;
    v26 = *(v256_u *)v25;
    v27 = (void *)a3 + 64;
    v28 = *(v256_u *)v27;
    v29 = (void *)a3 + 80;
    *(v256_u *)&local_a8[80] = *(v256_u *)v29;
    *(v256_u *)&local_a8[64] = v28;
    *(v256_u *)&local_a8[32] = v26;
    *(v256_u *)local_a8 = v24;
    v30 = *(v256_u *)a2;
    v31 = (void *)a2 + 32;
    v32 = *(v256_u *)v31;
    v33 = (void *)a2 + 64;
    v34 = *(v256_u *)v33;
    v35 = (void *)a2 + 80;
    *(v256_u *)v29 = *(v256_u *)v35;
    *(v256_u *)v27 = v34;
    *(v256_u *)v25 = v32;
    *(v256_u *)a3 = v30;
    v36 = *(v256_u *)local_a8;
    v37 = *(v256_u *)&local_a8[32];
    v38 = *(v256_u *)&local_a8[80];
    *(v256_u *)v33 = *(v256_u *)&local_a8[64];
    *(v256_u *)v35 = v38;
    *(v256_u *)v31 = v37;
    *(v256_u *)a2 = v36;
    v39 = a1->f0x64_8;
    v4 = (struct s_143c3f990_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | v39);
    if (a2->f0x64_8 != 1) {
        if (v39 != 0) {
            return (uint64_t)v4;
        }
    } else if (v39 == 0) goto L_b42;
    sub_145227d40(*(uint64_u *)(a2->f0x8_64 + 72), local_a8);
    sub_145227d40(*(uint64_u *)(a1->f0x8_64 + 72), &local_b0);
    v40 = *(ptr_u *)local_a8;
    v4 = (struct s_143c3f990_32 *)local_b0;
    if ((void *)v40 == v4) {
        if (!(a1->f0x1c_f32 > a2->f0x1c_f32)) {
            return (uint64_t)v4;
        }
    } else if (v40->f0x18_64 == v4->f0x18_64) {
        if ((v40->f0x68_8 & 1) == 0) {
            if ((v4->f0x68_8 & 1) != 0) {
                return (uint64_t)v4;
            }
            if (!(a2->f0x60_f32 > a1->f0x60_f32)) {
                return (uint64_t)v4;
            }
        }
    } else {
        v41 = a2->f0x18_32;
        if (v41 >= a1->f0x18_32) {
            return v41;
        }
        v4 = (struct s_143c3f990_32 *)(uint64_t)v41;
    }
L_b42:
    v42 = *(v256_u *)a2;
    v43 = *(v256_u *)v31;
    v44 = *(v256_u *)v33;
    *(v256_u *)&local_a8[80] = *(v256_u *)v35;
    *(v256_u *)&local_a8[64] = v44;
    *(v256_u *)&local_a8[32] = v43;
    *(v256_u *)local_a8 = v42;
    v45 = *(v256_u *)a1;
    v46 = (void *)a1 + 32;
    v47 = *(v256_u *)v46;
    v48 = (void *)a1 + 64;
    v49 = *(v256_u *)v48;
    v50 = (void *)a1 + 80;
    *(v256_u *)v35 = *(v256_u *)v50;
    *(v256_u *)v33 = v49;
    *(v256_u *)v31 = v47;
    *(v256_u *)a2 = v45;
    v51 = *(v256_u *)local_a8;
    v52 = *(v256_u *)&local_a8[32];
    v53 = *(v256_u *)&local_a8[80];
    *(v256_u *)v48 = *(v256_u *)&local_a8[64];
    *(v256_u *)v50 = v53;
    *(v256_u *)v46 = v52;
    *(v256_u *)a1 = v51;
    return (uint64_t)v4;
}
