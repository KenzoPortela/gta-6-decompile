#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e1d5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/peds/peds_140dc0ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/system/system_1410fbbe0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141400fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8a00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52750.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47340.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

float sub_141e1d5f0(struct s_141e1d5f0_0 *a1, struct s_141e1d5f0_1 *a2)
{
    float v1, v5, v9, v23, v24, v54, v55, v57, v186, v189, v191;
    struct s_141e1d5f0_34 *v2;
    uint32_t v3, v4, v6, v10, v13, v15, v16, v19, v22, v26, v29, v30, v33, v38, v41, v47, v50, v51, v59,
        v62, v67, v69, v72, v73, v74, v75, v78, v86, v101, v102, v111, v113, v115, v117, v119, v126, v130,
        v134, v144, v145, v146, v147, v149, v150, v158, v167, v168, v190, v192, v196, v198, v201, v205,
        v206, v207, v209, v213, v214, v215, v216, v218;
    struct s_141e1d5f0_35 *v7;
    uint64_t v8, v27, v35, v36, v40, v45, v48, v61, v66, v70, v76, v83, v85, v91, v92, v93, v94, v96,
        v97, v98, v99, v105, v107, v108, v109, v112, v127, v132, v137, v138, v140, v141, v142, v143, v153,
        v157, v160, v171, v176, v177, v180, v181, v182, v183, v184, v187, v193, v199, v202, v204, v210,
        v212, v225;
    struct s_141e1d5f0_37 *v11;
    struct s_141e1d5f0_0 *v12;
    struct s_141e1d5f0_38 *v14;
    void *v17, *v31, *v32, *v37, *v42, *v43, *v44, *v63, *v64, *v65, *v110, *v131, *v151, *v156;
    struct s_144fe0120_0 *v18;
    struct s_141e1d5f0_39 *v20;
    struct s_141e1d5f0_40 *v21;
    struct s_141e1d5f0_62 *v25;
    struct s_141e1d5f0_66 *v28;
    struct s_141e1d5f0_67 *v34;
    int32_t v39, v46, v52, v60, v68, v129, v224;
    struct s_141e1d5f0_63 *v49;
    struct s_141e1d5f0_64 *v53;
    uint128_t v56, v58;
    struct s_141e1d5f0_65 *v71;
    uint8_t v77, v79, v81, v89, v135, v139, v165, v166, v172, v173, v195, v222, v226;
    struct s_141e1d5f0_43 *v80;
    uint16_t v82, v84, v87, v90, v103, v106, v169, v174, v178, v179;
    bool v88, v95, v100, v104, v114, v116, v121, v125, v148, v155, v159, v161, v164, v170, v175, v185;
    int64_t v118, v120, v122, v123, v124, v152, v154, v162, v163;
    struct s_141e1d5f0_50 *v128;
    struct s_141e1d5f0_51 *v133;
    struct s_141e1d5f0_52 *v136;
    struct s_141e1d5f0_53 *v188;
    struct s_141e1d5f0_47 *v194;
    struct s_141e1d5f0_48 *v197;
    struct s_141e1d5f0_49 *v200;
    struct s_141e1d5f0_54 *v203;
    struct s_141e1d5f0_55 *v208;
    struct s_141e1d5f0_56 *v211;
    struct s_141e1d5f0_57 *v217;
    struct s_141e1d5f0_58 *v219;
    struct s_141e1d5f0_59 *v220;
    struct s_141e1d5f0_60 *v221;
    struct s_141e1d5f0_61 *v223;
    uint8_t local_80[24];
    uint8_t local_64[12];

    v1 = *(float_u *)(a1->f0x20_64 + 340);
    v2 = (struct s_141e1d5f0_34 *)sub_1410fbbe0(a2->f0x10_32);
    v3 = a2->f0x8_32;
    v4 = v3 - 9;
    if (v4 > 9) {
        if (v3 != 48) {
            return v1;
        }
    } else {
        switch ((uint64_t)v4) {
        case 0: case 1: case 2:
            v5 = v1 * *(float_u *)&g_149e39218;
            v6 = a1->f0x9c_32;
            v7 = (struct s_141e1d5f0_35 *)sub_144da10f0(v6);
            v8 = sub_144ef6280(v6);
            if (v2 == NULL) {
                v9 = v5;
                v10 = as_u32(f32_min_x86(v9, *(float_u *)(g_149e39278 + ((uint64_t)((uint8_t)sub_144e238f0(a1->f0x9c_32) ^ 1) << 2))));
                return as_f32(v10);
            }
            if (v2->f0x30_8 != 2) {
                v9 = v5;
                v10 = as_u32(f32_min_x86(v9, *(float_u *)(g_149e39278 + ((uint64_t)((uint8_t)sub_144e238f0(a1->f0x9c_32) ^ 1) << 2))));
                return as_f32(v10);
            }
            if (v8 != 0) {
                if ((*(uint8_t *)(v8 + 22) & 2) != 0 || (*(uint8_t *)(v8 + 162) & 2) != 0) {
                    v9 = v5;
                    v10 = as_u32(f32_min_x86(v9, *(float_u *)(g_149e39278 + ((uint64_t)((uint8_t)sub_144e238f0(a1->f0x9c_32) ^ 1) << 2))));
                    return as_f32(v10);
                }
            }
            if ((*(uint8_t *)(sub_144e63d10(v6) + 2174) & 0x40) != 0) {
                v9 = v5;
                v10 = as_u32(f32_min_x86(v9, *(float_u *)(g_149e39278 + ((uint64_t)((uint8_t)sub_144e238f0(a1->f0x9c_32) ^ 1) << 2))));
                return as_f32(v10);
            }
            v11 = (struct s_141e1d5f0_37 *)sub_144f03110(v6);
            if (v11 == NULL) {
                v12 = a1;
            } else {
                v13 = v11->f0x50_32;
                if (v13 == 0x1ffff) {
                    v12 = a1;
                } else {
                    v14 = *(ptr_u *)&g_14abb6918;
                    v15 = v13 & 0x1ffff;
                    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                    if ((~v16 & v14->f0x30_32) != 0) {
                        v12 = a1;
                    } else if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                        v12 = a1;
                    } else {
                        v17 = (void *)v14->f0x0_64;
                        if (v17 == NULL) {
                            v12 = a1;
                        } else {
                            v12 = v17 + v15 * v14->f0x8_32;
                        }
                    }
                }
            }
            v18 = (struct s_144fe0120_0 *)sub_144eb3750(v2->f0x9c_32);
            if (v18 == NULL) {
                v9 = v5;
            } else if ((uint8_t)sub_144fe0120(v18, v12, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
                v9 = v5;
            } else {
                v19 = a1->f0x9c_32;
                v20 = (struct s_141e1d5f0_39 *)sub_144dd7540(v19);
                if (v20 == NULL) {
                    v21 = (struct s_141e1d5f0_40 *)sub_144fa1860(v19);
                } else {
                    v22 = v20->f0x10_32;
                    v21 = (struct s_141e1d5f0_40 *)sub_144fa1860(v19);
                    if ((v22 >> 21) & 1) {
                        v9 = v5;
                        goto L_b185;
                    }
                }
                if (v21 == NULL) {
                    v9 = v5 * *(float_u *)&g_149e3921c;
                } else if ((v21->f0xe80_8 & 1) != 0) {
                    v9 = v5;
                } else {
                    v9 = v5 * *(float_u *)&g_149e3921c;
                }
            }
        L_b185:
            if ((uint8_t)sub_144e238f0(v12->f0x9c_32) != 0) {
                v23 = v9 * *(float_u *)&g_149e39220;
                v24 = v23;
                if ((uint8_t)sub_141400fb0(a1) != 0) {
                    v24 = v23 * 5.0f;
                }
                if ((uint8_t)sub_144f47340(a1) == 0) {
                    v9 = v24;
                } else {
                    v25 = (struct s_141e1d5f0_62 *)sub_144eda700(a1->f0x9c_32);
                    if (v25 == NULL) {
                        v9 = v24;
                    } else {
                        v26 = v25->f0xfb0_32;
                        v27 = (uint64_t)v26 & 0x1ffff;
                        if (v27 != 0x1ffff) {
                            v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3));
                            if (v28 == NULL) {
                                v9 = v24;
                            } else {
                                v29 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                                if (((v29 >> 17) & 0x3ff) != v26 >> 22) {
                                    v9 = v24;
                                } else {
                                    v30 = v28->f0x30_32;
                                    if ((v29 & v30) != v30) {
                                        v9 = v24;
                                    } else {
                                        v31 = (void *)v28->f0x0_64;
                                        if (v31 == NULL) {
                                            v9 = v24;
                                        } else {
                                            v32 = v31 + (uint32_t)v27 * v28->f0x8_32;
                                            if (*(uint8_t *)(v32 + 48) != 3) {
                                                v9 = v24;
                                            } else {
                                                v33 = *(uint32_u *)(v32 + 156);
                                                v34 = (struct s_141e1d5f0_67 *)sub_144dd7540(v33);
                                                if (v34 == NULL) {
                                                    v9 = v24;
                                                } else if ((v34->f0x10_8 & 0x20) == 0 || v34->f0x898_64 != (uint64_t)v2) {
                                                    if (v34->f0x8a8_64 == (uint64_t)v2) {
                                                        v35 = sub_144f3aef0(v33);
                                                        if (v35 == 0) {
                                                            v9 = v24;
                                                        } else {
                                                            v36 = sub_1450e52e0(v35 + 16, 54);
                                                            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v36, 54)   > 199) {
                                                                v9 = v24;
                                                            } else {
                                                                v9 = v24 * *(float_u *)&g_149e39228;
                                                            }
                                                        }
                                                    } else {
                                                        v9 = v24;
                                                    }
                                                } else {
                                                    v9 = v24 * *(float_u *)&g_149e39228;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            v9 = v24;
                        }
                    }
                }
            }
            if (v7 == NULL) {
                v10 = as_u32(f32_min_x86(v9, *(float_u *)(g_149e39278 + ((uint64_t)((uint8_t)sub_144e238f0(a1->f0x9c_32) ^ 1) << 2))));
                return as_f32(v10);
            }
            v37 = (void *)v7 + 288;
            v38 = (uint32_t)sub_144e92640(v37, 157);
            if (v38 != -1) {
                v39 = v7->f0x1a4_32;
                if (v39 < 1) {
                    v40 = 0;
                } else {
                    v41 = v38 & 0xffff0000;
                    v42 = (void *)v7 + 424;
                    v43 = (void *)v7 + 428;
                    v44 = v43;
                    v45 = 0;
                    for (;;) {
                        if ((*(uint32_u *)(v44 - 4) ^ v41) > 255) goto continue_141e1e31f;
                        v46 = *(uint32_u *)v44;
                        if (((uint32_t)v46 & 0x7fffffff) != 0x4210d548) goto continue_141e1e31f;
                        if (v46 <= -1) {
                            v40 = 0;
                            break;
                        }
                    L_b206:
                        v47 = *(uint32_u *)(v42 + (v45 << 4) + 8);
                        v48 = (uint64_t)v47 & 0x1ffff;
                        if (v48 == 0x1ffff) {
                            v40 = 0;
                            break;
                        }
                        v49 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v47 >> 17) & 0x1f) << 3));
                        if (v49 == NULL) {
                            v40 = 0;
                            break;
                        }
                        v50 = v49->f0x30_32;
                        v51 = *(uint32_u *)(v49->f0x28_64 + (v48 << 2));
                        v40 = (((v47 >> 22) ^ ((v51 >> 17) & 0x3ff)) | ((v51 & v50) ^ v50)) == 0 ? v49->f0x8_32 * (uint32_t)v48 + v49->f0x0_64 : 0;
                        break;
                    continue_141e1e31f:
                        v45 = v45 + 1;
                        if ((uint64_t)v39 == v45) {
                            v45 = 0;
                            do {
                                if ((*(uint32_u *)(v43 - 4) ^ v41) > 255) goto continue_141e1e35c;
                                v52 = *(uint32_u *)v43;
                                if (((uint32_t)v52 & 0x7fffffff) != 0x6f175677) goto continue_141e1e35c;
                                if (v52 >= 0) goto L_b206;
                                v40 = 0;
                                goto break_b210;
                            continue_141e1e35c:
                                v45 = v45 + 1;
                                v43 = v43 + 16;
                            } while ((uint64_t)v39 != v45);
                            v40 = 0;
                            break;
                        }
                        v44 = v44 + 16;
                    }
                }
            break_b210:
                if (v40 == (uint64_t)v2) {
                    v53 = (struct s_141e1d5f0_64 *)sub_144d9f7c0(a1->f0x9c_32);
                    if (v53 == NULL) {
                        v54 = 0.0f;
                        v9 = f32_fma(v54, *(float_u *)&g_149e3926c + -1.0f, 1.0f) * v9;
                    } else {
                        v55 = v53->f0x14a0_f32;
                        if (!(v55 > 2.0f)) {
                            if (!(v55 > 1.0f)) {
                                v9 = f32_fma(v55, *(float_u *)&g_149e3926c + -1.0f, 1.0f) * v9;
                                goto L_b219;
                            }
                            v56 = *(uint64_u *)&g_149e3926c;
                            v57 = v55 + -1.0f;
                        } else {
                            v56 = *(uint64_u *)&g_149e39270;
                            v57 = v55 + -2.0f;
                        }
                        v58 = v_shuffle32x4(v56, v56, 1, 1, 3, 3);
                        v9 = f32_fma(v57, as_f32((uint32_t)v58) - as_f32((uint32_t)v56), as_f32((uint32_t)v56)) * v9;
                    }
                }
            }
        L_b219:
            v59 = (uint32_t)sub_144e92640(v37, 139);
            if (v59 == -1) {
                v10 = as_u32(f32_min_x86(v9, *(float_u *)(g_149e39278 + ((uint64_t)((uint8_t)sub_144e238f0(a1->f0x9c_32) ^ 1) << 2))));
                return as_f32(v10);
            }
            v60 = v7->f0x1a4_32;
            if (v60 < 1) {
                v61 = 0;
            } else {
                v62 = v59 & 0xffff0000;
                v63 = (void *)v7 + 424;
                v64 = (void *)v7 + 428;
                v65 = v64;
                v66 = 0;
                for (;;) {
                    if ((*(uint32_u *)(v65 - 4) ^ v62) > 255) goto continue_141e1e4d8;
                    v67 = *(uint32_u *)v65;
                    if ((v67 & 0x7fffffff) != 0x4210d548) goto continue_141e1e4d8;
                    v68 = v67;
                L_b230:
                    if (v68 < 0) {
                        v61 = 0;
                        break;
                    }
                    v69 = *(uint32_u *)(v63 + (v66 << 4) + 8);
                    v70 = (uint64_t)v69 & 0x1ffff;
                    if (v70 == 0x1ffff) {
                        v61 = 0;
                        break;
                    }
                    v71 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v69 >> 17) & 0x1f) << 3));
                    if (v71 == NULL) {
                        v61 = 0;
                        break;
                    }
                    v72 = v71->f0x30_32;
                    v73 = *(uint32_u *)(v71->f0x28_64 + (v70 << 2));
                    v61 = (((v69 >> 22) ^ ((v73 >> 17) & 0x3ff)) | ((v73 & v72) ^ v72)) == 0 ? v71->f0x8_32 * (uint32_t)v70 + v71->f0x0_64 : 0;
                    break;
                continue_141e1e4d8:
                    v66 = v66 + 1;
                    if ((uint64_t)v60 != v66) {
                        v65 = v65 + 16;
                    } else {
                        v66 = 0;
                        for (;;) {
                            if ((*(uint32_u *)(v64 - 4) ^ v62) <= 255) {
                                v74 = *(uint32_u *)v64;
                                if ((v74 & 0x7fffffff) == 0x6f175677) {
                                    v68 = v74;
                                    goto L_b230;
                                }
                            }
                            v66 = v66 + 1;
                            if ((uint64_t)v60 == v66) {
                                v61 = 0;
                                goto break_b235;
                            }
                            v64 = v64 + 16;
                        }
                    }
                }
            }
        break_b235:
            if (v61 == (uint64_t)v2) {
                v9 = v9 * *(float_u *)&g_149e39224;
            }
            v10 = as_u32(f32_min_x86(v9, *(float_u *)(g_149e39278 + ((uint64_t)((uint8_t)sub_144e238f0(a1->f0x9c_32) ^ 1) << 2))));
            return as_f32(v10);
        case 3:
            return v1;
        case 4: case 5:
            break;
        case 6: case 7:
            if (v2 == NULL) {
                return v1;
            }
            if (v2->f0x30_8 != 3) {
                return v1;
            }
            v75 = v2->f0x9c_32;
            v76 = sub_144e238f0(v75);
            v77 = v76;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v78 = v75;
            } else {
                sub_1455db994();
                v78 = v2->f0x9c_32;
            }
            v79 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v80 = (struct s_141e1d5f0_43 *)sub_1451e6790(v78);
            *(ptr_u *)&local_80[16] = v2;
            v81 = (v80 != NULL) & v79;
            *(uint32_u *)&local_80[8] = ((uint64_t)v80 & 0xffffffffffffff00) | v81;
            if (v81 == 1) {
                v82 = v80->f0x140_16;
                v83 = (uint64_t)v82 & 0xff;
                if (v83 != 255) {
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v83 >> 6) << 3) + 5016) >> ((uint64_t)v82 & 0x3f)) & 1) {
                        *(uint32_u *)&local_80[8] = 0;
                        goto L_b90;
                    }
                }
                v84 = ((uint32_t)v82 & 0xffffff00) + v83 + 256;
                v85 = v82;
                v86 = v82;
                for (;;) {
                    v87 = atomic_cas16((uint64_t)&v80->f0x140_8, (uint16_t)v85, v84);
                    v88 = (uint16_t)v85 == v87;
                    v85 = v88 ? v85 : (v85 & 0xffffffffffff0000) | v87;
                    if (v88) break;
                    v84 = (uint32_t)v85 + 256;
                    v86 = v85;
                }
                if ((uint16_t)v86 > 255) {
                    if ((uint8_t)v86 != 255) {
                        v89 = v86;
                    } else {
                        do {
                            v90 = v80->f0x140_16;
                        } while ((uint8_t)v90 == 255);
                        v89 = v90;
                    }
                } else {
                    for (;;) {
                    continue_141e1da33:
                        v91 = *(uint64_u *)&g_14a9b3da8;
                        v89 = v91 >> 32;
                        if ((uint16_t)(v91 >> 32) == 64) continue;
                        v92 = v91 >> 48;
                        v93 = (uint32_t)(v91 + 1) | ((v92 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v92 << 1)) << 48));
                        v94 = atomic_cas64((uint64_t)&g_14a9b3da8, v91, v93);
                        v95 = v91 == v94;
                        if (!v95) {
                            v96 = v95 ? v91 : v94;
                            for (;;) {
                                v89 = v96 >> 32;
                                if ((uint16_t)(v96 >> 32) == 64) goto continue_141e1da33;
                                v97 = v96 >> 48;
                                v98 = (uint32_t)(v96 + 1) | ((v97 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v97 << 1)) << 48));
                                v99 = atomic_cas64((uint64_t)&g_14a9b3da8, v96, v98);
                                v100 = v96 == v99;
                                if (v96 != v99) {
                                    v96 = v100 ? v96 : v99;
                                } else {
                                    break;
                                }
                            }
                        }
                        if (v89 <= 63) break;
                    }
                    v101 = v89;
                    v102 = v86 | 0x100;
                    v103 = atomic_cas16((uint64_t)&v80->f0x140_8, (uint16_t)v102, (uint16_t)(v101 | 0x100));
                    v104 = (uint16_t)v102 == v103;
                    v105 = v104 ? (uint64_t)v102 : ((uint64_t)v102 & 0xffffffffffff0000) | v103;
                    while (!v104) {
                        v106 = atomic_cas16((uint64_t)&v80->f0x140_8, (uint16_t)v105, (uint16_t)(((uint32_t)v105 & 0xffffff00) | v101));
                        v104 = (uint16_t)v105 == v106;
                        v105 = v104 ? v105 : (v105 & 0xffffffffffff0000) | v106;
                    }
                }
                v107 = v89;
                *(uint64_u *)&local_64[4] = v107;
                v108 = v107 * 24;
                v109 = v108 + (uint64_t)g_14a9b3708;
                v110 = (void *)g_14a9b3710 + v108;
                v111 = *(uint32_u *)v109;
                for (;;) {
                continue_b72:
                    v112 = v111;
                    if ((v111 & 0x1ff0000) == 0) {
                        v113 = atomic_cas32(v109, v111, v111 + 1);
                        v114 = v111 == v113;
                        if (v111 == v113) break;
                        v111 = v114 ? v112 : (uint64_t)v113;
                    } else {
                        v115 = atomic_cas32(v109, v111, v111 + 256);
                        v116 = v111 == v115;
                        if (v111 != v115) {
                            v111 = v116 ? v112 : (uint64_t)v115;
                            continue;
                        }
                        v117 = ((uint32_t)*(uint64_u *)v110 >> 7) & 0xffffff;
                        v118 = *(uint64_u *)v110;
                        v119 = v117;
                        while (v119 != 0) {
                            if (v118 < 4294967296) {
                                pause();
                                v118 = *(uint64_u *)v110;
                            } else {
                                v120 = atomic_cas64((uint64_t)v110, (uint64_t)v118, (uint64_t)(v118 + -4294967296));
                                v121 = v118 == v120;
                                v122 = v121 ? v118 : v120;
                                if (v118 == v122) {
                                    v111 = v112;
                                    goto continue_b72;
                                }
                                v118 = v122;
                            }
                            v119 = v119 - 1;
                        }
                        v123 = *(uint64_u *)v110;
                        do {
                            *(uint64_u *)local_80 = v123;
                            for (; v123 <= 4294967295; v123 = *(uint64_u *)local_80) {
                                if ((uint8_t)sub_140006180(v110, 1, local_80) != 0) {
                                    v111 = v112;
                                    goto continue_b72;
                                }
                            }
                            v124 = atomic_cas64((uint64_t)v110, (uint64_t)v123, (uint64_t)(v123 + -4294967296));
                            v125 = v123 == v124;
                            v123 = v125 ? v123 : v124;
                        } while (*(uint64_u *)local_80 != (uint64_t)v123);
                        v111 = v112;
                    }
                }
                v126 = *(uint64_u *)&local_64[4];
                v2 = *(ptr_u *)&local_80[16];
                v127 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(v126 >> 6) << 3) + 5016;
                *(uint64_u *)v127 = *(uint64_u *)v127 | ((uint64_t)1 << ((uint8_t)v126 & 0x3f));
            }
            if (v80 != NULL) {
            L_b90:
                v128 = (struct s_141e1d5f0_50 *)v80->f0x10_64;
                if (v128 != NULL) {
                    v129 = v128->f0x370_32;
                    if (((v129 < 1) | (uint8_t)v76) == 0) {
                        v130 = *(uint32_u *)&g_14abbef40;
                        v131 = (void *)v128 + 48;
                        v132 = 1;
                        do {
                            v133 = *(ptr_u *)(v131 - 40);
                            if (v133 == NULL) {
                                v77 = 0;
                            } else {
                                v134 = *(uint32_u *)(v131 - 20);
                                sub_140019da0(v134, local_80);
                                if (*(uint32_u *)local_80 != 0xcef2385b) {
                                    sub_140019da0(v134, local_64);
                                    if (*(uint32_u *)local_64 != 0x2335d2e1) {
                                        v77 = 0;
                                        goto L_b104;
                                    }
                                }
                                if (v130 >= *(uint32_u *)v131 + 250) {
                                    v77 = 0;
                                } else {
                                    v135 = v133->f0x30_8;
                                    if (v135 == 2) {
                                        v136 = (struct s_141e1d5f0_52 *)sub_144eb3750(v133->f0x9c_32);
                                        if (v136 == NULL) {
                                            v77 = 0;
                                        } else {
                                            v137 = v136->f0x9c_32;
                                            v77 = (uint8_t)sub_144e238f0(v137);
                                        }
                                    } else if (v135 != 3) {
                                        v77 = 0;
                                    } else {
                                        v138 = v133->f0x9c_32;
                                        v77 = (uint8_t)sub_144e238f0(v138);
                                    }
                                }
                            }
                        L_b104:
                            if (v132 >= (uint64_t)v129) break;
                            v131 = v131 + 88;
                            v132 = v132 + 1;
                        } while (v77 == 0);
                    }
                }
                if ((((uint8_t)*(uint32_u *)&local_80[8] ^ 1) | (v80 == NULL)) != 0) {
                    v2 = *(ptr_u *)&local_80[16];
                } else {
                    v139 = v80->f0x140_16;
                    v140 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v139 >> 6) << 3) + 5016;
                    *(uint64_u *)v140 = *(uint64_u *)v140 & rol64(0xfffffffffffffffe, v139 & 0x3f);
                    v141 = (uint8_t)v80->f0x140_16;
                    *(uint64_u *)&local_80[8] = v141;
                    v142 = v141 * 24;
                    v143 = v142 + (uint64_t)g_14a9b3708;
                    v144 = atomic_add32(v143, 0xffffffff);
                    v145 = v144 - 1;
                    if ((uint8_t)v145 == 0) {
                        if ((v145 & 0xff0000) == 0) {
                            if ((v145 & 0xff00) != 0) {
                                v146 = *(uint32_u *)v143;
                                for (;;) {
                                    v147 = atomic_cas32(v143, v146, v146 & 0xffff00ff);
                                    v148 = v146 == v147;
                                    v149 = v148 ? (uint64_t)v146 : (uint64_t)v147;
                                    if (v146 != v147) {
                                        v146 = v149;
                                    } else {
                                        break;
                                    }
                                }
                                v150 = (v149 >> 8) & 0xff;
                                if (v150 != 0) {
                                    v151 = (void *)g_14a9b3710 + v142;
                                    v152 = *(uint64_u *)v151;
                                    v153 = (uint64_t)v150 << 32;
                                    *(uint64_u *)local_80 = v152;
                                    for (;;) {
                                        if (v152 < 0) {
                                            if ((uint8_t)sub_1400062d0(v151, v150, local_80) != 0) break;
                                            v152 = *(uint64_u *)local_80;
                                        } else {
                                            v154 = atomic_cas64((uint64_t)v151, (uint64_t)v152, v152 + v153);
                                            v155 = v152 == v154;
                                            v152 = v155 ? v152 : v154;
                                            if (*(uint64_u *)local_80 == (uint64_t)v152) break;
                                            *(uint64_u *)local_80 = v152;
                                        }
                                    }
                                }
                            }
                        } else {
                            v156 = (void *)g_14a9b3718 + v142;
                            v157 = v145;
                            for (;;) {
                                if (((uint32_t)v157 & 0xff0000) == 0) break;
                                v158 = atomic_cas32(v143, (uint32_t)v157, (uint32_t)(v157 - 0x10000));
                                v159 = (uint32_t)v157 == v158;
                                v160 = v159 ? (uint64_t)(uint32_t)v157 : (uint64_t)v158;
                                v161 = (uint32_t)v157 != v158;
                                if (v161) {
                                    v157 = v160;
                                } else {
                                    v162 = *(uint64_u *)v156;
                                    for (;;) {
                                        *(uint64_u *)local_80 = v162;
                                        for (;;) {
                                            if (v162 > -1) {
                                                v163 = atomic_cas64((uint64_t)v156, (uint64_t)v162, (uint64_t)(v162 + 4294967296));
                                                v164 = v162 == v163;
                                                v162 = v164 ? v162 : v163;
                                                if (*(uint64_u *)local_80 == (uint64_t)v162) goto break_b136;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v156, 1, local_80) != 0) goto break_b136;
                                            v162 = *(uint64_u *)local_80;
                                        }
                                    }
                                }
                            break_b136:
                                if (!v161) break;
                            }
                        }
                    }
                    v165 = v80->f0x141_8;
                    v166 = v80->f0x140_8;
                    v167 = (uint64_t)v165 - 1;
                    v168 = ((uint32_t)v165 << 8) | v166;
                    v169 = atomic_cas16((uint64_t)&v80->f0x140_8, (uint16_t)v168, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v167 == 0) | v166) | ((uint32_t)(uint8_t)v167 << 8)));
                    v170 = (uint16_t)v168 == v169;
                    v171 = v170 ? (uint64_t)v168 : ((uint64_t)v168 & 0xffffffffffff0000) | v169;
                    if (v170) {
                        v172 = v167;
                    } else {
                        for (;;) {
                            v173 = (uint8_t)(v171 >> 8) - 1;
                            v174 = atomic_cas16((uint64_t)&v80->f0x140_8, (uint16_t)v171, (uint16_t)(((uint8_t)(v171 >> 8) == 1 ? 255 : (uint32_t)v171 & 0xff) | ((uint32_t)v173 << 8)));
                            v175 = (uint16_t)v171 == v174;
                            if ((uint16_t)v171 != v174) {
                                v171 = v175 ? v171 : (v171 & 0xffffffffffff0000) | v174;
                            } else {
                                v172 = v173;
                                break;
                            }
                        }
                    }
                    v2 = *(ptr_u *)&local_80[16];
                    if (v172 == 0) {
                        v176 = *(uint64_u *)&local_80[8];
                        v177 = v176 << 32;
                        v178 = *(uint16_u *)&g_14a9b3dac;
                        v179 = *(uint16_u *)&g_14a9b3dae;
                        v180 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v181 = v178;
                            *(uint16_u *)(g_14a9b3d20 + (v176 << 1)) = v178;
                            v182 = (uint32_t)v180;
                            v183 = (v181 << 32) | ((uint64_t)v179 << 48) | v182;
                            v184 = atomic_cas64((uint64_t)&g_14a9b3da8, v183, (v181 << 48) | v177 | v182);
                            v185 = v183 == v184;
                            v180 = v185 ? v183 : v184;
                            v178 = v180 >> 32;
                            v179 = v180 >> 48;
                        } while (v183 != v184);
                    }
                }
            }
            v186 = v1 * *(float_u *)(g_149e3924c + ((uint64_t)(v77 ^ 1) << 2));
            v187 = sub_144ef6280(a1->f0x9c_32);
            if (v187 != 0 && ((*(uint8_t *)(v187 + 22) & 2) != 0 || (*(uint8_t *)(v187 + 162) & 2) != 0)) {
                return v186;
            }
            if ((uint8_t)sub_141400fb0(a1) != 0) {
                v10 = as_u32(v186);
                return as_f32(v10) * 5.0f;
            }
            v188 = (struct s_141e1d5f0_53 *)sub_144d9f7c0(a1->f0x9c_32);
            if (v188 == NULL) {
                return v186;
            }
            if ((uint8_t)sub_144fe0120(v2, a1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0 || !(v188->f0x14a0_f32 > 0.0f)) {
                return v186;
            }
            return v186 * *(float_u *)&g_149e39254;
        case 8: case 9:
            v189 = v1 * *(float_u *)&g_149e39260;
            if (v2 != NULL && v2->f0x30_8 == 4) {
                if ((uint8_t)sub_144eaa590(v2->f0x9c_32) != 0) {
                    return v189;
                }
            }
            v190 = a1->f0x9c_32;
            if ((uint8_t)sub_144e23920(v190) != 0) {
                return v189;
            }
            if ((uint8_t)sub_144db7b40(v190) != 0) {
                return v189;
            }
            if ((uint8_t)sub_144e238f0(v190) != 0 || (a1->f0xee_8 & 8) != 0) {
                return v189 * *(float_u *)&g_149e39310;
            }
            return v189 * *(float_u *)&g_149e39314;
        default:
            __unreachable();
        }
    }
    v191 = v1 * *(float_u *)&g_149e39248;
    v192 = a1->f0x9c_32;
    if (*(uint64_u *)(sub_144e63d10(v192) + 2344) == 0) {
        v10 = as_u32(v191);
    } else if (*(uint8_t *)(*(uint64_u *)(sub_144e63d10(v192) + 2344) + 12) != 4) {
        v10 = as_u32(v191);
    } else {
        v10 = as_u32(v191 * *(float_u *)&g_149e3925c);
    }
    v193 = sub_144ef6280(v192);
    if (v193 != 0) {
        if ((*(uint8_t *)(v193 + 22) & 2) != 0 || (*(uint8_t *)(v193 + 162) & 2) != 0) {
            return as_f32(v10);
        }
    }
    if (v2 != NULL) {
        if (v2->f0x30_8 == 3) {
            v194 = (struct s_141e1d5f0_47 *)sub_144f03110(v2->f0x9c_32);
            v195 = 1;
            if (v194 != NULL) {
                v196 = v194->f0x50_32;
                if (v196 != 0x1ffff) {
                    v197 = *(ptr_u *)&g_14abb6918;
                    v198 = *(uint32_u *)(v197->f0x28_64 + ((uint64_t)(v196 & 0x1ffff) << 2));
                    if ((~v198 & v197->f0x30_32) == 0) {
                        if ((v198 & 0x7fe0000) == (v196 & 0xfffe0000)) {
                            v195 = v197->f0x0_64 == 0;
                        }
                    }
                }
            }
            if ((uint8_t)sub_144f47340(a1) == 0) {
                v199 = __clobbered_r9;
            } else {
                v200 = (struct s_141e1d5f0_49 *)sub_144eda700(v2->f0x9c_32);
                if (v200 == NULL) {
                    v199 = __clobbered_r9;
                } else {
                    v201 = v200->f0xfb0_32;
                    v202 = (uint64_t)v201 & 0x1ffff;
                    if (v202 != 0x1ffff) {
                        v203 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v201 >> 17) & 0x1f) << 3));
                        if (v203 == NULL) {
                            v204 = 0;
                            v199 = __clobbered_r9;
                        } else {
                            v205 = v203->f0x30_32;
                            v206 = *(uint32_u *)(v203->f0x28_64 + (v202 << 2));
                            v207 = (v206 >> 17) & 0x3ff;
                            v204 = (((v201 >> 22) ^ v207) | ((v206 & v205) ^ v205)) == 0 ? v203->f0x8_32 * (uint32_t)v202 + v203->f0x0_64 : 0;
                            v199 = v207;
                        }
                    } else {
                        v204 = 0;
                        v199 = __clobbered_r9;
                    }
                    if (v204 == (uint64_t)a1) {
                        v10 = as_u32(as_f32(v10) * *(float_u *)&g_149e39268);
                    }
                }
                v208 = (struct s_141e1d5f0_55 *)sub_144eda700(a1->f0x9c_32);
                if (v208 != NULL) {
                    v209 = v208->f0xfb0_32;
                    v210 = (uint64_t)v209 & 0x1ffff;
                    if (v210 != 0x1ffff) {
                        v211 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v209 >> 17) & 0x1f) << 3));
                        if (v211 == NULL) {
                            v212 = 0;
                        } else {
                            v213 = v211->f0x30_32;
                            v214 = *(uint32_u *)(v211->f0x28_64 + (v210 << 2));
                            v215 = (v214 >> 17) & 0x3ff;
                            v212 = (((v209 >> 22) ^ v215) | ((v214 & v213) ^ v213)) == 0 ? v211->f0x8_32 * (uint32_t)v210 + v211->f0x0_64 : 0;
                            v199 = v215;
                        }
                    } else {
                        v212 = 0;
                    }
                    if (v212 == (uint64_t)v2) {
                        v10 = as_u32(as_f32(v10) * *(float_u *)&g_149e39264);
                    }
                }
            }
            if ((v195 | (a2->f0x8_32 != 13)) != 0) {
                if ((uint8_t)sub_141400fb0(a1) != 0) {
                    return as_f32(v10) * 5.0f;
                }
                v199 = __clobbered_r9;
            }
            v216 = a1->f0x9c_32;
            v217 = (struct s_141e1d5f0_57 *)sub_144d9f7c0(v216);
            if (v217 == NULL) {
                v218 = v216;
            } else if (!(v217->f0x14a0_f32 > 0.0f)) {
                v218 = v216;
            } else {
                if ((uint8_t)sub_144fe0120(v2, a1, 1, (v199 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                    v10 = as_u32(as_f32(v10) * *(float_u *)&g_149e39254);
                    goto L_b159;
                }
                v218 = a1->f0x9c_32;
            }
            if ((uint8_t)sub_144e725b0(v218) != 0) {
                v10 = as_u32(as_f32(v10) * *(float_u *)&g_149e39254);
            } else if ((uint8_t)sub_140051b90(a1->f0x20_64) != 0) {
                v10 = as_u32(as_f32(v10) * *(float_u *)&g_149e39254);
            }
        L_b159:
            v219 = (struct s_141e1d5f0_58 *)sub_144da10f0(v2->f0x9c_32);
            if (v219 == NULL) {
                return as_f32(v10);
            }
            v220 = (struct s_141e1d5f0_59 *)sub_1452f0240(v219->f0x650_64);
            if (v220 == NULL) {
                return as_f32(v10);
            }
            if ((uint8_t)sub_144e52750(a1, __noarg, __noarg, __noarg) == 0) {
                return as_f32(v10);
            }
            v221 = (struct s_141e1d5f0_60 *)v220->f0x7d0_64;
            if (v221->f0x137_8 != 1) {
                v222 = 0;
            } else {
                v222 = (uint8_t)sub_1430cc110(v221);
            }
            v223 = (struct s_141e1d5f0_61 *)sub_144eda700(v2->f0x9c_32);
            if (v223 != NULL) {
                v224 = v223->f0xfaa0_32;
                if ((uint8_t)sub_1409c7c50(v223, (uint32_t)v224) != 0) {
                    v225 = (int64_t)v224 * 1744;
                    v226 = (*(uint8_t *)((void *)v223 + v225 + 0xfafe) & 0x20) >> 5;
                    if ((v222 | v226) != 1) {
                        return as_f32(v10);
                    }
                    return as_f32(v10) * *(float_u *)&g_149e39258;
                }
            }
            v226 = 0;
            if ((v222 | v226) != 1) {
                return as_f32(v10);
            }
            return as_f32(v10) * *(float_u *)&g_149e39258;
        }
    }
    if ((uint8_t)sub_141400fb0(a1) != 0) {
        return as_f32(v10) * 5.0f;
    }
    return as_f32(v10);
}
