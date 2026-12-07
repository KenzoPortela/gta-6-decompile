#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_140879e70.h"
#include "americas/src/sub_story/game/network/network_141478700.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/physics/physics_145e718b0.h"

int8_t sub_1401e8e10(struct s_1401e8e10_0 *a1, struct s_1401e8e10_1 *a2, uint8_t a3)
{
    uint32_t v1, v4, v5, v14, v15, v17, v23, v26, v27, v30, v34, v35, v36, v40, v41, v42, v46, v47, v48,
        v51, v52, v56, v62, v118, v119, v182, v185, v186, v188, v190, v197, v198;
    uint64_t v2, v9, v10, v11, v16, v18, v24, v31, v37, v38, v57, v73, v84, v115, v120, v136, v146, v176,
        v192;
    struct s_1401e8e10_32 *v3;
    void *v6, *v7, *v183, *v191, *v193, *v195;
    struct s_1401e8e10_33 *v8;
    uint16_t v12, v13, v21, v22, v70, v72, v132, v134, v196;
    struct s_1401e8e10_36 *v19;
    struct s_1401e8e10_38 *v20;
    struct s_1401e8e10_44 *v25;
    uint128_t v28, v29, v32, v43, v44, v49, v53, v54, v55, v58, v59, v60, v61, v66, v67, v68, v69, v71,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v110, v111,
        v112, v113, v114, v117, v121, v122, v123, v124, v127, v128, v129, v130, v131, v133, v135, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v147, v148, v149, v150, v151, v152, v153, v154,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170,
        v171, v172, v173, v174, v178;
    struct s_1401e8e10_39 *v33;
    struct s_1401e8e10_45 *v39;
    struct s_1401e8e10_46 *v45;
    struct s_1401e8e10_47 *v50;
    struct s_1401e8e10_49 *v63;
    struct s_1401e8e10_50 *v64;
    struct s_1401e8e10_51 *v65;
    struct s_1401e8e10_53 *v109, *v175;
    struct s_145e718b0_1 *v116;
    struct s_1401e8e10_55 *v125;
    struct s_1401e8e10_57 *v126;
    struct s_145e718b0_1 *v177;
    uint8_t v179, v180;
    struct s_1401e8e10_40 *v181;
    struct s_1401e8e10_41 *v184;
    struct s_1401e8e10_42 *v187;
    struct s_1401e8e10_43 *v189;
    int64_t v194;
    uint8_t local_1f8[64];
    uint128_t local_1b8;
    uint8_t local_1a8[112];
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[16];

    if (a1->f0x828_64 == 0) {
        return 0;
    }
    v1 = a2->f0x328_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(v7 + 48) != 2) {
        return 0;
    }
    v8 = (struct s_1401e8e10_33 *)sub_144e258f0(v7);
    if (v8 != NULL) {
        v9 = sub_140879e70(v8, 0x1b5fbc3c);
        if ((uint16_t)v9 != 0xffff) {
            v10 = (uint32_t)sub_1454e3ba0(v8->f0x170_64, (uint16_t)v9) << 2;
            v11 = (int64_t)(int16_t)v9 * 112 + *(uint64_u *)(v8->f0x1a8_64 + 32);
            v12 = *(uint16_u *)(v11 + ((int64_t)*(int32_u *)(g_1466c7130 + v10) << 1) + 26);
            v13 = *(uint16_u *)(v11 + ((int64_t)*(int32_u *)(g_146161460 + v10) << 1) + 26);
            if (v12 >= v13) {
                v14 = v12;
            } else {
                v14 = v12;
                for (;;) {
                    if (((uint16_t (*)(FD_ANYARGS))VCALL(v8, 129))(v8, v14)   != 0xffff) break;
                    v15 = v14 + 1;
                    if (v13 == (uint16_t)v15) goto L_b26;
                    v14 = v15;
                }
            }
            if ((uint16_t)v14 < v13) {
                v16 = v14;
                sub_14032bdc0(v8->f0x10_32, local_1a8, (uint16_t)v14);
                v17 = *(uint32_u *)local_1a8;
                v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v17 << 4);
                if (*(uint16_u *)(v18 + 8) != (uint16_t)(v17 >> 16)) {
                    return 0;
                }
                v19 = *(ptr_u *)v18;
                if (v19 == NULL) {
                    return 0;
                }
                v20 = *(ptr_u *)(v19->f0x8_64 + 32);
                if (v20 == NULL) {
                    return 0;
                }
                if (v20->f0x10_8 == 6) {
                    v21 = *(uint16_u *)&local_1a8[4];
                    if (v21 != 0xfffe) {
                        v22 = (uint16_t)sub_1403dc2f0(v19, v21);
                        if (v22 == 0xffff || v22 >= v20->f0x9a_16 || *(uint64_u *)(v20->f0x70_64 + ((uint64_t)v22 << 3)) == 0) {
                            return 0;
                        }
                    }
                }
                if ((a2->f0x482_8 & 2) != 0) {
                    v23 = a2->f0x328_32;
                    v24 = (uint64_t)v23 & 0x1ffff;
                    if (v24 == 0x1ffff) {
                        *(uint128_t *)local_1f8 = *(uint128_t *)((void *)a2 + 64);
                    } else {
                        v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3));
                        if (v25 != NULL) {
                            v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                            if (((v26 >> 17) & 0x3ff) != v23 >> 22) {
                                *(uint128_t *)local_1f8 = *(uint128_t *)((void *)a2 + 64);
                            } else {
                                v27 = v25->f0x30_32;
                                if ((v26 & v27) != v27) {
                                    *(uint128_t *)local_1f8 = *(uint128_t *)((void *)a2 + 64);
                                } else {
                                    if (v25->f0x0_64 != 0) {
                                        *(uint128_t *)local_1a8 = *(uint128_t *)((void *)a2 + 112);
                                        sub_141b40fc0(v23, a2->f0x330_64, local_1f8, local_1a8);
                                        v28 = *(uint128_u *)local_1f8 ^ u128(0x8000000080000000, 0x8000000080000000);
                                        local_1b8 = v28;
                                        goto L_b48;
                                    }
                                    *(uint128_t *)local_1f8 = *(uint128_t *)((void *)a2 + 64);
                                }
                            }
                        } else {
                            *(uint128_t *)local_1f8 = *(uint128_t *)((void *)a2 + 64);
                        }
                    }
                    v29 = *(uint128_u *)local_1f8 ^ u128(0x8000000080000000, 0x8000000080000000);
                    local_1b8 = v29;
                } else {
                    v30 = a2->f0x328_32;
                    v31 = (uint64_t)v30 & 0x1ffff;
                    if (v31 == 0x1ffff) {
                        v32 = *(uint128_t *)((void *)a2 + 368);
                    } else {
                        v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3));
                        if (v33 != NULL) {
                            v34 = *(uint32_u *)(v33->f0x28_64 + (v31 << 2));
                            if (((v34 >> 17) & 0x3ff) != v30 >> 22) {
                                v32 = *(uint128_t *)((void *)a2 + 368);
                            } else {
                                v35 = v33->f0x30_32;
                                if ((v34 & v35) != v35) {
                                    v32 = *(uint128_t *)((void *)a2 + 368);
                                } else {
                                    if (v33->f0x0_64 != 0) {
                                        *(uint128_t *)local_1a8 = *(uint128_t *)((void *)a2 + 368);
                                        sub_141b40fc0(v30, a2->f0x330_64, &local_1b8, local_1a8);
                                        goto L_b48;
                                    }
                                    v32 = *(uint128_t *)((void *)a2 + 368);
                                }
                            }
                        } else {
                            v32 = *(uint128_t *)((void *)a2 + 368);
                        }
                    }
                    local_1b8 = v32;
                }
            L_b48:
                v36 = a2->f0x328_32;
                v37 = (uint64_t)v36 & 0x1ffff;
                if (v37 == 0x1ffff) {
                    *(uint128_t *)local_1f8 = *(uint128_t *)((void *)a2 + 48);
                    v38 = v36;
                } else {
                    v39 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3));
                    if (v39 != NULL) {
                        v40 = *(uint32_u *)(v39->f0x28_64 + (v37 << 2));
                        if (((v40 >> 17) & 0x3ff) != v36 >> 22) {
                            *(uint128_t *)local_1f8 = *(uint128_t *)((void *)a2 + 48);
                            v38 = v36;
                        } else {
                            v41 = v39->f0x30_32;
                            if ((v40 & v41) != v41) {
                                *(uint128_t *)local_1f8 = *(uint128_t *)((void *)a2 + 48);
                                v38 = v36;
                            } else if (v39->f0x0_64 == 0) {
                                *(uint128_t *)local_1f8 = *(uint128_t *)((void *)a2 + 48);
                                v38 = v36;
                            } else {
                                *(uint128_t *)local_1a8 = *(uint128_t *)((void *)a2 + 96);
                                sub_1417b1710(v36, a2->f0x330_64, local_1f8, local_1a8);
                                v42 = a2->f0x328_32;
                                v37 = v42 & 0x1ffff;
                                v38 = v42;
                            }
                        }
                    } else {
                        *(uint128_t *)local_1f8 = *(uint128_t *)((void *)a2 + 48);
                        v38 = v36;
                    }
                }
                v43 = local_1b8;
                v44 = v_fmuladd32x4(v43, u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), *(uint128_u *)local_1f8);
                if ((uint32_t)v37 == 0x1ffff) {
                    *(uint128_t *)local_1f8 = *(uint128_t *)((void *)a2 + 48);
                } else {
                    v45 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v38 >> 17) & 0x1f) << 3));
                    if (v45 != NULL) {
                        v46 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)(uint32_t)v37 << 2));
                        if (((v46 >> 17) & 0x3ff) != (uint32_t)v38 >> 22) {
                            *(uint128_t *)local_1f8 = *(uint128_t *)((void *)a2 + 48);
                        } else {
                            v47 = v45->f0x30_32;
                            if ((v46 & v47) != v47) {
                                *(uint128_t *)local_1f8 = *(uint128_t *)((void *)a2 + 48);
                            } else if (v45->f0x0_64 == 0) {
                                *(uint128_t *)local_1f8 = *(uint128_t *)((void *)a2 + 48);
                            } else {
                                *(uint128_t *)local_1a8 = *(uint128_t *)((void *)a2 + 96);
                                sub_1417b1710(v38, a2->f0x330_64, local_1f8, local_1a8);
                                v48 = a2->f0x328_32;
                                v37 = v48 & 0x1ffff;
                                v38 = v48;
                            }
                        }
                    } else {
                        *(uint128_t *)local_1f8 = *(uint128_t *)((void *)a2 + 48);
                    }
                }
                v49 = v_shuffle32x4(v44, (uint128_t)as_u32(*(float_u *)&local_1f8[8] + 0.3f), 0, 1, 4, 3);
                if ((uint32_t)v37 == 0x1ffff) {
                    *(uint128_t *)local_1f8 = *(uint128_t *)((void *)a2 + 48);
                } else {
                    v50 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v38 >> 17) & 0x1f) << 3));
                    if (v50 != NULL) {
                        v51 = *(uint32_u *)(v50->f0x28_64 + ((uint64_t)(uint32_t)v37 << 2));
                        if (((v51 >> 17) & 0x3ff) != (uint32_t)v38 >> 22) {
                            *(uint128_t *)local_1f8 = *(uint128_t *)((void *)a2 + 48);
                        } else {
                            v52 = v50->f0x30_32;
                            if ((v51 & v52) != v52) {
                                *(uint128_t *)local_1f8 = *(uint128_t *)((void *)a2 + 48);
                            } else if (v50->f0x0_64 == 0) {
                                *(uint128_t *)local_1f8 = *(uint128_t *)((void *)a2 + 48);
                            } else {
                                *(uint128_t *)local_1a8 = *(uint128_t *)((void *)a2 + 96);
                                sub_1417b1710(v38, a2->f0x330_64, local_1f8, local_1a8);
                            }
                        }
                    } else {
                        *(uint128_t *)local_1f8 = *(uint128_t *)((void *)a2 + 48);
                    }
                }
                v53 = v_shuffle32x4(v49, v44, 0, 1, 2, 4);
                v54 = *(uint128_u *)((void *)a2 + 516);
                v55 = *(uint128_t *)local_1f8;
                sub_14032bdc0(v8->f0x10_32, local_1a8, (uint16_t)v14);
                v56 = *(uint32_u *)local_1a8;
                v57 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v56 << 4);
                if (*(uint16_u *)(v57 + 8) != (uint16_t)(v56 >> 16)) {
                    v58 = 0;
                    v59 = 0x3f80000000000000;
                    v60 = 0x3f800000;
                    v61 = u128(0x3f800000, 0x0);
                    v62 = v54;
                } else {
                    v63 = *(ptr_u *)v57;
                    if (v63 == NULL) {
                        v58 = 0;
                        v59 = 0x3f80000000000000;
                        v60 = 0x3f800000;
                        v61 = u128(0x3f800000, 0x0);
                        v62 = v54;
                    } else {
                        *(uint128_t *)&local_1a8[96] = v55;
                        v64 = (struct s_1401e8e10_50 *)v63->f0x8_64;
                        *(uint128_t *)&local_1a8[64] = v53;
                        *(uint128_t *)&local_1a8[80] = v54;
                        *(uint128_t *)&local_1f8[48] = v43;
                        v65 = (struct s_1401e8e10_51 *)v64->f0x20_64;
                        *(uint64_u *)&local_1f8[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_1f8[24] = 0;
                        if (v65 == NULL) {
                            v66 = 0;
                            v67 = 0x3f800000;
                            v68 = u128(0x3f800000, 0x0);
                            *(uint128_t *)&local_1f8[32] = v66;
                        } else if (v65->f0x10_8 != 6) {
                            v69 = 0;
                            v67 = 0x3f800000;
                            v68 = u128(0x3f800000, 0x0);
                            *(uint128_t *)&local_1f8[32] = v69;
                        } else {
                            v70 = *(uint16_u *)&local_1a8[4];
                            if (v70 == 0xfffe) {
                                v71 = 0;
                                v67 = 0x3f800000;
                                v68 = u128(0x3f800000, 0x0);
                                *(uint128_t *)&local_1f8[32] = v71;
                            } else {
                                v72 = (uint16_t)sub_1403dc2f0(v63, v70);
                                if (v72 != 0xffff) {
                                    *(uint128_t *)&local_1f8[32] = 0;
                                    if (v72 >= v65->f0x9a_16) {
                                        v67 = 0x3f800000;
                                        v68 = u128(0x3f800000, 0x0);
                                    } else {
                                        v73 = v65->f0x78_64 + ((uint32_t)v72 << 6);
                                        v67 = *(uint128_t *)v73;
                                        v68 = *(uint128_t *)(v73 + 32);
                                        *(uint128_t *)&local_1f8[16] = *(uint128_t *)(v73 + 16);
                                        v74 = *(uint128_t *)(v73 + 48);
                                        *(uint128_t *)&local_1f8[32] = v74;
                                    }
                                } else {
                                    v75 = 0;
                                    v67 = 0x3f800000;
                                    v68 = u128(0x3f800000, 0x0);
                                    *(uint128_t *)&local_1f8[32] = v75;
                                }
                            }
                        }
                        v76 = *(uint128_t *)((void *)v63 + 128);
                        v77 = *(uint128_t *)((void *)v63 + 80);
                        v78 = *(uint128_t *)&local_1f8[32];
                        v79 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v76, v76, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v80 = v_fmuladd32x4(v_shuffle64x2(v79, v79, 1, 3), 0x4200000042000000, v76);
                        v81 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v82 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v81), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v81, v81);
                        v83 = v_fround_rtz32x4(v_fmul32x4(v80, v82));
                        v84 = v_truncsats32to16x4(v_ftosi_rtz32x4(v83));
                        v85 = ((uint128_t)v84 << 64) | v84;
                        v86 = v_shuffle32x4(v_shuffle32x4(v80, v_fmuladd32x4(v_fneg32x4(v83), u128(0x4200000042000000, 0x4200000042000000), v80), 4, 5, 2, 3), v85, 0, 1, 2, 4);
                        v87 = v_shuffle32x4(0, *(uint128_u *)((void *)v63 + 96), 4, 5, 6, 3);
                        v88 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                        v91 = rsqrtps(v90);
                        v92 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v90) & v_fmul32x4(v90, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91));
                        v93 = rcpps(v92);
                        v94 = v_select32x4(v_fcmp_oeq32x4(v92 ^ u128(0x8000000080000000, 0x8000000080000000), v92), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v92, v93, u128(0xbf800000bf800000, 0xbf800000bf800000))), v93, v93));
                        v95 = v_fmul32x4(v94, *(uint128_u *)&local_1f8[16]);
                        v96 = v_fmul32x4(v94, v67);
                        v97 = v_fmul32x4(v68, v94);
                        v98 = (uint32_t)v96;
                        v99 = (uint32_t)v95;
                        v100 = (uint32_t)v97;
                        v101 = (uint32_t)v78;
                        v102 = v_shuffle32x4(0, *(uint128_u *)((void *)v63 + 112), 4, 5, 6, 3);
                        v103 = v_fmuladd32x4(v102, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v87, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmuladd32x4(v77, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v86)));
                        v104 = v_shuffle32x4(v103, v85, 0, 1, 2, 4);
                        v105 = v_fround_rtz32x4(v_fmul32x4(v104, v82));
                        v106 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v105));
                        v58 = v_shuffle32x4(v_shuffle32x4(v103, v_fmuladd32x4(v_fneg32x4(v105), u128(0x4200000042000000, 0x4200000042000000), v104), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v86), 0, 1, 2, 7);
                        v59 = v_shuffle32x4(v_fmuladd32x4(v102, v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v87, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v77))), 0, 0, 1, 2, 7);
                        v53 = *(uint128_t *)&local_1a8[64];
                        v60 = v_fmuladd32x4(v102, v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v87, v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v77)));
                        v61 = v_shuffle32x4(v_fmuladd32x4(v102, v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v87, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v77))), 0, 0, 1, 2, 7);
                        v55 = *(uint128_t *)&local_1a8[96];
                        v43 = *(uint128_t *)&local_1f8[48];
                        v62 = *(uint128_t *)&local_1a8[80];
                    }
                }
                v107 = v_shuffle32x4(v59, 0, 0, 4, 1, 5);
                *(uint64_u *)local_1a8 = 0x3f800000;
                *(uint64_u *)&local_1a8[8] = 0;
                *(uint64_u *)&local_1a8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_1a8[24] = 0;
                *(uint64_u *)&local_1a8[32] = 0;
                *(uint64_u *)&local_1a8[40] = 0x3f800000;
                *(uint128_t *)&local_1a8[48] = 0;
                v108 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v109 = *(ptr_u *)(v8->f0x8_64 + 32);
                v110 = v_fadd32x4(v53, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v108, v108, 1, 3)), 0x4200000042000000, v_fneg32x4(v58)));
                v111 = v_shuffle32x4(v60, v61, 0, 4, 1, 5);
                v112 = v_shuffle32x4(v111, v107, 2, 6, 3, 7);
                v113 = (uint32_t)v110;
                v114 = v_fmul32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_shuffle32x4(v111, v107, 0, 4, 1, 5));
                v115 = VCALL(v8, 129)(v8, v16, v114, v112);
                v116 = *(ptr_u *)(v109->f0x70_64 + ((uint64_t)(uint16_t)v115 << 3));
                local_108 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v60, v61, 2, 6, 3, 7), v_shuffle32x4(v59, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v110, v110, 2, 2, 6, 6), v_fmuladd32x4(v112, v_shuffle32x4(v110, v110, 1, 1, 5, 5), v114));
                ((void (*)(FD_ANYARGS))sub_145e718b0)(&local_108, v116, local_1a8, local_1f8, local_f8,   &v117);
                if (0.0f >= as_f32((uint32_t)v117)) {
                    return 1;
                }
                v118 = v8->f0x10_32;
                *(uint128_t *)&local_1f8[48] = v_fmuladd32x4(v_shuffle32x4((uint128_t)v62, (uint128_t)v62, 0, 0, 0, 0), v43, v55);
                sub_14032bdc0(v118, local_1a8, (uint16_t)v14);
                v119 = *(uint32_u *)local_1a8;
                v120 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v119 << 4);
                if (*(uint16_u *)(v120 + 8) != (uint16_t)(v119 >> 16)) {
                    v121 = 0;
                    v122 = 0x3f80000000000000;
                    v123 = 0x3f800000;
                    v124 = u128(0x3f800000, 0x0);
                } else {
                    v125 = *(ptr_u *)v120;
                    if (v125 == NULL) {
                        v121 = 0;
                        v122 = 0x3f80000000000000;
                        v123 = 0x3f800000;
                        v124 = u128(0x3f800000, 0x0);
                    } else {
                        v126 = *(ptr_u *)(v125->f0x8_64 + 32);
                        if (v126 == NULL) {
                            v127 = 0;
                            v128 = 0x3f800000;
                            v129 = 0x3f80000000000000;
                            v130 = u128(0x3f800000, 0x0);
                            *(uint128_t *)&local_1f8[16] = v127;
                        } else if (v126->f0x10_8 != 6) {
                            v131 = 0;
                            v128 = 0x3f800000;
                            v129 = 0x3f80000000000000;
                            v130 = u128(0x3f800000, 0x0);
                            *(uint128_t *)&local_1f8[16] = v131;
                        } else {
                            v132 = *(uint16_u *)&local_1a8[4];
                            if (v132 == 0xfffe) {
                                v133 = 0;
                                v128 = 0x3f800000;
                                v129 = 0x3f80000000000000;
                                v130 = u128(0x3f800000, 0x0);
                                *(uint128_t *)&local_1f8[16] = v133;
                            } else {
                                v134 = (uint16_t)sub_1403dc2f0(v125, v132);
                                if (v134 == 0xffff) {
                                    v135 = 0;
                                    v128 = 0x3f800000;
                                    v129 = 0x3f80000000000000;
                                    v130 = u128(0x3f800000, 0x0);
                                    *(uint128_t *)&local_1f8[16] = v135;
                                } else {
                                    *(uint128_t *)&local_1f8[16] = 0;
                                    if (v134 >= v126->f0x9a_16) {
                                        v128 = 0x3f800000;
                                        v129 = 0x3f80000000000000;
                                        v130 = u128(0x3f800000, 0x0);
                                    } else {
                                        v136 = v126->f0x78_64 + ((uint32_t)v134 << 6);
                                        v137 = *(uint128_t *)(v136 + 48);
                                        v128 = *(uint128_t *)v136;
                                        v129 = *(uint128_t *)(v136 + 16);
                                        v130 = *(uint128_t *)(v136 + 32);
                                        *(uint128_t *)&local_1f8[16] = v137;
                                    }
                                }
                            }
                        }
                        v138 = *(uint128_t *)((void *)v125 + 128);
                        v139 = *(uint128_t *)((void *)v125 + 80);
                        v140 = *(uint128_t *)&local_1f8[16];
                        v141 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v138, v138, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v142 = v_fmuladd32x4(v_shuffle64x2(v141, v141, 1, 3), 0x4200000042000000, v138);
                        v143 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v144 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v143), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v143, v143);
                        v145 = v_fround_rtz32x4(v_fmul32x4(v142, v144));
                        v146 = v_truncsats32to16x4(v_ftosi_rtz32x4(v145));
                        v147 = ((uint128_t)v146 << 64) | v146;
                        v148 = v_shuffle32x4(v_shuffle32x4(v142, v_fmuladd32x4(v_fneg32x4(v145), u128(0x4200000042000000, 0x4200000042000000), v142), 4, 5, 2, 3), v147, 0, 1, 2, 4);
                        v149 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
                        v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
                        v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                        v152 = rsqrtps(v151);
                        v153 = v_shuffle32x4(0, *(uint128_u *)((void *)v125 + 96), 4, 5, 6, 3);
                        v154 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v151) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v152, v152), v151), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v152, v152), v151);
                        v155 = rcpps(v154);
                        v156 = v_select32x4(v_fcmp_oeq32x4(v154, v154 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v154, v155, u128(0xbf800000bf800000, 0xbf800000bf800000))), v155, v155));
                        v157 = v_fmul32x4(v128, v156);
                        v158 = v_fmul32x4(v156, v129);
                        v159 = v_fmul32x4(v130, v156);
                        v160 = (uint32_t)v157;
                        v161 = (uint32_t)v158;
                        v162 = (uint32_t)v159;
                        v163 = (uint32_t)v140;
                        v164 = v_shuffle32x4(0, *(uint128_u *)((void *)v125 + 112), 4, 5, 6, 3);
                        v165 = v_fmuladd32x4(v164, v_shuffle32x4(v140, v140, 2, 2, 6, 6), v_fmuladd32x4(v153, v_shuffle32x4(v140, v140, 1, 1, 5, 5), v_fmuladd32x4(v139, v_shuffle32x4(v163, v163, 0, 0, 0, 0), v148)));
                        v166 = v_shuffle32x4(v165, v147, 0, 1, 2, 4);
                        v167 = v_fround_rtz32x4(v_fmul32x4(v166, v144));
                        v168 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v167));
                        v121 = v_shuffle32x4(v_shuffle32x4(v165, v_fmuladd32x4(v_fneg32x4(v167), u128(0x4200000042000000, 0x4200000042000000), v166), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v168, v168, 0, 0, 0, 0), v148), 0, 1, 2, 7);
                        v122 = v_shuffle32x4(v_fmuladd32x4(v164, v_shuffle32x4(v158, v158, 2, 2, 6, 6), v_fmuladd32x4(v153, v_shuffle32x4(v158, v158, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), v139))), 0, 0, 1, 2, 7);
                        v123 = v_fmuladd32x4(v164, v_shuffle32x4(v157, v157, 2, 2, 6, 6), v_fmuladd32x4(v153, v_shuffle32x4(v157, v157, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), v139)));
                        v124 = v_shuffle32x4(v_fmuladd32x4(v164, v_shuffle32x4(v159, v159, 2, 2, 6, 6), v_fmuladd32x4(v153, v_shuffle32x4(v159, v159, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), v139))), 0, 0, 1, 2, 7);
                    }
                }
                v169 = v_shuffle32x4(v122, 0, 0, 4, 1, 5);
                v170 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v121, v121, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v171 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v170, v170, 1, 3)), 0x4200000042000000, v_fneg32x4(v121)), *(uint128_u *)&local_1f8[48]);
                v172 = v_shuffle32x4(v123, v124, 0, 4, 1, 5);
                v173 = v_shuffle32x4(v172, v169, 2, 6, 3, 7);
                v174 = (uint32_t)v171;
                *(uint64_u *)local_1a8 = 0x3f800000;
                *(uint64_u *)&local_1a8[8] = 0;
                *(uint64_u *)&local_1a8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_1a8[24] = 0;
                *(uint64_u *)&local_1a8[32] = 0;
                *(uint64_u *)&local_1a8[40] = 0x3f800000;
                *(uint128_t *)&local_1a8[48] = 0;
                v175 = *(ptr_u *)(v8->f0x8_64 + 32);
                v176 = VCALL(v8, 129)(v8, v16, 0.0078125, v173);
                v177 = *(ptr_u *)(v175->f0x70_64 + ((uint64_t)(uint16_t)v176 << 3));
                local_138 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v123, v124, 2, 6, 3, 7), v_shuffle32x4(v122, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v171, v171, 2, 2, 6, 6), v_fmuladd32x4(v173, v_shuffle32x4(v171, v171, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0), v_shuffle32x4(v172, v169, 0, 4, 1, 5))));
                ((void (*)(FD_ANYARGS))sub_145e718b0)(&local_138, v177, local_1a8, local_118, local_128,   &v178);
                v179 = 0.0f >= as_f32((uint32_t)v178);
                v180 = v179;
                if (((a3 ^ 1) | v179) == 0) goto L_b27;
                return v180;
            }
        }
    }
L_b26:
    if (a3 == 0) {
        return 0;
    }
L_b27:
    v181 = (struct s_1401e8e10_40 *)sub_1450da530(*(uint32_u *)(v7 + 156));
    if (v181 == NULL) {
        return 0;
    }
    v182 = v181->f0x74_32;
    if (v182 == 0) {
        return 0;
    }
    v183 = (void *)v181->f0x78_64;
    v184 = (struct s_1401e8e10_41 *)a1->f0x828_64;
    v185 = 0;
    v186 = 0;
    do {
        v187 = *(ptr_u *)(v183 + ((uint64_t)v185 << 3));
        v188 = v187->f0x2c_32;
        if (v186 >= v188) {
            return 0;
        }
        if ((v187->f0x9e_8 & 4) == 0) goto continue_1401e9171;
        v189 = (struct s_1401e8e10_43 *)v184->f0x38_64;
        if (v189 == NULL) goto continue_1401e9171;
        v190 = v189->f0x10_32;
        v191 = (void *)v187->f0x30_64;
        v192 = v188;
        v193 = v191;
        v194 = v188;
        do {
            v192 = v192 >> 1;
            v195 = v193 + (v192 << 3);
            v196 = *(uint16_u *)v195;
            if ((uint8_t)(v196 == (uint16_t)v190 ? (uint32_t)(*(uint16_u *)(v195 + 2) < (uint16_t)(v190 >> 16)) : (uint32_t)(v196 < (uint16_t)v190)) != 0) {
                v192 = ~v192 + v194;
                v193 = v195 + 8;
            }
            v194 = v192;
        } while (v194 > 0);
        if ((uint64_t)v193 != (uint64_t)v191 + ((uint64_t)v188 << 3) && *(uint32_u *)v193 == v190) {
            return 1;
        }
    continue_1401e9171:
        v197 = v186 + 1;
        v198 = v185 + 1 - (v197 < v188);
        v185 = v198;
        v186 = v197 >= v188 ? 0 : v197;
    } while (v185 < v182);
    return 0;
}
