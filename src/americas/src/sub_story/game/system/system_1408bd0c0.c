#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408bd0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/task/ai_1409a4350.h"
#include "americas/src/sub_story/game/scene/scene_140a82610.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/audio/audio_141f734d0.h"
#include "americas/src/sub_story/game/audio/audio_1420dbd20.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/audio/audio_1443e1ae0.h"
#include "americas/src/sub_story/game/audio/audio_1443e1b10.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/network/network_144f51b50.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"
#include "americas/src/sub_story/game/peds/peds_145408670.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/renderer/renderer_145527930.h"

uint64_t sub_1408bd0c0(struct s_1408bd0c0_0 *a1, void *a2, uint8_t a3)
{
    uint64_t r12;
    struct s_144e40a00_0 *rbx;
    bool v1, v5, v7, v63, v112, v161;
    void *v2, *v54, *v57, *v60, *v67, *v74, *v100, *v160;
    struct s_1408bd0c0_32 *v3, *v4, *v9, *v10, *v66;
    uint8_t v6, v8, v13, v34, v38, v39, v40, v41, v42, v43, v44, v45, v46, v50, v53, v62, v64, v65, v99,
        v114, v118, v194, v196, v199, v200, v205, v207;
    uint64_t v11, v37, v134, v164, v165, v166, v167, v169, v170, v171, v173, v174, v175, v188, v193, v208,
        v209, v210, v212, v213;
    uint32_t v12, v21, v32, v51, v55, v59, v69, v133, v136, v137, v172, v186, v189, v191, v201, v204,
        v206;
    float v14, v25, v47, v49, v72, v73, v76, v88, v101, v107, v109, v110, v113, v115, v138, v140, v141,
        v142, v181, v182, v216, v217;
    uint128_t v15, v16, v17, v18, v19, v20, v23, v26, v27, v28, v29, v30, v31, v35, v48, v70, v71, v75,
        v77, v78, v80, v81, v82, v83, v84, v85, v86, v87, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v102, v103, v104, v105, v106, v108, v111, v116, v117, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v135, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v162, v163, v168, v176, v177, v178, v179,
        v180, v183, v184, v195, v197, v198, v211, v214, v215;
    struct s_1408bd0c0_33 *v22;
    struct s_1408bd0c0_34 *v24;
    struct s_1408bd0c0_35 *v33;
    struct s_1408bd0c0_42 *v36;
    struct s_1408bd0c0_38 *v52;
    uint16_t v56, v202, v203;
    struct s_1408bd0c0_39 *v58;
    struct s_1408bd0c0_41 *v61;
    struct s_1408bd0c0_40 *v68;
    struct s_144fe4920_0 *v79;
    struct s_144fe4920_0 *v89;
    struct s_1408bd0c0_46 *v139;
    struct s_1408bd0c0_47 *v185;
    struct s_144dd3550_0 *v187;
    struct s_1408bd0c0_48 *v190;
    struct s_144dd3550_0 *v192;
    uint8_t local_225;
    uint8_t local_224;
    uint8_t local_223;
    uint8_t local_222;
    uint8_t local_221;
    uint8_t local_220[4];
    uint8_t local_21c[52];
    uint8_t local_1e8[128];
    uint8_t local_168[24];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(uint16_u *)local_21c = 0;
    v1 = a1->f0x265_8 != 0;
    if (!v1) {
        if ((a1->f0x266_8 & 1) == 0) {
            *(ptr_u *)&local_21c[44] = a2;
            *(uint8_t *)&local_21c[3] = a3;
            v2 = (void *)sub_145527930(a1);
            if ((uint8_t)(uint64_t)v2 == 0) {
                return (uint64_t)v2;
            }
            v3 = (struct s_1408bd0c0_32 *)sub_14540d1f0(a1->f0x78_32);
            v4 = (struct s_1408bd0c0_32 *)sub_14540d1f0(a1->f0x70_32);
            v5 = v3 == NULL;
            if (v5) {
                v6 = 0;
            } else {
                v6 = v3->f0x30_8 == 3;
            }
            v7 = v4 == NULL;
            if (v7) {
                v8 = 0;
            } else {
                v8 = v4->f0x30_8 == 3;
            }
            if (v5) {
                *(uint32_u *)&local_21c[20] = 0;
                v9 = v4;
            } else {
                v9 = (struct s_1408bd0c0_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v3->f0x30_8 == 2));
                *(uint32_u *)&local_21c[20] = (uint32_t)(uint64_t)v9;
            }
            if (v7) {
                *(uint64_u *)&local_21c[4] = 0;
                local_223 = (uint8_t)sub_14093f7f0(v3, 0);
                v10 = NULL;
            } else {
                *(uint64_u *)&local_21c[4] = ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)(v4->f0x30_8 == 2);
                local_223 = (uint8_t)sub_14093f7f0(v3, v4);
                v10 = v4;
            }
            v11 = sub_14093f7f0(v10, v3);
            local_224 = v11;
            if (v5) {
                *(uint32_u *)local_220 = 0;
            } else {
                *(uint32_u *)local_220 = (v11 & 0xffffffffffffff00) | (uint8_t)(v3->f0x30_8 == 4);
            }
            if (v7) {
                v12 = 0;
            } else {
                v12 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v4->f0x30_8 == 4);
            }
            *(uint32_u *)&local_21c[36] = v12;
            v13 = (uint8_t)v12 & *(uint8_t *)&local_21c[20];
            *(uint8_t *)&local_21c[16] = v13;
            if (((v13 ^ 1) | v7 | v5) == 0) {
                r12 = sub_1450bb780(v4->f0x9c_32);
                rbx = (struct s_144e40a00_0 *)sub_1450bb780(v3->f0x9c_32);
                if (r12 == 0) {
                    v14 = 0.0f;
                } else {
                    sub_144e40a00(r12, local_1e8);
                    v15 = *(uint128_t *)local_1e8;
                    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                }
                if (rbx != NULL) {
                    sub_144e40a00(rbx, local_1e8);
                    v18 = *(uint128_t *)local_1e8;
                    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 100.0f)) {
                        r12 = (uint64_t)local_1e8;
                    } else if (!(1.0f > v14)) {
                        r12 = (uint64_t)local_1e8;
                    } else {
                        sub_1443e15d0(v4);
                        r12 = (uint64_t)local_1e8;
                    }
                }
            }
            if (v8 != 0) {
                v21 = v4->f0x9c_32;
                v22 = (struct s_1408bd0c0_33 *)sub_1450f21c0(v21);
                if (v22 == NULL) {
                    r12 = 0;
                } else {
                    r12 = (r12 & 0xffffffffffffff00) | (uint8_t)((int32_t)(v22->f0x4ac_32 << 28) > 536870912);
                }
                if (v5 || v3->f0x30_8 != 2) {
                    rbx = (struct s_144e40a00_0 *)(uint64_t)v21;
                } else {
                    rbx = (struct s_144e40a00_0 *)sub_144dd7540(v21);
                    if (rbx == NULL) {
                        rbx = (struct s_144e40a00_0 *)(uint64_t)v21;
                    } else {
                        v2 = (void *)sub_145234b10(rbx);
                        if (v3 == v2) {
                            return (uint64_t)v2;
                        }
                        if ((*(uint8_t *)((void *)rbx + 16) & 0x20) == 0) {
                            v2 = NULL;
                        } else {
                            v2 = *(ptr_u *)((void *)rbx + 2200);
                        }
                        if (v3 == v2) {
                            return (uint64_t)v2;
                        }
                    }
                }
                v2 = (void *)((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v23);
                if (as_f32((uint32_t)v23) > 0.0f) {
                    return (uint64_t)v2;
                }
                if ((uint8_t)r12 == 0) {
                    v24 = (struct s_1408bd0c0_34 *)sub_144da10f0(v4->f0x9c_32);
                    if (v24 != NULL) {
                        v2 = (void *)sub_1452dd690(v24->f0x650_64);
                        if (v2 != NULL) {
                            return (uint64_t)v2;
                        }
                    }
                    if (v5) goto L_b60;
                    if (v3->f0x30_8 == 4) {
                        if ((uint8_t)sub_144f51b50(v3->f0x9c_32) != 0) goto L_b137;
                    }
                }
            }
            if ((v5 | v7 | (((uint8_t)*(uint32_u *)local_220 & *(uint8_t *)&local_21c[4]) ^ 1)) == 0) {
                r12 = sub_1450bb780(v3->f0x9c_32);
                rbx = (struct s_144e40a00_0 *)sub_1450bb780(v4->f0x9c_32);
                if (r12 == 0) {
                    v25 = 0.0f;
                } else {
                    sub_144e40a00(r12, local_1e8);
                    v26 = *(uint128_t *)local_1e8;
                    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
                }
                if (rbx != NULL) {
                    sub_144e40a00(rbx, local_1e8);
                    v29 = *(uint128_t *)local_1e8;
                    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > 100.0f)) {
                        r12 = (uint64_t)local_1e8;
                    } else if (!(1.0f > v25)) {
                        r12 = (uint64_t)local_1e8;
                    } else {
                        sub_1443e15d0(v3);
                        r12 = (uint64_t)local_1e8;
                    }
                }
            }
        L_b60:
            if (v6 != 0) {
                v32 = v3->f0x9c_32;
                v33 = (struct s_1408bd0c0_35 *)sub_1450f21c0(v32);
                if (v33 == NULL) {
                    v34 = 0;
                } else {
                    v34 = (int32_t)(v33->f0x4ac_32 << 28) > 536870912;
                }
                if (v7 || v4->f0x30_8 != 2) {
                    rbx = (struct s_144e40a00_0 *)(uint64_t)v32;
                } else {
                    rbx = (struct s_144e40a00_0 *)sub_144dd7540(v32);
                    if (rbx == NULL) {
                        rbx = (struct s_144e40a00_0 *)(uint64_t)v32;
                    } else {
                        v2 = (void *)sub_145234b10(rbx);
                        if (v4 == v2) {
                            return (uint64_t)v2;
                        }
                        if ((*(uint8_t *)((void *)rbx + 16) & 0x20) == 0) {
                            v2 = NULL;
                        } else {
                            v2 = *(ptr_u *)((void *)rbx + 2200);
                        }
                        if (v4 == v2) {
                            return (uint64_t)v2;
                        }
                    }
                }
                v2 = (void *)((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v35);
                if (as_f32((uint32_t)v35) > 0.0f) {
                    return (uint64_t)v2;
                }
                if (v34 == 0) {
                    v36 = (struct s_1408bd0c0_42 *)sub_144da10f0(v3->f0x9c_32);
                    if (v36 != NULL) {
                        v2 = (void *)sub_1452dd690(v36->f0x650_64);
                        if (v2 != NULL) {
                            return (uint64_t)v2;
                        }
                    }
                    if (!v7 && v4->f0x30_8 == 4) {
                        if ((uint8_t)sub_144f51b50(v4->f0x9c_32) != 0) {
                            v37 = (uint64_t)v3;
                            v3 = v4;
                            v4 = (struct s_1408bd0c0_32 *)v37;
                            goto L_b137;
                        }
                    }
                }
            }
            v38 = *(uint64_u *)&local_21c[4];
            v39 = *(uint32_u *)&local_21c[20];
            v40 = v8 & v6;
            v41 = (v8 | v6) & 1;
            local_221 = v40;
            local_225 = v41;
            v42 = v41 ^ 1;
            v43 = v38 & v39;
            local_222 = (v38 | v39) & 1;
            if (v40 == 0 && v41 == 1) {
                if (v5) {
                    rbx = NULL;
                } else {
                    rbx = (struct s_144e40a00_0 *)v3->f0x20_64;
                }
                if (!v7) {
                    v44 = v8 | (v4->f0x20_64 == 0);
                    v8 = v44;
                    if (v44 == 0) {
                        if (sub_144e7de50(v4, 0xffffffff) != 0) {
                            if ((*(uint32_u *)(sub_144e7de50(v4, 0xffffffff) + 4) & 0x300) == 256) {
                                v45 = local_225;
                                v46 = local_222;
                                v47 = 1.0f;
                                v48 = 0x3f800000;
                                v2 = *(ptr_u *)&local_21c[44];
                                v49 = *(float_u *)(v2 + 64);
                                goto L_b148;
                            }
                        }
                    }
                }
                v50 = v6 | (rbx == NULL);
                v6 = v50;
                if (v50 == 0) {
                    if (sub_144e7de50(v3, 0xffffffff) != 0) {
                        if ((*(uint32_u *)(sub_144e7de50(v3, 0xffffffff) + 4) & 0x300) == 256) {
                            v45 = local_225;
                            v46 = local_222;
                            v47 = 1.0f;
                            v48 = 0x3f800000;
                            v2 = *(ptr_u *)&local_21c[44];
                            v49 = *(float_u *)(v2 + 64);
                            goto L_b148;
                        }
                    }
                }
            }
            v51 = a1->f0x70_32;
            v52 = *(ptr_u *)&g_14abbf348;
            v53 = local_222;
            v46 = v53;
            if (v53 != 0) {
                v54 = (void *)v52->f0x28_64;
                v45 = local_225;
                v55 = (uint16_t)v51;
                v56 = v51 >> 16;
                v57 = v54 + ((uint32_t)(uint16_t)v51 << 4);
                if (*(uint16_u *)(v57 + 8) != (uint16_t)(v51 >> 16)) {
                    v58 = NULL;
                } else {
                    v58 = *(ptr_u *)v57;
                }
                v59 = a1->f0x78_32;
                v60 = v54 + ((uint32_t)(uint16_t)v59 << 4);
                if (*(uint16_u *)(v60 + 8) != (uint16_t)(v59 >> 16)) {
                    v61 = NULL;
                } else {
                    v61 = *(ptr_u *)v60;
                }
                if (((local_224 ^ 1) | *(uint8_t *)&local_21c[4]) == 1 && v43 != 1 && ((local_223 ^ 1) | *(uint8_t *)&local_21c[20]) != 0) {
                    if ((((uint8_t)*(uint64_u *)&local_21c[4] ^ 1) | (v61 == NULL)) == 0) {
                        if (v61->f0x156_8 != 1) goto L_b123;
                        v62 = v61->f0x1a_8;
                        v63 = (v62 & 0x20) == 0;
                        if ((v62 & 0x10) != 0 || (v63 | ((v61->f0x1c_8 & 8) >> 3)) == 0 || v61->f0x28_64 != 0) goto L_b123;
                    }
                    if ((((uint8_t)*(uint32_u *)&local_21c[20] ^ 1) | (v58 == NULL)) != 0) goto L_b91;
                    if (v58->f0x156_8 == 1) {
                        v64 = v58->f0x1a_8;
                        v65 = (v64 & 0x20) == 0;
                        if ((v64 & 0x10) == 0) {
                            if ((v65 | ((v58->f0x1c_8 & 8) >> 3)) != 0 && v58->f0x28_64 == 0) goto L_b91;
                        }
                    }
                }
            L_b123:
                if (*(uint8_t *)&local_21c[4] == 0) {
                    if (*(uint8_t *)&local_21c[20] == 0) {
                        v47 = 1.0f;
                        v48 = 0x3f800000;
                        v2 = *(ptr_u *)&local_21c[44];
                        v49 = *(float_u *)(v2 + 64);
                        goto L_b148;
                    }
                    if ((uint8_t)sub_144f1bda0(v3->f0x68_32) != 0) {
                        v47 = 2.0f;
                    } else if ((uint8_t)sub_144f1bdb0(v3->f0x48_32) == 0) {
                        v47 = 1.0f;
                    } else {
                        v47 = 2.0f;
                    }
                    if ((uint8_t)sub_1420dbd20(v3) == 0) {
                        v48 = 0x3f800000;
                        v2 = *(ptr_u *)&local_21c[44];
                        v49 = *(float_u *)(v2 + 64);
                        goto L_b148;
                    }
                    v66 = v3;
                    v48 = 0x3f800000;
                } else {
                    if ((uint8_t)sub_144f1bda0(v4->f0x68_32) != 0) {
                        v47 = 2.0f;
                    } else if ((uint8_t)sub_144f1bdb0(v4->f0x48_32) == 0) {
                        v47 = 1.0f;
                    } else {
                        v47 = 2.0f;
                    }
                    if ((uint8_t)sub_1420dbd20(v4) == 0) {
                        v48 = 0x3f800000;
                        v2 = *(ptr_u *)&local_21c[44];
                        v49 = *(float_u *)(v2 + 64);
                        goto L_b148;
                    }
                    v66 = v4;
                    v48 = 0x3f800000;
                }
                if ((uint8_t)sub_1443e1250(v66) != 0) {
                    v2 = *(ptr_u *)&local_21c[44];
                    v49 = *(float_u *)(v2 + 64);
                    goto L_b148;
                }
                v48 = *(uint32_u *)(g_149d172b4 + ((uint64_t)*(uint8_t *)&g_149d172c0 << 2));
                v2 = *(ptr_u *)&local_21c[44];
                v49 = *(float_u *)(v2 + 64);
                goto L_b148;
            }
            v55 = (uint16_t)v51;
            v54 = (void *)v52->f0x28_64;
            v56 = v51 >> 16;
            v45 = local_225;
        L_b91:
            v67 = v54 + (v55 << 4);
            if (*(uint16_u *)(v67 + 8) != v56) {
                v68 = NULL;
            } else {
                v68 = *(ptr_u *)v67;
            }
            v69 = a1->f0x78_32;
            v2 = v54 + ((uint32_t)(uint16_t)v69 << 4);
            if (*(uint16_u *)(v2 + 8) != (uint16_t)(v69 >> 16)) {
                rbx = NULL;
                v2 = v54;
            } else {
                rbx = *(ptr_u *)v2;
            }
            if (v68 == NULL || (v68->f0x156_8 != 1 && (v68->f0x1d_8 & 2) == 0)) {
                v49 = 0.0f;
            } else {
                v2 = (void *)((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_1409a4350)(v4, v68, a1,   &v70)).reg[0]);
                v49 = f32_max_x86(0.0f, as_f32((uint32_t)v70));
            }
            if (rbx == NULL) {
                v47 = 1.0f;
                v48 = 0x3f800000;
            } else if (*(uint8_t *)((void *)rbx + 342) == 1 || (*(uint8_t *)((void *)rbx + 29) & 2) != 0) {
                v2 = (void *)((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_1409a4350)(v3, rbx, a1,   &v71)).reg[0]);
                v49 = f32_max_x86(v49, as_f32((uint32_t)v71));
                v47 = 1.0f;
                v48 = 0x3f800000;
            } else {
                v47 = 1.0f;
                v48 = 0x3f800000;
            }
        L_b148:
            v72 = v49 * 0.33333f;
            if (v45 != 0) {
                v49 = v72;
            }
            if (v46 == 0) {
                v49 = v72;
            }
            v73 = v47 * v49;
            if (v73 > 1000.0f) {
                return (uint64_t)v2;
            }
            v74 = (void *)a1 + 32;
            v75 = *(uint128_t *)v74;
            v76 = as_f32((uint32_t)v48) * *(float_u *)(*(uint64_u *)&local_21c[44] + 72);
            v77 = insert128(v48, as_u32(v76), 0, 32);
            if (v7 || !(((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1)) {
                v78 = 0;
            } else {
                v79 = (struct s_144fe4920_0 *)sub_1450bb780(v4->f0x9c_32);
                if (v79 == NULL) {
                    v78 = 0;
                } else {
                    sub_144fe4920(v79, local_1e8);
                    v80 = *(uint128_t *)local_1e8;
                    v81 = v_shuffle32x4(v_fmul32x4(v75, v80), 0, 0, 1, 2, 7);
                    v82 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                    v83 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                    v84 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                    v85 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                    v86 = v_fmuladd32x4(v_fneg32x4(v85), v85, v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)));
                    v87 = rsqrtps(v86);
                    v78 = v_fcmp_uge32x4(v86, 0) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v86) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v86);
                    rbx = (struct s_144e40a00_0 *)local_1e8;
                }
            }
            if (v5 || !(((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1)) {
                v88 = 0.0f;
            } else {
                v89 = (struct s_144fe4920_0 *)sub_1450bb780(v3->f0x9c_32);
                if (v89 == NULL) {
                    v88 = 0.0f;
                } else {
                    sub_144fe4920(v89, local_1e8);
                    v90 = *(uint128_t *)local_1e8;
                    v91 = v_shuffle32x4(v_fmul32x4(v75, v90), 0, 0, 1, 2, 7);
                    v92 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                    v93 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                    v94 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                    v95 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                    v96 = v_fmuladd32x4(v_fneg32x4(v95), v95, v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)));
                    v97 = rsqrtps(v96);
                    v88 = as_f32((uint32_t)v_fcmp_uge32x4(v96, 0) & (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v96) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v96));
                    rbx = (struct s_144e40a00_0 *)local_1e8;
                }
            }
            v98 = *(uint128_t *)a1;
            v99 = *(uint32_u *)&local_21c[36];
            *(uint128_t *)&local_21c[20] = *(uint128_t *)((void *)a1 + 16);
            if ((local_223 & v99) != 0 || (local_224 & *(uint8_t *)local_220) != 0) {
                v100 = *(ptr_u *)&g_14ab56e38;
                if (v100 == NULL) {
                    v101 = 1.0f;
                } else {
                    if (v99 != 0) {
                        v102 = v98;
                    } else {
                        v102 = *(uint128_t *)&local_21c[20];
                    }
                    local_148 = *(uint128_t *)(v100 + 112);
                    sub_144dc3790(&local_148, &local_108);
                    v103 = v_fsub32x4(local_108, v102);
                    v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
                    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                    v107 = as_f32(rsqrtss((uint32_t)v106));
                    v108 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v106)), 0, 32) & insert128(v106, as_u32(f32_fma(f32_fma(v107 * v107 * as_f32((uint32_t)v106), -0.5f, 0.5f), v107, v107) * as_f32((uint32_t)v106)), 0, 32);
                    v109 = f32_fma(0.5f, as_f32((uint32_t)v108), -1.0f);
                    v101 = as_f32((uint32_t)v_select32x4(insert128(v108, (uint32_t)-(int32_t)(v109 < 0.0f), 0, 32), u128(0x358637bd358637bd, 0x358637bd358637bd), insert128(0x3f7fffef, as_u32(f32_fma(f32_min_x86(1.0f, v109), 0.999999f, 1e-6f)), 0, 32)));
                    rbx = (struct s_144e40a00_0 *)&local_108;
                }
            } else {
                v101 = 1.0f;
            }
            v110 = as_f32((uint32_t)v78) + v88;
            v111 = insert128(v78, as_u32(v110), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (!(as_f32((uint32_t)v111) > v101 * 0.001f) || !(as_f32((uint32_t)v111) > v76)) {
                v112 = ((uint8_t)(v_fcmp_une32x4(v77, 0) | v_fcmp_uge32x4(0x3f800000, v111)) & 1) != 0;
                if (v112) {
                    v113 = as_f32((uint32_t)v111);
                } else {
                    v113 = 0.0f;
                }
                if (v112) goto L_b175;
                v114 = 1;
            } else {
                v114 = 1;
                v113 = 0.0f;
            }
            if (v45 == 0) {
                v113 = as_f32((uint32_t)v111);
            } else {
            L_b175:
                v115 = f32_max_x86(v73, v76);
                *(uint128_t *)local_1e8 = v98;
                ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_1e8,   &v116);
                v117 = ((uint128_t (*)(FD_ANYARGS))sub_144d9ff70)(&g_149d17468, insert128(v116, as_u32(f32_sqrt(as_f32((uint32_t)v116))), 0, 32),   &v2);
                if (as_f32((uint32_t)v117) > v115) {
                    return (uint64_t)v2;
                }
                v114 = 0;
            }
            *(ptr_u *)local_1e8 = local_168;
            *(ptr_u *)&local_1e8[8] = (void *)sub_1443e1ae0;
            *(ptr_u *)local_168 = (void *)&g_14a98d8e0;
            *(ptr_u *)&local_1e8[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_168[8] = v4;
            *(ptr_u *)&local_168[16] = v3;
            *(ptr_u *)&local_1e8[24] = (void *)sub_140004380;
            sub_1402e5b80(6, local_1e8);
            v118 = v42 | local_221;
            *(float_u *)&local_21c[44] = v113;
            if ((v118 & 1) == 0) {
                if (v7 || v4->f0x30_8 != 3) {
                    if (!v5 && v3->f0x30_8 == 3) {
                        v119 = *(uint128_t *)((void *)v3 + 112);
                        v120 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v119, v119, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)&local_21c[20] = v_fmuladd32x4(v_shuffle64x2(v120, v120, 1, 3), 0x4200000042000000, v119);
                    }
                } else {
                    v121 = *(uint128_t *)((void *)v4 + 112);
                    v122 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v121, v121, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v98 = v_fmuladd32x4(v_shuffle64x2(v122, v122, 1, 3), 0x4200000042000000, v121);
                }
            }
            v123 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v74, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
            v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v125) > -1.0f)) {
                v126 = 0x40490fdb;
            } else if (!(1.0f > as_f32((uint32_t)v125))) {
                v126 = 0;
            } else {
                v126 = acosf(v125);
            }
            v127 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)a1 + 48), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
            v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v129) > -1.0f)) {
                v130 = 0x43340000;
            } else if (!(1.0f > as_f32((uint32_t)v129))) {
                v130 = 0;
            } else {
                v131 = acosf(v129);
                v130 = insert128(v131, as_u32(as_f32((uint32_t)v131) * 57.295776f), 0, 32);
            }
            v132 = insert128(v126, as_u32(as_f32((uint32_t)v126) * 57.295776f), 0, 32);
            if (v114 != 0) {
                v133 = 2;
            } else {
                v134 = ((uint64_t)*(uint8_t *)&g_149d17220 << 2) + (uint64_t)&g_149d17214;
                if (!(v76 > v101 * *(float_u *)((*(uint8_t *)local_220 & (uint8_t)*(uint64_u *)&local_21c[4]) != 0 ? v134 : (*(uint8_t *)&local_21c[16] != 0 ? v134 : ((uint64_t)*(uint8_t *)&g_149d17210 << 2) + (uint64_t)&g_149d17204)))) {
                    v133 = 3;
                } else {
                    v133 = 1;
                    v77 = insert128(v48, as_u32(v76 * v47), 0, 32);
                }
            }
            v135 = v_shuffle32x4(v98, v132, 0, 1, 2, 4);
            *(uint32_u *)&local_21c[4] = v133;
            if (v43 != 0 && !v7 && !v5) {
                if (*(float_u *)(g_149d17360 + ((uint64_t)*(uint8_t *)&g_149d1736c << 2)) > as_f32((uint32_t)v77)) {
                    v136 = v4->f0x9c_32;
                    if (sub_14506c3d0(v136) != 0) {
                        v137 = v3->f0x9c_32;
                        if (sub_14506c3d0(v137) != 0) {
                            v138 = *(float_u *)(sub_14506c3d0(v136) + 1496);
                            v139 = (struct s_1408bd0c0_46 *)sub_14506c3d0(v137);
                            v140 = *(float_u *)(g_149d17380 + ((uint64_t)*(uint8_t *)&g_149d1738c << 2));
                            if (v138 > v140) {
                                v141 = v139->f0x5d8_f32;
                                if (v141 > v140) {
                                    v142 = v138 - v141;
                                    if (*(float_u *)(g_149d17370 + ((uint64_t)*(uint8_t *)&g_149d1737c << 2)) > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v142) ^ u128(0x8000000080000000, 0x8000000080000000))), v142)) {
                                        v143 = *(uint128_t *)((void *)v3 + 80);
                                        v144 = *(uint128_t *)((void *)v4 + 80);
                                        *(float_u *)&local_21c[16] = v141;
                                        v145 = v_shuffle32x4(v_fmul32x4(v143, v143), 0, 0, 1, 2, 7);
                                        v146 = v_shuffle32x4(v_fmul32x4(v144, v144), 0, 0, 1, 2, 7);
                                        v147 = v_shuffle32x4(v_fmul32x4(v144, v143), 0, 0, 1, 2, 7);
                                        v148 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                                        v149 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                                        v150 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
                                        v151 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7)));
                                        v152 = rsqrtps(v151);
                                        v153 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v152, v152), v151), u128(0x3f0000003f000000, 0x3f0000003f000000)), v152, v152), v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                        v154 = v153 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                        v155 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v154);
                                        v156 = rsqrtps(v155);
                                        v157 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v155) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v156, v156), v155), u128(0x3f0000003f000000, 0x3f0000003f000000)), v156, v156), v155);
                                        v158 = v_fmul32x4(v153, v153);
                                        v159 = v_fmuladd32x4(v_fmul32x4(v158, v158), v_fmuladd32x4(v154, v_fmuladd32x4(v154, v_fmuladd32x4(v154, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v154, v_fmuladd32x4(v154, v_fmuladd32x4(v154, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                                        if (*(float_u *)(g_149d17350 + ((uint64_t)*(uint8_t *)&g_149d1735c << 2)) > as_f32((uint32_t)v_select32x4(v153, v_fmuladd32x4(v_fneg32x4(v159), v157, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v157, v159))) * 57.295776f) {
                                            v160 = *(ptr_u *)&g_14ab760c8;
                                            v161 = ((v3 == v160) | (v4 == v160)) != 0;
                                            v77 = insert128(v77, as_u32(f32_max_x86(as_f32((uint32_t)v77), f32_min_x86(as_f32((uint32_t)v77) * f32_max_x86(v138, *(float_u *)&local_21c[16]) * *(float_u *)((v161 ? (uint64_t)&g_149d17390 : (uint64_t)&g_149d173a0) + ((uint64_t)*(uint8_t *)(v161 ? (uint64_t)&g_149d1739c : (uint64_t)&g_149d173ac) << 2)), *(float_u *)(g_149d173b0 + ((uint64_t)*(uint8_t *)&g_149d173bc << 2))))), 0, 32);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            local_118 = v135;
            ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_118,   &v162);
            if ((local_223 | local_224) == 1 && *(float_u *)(g_149d174a0 + ((uint64_t)*(uint8_t *)&g_149d174ac << 2)) > as_f32((uint32_t)v162)) {
                v163 = *(uint128_t *)&local_21c[20];
                *(uint128_t *)local_1e8 = 0;
                local_138 = v135;
                local_128 = v_shuffle32x4(v163, v130, 0, 1, 2, 4);
                sub_140a82610(&local_138, &local_128, local_21c, &local_21c[1], local_1e8);
            }
            v164 = a1->f0x70_64;
            v165 = a1->f0x78_64;
            v166 = v164 & 0xffff00000000;
            if (a1->f0x80_32 == 0) {
                v167 = v164;
            } else {
                v167 = a1->f0x80_64;
            }
            v168 = insert128(v78, as_u32(as_f32((uint32_t)v78) / v110), 0, 32);
            v169 = *(uint8_t *)&local_21c[36] == 0 ? v164 : (v166 != 0xfffe00000000 ? v164 : v167);
            v170 = v165 & 0xffff00000000;
            if (a1->f0x88_32 == 0) {
                v171 = v165;
            } else {
                v171 = a1->f0x88_64;
            }
            v172 = a1->f0x60_32;
            v173 = a1->f0x90_64;
            v174 = a1->f0x98_64;
            v175 = *(uint8_t *)local_220 == 0 ? v165 : (v170 != 0xfffe00000000 ? v165 : v171);
            v176 = v168 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v177 = (uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v111));
            v178 = *(uint128_t *)((void *)a1 + 80);
            *(uint32_u *)local_220 = a1->f0xa0_32;
            v179 = v_shuffle32x4(v_fmul32x4(v178, v178), 0, 0, 1, 2, 7);
            v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
            v181 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7)));
            v182 = as_f32(rsqrtss(as_u32(v181)));
            v183 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v181), 0, 32);
            v184 = insert128(0xbf000000, as_u32(f32_fma(f32_fma(v182 * v182 * v181, -0.5f, 0.5f), v182, v182) * v181), 0, 32);
            if (!v7 && v4->f0x30_8 == 2) {
                v185 = (struct s_1408bd0c0_47 *)sub_140262460(sub_14506c3d0(v4->f0x9c_32));
                if (v185 != NULL) {
                    v186 = v185->f0xc_32;
                    v187 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                    sub_144dd3330(v186, local_1e8);
                    v188 = sub_144dd3550(v187, *(uint32_u *)local_1e8, 10);
                    if (v188 != 0) goto L_b218;
                }
            }
            v188 = sub_145124ac0(v4, sub_1450dd360(v173), v169);
        L_b218:
            v189 = v183 & v184;
            *(uint64_u *)&local_21c[36] = v188;
            if (!v5 && v3->f0x30_8 == 2) {
                v190 = (struct s_1408bd0c0_48 *)sub_140262460(sub_14506c3d0(v3->f0x9c_32));
                if (v190 != NULL) {
                    v191 = v190->f0xc_32;
                    v192 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                    sub_144dd3330(v191, local_1e8);
                    v193 = sub_144dd3550(v192, *(uint32_u *)local_1e8, 10);
                    if (v193 != 0) goto L_b223;
                }
            }
            v193 = sub_145124ac0(v3, sub_1450dd360(v174), v175);
        L_b223:
            if (v7) {
                v194 = 0;
            } else {
                *(uint64_u *)local_1e8 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_1e8[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_1e8[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_1e8[24] = 0xff7fffffff7fffff;
                sub_140ea3660(v4, local_1e8);
                v195 = v_fsub32x4(*(uint128_t *)&local_1e8[16], *(uint128_u *)local_1e8);
                v194 = 0.005f > as_f32((uint32_t)v195) * as_f32((uint32_t)v_shuffle32x4(v195, v195, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v195, v195, 1, 2));
            }
            if (v5) {
                v196 = 0;
            } else {
                *(uint64_u *)local_1e8 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_1e8[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_1e8[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_1e8[24] = 0xff7fffffff7fffff;
                sub_140ea3660(v3, local_1e8);
                v197 = v_fsub32x4(*(uint128_t *)&local_1e8[16], *(uint128_u *)local_1e8);
                v196 = 0.005f > as_f32((uint32_t)v197) * as_f32((uint32_t)v_shuffle32x4(v197, v197, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v197, v197, 1, 2));
            }
            v198 = *(uint128_t *)&local_21c[20];
            v199 = local_225;
            v200 = local_222;
            v201 = *(uint32_u *)local_220;
            v202 = local_224 | ((uint32_t)local_223 << 8);
            v203 = *(uint16_u *)local_21c;
            v204 = *(uint32_u *)&local_21c[44];
            *(uint128_t *)local_1e8 = v_shuffle32x4(v98, v198, 0, 1, 2, 4);
            *(uint64_u *)&local_1e8[16] = v_shuffle32x4(v198, v198, 1, 2, 6, 7);
            *(uint64_u *)&local_1e8[24] = v169;
            *(uint64_u *)&local_1e8[32] = v175;
            *(uint64_u *)&local_1e8[40] = v173;
            *(uint64_u *)&local_1e8[48] = v174;
            *(uint16_u *)&local_1e8[56] = v202;
            v205 = *(uint8_t *)&local_21c[3];
            *(uint16_u *)&local_1e8[58] = v203;
            v206 = *(uint32_u *)&local_21c[4];
            *(uint32_u *)&local_1e8[60] = v_select32x4(v177, v176, u128(0x3f0000003f000000, 0x3f0000003f000000));
            *(float_u *)&local_1e8[64] = v73;
            *(uint32_u *)&local_1e8[68] = v77;
            *(uint32_u *)&local_1e8[72] = v172;
            *(uint32_u *)&local_1e8[76] = v204;
            *(uint32_u *)&local_1e8[80] = v189;
            *(uint32_u *)&local_1e8[84] = v206;
            *(uint8_t *)&local_1e8[88] = v205;
            v207 = local_221;
            *(uint8_t *)&local_1e8[89] = v199;
            *(uint8_t *)&local_1e8[90] = v207;
            v208 = *(uint64_u *)&local_21c[36];
            *(uint8_t *)&local_1e8[91] = v200;
            *(uint32_u *)&local_1e8[92] = v201;
            *(uint8_t *)&local_1e8[96] = (v194 | v196) & 1;
            *(uint64_u *)&local_1e8[104] = v208;
            *(uint64_u *)&local_1e8[112] = v193;
            *(ptr_u *)&local_1e8[120] = (void *)&g_14a98d8e0;
            *(ptr_u *)local_168 = local_1e8;
            *(ptr_u *)&local_168[8] = (void *)sub_1443e1b10;
            *(ptr_u *)&local_168[16] = (void *)sub_1443e1ca0;
            v209 = (uint64_t)sub_140004380;
            v210 = (uint64_t)local_168;
            goto L_b6;
        }
    }
    v211 = *(uint128_t *)((void *)a1 + 80);
    v212 = a1->f0x78_64;
    v213 = a1->f0x70_64;
    *(uint64_u *)local_168 = v1 ? v213 : v212;
    *(ptr_u *)local_1e8 = local_168;
    *(uint64_u *)&local_168[8] = v1 ? v212 : v213;
    *(ptr_u *)&local_1e8[8] = (void *)sub_1443e1a70;
    *(ptr_u *)&local_1e8[16] = (void *)sub_141b7b630;
    v214 = v_shuffle32x4(v_fmul32x4(v211, v211), 0, 0, 1, 2, 7);
    v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
    v216 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7)));
    v217 = as_f32(rsqrtss(as_u32(v216)));
    *(uint32_u *)&local_168[16] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v216), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v217 * v217 * v216, -0.5f, 0.5f), v217, v217) * v216), 0, 32);
    v209 = (uint64_t)sub_140004380;
    v210 = (uint64_t)local_1e8;
L_b6:
    *(uint64_u *)(v210 + 24) = v209;
    v2 = (void *)sub_1402e5b80(6, v210);
    return (uint64_t)v2;
L_b137:
    local_f8 = *(uint128_t *)a1;
    v2 = (void *)sub_141f734d0(v3, v4, &local_f8);
    return (uint64_t)v2;
}
