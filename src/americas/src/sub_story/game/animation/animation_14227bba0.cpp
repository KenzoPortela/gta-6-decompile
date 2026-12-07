#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14227bba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101320.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/task/ai_140694b10.h"
#include "americas/src/sub_story/game/system/system_14074e060.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea1b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/stats/stats_141d74fc0.h"
#include "americas/src/sub_story/game/scene/scene_142273160.h"
#include "americas/src/sub_story/game/peds/peds_1422739a0.h"
#include "americas/src/sub_story/game/animation/animation_142282c30.h"
#include "americas/src/sub_story/game/script/script_142596760.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e5000.h"
#include "americas/src/sub_story/game/renderer/renderer_14261dc50.h"
#include "americas/src/sub_story/game/stats/stats_14266a670.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/camera/camera_143e571f0.h"
#include "americas/src/sub_story/game/camera/camera_1440ed730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/task/ai_14523a6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3a180.h"
#include "americas/src/sub_story/game/peds/peds_145b93960.h"

void sub_14227bba0(void)
{
    struct class_14619b640 *v1;
    struct class_14619b640 *v2;
    struct class_14619b520 *v3;
    struct class_14619b520 *v4;
    struct class_14619b7c0 *v5;
    struct class_14619b7c0 *v6;
    struct class_14619b820 *v7;
    struct class_14619b820 *v8;
    struct class_14619b880 *v9;
    struct class_14619b880 *v10;
    struct class_14619b9a0 *v11;
    struct class_14619b9a0 *v12;
    uint32_t v13;
    uint64_t v14, v15;
    struct s_14227bba0_32 *v16;
    struct class_14619b640 *v17;
    struct class_14619b640 *v18;
    struct class_14619b520 *v19;
    struct class_14619b520 *v20;
    struct class_14619b7c0 *v21;
    struct class_14619b7c0 *v22;
    struct class_14619b820 *v23;
    struct class_14619b820 *v24;
    struct class_14619b880 *v25;
    struct class_14619b880 *v26;
    struct class_14619b9a0 *v27;
    struct class_14619b9a0 *v28;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44300)));
    v1 = ((struct class_14619b640 *)(*(ptr_u *)&g_1485644e0));
    if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf5)(v1)   != 0) {
        v2 = ((struct class_14619b640 *)(*(ptr_u *)&g_1485644e0));
        v2->vt->vf6(v2);
    }
    v3 = ((struct class_14619b520 *)(*(ptr_u *)&g_1485644e8));
    if (((uint8_t (*)(FD_ANYARGS))v3->vt->vf5)(v3)   != 0) {
        v4 = ((struct class_14619b520 *)(*(ptr_u *)&g_1485644e8));
        v4->vt->vf6(v4);
    }
    v5 = ((struct class_14619b7c0 *)(*(ptr_u *)&g_1485644f0));
    if (((uint8_t (*)(FD_ANYARGS))v5->vt->vf5)(v5)   != 0) {
        v6 = ((struct class_14619b7c0 *)(*(ptr_u *)&g_1485644f0));
        v6->vt->vf6(v6);
    }
    v7 = ((struct class_14619b820 *)(*(ptr_u *)&g_1485644f8));
    if (((uint8_t (*)(FD_ANYARGS))v7->vt->vf5)(v7)   != 0) {
        v8 = ((struct class_14619b820 *)(*(ptr_u *)&g_1485644f8));
        v8->vt->vf6(v8);
    }
    v9 = ((struct class_14619b880 *)(*(ptr_u *)&g_148564500));
    if (((uint8_t (*)(FD_ANYARGS))v9->vt->vf5)(v9)   != 0) {
        v10 = ((struct class_14619b880 *)(*(ptr_u *)&g_148564500));
        v10->vt->vf6(v10);
    }
    v11 = ((struct class_14619b9a0 *)(*(ptr_u *)&g_148564508));
    if (((uint8_t (*)(FD_ANYARGS))v11->vt->vf5)(v11)   != 0) {
        v12 = ((struct class_14619b9a0 *)(*(ptr_u *)&g_148564508));
        v12->vt->vf6(v12);
    }
    v13 = *(uint32_u *)&g_14ab442cc;
    if (v13 != 0) {
        v14 = (uint64_t)v13 << 3;
        v15 = 0;
        do {
            v16 = ((struct s_14227bba0_32 *)(*(ptr_u *)(g_14ab442d0 + v15)));
            if (v16->f0x28_8 != 4 || (int8_t)v16->f0x0_8 < 0) {
                if (v16->f0x20_64 == 0) {
                    sub_14227cbf0(v16);
                } else {
                    sub_14227c000(v16);
                }
            } else {
                sub_14227bfc0(((struct s_140031a00_38 *)(v16)));
            }
            v15 = v15 + 8;
        } while (v14 != v15);
    }
    sub_14227bd80();
    v17 = ((struct class_14619b640 *)(*(ptr_u *)&g_1485644e0));
    if (((uint8_t (*)(FD_ANYARGS))v17->vt->vf7)(v17)   != 0) {
        v18 = ((struct class_14619b640 *)(*(ptr_u *)&g_1485644e0));
        v18->vt->vf8(v18);
    }
    v19 = ((struct class_14619b520 *)(*(ptr_u *)&g_1485644e8));
    if (((uint8_t (*)(FD_ANYARGS))v19->vt->vf7)(v19)   != 0) {
        v20 = ((struct class_14619b520 *)(*(ptr_u *)&g_1485644e8));
        v20->vt->vf8(v20);
    }
    v21 = ((struct class_14619b7c0 *)(*(ptr_u *)&g_1485644f0));
    if (((uint8_t (*)(FD_ANYARGS))v21->vt->vf7)(v21)   != 0) {
        v22 = ((struct class_14619b7c0 *)(*(ptr_u *)&g_1485644f0));
        v22->vt->vf8(v22);
    }
    v23 = ((struct class_14619b820 *)(*(ptr_u *)&g_1485644f8));
    if (((uint8_t (*)(FD_ANYARGS))v23->vt->vf7)(v23)   != 0) {
        v24 = ((struct class_14619b820 *)(*(ptr_u *)&g_1485644f8));
        v24->vt->vf8(v24);
    }
    v25 = ((struct class_14619b880 *)(*(ptr_u *)&g_148564500));
    if (((uint8_t (*)(FD_ANYARGS))v25->vt->vf7)(v25)   != 0) {
        v26 = ((struct class_14619b880 *)(*(ptr_u *)&g_148564500));
        v26->vt->vf8(v26);
    }
    v27 = ((struct class_14619b9a0 *)(*(ptr_u *)&g_148564508));
    if (((uint8_t (*)(FD_ANYARGS))v27->vt->vf7)(v27)   != 0) {
        v28 = ((struct class_14619b9a0 *)(*(ptr_u *)&g_148564508));
        v28->vt->vf8(v28);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44300))); return;
}

void sub_14227bd80(void)
{
    uint32_t v1, v2, v6, v8, v9, v10, v11, v12, v14, v15, v17, v18, v20, v21, v22, v24, v25, v26, v27;
    uint64_t v3, v4, v5;
    struct s_14227bd80_32 *v7;
    uint8_t v13, v16, v19, v23, v28;

    v1 = *(uint32_u *)&g_14ab44324;
    *(uint32_u *)&g_14ab44324 = 0;
    v2 = *(uint32_u *)&g_14ab442cc;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        v6 = 0;
        do {
            v7 = ((struct s_14227bd80_32 *)(*(ptr_u *)(g_14ab442d0 + v5)));
            v8 = (v6 & 0xfffffffe) | ((uint32_t)((uint8_t)v6 | (v7->f0x28_8 == 0)) & 1);
            *(uint32_u *)&g_14ab44324 = v8;
            v9 = (v8 & 0xfffffffd) + ((uint64_t)((uint8_t)((v6 & 2) >> 1) | (v7->f0x28_8 == 2)) << 1);
            v10 = (v9 & 0xffffff7f) | (((v7->f0x0_32 << 7) | v6) & 0x80);
            *(uint32_u *)&g_14ab44324 = v9;
            *(uint32_u *)&g_14ab44324 = v10;
            v11 = (uint32_t)((uint8_t)((v6 >> 8) & 1) | (v7->f0x28_8 == 1)) << 8;
            v12 = (v10 & 0xfffffeff) | v11;
            *(uint32_u *)&g_14ab44324 = v12;
            if ((v7->f0x1_8 & 4) != 0) {
                v13 = v7->f0x28_8 == 0;
            } else {
                v13 = 0;
            }
            v14 = (uint32_t)((uint8_t)((v6 & 0x20) >> 5) | v13) << 5;
            v15 = (v12 & 0xffffffdf) | v14;
            *(uint32_u *)&g_14ab44324 = v15;
            if (v7->f0x28_8 != 2) {
                v16 = 0;
            } else {
                v16 = v7->f0x10_32 == 2;
            }
            v17 = (uint32_t)((uint8_t)((v6 >> 9) & 1) | v16) << 9;
            v18 = (v15 & 0xfffffdff) | v17;
            *(uint32_u *)&g_14ab44324 = v18;
            if (v7->f0x28_8 != 2) {
                v19 = 0;
            } else {
                v19 = (v7->f0x0_8 & 4) >> 2;
            }
            v20 = (v18 & 0xfffffbff) | ((uint32_t)((uint8_t)((v6 >> 10) & 1) | v19) << 10);
            v21 = ((v7->f0x0_32 << 8) | v6) & 0x800;
            *(uint32_u *)&g_14ab44324 = v20;
            v22 = (v20 & 0xfffff7ff) | v21;
            *(uint32_u *)&g_14ab44324 = v22;
            if ((v7->f0x0_8 & 0x10) != 0) {
                v23 = v7->f0x28_8 != 4;
            } else {
                v23 = 0;
            }
            v5 = v5 + 8;
            v24 = (v22 & 0xffffefff) | ((uint32_t)((uint8_t)((v6 >> 12) & 1) | v23) << 12);
            *(uint32_u *)&g_14ab44324 = v24;
            v6 = v24;
        } while (v4 != v5);
        v3 = v24;
    }
    v25 = ~(uint32_t)v3;
    v26 = (((v25 << 7) | 0xffffefbf) & (uint32_t)v3) | ((v25 >> 1) & (uint32_t)(v3 << 1) & 0x40);
    v27 = v26 ^ v1;
    *(uint32_u *)&g_14ab44324 = (v26 & 0xfffffff3) + ((uint64_t)(v27 & 2) << 1) + ((uint64_t)((v27 >> 7) & 1) << 3);
    sub_142282b20(v1);
    v28 = *(uint32_u *)&g_14ab44324;
    if ((v28 & 4) != 0) {
        *(uint8_t *)&g_1468bd140 = (v28 & 2) == 0;
    }
    return;
}

void sub_14227bfc0(struct s_14227bfc0_0 *a1)
{
    if (((a1->f0x1_8 & 2) == 0 || (*(uint8_t *)&g_14ab44324 & 0x40) == 0) && *(uint32_u *)&g_14ab442cc != 0) {
        sub_1422829f0(((struct s_1422829f0_0 *)(a1)));
        sub_14227cec0(((struct s_14227bba0_32 *)(a1))); return;
    }
    return;
}

void sub_14227c000(struct s_14227c000_0 *a1)
{
    uint32_t v1, v8, v31, v32, v33, v34, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47, v49, v50, v51,
        v53, v57, v60, v63, v66, v69, v72, v75, v78, v79, v83, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v118, v121, v123, v124, v125, v126, v127, v128, v130, v136, v137, v138, v140, v141, v143, v144,
        v145, v148, v151, v152, v153, v155, v156, v158, v159, v160, v161, v171, v172, v173, v175, v176,
        v178, v179, v180, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v200, v201, v202,
        v203;
    struct s_14227c000_32 *v2;
    uint64_t v3, v4, v9, v12, v13, v16, v18, v19, v27, v35, v36, v48, v56, v59, v85, v101, v103, v116,
        v122, v131, v133, v134, v147, v149, v164, v167, v168, v169, v186, v187, v206, v208;
    int64_t v5;
    void *v6, *v7, *v11, *v17, *v21, *v44, *v61, *v64, *v67, *v70, *v73, *v76, *v82, *v119, *v165, *v184;
    struct s_14227c000_33 *v10;
    struct s_14227c000_34 *v14;
    uint16_t v15, v205, v207;
    uint8_t v20, v22, v23, v24, v25, v26, v28, v29, v54, v55, v80, v81, v84, v86, v87, v162, v163, v198,
        v199, v204;
    struct s_14227c000_37 *v30;
    float v52;
    struct s_14227c000_39 *v58;
    struct s_14227c000_40 *v62;
    struct s_14227c000_41 *v65;
    struct s_14227c000_42 *v68;
    struct s_14227c000_43 *v71;
    struct s_14227c000_44 *v74;
    struct s_14227c000_45 *v77;
    struct s_14227c000_47 *v102;
    struct s_14227c000_49 *v117;
    struct s_14227c000_48 *v120;
    bool v129, v181, v182;
    struct s_14227c000_52 *v132;
    struct s_14227c000_51 *v135, *v139, *v142;
    struct s_14227c000_55 *v146;
    struct s_14227c000_54 *v150, *v154, *v157;
    struct s_14227c000_58 *v166;
    struct s_14227c000_57 *v170, *v174, *v177;
    struct s_14227c000_60 *v183;
    struct s_14227c000_61 *v185;
    uint32_t local_e0;
    uint8_t local_dc[4];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint8_t local_c3;
    uint8_t local_c2;
    uint8_t local_c1;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint8_t local_b0[8];
    uint8_t local_a8[8];
    uint8_t local_a0[56];

    v1 = a1->f0x0_32;
    a1->f0x0_32 = (v1 & 0xffffff1e) | 0x20;
    if ((v1 & 0x6000) != 0) {
        return;
    }
    v2 = (struct s_14227c000_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14227d060(a1) != 0) {
        return;
    }
    if (v2->f0x18_16 == 0) {
        return;
    }
    *(uint64_u *)&local_a0[40] = 0;
    local_c0 = (uint64_t)a1;
    *(ptr_u *)&local_a0[8] = v2;
    v3 = 0;
    v4 = __clobbered_r9;
    v5 = 0;
    do {
        if (v3 >= a1->f0x44_32) goto continue_b69;
        v6 = (void *)a1->f0x48_64;
        v7 = (void *)v2->f0x10_64;
        *(uint64_u *)&local_a0[16] = v3;
        v8 = *(uint32_u *)(((char *)(v6)) + (v3 << 2));
        v9 = (uint64_t)v8 << 5;
        v10 = (struct s_14227c000_33 *)(((uint64_t)v8 << 7) + ((uint64_t)v8 << 2) + a1->f0x38_64);
        sub_14227d140(a1, v10);
        v11 = ((char *)(v7)) + v9;
        if (*(uint8_t *)(((char *)(v11)) + 24) == 0) {
            v10->f0x7d_8 = 1;
            v2 = ((struct s_140a02380_39 *)(*(ptr_u *)&local_a0[8]));
            a1 = (struct s_14227c000_0 *)local_c0;
        } else {
            v12 = (__clobbered_rcx & 0xffffffffffffff00) | v10->f0xc_8;
            if ((uint8_t)(v12 - 1) > 1) {
                v13 = __clobbered_rdx;
            } else {
                v14 = ((struct s_140073030_34 *)(*(ptr_u *)&local_a0[8]));
                v15 = v14->f0x18_16;
                if (v15 == 0) {
                    v16 = 0;
                    v13 = __clobbered_rdx;
                } else {
                    v18 = (uint32_t)v15 << 5;
                    v17 = (void *)v14->f0x10_64;
                    v13 = *(uint64_u *)(local_c0 + 56) + 12;
                    v19 = 0;
                    v16 = 0;
                    do {
                        v20 = *(uint8_t *)v13;
                        if (v20 == 3 || v20 == 0) {
                            v21 = ((char *)(v17)) + v19;
                            if (*(uint8_t *)(((char *)(v21)) + 24) == 1) {
                                v22 = *(uint16_u *)(((char *)(v21)) + 8) != 0;
                                goto continue_b16;
                            }
                        }
                        v22 = 0;
                    continue_b16:
                        v16 = (v16 & 0xffffffffffffff00) | ((uint8_t)v16 | v22);
                        v19 = v19 + 32;
                        v13 = v13 + 132;
                    } while (v18 != v19);
                }
                v23 = ~(uint8_t)v16 & 1;
                v10->f0x7e_8 = v10->f0x7e_8 | v23;
                v4 = (v16 & 0xffffffffffffff00) | v23;
            }
            v24 = v10->f0x7f_8;
            v25 = v24;
            if (v24 != 1) {
                v26 = 0;
            } else {
                v27 = sub_144f862f0();
                v25 = v10->f0x7f_8;
                v26 = (uint8_t)v27 ^ 1;
                v12 = (__clobbered_rcx & 0xffffffffffffff00) | v10->f0xc_8;
                v4 = __clobbered_r9;
            }
            v28 = (v25 != 0) & v26;
            v29 = v28;
            v10->f0x7f_8 = v28;
            if ((uint8_t)v12 != 1) {
                if ((uint8_t)v12 <= 2 && *(uint8_t *)(local_c0 + 40) == 2) {
                    v30 = (struct s_14227c000_37 *)local_c0;
                    v31 = v30->f0x44_32;
                    if (v31 == 0) {
                        v32 = 0xffffffff;
                        v33 = v31 - v32;
                        v34 = *(uint8_t *)(local_c0 + 80);
                        v10->f0x76_8 = v34 < v33 ? 0 : v34 - v33;
                    } else {
                        v4 = v30->f0x48_64;
                        v35 = v4;
                        v36 = (uint64_t)v31 << 2;
                        while (*(uint32_u *)v35 != v8) {
                            if (v36 == 4) {
                                v37 = 0xffffffff;
                                v38 = v31 - v37;
                                v39 = *(uint8_t *)(local_c0 + 80);
                                v10->f0x76_8 = v39 < v38 ? 0 : v39 - v38;
                                goto L_b34;
                            }
                            v35 = v35 + 4;
                            v36 = v36 - 4;
                        }
                        v40 = (uint32_t)((v35 - v4) >> 2);
                        v41 = v31 - v40;
                        v42 = *(uint8_t *)(local_c0 + 80);
                        v10->f0x76_8 = v42 < v41 ? 0 : v42 - v41;
                    }
                }
            L_b34:
                v43 = v10->f0x6c_32;
                v44 = ((char *)(v11)) + 8;
                v45 = *(uint16_u *)v44;
                local_d8 = (uint64_t)v10;
                local_e0 = v45;
                v46 = v43 / 1000;
                *(uint64_u *)local_b8 = v45 < v46 ? v45 : v46;
                if ((uint8_t)v12 != 0) {
                    if (__builtin_expect(!!((uint8_t)v12 != 4), 1)) {
                        v47 = v10->f0x60_32;
                        v48 = *(uint64_u *)local_b8;
                        v49 = local_e0;
                    } else {
                        v50 = local_e0;
                        v10->f0x60_32 = v50;
                        v47 = v50;
                        v48 = v50;
                        v49 = v50;
                    }
                    *(uint64_u *)local_b8 = v48;
                    v51 = v47 >= (uint32_t)v48 ? (uint32_t)v48 : v47;
                    QueryPerformanceCounter(local_a0);
                    v52 = (float)v5 * *(float_u *)&g_149e4f5c4;
                    v53 = v51 < v49 ? v51 : v49;
                    *(uint32_u *)local_dc = v53;
                    v54 = 500.0f > v52;
                    if (v10->f0x5c_32 < v53) {
                        v55 = v28 ^ 1;
                        *(uint8_t *)local_b0 = v55;
                        if ((v54 | v55) != 0) {
                            v56 = *(uint64_u *)local_a0;
                            *(uint32_u *)&local_a0[32] = v51;
                            *(uint64_u *)local_d0 = v56;
                            do {
                                sub_14227e960(((struct s_140032130_34 *)(v11)), v10, 1);
                                sub_14227ec90(((void *)(*(uint64_u *)v11)), *(uint16_u *)v44, v10, 1);
                                v57 = v10->f0x5c_32;
                                v58 = ((struct class_14619b6d0 *)(*(ptr_u *)&g_1485644e0));
                                v59 = (uint64_t)v57 * 496 + *(uint64_u *)v11;
                                v60 = v58->f0x10_32;
                                v61 = (void *)v58->f0x18_64;
                                if ((uint8_t)sub_14227efd0(v60, v61, v59) != 0) {
                                    if ((uint8_t)sub_14227f090(v60, v61, v59) == 0) goto L_14227c4a2;
                                }
                                v62 = ((struct s_140026830_32 *)(*(ptr_u *)&g_1485644e8));
                                v63 = v62->f0x10_32;
                                v64 = (void *)v62->f0x18_64;
                                if ((uint8_t)sub_14227efd0(v63, v64, v59) != 0) {
                                    if ((uint8_t)sub_14227f090(v63, v64, v59) == 0) goto L_14227c4a2;
                                }
                                v65 = ((struct s_140026830_32 *)(*(ptr_u *)&g_1485644f0));
                                v66 = v65->f0x10_32;
                                v67 = (void *)v65->f0x18_64;
                                if ((uint8_t)sub_14227efd0(v66, v67, v59) != 0) {
                                    if ((uint8_t)sub_14227f090(v66, v67, v59) == 0) goto L_14227c4a2;
                                }
                                v68 = ((struct s_140026830_32 *)(*(ptr_u *)&g_1485644f8));
                                v69 = v68->f0x10_32;
                                v70 = (void *)v68->f0x18_64;
                                if ((uint8_t)sub_14227efd0(v69, v70, v59) != 0) {
                                    if ((uint8_t)sub_14227f090(v69, v70, v59) == 0) goto L_14227c4a2;
                                }
                                v71 = ((struct s_140026830_32 *)(*(ptr_u *)&g_148564500));
                                v72 = v71->f0x10_32;
                                v73 = (void *)v71->f0x18_64;
                                if ((uint8_t)sub_14227efd0(v72, v73, v59) != 0) {
                                    if ((uint8_t)sub_14227f090(v72, v73, v59) == 0) goto L_14227c4a2;
                                }
                                v74 = ((struct s_140026830_32 *)(*(ptr_u *)&g_148564508));
                                v75 = v74->f0x10_32;
                                v76 = (void *)v74->f0x18_64;
                                if ((uint8_t)sub_14227efd0(v75, v76, v59) != 0) {
                                    if ((uint8_t)sub_14227f090(v75, v76, v59) == 0) goto L_14227c4a2;
                                }
                                v77 = (struct s_14227c000_45 *)local_d8;
                                v77->f0x5c_32 = v57 + 1;
                                v78 = v77->f0x64_32 + 1;
                                v79 = *(uint32_u *)&local_a0[32];
                                v77->f0x64_32 = v78;
                                v77->f0x7c_8 = v78 == v79;
                                ((struct class_14619b760 *)(v58))->sub_14227f0b0(v59);
                                ((struct class_14619b760 *)(*(uint64_u *)&g_1485644e8))->sub_14227f0b0(v59);
                                ((struct class_14619b760 *)(*(uint64_u *)&g_1485644f0))->sub_14227f0b0(v59);
                                ((struct class_14619b760 *)(*(uint64_u *)&g_1485644f8))->sub_14227f0b0(v59);
                                ((struct class_14619b760 *)(*(uint64_u *)&g_148564500))->sub_14227f0b0(v59);
                                ((struct class_14619b760 *)(*(uint64_u *)&g_148564508))->sub_14227f0b0(v59);
                            L_14227c4a2:
                                if (v28 != 0) {
                                    QueryPerformanceCounter(local_a0);
                                    v5 = v5 - *(uint64_u *)local_d0 + *(uint64_u *)local_a0;
                                }
                                v10 = (struct s_14227c000_33 *)local_d8;
                                v80 = 500.0f > (float)v5 * *(float_u *)&g_149e4f5c4;
                            } while (v10->f0x5c_32 < *(uint32_u *)local_dc && (v80 | *(uint8_t *)local_b0) != 0);
                        }
                    }
                    v81 = v10->f0x7f_8;
                    v29 = v81;
                    if (v10->f0x7c_8 != 1) {
                        v4 = __clobbered_r9;
                    } else {
                        if ((v81 & 1) != 0) {
                            v10->f0x7f_8 = 0;
                            v29 = 0;
                        }
                        if (v10->f0x80_8 != 1) {
                            v4 = __clobbered_r9;
                        } else {
                            *(uint64_u *)local_b8 = 0;
                            v10->f0xc_8 = 0;
                            v10->f0x80_8 = 0;
                            v10->f0x7c_16 = 0;
                            v10->f0x5c_64 = 0;
                            v10->f0x64_32 = 0;
                            *(uint128_u *)&v10->f0x10_32 = 0;
                            v10->f0x20_64 = 0;
                            v4 = __clobbered_r9;
                        }
                    }
                }
                v82 = (void *)local_c0;
                v83 = (uint8_t)(v29 << 7) | *(uint32_u *)v82;
                *(uint32_u *)v82 = v83;
                if (__builtin_expect(!!((uint32_t)*(uint64_u *)local_b8 >= local_e0), 1)) {
                    v10->f0x7d_8 = 1;
                } else {
                    if (v10->f0xc_8 != 4) {
                        if (v10->f0x60_32 <= v10->f0x5c_32) {
                            *(uint32_u *)local_c0 = v83 | 0x40;
                        }
                        v84 = v10->f0x7d_8;
                        *(uint64_u *)&local_a0[32] = v5;
                        *(ptr_u *)local_a8 = v11;
                        if (v84 == 0) {
                            QueryPerformanceCounter(local_a0);
                            v85 = *(uint64_u *)local_a0;
                            v86 = v10->f0x82_8;
                            v87 = v86;
                            if (v86 == 1) {
                                if (!(500.0f > (float)*(int64_u *)&local_a0[40] * *(float_u *)&g_149e4f5c4)) goto L_b77;
                            }
                            sub_14227e960(((struct s_140032130_34 *)(v11)), v10, 0);
                            sub_14227ec90(((void *)(*(uint64_u *)v11)), *(uint16_u *)v44, v10, 0);
                            v87 = v10->f0x82_8;
                        L_b77:
                            if ((v87 & 1) == 0) {
                                v4 = __clobbered_r9;
                            } else {
                                QueryPerformanceCounter(local_a0);
                                *(uint64_u *)&local_a0[40] = *(uint64_u *)&local_a0[40] - v85 + *(uint64_u *)local_a0;
                                v4 = __clobbered_r9;
                            }
                        }
                        v88 = v10->f0x14_32;
                        v89 = v10->f0x10_32;
                        v90 = v10->f0x18_32;
                        v91 = v10->f0x1c_32;
                        v92 = v10->f0x20_32;
                        v93 = v10->f0x24_32;
                        v10->f0x7d_8 = 1;
                        v94 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
                        *(uint64_u *)&local_a0[24] = v92;
                        *(uint64_u *)local_d0 = v91;
                        v95 = v89 > v88 ? v89 : v88;
                        v96 = v95 <= v90 ? v90 : v95;
                        v97 = v96 <= v91 ? v91 : v96;
                        v98 = v97 <= v92 ? v92 : v97;
                        v99 = v98 <= v93 ? v93 : v98;
                        *(uint8_t *)local_dc = *(uint8_t *)(local_c0 + 40);
                        if (v89 >= local_e0) {
                            v100 = v89;
                            v101 = v91;
                        } else if (v10->f0xc_8 != 4) {
                            v102 = ((struct class_14619b6d0 *)(*(ptr_u *)&g_1485644e0));
                            v103 = (uint64_t)v89 * 496 + *(uint64_u *)*(uint64_u *)local_a8;
                            if ((uint8_t)sub_14227efd0(v102->f0x10_32, ((void *)(v102->f0x18_64)), v103) != 0) {
                                if ((uint8_t)sub_14227f340(v102, v103) != 0) {
                                    v4 = __clobbered_r9;
                                    v104 = local_e0;
                                    v105 = *(uint32_u *)(*(uint8_t *)local_dc == 0 ? (uint64_t)v10 + 64 : (uint64_t)v10 + 40) + *(uint32_u *)local_b8;
                                    v106 = v105 >= v104 ? v104 : v105;
                                    v101 = *(uint64_u *)local_d0;
                                    v107 = v89 + (v89 < v106);
                                    v10->f0x10_32 = v107;
                                    v100 = v107;
                                    goto L_b86;
                                }
                            }
                            v10->f0x7d_8 = 0;
                            v108 = v10->f0x5c_32;
                            v4 = __clobbered_r9;
                            v94 = 0;
                            v101 = *(uint64_u *)local_d0;
                            v109 = v89 + (v89 < v108);
                            v10->f0x10_32 = v109;
                            v100 = v109;
                        } else {
                            v110 = local_e0;
                            v111 = *(uint32_u *)(*(uint8_t *)local_dc == 0 ? (uint64_t)v10 + 64 : (uint64_t)v10 + 40) + *(uint32_u *)local_b8;
                            v112 = v111 >= v110 ? v110 : v111;
                            v101 = *(uint64_u *)local_d0;
                            v113 = v89 + (v89 < v112);
                            v10->f0x10_32 = v113;
                            v100 = v113;
                        }
                    L_b86:
                        v114 = v10->f0x60_32;
                        *(uint64_u *)&local_a0[48] = v93;
                        if (v88 >= local_e0) {
                            *(uint32_u *)local_b0 = v94;
                            v115 = v88;
                        } else {
                            if (v10->f0xc_8 != 4) {
                                v116 = (uint64_t)v88 * 496 + *(uint64_u *)*(uint64_u *)local_a8;
                                v117 = ((struct s_140026830_32 *)(*(ptr_u *)&g_1485644e8));
                                v118 = v117->f0x10_32;
                                v119 = (void *)v117->f0x18_64;
                                *(ptr_u *)local_b0 = v117;
                                if ((uint8_t)sub_14227efd0(v118, v119, v116) == 0) {
                                    v101 = *(uint64_u *)local_d0;
                                    v120 = (struct s_14227c000_48 *)local_d8;
                                    v120->f0x7d_8 = 0;
                                    v121 = v120->f0x5c_32;
                                    v94 = 0;
                                    v4 = __clobbered_r9;
                                } else {
                                    v122 = sub_14227f340(((struct class_14619b6d0 *)(*(uint64_u *)local_b0)), v116);
                                    v101 = *(uint64_u *)local_d0;
                                    if ((uint8_t)v122 != 0) {
                                        v4 = __clobbered_r9;
                                        v120 = (struct s_14227c000_48 *)local_d8;
                                        v123 = local_e0;
                                        v124 = *(uint32_u *)(*(uint8_t *)local_dc == 0 ? (uint64_t)v120 + 68 : (uint64_t)v120 + 44) + *(uint32_u *)local_b8;
                                        v121 = v124 >= v123 ? v123 : v124;
                                    } else {
                                        v120 = (struct s_14227c000_48 *)local_d8;
                                        v120->f0x7d_8 = 0;
                                        v121 = v120->f0x5c_32;
                                        v94 = 0;
                                        v4 = __clobbered_r9;
                                    }
                                }
                            } else {
                                v120 = (struct s_14227c000_48 *)local_d8;
                                v125 = local_e0;
                                v126 = *(uint32_u *)(*(uint8_t *)local_dc == 0 ? (uint64_t)v120 + 68 : (uint64_t)v120 + 44) + *(uint32_u *)local_b8;
                                v121 = v126 >= v125 ? v125 : v126;
                            }
                            *(uint32_u *)local_b0 = v94;
                            v127 = v88 + (v88 < v121);
                            v120->f0x14_32 = v127;
                            v115 = v127;
                        }
                        v128 = local_e0;
                        v129 = v100 > v114;
                        local_c2 = v115 > v114;
                        local_c1 = ((v115 ^ v99) | (v100 ^ v99)) == 0;
                        if (v90 >= v128) {
                            v130 = v90;
                            v131 = *(uint64_u *)&local_a0[24];
                        } else {
                            v131 = *(uint64_u *)&local_a0[24];
                            if (*(uint8_t *)(local_d8 + 12) != 4) {
                                v132 = ((struct class_14619b6d0 *)(*(ptr_u *)&g_1485644f0));
                                v133 = (uint64_t)v90 * 496 + *(uint64_u *)*(uint64_u *)local_a8;
                                if ((uint8_t)sub_14227efd0(v132->f0x10_32, ((void *)(v132->f0x18_64)), v133) == 0) {
                                    v101 = *(uint64_u *)local_d0;
                                } else {
                                    v134 = sub_14227f340(v132, v133);
                                    v101 = *(uint64_u *)local_d0;
                                    if ((uint8_t)v134 != 0) {
                                        v4 = __clobbered_r9;
                                        v135 = (struct s_14227c000_51 *)local_d8;
                                        v136 = *(uint32_u *)(*(uint8_t *)local_dc == 0 ? (uint64_t)v135 + 72 : (uint64_t)v135 + 48) + *(uint32_u *)local_b8;
                                        v137 = v136 >= v128 ? v128 : v136;
                                        v138 = v90 + (v90 < v137);
                                        v135->f0x18_32 = v138;
                                        v130 = v138;
                                        goto L_b102;
                                    }
                                }
                                v139 = (struct s_14227c000_51 *)local_d8;
                                *(uint32_u *)local_b0 = 0;
                                v139->f0x7d_8 = 0;
                                v140 = v139->f0x5c_32;
                                v4 = __clobbered_r9;
                                v141 = v90 + (v90 < v140);
                                v139->f0x18_32 = v141;
                                v130 = v141;
                            } else {
                                v142 = (struct s_14227c000_51 *)local_d8;
                                v143 = *(uint32_u *)(*(uint8_t *)local_dc == 0 ? (uint64_t)v142 + 72 : (uint64_t)v142 + 48) + *(uint32_u *)local_b8;
                                v144 = v143 >= v128 ? v128 : v143;
                                v145 = v90 + (v90 < v144);
                                v142->f0x18_32 = v145;
                                v130 = v145;
                            }
                        }
                    L_b102:
                        local_c3 = v130 > v114;
                        *(uint8_t *)&local_a0[24] = v130 == v99;
                        if ((uint32_t)v101 < v128) {
                            if (*(uint8_t *)(local_d8 + 12) != 4) {
                                v146 = ((struct class_14619b6d0 *)(*(ptr_u *)&g_1485644f8));
                                v147 = v101 * 496 + *(uint64_u *)*(uint64_u *)local_a8;
                                if ((uint8_t)sub_14227efd0(v146->f0x10_32, ((void *)(v146->f0x18_64)), v147) == 0) {
                                    v148 = *(uint64_u *)local_d0;
                                } else {
                                    v149 = sub_14227f340(v146, v147);
                                    v148 = *(uint64_u *)local_d0;
                                    if ((uint8_t)v149 != 0) {
                                        v4 = __clobbered_r9;
                                        v150 = (struct s_14227c000_54 *)local_d8;
                                        v151 = *(uint32_u *)(*(uint8_t *)local_dc == 0 ? (uint64_t)v150 + 76 : (uint64_t)v150 + 52) + *(uint32_u *)local_b8;
                                        v152 = v151 >= v128 ? v128 : v151;
                                        v153 = v148 + (v148 < v152);
                                        v150->f0x1c_32 = v153;
                                        v101 = v153;
                                        goto L_b109;
                                    }
                                }
                                v154 = (struct s_14227c000_54 *)local_d8;
                                *(uint32_u *)local_b0 = 0;
                                v154->f0x7d_8 = 0;
                                v155 = v154->f0x5c_32;
                                v4 = __clobbered_r9;
                                v156 = v148 + (v148 < v155);
                                v154->f0x1c_32 = v156;
                                v101 = v156;
                            } else {
                                v157 = (struct s_14227c000_54 *)local_d8;
                                v158 = *(uint32_u *)(*(uint8_t *)local_dc == 0 ? (uint64_t)v157 + 76 : (uint64_t)v157 + 52) + *(uint32_u *)local_b8;
                                v159 = v158 >= v128 ? v128 : v158;
                                v160 = (uint32_t)v101 + ((uint32_t)v101 < v159);
                                v157->f0x1c_32 = v160;
                                v101 = v160;
                            }
                        }
                    L_b109:
                        v161 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v101 > v114);
                        v162 = (uint32_t)v101 == v99;
                        v163 = v162;
                        if ((uint32_t)v131 >= v128) {
                            v164 = *(uint64_u *)&local_a0[48];
                        } else if (*(uint8_t *)(local_d8 + 12) != 4) {
                            v165 = *(ptr_u *)local_a8;
                            v166 = ((struct class_14619b6d0 *)(*(ptr_u *)&g_148564500));
                            *(uint8_t *)local_d0 = v162;
                            v167 = v131 * 496 + *(uint64_u *)v165;
                            v168 = sub_14227efd0(v166->f0x10_32, ((void *)(v166->f0x18_64)), v167);
                            v161 = v161;
                            if ((uint8_t)v168 == 0) {
                                v163 = *(uint8_t *)local_d0;
                            } else {
                                v169 = sub_14227f340(v166, v167);
                                v163 = *(uint8_t *)local_d0;
                                if ((uint8_t)v169 != 0) {
                                    v170 = (struct s_14227c000_57 *)local_d8;
                                    v171 = *(uint32_u *)(*(uint8_t *)local_dc == 0 ? (uint64_t)v170 + 80 : (uint64_t)v170 + 56) + *(uint32_u *)local_b8;
                                    v172 = v171 >= v128 ? v128 : v171;
                                    v164 = *(uint64_u *)&local_a0[48];
                                    v173 = (uint32_t)v131 + ((uint32_t)v131 < v172);
                                    v170->f0x20_32 = v173;
                                    v131 = v173;
                                    goto L_b117;
                                }
                            }
                            v174 = (struct s_14227c000_57 *)local_d8;
                            *(uint32_u *)local_b0 = 0;
                            v174->f0x7d_8 = 0;
                            v175 = v174->f0x5c_32;
                            v164 = *(uint64_u *)&local_a0[48];
                            v176 = (uint32_t)v131 + ((uint32_t)v131 < v175);
                            v174->f0x20_32 = v176;
                            v131 = v176;
                        } else {
                            v177 = (struct s_14227c000_57 *)local_d8;
                            v178 = *(uint32_u *)(*(uint8_t *)local_dc == 0 ? (uint64_t)v177 + 80 : (uint64_t)v177 + 56) + *(uint32_u *)local_b8;
                            v179 = v178 >= v128 ? v128 : v178;
                            v164 = *(uint64_u *)&local_a0[48];
                            v180 = (uint32_t)v131 + ((uint32_t)v131 < v179);
                            v177->f0x20_32 = v180;
                            v131 = v180;
                        }
                    L_b117:
                        v181 = (uint32_t)v131 > v114;
                        v182 = (uint32_t)v131 == v99;
                        if ((uint32_t)v164 >= local_e0) {
                            v183 = (struct s_14227c000_60 *)local_d8;
                            a1 = (struct s_14227c000_0 *)local_c0;
                        } else if (*(uint8_t *)(local_d8 + 12) != 4) {
                            v184 = *(ptr_u *)local_a8;
                            v185 = ((struct class_14619b6d0 *)(*(ptr_u *)&g_148564508));
                            *(uint8_t *)local_d0 = v163;
                            *(uint8_t *)local_a8 = v161;
                            v186 = v164 * 496 + *(uint64_u *)v184;
                            if (!((uint8_t)sub_14227efd0(v185->f0x10_32, ((void *)(v185->f0x18_64)), v186) == 0)) {
                                v187 = sub_14227f340(v185, v186);
                                v161 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)local_a8;
                                v163 = *(uint8_t *)local_d0;
                                if ((uint8_t)v187 != 0) {
                                    v183 = (struct s_14227c000_60 *)local_d8;
                                    v188 = (uint32_t)*(uint64_u *)local_b8 + *(uint32_u *)(*(uint8_t *)local_dc == 0 ? (uint64_t)v183 + 84 : (uint64_t)v183 + 60);
                                    v189 = local_e0;
                                    v190 = v188 >= v189 ? v189 : v188;
                                    a1 = (struct s_14227c000_0 *)local_c0;
                                    v191 = (uint32_t)v164 + ((uint32_t)v164 < v190);
                                    v183->f0x24_32 = v191;
                                    v164 = v191;
                                    goto L_b125;
                                }
                            } else {
                                v163 = *(uint8_t *)local_d0;
                                v161 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)local_a8;
                            }
                            v183 = (struct s_14227c000_60 *)local_d8;
                            *(uint32_u *)local_b0 = 0;
                            v183->f0x7d_8 = 0;
                            v192 = v183->f0x5c_32;
                            a1 = (struct s_14227c000_0 *)local_c0;
                            v193 = (uint32_t)v164 + ((uint32_t)v164 < v192);
                            v183->f0x24_32 = v193;
                            v164 = v193;
                        } else {
                            v183 = (struct s_14227c000_60 *)local_d8;
                            v194 = (uint32_t)*(uint64_u *)local_b8 + *(uint32_u *)(*(uint8_t *)local_dc == 0 ? (uint64_t)v183 + 84 : (uint64_t)v183 + 60);
                            v195 = local_e0;
                            v196 = v194 >= v195 ? v195 : v194;
                            a1 = (struct s_14227c000_0 *)local_c0;
                            v197 = (uint32_t)v164 + ((uint32_t)v164 < v196);
                            v183->f0x24_32 = v197;
                            v164 = v197;
                        }
                    L_b125:
                        v198 = local_c1 & *(uint8_t *)&local_a0[24] & v163 & v182;
                        v199 = ((uint32_t)v164 > v114) & (v129 & local_c2 & local_c3 & (uint8_t)v161 & v181);
                        v183->f0x60_32 = ((v114 < local_e0) & v199) + v114;
                        v200 = a1->f0x0_32;
                        v201 = v200 & 0x20;
                        v202 = *(uint8_t *)local_dc == 0 ? 0 : v201;
                        a1->f0x0_32 = (v200 & 0xffffffdf) | (v199 != 0 ? v202 : ((*(uint8_t *)local_b0 & 1) == 0 ? v202 : v201));
                        v183->f0x7d_8 = v183->f0x7d_8 & (~v199 & ((uint32_t)v164 == v99) & v198);
                        if (__builtin_expect(!!(v183->f0xc_8 == 2), 1)) {
                            v203 = a1->f0x0_32 | 1;
                            a1->f0x0_32 = v203;
                            v204 = v183->f0x7e_8;
                            a1->f0x0_32 = (((uint32_t)v204 << 4) | (v203 & 0xffffffe7)) + ((uint64_t)v204 << 3);
                        }
                        v2 = ((struct s_140a02380_39 *)(*(ptr_u *)&local_a0[8]));
                        v4 = v202;
                        v5 = *(uint64_u *)&local_a0[32];
                        v3 = *(uint64_u *)&local_a0[16];
                        goto continue_b69;
                    }
                    v10->f0x7d_8 = 1;
                }
            } else {
                sub_14227d1f0(((struct s_140040120_33 *)(v11)), v10);
                v4 = __clobbered_r9;
            }
            v2 = ((struct s_140a02380_39 *)(*(ptr_u *)&local_a0[8]));
            a1 = (struct s_14227c000_0 *)local_c0;
        }
        v3 = *(uint64_u *)&local_a0[16];
    continue_b69:
        v205 = v2->f0x18_16;
        v3 = v3 + 1;
    } while (v3 < v205);
    if (v205 == 0) {
        return;
    }
    v206 = 0;
    v207 = v205;
    do {
        if (v206 >= a1->f0x44_32) goto continue_b132;
        v208 = *(uint32_u *)(a1->f0x48_64 + (v206 << 2));
        if (*(uint8_t *)(v2->f0x10_64 + (v208 << 5) + 24) == 1) {
            sub_14227d140(a1, ((struct s_14227c000_33 *)((v208 << 7) + (v208 << 2) + a1->f0x38_64)));
            v207 = v2->f0x18_16;
        }
    continue_b132:
        v206 = v206 + 1;
    } while (v206 < v207);
    return;
}

void sub_14227cbf0(struct s_14227cbf0_0 *a1)
{
    void *v1, *v8, *v18;
    uint32_t v2, v6, v7, v9, v19, v22, v23, v25;
    uint64_t v3, v10, v11, v12, v14, v15, v16, v20, v21, v24;
    struct s_14227cbf0_32 *v4;
    uint16_t v5;
    struct s_14227cbf0_33 *v13;
    v256_t v17;
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_6c[36];

    v1 = ((char *)((void *)a1)) + 24;
    sub_144f16940(v1, &local_70);
    if ((~local_70 & 0xfffffff) != 0) {
        if ((uint8_t)sub_144e7ac10(v1) == 0) {
            return;
        }
        sub_144f16940(v1, local_6c);
        v2 = *(uint32_u *)local_6c;
        if (__builtin_expect(!!((~v2 & 0xfffffff) == 0), 0)) {
            v3 = 0x3fffff;
        } else {
            sub_1453c6320(&local_74, v2);
            v3 = local_74;
        }
        v4 = ((struct s_140a02380_39 *)(*(ptr_u *)*(uint64_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v3)));
        a1->f0x20_64 = (uint64_t)v4;
        if (a1->f0x10_32 == 0) {
            a1->f0x10_32 = 2 - (uint32_t)v4->f0x8_8;
        }
        sub_14227cfb0();
        v5 = v4->f0x18_16;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = a1->f0x34_32;
            if (v6 < v5) {
                if (a1->f0x30_32 >= v5) {
                    v7 = v6;
                    v8 = (void *)a1->f0x38_64;
                } else {
                    v8 = (void *)sub_144d9c140(4, ((uint32_t)v5 << 7) + ((uint64_t)v5 << 2));
                    v9 = a1->f0x34_32;
                    if (v9 != 0) {
                        memcpy(v8, ((void *)(a1->f0x38_64)), ((uint64_t)v9 << 7) + ((uint64_t)v9 << 2));
                    }
                    v10 = a1->f0x38_64;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    a1->f0x38_64 = (uint64_t)v8;
                    a1->f0x30_32 = v5;
                    v7 = a1->f0x34_32;
                }
                if (v7 != v5) {
                    v11 = v7;
                    v12 = (v11 << 7) + (v11 << 2);
                    *(v256_u *)&local_6c[4] = v256(0x300000003, 0x300000003, 0x300000003, 0x300000003);
                    v13 = ((struct s_14227cbf0_33 *)(((char *)(v8)) + v12));
                    v14 = ((uint32_t)v5 << 7) + ((uint64_t)v5 << 2) - v12;
                    do {
                        if (v13 != NULL) {
                            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v15);
                            v13->f0x0_32 = v15;
                            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v16);
                            v17 = *(v256_u *)&local_6c[4];
                            v13->f0x4_32 = v16;
                            v13->f0x8_32 = 0;
                            v13->f0xc_8 = 3;
                            *(uint128_u *)(((char *)((void *)v13)) + 16) = 0;
                            v13->f0x20_64 = 0;
                            *(v256_u *)(((char *)((void *)v13)) + 40) = v17;
                            *(uint128_u *)(((char *)((void *)v13)) + 72) = trunc128_256(v17);
                            v13->f0x58_32 = 0x1010101;
                            *(uint128_u *)(((char *)((void *)v13)) + 92) = 0;
                            *(uint128_u *)(((char *)((void *)v13)) + 103) = 0;
                            v13->f0x78_32 = 0xbf800000;
                            v13->f0x7c_64 = 0;
                        }
                        v13 = ((struct s_14227cbf0_33 *)(((char *)((void *)v13)) + 132));
                        v14 = v14 - 132;
                    } while (v14 != 0);
                }
            }
            a1->f0x34_32 = v5;
            if (a1->f0x40_32 < v5) {
                v18 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
                v19 = a1->f0x44_32;
                if (v19 != 0) {
                    memcpy(v18, ((void *)(a1->f0x48_64)), (uint64_t)v19 << 2);
                }
                v20 = a1->f0x48_64;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                a1->f0x48_64 = (uint64_t)v18;
                a1->f0x40_32 = v5;
            }
            v21 = sub_14227cfe0(((struct s_140a02380_39 *)(a1->f0x20_64)));
            v22 = a1->f0x0_32;
            a1->f0x0_32 = (v22 & 0xffffdfff) | ((uint32_t)((uint8_t)((v22 >> 13) & 1) | (uint8_t)v21) << 13);
            a1->f0x28_8 = (uint64_t)((v22 & 0xc00) != 0) * 3;
            sub_14261efe0(a1->f0x14_8);
            sub_145b3a290(((uint64_t)("Prestream")));
        } else {
            a1->f0x1_8 = a1->f0x1_8 | 0x20;
        }
    } else {
        v23 = *(uint32_u *)&g_14ab442cc;
        if (v23 == 0) {
            return;
        }
        v24 = 0;
        v25 = v23;
        do {
            if (*(uint64_u *)(g_14ab442d0 + (v24 << 3)) == (uint64_t)a1) {
                sub_14227cec0(a1);
                v25 = *(uint32_u *)&g_14ab442cc;
            }
            v24 = v24 + 1;
        } while (v24 < v25);
    }
    return;
}

void sub_14227cec0(struct s_14227cec0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v8, v9;
    void *v7;

    v1 = *(uint32_u *)&g_14ab442cc;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        sub_145b3a1e0();
        v2 = *(uint32_u *)&g_14ab442cc;
    } else {
        v2 = v1;
    }
    v3 = ((uint64_t)(sub_14227d010(a1->f0x1c_32)));
    v4 = v2 - 1;
    v5 = (v4 << 3) + (uint64_t)g_14ab442d0;
    if (v5 != v3) {
        *(uint64_u *)v3 = *(uint64_u *)v5;
        v4 = *(uint32_u *)&g_14ab442cc - 1;
    }
    *(uint32_u *)&g_14ab442cc = v4;
    a1->f0x20_64 = 0;
    a1->f0x34_32 = 0;
    v6 = a1->f0x38_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x38_64 = 0;
    v7 = ((char *)((void *)a1)) + 64;
    a1->f0x30_32 = 0;
    a1->f0x44_32 = 0;
    v8 = a1->f0x48_64;
    if (v8 == 0) {
        a1->f0x34_32 = 0;
        *(uint128_u *)v7 = 0;
    } else {
        sub_144d9c130(v8);
        v9 = a1->f0x38_64;
        a1->f0x34_32 = 0;
        *(uint128_u *)v7 = 0;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    sub_144fefc30(((char *)((void *)a1)) + 24);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 88); return;
}

void sub_14227cfb0(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44300)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44300))); return;
}

uint64_t sub_14227cfe0(struct s_14227cfe0_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v4, v5, v6;
    uint16_t v2;
    void *v3;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (a1 != NULL) {
        v2 = a1->f0x18_16;
        if (v2 != 0) {
            v3 = (void *)a1->f0x10_64;
            v4 = (uint32_t)v2 << 5;
            v5 = 0;
            do {
                v6 = v5 + 32;
                v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (*(uint8_t *)(((char *)(v3)) + v5 + 24) ^ 1));
                v5 = v6;
            } while (v4 != v5);
        }
    }
    return v1;
}

void *sub_14227d010(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = *(uint32_u *)&g_14ab442cc;
    if (v1 == 0) {
        return (void *)&g_14ab442d0;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = v2 + (uint64_t)&g_14ab442d0;
    v4 = (void *)&g_14ab442d0;
    while (*(uint32_u *)(*(uint64_u *)v4 + 28) != a1) {
        if (v2 == 8) {
            v4 = (void *)v3;
            break;
        }
        v4 = ((char *)(v4)) + 8;
        v2 = v2 - 8;
    }
    return v4;
}

int8_t sub_14227d060(struct s_14227d060_0 *a1)
{
    uint32_t v1, v2, v9;
    uint8_t v3, v8, v10, v11;
    uint64_t v4, v5;
    struct s_14227d060_32 *v6;
    uint16_t v7;

    v1 = a1->f0x0_32 & 0xc00;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0 & 1;
    }
    if (a1->f0x28_8 != 3) {
        return 0 & 1;
    }
    v2 = *(uint32_u *)&g_14ab442cc;
    v3 = v1 != 2048;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_14227d060_32 *)(*(ptr_u *)(g_14ab442d0 + v5)));
            if (v6->f0x1c_32 != a1->f0x8_32) goto continue_b10;
            v6->f0xc_32 = a1->f0x1c_32;
            v7 = a1->f0x0_32;
            if ((v7 >> 10) & 1) {
                v8 = v6->f0x28_8;
                v9 = v6->f0x0_32;
                v10 = (v8 == 1) | ((uint8_t)((v9 & 8) >> 3) & (v8 == 2));
                v6->f0x0_32 = (v9 & 0xfffffdff) | ((uint32_t)((uint8_t)((v9 >> 9) & 1) | v10) << 9);
                v3 = v10 ^ 1;
                goto L_b13;
            }
            if ((v7 >> 11) & 1) {
                v11 = v6->f0x28_8 < 3;
            } else {
                v11 = 0;
            }
            v3 = v3 | v11;
        continue_b10:
            v5 = v5 + 8;
        } while (v4 != v5);
    }
L_b13:
    if (__builtin_expect(!!((v3 & 1) == 0), 1)) {
        a1->f0x28_8 = 0;
    }
    return v3 & 1;
}

void sub_14227d140(void *a1, struct s_14227d140_1 *a2)
{
    uint32_t v1, v2;

    v1 = a2->f0x0_32;
    v2 = a2->f0x8_32;
    if (v1 != 0xba1022d || v2 != 0xbf877e09 || a2->f0xc_8 != 2) {
        if (v1 != 0x1a122b37) {
            return;
        }
        if (*(uint8_t *)(((char *)(a1)) + 40) != 2) {
            sub_143e57bb0(0.8f);
        } else if (v2 == 0xd5fd69bf) {
            if (a2->f0x70_32 != 0) {
                a2->f0x70_32 = 0;
                a2->f0x5a_16 = 0;
                *(uint64_u *)(((char *)((void *)a2)) + 64) = 0x100000001;
                *(uint64_u *)(((char *)((void *)a2)) + 72) = 0x100000001;
                a2->f0x50_64 = 0x100000001;
            }
        }
        if ((a2->f0x70_8 & 2) != 0) {
            a2->f0x7d_8 = 1;
            *(uint8_t *)a1 = *(uint8_t *)a1 | 0x20;
        }
    } else if (a2->f0x70_32 != 0) {
        a2->f0x70_32 = 0;
        a2->f0x5a_16 = 257;
    }
    return;
}

void sub_14227d1f0(struct s_142280330_0 *a1, struct s_14227d1f0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v10, v13, v15, v16, v17, v18, v20, v21, v22, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v35, v50, v51, v55, v83, v86, v89, v90, v91, v93, v94, v95, v96, v97,
        v98, v104, v105, v108, v109, v113, v114, v117, v118, v121, v122, v123, v124, v125, v127, v129,
        v130, v133, v135, v136, v137, v138, v139, v140, v146, v147, v148, v151, v157, v158, v162, v166;
    void *v3, *v11, *v14, *v19, *v45, *v46, *v48, *v49, *v53, *v56, *v58, *v59, *v60, *v61, *v62, *v63,
        *v66, *v70, *v73, *v78, *v80, *v84, *v126, *v131, *v134, *v144, *v149, *v160, *v161, *v167;
    uint8_t v9;
    uint128_t v12, v54, v128, v132, v145, v156;
    uint64_t v23, v24, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v47, v52, v57, v64, v65, v68,
        v69, v82, v88, v100, v101, v102, v110, v141, v142, v143, v150, v152, v153, v154, v155, v159, v163,
        v164, v165, v168, v169, v170;
    struct s_14227d1f0_35 *v67;
    struct s_14227d1f0_36 *v71;
    v256_t v72, v75, v76, v77;
    struct s_14227d1f0_37 *v74;
    struct s_14227d1f0_38 *v79;
    struct s_14227d1f0_39 *v81;
    struct s_14227d1f0_40 *v85;
    struct s_14227d1f0_41 *v87;
    struct s_14227f0b0_0 *v92;
    struct s_14227f0b0_0 *v99;
    struct s_14227d1f0_43 *v103;
    struct s_14227f0b0_0 *v106;
    struct s_14227d1f0_45 *v107;
    struct s_14227f0b0_0 *v111;
    struct s_14227d1f0_47 *v112;
    struct s_14227f0b0_0 *v115;
    struct s_14227d1f0_49 *v116;
    struct s_14227f0b0_0 *v119;
    struct s_14227d1f0_51 *v120;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[40];

    v1 = a2->f0x5c_32;
    *(ptr_u *)&local_80[16] = a1;
    v2 = a2->f0x6c_32;
    local_a8 = (uint64_t)a2;
    sub_142280330(a1, v1, v2);
    *(uint32_u *)local_80 = 0;
    *(uint64_u *)&local_80[8] = sub_1419ecd00();
    if (__builtin_expect(!!(*(int32_u *)&g_147455e40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147455e40);
        if (*(uint32_u *)&g_147455e40 == -1) {
            *(uint128_u *)&g_147455e30 = 0;
            atexit(sub_1422805f0);
            sub_1455db934(&g_147455e40);
        }
    }
    for (;;) {
        v3 = *(ptr_u *)&g_147455e38;
        v4 = *(uint32_u *)&g_147455e30;
        local_a0 = (uint64_t)v3;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = v4 - 1;
            v8 = *(uint32_u *)(local_a8 + 4);
            v9 = (uint8_t)v8 & 0x7f;
            v10 = (v8 >> 7) & v7;
            for (;;) {
                v11 = ((char *)(v3)) + (uint64_t)v10 * 0xbb10;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v13 != 0), 0)) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 2992) != v8) goto continue_14227d2ee;
                        v17 = v4 << 4;
                        v18 = v16 | (v10 << 4);
                        if (v18 != v17) {
                            v19 = (void *)local_a0;
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v20 >> 4) * 0xbb10 + (v20 & 0xf)))) {
                                    v21 = v20;
                                    goto L_b33;
                                }
                                v22 = v20 + 1;
                                v20 = v22;
                            } while (v17 != v20);
                            v21 = v17;
                        } else {
                            v21 = v17;
                            v19 = (void *)local_a0;
                        }
                    L_b33:
                        v24 = v21 & 0xf;
                        v23 = v21 >> 4;
                        goto break_b34;
                    continue_14227d2ee:
                        v25 = (v15 - 1) & v15;
                        v15 = v25;
                    } while (v15 != 0);
                }
                v26 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v26 != 0) break;
                v10 = (v10 + 1) & v7;
                v3 = (void *)local_a0;
            }
            v27 = *(uint32_u *)&g_147455e34;
            v19 = (void *)local_a0;
            if (__builtin_expect(!!(v27 != v4 * 1392 / 100), 0)) {
                v28 = ctz32(v26);
                v29 = v4 << 4;
                v30 = (v10 << 4) | v28;
                *(uint8_t *)(((char *)(v11)) + v28) = v9;
                *(uint32_u *)&g_147455e34 = v27 + 1;
                if (v30 == v29) {
                    v31 = v29;
                } else {
                    v32 = v30;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v32 >> 4) * 0xbb10 + (v32 & 0xf)))) {
                            v31 = v32;
                            goto L_b94;
                        }
                        v33 = v32 + 1;
                        v32 = v33;
                    } while (v29 != v32);
                    v31 = v29;
                }
            L_b94:
                v24 = v31 & 0xf;
                v23 = v31 >> 4;
                v34 = v24 * 2992 + (v23 * 0xbb10 + (uint64_t)v19);
                *(uint32_u *)(v34 + 16) = *(uint32_u *)(local_a8 + 4);
                *(uint64_u *)(v34 + 32) = 0;
                *(uint32_u *)(v34 + 40) = 0;
                *(uint64_u *)(v34 + 48) = 0;
                *(uint32_u *)(v34 + 56) = 0;
                *(uint64_u *)(v34 + 64) = 0;
                *(uint32_u *)(v34 + 72) = 0;
                *(uint64_u *)(v34 + 80) = 0;
                *(uint32_u *)(v34 + 88) = 0;
                *(uint64_u *)(v34 + 96) = 0;
                *(uint32_u *)(v34 + 104) = 0;
                *(uint64_u *)(v34 + 112) = 0;
                *(uint32_u *)(v34 + 120) = 0;
                *(uint64_u *)(v34 + 128) = 0;
                *(uint32_u *)(v34 + 136) = 0;
                *(uint64_u *)(v34 + 144) = 0;
                *(uint32_u *)(v34 + 152) = 0;
                *(uint32_u *)(v34 + 160) = 0;
                *(uint64_u *)(v34 + 272) = 0;
                *(uint32_u *)(v34 + 280) = 0;
                *(uint64_u *)(v34 + 288) = 0;
                *(uint32_u *)(v34 + 296) = 0;
                *(uint64_u *)(v34 + 304) = 0;
                *(uint32_u *)(v34 + 312) = 0;
                *(uint64_u *)(v34 + 320) = 0;
                *(uint32_u *)(v34 + 328) = 0;
                *(uint64_u *)(v34 + 336) = 0;
                *(uint32_u *)(v34 + 344) = 0;
                *(uint64_u *)(v34 + 352) = 0;
                *(uint32_u *)(v34 + 360) = 0;
                *(uint64_u *)(v34 + 368) = 0;
                *(uint32_u *)(v34 + 376) = 0;
                *(uint64_u *)(v34 + 384) = 0;
                *(uint32_u *)(v34 + 392) = 0;
                *(uint64_u *)(v34 + 400) = 0;
                *(uint32_u *)(v34 + 408) = 0;
                *(uint64_u *)(v34 + 464) = 0;
                *(uint32_u *)(v34 + 472) = 0;
                *(uint32_u *)(v34 + 184) = 0;
                *(uint128_u *)(v34 + 168) = 0;
                *(uint32_u *)(v34 + 208) = 0;
                *(uint128_t *)(v34 + 192) = 0;
                *(uint32_u *)(v34 + 232) = 0;
                *(uint128_u *)(v34 + 216) = 0;
                *(uint128_u *)(v34 + 252) = 0;
                *(uint128_t *)(v34 + 240) = 0;
                *(v256_u *)(v34 + 428) = v256(0, 0, 0, 0);
                *(v256_u *)(v34 + 416) = v256(0, 0, 0, 0);
                *(uint64_u *)(v34 + 528) = 0;
                *(uint32_u *)(v34 + 536) = 0;
                *(uint64_u *)(v34 + 544) = 0;
                *(uint32_u *)(v34 + 552) = 0;
                *(uint64_u *)(v34 + 560) = 0;
                *(uint32_u *)(v34 + 568) = 0;
                *(uint64_u *)(v34 + 576) = 0;
                *(uint32_u *)(v34 + 584) = 0;
                *(uint64_u *)(v34 + 592) = 0;
                *(uint32_u *)(v34 + 600) = 0;
                *(uint64_u *)(v34 + 608) = 0;
                *(uint32_u *)(v34 + 616) = 0;
                *(uint64_u *)(v34 + 624) = 0;
                *(uint32_u *)(v34 + 632) = 0;
                *(uint64_u *)(v34 + 640) = 0;
                *(uint32_u *)(v34 + 648) = 0;
                *(uint32_u *)(v34 + 656) = 0;
                *(uint64_u *)(v34 + 768) = 0;
                *(uint32_u *)(v34 + 776) = 0;
                *(uint64_u *)(v34 + 784) = 0;
                *(uint32_u *)(v34 + 792) = 0;
                *(uint64_u *)(v34 + 800) = 0;
                *(uint32_u *)(v34 + 808) = 0;
                *(uint64_u *)(v34 + 816) = 0;
                *(uint32_u *)(v34 + 824) = 0;
                *(uint64_u *)(v34 + 832) = 0;
                *(uint32_u *)(v34 + 840) = 0;
                *(uint64_u *)(v34 + 848) = 0;
                *(uint32_u *)(v34 + 856) = 0;
                *(uint64_u *)(v34 + 864) = 0;
                *(uint32_u *)(v34 + 872) = 0;
                *(uint64_u *)(v34 + 880) = 0;
                *(uint32_u *)(v34 + 888) = 0;
                *(uint64_u *)(v34 + 896) = 0;
                *(uint32_u *)(v34 + 904) = 0;
                *(uint64_u *)(v34 + 960) = 0;
                *(uint32_u *)(v34 + 968) = 0;
                *(uint32_u *)(v34 + 680) = 0;
                *(uint128_u *)(v34 + 664) = 0;
                *(uint32_u *)(v34 + 704) = 0;
                *(uint128_t *)(v34 + 688) = 0;
                *(uint32_u *)(v34 + 728) = 0;
                *(uint128_u *)(v34 + 712) = 0;
                *(uint128_u *)(v34 + 748) = 0;
                *(uint128_t *)(v34 + 736) = 0;
                *(v256_u *)(v34 + 924) = v256(0, 0, 0, 0);
                *(v256_u *)(v34 + 912) = v256(0, 0, 0, 0);
                *(uint64_u *)(v34 + 1024) = 0;
                *(uint32_u *)(v34 + 1032) = 0;
                *(uint64_u *)(v34 + 1040) = 0;
                *(uint32_u *)(v34 + 1048) = 0;
                *(uint64_u *)(v34 + 1056) = 0;
                *(uint32_u *)(v34 + 1064) = 0;
                *(uint64_u *)(v34 + 1072) = 0;
                *(uint32_u *)(v34 + 1080) = 0;
                *(uint64_u *)(v34 + 1088) = 0;
                *(uint32_u *)(v34 + 1096) = 0;
                *(uint64_u *)(v34 + 1104) = 0;
                *(uint32_u *)(v34 + 1112) = 0;
                *(uint64_u *)(v34 + 1120) = 0;
                *(uint32_u *)(v34 + 1128) = 0;
                *(uint64_u *)(v34 + 1136) = 0;
                *(uint32_u *)(v34 + 1144) = 0;
                *(uint32_u *)(v34 + 1152) = 0;
                *(uint64_u *)(v34 + 1264) = 0;
                *(uint32_u *)(v34 + 1272) = 0;
                *(uint64_u *)(v34 + 1280) = 0;
                *(uint32_u *)(v34 + 1288) = 0;
                *(uint64_u *)(v34 + 1296) = 0;
                *(uint32_u *)(v34 + 1304) = 0;
                *(uint64_u *)(v34 + 1312) = 0;
                *(uint32_u *)(v34 + 1320) = 0;
                *(uint64_u *)(v34 + 1328) = 0;
                *(uint32_u *)(v34 + 1336) = 0;
                *(uint64_u *)(v34 + 1344) = 0;
                *(uint32_u *)(v34 + 1352) = 0;
                *(uint64_u *)(v34 + 1360) = 0;
                *(uint32_u *)(v34 + 1368) = 0;
                *(uint64_u *)(v34 + 1376) = 0;
                *(uint32_u *)(v34 + 1384) = 0;
                *(uint64_u *)(v34 + 1392) = 0;
                *(uint32_u *)(v34 + 1400) = 0;
                *(uint64_u *)(v34 + 1456) = 0;
                *(uint32_u *)(v34 + 1464) = 0;
                *(uint32_u *)(v34 + 1176) = 0;
                *(uint128_u *)(v34 + 1160) = 0;
                *(uint32_u *)(v34 + 1200) = 0;
                *(uint128_t *)(v34 + 1184) = 0;
                *(uint32_u *)(v34 + 1224) = 0;
                *(uint128_u *)(v34 + 1208) = 0;
                *(uint128_u *)(v34 + 1244) = 0;
                *(uint128_t *)(v34 + 1232) = 0;
                *(v256_u *)(v34 + 1420) = v256(0, 0, 0, 0);
                *(v256_u *)(v34 + 1408) = v256(0, 0, 0, 0);
                *(uint64_u *)(v34 + 1520) = 0;
                *(uint32_u *)(v34 + 1528) = 0;
                *(uint64_u *)(v34 + 1536) = 0;
                *(uint32_u *)(v34 + 1544) = 0;
                *(uint64_u *)(v34 + 1552) = 0;
                *(uint32_u *)(v34 + 1560) = 0;
                *(uint64_u *)(v34 + 1568) = 0;
                *(uint32_u *)(v34 + 1576) = 0;
                *(uint64_u *)(v34 + 1584) = 0;
                *(uint32_u *)(v34 + 1592) = 0;
                *(uint64_u *)(v34 + 1600) = 0;
                *(uint32_u *)(v34 + 1608) = 0;
                *(uint64_u *)(v34 + 1616) = 0;
                *(uint32_u *)(v34 + 1624) = 0;
                *(uint64_u *)(v34 + 1632) = 0;
                *(uint32_u *)(v34 + 1640) = 0;
                *(uint32_u *)(v34 + 1648) = 0;
                *(uint64_u *)(v34 + 1760) = 0;
                *(uint32_u *)(v34 + 1768) = 0;
                *(uint64_u *)(v34 + 1776) = 0;
                *(uint32_u *)(v34 + 1784) = 0;
                *(uint64_u *)(v34 + 1792) = 0;
                *(uint32_u *)(v34 + 1800) = 0;
                *(uint64_u *)(v34 + 1808) = 0;
                *(uint32_u *)(v34 + 1816) = 0;
                *(uint64_u *)(v34 + 1824) = 0;
                *(uint32_u *)(v34 + 1832) = 0;
                *(uint64_u *)(v34 + 1840) = 0;
                *(uint32_u *)(v34 + 1848) = 0;
                *(uint64_u *)(v34 + 1856) = 0;
                *(uint32_u *)(v34 + 1864) = 0;
                *(uint64_u *)(v34 + 1872) = 0;
                *(uint32_u *)(v34 + 1880) = 0;
                *(uint64_u *)(v34 + 1888) = 0;
                *(uint32_u *)(v34 + 1896) = 0;
                *(uint64_u *)(v34 + 1952) = 0;
                *(uint32_u *)(v34 + 1960) = 0;
                *(uint32_u *)(v34 + 1672) = 0;
                *(uint128_u *)(v34 + 1656) = 0;
                *(uint32_u *)(v34 + 1696) = 0;
                *(uint128_t *)(v34 + 1680) = 0;
                *(uint32_u *)(v34 + 1720) = 0;
                *(uint128_u *)(v34 + 1704) = 0;
                *(uint128_u *)(v34 + 1740) = 0;
                *(uint128_t *)(v34 + 1728) = 0;
                *(v256_u *)(v34 + 1916) = v256(0, 0, 0, 0);
                *(v256_u *)(v34 + 1904) = v256(0, 0, 0, 0);
                *(uint64_u *)(v34 + 2016) = 0;
                *(uint32_u *)(v34 + 2024) = 0;
                *(uint64_u *)(v34 + 2032) = 0;
                *(uint32_u *)(v34 + 2040) = 0;
                *(uint64_u *)(v34 + 2048) = 0;
                *(uint32_u *)(v34 + 2056) = 0;
                *(uint64_u *)(v34 + 2064) = 0;
                *(uint32_u *)(v34 + 2072) = 0;
                *(uint64_u *)(v34 + 2080) = 0;
                *(uint32_u *)(v34 + 2088) = 0;
                *(uint64_u *)(v34 + 2096) = 0;
                *(uint32_u *)(v34 + 2104) = 0;
                *(uint64_u *)(v34 + 2112) = 0;
                *(uint32_u *)(v34 + 2120) = 0;
                *(uint64_u *)(v34 + 2128) = 0;
                *(uint32_u *)(v34 + 2136) = 0;
                *(uint32_u *)(v34 + 2144) = 0;
                *(uint64_u *)(v34 + 2256) = 0;
                *(uint32_u *)(v34 + 2264) = 0;
                *(uint64_u *)(v34 + 2272) = 0;
                *(uint32_u *)(v34 + 2280) = 0;
                *(uint64_u *)(v34 + 2288) = 0;
                *(uint32_u *)(v34 + 2296) = 0;
                *(uint64_u *)(v34 + 2304) = 0;
                *(uint32_u *)(v34 + 2312) = 0;
                *(uint64_u *)(v34 + 2320) = 0;
                *(uint32_u *)(v34 + 2328) = 0;
                *(uint64_u *)(v34 + 2336) = 0;
                *(uint32_u *)(v34 + 2344) = 0;
                *(uint64_u *)(v34 + 2352) = 0;
                *(uint32_u *)(v34 + 2360) = 0;
                *(uint64_u *)(v34 + 2368) = 0;
                *(uint32_u *)(v34 + 2376) = 0;
                *(uint64_u *)(v34 + 2384) = 0;
                *(uint32_u *)(v34 + 2392) = 0;
                *(uint64_u *)(v34 + 2448) = 0;
                *(uint32_u *)(v34 + 2456) = 0;
                *(uint32_u *)(v34 + 2168) = 0;
                *(uint128_u *)(v34 + 2152) = 0;
                *(uint32_u *)(v34 + 2192) = 0;
                *(uint128_t *)(v34 + 2176) = 0;
                *(uint32_u *)(v34 + 2216) = 0;
                *(uint128_u *)(v34 + 2200) = 0;
                *(uint128_u *)(v34 + 2236) = 0;
                *(uint128_t *)(v34 + 2224) = 0;
                *(v256_u *)(v34 + 2412) = v256(0, 0, 0, 0);
                *(v256_u *)(v34 + 2400) = v256(0, 0, 0, 0);
                *(uint64_u *)(v34 + 2512) = 0;
                *(uint32_u *)(v34 + 2520) = 0;
                *(uint64_u *)(v34 + 2528) = 0;
                *(uint32_u *)(v34 + 2536) = 0;
                *(uint64_u *)(v34 + 2544) = 0;
                *(uint32_u *)(v34 + 2552) = 0;
                *(uint64_u *)(v34 + 2560) = 0;
                *(uint32_u *)(v34 + 2568) = 0;
                *(uint64_u *)(v34 + 2576) = 0;
                *(uint32_u *)(v34 + 2584) = 0;
                *(uint64_u *)(v34 + 2592) = 0;
                *(uint32_u *)(v34 + 2600) = 0;
                *(uint64_u *)(v34 + 2608) = 0;
                *(uint32_u *)(v34 + 2616) = 0;
                *(uint64_u *)(v34 + 2624) = 0;
                *(uint32_u *)(v34 + 2632) = 0;
                *(uint32_u *)(v34 + 2640) = 0;
                *(uint64_u *)(v34 + 2752) = 0;
                *(uint32_u *)(v34 + 2760) = 0;
                *(uint64_u *)(v34 + 2768) = 0;
                *(uint32_u *)(v34 + 2776) = 0;
                *(uint64_u *)(v34 + 2784) = 0;
                *(uint32_u *)(v34 + 2792) = 0;
                *(uint64_u *)(v34 + 2800) = 0;
                *(uint32_u *)(v34 + 2808) = 0;
                *(uint64_u *)(v34 + 2816) = 0;
                *(uint32_u *)(v34 + 2824) = 0;
                *(uint64_u *)(v34 + 2832) = 0;
                *(uint32_u *)(v34 + 2840) = 0;
                *(uint64_u *)(v34 + 2848) = 0;
                *(uint32_u *)(v34 + 2856) = 0;
                *(uint64_u *)(v34 + 2864) = 0;
                *(uint32_u *)(v34 + 2872) = 0;
                *(uint64_u *)(v34 + 2880) = 0;
                *(uint32_u *)(v34 + 2888) = 0;
                *(uint64_u *)(v34 + 2944) = 0;
                *(uint32_u *)(v34 + 2952) = 0;
                *(uint32_u *)(v34 + 2664) = 0;
                *(uint128_u *)(v34 + 2648) = 0;
                *(uint32_u *)(v34 + 2688) = 0;
                *(uint128_t *)(v34 + 2672) = 0;
                *(uint32_u *)(v34 + 2712) = 0;
                *(uint128_u *)(v34 + 2696) = 0;
                *(uint128_u *)(v34 + 2732) = 0;
                *(uint128_t *)(v34 + 2720) = 0;
                *(v256_u *)(v34 + 2908) = v256(0, 0, 0, 0);
                *(v256_u *)(v34 + 2896) = v256(0, 0, 0, 0);
                break;
            }
            v5 = v27;
            v6 = v4;
        }
        v35 = v5 << 1;
        v36 = mulhi_u64((uint64_t)(v35 < 17 ? 16 : v35) * 100 + 86, 0x2f149902f149903) - 1;
        v37 = (v36 >> 1) | v36;
        v38 = (v37 >> 2) | v37;
        v39 = (v38 >> 4) | v38;
        v40 = (v39 >> 8) | v39;
        v41 = ((v40 >> 16) | v40) + 1;
        v42 = (v41 >> 4) * 0xbb10;
        v43 = sub_144d9c140(16, v42);
        *(uint64_u *)&g_147455e38 = v43;
        *(uint32_u *)&g_147455e30 = (uint32_t)(v41 >> 4);
        v44 = 0;
        do {
            *(uint64_u *)(v43 + v44) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v43 + v44))) + 8) = 0x8080808080808080;
            v44 = v44 + 0xbb10;
        } while (v42 != v44);
        if (v6 != 0) {
            v45 = (void *)local_a0;
            *(ptr_u *)&local_80[24] = ((char *)(v45)) + (uint64_t)v6 * 0xbb10;
            do {
                v46 = ((char *)(v45)) + 16;
                local_88 = (uint64_t)v45;
                *(ptr_u *)local_90 = v46;
                v47 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v45)) + v47))) goto continue_b22;
                    v48 = *(ptr_u *)&g_147455e38;
                    v49 = ((char *)(v46)) + v47 * 2992;
                    v50 = *(uint32_u *)v49;
                    v51 = *(uint32_u *)&g_147455e30 - 1;
                    v52 = (v50 >> 7) & v51;
                    for (;;) {
                        v53 = ((char *)(v48)) + v52 * 0xbb10;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v51;
                    }
                    v56 = ((char *)(v49)) + 16;
                    v57 = ctz32(v55);
                    local_98 = (uint64_t)v56;
                    *(uint8_t *)(((char *)(v53)) + v57) = (uint8_t)v50 & 0x7f;
                    v58 = ((char *)(v53)) + v57 * 2992;
                    *(uint32_u *)(((char *)(v58)) + 16) = *(uint32_u *)v49;
                    sub_142281f90(((struct s_142281f90_0 *)(((char *)(v58)) + 32)), ((struct s_142281f90_1 *)(v56)));
                    v59 = ((char *)(v49)) + 512;
                    sub_142281f90(((struct s_142281f90_0 *)(((char *)(v58)) + 528)), ((struct s_142281f90_1 *)(v59)));
                    v60 = ((char *)(v49)) + 1008;
                    sub_142281f90(((struct s_142281f90_0 *)(((char *)(v58)) + 1024)), ((struct s_142281f90_1 *)(v60)));
                    v61 = ((char *)(v49)) + 1504;
                    sub_142281f90(((struct s_142281f90_0 *)(((char *)(v58)) + 1520)), ((struct s_142281f90_1 *)(v61)));
                    v62 = ((char *)(v49)) + 2000;
                    sub_142281f90(((struct s_142281f90_0 *)(((char *)(v58)) + 2016)), ((struct s_142281f90_1 *)(v62)));
                    v63 = ((char *)(v49)) + 2496;
                    sub_142281f90(((struct s_142281f90_0 *)(((char *)(v58)) + 2512)), ((struct s_142281f90_1 *)(v63)));
                    v45 = (void *)local_88;
                    *(uint8_t *)(((char *)(v45)) + v47) = 128;
                    sub_142273a50(((struct s_142273a50_0 *)(v63)));
                    sub_142273a50(((struct s_142273a50_0 *)(v62)));
                    sub_142273a50(((struct s_142273a50_0 *)(v61)));
                    sub_142273a50(((struct s_142273a50_0 *)(v60)));
                    sub_142273a50(((struct s_142273a50_0 *)(v59)));
                    sub_142273a50(((struct s_142273a50_0 *)(local_98)));
                    v46 = *(ptr_u *)local_90;
                continue_b22:
                    v47 = v47 + 1;
                } while (v47 != 16);
                v45 = ((char *)(v45)) + 0xbb10;
            } while ((uint64_t)v45 != *(uint64_u *)&local_80[24]);
        }
        v64 = local_a0;
        if (v64 != 0) {
            sub_144d9c130(v64);
        }
    }
break_b34:
    v65 = v24 * 2992 + ((uint64_t)v19 + v23 * 0xbb10);
    v66 = (void *)(v65 + 2512);
    *(uint64_u *)&local_80[32] = v65 + 32;
    v67 = (struct s_14227d1f0_35 *)sub_144d9c140(8, 56);
    v68 = *(uint64_u *)&local_80[16];
    v69 = local_a8;
    local_88 = (uint64_t)v66;
    v70 = (void *)(v65 + 2016);
    v67->f0x0_64 = (uint64_t)sub_142280790;
    v67->f0x8_16 = 0;
    v67->f0xa_32 = 0x10040000;
    v67->f0x10_32 = 5;
    v67->f0x18_64 = v68;
    v67->f0x20_64 = v69;
    v67->f0x28_64 = (uint64_t)v66;
    v67->f0x30_64 = (uint64_t)local_80;
    v71 = (struct s_14227d1f0_36 *)sub_144d9c140(8, 112);
    v72 = *(v256_u *)&v67->f0x18_64;
    *(v256_u *)v71 = *(v256_u *)v67;
    *(v256_u *)(((char *)((void *)v71)) + 24) = v72;
    sub_144d9c130(((uint64_t)(v67)));
    *(ptr_u *)local_90 = v70;
    v71->f0x38_64 = (uint64_t)sub_142280790;
    v71->f0x40_16 = 0;
    v71->f0x42_32 = 0x10040000;
    v71->f0x48_32 = 4;
    v71->f0x50_64 = v68;
    v71->f0x58_64 = v69;
    v71->f0x60_64 = (uint64_t)v70;
    v71->f0x68_64 = (uint64_t)local_80;
    v73 = (void *)(v65 + 1520);
    v74 = (struct s_14227d1f0_37 *)sub_144d9c140(8, 168);
    v75 = *(v256_u *)v71;
    v76 = *(v256_u *)(((char *)((void *)v71)) + 32);
    v77 = *(v256_u *)&v71->f0x50_64;
    *(v256_u *)(((char *)((void *)v74)) + 64) = *(v256_u *)&v71->f0x40_16;
    *(v256_u *)v74 = v75;
    *(v256_u *)(((char *)((void *)v74)) + 32) = v76;
    *(v256_u *)(((char *)((void *)v74)) + 80) = v77;
    sub_144d9c130(((uint64_t)(v71)));
    *(ptr_u *)&local_80[24] = v73;
    v74->f0x78_16 = 0;
    v74->f0x70_64 = (uint64_t)sub_142280790;
    v74->f0x7a_32 = 0x10040000;
    v74->f0x80_32 = 3;
    v74->f0x88_64 = v68;
    v74->f0x90_64 = v69;
    v74->f0x98_64 = (uint64_t)v73;
    v74->f0xa0_64 = (uint64_t)local_80;
    v78 = (void *)(v65 + 1024);
    v79 = (struct s_14227d1f0_38 *)sub_144d9c140(8, 224);
    memcpy(v79, v74, 168);
    sub_144d9c130(((uint64_t)(v74)));
    v79->f0xa8_64 = (uint64_t)sub_142280790;
    local_98 = (uint64_t)v78;
    v80 = (void *)(v65 + 528);
    v79->f0xb0_16 = 0;
    v79->f0xb2_32 = 0x10040000;
    v79->f0xb8_32 = 2;
    v79->f0xc0_64 = v68;
    v79->f0xc8_64 = v69;
    v79->f0xd0_64 = (uint64_t)v78;
    v79->f0xd8_64 = (uint64_t)local_80;
    v81 = (struct s_14227d1f0_39 *)sub_144d9c140(8, 336);
    memcpy(v81, v79, 224);
    sub_144d9c130(((uint64_t)(v79)));
    v82 = *(uint64_u *)&local_80[32];
    v81->f0xe0_64 = (uint64_t)sub_142280790;
    local_a0 = (uint64_t)v80;
    v81->f0xe8_16 = 0;
    v81->f0xea_32 = 0x10040000;
    v81->f0xf0_32 = 1;
    v81->f0xf8_64 = v68;
    v81->f0x100_64 = v69;
    v81->f0x108_64 = (uint64_t)v80;
    v81->f0x110_64 = (uint64_t)local_80;
    v81->f0x118_64 = (uint64_t)sub_142280790;
    v81->f0x120_16 = 0;
    v81->f0x122_32 = 0x10040000;
    v81->f0x128_32 = 0;
    v81->f0x130_64 = v68;
    v81->f0x138_64 = v69;
    v81->f0x140_64 = v82;
    v81->f0x148_64 = 0;
    v83 = atomic_add32((uint64_t)local_80, 5);
    sub_1452718b0(((struct s_1400560b0_39 *)(v81)), 5, 56);
    sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)(g_1485644e0 + ((int64_t)(int32_t)v81->f0x128_32 << 3)))), v81->f0x140_64);
    v84 = *(ptr_u *)(g_1485644e0 + ((int64_t)(int32_t)v81->f0x128_32 << 3));
    VCALL(v84, 3)(v84, v81->f0x130_64, v81->f0x138_64, v81->f0x140_64);
    v85 = (struct s_14227d1f0_40 *)v81->f0x148_64;
    if (v85 != NULL) {
        v86 = atomic_add32((uint64_t)v85, 0xffffffff);
        if (v86 == 0x80000001) {
            SetEvent(((void *)(v85->f0x8_64)));
        }
    }
    v87 = (struct s_14227d1f0_41 *)local_a8;
    v88 = *(uint64_u *)&local_80[24];
    if (*(uint32_u *)local_80 != 0) {
        v89 = atomic_add32((uint64_t)local_80, 0x80000000);
        if (v89 != 0) {
            sub_1401784d0(((void *)(*(uint64_u *)&local_80[8])));
            v87 = (struct s_14227d1f0_41 *)local_a8;
        }
        *(uint32_u *)local_80 = 0;
    }
    v90 = *(uint16_u *)(*(uint64_u *)&local_80[16] + 8);
    v91 = v87->f0x6c_32;
    v87->f0x7d_8 = 1;
    v92 = ((struct class_14619b6d0 *)(*(ptr_u *)g_1485644e0));
    v93 = v90 - 1;
    v94 = v91 / 1000;
    v95 = v93 < v94 ? v93 : v94;
    if ((uint8_t)((struct class_14619b760 *)(v92))->sub_142280800(v82) == 0) {
        v87->f0x7d_8 = 0;
        v96 = 0xffffffff;
    } else {
        v97 = v87->f0x28_32 + v95;
        v98 = v93 < v97 ? v93 : v97;
        v87->f0x10_32 = v98;
        v96 = v98;
    }
    ((struct class_14619b760 *)(v92))->sub_14227f0b0(v82);
    v99 = ((struct class_14619b6d0 *)(*(ptr_u *)&g_1485644e8));
    v100 = local_a0;
    v101 = ((struct class_14619b760 *)(v99))->sub_142280800(v100);
    v102 = local_88;
    if ((uint8_t)v101 == 0) {
        *(uint8_t *)(local_a8 + 125) = 0;
    } else {
        v103 = (struct s_14227d1f0_43 *)local_a8;
        v104 = v103->f0x2c_32 + v95;
        v105 = v93 < v104 ? v93 : v104;
        v103->f0x14_32 = v105;
        v96 = v96 >= v105 ? v105 : v96;
    }
    ((struct class_14619b760 *)(v99))->sub_14227f0b0(v100);
    v106 = ((struct class_14619b6d0 *)(*(ptr_u *)&g_1485644f0));
    if ((uint8_t)((struct class_14619b760 *)(v106))->sub_142280800(local_98) == 0) {
        *(uint8_t *)(local_a8 + 125) = 0;
    } else {
        v107 = (struct s_14227d1f0_45 *)local_a8;
        v108 = v107->f0x30_32 + v95;
        v109 = v93 < v108 ? v93 : v108;
        v107->f0x18_32 = v109;
        v96 = v96 >= v109 ? v109 : v96;
    }
    v110 = *(uint64_u *)local_90;
    ((struct class_14619b760 *)(v106))->sub_14227f0b0(local_98);
    v111 = ((struct class_14619b6d0 *)(*(ptr_u *)&g_1485644f8));
    if ((uint8_t)((struct class_14619b760 *)(v111))->sub_142280800(v88) == 0) {
        *(uint8_t *)(local_a8 + 125) = 0;
    } else {
        v112 = (struct s_14227d1f0_47 *)local_a8;
        v113 = v112->f0x34_32 + v95;
        v114 = v93 < v113 ? v93 : v113;
        v112->f0x1c_32 = v114;
        v96 = v96 >= v114 ? v114 : v96;
    }
    ((struct class_14619b760 *)(v111))->sub_14227f0b0(v88);
    v115 = ((struct class_14619b6d0 *)(*(ptr_u *)&g_148564500));
    if ((uint8_t)((struct class_14619b760 *)(v115))->sub_142280800(v110) == 0) {
        *(uint8_t *)(local_a8 + 125) = 0;
    } else {
        v116 = (struct s_14227d1f0_49 *)local_a8;
        v117 = v116->f0x38_32 + v95;
        v118 = v93 < v117 ? v93 : v117;
        v116->f0x20_32 = v118;
        v96 = v96 >= v118 ? v118 : v96;
    }
    ((struct class_14619b760 *)(v115))->sub_14227f0b0(v110);
    v119 = ((struct class_14619b6d0 *)(*(ptr_u *)&g_148564508));
    if ((uint8_t)((struct class_14619b760 *)(v119))->sub_142280800(v102) == 0) {
        v120 = (struct s_14227d1f0_51 *)local_a8;
        v120->f0x7d_8 = 0;
    } else {
        v120 = (struct s_14227d1f0_51 *)local_a8;
        v121 = v120->f0x3c_32 + v95;
        v122 = v93 < v121 ? v93 : v121;
        v120->f0x24_32 = v122;
        v96 = v96 >= v122 ? v122 : v96;
    }
    ((struct class_14619b760 *)(v119))->sub_14227f0b0(v102);
    if (v120->f0x7d_8 == 0) {
        CloseHandle(((void *)(*(uint64_u *)&local_80[8])));
    } else {
        v123 = *(uint32_u *)&g_147455e30;
        if (v123 == 0) {
            v124 = v95;
        } else {
            v125 = v120->f0x4_32;
            v126 = *(ptr_u *)&g_147455e38;
            v120 = (struct s_14227d1f0_51 *)local_a8;
            v127 = v123 - 1;
            v128 = (uint8_t)v125 & 0x7f;
            v129 = v125 >> 7;
            for (;;) {
                v130 = v129 & v127;
                v131 = ((char *)(v126)) + (uint64_t)v130 * 0xbb10;
                v132 = *(uint128_t *)v131;
                v133 = movemask8x16(v_eq8x16(v132, v_shuffle8x16(v128, v128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v133 != 0) {
                    v134 = ((char *)(v131)) + 16;
                    v135 = (uint16_t)v133;
                    do {
                        v136 = ctz32(v135);
                        if (*(uint32_u *)(((char *)(v134)) + (uint64_t)v136 * 2992) != v125) goto continue_14227db85;
                        v137 = (v130 << 4) | v136;
                        if (v137 == -1) {
                            v124 = v95;
                            v120 = (struct s_14227d1f0_51 *)local_a8;
                            goto break_b90;
                        }
                        v138 = v137 >> 4;
                        *(uint32_u *)local_90 = v96;
                        local_88 = v95;
                        v139 = v138;
                        v140 = v136 & 0xf;
                        v141 = v123;
                        for (;;) {
                            v142 = v138;
                            v143 = v142 * 0xbb10;
                            v144 = ((char *)(v126)) + v143;
                            v145 = *(uint128_t *)v144;
                            v146 = movemask8x16(v_select8x16(v145, v_neg8x16(v145), v145) & v_ne8x16(v145, 0));
                            v147 = v146 == 0 ? 16 : ctz32(v146);
                            if (__builtin_expect(!!(v138 != v139), 0)) {
                                if (v147 == 0) break;
                                v148 = v141 + 0x1ffffff;
                                local_98 = (uint64_t)v126;
                                v149 = ((char *)(v144)) + 16;
                                v150 = 0;
                                while ((v151 = (*(uint32_u *)v149 >> 7) & v148, v139 - v151 + (v139 < v151 ? (uint32_t)v141 : 0) > (v138 < v151 ? (uint32_t)v141 : 0) + (v138 - v151))) {
                                    v150 = v150 + 1;
                                    if (v147 == v150) {
                                        v152 = v147;
                                        v126 = (void *)local_98;
                                        goto L_b82;
                                    }
                                    v149 = ((char *)(v149)) + 2992;
                                }
                                v153 = v140;
                                v154 = local_98 + (uint64_t)v139 * 0xbb10;
                                *(uint8_t *)(v153 + v154) = *(uint8_t *)(((char *)(v144)) + v150);
                                v155 = v153 * 2992 + v154;
                                *(uint32_u *)(v155 + 16) = *(uint32_u *)v149;
                                sub_142280840(((struct s_142280840_0 *)(v155 + 32)), ((struct s_142280840_1 *)(((char *)(v149)) + 16)));
                                sub_142280840(((struct s_142280840_0 *)(v155 + 528)), ((struct s_142280840_1 *)(((char *)(v149)) + 512)));
                                sub_142280840(((struct s_142280840_0 *)(v155 + 1024)), ((struct s_142280840_1 *)(((char *)(v149)) + 1008)));
                                sub_142280840(((struct s_142280840_0 *)(v155 + 1520)), ((struct s_142280840_1 *)(((char *)(v149)) + 1504)));
                                sub_142280840(((struct s_142280840_0 *)(v155 + 2016)), ((struct s_142280840_1 *)(((char *)(v149)) + 2000)));
                                sub_142280840(((struct s_142280840_0 *)(v155 + 2512)), ((struct s_142280840_1 *)(((char *)(v149)) + 2496)));
                                v126 = *(ptr_u *)&g_147455e38;
                                v144 = ((char *)(v126)) + v143;
                                v156 = *(uint128_t *)v144;
                                v157 = movemask8x16(v_select8x16(v156, v_neg8x16(v156), v156) & v_ne8x16(v156, 0));
                                v152 = v157 == 0 ? 16 : ctz32(v157);
                            } else {
                                v152 = v147;
                                v150 = v140;
                            }
                            v158 = v152 - 1;
                            if (v158 != (uint32_t)v150) {
                                v159 = (uint32_t)v150;
                                *(uint8_t *)(((char *)(v144)) + v159) = *(uint8_t *)(((char *)(v144)) + v158);
                                v160 = ((char *)(v144)) + (uint64_t)v158 * 2992;
                                v161 = ((char *)(v144)) + v159 * 2992;
                                *(uint32_u *)(((char *)(v161)) + 16) = *(uint32_u *)(((char *)(v160)) + 16);
                                sub_142280840(((struct s_142280840_0 *)(((char *)(v161)) + 32)), ((struct s_142280840_1 *)(((char *)(v160)) + 32)));
                                sub_142280840(((struct s_142280840_0 *)(((char *)(v161)) + 528)), ((struct s_142280840_1 *)(((char *)(v160)) + 528)));
                                sub_142280840(((struct s_142280840_0 *)(((char *)(v161)) + 1024)), ((struct s_142280840_1 *)(((char *)(v160)) + 1024)));
                                sub_142280840(((struct s_142280840_0 *)(((char *)(v161)) + 1520)), ((struct s_142280840_1 *)(((char *)(v160)) + 1520)));
                                sub_142280840(((struct s_142280840_0 *)(((char *)(v161)) + 2016)), ((struct s_142280840_1 *)(((char *)(v160)) + 2016)));
                                sub_142280840(((struct s_142280840_0 *)(((char *)(v161)) + 2512)), ((struct s_142280840_1 *)(((char *)(v160)) + 2512)));
                                v126 = *(ptr_u *)&g_147455e38;
                                v139 = v142;
                                v140 = v158;
                            } else {
                                v139 = v142;
                                v140 = v150;
                            }
                        L_b82:
                            if ((uint32_t)v152 != 16) break;
                            v162 = *(uint32_u *)&g_147455e30;
                            v138 = (v138 + 1) & (v162 - 1);
                            v141 = v162;
                        }
                        v163 = v140;
                        v164 = (uint64_t)v139 * 0xbb10 + (uint64_t)v126;
                        v165 = v163 * 2992 + v164;
                        *(uint8_t *)(v163 + v164) = 128;
                        sub_142273a50(((struct s_142273a50_0 *)(v165 + 2512)));
                        sub_142273a50(((struct s_142273a50_0 *)(v165 + 2016)));
                        sub_142273a50(((struct s_142273a50_0 *)(v165 + 1520)));
                        sub_142273a50(((struct s_142273a50_0 *)(v165 + 1024)));
                        sub_142273a50(((struct s_142273a50_0 *)(v165 + 528)));
                        sub_142273a50(((struct s_142273a50_0 *)(v165 + 32)));
                        *(uint32_u *)&g_147455e34 = *(uint32_u *)&g_147455e34 - 1;
                        v124 = local_88;
                        v120 = (struct s_14227d1f0_51 *)local_a8;
                        v96 = *(uint32_u *)local_90;
                        goto break_b90;
                    continue_14227db85:
                        v166 = (v135 - 1) & v135;
                        v135 = v166;
                    } while (v135 != 0);
                }
                if (movemask8x16(v_select8x16(v132, v_neg8x16(v132), v132) & v_ne8x16(v132, 0)) != 0) {
                    v124 = v95;
                    break;
                }
                v129 = v130 + 1;
            }
        }
    break_b90:
        v120->f0x5c_32 = v124;
        v167 = *(ptr_u *)&local_80[16];
        v120->f0x60_32 = v96;
        v168 = *(uint64_u *)v167;
        v170 = (uint64_t)v96 * 496 + v168;
        v169 = (uint64_t)v124 * 496 + v168;
        sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)g_1485644e0)), v169);
        sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)g_1485644e0)), v170);
        sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)&g_1485644e8)), v169);
        sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)&g_1485644e8)), v170);
        sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)&g_1485644f0)), v169);
        sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)&g_1485644f0)), v170);
        sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)&g_1485644f8)), v169);
        sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)&g_1485644f8)), v170);
        sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)&g_148564500)), v169);
        sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)&g_148564500)), v170);
        sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)&g_148564508)), v169);
        sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)&g_148564508)), v170);
        CloseHandle(((void *)(*(uint64_u *)&local_80[8])));
        if (v81 == NULL) {
            return;
        }
    }
    sub_144d9c130(((uint64_t)(v81)));
    return;
}

void sub_14227e960(struct s_14227e960_0 *a1, void *a2, uint8_t a3)
{
    void *v1, *v3, *v11, *v15, *v17, *v19, *v24, *v25, *v27, *v28, *v30;
    uint16_t v2;
    uint32_t v4, v6, v10, v13, v20, v21, v23, v26, v32, v33;
    uint64_t v5, v7, v9, v12, v14, v16, v18, v29;
    struct s_14227e960_32 *v8;
    struct s_1452718b0_0 *v22;
    struct s_14227e960_33 *v31;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[48];

    *(uint32_u *)local_70 = 0;
    *(uint64_u *)&local_70[8] = sub_1419ecd00();
    v1 = ((char *)(a2)) + 92;
    *(ptr_u *)&local_70[16] = a2;
    *(ptr_u *)&local_70[40] = a1;
    local_80 = 0;
    local_88 = 0;
    *(uint64_u *)&local_70[24] = 0;
    v2 = a1->f0x8_16;
    local_78 = (uint64_t)v1;
    local_8c = v2;
    v3 = ((char *)(a2)) + 36;
    v4 = v2;
    v5 = 5;
    do {
        v6 = *(uint32_u *)(a3 != 0 ? (uint64_t)v1 : (uint64_t)v3);
        if (v6 >= v4) goto continue_b19;
        v7 = (v5 << 3) + (uint64_t)g_1485644e0;
        v8 = ((struct class_14619b6d0 *)(*(ptr_u *)v7));
        v9 = (uint64_t)v6 * 496 + *(uint64_u *)*(uint64_u *)&local_70[40];
        v10 = v8->f0x10_32;
        v11 = (void *)v8->f0x18_64;
        v12 = sub_14227efd0(v10, v11, v9);
        if (__builtin_expect(!!(a3 == 0), 0)) {
            if ((uint8_t)v12 != 0) {
                if ((uint8_t)sub_14227f340(v8, v9) != 0) {
                    v1 = (void *)local_78;
                    v4 = local_8c;
                    goto continue_b19;
                }
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 9))(v8, v9, *(uint64_u *)&local_70[16])   == 0) {
                sub_14227fd00(((struct class_14619b6d0 *)(*(uint64_u *)v7)), v9);
                v1 = (void *)local_78;
                v4 = local_8c;
                goto continue_b19;
            }
        } else {
            if ((uint8_t)v12 != 0) {
                if ((uint8_t)sub_14227f090(v10, v11, v9) != 0) {
                    v1 = (void *)local_78;
                    v4 = local_8c;
                    goto continue_b19;
                }
            }
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v8, 10))(v8, v9, *(uint64_u *)&local_70[16])   == 0), 1)) {
                sub_14227fc60(((struct class_14619b6d0 *)(*(uint64_u *)v7)), v9);
                v1 = (void *)local_78;
                v4 = local_8c;
                goto continue_b19;
            }
        }
        v13 = local_88;
        v14 = v13;
        if (__builtin_expect(!!(v13 != *(uint32_u *)&local_70[24]), 0)) {
            v15 = (void *)local_80;
        } else {
            v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
            *(uint64_u *)&local_70[24] = v16;
            v15 = (void *)sub_144d9c140(8, v16 * 56);
            v13 = local_88;
            v17 = (void *)local_80;
            if (v13 != 0) {
                memcpy(v15, v17, v14 * 56);
                v13 = local_88;
            }
            if (v17 != NULL) {
                sub_144d9c130(((uint64_t)(v17)));
                v13 = local_88;
            }
        }
        v18 = *(uint64_u *)&local_70[16];
        local_80 = (uint64_t)v15;
        local_88 = v13 + 1;
        v19 = ((char *)(v15)) + v14 * 56;
        *(ptr_u *)v19 = (void *)sub_14227fda0;
        *(uint16_u *)(((char *)(v19)) + 8) = 0;
        *(uint32_u *)(((char *)(v19)) + 10) = 0x10040000;
        *(uint32_u *)(((char *)(v19)) + 16) = v5;
        *(uint64_u *)(((char *)(v19)) + 24) = v9;
        *(uint64_u *)(((char *)(v19)) + 32) = v18;
        *(ptr_u *)(((char *)(v19)) + 40) = local_70;
        *(uint8_t *)(((char *)(v19)) + 48) = a3;
        v20 = *(uint32_u *)&local_70[36];
        *(uint32_u *)(((char *)(v19)) + 49) = *(uint32_u *)&local_70[33];
        *(uint32_u *)(((char *)(v19)) + 52) = v20;
        v1 = (void *)local_78;
        v4 = local_8c;
    continue_b19:
        v3 = ((char *)(v3)) - 4;
        v5 = v5 - 1;
    } while (v5 != -1);
    v21 = local_88;
    if (v21 == 0) {
        CloseHandle(((void *)(*(uint64_u *)&local_70[8])));
        v22 = (struct s_1452718b0_0 *)local_80;
        if (v22 == NULL) {
            return;
        }
    } else {
        v23 = v21 - 1;
        v22 = (struct s_1452718b0_0 *)local_80;
        v24 = ((char *)((void *)v22)) + (uint64_t)v23 * 56;
        v25 = ((char *)(v24)) + 40;
        *(uint64_u *)v25 = 0;
        v26 = atomic_add32((uint64_t)local_70, v23);
        sub_1452718b0(v22, v23, 56);
        v27 = ((char *)(v24)) + 16;
        v28 = ((char *)(v24)) + 24;
        v29 = *(uint8_t *)(((char *)(v24)) + 48);
        sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)(g_1485644e0 + ((int64_t)*(int32_u *)v27 << 3)))), *(uint64_u *)v28);
        v30 = *(ptr_u *)(g_1485644e0 + ((int64_t)*(int32_u *)v27 << 3));
        ((fn_t)*(uint64_u *)(*(uint64_u *)v30 + (v29 << 3) + 8))(v30, *(uint64_u *)v28, *(uint64_u *)(((char *)(v24)) + 32));
        v31 = ((struct s_1400262f0_0 *)(*(ptr_u *)v25));
        if (v31 != NULL) {
            v32 = atomic_add32((uint64_t)v31, 0xffffffff);
            if (v32 == 0x80000001) {
                SetEvent(((void *)(v31->f0x8_64)));
            }
        }
        if (*(uint32_u *)local_70 != 0) {
            v33 = atomic_add32((uint64_t)local_70, 0x80000000);
            if (v33 != 0) {
                sub_1401784d0(((void *)(*(uint64_u *)&local_70[8])));
            }
            *(uint32_u *)local_70 = 0;
        }
        CloseHandle(((void *)(*(uint64_u *)&local_70[8])));
    }
    sub_144d9c130(((uint64_t)(v22)));
    return;
}

void sub_14227ec90(void *a1, uint16_t a2, void *a3, uint8_t a4)
{
    uint32_t v1, v2, v3, v5, v9, v11, v12, v15, v17, v18, v19, v20, v25, v33, v36, v39, v40, v43, v45,
        v46, v47, v48;
    struct s_14227ec90_32 *v4;
    uint64_t v6, v8, v21, v22, v24, v26, v27, v29, v32, v34, v35, v51;
    void *v7, *v13, *v16, *v23, *v28, *v37, *v41, *v44;
    uint128_t v10, v14, v38, v42;
    uint16_t v30, v49;
    struct s_14328d770_0 *v31;
    struct s_14328e500_0 *v50;
    uint64_t local_58;
    uint8_t local_50[17];
    uint128_t local_38;
    uint128_t local_28;

    v1 = (uint32_t)a2 - 1;
    v2 = *(uint32_u *)(((char *)(a3)) + ((uint64_t)(a4 ^ 1) << 2) + 92);
    v3 = *(uint32_u *)&g_14ab44338;
    v4 = ((struct s_14227ec90_32 *)(((char *)(a1)) + (uint64_t)(v2 < v1 ? v2 : v1) * 496));
    local_58 = (uint64_t)v4;
    if (a4 == 0) {
        if (v3 != 0) {
            v5 = v3 - 1;
            v6 = (((uint64_t)v4 >> 33) ^ (uint64_t)v4) * 0xff51afd7ed558ccd;
            v8 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v7 = *(ptr_u *)&g_14ab44340;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = v9 >> 7;
            for (;;) {
                v12 = v11 & v5;
                v13 = ((char *)(v7)) + (uint64_t)v12 * 656;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint64_u *)(((char *)(v16)) + (uint64_t)v18 * 40) == (uint64_t)v4) {
                            if ((v18 | (v12 << 4)) != -1) goto L_b31;
                            goto break_b24;
                        }
                        v19 = (v17 - 1) & v17;
                        v17 = v19;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
        }
    break_b24:
        sub_14227f7f0(((struct s_1400155c0_1 *)(local_50)), &local_58);
        v20 = *(uint32_u *)&local_50[12];
        v21 = v20 & 0xf;
        v22 = v20 >> 4;
        if (*(uint8_t *)&local_50[16] == 0) {
            v23 = *(ptr_u *)local_50;
        } else {
            v23 = *(ptr_u *)local_50;
            v24 = v22 * 656 + (uint64_t)v23 + v21 * 40;
            *(ptr_u *)(v24 + 16) = v4;
            *(uint64_u *)(v24 + 24) = 0;
            *(uint32_u *)(v24 + 32) = 0;
            *(uint64_u *)(v24 + 40) = 0;
            *(uint32_u *)(v24 + 48) = 0;
        }
        local_28 = *(uint128_t *)(((char *)((void *)v4)) + 448);
        sub_1425e5000(&local_28, ((char *)(v23)) + v22 * 656 + v21 * 40 + 24);
        sub_14227f7f0(((struct s_1400155c0_1 *)(local_50)), &local_58);
        v25 = *(uint32_u *)&local_50[12];
        v26 = v25 & 0xf;
        v27 = v25 >> 4;
        if (*(uint8_t *)&local_50[16] == 0) {
            v28 = *(ptr_u *)local_50;
            v4 = (struct s_14227ec90_32 *)local_58;
        } else {
            v28 = *(ptr_u *)local_50;
            v4 = (struct s_14227ec90_32 *)local_58;
            v29 = v27 * 656 + (uint64_t)v28 + v26 * 40;
            *(ptr_u *)(v29 + 16) = v4;
            *(uint64_u *)(v29 + 24) = 0;
            *(uint32_u *)(v29 + 32) = 0;
            *(uint64_u *)(v29 + 40) = 0;
            *(uint32_u *)(v29 + 48) = 0;
        }
        local_38 = *(uint128_t *)(((char *)((void *)v4)) + 448);
        sub_1440ed8a0(&local_38, ((struct s_140123730_33 *)(((char *)(v28)) + v27 * 656 + v26 * 40 + 40)));
    L_b31:
        v30 = v4->f0x1a8_16;
        if (v30 != 0) {
            v31 = (struct s_14328d770_0 *)v4->f0x1a0_64;
            v32 = (uint64_t)((uint32_t)v30 << 3) * 5;
            do {
                sub_14328d770(v31);
                v31 = ((struct s_14328d770_0 *)(((char *)((void *)v31)) + 40));
                v32 = v32 - 40;
            } while (v32 != 0);
        }
    } else {
        if (v3 != 0) {
            v33 = v3 - 1;
            v34 = (((uint64_t)v4 >> 33) ^ (uint64_t)v4) * 0xff51afd7ed558ccd;
            v35 = ((v34 >> 33) ^ v34) * 0xc4ceb9fe1a85ec53;
            v36 = (v35 >> 33) ^ v35;
            v37 = *(ptr_u *)&g_14ab44340;
            v38 = (uint8_t)v36 & 0x7f;
            v39 = v36 >> 7;
            for (;;) {
                v40 = v39 & v33;
                v41 = ((char *)(v37)) + (uint64_t)v40 * 656;
                v42 = *(uint128_t *)v41;
                v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v43 != 0) {
                    v44 = ((char *)(v41)) + 16;
                    v45 = (uint16_t)v43;
                    do {
                        v46 = ctz32(v45);
                        if (*(uint64_u *)(((char *)(v44)) + (uint64_t)v46 * 40) != (uint64_t)v4) goto continue_14227ed63;
                        v47 = v46 | (v40 << 4);
                        if (v47 == -1) goto break_b19;
                        sub_14227f460(v47);
                        goto break_b19;
                    continue_14227ed63:
                        v48 = (v45 - 1) & v45;
                        v45 = v48;
                    } while (v45 != 0);
                }
                if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) break;
                v39 = v40 + 1;
            }
        }
    break_b19:
        v49 = *(uint16_u *)(((char *)((void *)v4)) + 440);
        if (v49 != 0) {
            v50 = ((struct s_14328e500_0 *)(*(ptr_u *)(((char *)((void *)v4)) + 432)));
            v51 = (uint64_t)((uint32_t)v49 << 3) * 5;
            do {
                sub_14328e500(v50);
                v50 = ((struct s_14328e500_0 *)(((char *)((void *)v50)) + 40));
                v51 = v51 - 40;
            } while (v51 != 0);
        }
    }
    return;
}

int8_t sub_14227efd0(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v15;
    uint64_t v2, v3;
    uint128_t v5, v9;
    void *v8, *v11;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(((char *)(v11)) + (uint64_t)v13 * 24) == a3) {
                    v14 = v7 << 4;
                    return (v13 | v14) != -1;
                }
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

int8_t sub_14227f090(uint32_t a1, void *a2, uint64_t a3)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_14227f370(a1, a2, a3))) + 14);
    return v1;
}

void class_14619b760::sub_14227f0b0(uint64_t a2, uint64_t x1)
{
    uint32_t v1, v2, v5, v8, v9, v12, v14, v15, v16, v17, v18, v19, v25, v26, v27, v33, v39, v40, v44,
        v45;
    uint64_t v3, v4, v20, v21, v22, v29, v30, v31, v32, v34, v35, v41;
    void *v6, *v10, *v13, *v23, *v28, *v36, *v37, *v42, *v43;
    uint128_t v7, v11, v24, v38;

    v1 = this->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = (void *)this->f0x18_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v13)) + (uint64_t)v15 * 24) != a2) goto continue_14227f154;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = v16 >> 4;
                v18 = v17;
                v19 = v15 & 0xf;
                v20 = v1;
                for (;;) {
                    v21 = v17;
                    v22 = v21 * 400;
                    v23 = ((char *)(v6)) + v22;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                    v26 = v25 == 0 ? 16 : ctz32(v25);
                    if (v17 != v18) {
                        if (v26 == 0) break;
                        v27 = v20 - 1;
                        v28 = ((char *)(v23)) + 16;
                        v29 = 0;
                        while ((v30 = *(uint64_u *)v28, v31 = ((v30 >> 33) ^ v30) * 0xff51afd7ed558ccd, v32 = ((v31 >> 33) ^ v31) * 0xc4ceb9fe1a85ec53, v33 = (((uint32_t)(v32 >> 33) ^ (uint32_t)v32) >> 7) & v27, v18 - v33 + (v18 < v33 ? (uint32_t)v20 : 0) > (v17 < v33 ? (uint32_t)v20 : 0) + (v17 - v33))) {
                            v29 = v29 + 1;
                            if (__builtin_expect(!!(v26 == v29), 0)) {
                                v34 = v26;
                                goto L_b21;
                            }
                            v28 = ((char *)(v28)) + 24;
                        }
                        v35 = v19;
                        v36 = ((char *)(v6)) + (uint64_t)v18 * 400;
                        *(uint8_t *)(((char *)(v36)) + v35) = *(uint8_t *)(((char *)(v23)) + v29);
                        v37 = ((char *)(v36)) + v35 * 24;
                        *(uint64_u *)(((char *)(v37)) + 32) = *(uint64_u *)(((char *)(v28)) + 16);
                        *(uint128_u *)(((char *)(v37)) + 16) = *(uint128_u *)v28;
                        v6 = (void *)this->f0x18_64;
                        v23 = ((char *)(v6)) + v22;
                        v38 = *(uint128_t *)v23;
                        v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                        v34 = v39 == 0 ? 16 : ctz32(v39);
                    } else {
                        v34 = v26;
                        v29 = v19;
                    }
                    v40 = v34 - 1;
                    if (v40 != (uint32_t)v29) {
                        v41 = (uint32_t)v29;
                        *(uint8_t *)(((char *)(v23)) + v41) = *(uint8_t *)(((char *)(v23)) + v40);
                        v42 = ((char *)(v23)) + (uint64_t)v40 * 24;
                        v43 = ((char *)(v23)) + v41 * 24;
                        *(uint64_u *)(((char *)(v43)) + 32) = *(uint64_u *)(((char *)(v42)) + 32);
                        *(uint128_u *)(((char *)(v43)) + 16) = *(uint128_u *)(((char *)(v42)) + 16);
                        v6 = (void *)this->f0x18_64;
                        v18 = v21;
                        v19 = v40;
                    } else {
                        v18 = v21;
                        v19 = v29;
                    }
                L_b21:
                    if ((uint32_t)v34 != 16) break;
                    v44 = this->f0x10_32;
                    v17 = (v17 + 1) & (v44 - 1);
                    v20 = v44;
                }
                *(uint8_t *)(((char *)(v6)) + (uint64_t)v18 * 400 + v19) = 128;
                this->f0x14_32 = this->f0x14_32 - 1;
                return;
            continue_14227f154:
                v45 = (v14 - 1) & v14;
                v14 = v45;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}

int8_t sub_14227f340(struct s_14227f340_0 *a1, uint64_t a2)
{
    struct s_14227f340_32 *v1;

    v1 = (struct s_14227f340_32 *)sub_14227f370(a1->f0x10_32, ((void *)(a1->f0x18_64)), a2);
    return (int32_t)v1->f0x8_32 >= (int32_t)a1->f0xc_32;
}

void *sub_14227f370(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v3, v6, v8, v9, v12, v14, v15, v16;
    bool v2;
    uint64_t v4, v5;
    uint128_t v7, v11;
    void *v10, *v13;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 400 + (uint64_t)(v1 & 0xf) * 24 + 16) + 8);
    }
    v3 = a1 - 1;
    v4 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = ((char *)(a2)) + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v13)) + (uint64_t)v15 * 24) == a3) {
                    v1 = v15 | (v9 << 4);
                    v2 = v1 == -1;
                    return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 400 + (uint64_t)(v1 & 0xf) * 24 + 16) + 8);
                }
                v16 = (v14 - 1) & v14;
                v14 = v16;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v8 = v9 + 1;
    }
    v2 = v1 == -1;
    return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 400 + (uint64_t)(v1 & 0xf) * 24 + 16) + 8);
}

void sub_14227f460(uint32_t a1)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v18, v31;
    uint64_t v4, v6, v14, v15, v16, v17, v19, v23, v24, v25, v27, v28, v29, v32, v36, v37, v38, v42, v43,
        v44, v47, v50, v51, v52, v54, v55, v56;
    void *v5, *v7, *v20, *v21, *v33, *v34, *v39, *v40, *v45, *v46, *v48;
    uint128_t v8, v30;
    struct s_14227f460_32 *v13;
    uint16_t v22, v26, v35, v41, v49, v53;
    uint32_t local_44;

    v2 = a1 >> 4;
    v1 = a1 & 0xf;
    local_44 = v1;
    v3 = v2;
    for (;;) {
        v4 = v2;
        v5 = *(ptr_u *)&g_14ab44340;
        v6 = v4 * 656;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v2 != v3), 0)) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_14ab44338;
            v12 = v11 - 1;
            v13 = ((struct s_14227f460_32 *)(((char *)(v7)) + 16));
            v14 = 0;
            while ((v15 = v13->f0x0_64, v16 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd, v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53, v18 = (((uint32_t)(v17 >> 33) ^ (uint32_t)v17) >> 7) & v12, v3 - v18 + (v3 < v18 ? v11 : 0) > (v2 < v18 ? v11 : 0) + (v2 - v18))) {
                v14 = v14 + 1;
                if (__builtin_expect(!!(v10 == v14), 1)) {
                    v19 = v10;
                    goto L_b32;
                }
                v13 = ((struct s_14227f460_32 *)(((char *)((void *)v13)) + 40));
            }
            v20 = ((char *)(v5)) + (uint64_t)v3 * 656;
            *(uint8_t *)(((char *)(v20)) + v1) = *(uint8_t *)(((char *)(v7)) + v14);
            v21 = ((char *)(v20)) + (uint64_t)v1 * 40;
            *(uint64_u *)(((char *)(v21)) + 16) = v13->f0x0_64;
            v22 = *(uint16_u *)(((char *)(v21)) + 34);
            if (v22 != 0) {
                v23 = *(uint64_u *)(((char *)(v21)) + 24);
                v24 = (uint32_t)v22 << 2;
                v25 = 0;
                do {
                    sub_144fefc30(((void *)(v23 + v25)));
                    v25 = v25 + 4;
                } while (v24 != v25);
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
            }
            *(uint64_u *)(((char *)(v21)) + 24) = v13->f0x8_64;
            *(uint32_u *)(((char *)(v21)) + 32) = v13->f0x10_32;
            v13->f0x8_64 = 0;
            v13->f0x10_32 = 0;
            v26 = *(uint16_u *)(((char *)(v21)) + 50);
            if (__builtin_expect(!!(v26 != 0), 1)) {
                v27 = *(uint64_u *)(((char *)(v21)) + 40);
                v28 = (uint32_t)v26 << 2;
                v29 = 0;
                do {
                    sub_144fefc30(((void *)(v27 + v29)));
                    v29 = v29 + 4;
                } while (v28 != v29);
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
            }
            *(uint64_u *)(((char *)(v21)) + 40) = v13->f0x18_64;
            *(uint32_u *)(((char *)(v21)) + 48) = v13->f0x20_32;
            v13->f0x18_64 = 0;
            v13->f0x20_32 = 0;
            v7 = (void *)(*(uint64_u *)&g_14ab44340 + v6);
            v30 = *(uint128_t *)v7;
            v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
            v19 = v31 == 0 ? 16 : ctz32(v31);
        } else {
            v19 = v10;
            v14 = v1;
        }
        v1 = v19 - 1;
        if (v1 != (uint32_t)v14) {
            local_44 = v1;
            v32 = (uint32_t)v14;
            v33 = ((char *)(v7)) + v32 * 40;
            *(uint8_t *)(((char *)(v7)) + v32) = *(uint8_t *)(((char *)(v7)) + v1);
            v34 = ((char *)(v7)) + (uint64_t)v1 * 40;
            *(uint64_u *)(((char *)(v33)) + 16) = *(uint64_u *)(((char *)(v34)) + 16);
            v35 = *(uint16_u *)(((char *)(v33)) + 34);
            if (v35 != 0) {
                v36 = *(uint64_u *)(((char *)(v33)) + 24);
                v37 = (uint32_t)v35 << 2;
                v38 = 0;
                do {
                    sub_144fefc30(((void *)(v36 + v38)));
                    v38 = v38 + 4;
                } while (v37 != v38);
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
            }
            v39 = ((char *)(v34)) + 24;
            *(uint64_u *)(((char *)(v33)) + 24) = *(uint64_u *)v39;
            v40 = ((char *)(v34)) + 32;
            *(uint32_u *)(((char *)(v33)) + 32) = *(uint32_u *)v40;
            *(uint64_u *)v39 = 0;
            *(uint32_u *)v40 = 0;
            v41 = *(uint16_u *)(((char *)(v33)) + 50);
            if (v41 != 0) {
                v42 = *(uint64_u *)(((char *)(v33)) + 40);
                v43 = (uint32_t)v41 << 2;
                v44 = 0;
                do {
                    sub_144fefc30(((void *)(v42 + v44)));
                    v44 = v44 + 4;
                } while (v43 != v44);
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
            }
            v45 = ((char *)(v34)) + 40;
            *(uint64_u *)(((char *)(v33)) + 40) = *(uint64_u *)v45;
            v46 = ((char *)(v34)) + 48;
            *(uint32_u *)(((char *)(v33)) + 48) = *(uint32_u *)v46;
            *(uint64_u *)v45 = 0;
            *(uint32_u *)v46 = 0;
            v3 = v4;
        } else {
            local_44 = v14;
            v3 = v4;
            v1 = v14;
        }
    L_b32:
        if ((uint32_t)v19 != 16) {
            v5 = *(ptr_u *)&g_14ab44340;
            break;
        }
        v2 = (v2 + 1) & (*(uint32_u *)&g_14ab44338 - 1);
    }
    v47 = (uint64_t)v3 * 656 + (uint64_t)v5;
    *(uint8_t *)(v1 + v47) = 128;
    v48 = (void *)(v47 + (uint64_t)v1 * 40);
    v49 = *(uint16_u *)(((char *)(v48)) + 50);
    if (v49 != 0) {
        v50 = *(uint64_u *)(((char *)(v48)) + 40);
        v51 = (uint32_t)v49 << 2;
        v52 = 0;
        do {
            sub_144fefc30(((void *)(v50 + v52)));
            v52 = v52 + 4;
        } while (v51 != v52);
        if (v50 != 0) {
            sub_144d9c130(v50);
        }
    }
    v53 = *(uint16_u *)(((char *)(v48)) + 34);
    if (v53 == 0) {
        *(uint32_u *)&g_14ab4433c = *(uint32_u *)&g_14ab4433c - 1;
        return;
    }
    v54 = *(uint64_u *)(((char *)(v48)) + 24);
    v55 = (uint32_t)v53 << 2;
    v56 = 0;
    do {
        sub_144fefc30(((void *)(v54 + v56)));
        v56 = v56 + 4;
    } while (v55 != v56);
    if (v54 != 0) {
        sub_144d9c130(v54);
    }
    *(uint32_u *)&g_14ab4433c = *(uint32_u *)&g_14ab4433c - 1;
    return;
}

void sub_14227f7f0(struct s_14227f7f0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v9, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v29, v30, v31, v32, v51, v52, v54, v58;
    void *v2, *v12, *v15, *v28, *v43, *v44, *v46, *v47, *v60, *v61, *v62, *v63, *v64;
    uint64_t v6, v7, v8, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v48, v49, v50, v55, v56,
        v59, v66, v67, v68, v70, v71, v72;
    uint8_t v10, v53;
    uint128_t v13, v57;
    uint16_t v65, v69;

    for (;;) {
        v1 = *(uint32_u *)&g_14ab44338;
        v2 = *(ptr_u *)&g_14ab44340;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint64_u *)a2;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v11 = (v9 >> 7) & v5;
            v10 = (uint8_t)v9 & 0x7f;
            for (;;) {
                v12 = ((char *)(v2)) + (uint64_t)v11 * 656;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = ((char *)(v12)) + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(((char *)(v15)) + (uint64_t)v17 * 40) != v6) goto continue_14227f8d0;
                        v18 = v1 << 4;
                        v19 = v17 | (v11 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v21 >> 4) * 656 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    goto L_b40;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                        }
                    L_b40:
                        a1->f0x8_32 = v18;
                        a1->f0xc_32 = v20;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14227f8d0:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = *(uint32_u *)&g_14ab4433c;
            if (v25 != v1 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(((char *)(v12)) + v26) = v10;
                *(uint32_u *)&g_14ab4433c = *(uint32_u *)&g_14ab4433c + 1;
                v27 = (v11 << 4) | v26;
                v29 = *(uint32_u *)&g_14ab44338 << 4;
                v28 = *(ptr_u *)&g_14ab44340;
                if (v27 != v29) {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 656 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                } else {
                    v30 = v27;
                }
                a1->f0x0_64 = (uint64_t)v28;
                a1->f0x8_32 = v29;
                a1->f0xc_32 = v30;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v25;
            v4 = v1;
        }
        v32 = v3 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 656;
        v40 = sub_144d9c140(16, v39);
        *(uint64_u *)&g_14ab44340 = v40;
        *(uint32_u *)&g_14ab44338 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v40 + v41))) + 8) = 0x8080808080808080;
            v41 = v41 + 656;
        } while (v39 != v41);
        if (v4 != 0) {
            v42 = (uint64_t)v4 * 656 + (uint64_t)v2;
            v43 = v2;
            do {
                v44 = ((char *)(v43)) + 16;
                v45 = 0;
                do {
                    v46 = ((char *)(v43)) + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b30;
                    v47 = ((char *)(v44)) + v45 * 40;
                    v48 = *(uint64_u *)v47;
                    v49 = ((v48 >> 33) ^ v48) * 0xff51afd7ed558ccd;
                    v50 = ((v49 >> 33) ^ v49) * 0xc4ceb9fe1a85ec53;
                    v52 = *(uint32_u *)&g_14ab44338;
                    v51 = (v50 >> 33) ^ v50;
                    v54 = (v52 - 1) & (v51 >> 7);
                    v53 = (uint8_t)v51 & 0x7f;
                    v55 = v52;
                    do {
                        v56 = *(uint64_u *)&g_14ab44340 + (uint64_t)v54 * 656;
                        v57 = *(uint128_t *)v56;
                        v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                        if (v58 == 0) goto continue_b29;
                        v59 = ctz32(v58);
                        *(uint8_t *)(v56 + v59) = v53;
                        v60 = (void *)(v56 + v59 * 40);
                        *(uint128_u *)(((char *)(v60)) + 16) = *(uint128_u *)v47;
                        v61 = ((char *)(v47)) + 16;
                        *(uint32_u *)(((char *)(v60)) + 32) = *(uint32_u *)v61;
                        v62 = ((char *)(v47)) + 8;
                        *(uint64_u *)v62 = 0;
                        *(uint32_u *)v61 = 0;
                        v63 = ((char *)(v47)) + 24;
                        *(uint64_u *)(((char *)(v60)) + 40) = *(uint64_u *)v63;
                        v64 = ((char *)(v47)) + 32;
                        *(uint32_u *)(((char *)(v60)) + 48) = *(uint32_u *)v64;
                        *(uint64_u *)v63 = 0;
                        *(uint32_u *)v64 = 0;
                        *(uint8_t *)v46 = 128;
                        v65 = *(uint16_u *)(((char *)(v47)) + 34);
                        if (v65 != 0) {
                            v66 = *(uint64_u *)v63;
                            v67 = (uint32_t)v65 << 2;
                            v68 = 0;
                            do {
                                sub_144fefc30(((void *)(v66 + v68)));
                                v68 = v68 + 4;
                            } while (v67 != v68);
                            if (v66 != 0) {
                                sub_144d9c130(v66);
                            }
                        }
                        v69 = *(uint16_u *)(((char *)(v47)) + 18);
                        if (v69 != 0) {
                            v70 = *(uint64_u *)v62;
                            v71 = (uint32_t)v69 << 2;
                            v72 = 0;
                            do {
                                sub_144fefc30(((void *)(v70 + v72)));
                                v72 = v72 + 4;
                            } while (v71 != v72);
                            if (v70 != 0) {
                                sub_144d9c130(v70);
                            }
                        }
                        v55 = *(uint32_u *)&g_14ab44338;
                    continue_b29:
                        v54 = (v54 + 1) & (uint32_t)(v55 - 1);
                    } while ((uint16_t)v58 == 0);
                continue_b30:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v43 = ((char *)(v43)) + 656;
            } while ((uint64_t)v43 != v42);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

uint64_t sub_14227fc60(struct s_14227fe10_0 *a1, uint64_t a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6;
    void *v4;
    uint8_t local_38[17];
    uint64_t local_20;

    sub_14227fe10(a1, a2);
    local_20 = a2;
    sub_14227ffb0(((struct s_140005570_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1400155c0_1 *)(local_38)), &local_20);
    if (*(uint8_t *)&local_38[16] == 0) {
        v1 = *(uint32_u *)&local_38[12];
        v3 = v1 & 0xf;
        v2 = v1 >> 4;
        v4 = *(ptr_u *)local_38;
    } else {
        v5 = *(uint32_u *)&local_38[12];
        v3 = v5 & 0xf;
        v4 = *(ptr_u *)local_38;
        v2 = v5 >> 4;
        v6 = v2 * 400 + (uint64_t)v4 + v3 * 24;
        *(uint64_u *)(v6 + 16) = a2;
        *(uint64_u *)(v6 + 24) = 0;
        *(uint64_u *)(v6 + 31) = 0;
    }
    *(uint8_t *)(((char *)(v4)) + v2 * 400 + v3 * 24 + 38) = 1;
    return v3 * 3;
}

void sub_14227fd00(struct s_14227fe10_0 *a1, uint64_t a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6;
    void *v4;
    uint8_t local_38[17];
    uint64_t local_20;

    sub_14227fe10(a1, a2);
    local_20 = a2;
    sub_14227ffb0(((struct s_140005570_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1400155c0_1 *)(local_38)), &local_20);
    if (*(uint8_t *)&local_38[16] == 0) {
        v1 = *(uint32_u *)&local_38[12];
        v3 = v1 & 0xf;
        v2 = v1 >> 4;
        v4 = *(ptr_u *)local_38;
    } else {
        v5 = *(uint32_u *)&local_38[12];
        v4 = *(ptr_u *)local_38;
        v3 = v5 & 0xf;
        v2 = v5 >> 4;
        v6 = v2 * 400 + (uint64_t)v4 + v3 * 24;
        *(uint64_u *)(v6 + 16) = a2;
        *(uint64_u *)(v6 + 24) = 0;
        *(uint64_u *)(v6 + 31) = 0;
    }
    *(uint32_u *)(((char *)(v4)) + v2 * 400 + v3 * 24 + 32) = 2;
    return;
}

int8_t sub_14227fda0(struct s_14227fda0_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_14227fda0_32 *v3;
    uint32_t v4;

    v1 = a1->f0x30_8;
    sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)(g_1485644e0 + ((int64_t)(int32_t)a1->f0x10_32 << 3)))), a1->f0x18_64);
    v2 = *(ptr_u *)(g_1485644e0 + ((int64_t)(int32_t)a1->f0x10_32 << 3));
    ((fn_t)*(uint64_u *)(*(uint64_u *)v2 + (v1 << 3) + 8))(v2, a1->f0x18_64, a1->f0x20_64);
    v3 = (struct s_14227fda0_32 *)a1->f0x28_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)v3, 0xffffffff);
        if (v4 == 0x80000001) {
            SetEvent(((void *)(v3->f0x8_64)));
        }
    }
    return 1;
}

void sub_14227fe10(struct s_14227fe10_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v6, v8, v9, v12, v14, v15, v16, v17, v23;
    void *v2, *v10, *v13, *v20;
    uint64_t v4, v5, v18, v19, v21, v22, v24;
    uint128_t v7, v11;
    uint64_t local_38;
    uint8_t local_30[17];

    v1 = a1->f0x10_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = v1 - 1;
        v4 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v3;
            v10 = ((char *)(v2)) + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(((char *)(v13)) + (uint64_t)v15 * 24) == a2) {
                        if ((v15 | (v9 << 4)) != -1) goto L_b13;
                        goto break_b9;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b9:
    local_38 = a2;
    sub_14227ffb0(((struct s_140005570_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1400155c0_1 *)(local_30)), &local_38);
    v17 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v18 = v17 >> 4;
        v19 = v17 & 0xf;
        v20 = *(ptr_u *)local_30;
    } else {
        v19 = v17 & 0xf;
        v20 = *(ptr_u *)local_30;
        v18 = v17 >> 4;
        v21 = v18 * 400 + (uint64_t)v20 + v19 * 24;
        *(uint64_u *)(v21 + 16) = a2;
        *(uint64_u *)(v21 + 24) = 0;
        *(uint64_u *)(v21 + 31) = 0;
    }
    v22 = v18 * 400 + (uint64_t)v20 + v19 * 24;
    *(uint64_u *)(v22 + 31) = 0;
    *(uint64_u *)(v22 + 24) = 0;
L_b13:
    local_38 = a2;
    sub_14227ffb0(((struct s_140005570_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1400155c0_1 *)(local_30)), &local_38);
    if (*(uint8_t *)&local_30[16] == 1) {
        v23 = *(uint32_u *)&local_30[12];
        v24 = (uint64_t)(v23 >> 4) * 400 + *(uint64_u *)local_30 + (uint64_t)(v23 & 0xf) * 24;
        *(uint64_u *)(v24 + 16) = a2;
        *(uint64_u *)(v24 + 24) = 0;
        *(uint64_u *)(v24 + 31) = 0;
    }
    return;
}

void sub_14227ffb0(struct s_14227ffb0_0 *a1, struct s_14227ffb0_1 *a2, void *a3)
{
    void *v1, *v12, *v15, *v28, *v43, *v44, *v46, *v47, *v51, *v55, *v59;
    uint32_t v2, v3, v4, v5, v9, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v29, v30, v31, v32, v49, v53, v57;
    uint64_t v6, v7, v8, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v48, v50, v52, v54, v58;
    uint8_t v10;
    uint128_t v13, v56;
    uint64_t local_70;

    for (;;) {
        v1 = (void *)a1->f0x8_64;
        v2 = a1->f0x0_32;
        local_70 = (uint64_t)v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint64_u *)a3;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v11 = (v9 >> 7) & v5;
            v10 = (uint8_t)v9 & 0x7f;
            for (;;) {
                v12 = ((char *)(v1)) + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = ((char *)(v12)) + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(((char *)(v15)) + (uint64_t)v17 * 24) != v6) goto continue_142280093;
                        v18 = v2 << 4;
                        v19 = v17 | (v11 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    goto L_b30;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                        }
                    L_b30:
                        a2->f0x8_32 = v18;
                        a2->f0xc_32 = v20;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_142280093:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = a1->f0x4_32;
            if (__builtin_expect(!!(v25 != v2 * 1392 / 100), 0)) {
                v26 = ctz32(v24);
                *(uint8_t *)(((char *)(v12)) + v26) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v27 = (v11 << 4) | v26;
                v29 = a1->f0x0_32 << 4;
                v28 = (void *)a1->f0x8_64;
                if (v27 == v29) {
                    v30 = v27;
                } else {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                a2->f0x0_64 = (uint64_t)v28;
                a2->f0x8_32 = v29;
                a2->f0xc_32 = v30;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v25;
            v4 = v2;
        }
        v32 = v3 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 400;
        v40 = sub_144d9c140(16, v39);
        a1->f0x8_64 = v40;
        a1->f0x0_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v40 + v41))) + 8) = 0x8080808080808080;
            v41 = v41 + 400;
        } while (v39 != v41);
        if (v4 != 0) {
            v42 = (uint64_t)v4 * 400 + (uint64_t)v1;
            v43 = v1;
            do {
                v44 = ((char *)(v43)) + 16;
                v45 = 0;
                do {
                    v46 = ((char *)(v43)) + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b20;
                    v47 = ((char *)(v44)) + v45 * 24;
                    v48 = *(uint64_u *)v47;
                    v49 = a1->f0x0_32 - 1;
                    v51 = (void *)a1->f0x8_64;
                    v50 = ((v48 >> 33) ^ v48) * 0xff51afd7ed558ccd;
                    v52 = ((v50 >> 33) ^ v50) * 0xc4ceb9fe1a85ec53;
                    v53 = (v52 >> 33) ^ v52;
                    v54 = (v53 >> 7) & v49;
                    for (;;) {
                        v55 = ((char *)(v51)) + v54 * 400;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        if (v57 != 0) break;
                        v54 = ((uint32_t)v54 + 1) & v49;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(((char *)(v55)) + v58) = (uint8_t)v53 & 0x7f;
                    v59 = ((char *)(v55)) + v58 * 24;
                    *(uint64_u *)(((char *)(v59)) + 32) = *(uint64_u *)(((char *)(v47)) + 16);
                    *(uint128_u *)(((char *)(v59)) + 16) = *(uint128_u *)v47;
                    *(uint8_t *)v46 = 128;
                continue_b20:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v43 = ((char *)(v43)) + 400;
            } while ((uint64_t)v43 != v42);
        }
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
    }
    return;
}

void sub_142280330(struct s_142280330_0 *a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1, v26, v43;
    uint32_t v2, v3, v4, v5, v9, v10, v13, v16, v17, v20, v22, v23, v24, v25, v32, v38;
    uint64_t v6, v7, v8, v11, v12, v28, v29, v30, v31, v34, v35, v36, v40, v41, v42, v45;
    void *v14, *v18, *v21, *v33, *v37, *v39;
    uint128_t v15, v19;
    struct s_14328e500_0 *v27;
    struct s_14328d770_0 *v44;
    uint8_t local_90[8];
    uint8_t local_88[17];
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x8_16;
    v2 = a3 / 1000;
    v3 = v1 < v2 ? (uint32_t)v1 : v2;
    v4 = v3 + 3;
    *(uint64_u *)local_90 = v3;
    v5 = v1 < v4 ? (uint32_t)v1 : v4;
    if (v3 > a2) {
        v6 = *(uint32_u *)local_90;
        v7 = a2;
        do {
            v8 = v7 * 496 + a1->f0x0_64;
            v9 = *(uint32_u *)&g_14ab44338;
            if (v9 != 0) {
                v10 = v9 - 1;
                v11 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
                v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
                v13 = (v12 >> 33) ^ v12;
                v14 = *(ptr_u *)&g_14ab44340;
                v15 = (uint8_t)v13 & 0x7f;
                v16 = v13 >> 7;
                for (;;) {
                    v17 = v16 & v10;
                    v18 = ((char *)(v14)) + (uint64_t)v17 * 656;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = ((char *)(v18)) + 16;
                        v22 = (uint16_t)v20;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint64_u *)(((char *)(v21)) + (uint64_t)v23 * 40) != v8) goto continue_142280420;
                            v24 = v23 | (v17 << 4);
                            if (v24 == -1) goto break_b12;
                            sub_14227f460(v24);
                            goto break_b12;
                        continue_142280420:
                            v25 = (v22 - 1) & v22;
                            v22 = v25;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                    v16 = v17 + 1;
                }
            }
        break_b12:
            v26 = *(uint16_u *)(v8 + 440);
            if (v26 == 0) goto continue_b15;
            v27 = ((struct s_14328e500_0 *)(*(ptr_u *)(v8 + 432)));
            v28 = (uint64_t)((uint32_t)v26 << 3) * 5;
            do {
                sub_14328e500(v27);
                v27 = ((struct s_14328e500_0 *)(((char *)((void *)v27)) + 40));
                v28 = v28 - 40;
            } while (v28 != 0);
        continue_b15:
            v7 = v7 + 1;
        } while (v7 != v6);
    }
    if (v2 >= v5) {
        return;
    }
    v29 = v2 < (uint64_t)v1 ? (uint64_t)v2 : (uint64_t)v1;
    v30 = v5 + (uint32_t)v29 - *(uint32_u *)local_90;
    do {
        v31 = v29 * 496 + a1->f0x0_64;
        local_70 = v31;
        sub_14227f7f0(((struct s_1400155c0_1 *)(local_88)), &local_70);
        v32 = *(uint32_u *)&local_88[12];
        v33 = *(ptr_u *)local_88;
        v35 = v32 >> 4;
        v34 = v32 & 0xf;
        if (*(uint8_t *)&local_88[16] == 1) {
            v36 = v35 * 656 + (uint64_t)v33 + v34 * 40;
            *(uint64_u *)(v36 + 16) = v31;
            *(uint64_u *)(v36 + 24) = 0;
            *(uint32_u *)(v36 + 32) = 0;
            *(uint64_u *)(v36 + 40) = 0;
            *(uint32_u *)(v36 + 48) = 0;
        }
        v37 = (void *)(v31 + 448);
        local_58 = *(uint128_t *)v37;
        sub_1425e5000(&local_58, ((char *)(v33)) + v35 * 656 + v34 * 40 + 24);
        sub_14227f7f0(((struct s_1400155c0_1 *)(local_88)), &local_70);
        v38 = *(uint32_u *)&local_88[12];
        v39 = *(ptr_u *)local_88;
        v41 = v38 >> 4;
        v40 = v38 & 0xf;
        if (*(uint8_t *)&local_88[16] == 1) {
            v42 = v41 * 656 + (uint64_t)v39 + v40 * 40;
            *(uint64_u *)(v42 + 16) = v31;
            *(uint64_u *)(v42 + 24) = 0;
            *(uint32_u *)(v42 + 32) = 0;
            *(uint64_u *)(v42 + 40) = 0;
            *(uint32_u *)(v42 + 48) = 0;
        }
        local_68 = *(uint128_t *)v37;
        sub_1440ed8a0(&local_68, ((struct s_140123730_33 *)(((char *)(v39)) + v41 * 656 + v40 * 40 + 40)));
        v43 = *(uint16_u *)(v31 + 424);
        if (v43 == 0) goto continue_b25;
        v44 = ((struct s_14328d770_0 *)(*(ptr_u *)(v31 + 416)));
        v45 = (uint64_t)((uint32_t)v43 << 3) * 5;
        do {
            sub_14328d770(v44);
            v44 = ((struct s_14328d770_0 *)(((char *)((void *)v44)) + 40));
            v45 = v45 - 40;
        } while (v45 != 0);
    continue_b25:
        v29 = v29 + 1;
    } while (v29 != v30);
    return;
}

void sub_1422805f0(void)
{
    void *v1, *v11, *v20;
    uint32_t v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_147455e38;
    v2 = *(uint32_u *)&g_147455e30;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 0xbb10 + (uint64_t)v1;
        local_88 = v3;
        v4 = 0;
        v5 = 2512;
        v6 = 2016;
        v7 = 1520;
        v8 = 1024;
        v9 = 528;
        v10 = 32;
        v11 = v1;
        do {
            local_80 = v4;
            local_78 = v5;
            local_70 = v6;
            local_68 = v7;
            local_60 = v8;
            local_58 = v9;
            local_50 = v10;
            v12 = v4;
            v13 = v5;
            v14 = 16;
            v15 = v6;
            v16 = v7;
            v17 = v8;
            v18 = v9;
            v19 = v10;
            do {
                v20 = ((char *)(v1)) + v12;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                    local_48 = v14;
                    ((void (*)(FD_ANYARGS))sub_142273a50)(((char *)(v1)) + v13, 176);
                    sub_142273a50(((struct s_142273a50_0 *)(((char *)(v1)) + v15)));
                    sub_142273a50(((struct s_142273a50_0 *)(((char *)(v1)) + v16)));
                    sub_142273a50(((struct s_142273a50_0 *)(((char *)(v1)) + v17)));
                    sub_142273a50(((struct s_142273a50_0 *)(((char *)(v1)) + v18)));
                    sub_142273a50(((struct s_142273a50_0 *)(((char *)(v1)) + v19)));
                }
                v12 = v12 + 1;
                v13 = v13 + 2992;
                v14 = v14 - 1;
                v15 = v15 + 2992;
                v16 = v16 + 2992;
                v17 = v17 + 2992;
                v18 = v18 + 2992;
                v19 = v19 + 2992;
            } while (v14 != 0);
            v11 = ((char *)(v11)) + 0xbb10;
            local_90 = (uint64_t)v11;
            v4 = v4 + 0xbb10;
            v5 = v5 + 0xbb10;
            v6 = v6 + 0xbb10;
            v7 = v7 + 0xbb10;
            v8 = v8 + 0xbb10;
            v9 = v9 + 0xbb10;
            v10 = v10 + 0xbb10;
        } while ((uint64_t)v11 != v3);
        v1 = *(ptr_u *)&g_147455e38;
    }
    *(uint32_u *)&g_147455e34 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147455e30 = 0;
    *(uint64_u *)&g_147455e38 = 0;
    return;
}

int8_t sub_142280790(struct s_142280790_0 *a1)
{
    void *v1;
    struct s_142280790_32 *v2;
    uint32_t v3;

    sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)(g_1485644e0 + ((int64_t)(int32_t)a1->f0x10_32 << 3)))), a1->f0x28_64);
    v1 = *(ptr_u *)(g_1485644e0 + ((int64_t)(int32_t)a1->f0x10_32 << 3));
    VCALL(v1, 3)(v1, a1->f0x18_64, a1->f0x20_64, a1->f0x28_64);
    v2 = (struct s_142280790_32 *)a1->f0x30_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)v2, 0xffffffff);
        if (v3 == 0x80000001) {
            SetEvent(((void *)(v2->f0x8_64)));
        }
    }
    return 1;
}

int32_t class_14619b760::sub_142280800(uint64_t a2)
{
    if ((uint8_t)sub_14227f340(((struct class_14619b6d0 *)(this)), a2) == 0) {
        return 0;
    }
    return sub_14227f090(this->f0x10_32, ((void *)(this->f0x18_64)), a2);
}

struct s_142280840_0 *sub_142280840(struct s_142280840_0 *a1, struct s_142280840_1 *a2)
{
    uint16_t v1, v2, v3, v4, v13, v14, v15, v16, v25, v26, v27, v28, v37, v38, v39, v40, v49, v50, v51,
        v52, v61, v62, v63, v64, v73, v74, v75, v76, v85, v86, v87, v88, v105, v106, v107, v108, v117,
        v118, v119, v120, v129, v130, v131, v132, v141, v142, v143, v144, v153, v154, v155, v156, v165,
        v166, v167, v168, v177, v178, v179, v180, v189, v190, v191, v192, v201, v202, v203, v204, v213,
        v214, v215, v216, v230, v237;
    uint64_t v5, v6, v7, v8, v11, v12, v17, v18, v19, v20, v23, v24, v29, v30, v31, v32, v35, v36, v41,
        v42, v43, v44, v47, v48, v53, v54, v55, v56, v59, v60, v65, v66, v67, v68, v71, v72, v77, v78,
        v79, v80, v83, v84, v89, v90, v91, v92, v95, v96, v109, v110, v111, v112, v115, v116, v121, v122,
        v123, v124, v127, v128, v133, v134, v135, v136, v139, v140, v145, v146, v147, v148, v151, v152,
        v157, v158, v159, v160, v163, v164, v169, v170, v171, v172, v175, v176, v181, v182, v183, v184,
        v187, v188, v193, v194, v195, v196, v199, v200, v205, v206, v207, v208, v211, v212, v217, v218,
        v219, v220, v223, v224, v232, v233, v235, v239, v240, v242;
    void *v9, *v10, *v21, *v22, *v33, *v34, *v45, *v46, *v57, *v58, *v69, *v70, *v81, *v82, *v93, *v94,
        *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v113, *v114, *v125, *v126, *v137, *v138,
        *v149, *v150, *v161, *v162, *v173, *v174, *v185, *v186, *v197, *v198, *v209, *v210, *v221, *v222,
        *v225, *v226, *v227, *v228, *v229, *v231, *v234, *v236, *v238, *v241;
    v256_t v243;

    if ((void *)a1 == a2) {
        a1->f0x80_32 = a2->f0x80_32;
        a1->f0x98_32 = a2->f0x98_32;
        a1->f0xb0_32 = a2->f0xb0_32;
        a1->f0xc8_32 = a2->f0xc8_32;
    } else {
        v2 = a2->f0x8_16;
        v1 = a1->f0x8_16;
        if (__builtin_expect(!!(v1 == v2 || a1->f0xa_16 == 0), 0)) {
            v3 = v1;
            v4 = v2;
        } else {
            v5 = a1->f0x0_64;
            if (v5 == 0) {
                v3 = v1;
                v4 = v2;
            } else {
                sub_144d9c130(v5);
                v3 = a1->f0x8_16;
                v4 = a2->f0x8_16;
            }
        }
        if (v3 != v4) {
            a1->f0x8_16 = v4;
            a1->f0xa_16 = v4;
            if (v4 == 0) {
                a1->f0x0_64 = 0;
                goto L_b19;
            }
            v6 = (uint32_t)v4 << 3;
            v7 = sub_144d9c140(8, v6);
            v8 = 0;
            do {
                v9 = (void *)(v7 + v8);
                if (v9 != NULL) {
                    *(uint64_u *)v9 = 0;
                }
                v8 = v8 + 8;
            } while (v6 != v8);
            a1->f0x0_64 = v7;
            v4 = a1->f0x8_16;
        } else {
            v7 = a1->f0x0_64;
        }
        if (v4 != 0) {
            v10 = (void *)a2->f0x0_64;
            v11 = (uint32_t)v4 << 3;
            v12 = 0;
            do {
                *(uint64_u *)(v7 + v12) = *(uint64_u *)(((char *)(v10)) + v12);
                v12 = v12 + 8;
            } while (v11 != v12);
        }
    L_b19:
        v14 = a2->f0x18_16;
        v13 = a1->f0x18_16;
        if (__builtin_expect(!!(v13 == v14 || a1->f0x1a_16 == 0), 0)) {
            v15 = v13;
            v16 = v14;
        } else {
            v17 = a1->f0x10_64;
            if (v17 == 0) {
                v15 = v13;
                v16 = v14;
            } else {
                sub_144d9c130(v17);
                v15 = a1->f0x18_16;
                v16 = a2->f0x18_16;
            }
        }
        if (v15 != v16) {
            a1->f0x18_16 = v16;
            a1->f0x1a_16 = v16;
            if (v16 == 0) {
                a1->f0x10_64 = 0;
                goto L_b36;
            }
            v18 = (uint32_t)v16 << 3;
            v19 = sub_144d9c140(8, v18);
            v20 = 0;
            do {
                v21 = (void *)(v19 + v20);
                if (v21 != NULL) {
                    *(uint64_u *)v21 = 0;
                }
                v20 = v20 + 8;
            } while (v18 != v20);
            a1->f0x10_64 = v19;
            v16 = a1->f0x18_16;
        } else {
            v19 = a1->f0x10_64;
        }
        if (v16 != 0) {
            v22 = (void *)a2->f0x10_64;
            v23 = (uint32_t)v16 << 3;
            v24 = 0;
            do {
                *(uint64_u *)(v19 + v24) = *(uint64_u *)(((char *)(v22)) + v24);
                v24 = v24 + 8;
            } while (v23 != v24);
        }
    L_b36:
        v26 = a2->f0x28_16;
        v25 = a1->f0x28_16;
        if (__builtin_expect(!!(v25 == v26 || a1->f0x2a_16 == 0), 0)) {
            v27 = v25;
            v28 = v26;
        } else {
            v29 = a1->f0x20_64;
            if (v29 == 0) {
                v27 = v25;
                v28 = v26;
            } else {
                sub_144d9c130(v29);
                v27 = a1->f0x28_16;
                v28 = a2->f0x28_16;
            }
        }
        if (v27 != v28) {
            a1->f0x28_16 = v28;
            a1->f0x2a_16 = v28;
            if (v28 == 0) {
                a1->f0x20_64 = 0;
                goto L_b53;
            }
            v30 = (uint32_t)v28 << 3;
            v31 = sub_144d9c140(8, v30);
            v32 = 0;
            do {
                v33 = (void *)(v31 + v32);
                if (v33 != NULL) {
                    *(uint64_u *)v33 = 0;
                }
                v32 = v32 + 8;
            } while (v30 != v32);
            a1->f0x20_64 = v31;
            v28 = a1->f0x28_16;
        } else {
            v31 = a1->f0x20_64;
        }
        if (v28 != 0) {
            v34 = (void *)a2->f0x20_64;
            v35 = (uint32_t)v28 << 3;
            v36 = 0;
            do {
                *(uint64_u *)(v31 + v36) = *(uint64_u *)(((char *)(v34)) + v36);
                v36 = v36 + 8;
            } while (v35 != v36);
        }
    L_b53:
        v38 = a2->f0x38_16;
        v37 = a1->f0x38_16;
        if (__builtin_expect(!!(v37 == v38 || a1->f0x3a_16 == 0), 0)) {
            v39 = v37;
            v40 = v38;
        } else {
            v41 = a1->f0x30_64;
            if (v41 == 0) {
                v39 = v37;
                v40 = v38;
            } else {
                sub_144d9c130(v41);
                v39 = a1->f0x38_16;
                v40 = a2->f0x38_16;
            }
        }
        if (v39 != v40) {
            a1->f0x38_16 = v40;
            a1->f0x3a_16 = v40;
            if (v40 == 0) {
                a1->f0x30_64 = 0;
                goto L_b70;
            }
            v42 = (uint32_t)v40 << 3;
            v43 = sub_144d9c140(8, v42);
            v44 = 0;
            do {
                v45 = (void *)(v43 + v44);
                if (v45 != NULL) {
                    *(uint64_u *)v45 = 0;
                }
                v44 = v44 + 8;
            } while (v42 != v44);
            a1->f0x30_64 = v43;
            v40 = a1->f0x38_16;
        } else {
            v43 = a1->f0x30_64;
        }
        if (v40 != 0) {
            v46 = (void *)a2->f0x30_64;
            v47 = (uint32_t)v40 << 3;
            v48 = 0;
            do {
                *(uint64_u *)(v43 + v48) = *(uint64_u *)(((char *)(v46)) + v48);
                v48 = v48 + 8;
            } while (v47 != v48);
        }
    L_b70:
        v50 = a2->f0x48_16;
        v49 = a1->f0x48_16;
        if (__builtin_expect(!!(v49 == v50 || a1->f0x4a_16 == 0), 0)) {
            v51 = v49;
            v52 = v50;
        } else {
            v53 = a1->f0x40_64;
            if (v53 == 0) {
                v51 = v49;
                v52 = v50;
            } else {
                sub_144d9c130(v53);
                v51 = a1->f0x48_16;
                v52 = a2->f0x48_16;
            }
        }
        if (v51 != v52) {
            a1->f0x48_16 = v52;
            a1->f0x4a_16 = v52;
            if (v52 == 0) {
                a1->f0x40_64 = 0;
                goto L_b87;
            }
            v54 = (uint32_t)v52 << 3;
            v55 = sub_144d9c140(8, v54);
            v56 = 0;
            do {
                v57 = (void *)(v55 + v56);
                if (v57 != NULL) {
                    *(uint64_u *)v57 = 0;
                }
                v56 = v56 + 8;
            } while (v54 != v56);
            a1->f0x40_64 = v55;
            v52 = a1->f0x48_16;
        } else {
            v55 = a1->f0x40_64;
        }
        if (v52 != 0) {
            v58 = (void *)a2->f0x40_64;
            v59 = (uint32_t)v52 << 3;
            v60 = 0;
            do {
                *(uint64_u *)(v55 + v60) = *(uint64_u *)(((char *)(v58)) + v60);
                v60 = v60 + 8;
            } while (v59 != v60);
        }
    L_b87:
        v62 = a2->f0x58_16;
        v61 = a1->f0x58_16;
        if (__builtin_expect(!!(v61 == v62 || a1->f0x5a_16 == 0), 0)) {
            v63 = v61;
            v64 = v62;
        } else {
            v65 = a1->f0x50_64;
            if (v65 == 0) {
                v63 = v61;
                v64 = v62;
            } else {
                sub_144d9c130(v65);
                v63 = a1->f0x58_16;
                v64 = a2->f0x58_16;
            }
        }
        if (v63 != v64) {
            a1->f0x58_16 = v64;
            a1->f0x5a_16 = v64;
            if (v64 == 0) {
                a1->f0x50_64 = 0;
                goto L_b104;
            }
            v66 = (uint32_t)v64 << 3;
            v67 = sub_144d9c140(8, v66);
            v68 = 0;
            do {
                v69 = (void *)(v67 + v68);
                if (v69 != NULL) {
                    *(uint64_u *)v69 = 0;
                }
                v68 = v68 + 8;
            } while (v66 != v68);
            a1->f0x50_64 = v67;
            v64 = a1->f0x58_16;
        } else {
            v67 = a1->f0x50_64;
        }
        if (v64 != 0) {
            v70 = (void *)a2->f0x50_64;
            v71 = (uint32_t)v64 << 3;
            v72 = 0;
            do {
                *(uint64_u *)(v67 + v72) = *(uint64_u *)(((char *)(v70)) + v72);
                v72 = v72 + 8;
            } while (v71 != v72);
        }
    L_b104:
        v73 = a1->f0x68_16;
        v74 = a2->f0x68_16;
        if (__builtin_expect(!!(v73 == v74 || a1->f0x6a_16 == 0), 0)) {
            v75 = v73;
            v76 = v74;
        } else {
            v77 = a1->f0x60_64;
            if (v77 == 0) {
                v75 = v73;
                v76 = v74;
            } else {
                sub_144d9c130(v77);
                v75 = a1->f0x68_16;
                v76 = a2->f0x68_16;
            }
        }
        if (v75 != v76) {
            a1->f0x68_16 = v76;
            a1->f0x6a_16 = v76;
            if (v76 == 0) {
                a1->f0x60_64 = 0;
                goto L_b121;
            }
            v78 = (uint32_t)v76 << 3;
            v79 = sub_144d9c140(8, v78);
            v80 = 0;
            do {
                v81 = (void *)(v79 + v80);
                if (v81 != NULL) {
                    *(uint64_u *)v81 = 0;
                }
                v80 = v80 + 8;
            } while (v78 != v80);
            a1->f0x60_64 = v79;
            v76 = a1->f0x68_16;
        } else {
            v79 = a1->f0x60_64;
        }
        if (v76 != 0) {
            v82 = (void *)a2->f0x60_64;
            v83 = (uint32_t)v76 << 3;
            v84 = 0;
            do {
                *(uint64_u *)(v79 + v84) = *(uint64_u *)(((char *)(v82)) + v84);
                v84 = v84 + 8;
            } while (v83 != v84);
        }
    L_b121:
        v85 = a1->f0x78_16;
        v86 = a2->f0x78_16;
        if (__builtin_expect(!!(v85 == v86 || a1->f0x7a_16 == 0), 0)) {
            v87 = v85;
            v88 = v86;
        } else {
            v89 = a1->f0x70_64;
            if (v89 == 0) {
                v87 = v85;
                v88 = v86;
            } else {
                sub_144d9c130(v89);
                v87 = a1->f0x78_16;
                v88 = a2->f0x78_16;
            }
        }
        if (__builtin_expect(!!(v87 != v88), 1)) {
            a1->f0x78_16 = v88;
            a1->f0x7a_16 = v88;
            if (v88 == 0) {
                a1->f0x70_64 = 0;
                goto L_b138;
            }
            v90 = (uint32_t)v88 << 3;
            v91 = sub_144d9c140(8, v90);
            v92 = 0;
            do {
                v93 = (void *)(v91 + v92);
                if (v93 != NULL) {
                    *(uint64_u *)v93 = 0;
                }
                v92 = v92 + 8;
            } while (v90 != v92);
            a1->f0x70_64 = v91;
            v88 = a1->f0x78_16;
        } else {
            v91 = a1->f0x70_64;
        }
        if (v88 != 0) {
            v94 = (void *)a2->f0x70_64;
            v95 = (uint32_t)v88 << 3;
            v96 = 0;
            do {
                *(uint64_u *)(v91 + v96) = *(uint64_u *)(((char *)(v94)) + v96);
                v96 = v96 + 8;
            } while (v95 != v96);
        }
    L_b138:
        v97 = ((char *)((void *)a1)) + 136;
        v98 = ((char *)((void *)a2)) + 136;
        a1->f0x80_32 = a2->f0x80_32;
        sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v97)));
        sub_1422817b0(((struct s_1410c2ea0_0 *)(v97)), ((struct s_1400095e0_32 *)(v98)));
        v99 = ((char *)((void *)a1)) + 160;
        v100 = ((char *)((void *)a2)) + 160;
        a1->f0x98_32 = a2->f0x98_32;
        sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v99)));
        sub_1422817b0(((struct s_1410c2ea0_0 *)(v99)), ((struct s_1400095e0_32 *)(v100)));
        v101 = ((char *)((void *)a1)) + 184;
        v102 = ((char *)((void *)a2)) + 184;
        a1->f0xb0_32 = a2->f0xb0_32;
        sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v101)));
        sub_1422817b0(((struct s_1410c2ea0_0 *)(v101)), ((struct s_1400095e0_32 *)(v102)));
        v103 = ((char *)((void *)a1)) + 208;
        v104 = ((char *)((void *)a2)) + 208;
        a1->f0xc8_32 = a2->f0xc8_32;
        sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v103)));
        sub_1422817b0(((struct s_1410c2ea0_0 *)(v103)), ((struct s_1400095e0_32 *)(v104)));
        v105 = a1->f0xe8_16;
        v106 = a2->f0xe8_16;
        if (__builtin_expect(!!(v105 == v106 || a1->f0xea_16 == 0), 0)) {
            v107 = v105;
            v108 = v106;
        } else {
            v109 = a1->f0xe0_64;
            if (v109 == 0) {
                v107 = v105;
                v108 = v106;
            } else {
                sub_144d9c130(v109);
                v107 = a1->f0xe8_16;
                v108 = a2->f0xe8_16;
            }
        }
        if (v107 != v108) {
            a1->f0xe8_16 = v108;
            a1->f0xea_16 = v108;
            if (v108 == 0) {
                a1->f0xe0_64 = 0;
                goto L_b155;
            }
            v110 = (uint32_t)v108 << 3;
            v111 = sub_144d9c140(8, v110);
            v112 = 0;
            do {
                v113 = (void *)(v111 + v112);
                if (v113 != NULL) {
                    *(uint64_u *)v113 = 0;
                }
                v112 = v112 + 8;
            } while (v110 != v112);
            a1->f0xe0_64 = v111;
            v108 = a1->f0xe8_16;
        } else {
            v111 = a1->f0xe0_64;
        }
        if (v108 != 0) {
            v114 = (void *)a2->f0xe0_64;
            v115 = (uint32_t)v108 << 3;
            v116 = 0;
            do {
                *(uint64_u *)(v111 + v116) = *(uint64_u *)(((char *)(v114)) + v116);
                v116 = v116 + 8;
            } while (v115 != v116);
        }
    L_b155:
        v117 = a1->f0xf8_16;
        v118 = a2->f0xf8_16;
        if (__builtin_expect(!!(v117 == v118 || a1->f0xfa_16 == 0), 0)) {
            v119 = v117;
            v120 = v118;
        } else {
            v121 = a1->f0xf0_64;
            if (v121 == 0) {
                v119 = v117;
                v120 = v118;
            } else {
                sub_144d9c130(v121);
                v119 = a1->f0xf8_16;
                v120 = a2->f0xf8_16;
            }
        }
        if (v119 != v120) {
            a1->f0xf8_16 = v120;
            a1->f0xfa_16 = v120;
            if (v120 == 0) {
                a1->f0xf0_64 = 0;
                goto L_b172;
            }
            v122 = (uint32_t)v120 << 3;
            v123 = sub_144d9c140(8, v122);
            v124 = 0;
            do {
                v125 = (void *)(v123 + v124);
                if (v125 != NULL) {
                    *(uint64_u *)v125 = 0;
                }
                v124 = v124 + 8;
            } while (v122 != v124);
            a1->f0xf0_64 = v123;
            v120 = a1->f0xf8_16;
        } else {
            v123 = a1->f0xf0_64;
        }
        if (v120 != 0) {
            v126 = (void *)a2->f0xf0_64;
            v127 = (uint32_t)v120 << 3;
            v128 = 0;
            do {
                *(uint64_u *)(v123 + v128) = *(uint64_u *)(((char *)(v126)) + v128);
                v128 = v128 + 8;
            } while (v127 != v128);
        }
    L_b172:
        v129 = a1->f0x108_16;
        v130 = a2->f0x108_16;
        if (__builtin_expect(!!(v129 == v130 || a1->f0x10a_16 == 0), 0)) {
            v131 = v129;
            v132 = v130;
        } else {
            v133 = a1->f0x100_64;
            if (v133 == 0) {
                v131 = v129;
                v132 = v130;
            } else {
                sub_144d9c130(v133);
                v131 = a1->f0x108_16;
                v132 = a2->f0x108_16;
            }
        }
        if (v131 != v132) {
            a1->f0x108_16 = v132;
            a1->f0x10a_16 = v132;
            if (v132 == 0) {
                a1->f0x100_64 = 0;
                goto L_b189;
            }
            v134 = (uint32_t)v132 << 3;
            v135 = sub_144d9c140(8, v134);
            v136 = 0;
            do {
                v137 = (void *)(v135 + v136);
                if (v137 != NULL) {
                    *(uint64_u *)v137 = 0;
                }
                v136 = v136 + 8;
            } while (v134 != v136);
            a1->f0x100_64 = v135;
            v132 = a1->f0x108_16;
        } else {
            v135 = a1->f0x100_64;
        }
        if (v132 != 0) {
            v138 = (void *)a2->f0x100_64;
            v139 = (uint32_t)v132 << 3;
            v140 = 0;
            do {
                *(uint64_u *)(v135 + v140) = *(uint64_u *)(((char *)(v138)) + v140);
                v140 = v140 + 8;
            } while (v139 != v140);
        }
    L_b189:
        v141 = a1->f0x118_16;
        v142 = a2->f0x118_16;
        if (__builtin_expect(!!(v141 == v142 || a1->f0x11a_16 == 0), 0)) {
            v143 = v141;
            v144 = v142;
        } else {
            v145 = a1->f0x110_64;
            if (v145 == 0) {
                v143 = v141;
                v144 = v142;
            } else {
                sub_144d9c130(v145);
                v143 = a1->f0x118_16;
                v144 = a2->f0x118_16;
            }
        }
        if (v143 != v144) {
            a1->f0x118_16 = v144;
            a1->f0x11a_16 = v144;
            if (v144 == 0) {
                a1->f0x110_64 = 0;
                goto L_b206;
            }
            v146 = (uint32_t)v144 << 3;
            v147 = sub_144d9c140(8, v146);
            v148 = 0;
            do {
                v149 = (void *)(v147 + v148);
                if (v149 != NULL) {
                    *(uint64_u *)v149 = 0;
                }
                v148 = v148 + 8;
            } while (v146 != v148);
            a1->f0x110_64 = v147;
            v144 = a1->f0x118_16;
        } else {
            v147 = a1->f0x110_64;
        }
        if (v144 != 0) {
            v150 = (void *)a2->f0x110_64;
            v151 = (uint32_t)v144 << 3;
            v152 = 0;
            do {
                *(uint64_u *)(v147 + v152) = *(uint64_u *)(((char *)(v150)) + v152);
                v152 = v152 + 8;
            } while (v151 != v152);
        }
    L_b206:
        v153 = a1->f0x128_16;
        v154 = a2->f0x128_16;
        if (__builtin_expect(!!(v153 == v154 || a1->f0x12a_16 == 0), 0)) {
            v155 = v153;
            v156 = v154;
        } else {
            v157 = a1->f0x120_64;
            if (v157 == 0) {
                v155 = v153;
                v156 = v154;
            } else {
                sub_144d9c130(v157);
                v155 = a1->f0x128_16;
                v156 = a2->f0x128_16;
            }
        }
        if (v155 != v156) {
            a1->f0x128_16 = v156;
            a1->f0x12a_16 = v156;
            if (v156 == 0) {
                a1->f0x120_64 = 0;
                goto L_b223;
            }
            v158 = (uint32_t)v156 << 3;
            v159 = sub_144d9c140(8, v158);
            v160 = 0;
            do {
                v161 = (void *)(v159 + v160);
                if (v161 != NULL) {
                    *(uint64_u *)v161 = 0;
                }
                v160 = v160 + 8;
            } while (v158 != v160);
            a1->f0x120_64 = v159;
            v156 = a1->f0x128_16;
        } else {
            v159 = a1->f0x120_64;
        }
        if (v156 != 0) {
            v162 = (void *)a2->f0x120_64;
            v163 = (uint32_t)v156 << 3;
            v164 = 0;
            do {
                *(uint64_u *)(v159 + v164) = *(uint64_u *)(((char *)(v162)) + v164);
                v164 = v164 + 8;
            } while (v163 != v164);
        }
    L_b223:
        v165 = a1->f0x138_16;
        v166 = a2->f0x138_16;
        if (__builtin_expect(!!(v165 == v166 || a1->f0x13a_16 == 0), 0)) {
            v167 = v165;
            v168 = v166;
        } else {
            v169 = a1->f0x130_64;
            if (v169 == 0) {
                v167 = v165;
                v168 = v166;
            } else {
                sub_144d9c130(v169);
                v167 = a1->f0x138_16;
                v168 = a2->f0x138_16;
            }
        }
        if (v167 != v168) {
            a1->f0x138_16 = v168;
            a1->f0x13a_16 = v168;
            if (v168 == 0) {
                a1->f0x130_64 = 0;
                goto L_b240;
            }
            v170 = (uint32_t)v168 << 3;
            v171 = sub_144d9c140(8, v170);
            v172 = 0;
            do {
                v173 = (void *)(v171 + v172);
                if (v173 != NULL) {
                    *(uint64_u *)v173 = 0;
                }
                v172 = v172 + 8;
            } while (v170 != v172);
            a1->f0x130_64 = v171;
            v168 = a1->f0x138_16;
        } else {
            v171 = a1->f0x130_64;
        }
        if (v168 != 0) {
            v174 = (void *)a2->f0x130_64;
            v175 = (uint32_t)v168 << 3;
            v176 = 0;
            do {
                *(uint64_u *)(v171 + v176) = *(uint64_u *)(((char *)(v174)) + v176);
                v176 = v176 + 8;
            } while (v175 != v176);
        }
    L_b240:
        v177 = a1->f0x148_16;
        v178 = a2->f0x148_16;
        if (__builtin_expect(!!(v177 == v178 || a1->f0x14a_16 == 0), 0)) {
            v179 = v177;
            v180 = v178;
        } else {
            v181 = a1->f0x140_64;
            if (v181 == 0) {
                v179 = v177;
                v180 = v178;
            } else {
                sub_144d9c130(v181);
                v179 = a1->f0x148_16;
                v180 = a2->f0x148_16;
            }
        }
        if (v179 != v180) {
            a1->f0x148_16 = v180;
            a1->f0x14a_16 = v180;
            if (v180 == 0) {
                a1->f0x140_64 = 0;
                goto L_b257;
            }
            v182 = (uint32_t)v180 << 3;
            v183 = sub_144d9c140(8, v182);
            v184 = 0;
            do {
                v185 = (void *)(v183 + v184);
                if (v185 != NULL) {
                    *(uint64_u *)v185 = 0;
                }
                v184 = v184 + 8;
            } while (v182 != v184);
            a1->f0x140_64 = v183;
            v180 = a1->f0x148_16;
        } else {
            v183 = a1->f0x140_64;
        }
        if (v180 != 0) {
            v186 = (void *)a2->f0x140_64;
            v187 = (uint32_t)v180 << 3;
            v188 = 0;
            do {
                *(uint64_u *)(v183 + v188) = *(uint64_u *)(((char *)(v186)) + v188);
                v188 = v188 + 8;
            } while (v187 != v188);
        }
    L_b257:
        v189 = a1->f0x158_16;
        v190 = a2->f0x158_16;
        if (__builtin_expect(!!(v189 == v190 || a1->f0x15a_16 == 0), 0)) {
            v191 = v189;
            v192 = v190;
        } else {
            v193 = a1->f0x150_64;
            if (v193 == 0) {
                v191 = v189;
                v192 = v190;
            } else {
                sub_144d9c130(v193);
                v191 = a1->f0x158_16;
                v192 = a2->f0x158_16;
            }
        }
        if (v191 != v192) {
            a1->f0x158_16 = v192;
            a1->f0x15a_16 = v192;
            if (v192 == 0) {
                a1->f0x150_64 = 0;
                goto L_b274;
            }
            v194 = (uint32_t)v192 << 3;
            v195 = sub_144d9c140(8, v194);
            v196 = 0;
            do {
                v197 = (void *)(v195 + v196);
                if (v197 != NULL) {
                    *(uint64_u *)v197 = 0;
                }
                v196 = v196 + 8;
            } while (v194 != v196);
            a1->f0x150_64 = v195;
            v192 = a1->f0x158_16;
        } else {
            v195 = a1->f0x150_64;
        }
        if (v192 != 0) {
            v198 = (void *)a2->f0x150_64;
            v199 = (uint32_t)v192 << 3;
            v200 = 0;
            do {
                *(uint64_u *)(v195 + v200) = *(uint64_u *)(((char *)(v198)) + v200);
                v200 = v200 + 8;
            } while (v199 != v200);
        }
    L_b274:
        v201 = a1->f0x168_16;
        v202 = a2->f0x168_16;
        if (__builtin_expect(!!(v201 == v202 || a1->f0x16a_16 == 0), 0)) {
            v203 = v201;
            v204 = v202;
        } else {
            v205 = a1->f0x160_64;
            if (v205 == 0) {
                v203 = v201;
                v204 = v202;
            } else {
                sub_144d9c130(v205);
                v203 = a1->f0x168_16;
                v204 = a2->f0x168_16;
            }
        }
        if (v203 != v204) {
            a1->f0x168_16 = v204;
            a1->f0x16a_16 = v204;
            if (v204 == 0) {
                a1->f0x160_64 = 0;
                goto L_b291;
            }
            v206 = (uint32_t)v204 << 4;
            v207 = sub_144d9c140(8, v206);
            v208 = 0;
            do {
                v209 = (void *)(v207 + v208);
                if (v209 != NULL) {
                    *(uint128_u *)v209 = 0;
                }
                v208 = v208 + 16;
            } while (v206 != v208);
            a1->f0x160_64 = v207;
            v204 = a1->f0x168_16;
        } else {
            v207 = a1->f0x160_64;
        }
        if (v204 != 0) {
            v210 = (void *)a2->f0x160_64;
            v211 = (uint32_t)v204 << 4;
            v212 = 0;
            do {
                *(uint128_u *)(v207 + v212) = *(uint128_u *)(((char *)(v210)) + v212);
                v212 = v212 + 16;
            } while (v211 != v212);
        }
    L_b291:
        v213 = a1->f0x178_16;
        v214 = a2->f0x178_16;
        if (__builtin_expect(!!(v213 == v214 || a1->f0x17a_16 == 0), 0)) {
            v215 = v213;
            v216 = v214;
        } else {
            v217 = a1->f0x170_64;
            if (v217 == 0) {
                v215 = v213;
                v216 = v214;
            } else {
                sub_144d9c130(v217);
                v215 = a1->f0x178_16;
                v216 = a2->f0x178_16;
            }
        }
        if (v215 != v216) {
            a1->f0x178_16 = v216;
            a1->f0x17a_16 = v216;
            if (v216 == 0) {
                a1->f0x170_64 = 0;
                goto L_b308;
            }
            v218 = (uint32_t)v216 << 4;
            v219 = sub_144d9c140(8, v218);
            v220 = 0;
            do {
                v221 = (void *)(v219 + v220);
                if (v221 != NULL) {
                    *(uint128_u *)v221 = 0;
                }
                v220 = v220 + 16;
            } while (v218 != v220);
            a1->f0x170_64 = v219;
            v216 = a1->f0x178_16;
        } else {
            v219 = a1->f0x170_64;
        }
        if (v216 != 0) {
            v222 = (void *)a2->f0x170_64;
            v223 = (uint32_t)v216 << 4;
            v224 = 0;
            do {
                *(uint128_u *)(v219 + v224) = *(uint128_u *)(((char *)(v222)) + v224);
                v224 = v224 + 16;
            } while (v223 != v224);
        }
    L_b308:
        v225 = ((char *)((void *)a1)) + 384;
        v226 = ((char *)((void *)a2)) + 384;
        sub_142273df0(((struct s_140003fc0_0 *)(v225)));
        sub_142281a50(((struct s_140003fc0_0 *)(v225)), ((struct s_1400095e0_32 *)(v226)));
        v227 = ((char *)((void *)a1)) + 400;
        v228 = ((char *)((void *)a2)) + 400;
        sub_142273df0(((struct s_140003fc0_0 *)(v227)));
        sub_142281a50(((struct s_140003fc0_0 *)(v227)), ((struct s_1400095e0_32 *)(v228)));
        v229 = ((char *)((void *)a2)) + 416;
        if (a1->f0x1a8_16 != a2->f0x1a8_16) {
            v230 = a1->f0x1aa_16;
            if (v230 != 0) {
                v231 = (void *)a1->f0x1a0_64;
                v232 = (uint64_t)((uint32_t)v230 << 3) * 5;
                v233 = 0;
                do {
                    v234 = ((char *)(v231)) + v233;
                    if (*(uint16_u *)(((char *)(v234)) + 34) == 0) goto continue_b314;
                    v235 = *(uint64_u *)(((char *)(v234)) + 24);
                    if (v235 != 0) {
                        sub_144d9c130(v235);
                    }
                continue_b314:
                    v233 = v233 + 40;
                } while (v232 != v233);
                if (v231 != NULL) {
                    sub_144d9c130(((uint64_t)(v231)));
                }
            }
        }
        sub_142281e20(((struct s_142281e20_0 *)(((char *)((void *)a1)) + 416)), ((struct s_142281e20_1 *)(v229)));
        v236 = ((char *)((void *)a2)) + 432;
        if (a1->f0x1b8_16 != a2->f0x1b8_16) {
            v237 = a1->f0x1ba_16;
            if (v237 != 0) {
                v238 = (void *)a1->f0x1b0_64;
                v239 = (uint64_t)((uint32_t)v237 << 3) * 5;
                v240 = 0;
                do {
                    v241 = ((char *)(v238)) + v240;
                    if (*(uint16_u *)(((char *)(v241)) + 34) == 0) goto continue_b323;
                    v242 = *(uint64_u *)(((char *)(v241)) + 24);
                    if (v242 != 0) {
                        sub_144d9c130(v242);
                    }
                continue_b323:
                    v240 = v240 + 40;
                } while (v239 != v240);
                if (v238 != NULL) {
                    sub_144d9c130(((uint64_t)(v238)));
                }
            }
        }
        sub_142281e20(((struct s_142281e20_0 *)(((char *)((void *)a1)) + 432)), ((struct s_142281e20_1 *)(v236)));
    }
    v243 = *(v256_u *)(((char *)((void *)a2)) + 448);
    *(v256_u *)(((char *)((void *)a1)) + 464) = *(v256_u *)(((char *)((void *)a2)) + 464);
    *(v256_u *)(((char *)((void *)a1)) + 448) = v243;
    return a1;
}

void sub_1422817b0(struct s_1422817b0_0 *a1, struct s_1422817b0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v17, v22, v23, v24, v25, v27, v31;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v20, v28, v29, v32, v37, v38, v39, v43,
        v44;
    void *v15, *v18, *v19, *v21, *v33, *v34, *v35, *v40, *v42;
    uint8_t v26;
    uint128_t v30;
    uint16_t v36, v41;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 400);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = v11 * 400;
        v15 = (void *)a1->f0x8_64;
        v16 = 0;
        do {
            *(uint64_u *)(((char *)(v15)) + v16) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v15)) + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 400;
        } while (v14 != v16);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v17 = 0;
    } else {
        v18 = (void *)a2->f0x8_64;
        do {
            v19 = ((char *)(v18)) + 16;
            v20 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + v20))) goto continue_b27;
                v21 = ((char *)(v19)) + v20 * 24;
                v22 = (uint32_t)*(uint8_t *)v21 * 0x85ebca6b;
                v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                v24 = (v23 >> 16) ^ v23;
                v25 = a1->f0x0_32;
                v26 = (uint8_t)v24 & 0x7f;
                v27 = (v25 - 1) & (v24 >> 7);
                v28 = v25;
                do {
                    v29 = a1->f0x8_64 + (uint64_t)v27 * 400;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                    if (v31 == 0) goto continue_b26;
                    v32 = ctz32(v31);
                    *(uint8_t *)(v29 + v32) = v26;
                    v33 = (void *)(v29 + v32 * 24);
                    *(uint8_t *)(((char *)(v33)) + 16) = *(uint8_t *)v21;
                    v34 = ((char *)(v33)) + 24;
                    *(uint64_u *)v34 = 0;
                    v35 = ((char *)(v33)) + 32;
                    *(uint32_u *)v35 = 0;
                    v36 = *(uint16_u *)(((char *)(v21)) + 16);
                    if (v36 != 0) {
                        *(uint16_u *)v35 = v36;
                        *(uint16_u *)(((char *)(v33)) + 34) = v36;
                        v37 = (uint32_t)v36 << 3;
                        v38 = sub_144d9c140(8, v37);
                        v39 = 0;
                        do {
                            v40 = (void *)(v38 + v39);
                            if (v40 != NULL) {
                                *(uint64_u *)v40 = 0;
                            }
                            v39 = v39 + 8;
                        } while (v37 != v39);
                        *(uint64_u *)v34 = v38;
                        v41 = *(uint16_u *)v35;
                        if (v41 != 0) {
                            v42 = *(ptr_u *)(((char *)(v21)) + 8);
                            v43 = (uint32_t)v41 << 3;
                            v44 = 0;
                            do {
                                *(uint64_u *)(v38 + v44) = *(uint64_u *)(((char *)(v42)) + v44);
                                v44 = v44 + 8;
                            } while (v43 != v44);
                        }
                    }
                    v28 = a1->f0x0_32;
                    v3 = v3 - 1;
                continue_b26:
                    v27 = (v27 + 1) & (uint32_t)(v28 - 1);
                } while ((uint16_t)v31 == 0);
            continue_b27:
                v20 = v20 + 1;
            } while (v20 != 16);
            v18 = ((char *)(v18)) + 400;
        } while (v3 != 0);
        v17 = a2->f0x4_32;
    }
    a1->f0x4_32 = v17;
    return;
}

void sub_142281a50(struct s_142281a50_0 *a1, struct s_142281a50_1 *a2)
{
    uint32_t v1, v2, v3, v4, v17, v23, v24, v28;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v20, v25, v29, v34, v35, v36, v40, v41,
        v45, v46, v47, v51, v52, v56, v57, v58, v62, v63, v67, v68, v69, v73, v74;
    void *v15, *v18, *v19, *v21, *v22, *v26, *v30, *v31, *v32, *v37, *v39, *v42, *v43, *v48, *v50, *v53,
        *v54, *v59, *v61, *v64, *v65, *v70, *v72;
    uint128_t v27;
    uint16_t v33, v38, v44, v49, v55, v60, v66, v71;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 1168);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = v11 * 1168;
        v15 = (void *)a1->f0x8_64;
        v16 = 0;
        do {
            *(uint64_u *)(((char *)(v15)) + v16) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v15)) + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 1168;
        } while (v14 != v16);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v17 = 0;
    } else {
        v18 = (void *)a2->f0x8_64;
        do {
            v19 = ((char *)(v18)) + 16;
            v20 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + v20))) goto continue_b51;
                v21 = (void *)a1->f0x8_64;
                v22 = ((char *)(v19)) + v20 * 72;
                v23 = *(uint32_u *)v22;
                v24 = a1->f0x0_32 - 1;
                v25 = (v23 >> 7) & v24;
                for (;;) {
                    v26 = ((char *)(v21)) + v25 * 1168;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                    if (v28 != 0) break;
                    v25 = ((uint32_t)v25 + 1) & v24;
                }
                v29 = ctz32(v28);
                *(uint8_t *)(((char *)(v26)) + v29) = (uint8_t)v23 & 0x7f;
                v30 = ((char *)(v26)) + v29 * 72;
                *(uint32_u *)(((char *)(v30)) + 16) = *(uint32_u *)v22;
                v31 = ((char *)(v30)) + 24;
                *(uint64_u *)v31 = 0;
                v32 = ((char *)(v30)) + 32;
                *(uint32_u *)v32 = 0;
                v33 = *(uint16_u *)(((char *)(v22)) + 16);
                if (v33 != 0) {
                    *(uint16_u *)v32 = v33;
                    *(uint16_u *)(((char *)(v30)) + 34) = v33;
                    v34 = (uint32_t)v33 << 3;
                    v35 = sub_144d9c140(8, v34);
                    v36 = 0;
                    do {
                        v37 = (void *)(v35 + v36);
                        if (v37 != NULL) {
                            *(uint64_u *)v37 = 0;
                        }
                        v36 = v36 + 8;
                    } while (v34 != v36);
                    *(uint64_u *)v31 = v35;
                    v38 = *(uint16_u *)v32;
                    if (v38 != 0) {
                        v39 = *(ptr_u *)(((char *)(v22)) + 8);
                        v40 = (uint32_t)v38 << 3;
                        v41 = 0;
                        do {
                            *(uint64_u *)(v35 + v41) = *(uint64_u *)(((char *)(v39)) + v41);
                            v41 = v41 + 8;
                        } while (v40 != v41);
                    }
                }
                v42 = ((char *)(v30)) + 40;
                *(uint64_u *)v42 = 0;
                v43 = ((char *)(v30)) + 48;
                *(uint32_u *)v43 = 0;
                v44 = *(uint16_u *)(((char *)(v22)) + 32);
                if (v44 != 0) {
                    *(uint16_u *)v43 = v44;
                    *(uint16_u *)(((char *)(v30)) + 50) = v44;
                    v45 = (uint32_t)v44 << 3;
                    v46 = sub_144d9c140(8, v45);
                    v47 = 0;
                    do {
                        v48 = (void *)(v46 + v47);
                        if (v48 != NULL) {
                            *(uint64_u *)v48 = 0;
                        }
                        v47 = v47 + 8;
                    } while (v45 != v47);
                    *(uint64_u *)v42 = v46;
                    v49 = *(uint16_u *)v43;
                    if (v49 != 0) {
                        v50 = *(ptr_u *)(((char *)(v22)) + 24);
                        v51 = (uint32_t)v49 << 3;
                        v52 = 0;
                        do {
                            *(uint64_u *)(v46 + v52) = *(uint64_u *)(((char *)(v50)) + v52);
                            v52 = v52 + 8;
                        } while (v51 != v52);
                    }
                }
                v53 = ((char *)(v30)) + 56;
                *(uint64_u *)v53 = 0;
                v54 = ((char *)(v30)) + 64;
                *(uint32_u *)v54 = 0;
                v55 = *(uint16_u *)(((char *)(v22)) + 48);
                if (v55 != 0) {
                    *(uint16_u *)v54 = v55;
                    *(uint16_u *)(((char *)(v30)) + 66) = v55;
                    v56 = (uint32_t)v55 << 3;
                    v57 = sub_144d9c140(8, v56);
                    v58 = 0;
                    do {
                        v59 = (void *)(v57 + v58);
                        if (v59 != NULL) {
                            *(uint64_u *)v59 = 0;
                        }
                        v58 = v58 + 8;
                    } while (v56 != v58);
                    *(uint64_u *)v53 = v57;
                    v60 = *(uint16_u *)v54;
                    if (v60 != 0) {
                        v61 = *(ptr_u *)(((char *)(v22)) + 40);
                        v62 = (uint32_t)v60 << 3;
                        v63 = 0;
                        do {
                            *(uint64_u *)(v57 + v63) = *(uint64_u *)(((char *)(v61)) + v63);
                            v63 = v63 + 8;
                        } while (v62 != v63);
                    }
                }
                v64 = ((char *)(v30)) + 72;
                *(uint64_u *)v64 = 0;
                v65 = ((char *)(v30)) + 80;
                *(uint32_u *)v65 = 0;
                v66 = *(uint16_u *)(((char *)(v22)) + 64);
                if (v66 != 0) {
                    *(uint16_u *)v65 = v66;
                    *(uint16_u *)(((char *)(v30)) + 82) = v66;
                    v67 = (uint32_t)v66 << 3;
                    v68 = sub_144d9c140(8, v67);
                    v69 = 0;
                    do {
                        v70 = (void *)(v68 + v69);
                        if (v70 != NULL) {
                            *(uint64_u *)v70 = 0;
                        }
                        v69 = v69 + 8;
                    } while (v67 != v69);
                    *(uint64_u *)v64 = v68;
                    v71 = *(uint16_u *)v65;
                    if (v71 != 0) {
                        v72 = *(ptr_u *)(((char *)(v22)) + 56);
                        v73 = (uint32_t)v71 << 3;
                        v74 = 0;
                        do {
                            *(uint64_u *)(v68 + v74) = *(uint64_u *)(((char *)(v72)) + v74);
                            v74 = v74 + 8;
                        } while (v73 != v74);
                    }
                }
                v3 = v3 - 1;
            continue_b51:
                v20 = v20 + 1;
            } while (v20 != 16);
            v18 = ((char *)(v18)) + 1168;
        } while (v3 != 0);
        v17 = a2->f0x4_32;
    }
    a1->f0x4_32 = v17;
    return;
}

void sub_142281e20(struct s_142281e20_0 *a1, struct s_142281e20_1 *a2)
{
    uint16_t v1, v2, v7, v10, v11, v12, v13;
    uint64_t v3, v5, v14, v15, v17, v18;
    struct s_142281e20_32 *v4;
    void *v6, *v9, *v16;
    struct s_142281e20_33 *v8;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = (uint64_t)((uint32_t)v2 << 3) * 5;
        v4 = (struct s_142281e20_32 *)sub_144d9c140(8, v3);
        v5 = 0;
        do {
            v6 = ((char *)((void *)v4)) + v5;
            if (v6 != NULL) {
                *(uint64_u *)v6 = 0;
                *(uint16_u *)(((char *)(v6)) + 8) = 0;
                *(uint8_t *)(((char *)(v6)) + 12) = 255;
                *(uint32_u *)(((char *)(v6)) + 16) = 0;
                *(uint64_u *)(((char *)(v6)) + 24) = 0;
                *(uint32_u *)(((char *)(v6)) + 32) = 0;
            }
            v5 = v5 + 40;
        } while (v3 != v5);
        a1->f0x0_64 = (uint64_t)v4;
        v7 = a1->f0x8_16;
    } else {
        v7 = v1;
        v4 = (struct s_142281e20_32 *)a1->f0x0_64;
    }
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_142281e20_33 *)a2->f0x0_64;
    v9 = ((char *)((void *)v8)) + (uint64_t)v7 * 40;
    do {
        *(uint128_u *)v4 = *(uint128_u *)v8;
        v4->f0x10_32 = v8->f0x10_32;
        if ((void *)v4 == v8) goto continue_b19;
        v11 = v8->f0x20_16;
        v10 = v4->f0x20_16;
        if (__builtin_expect(!!(v10 == v11 || v4->f0x22_16 == 0), 0)) {
            v12 = v10;
            v13 = v11;
        } else {
            v14 = v4->f0x18_64;
            if (__builtin_expect(!!(v14 == 0), 1)) {
                v12 = v10;
                v13 = v11;
            } else {
                sub_144d9c130(v14);
                v12 = v4->f0x20_16;
                v13 = v8->f0x20_16;
            }
        }
        if (__builtin_expect(!!(v12 == v13), 0)) {
            v15 = v4->f0x18_64;
        } else {
            v4->f0x20_16 = v13;
            v4->f0x22_16 = v13;
            if (__builtin_expect(!!(v13 == 0), 0)) {
                v4->f0x18_64 = 0;
                goto continue_b19;
            }
            v15 = sub_144d9c140(4, (uint32_t)v13 << 2);
            v4->f0x18_64 = v15;
            v13 = v4->f0x20_16;
        }
        if (v13 == 0) goto continue_b19;
        v16 = (void *)v8->f0x18_64;
        v17 = (uint32_t)v13 << 2;
        v18 = 0;
        do {
            *(uint32_u *)(v15 + v18) = *(uint32_u *)(((char *)(v16)) + v18);
            v18 = v18 + 4;
        } while (v17 != v18);
    continue_b19:
        v8 = ((struct s_1400ff2c0_1 *)(((char *)((void *)v8)) + 40));
        v4 = ((struct s_142281e20_32 *)(((char *)((void *)v4)) + 40));
    } while (v8 != v9);
    return;
}

struct s_142281f90_0 *sub_142281f90(struct s_142281f90_0 *a1, struct s_142281f90_1 *a2)
{
    uint16_t v1, v6, v10, v15, v19, v24, v28, v33, v37, v42, v46, v51, v55, v60, v64, v69, v77, v82, v86,
        v91, v95, v100, v104, v109, v113, v118, v122, v127, v131, v136, v140, v145, v149, v154, v158,
        v163;
    uint64_t v2, v3, v4, v8, v9, v11, v12, v13, v17, v18, v20, v21, v22, v26, v27, v29, v30, v31, v35,
        v36, v38, v39, v40, v44, v45, v47, v48, v49, v53, v54, v56, v57, v58, v62, v63, v65, v66, v67,
        v71, v72, v78, v79, v80, v84, v85, v87, v88, v89, v93, v94, v96, v97, v98, v102, v103, v105, v106,
        v107, v111, v112, v114, v115, v116, v120, v121, v123, v124, v125, v129, v130, v132, v133, v134,
        v138, v139, v141, v142, v143, v147, v148, v150, v151, v152, v156, v157, v159, v160, v161, v165,
        v166;
    void *v5, *v7, *v14, *v16, *v23, *v25, *v32, *v34, *v41, *v43, *v50, *v52, *v59, *v61, *v68, *v70,
        *v73, *v74, *v75, *v76, *v81, *v83, *v90, *v92, *v99, *v101, *v108, *v110, *v117, *v119, *v126,
        *v128, *v135, *v137, *v144, *v146, *v153, *v155, *v162, *v164, *v167, *v168;
    v256_t v169;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v1 = a2->f0x8_16;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        a1->f0x8_16 = v1;
        a1->f0xa_16 = v1;
        v2 = (uint32_t)v1 << 3;
        v3 = sub_144d9c140(8, v2);
        v4 = 0;
        do {
            v5 = (void *)(v3 + v4);
            if (v5 != NULL) {
                *(uint64_u *)v5 = 0;
            }
            v4 = v4 + 8;
        } while (v2 != v4);
        a1->f0x0_64 = v3;
        v6 = a1->f0x8_16;
        if (v6 != 0) {
            v7 = (void *)a2->f0x0_64;
            v8 = (uint32_t)v6 << 3;
            v9 = 0;
            do {
                *(uint64_u *)(v3 + v9) = *(uint64_u *)(((char *)(v7)) + v9);
                v9 = v9 + 8;
            } while (v8 != v9);
        }
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    v10 = a2->f0x18_16;
    if (v10 != 0) {
        a1->f0x18_16 = v10;
        a1->f0x1a_16 = v10;
        v11 = (uint32_t)v10 << 3;
        v12 = sub_144d9c140(8, v11);
        v13 = 0;
        do {
            v14 = (void *)(v12 + v13);
            if (v14 != NULL) {
                *(uint64_u *)v14 = 0;
            }
            v13 = v13 + 8;
        } while (v11 != v13);
        a1->f0x10_64 = v12;
        v15 = a1->f0x18_16;
        if (v15 != 0) {
            v16 = (void *)a2->f0x10_64;
            v17 = (uint32_t)v15 << 3;
            v18 = 0;
            do {
                *(uint64_u *)(v12 + v18) = *(uint64_u *)(((char *)(v16)) + v18);
                v18 = v18 + 8;
            } while (v17 != v18);
        }
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    v19 = a2->f0x28_16;
    if (v19 != 0) {
        a1->f0x28_16 = v19;
        a1->f0x2a_16 = v19;
        v20 = (uint32_t)v19 << 3;
        v21 = sub_144d9c140(8, v20);
        v22 = 0;
        do {
            v23 = (void *)(v21 + v22);
            if (v23 != NULL) {
                *(uint64_u *)v23 = 0;
            }
            v22 = v22 + 8;
        } while (v20 != v22);
        a1->f0x20_64 = v21;
        v24 = a1->f0x28_16;
        if (v24 != 0) {
            v25 = (void *)a2->f0x20_64;
            v26 = (uint32_t)v24 << 3;
            v27 = 0;
            do {
                *(uint64_u *)(v21 + v27) = *(uint64_u *)(((char *)(v25)) + v27);
                v27 = v27 + 8;
            } while (v26 != v27);
        }
    }
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    v28 = a2->f0x38_16;
    if (v28 != 0) {
        a1->f0x38_16 = v28;
        a1->f0x3a_16 = v28;
        v29 = (uint32_t)v28 << 3;
        v30 = sub_144d9c140(8, v29);
        v31 = 0;
        do {
            v32 = (void *)(v30 + v31);
            if (v32 != NULL) {
                *(uint64_u *)v32 = 0;
            }
            v31 = v31 + 8;
        } while (v29 != v31);
        a1->f0x30_64 = v30;
        v33 = a1->f0x38_16;
        if (v33 != 0) {
            v34 = (void *)a2->f0x30_64;
            v35 = (uint32_t)v33 << 3;
            v36 = 0;
            do {
                *(uint64_u *)(v30 + v36) = *(uint64_u *)(((char *)(v34)) + v36);
                v36 = v36 + 8;
            } while (v35 != v36);
        }
    }
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    v37 = a2->f0x48_16;
    if (v37 != 0) {
        a1->f0x48_16 = v37;
        a1->f0x4a_16 = v37;
        v38 = (uint32_t)v37 << 3;
        v39 = sub_144d9c140(8, v38);
        v40 = 0;
        do {
            v41 = (void *)(v39 + v40);
            if (v41 != NULL) {
                *(uint64_u *)v41 = 0;
            }
            v40 = v40 + 8;
        } while (v38 != v40);
        a1->f0x40_64 = v39;
        v42 = a1->f0x48_16;
        if (v42 != 0) {
            v43 = (void *)a2->f0x40_64;
            v44 = (uint32_t)v42 << 3;
            v45 = 0;
            do {
                *(uint64_u *)(v39 + v45) = *(uint64_u *)(((char *)(v43)) + v45);
                v45 = v45 + 8;
            } while (v44 != v45);
        }
    }
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    v46 = a2->f0x58_16;
    if (v46 != 0) {
        a1->f0x58_16 = v46;
        a1->f0x5a_16 = v46;
        v47 = (uint32_t)v46 << 3;
        v48 = sub_144d9c140(8, v47);
        v49 = 0;
        do {
            v50 = (void *)(v48 + v49);
            if (v50 != NULL) {
                *(uint64_u *)v50 = 0;
            }
            v49 = v49 + 8;
        } while (v47 != v49);
        a1->f0x50_64 = v48;
        v51 = a1->f0x58_16;
        if (v51 != 0) {
            v52 = (void *)a2->f0x50_64;
            v53 = (uint32_t)v51 << 3;
            v54 = 0;
            do {
                *(uint64_u *)(v48 + v54) = *(uint64_u *)(((char *)(v52)) + v54);
                v54 = v54 + 8;
            } while (v53 != v54);
        }
    }
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    v55 = a2->f0x68_16;
    if (v55 != 0) {
        a1->f0x68_16 = v55;
        a1->f0x6a_16 = v55;
        v56 = (uint32_t)v55 << 3;
        v57 = sub_144d9c140(8, v56);
        v58 = 0;
        do {
            v59 = (void *)(v57 + v58);
            if (v59 != NULL) {
                *(uint64_u *)v59 = 0;
            }
            v58 = v58 + 8;
        } while (v56 != v58);
        a1->f0x60_64 = v57;
        v60 = a1->f0x68_16;
        if (v60 != 0) {
            v61 = (void *)a2->f0x60_64;
            v62 = (uint32_t)v60 << 3;
            v63 = 0;
            do {
                *(uint64_u *)(v57 + v63) = *(uint64_u *)(((char *)(v61)) + v63);
                v63 = v63 + 8;
            } while (v62 != v63);
        }
    }
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    v64 = a2->f0x78_16;
    if (v64 != 0) {
        a1->f0x78_16 = v64;
        a1->f0x7a_16 = v64;
        v65 = (uint32_t)v64 << 3;
        v66 = sub_144d9c140(8, v65);
        v67 = 0;
        do {
            v68 = (void *)(v66 + v67);
            if (v68 != NULL) {
                *(uint64_u *)v68 = 0;
            }
            v67 = v67 + 8;
        } while (v65 != v67);
        a1->f0x70_64 = v66;
        v69 = a1->f0x78_16;
        if (v69 != 0) {
            v70 = (void *)a2->f0x70_64;
            v71 = (uint32_t)v69 << 3;
            v72 = 0;
            do {
                *(uint64_u *)(v66 + v72) = *(uint64_u *)(((char *)(v70)) + v72);
                v72 = v72 + 8;
            } while (v71 != v72);
        }
    }
    v73 = ((char *)((void *)a1)) + 136;
    a1->f0x80_32 = a2->f0x80_32;
    *(uint128_u *)v73 = 0;
    sub_1422817b0(((struct s_1410c2ea0_0 *)(v73)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 136)));
    v74 = ((char *)((void *)a1)) + 160;
    a1->f0x98_32 = a2->f0x98_32;
    *(uint128_t *)v74 = 0;
    sub_1422817b0(((struct s_1410c2ea0_0 *)(v74)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 160)));
    v75 = ((char *)((void *)a1)) + 184;
    a1->f0xb0_32 = a2->f0xb0_32;
    *(uint128_u *)v75 = 0;
    sub_1422817b0(((struct s_1410c2ea0_0 *)(v75)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 184)));
    v76 = ((char *)((void *)a1)) + 208;
    a1->f0xc8_32 = a2->f0xc8_32;
    *(uint128_t *)v76 = 0;
    sub_1422817b0(((struct s_1410c2ea0_0 *)(v76)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 208)));
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    v77 = a2->f0xe8_16;
    if (v77 != 0) {
        a1->f0xe8_16 = v77;
        a1->f0xea_16 = v77;
        v78 = (uint32_t)v77 << 3;
        v79 = sub_144d9c140(8, v78);
        v80 = 0;
        do {
            v81 = (void *)(v79 + v80);
            if (v81 != NULL) {
                *(uint64_u *)v81 = 0;
            }
            v80 = v80 + 8;
        } while (v78 != v80);
        a1->f0xe0_64 = v79;
        v82 = a1->f0xe8_16;
        if (v82 != 0) {
            v83 = (void *)a2->f0xe0_64;
            v84 = (uint32_t)v82 << 3;
            v85 = 0;
            do {
                *(uint64_u *)(v79 + v85) = *(uint64_u *)(((char *)(v83)) + v85);
                v85 = v85 + 8;
            } while (v84 != v85);
        }
    }
    a1->f0xf0_64 = 0;
    a1->f0xf8_32 = 0;
    v86 = a2->f0xf8_16;
    if (v86 != 0) {
        a1->f0xf8_16 = v86;
        a1->f0xfa_16 = v86;
        v87 = (uint32_t)v86 << 3;
        v88 = sub_144d9c140(8, v87);
        v89 = 0;
        do {
            v90 = (void *)(v88 + v89);
            if (v90 != NULL) {
                *(uint64_u *)v90 = 0;
            }
            v89 = v89 + 8;
        } while (v87 != v89);
        a1->f0xf0_64 = v88;
        v91 = a1->f0xf8_16;
        if (v91 != 0) {
            v92 = (void *)a2->f0xf0_64;
            v93 = (uint32_t)v91 << 3;
            v94 = 0;
            do {
                *(uint64_u *)(v88 + v94) = *(uint64_u *)(((char *)(v92)) + v94);
                v94 = v94 + 8;
            } while (v93 != v94);
        }
    }
    a1->f0x100_64 = 0;
    a1->f0x108_32 = 0;
    v95 = a2->f0x108_16;
    if (v95 != 0) {
        a1->f0x108_16 = v95;
        a1->f0x10a_16 = v95;
        v96 = (uint32_t)v95 << 3;
        v97 = sub_144d9c140(8, v96);
        v98 = 0;
        do {
            v99 = (void *)(v97 + v98);
            if (v99 != NULL) {
                *(uint64_u *)v99 = 0;
            }
            v98 = v98 + 8;
        } while (v96 != v98);
        a1->f0x100_64 = v97;
        v100 = a1->f0x108_16;
        if (v100 != 0) {
            v101 = (void *)a2->f0x100_64;
            v102 = (uint32_t)v100 << 3;
            v103 = 0;
            do {
                *(uint64_u *)(v97 + v103) = *(uint64_u *)(((char *)(v101)) + v103);
                v103 = v103 + 8;
            } while (v102 != v103);
        }
    }
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    v104 = a2->f0x118_16;
    if (v104 != 0) {
        a1->f0x118_16 = v104;
        a1->f0x11a_16 = v104;
        v105 = (uint32_t)v104 << 3;
        v106 = sub_144d9c140(8, v105);
        v107 = 0;
        do {
            v108 = (void *)(v106 + v107);
            if (v108 != NULL) {
                *(uint64_u *)v108 = 0;
            }
            v107 = v107 + 8;
        } while (v105 != v107);
        a1->f0x110_64 = v106;
        v109 = a1->f0x118_16;
        if (v109 != 0) {
            v110 = (void *)a2->f0x110_64;
            v111 = (uint32_t)v109 << 3;
            v112 = 0;
            do {
                *(uint64_u *)(v106 + v112) = *(uint64_u *)(((char *)(v110)) + v112);
                v112 = v112 + 8;
            } while (v111 != v112);
        }
    }
    a1->f0x120_64 = 0;
    a1->f0x128_32 = 0;
    v113 = a2->f0x128_16;
    if (v113 != 0) {
        a1->f0x128_16 = v113;
        a1->f0x12a_16 = v113;
        v114 = (uint32_t)v113 << 3;
        v115 = sub_144d9c140(8, v114);
        v116 = 0;
        do {
            v117 = (void *)(v115 + v116);
            if (v117 != NULL) {
                *(uint64_u *)v117 = 0;
            }
            v116 = v116 + 8;
        } while (v114 != v116);
        a1->f0x120_64 = v115;
        v118 = a1->f0x128_16;
        if (v118 != 0) {
            v119 = (void *)a2->f0x120_64;
            v120 = (uint32_t)v118 << 3;
            v121 = 0;
            do {
                *(uint64_u *)(v115 + v121) = *(uint64_u *)(((char *)(v119)) + v121);
                v121 = v121 + 8;
            } while (v120 != v121);
        }
    }
    a1->f0x130_64 = 0;
    a1->f0x138_32 = 0;
    v122 = a2->f0x138_16;
    if (v122 != 0) {
        a1->f0x138_16 = v122;
        a1->f0x13a_16 = v122;
        v123 = (uint32_t)v122 << 3;
        v124 = sub_144d9c140(8, v123);
        v125 = 0;
        do {
            v126 = (void *)(v124 + v125);
            if (v126 != NULL) {
                *(uint64_u *)v126 = 0;
            }
            v125 = v125 + 8;
        } while (v123 != v125);
        a1->f0x130_64 = v124;
        v127 = a1->f0x138_16;
        if (v127 != 0) {
            v128 = (void *)a2->f0x130_64;
            v129 = (uint32_t)v127 << 3;
            v130 = 0;
            do {
                *(uint64_u *)(v124 + v130) = *(uint64_u *)(((char *)(v128)) + v130);
                v130 = v130 + 8;
            } while (v129 != v130);
        }
    }
    a1->f0x140_64 = 0;
    a1->f0x148_32 = 0;
    v131 = a2->f0x148_16;
    if (v131 != 0) {
        a1->f0x148_16 = v131;
        a1->f0x14a_16 = v131;
        v132 = (uint32_t)v131 << 3;
        v133 = sub_144d9c140(8, v132);
        v134 = 0;
        do {
            v135 = (void *)(v133 + v134);
            if (v135 != NULL) {
                *(uint64_u *)v135 = 0;
            }
            v134 = v134 + 8;
        } while (v132 != v134);
        a1->f0x140_64 = v133;
        v136 = a1->f0x148_16;
        if (v136 != 0) {
            v137 = (void *)a2->f0x140_64;
            v138 = (uint32_t)v136 << 3;
            v139 = 0;
            do {
                *(uint64_u *)(v133 + v139) = *(uint64_u *)(((char *)(v137)) + v139);
                v139 = v139 + 8;
            } while (v138 != v139);
        }
    }
    a1->f0x150_64 = 0;
    a1->f0x158_32 = 0;
    v140 = a2->f0x158_16;
    if (v140 != 0) {
        a1->f0x158_16 = v140;
        a1->f0x15a_16 = v140;
        v141 = (uint32_t)v140 << 3;
        v142 = sub_144d9c140(8, v141);
        v143 = 0;
        do {
            v144 = (void *)(v142 + v143);
            if (v144 != NULL) {
                *(uint64_u *)v144 = 0;
            }
            v143 = v143 + 8;
        } while (v141 != v143);
        a1->f0x150_64 = v142;
        v145 = a1->f0x158_16;
        if (v145 != 0) {
            v146 = (void *)a2->f0x150_64;
            v147 = (uint32_t)v145 << 3;
            v148 = 0;
            do {
                *(uint64_u *)(v142 + v148) = *(uint64_u *)(((char *)(v146)) + v148);
                v148 = v148 + 8;
            } while (v147 != v148);
        }
    }
    a1->f0x160_64 = 0;
    a1->f0x168_32 = 0;
    v149 = a2->f0x168_16;
    if (v149 != 0) {
        a1->f0x168_16 = v149;
        a1->f0x16a_16 = v149;
        v150 = (uint32_t)v149 << 4;
        v151 = sub_144d9c140(8, v150);
        v152 = 0;
        do {
            v153 = (void *)(v151 + v152);
            if (v153 != NULL) {
                *(uint128_u *)v153 = 0;
            }
            v152 = v152 + 16;
        } while (v150 != v152);
        a1->f0x160_64 = v151;
        v154 = a1->f0x168_16;
        if (v154 != 0) {
            v155 = (void *)a2->f0x160_64;
            v156 = (uint32_t)v154 << 4;
            v157 = 0;
            do {
                *(uint128_u *)(v151 + v157) = *(uint128_u *)(((char *)(v155)) + v157);
                v157 = v157 + 16;
            } while (v156 != v157);
        }
    }
    a1->f0x170_64 = 0;
    a1->f0x178_32 = 0;
    v158 = a2->f0x178_16;
    if (v158 != 0) {
        a1->f0x178_16 = v158;
        a1->f0x17a_16 = v158;
        v159 = (uint32_t)v158 << 4;
        v160 = sub_144d9c140(8, v159);
        v161 = 0;
        do {
            v162 = (void *)(v160 + v161);
            if (v162 != NULL) {
                *(uint128_u *)v162 = 0;
            }
            v161 = v161 + 16;
        } while (v159 != v161);
        a1->f0x170_64 = v160;
        v163 = a1->f0x178_16;
        if (v163 != 0) {
            v164 = (void *)a2->f0x170_64;
            v165 = (uint32_t)v163 << 4;
            v166 = 0;
            do {
                *(uint128_u *)(v160 + v166) = *(uint128_u *)(((char *)(v164)) + v166);
                v166 = v166 + 16;
            } while (v165 != v166);
        }
    }
    v167 = ((char *)((void *)a1)) + 384;
    *(uint128_t *)v167 = 0;
    sub_142281a50(((struct s_140003fc0_0 *)(v167)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 384)));
    v168 = ((char *)((void *)a1)) + 400;
    *(uint128_t *)v168 = 0;
    sub_142281a50(((struct s_140003fc0_0 *)(v168)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 400)));
    a1->f0x1a0_64 = 0;
    a1->f0x1a8_32 = 0;
    sub_142281e20(((struct s_142281e20_0 *)(((char *)((void *)a1)) + 416)), ((struct s_142281e20_1 *)(((char *)((void *)a2)) + 416)));
    a1->f0x1b0_64 = 0;
    a1->f0x1b8_32 = 0;
    sub_142281e20(((struct s_142281e20_0 *)(((char *)((void *)a1)) + 432)), ((struct s_142281e20_1 *)(((char *)((void *)a2)) + 432)));
    v169 = *(v256_u *)(((char *)((void *)a2)) + 448);
    *(v256_u *)(((char *)((void *)a1)) + 464) = *(v256_u *)(((char *)((void *)a2)) + 464);
    *(v256_u *)(((char *)((void *)a1)) + 448) = v169;
    return a1;
}

void sub_1422829f0(struct s_1422829f0_0 *a1)
{
    struct s_1422829f0_32 *v1;
    uint16_t v2, v4;
    uint64_t v3, v11;
    void *v5, *v6, *v7, *v8, *v10;
    uint32_t v9, v12;

    v1 = (struct s_1422829f0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x10_64;
        v6 = (void *)(a1->f0x38_64 + ((v3 << 7) + (v3 << 2)));
        *(uint8_t *)(((char *)(v6)) + 127) = 0;
        v7 = ((char *)(v5)) + (v3 << 5);
        v8 = ((char *)(v7)) + 8;
        v9 = *(uint16_u *)v8;
        v10 = ((char *)(v6)) + 92;
        if (*(uint32_u *)v10 >= v9 || *(uint8_t *)(((char *)(v6)) + 12) == 3) goto continue_b8;
        do {
            sub_14227e960(((struct s_140032130_34 *)(v7)), v6, 1);
            sub_14227ec90(((void *)(*(uint64_u *)v7)), *(uint16_u *)v8, v6, 1);
            v11 = (uint64_t)*(uint32_u *)v10 * 496 + *(uint64_u *)v7;
            ((struct class_14619b760 *)(*(uint64_u *)&g_1485644e0))->sub_14227f0b0(v11);
            ((struct class_14619b760 *)(*(uint64_u *)&g_1485644e8))->sub_14227f0b0(v11);
            ((struct class_14619b760 *)(*(uint64_u *)&g_1485644f0))->sub_14227f0b0(v11);
            ((struct class_14619b760 *)(*(uint64_u *)&g_1485644f8))->sub_14227f0b0(v11);
            ((struct class_14619b760 *)(*(uint64_u *)&g_148564500))->sub_14227f0b0(v11);
            ((struct class_14619b760 *)(*(uint64_u *)&g_148564508))->sub_14227f0b0(v11);
            v12 = *(uint32_u *)v10 + 1;
            *(uint32_u *)v10 = v12;
        } while (v12 < v9);
        v4 = v1->f0x18_16;
    continue_b8:
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}

uint64_t sub_142282b20(uint64_t a1)
{
    uint32_t v1, v2, v3, v5, v6, v9;
    uint8_t v4;
    uint64_t v7, v8;

    v1 = *(uint32_u *)&g_14ab44324;
    if (((uint8_t)v1 & 0xc0) != 0 || (v1 >> 8) & 1) {
        v2 = 0xffffffff;
        v3 = ~(((v1 >> 2) & 0x400) | ((v1 >> 3) & 0x200));
        v4 = 1;
    } else {
        v2 = 0xfffffbff;
        v3 = ((v1 >> 2) & 0x400) ^ 0xfffffdff;
        v4 = 0;
    }
    v5 = v2 & v1 & v3;
    v6 = (v5 >> 10) & 1;
    *(uint32_u *)&g_14ab44324 = v5;
    if (__builtin_expect(!!((((uint32_t)a1 >> 10) & 1) != v6), 0)) {
        v7 = v6 != 0 ? (uint64_t)sub_142282cb0 : 0;
        ((void (*)(FD_ANYARGS))sub_145b93b90)(1, v6 == 0 ? (uint64_t)sub_14523a6d0 : (uint64_t)sub_142282c30,   &v8);
        v9 = *(uint32_u *)&g_14ab44324;
        *(uint64_u *)&g_1476d5418 = v7;
        a1 = (uint32_t)a1;
    } else {
        v9 = v5;
        v8 = v6;
    }
    if ((((uint32_t)a1 ^ v9) >> 9) & 1) {
        *(uint8_t *)&g_149df79a8 = (uint8_t)(v9 >> 9) & 1;
    }
    if (v4 == *(uint8_t *)&g_14764a9f9) {
        return   v8;
    }
    sub_142596760(v4);
    if (v4 == 0) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14266a7f0)()));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14266a7d0)()));
}
