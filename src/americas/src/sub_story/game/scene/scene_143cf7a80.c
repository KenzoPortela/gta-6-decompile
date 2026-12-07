#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cf7a80.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/scene/scene_141345e30.h"
#include "americas/src/sub_story/game/task/ai_14178fac0.h"
#include "americas/src/sub_story/game/audio/audio_141a44110.h"
#include "americas/src/sub_story/game/scene/UTILITY.h"
#include "americas/src/sub_story/game/scene/scene_143cfdd80.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e98ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/network/network_144f51b50.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"

void sub_143cf7a80(struct s_143cf7a80_0 *a1, struct s_143cf7a80_1 *a2)
{
    struct s_143cf7a80_32 *rbx;
    struct s_143cf7a80_33 *v1;
    struct s_144e98ae0_0 *v2;
    struct s_143cf7a80_34 *v3;
    bool v4, v7, v98, v156;
    void *v5, *v13, *v30, *v33, *v83, *v105, *v107, *v121, *v141;
    int32_t v6, v36, v40, v49, v50, v66, v69, v95, v96, v97, v113, v124, v127, v153, v154, v155;
    struct s_143cf7a80_32 *v8, *v12, *v35, *v46, *v56, *v62, *v68, *v80, *v81, *v110, *v126;
    struct s_143cf7a80_35 *v9;
    uint64_t v10, v14, v20, v21, v22, v37, v42, v48, v72, v114, v119, v120, v122, v129;
    struct s_143cf7a80_36 *v11, *v32;
    uint8_t v15, v16, v17, v18, v23, v57, v59, v60, v64, v100, v101, v102, v106, v108, v109, v112, v158,
        v159, v160;
    uint128_t v19, v24, v25, v26, v29, v34, v63, v67, v82, v88, v89, v90, v91, v92, v93, v94, v111, v125,
        v140, v146, v147, v148, v149, v150, v151, v152;
    struct s_143cf7a80_37 *v27;
    struct s_143cf7a80_38 *v28;
    struct s_143cf7a80_41 *v31;
    struct s_143cf7a80_44 *v38;
    uint32_t v39, v47, v53, v74, v75, v87, v116, v117, v131, v132, v145;
    float v41, v71, v76, v77, v78, v79, v84, v85, v86, v128, v133, v134, v135, v136, v142, v143, v144;
    struct s_143cf7a80_46 *v43;
    struct s_143cf7a80_48 *v44;
    uint16_t v45, v70;
    struct s_143cf7a80_49 *v51, *v65, *v123;
    int64_t v52, v54;
    struct s_143cf7a80_50 *v55;
    struct s_143cf7a80_51 *v58;
    struct s_143cf7a80_52 *v61;
    struct s_143cf7a80_65 *v73;
    struct s_143cf7a80_68 *v99;
    struct s_143cf7a80_70 *v103;
    struct s_143cf7a80_69 *v104;
    struct s_143cf7a80_55 *v115;
    struct s_143cf7a80_56 *v118;
    struct s_143cf7a80_57 *v130;
    struct s_143cf7a80_58 *v137, *v139;
    struct s_143cf7a80_59 *v138;
    struct s_143cf7a80_62 *v157;
    struct s_143cf7a80_64 *v161;
    struct s_143cf7a80_63 *v162;
    struct s_143cf7a80_71 *v163;
    uint8_t local_164[4];
    uint64_t local_160;
    uint8_t local_158[64];
    uint8_t local_118[48];

    v1 = (struct s_143cf7a80_33 *)sub_144e98af0(a1->f0x8_64);
    v2 = (struct s_144e98ae0_0 *)v1->f0x170_64;
    *(ptr_u *)&local_158[40] = v1;
    v3 = (struct s_143cf7a80_34 *)sub_144e98ae0(v2);
    v4 = v3 != NULL;
    if (!v4) {
        v5 = *(ptr_u *)&local_158[40];
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 47))(v5)   == 0) {
            return;
        }
    }
    sub_145464ab0(a2);
    a2->f0x8_32 = 0;
    v6 = a2->f0xc_32;
    v7 = v6 == 0;
    if (v6 < 1) {
        if (v7) {
            return;
        }
    } else {
        v8 = (struct s_143cf7a80_32 *)a2->f0x30_64;
        v9 = (struct s_143cf7a80_35 *)sub_145165400();
        a2->f0x38_64 = v8->f0x70_16 * v9->f0x14_32 + v9->f0x8_64;
    }
    v10 = a1->f0x8_64;
    v11 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
    if (v11 == NULL || (v11->f0x154_8 & 1) == 0) {
        v12 = NULL;
    } else {
        v12 = (struct s_143cf7a80_32 *)v11->f0x48_64;
    }
    v13 = (void *)(v10 & 0xfffffffffffffff0);
    v14 = VCALL(v11, 25)(v11, 0, 0);
    local_160 = (uint64_t)a1;
    *(ptr_u *)&local_158[32] = v13;
    if ((uint8_t)v14 == 0) {
        *(uint64_u *)local_118 = 0;
        v15 = 1;
        *(uint64_u *)&local_118[8] = 0xffffffff00000000;
        *(uint16_u *)&local_118[16] = 1;
        v16 = v11->f0x156_8;
        if (v16 == 3) {
            a1 = (struct s_143cf7a80_0 *)local_160;
        } else {
            v17 = v11->f0x18_8;
            if ((v17 & 0x20) == 0) {
                if (v16 != 1) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 97))(v11, local_118)   == 0) {
                        if (v11->f0x156_8 == 3) {
                            a1 = (struct s_143cf7a80_0 *)local_160;
                            goto L_b24;
                        }
                        v18 = v11->f0x18_8;
                        goto L_b19;
                    }
                }
                v15 = 0;
                a1 = (struct s_143cf7a80_0 *)local_160;
                goto L_b24;
            }
            v18 = v17;
        L_b19:
            if ((v18 & 0x20) != 0) {
                a1 = (struct s_143cf7a80_0 *)local_160;
            } else {
                v19 = *(uint128_u *)local_118;
                *(uint64_u *)&local_158[16] = *(uint64_u *)&local_118[16];
                *(uint128_t *)local_158 = v19;
                if ((uint8_t)sub_140441670(v11, 0xffffffff00000000, local_158) == 0) {
                    a1 = (struct s_143cf7a80_0 *)local_160;
                } else {
                    a1 = (struct s_143cf7a80_0 *)local_160;
                    if (v12->f0x30_8 != 1) {
                        v15 = ((v12->f0x31_8 & 0x40) | (v12->f0x36_8 & 2)) != 0;
                    }
                }
            }
        }
    L_b24:
        v20 = sub_141345e30(*(uint64_u *)&local_158[32], v11, v12, v15, (void *)a1 + 632);
        v21 = (uint32_t)v20;
        *(uint32_u *)local_164 = (v20 & 0xffffffffffffff00) | ((uint8_t)v20 | v15);
        if (v15 != 0 || (uint8_t)v20 == 0) goto L_b49;
    } else {
        v22 = sub_141345e30(v13, v11, v12, 0, (void *)a1 + 632);
        *(uint32_u *)local_164 = 0;
        if ((uint8_t)v22 == 0) {
            v21 = 0;
            goto L_b49;
        }
        v21 = 0;
    }
    v21 = (v21 & 0xffffffffffffff00) | 1;
    if (v12 == NULL) {
        *(uint32_u *)local_164 = 0;
    } else {
        v23 = v12->f0x30_8;
        if (v23 == 2) {
            a1->f0x4d0_8 = a1->f0x4d0_8 | 4;
            *(uint32_u *)local_164 = 0;
        } else if (v23 != 4) {
            *(uint32_u *)local_164 = 0;
        } else {
            sub_144e40a00(a1, local_158);
            v24 = *(uint128_t *)local_158;
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 196.0f) {
                v27 = *(ptr_u *)&local_158[40];
                v28 = (struct s_143cf7a80_38 *)v27->f0x20_64;
                if (v28 == NULL) {
                    if ((v27->f0x1c_8 & 8) != 0) {
                        v27 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v27->f0x38_64 + 168) + 128);
                    }
                    if (v27->f0x156_8 != 2) {
                        v29 = 0x7f7fffff;
                    } else {
                        *(uint64_u *)local_158 = 0;
                        *(uint64_u *)&local_158[8] = 0xffffffff00000000;
                        *(uint16_u *)&local_158[16] = 1;
                        if ((v27->f0x18_8 & 0x20) != 0) {
                            v29 = 0x7f7fffff;
                        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 97))(v27, local_158)   == 0) {
                            v29 = 0x7f7fffff;
                        } else {
                            v30 = (void *)v27->f0x8_64;
                            v29 = VCALL(v30, 6)(v30);
                        }
                    }
                } else {
                    v29 = v28->f0x28_32;
                }
                v31 = (struct s_143cf7a80_41 *)v11->f0x20_64;
                if (v31 == NULL) {
                    if ((v11->f0x1c_8 & 8) == 0) {
                        v32 = v11;
                    } else {
                        v32 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v11->f0x38_64 + 168) + 128);
                    }
                    v33 = (void *)v32->f0x8_64;
                    v34 = VCALL(v33, 6)(v33);
                } else {
                    v34 = v31->f0x28_32;
                }
                if (as_f32((uint32_t)v34) > as_f32((uint32_t)v29) * 0.2f) {
                    a1->f0x4d0_8 = a1->f0x4d0_8 | 4;
                }
            }
            if ((uint8_t)sub_144f51b50(v12->f0x9c_32) == 0) {
                *(uint32_u *)local_164 = 0;
            } else {
                a1->f0x4d0_8 = a1->f0x4d0_8 | 4;
                *(uint32_u *)local_164 = 0;
            }
        }
    }
L_b49:
    sub_145464ab0(a2);
    v35 = (struct s_143cf7a80_32 *)a2->f0x30_64;
    *(uint32_u *)&local_158[48] = v21;
    if (v35 != NULL) {
        v12 = NULL;
        for (;;) {
            if ((uint8_t)v21 == 0) {
                v35->f0x8d_8 = v35->f0x8d_8 & 0xfd;
            } else {
                v36 = a2->f0x4_32;
                v37 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v36 << 3) + 32), *(uint16_u *)((void *)v35 + ((uint64_t)(uint32_t)v36 << 1) + 40));
                v38 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
                if (v38 == NULL) {
                    rbx = NULL;
                } else {
                    v39 = v38->f0x10_32;
                    rbx = (struct s_143cf7a80_32 *)(uint64_t)(v39 + (v39 == 0));
                }
                v40 = a2->f0x0_32;
                sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v40 << 3) + 32), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v40 << 1) + 40));
                v41 = *(float_u *)&g_1492e1524;
                if (v41 != 0.0f) {
                    v42 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)(uint64_t)rbx << 4);
                    if (*(uint16_u *)(v42 + 8) == (uint16_t)((uint64_t)rbx >> 16)) {
                        v43 = *(ptr_u *)v42;
                        if (v43 != NULL) {
                            rbx = (struct s_143cf7a80_32 *)v43->f0xf8_64;
                            if ((uint16_t)v37 != 0xfffe) {
                                v44 = *(ptr_u *)(v43->f0x8_64 + 32);
                                if (v44->f0x10_8 == 6) {
                                    if (v44->f0x88_64 != 0) {
                                        v45 = (uint16_t)sub_1403dc2f0(v43, (uint16_t)v37);
                                        if (v45 == 0xffff) goto L_b65;
                                        rbx = (struct s_143cf7a80_32 *)((uint64_t)rbx & *(uint64_u *)(v44->f0x88_64 + ((uint32_t)v45 << 4)));
                                    }
                                }
                            }
                            if (((uint64_t)rbx >> 19) & 1) {
                                v46 = (struct s_143cf7a80_32 *)a2->f0x30_64;
                                v21 = *(uint32_u *)&local_158[48];
                                v46->f0x8d_8 = v46->f0x8d_8 & 0xfd;
                                goto L_b74;
                            }
                        }
                    }
                }
            L_b65:
                v47 = (uint32_t)(uint64_t)v12 + 1;
                v48 = a2->f0x30_64 + 140;
                *(uint16_u *)v48 = *(uint16_u *)v48 | 0x200;
                v49 = a2->f0x8_32;
                v50 = a2->f0xc_32;
                if (v49 >= v50) {
                    v21 = *(uint32_u *)&local_158[48];
                    v12 = (struct s_143cf7a80_32 *)(uint64_t)v47;
                    a1 = (struct s_143cf7a80_0 *)local_160;
                } else {
                    rbx = (struct s_143cf7a80_32 *)a2->f0x30_64;
                    v51 = (struct s_143cf7a80_49 *)a2->f0x38_64;
                    *(uint32_u *)&local_118[32] = v47;
                    v52 = v49;
                    v53 = v49 + 1;
                    do {
                        v54 = v52 + 1;
                        v51->f0xe4_64 = 0;
                        v51->f0xec_32 = 0;
                        a2->f0x8_32 = v53;
                        if (v54 < v50) {
                            v55 = (struct s_143cf7a80_50 *)sub_145165400();
                            v51 = (struct s_143cf7a80_49 *)(*(uint16_u *)((void *)rbx + (v52 << 1) + 114) * v55->f0x14_32 + v55->f0x8_64);
                            a2->f0x38_64 = (uint64_t)v51;
                        }
                        v52 = v54;
                        v53 = v53 + 1;
                    } while (v52 < v50);
                    v21 = *(uint32_u *)&local_158[48];
                    v12 = (struct s_143cf7a80_32 *)(uint64_t)*(uint32_u *)&local_118[32];
                    a1 = (struct s_143cf7a80_0 *)local_160;
                }
            }
        L_b74:
            v56 = (struct s_143cf7a80_32 *)a2->f0x30_64;
            if (v56 != NULL) {
                v35 = (struct s_143cf7a80_32 *)v56->f0x20_64;
                a2->f0x30_64 = (uint64_t)v35;
                if (v35 != NULL) {
                    a2->f0x8_32 = 0;
                    v57 = v35->f0x8b_8;
                    a2->f0xc_32 = v57;
                    if (v57 != 0) {
                        v58 = (struct s_143cf7a80_51 *)sub_145165400();
                        a2->f0x38_64 = v35->f0x70_16 * v58->f0x14_32 + v58->f0x8_64;
                        continue;
                    }
                    v35 = (struct s_143cf7a80_32 *)v35->f0x20_64;
                    if ((a2->f0x10_8 & 1) != 0) {
                        for (;;) {
                            if (v35 == NULL) break;
                            v59 = v35->f0x8b_8;
                            rbx = (struct s_143cf7a80_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | v59);
                            if (v59 != 0 && v35->f0x4c_8 != 1) goto L_b86;
                            v35 = (struct s_143cf7a80_32 *)v35->f0x20_64;
                        }
                    }
                    for (;;) {
                        if (v35 == NULL) {
                            a2->f0x8_32 = v57;
                            a2->f0x30_64 = 0;
                            goto L_b88;
                        }
                        v60 = v35->f0x8b_8;
                        rbx = (struct s_143cf7a80_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | v60);
                        if (v60 != 0) break;
                        v35 = (struct s_143cf7a80_32 *)v35->f0x20_64;
                    }
                L_b86:
                    v61 = (struct s_143cf7a80_52 *)sub_145165400();
                    a2->f0x38_64 = v35->f0x70_16 * v61->f0x14_32 + v61->f0x8_64;
                    a2->f0xc_32 = (uint8_t)(uint64_t)rbx;
                    a2->f0x30_64 = (uint64_t)v35;
                    continue;
                }
            }
        L_b88:
            if ((v4 | ((uint32_t)(uint64_t)v12 == 0)) != 0) break;
            if (a1->f0x278_8 != 1 || (a1->f0x29c_8 & 1) == 0) {
                return;
            }
            sub_145464ab0(a2);
            v62 = (struct s_143cf7a80_32 *)a2->f0x30_64;
            if (v62 == NULL) {
                return;
            }
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v63);
            *(uint128_t *)&local_118[32] = v63;
            v64 = 0;
            for (;;) {
                if ((v62->f0x8d_8 & 2) != 0) {
                    if (((((int32_t)a2->f0x8_32 >= (int32_t)a2->f0xc_32) | v64) & 1) == 0) {
                        do {
                            v65 = (struct s_143cf7a80_49 *)a2->f0x38_64;
                            v66 = a2->f0x0_32;
                            v67 = *(uint128_t *)((void *)v65 + 64);
                            if (v66 != 0) {
                                v67 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            v68 = (struct s_143cf7a80_32 *)a2->f0x30_64;
                            v69 = a2->f0x4_32;
                            if (lshr32(v68->f0x8c_32, (uint32_t)(v69 != 0)) & 1) {
                                v70 = 0xffff;
                            } else {
                                v70 = *(uint16_u *)((void *)v65 + ((int64_t)v69 << 1) + 240);
                            }
                            v71 = *(float_u *)((void *)v68 + ((int64_t)v66 << 2) + 48);
                            v72 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v69 << 3) + 32), *(uint16_u *)((void *)v68 + ((uint64_t)(uint32_t)v69 << 1) + 40));
                            v73 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
                            if (v73 == NULL) {
                                v74 = 0;
                            } else {
                                v75 = v73->f0x10_32;
                                v74 = v75 + (v75 == 0);
                            }
                            v76 = *(float_u *)&g_1492e151c;
                            v77 = *(float_u *)&g_1492e1520;
                            v78 = *(float_u *)&g_1492e1514;
                            v79 = *(float_u *)&g_1492e1518;
                            v12 = (struct s_143cf7a80_32 *)sub_144e258f0(*(uint64_u *)&local_158[32]);
                            if (v76 > 0.0f || v77 > 0.0f) {
                                v80 = (struct s_143cf7a80_32 *)v12->f0x20_64;
                                if (v80 == NULL) {
                                    if ((v12->f0x1c_8 & 8) == 0) {
                                        v81 = v12;
                                    } else {
                                        v81 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v12->f0x38_64 + 168) + 128);
                                    }
                                    if (v81->f0x156_8 != 2) {
                                        v82 = 0x7f7fffff;
                                    } else {
                                        *(uint64_u *)local_158 = 0;
                                        *(uint64_u *)&local_158[8] = 0xffffffff00000000;
                                        *(uint16_u *)&local_158[16] = 1;
                                        if ((v81->f0x18_8 & 0x20) != 0) {
                                            v82 = 0x7f7fffff;
                                        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v81, 97))(v81, local_158)   == 0) {
                                            v82 = 0x7f7fffff;
                                        } else {
                                            v83 = (void *)v81->f0x8_64;
                                            v82 = VCALL(v83, 6)(v83);
                                        }
                                    }
                                } else {
                                    v82 = v80->f0x28_32;
                                }
                                if (*(uint8_t *)local_164 != 0) {
                                    v84 = 3.4028235e38f;
                                } else {
                                    v84 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v11, 7))(v11, v74 | (((uint64_t)(uint16_t)v72 << 32) | ((uint64_t)v70 << 48)), 0, 1, 0));
                                }
                                v85 = v71 * v84;
                                if (v76 > 0.0f && v76 > v85) {
                                    v64 = 0;
                                    goto L_b206;
                                }
                                if (v77 > 0.0f) {
                                    if (as_f32((uint32_t)v82) / v85 > v77) {
                                        v64 = 0;
                                        goto L_b206;
                                    }
                                }
                            }
                            v86 = v79 * v79;
                            v64 = 1;
                            if (v78 > 0.0f || v86 > 0.0f) {
                                v87 = (uint32_t)(uint16_t)*(uint128_t *)&local_118[32] | 0x10000;
                                sub_14026db50(local_158, v12, v87);
                                sub_14026db50(local_118, v11, v87);
                                v88 = v_fsub32x4(*(uint128_t *)local_158, *(uint128_u *)local_118);
                                v89 = v_shuffle32x4(v_fmul32x4(v67, v88), 0, 0, 1, 2, 7);
                                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                                v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                                if (!(0.0f > as_f32((uint32_t)v91))) {
                                    v92 = 0;
                                } else {
                                    v93 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                                    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                                    v92 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                                }
                                if (!(0.0f >= v78)) {
                                    if (!(v78 > 0.0f)) goto L_b206;
                                    if (!(v78 > as_f32((uint32_t)(v91 ^ u128(0x8000000080000000, 0x8000000080000000))))) goto L_b206;
                                }
                                if (0.0f >= v86) {
                                    v64 = 0;
                                } else if (((uint8_t)(v_fcmp_olt32x4(0, (uint128_t)as_u32(v86)) & v_fcmp_olt32x4(v92, (uint128_t)as_u32(v86))) & 1) != 0) {
                                    v64 = 0;
                                }
                            }
                        L_b206:
                            v95 = a2->f0x8_32;
                            v96 = v95 + 1;
                            a2->f0x8_32 = v96;
                            v97 = a2->f0xc_32;
                            v98 = v96 >= v97;
                            if (!v98) {
                                v12 = (struct s_143cf7a80_32 *)a2->f0x30_64;
                                v99 = (struct s_143cf7a80_68 *)sub_145165400();
                                a2->f0x38_64 = *(uint16_u *)((void *)v12 + ((int64_t)v95 << 1) + 114) * v99->f0x14_32 + v99->f0x8_64;
                            }
                            v3 = (struct s_143cf7a80_34 *)(uint64_t)v95;
                        } while (!v98 && v64 == 0);
                        v62 = (struct s_143cf7a80_32 *)a2->f0x30_64;
                        if (v62 == NULL) {
                            rbx = (struct s_143cf7a80_32 *)(uint64_t)(uint32_t)v97;
                            goto L_b226;
                        }
                        rbx = (struct s_143cf7a80_32 *)(uint64_t)(uint32_t)v97;
                        v3 = (struct s_143cf7a80_34 *)(uint64_t)v95;
                    }
                }
                v62 = (struct s_143cf7a80_32 *)v62->f0x20_64;
                a2->f0x30_64 = (uint64_t)v62;
                if (v62 == NULL) goto L_b226;
                a2->f0x8_32 = 0;
                v100 = v62->f0x8b_8;
                a2->f0xc_32 = v100;
                if (v100 == 0) {
                    v62 = (struct s_143cf7a80_32 *)v62->f0x20_64;
                    if ((a2->f0x10_8 & 1) != 0) {
                        for (;;) {
                            if (v62 == NULL) break;
                            v101 = v62->f0x8b_8;
                            rbx = (struct s_143cf7a80_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | v101);
                            if (v101 != 0 && v62->f0x4c_8 != 1) goto L_b222;
                            v62 = (struct s_143cf7a80_32 *)v62->f0x20_64;
                        }
                    }
                    for (;;) {
                        if (v62 == NULL) {
                            a2->f0x8_32 = v100;
                            a2->f0x30_64 = 0;
                            goto L_b226;
                        }
                        v102 = v62->f0x8b_8;
                        rbx = (struct s_143cf7a80_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | v102);
                        if (v102 != 0) break;
                        v62 = (struct s_143cf7a80_32 *)v62->f0x20_64;
                    }
                L_b222:
                    v103 = (struct s_143cf7a80_70 *)sub_145165400();
                    a2->f0x38_64 = v62->f0x70_16 * v103->f0x14_32 + v103->f0x8_64;
                    a2->f0xc_32 = (uint8_t)(uint64_t)rbx;
                    a2->f0x30_64 = (uint64_t)v62;
                } else {
                    v104 = (struct s_143cf7a80_69 *)sub_145165400();
                    a2->f0x38_64 = v62->f0x70_16 * v104->f0x14_32 + v104->f0x8_64;
                }
                if ((v64 & 1) != 0) break;
            }
        L_b227:
            if ((uint8_t)sub_141a44110(a1) == 0) {
                return;
            }
            v3 = (struct s_143cf7a80_34 *)sub_144e98ab0(a1->f0x8_64);
            break;
        L_b226:
            if ((v64 & 1) != 0) goto L_b227;
            return;
        }
    }
    if (v3 == NULL) {
        return;
    }
    v105 = *(ptr_u *)(*(uint64_u *)&local_158[32] + 56);
    if (*(uint8_t *)(v105 + 342) != 1) {
        return;
    }
    if ((*(uint8_t *)(v105 + 29) & 2) != 0) {
        v106 = 1;
    } else {
        v106 = (*(uint8_t *)(*(uint64_u *)&local_158[40] + 29) & 2) >> 1;
    }
    if ((uint8_t)sub_140615870(v3, 0) == 0) {
        return;
    }
    v107 = (void *)a1 + (int32_t)sub_1447f4a10(v3->f0x78_64, 0);
    if ((*(uint8_t *)(v107 + 669) & 1) == 0) {
        return;
    }
    v108 = v106 | ((*(uint8_t *)(v107 + 648) & 1) == 0);
    v109 = v108;
    if (v108 != 0) {
        return;
    }
    if ((uint8_t)*(uint32_u *)&local_158[48] != 1 || *(uint8_t *)&g_1492e14fc != 1) {
        return;
    }
    sub_145464ab0(a2);
    v110 = (struct s_143cf7a80_32 *)a2->f0x30_64;
    if (v110 == NULL) {
        return;
    }
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v111);
    *(uint128_t *)&local_158[48] = v111;
    v112 = 0;
    for (;;) {
        if ((v110->f0x8d_8 & 2) != 0) {
            if (((((int32_t)a2->f0x8_32 >= (int32_t)a2->f0xc_32) | v112) & 1) == 0) {
                do {
                    v113 = a2->f0x0_32;
                    v114 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v113 << 3) + 32), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v113 << 1) + 40));
                    v115 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32);
                    if (v115 == NULL) {
                        v116 = 0;
                    } else {
                        v117 = v115->f0x10_32;
                        v116 = v117 + (v117 == 0);
                    }
                    v118 = *(ptr_u *)&g_14abbf348;
                    v119 = ((uint64_t)v118 & 0xffffffffffff0000) | 0xffff;
                    v120 = v118->f0x28_64 + ((uint32_t)(uint16_t)v116 << 4);
                    if (*(uint16_u *)(v120 + 8) == (uint16_t)(v116 >> 16)) {
                        v121 = *(ptr_u *)v120;
                        if (v121 != NULL) {
                            if ((uint16_t)v114 == 0xfffe) {
                                v119 = ((uint64_t)v118 & 0xffffffffffff0000) | 0xfffe;
                            } else {
                                v119 = (uint32_t)sub_1403dc2f0(v121, (uint16_t)v114);
                            }
                        }
                    }
                    v122 = sub_1447f2db0(v3, v119);
                    if ((uint32_t)v122 != 0) {
                        if ((uint8_t)sub_14048f6d0(v3->f0x12c_32, v3->f0x130_64, (uint32_t)v122) != 0) goto L_b146;
                    }
                    v123 = (struct s_143cf7a80_49 *)a2->f0x38_64;
                    v124 = a2->f0x0_32;
                    v125 = *(uint128_t *)((void *)v123 + 64);
                    if (v124 != 0) {
                        v125 = v125 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v126 = (struct s_143cf7a80_32 *)a2->f0x30_64;
                    v127 = a2->f0x4_32;
                    if (lshr32(v126->f0x8c_32, (uint32_t)(v127 != 0)) & 1) {
                        v12 = (struct s_143cf7a80_32 *)(((uint64_t)v12 & 0xffffffffffff0000) | 0xffff);
                    } else {
                        v12 = (struct s_143cf7a80_32 *)(uint64_t)*(uint16_u *)((void *)v123 + ((int64_t)v127 << 1) + 240);
                    }
                    v128 = *(float_u *)((void *)v126 + ((int64_t)v124 << 2) + 48);
                    v129 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v127 << 3) + 32), *(uint16_u *)((void *)v126 + ((uint64_t)(uint32_t)v127 << 1) + 40));
                    v130 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
                    if (v130 == NULL) {
                        v131 = 0;
                    } else {
                        v132 = v130->f0x10_32;
                        v131 = v132 + (v132 == 0);
                    }
                    v133 = *(float_u *)&g_1492e151c;
                    v134 = *(float_u *)&g_1492e1520;
                    v135 = *(float_u *)&g_1492e1514;
                    v136 = *(float_u *)&g_1492e1518;
                    v137 = (struct s_143cf7a80_58 *)sub_144e258f0(*(uint64_u *)&local_158[32]);
                    if (v133 > 0.0f || v134 > 0.0f) {
                        v138 = (struct s_143cf7a80_59 *)v137->f0x20_64;
                        if (v138 == NULL) {
                            if ((v137->f0x1c_8 & 8) == 0) {
                                v139 = v137;
                            } else {
                                v139 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v137->f0x38_64 + 168) + 128);
                            }
                            if (v139->f0x156_8 != 2) {
                                v140 = 0x7f7fffff;
                            } else {
                                *(uint64_u *)local_158 = 0;
                                *(uint64_u *)&local_158[8] = 0xffffffff00000000;
                                *(uint16_u *)&local_158[16] = 1;
                                if ((v139->f0x18_8 & 0x20) != 0) {
                                    v140 = 0x7f7fffff;
                                } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v139, 97))(v139, local_158)   == 0) {
                                    v140 = 0x7f7fffff;
                                } else {
                                    v141 = (void *)v139->f0x8_64;
                                    v140 = VCALL(v141, 6)(v141);
                                }
                            }
                        } else {
                            v140 = v138->f0x28_32;
                        }
                        if (*(uint8_t *)local_164 != 0) {
                            v142 = 3.4028235e38f;
                        } else {
                            v142 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v11, 7))(v11, v131 | (((uint64_t)(uint16_t)v129 << 32) | ((uint64_t)(uint16_t)(uint64_t)v12 << 48)), 0, 1, 0));
                        }
                        v143 = v128 * v142;
                        if (v133 > 0.0f && v133 > v143) {
                            v112 = 0;
                            goto L_b146;
                        }
                        if (v134 > 0.0f) {
                            if (as_f32((uint32_t)v140) / v143 > v134) {
                                v112 = 0;
                                goto L_b146;
                            }
                        }
                    }
                    v144 = v136 * v136;
                    v112 = 1;
                    if (v135 > 0.0f || v144 > 0.0f) {
                        v145 = (uint32_t)(uint16_t)*(uint128_t *)&local_158[48] | 0x10000;
                        sub_14026db50(local_158, v137, v145);
                        sub_14026db50(local_118, v11, v145);
                        v146 = v_fsub32x4(*(uint128_t *)local_158, *(uint128_u *)local_118);
                        v147 = v_shuffle32x4(v_fmul32x4(v125, v146), 0, 0, 1, 2, 7);
                        v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
                        v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                        if (!(0.0f > as_f32((uint32_t)v149))) {
                            v150 = 0;
                        } else {
                            v151 = v_shuffle32x4(v_fmul32x4(v146, v146), 0, 0, 1, 2, 7);
                            v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                            v150 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                        }
                        if (!(0.0f >= v135)) {
                            if (!(v135 > 0.0f)) goto L_b146;
                            if (!(v135 > as_f32((uint32_t)(v149 ^ u128(0x8000000080000000, 0x8000000080000000))))) goto L_b146;
                        }
                        if (0.0f >= v144) {
                            v112 = 0;
                        } else if (((uint8_t)(v_fcmp_olt32x4(0, (uint128_t)as_u32(v144)) & v_fcmp_olt32x4(v150, (uint128_t)as_u32(v144))) & 1) != 0) {
                            v112 = 0;
                        }
                    }
                L_b146:
                    v153 = a2->f0x8_32;
                    v154 = v153 + 1;
                    a2->f0x8_32 = v154;
                    v155 = a2->f0xc_32;
                    v156 = v154 >= v155;
                    if (!v156) {
                        v12 = (struct s_143cf7a80_32 *)a2->f0x30_64;
                        v157 = (struct s_143cf7a80_62 *)sub_145165400();
                        a2->f0x38_64 = *(uint16_u *)((void *)v12 + ((int64_t)v153 << 1) + 114) * v157->f0x14_32 + v157->f0x8_64;
                    }
                } while (!v156 && (v112 & 1) == 0);
                v110 = (struct s_143cf7a80_32 *)a2->f0x30_64;
                if (v110 == NULL) break;
                v109 = v155;
            }
        }
        v110 = (struct s_143cf7a80_32 *)v110->f0x20_64;
        a2->f0x30_64 = (uint64_t)v110;
        if (v110 == NULL) break;
        a2->f0x8_32 = 0;
        v158 = v110->f0x8b_8;
        a2->f0xc_32 = v158;
        if (v158 == 0) {
            v110 = (struct s_143cf7a80_32 *)v110->f0x20_64;
            if ((a2->f0x10_8 & 1) == 0) {
                for (;;) {
                    if (v110 == NULL) goto L_b229;
                    v159 = v110->f0x8b_8;
                    v109 = v159;
                    if (v159 != 0) break;
                    v110 = (struct s_143cf7a80_32 *)v110->f0x20_64;
                }
            } else {
                for (;;) {
                    if (v110 == NULL) goto L_b229;
                    v160 = v110->f0x8b_8;
                    v109 = v160;
                    if (v160 != 0 && v110->f0x4c_8 != 1) break;
                    v110 = (struct s_143cf7a80_32 *)v110->f0x20_64;
                }
            }
            v161 = (struct s_143cf7a80_64 *)sub_145165400();
            a2->f0x38_64 = v110->f0x70_16 * v161->f0x14_32 + v161->f0x8_64;
            a2->f0xc_32 = v109;
            a2->f0x30_64 = (uint64_t)v110;
        } else {
            v162 = (struct s_143cf7a80_63 *)sub_145165400();
            a2->f0x38_64 = v110->f0x70_16 * v162->f0x14_32 + v162->f0x8_64;
        }
        if ((v112 & 1) != 0) break;
    }
L_b230:
    v163 = (struct s_143cf7a80_71 *)local_160;
    if ((v112 & 1) == 0) {
        return;
    }
    if (*(uint8_t *)&g_1492e14fd == 1) {
        if ((uint8_t)sub_143cfdd80(v163, 0, 0) != 0) {
            return;
        }
    }
    sub_14178fac0(sub_144e98ab0(v163->f0x8_64), 0);
    return;
L_b229:
    a2->f0x8_32 = v158;
    a2->f0x30_64 = 0;
    goto L_b230;
}
