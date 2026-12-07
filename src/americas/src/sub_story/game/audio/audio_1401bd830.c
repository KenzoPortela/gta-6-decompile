#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd2d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd690.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1420612d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14388a4d0.h"
#include "americas/src/sub_story/game/audio/audio_143be2290.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16df0.h"
#include "americas/src/sub_story/game/network/network_145082f00.h"
#include "americas/src/sub_story/game/network/network_145082f80.h"
#include "americas/src/sub_story/game/network/network_145082fe0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/scene/scene_145351650.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/audio/audio_145589ce0.h"

uint64_t sub_1401bd830(struct s_1401bd830_0 *a1, struct s_1401bd830_1 *a2)
{
    struct s_1401bd830_32 *rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm1;
    struct s_1401bd830_34 *v1;
    void *v2, *v14, *v40, *v53, *v54, *v78, *v79, *v90, *v98, *v105, *v108, *v152, *v172, *v177;
    struct s_1401bd830_36 *v3, *v9, *v45, *v49, *v70, *v74, *v92, *v99;
    uint8_t v4, v21, v36, v42, v94, v102, v103, v104, v107, v119, v120, v129, v130, v133;
    struct s_1401bd830_37 *v5, *v6;
    uint16_t v7, v12, v13, v37, v43, v47, v48, v51, v52, v56, v63, v64, v65, v66, v68, v72, v73, v76,
        v77, v88, v95, v115, v116, v126, v127, v146, v147, v157, v158, v168, v170, v175, v182;
    uint32_t v8, v15, v16, v19, v20, v22, v28, v31, v32, v34, v38, v39, v44, v55, v57, v58, v80, v82,
        v86, v87, v89, v91, v96, v97, v118, v121, v131, v149, v151, v159, v160, v173;
    uint64_t v10, v23, v27, v33, v59, v60, v69, v83, v85, v106, v112, v113, v114, v117, v122, v123, v128,
        v136, v138, v139, v142, v143, v144, v145, v148, v150, v153, v155, v161, v162, v163, v165, v167,
        v169, v171, v174, v178, v179, v183;
    struct s_1401bd830_39 *v11, *v46, *v50, *v71, *v75;
    struct s_1401bd830_40 *v17, *v24, *v29, *v30;
    bool v18, v132;
    uint128_t v25, v26;
    struct s_1401bd830_43 *v35;
    struct s_1401bd830_59 *v41;
    struct s_1401bd830_48 *v61;
    struct s_1401bd830_50 *v62, *v67;
    struct s_1401bd830_51 *v81;
    struct s_1401bd830_83 *v84;
    struct s_1401bd830_52 *v93;
    struct s_1401bd830_57 *v100;
    struct s_1401bd830_56 *v101;
    int16_t v109, v141, v176, v180;
    struct s_1401bd830_61 *v110;
    struct s_1401bd830_62 *v111;
    struct s_1401bd830_65 *v124;
    struct s_1401bd830_67 *v125;
    struct s_1401bd830_68 *v134;
    struct s_1401bd830_69 *v135;
    struct s_1401bd830_70 *v137;
    struct s_1401bd830_71 *v140;
    struct s_1401bd830_74 *v154;
    struct s_1401bd830_76 *v156;
    struct s_1401bd830_78 *v164;
    struct s_1401bd830_80 *v166;
    struct s_1401bd830_81 *v181;
    struct s_1401bd830_82 *v184;
    uint8_t local_d0[16];
    uint8_t local_c0[40];
    uint64_t local_98;
    uint8_t local_90[48];
    uint64_t local_60;

    if ((a1->f0x154_8 & 1) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1401bd830_34 *)a1->f0x48_64;
    }
    v2 = (void *)a2->f0x80_64;
    *(ptr_u *)&local_c0[16] = a2;
    v3 = *(ptr_u *)(*(uint64_u *)v2 + 136);
    v4 = v3->f0x154_8 & 1;
    v5 = (struct s_1401bd830_37 *)v3->f0x48_64;
    *(ptr_u *)&local_90[40] = v5;
    v6 = v4 != 0 ? v5 : NULL;
    if ((void *)v1 != v6 && (v3->f0xfc_8 & 0x40) != 0) {
        local_98 = (uint64_t)a2;
        *(ptr_u *)&local_c0[24] = v6;
        *(ptr_u *)&local_90[32] = v1;
        *(ptr_u *)&local_c0[32] = a1;
        *(uint16_u *)local_90 = 0;
        sub_145082fe0(a2, local_c0);
        v7 = *(uint16_u *)&local_c0[8];
        if (v7 != 0) {
            v8 = 0;
            do {
                sub_145082f00(&local_98, local_d0);
                v9 = *(ptr_u *)(*(uint64_u *)a2->f0x80_64 + 136);
                v10 = v9->f0xf8_64;
                v11 = *(ptr_u *)(v9->f0x8_64 + 32);
                if (v11->f0x10_8 == 6) {
                    v12 = *(uint16_u *)&local_d0[4];
                    if (v12 != 0xfffe) {
                        if (v11->f0x88_64 != 0) {
                            v13 = (uint16_t)sub_1403dc2f0(v9, v12);
                            if (v13 == 0xffff) {
                                a2 = *(ptr_u *)&local_c0[16];
                                goto continue_b13;
                            }
                            v10 = v10 & *(uint64_u *)(v11->f0x88_64 + ((uint32_t)v13 << 4));
                        }
                    }
                }
                a2 = *(ptr_u *)&local_c0[16];
                if ((v10 & 0x4000000000) != 0) {
                    v14 = (void *)a2 + ((uint64_t)(v8 >> 5) << 2);
                    *(uint32_u *)v14 = *(uint32_u *)v14 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
                }
            continue_b13:
                v15 = v8 + 1;
                *(uint16_u *)local_90 = v15;
                v8 = v15;
            } while (v7 != v8);
            xmm1 = __clobbered_xmm1;
            rbx = 1;
            rbp = v15;
        }
        v6 = *(ptr_u *)&local_c0[24];
        v1 = *(ptr_u *)&local_90[32];
        a1 = *(ptr_u *)&local_c0[32];
        rdi = (struct s_1401bd830_32 *)(uint64_t)v7;
    }
    if (v6 != NULL) {
        v16 = v6->f0x30_32;
        if (((uint32_t)28 >> (v16 & 0x1f)) & 1) {
            ((void * (*)(FD_ANYARGS))sub_14525fbb0)(local_c0,   &v17);
            v18 = v1 == NULL;
            if (!v18) {
                v19 = v1->f0x9c_32;
                v17 = (struct s_1401bd830_40 *)sub_144e67180(v19);
                if ((uint8_t)(uint64_t)v17 == 0) {
                    rbp = v19;
                } else {
                    v20 = *(uint32_u *)(sub_1450bb780(v19) + 524);
                    sub_1454f86a0(&local_98, v20, 0);
                    v17 = (struct s_1401bd830_40 *)local_98;
                    *(ptr_u *)local_c0 = v17;
                    rbp = v19;
                }
            }
            if (*(uint32_u *)local_c0 == 0) {
                v21 = v6->f0x30_8;
            } else {
                v22 = v6->f0x9c_32;
                if ((uint8_t)sub_144e67180(v22) == 0) {
                    v23 = 0;
                } else {
                    v23 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v22, 0)   + 524);
                }
                ((struct s_1454f86a0_0 * (*)(FD_ANYARGS))sub_1454f86a0)(&local_98, v23, 0,   &v24);
                v25 = *(uint64_u *)local_c0;
                v26 = v_eq32x4(xmm1, xmm1);
                v27 = (rbx & 0xffffffffffffff00) | 1;
                if ((~v_sext32to64x2((uint64_t)v_eq32x4(v25, (uint128_t)local_98)) & v26 & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                    v28 = v6->f0x9c_32;
                    v29 = (struct s_1401bd830_40 *)sub_144dd11b0(v28);
                    if ((uint8_t)(uint64_t)v29 == 0) {
                        rbp = v28;
                        v21 = v6->f0x30_8;
                        rbx = v27;
                        goto L_b42;
                    }
                    v30 = (struct s_1401bd830_40 *)sub_144de6230(v28);
                    if (v30 == NULL) {
                        rbp = v28;
                        v21 = v6->f0x30_8;
                        rbx = v27;
                        goto L_b42;
                    }
                    v31 = v30->f0x30_32;
                    if (!(((uint32_t)28 >> (v31 & 0x1f)) & 1)) {
                        rbp = v28;
                        v21 = v6->f0x30_8;
                        rbx = v27;
                        goto L_b42;
                    }
                    v32 = *(uint32_u *)(sub_144de6230(v28) + 156);
                    if ((uint8_t)sub_144e67180(v32) == 0) {
                        v33 = 0;
                    } else {
                        v33 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v32, 0)   + 524);
                    }
                    ((struct s_1454f86a0_0 * (*)(FD_ANYARGS))sub_1454f86a0)(local_d0, v33, 0,   &v24);
                    v27 = (rbx & 0xffffffffffffff00) | (uint8_t)((~v_sext32to64x2((uint64_t)v_eq32x4(v25, (uint128_t)*(uint64_u *)local_d0)) & v_eq32x4(v26, v26) & u128(0x8000000000000000, 0x8000000000000000)) == 0);
                    rbp = v32;
                } else {
                    rbp = v22;
                }
                if (!v18) {
                    if ((uint8_t)v27 != 0) {
                        v34 = v1->f0x9c_32;
                        v24 = (struct s_1401bd830_40 *)sub_144f16df0(v34);
                        if ((uint8_t)(uint64_t)v24 == 0) {
                            rbp = v34;
                        } else {
                            v35 = (struct s_1401bd830_43 *)sub_14515d910(v34);
                            v36 = v35->f0x58_8 >> 3;
                            v27 = (v27 & 0xffffffffffffff00) | ((uint8_t)v27 & v36);
                            v24 = (struct s_1401bd830_40 *)(((uint64_t)v35 & 0xffffffffffffff00) | v36);
                            rbp = v34;
                        }
                    }
                }
                if ((uint8_t)v27 == 0) {
                    v21 = v6->f0x30_8;
                    rbx = v27;
                } else {
                    ((int32_t (*)(FD_ANYARGS))sub_145082fe0)(a2, &local_98, 0);
                    v37 = *(uint16_u *)local_90;
                    if (v37 == 0) {
                        v21 = v6->f0x30_8;
                        rbx = v27;
                    } else {
                        v38 = 0;
                        do {
                            v39 = v38 + 1;
                            v40 = (void *)a2 + ((uint64_t)(v38 >> 5) << 2);
                            *(uint32_u *)v40 = *(uint32_u *)v40 | ((uint32_t)1 << ((uint8_t)v38 & 0x1f));
                            v38 = v39;
                        } while (v37 != v38);
                        v21 = v6->f0x30_8;
                        rbx = v27;
                    }
                }
            }
        } else {
            v21 = v16;
        }
    L_b42:
        if (v21 == 2) {
            if (v1 == NULL) {
                v41 = (struct s_1401bd830_59 *)sub_145589ce0(0, v6);
                if ((uint8_t)(uint64_t)v41 != 0) {
                    return (uint64_t)v41;
                }
            } else {
                rbx = (rbx & 0xffffffffffffff00) | v1->f0x30_8;
                if ((uint8_t)(rbx - 3) > 1) {
                    v42 = 0;
                    goto L_b127;
                }
                if ((uint8_t)sub_145589ce0(v1, v6) != 0) goto L_b98;
            }
            *(ptr_u *)&local_c0[32] = a1;
            *(ptr_u *)&local_90[32] = v1;
            *(ptr_u *)&local_c0[24] = v6;
            if ((uint8_t)sub_143be2290(a1, v1, v6) == 0) {
                local_98 = (uint64_t)a2;
                *(uint16_u *)local_90 = 0;
                sub_145082fe0(a2, local_c0);
                v43 = *(uint16_u *)&local_c0[8];
                if (v43 == 0) {
                    rbp = v43;
                } else {
                    v44 = 0;
                    do {
                        sub_145082f00(&local_98, local_d0);
                        v45 = *(ptr_u *)(*(uint64_u *)a2->f0x80_64 + 136);
                        rbx = v45->f0xf8_64;
                        v46 = *(ptr_u *)(v45->f0x8_64 + 32);
                        if (v46->f0x10_8 == 6) {
                            v47 = *(uint16_u *)&local_d0[4];
                            if (v47 != 0xfffe) {
                                if (v46->f0x88_64 != 0) {
                                    v48 = (uint16_t)sub_1403dc2f0(v45, v47);
                                    if (v48 == 0xffff) goto continue_b95;
                                    rbx = rbx & *(uint64_u *)(v46->f0x88_64 + ((uint32_t)v48 << 4));
                                }
                            }
                        }
                        if (((uint8_t)rbx & 0x40) == 0) goto continue_b95;
                        sub_145082f00(&local_98, local_d0);
                        v49 = *(ptr_u *)(*(uint64_u *)a2->f0x80_64 + 136);
                        rbx = v49->f0xf8_64;
                        v50 = *(ptr_u *)(v49->f0x8_64 + 32);
                        if (v50->f0x10_8 == 6) {
                            v51 = *(uint16_u *)&local_d0[4];
                            if (v51 != 0xfffe) {
                                if (v50->f0x88_64 != 0) {
                                    v52 = (uint16_t)sub_1403dc2f0(v49, v51);
                                    if (v52 == 0xffff) {
                                        v53 = (void *)a2 + ((uint64_t)(v44 >> 5) << 2);
                                        *(uint32_u *)v53 = *(uint32_u *)v53 | ((uint32_t)1 << ((uint8_t)v44 & 0x1f));
                                        goto continue_b95;
                                    }
                                    rbx = rbx & *(uint64_u *)(v50->f0x88_64 + ((uint32_t)v52 << 4));
                                }
                            }
                        }
                        if ((int8_t)rbx >= 0) {
                            v54 = (void *)a2 + ((uint64_t)(v44 >> 5) << 2);
                            *(uint32_u *)v54 = *(uint32_u *)v54 | ((uint32_t)1 << ((uint8_t)v44 & 0x1f));
                        }
                    continue_b95:
                        v55 = v44 + 1;
                        *(uint16_u *)local_90 = v55;
                        v44 = v55;
                    } while (v43 != v44);
                    rdi = (struct s_1401bd830_32 *)1;
                    rbp = v43;
                }
            } else {
                local_98 = (uint64_t)a2;
                *(uint16_u *)local_90 = 0;
                sub_145082fe0(a2, local_c0);
                v56 = *(uint16_u *)&local_c0[8];
                if (v56 == 0) {
                    rbp = v56;
                } else {
                    v57 = 0;
                    do {
                        if (*(uint8_t *)(*(uint64_u *)&local_c0[32] + 341) == 9) {
                            rdi = *(ptr_u *)&g_14a9b33c0;
                            sub_145082f00(&local_98, local_d0);
                            v58 = *(uint32_u *)local_d0;
                            v59 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v58 << 4);
                            if (*(uint16_u *)(v59 + 8) != (uint16_t)(v58 >> 16)) {
                                v60 = 0;
                            } else {
                                v61 = *(ptr_u *)v59;
                                if (v61 == NULL) {
                                    v60 = 0;
                                } else {
                                    v62 = *(ptr_u *)(v61->f0x8_64 + 32);
                                    if (v62 == NULL) {
                                        v60 = 0;
                                    } else if (v62->f0x10_8 != 6) {
                                        v63 = *(uint16_u *)&local_d0[6];
                                        v60 = VCALL(v62, 9)(v62, v63 == 0xffff ? 0 : (uint32_t)v63);
                                    } else {
                                        v64 = *(uint16_u *)&local_d0[4];
                                        if (v64 == 0xfffe) {
                                            v65 = *(uint16_u *)&local_d0[6];
                                            v60 = VCALL(v62, 9)(v62, v65 == 0xffff ? 0 : (uint32_t)v65);
                                        } else {
                                            v66 = (uint16_t)sub_1403dc2f0(v61, v64);
                                            if (v66 == 0xffff) {
                                                v60 = 0;
                                            } else if (v66 >= v62->f0x9a_16) {
                                                v60 = 0;
                                            } else {
                                                v67 = *(ptr_u *)(v62->f0x70_64 + ((uint64_t)v66 << 3));
                                                if (v67 == NULL) {
                                                    v60 = 0;
                                                } else {
                                                    v68 = *(uint16_u *)&local_d0[6];
                                                    v60 = VCALL(v67, 9)(v67, v68 == 0xffff ? 0 : (uint32_t)v68);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            v69 = v60 & rdi->f0x10_64;
                            if (v69 >= rdi->f0x18_32) {
                                v69 = 0;
                            }
                            if ((uint8_t)sub_144dd7660(*(uint32_u *)(rdi->f0x20_64 + rdi->f0x1c_32 * v69 + 64), 2) != 0) goto continue_b77;
                        }
                        sub_145082f00(&local_98, local_d0);
                        v70 = *(ptr_u *)(*(uint64_u *)a2->f0x80_64 + 136);
                        rdi = (struct s_1401bd830_32 *)v70->f0xf8_64;
                        v71 = *(ptr_u *)(v70->f0x8_64 + 32);
                        if (v71->f0x10_8 == 6) {
                            v72 = *(uint16_u *)&local_d0[4];
                            if (v72 != 0xfffe) {
                                if (v71->f0x88_64 != 0) {
                                    v73 = (uint16_t)sub_1403dc2f0(v70, v72);
                                    if (v73 == 0xffff) goto continue_b77;
                                    rdi = (struct s_1401bd830_32 *)((uint64_t)rdi & *(uint64_u *)(v71->f0x88_64 + ((uint32_t)v73 << 4)));
                                }
                            }
                        }
                        if ((int8_t)(uint64_t)rdi > -1) goto continue_b77;
                        sub_145082f00(&local_98, local_d0);
                        v74 = *(ptr_u *)(*(uint64_u *)a2->f0x80_64 + 136);
                        rdi = (struct s_1401bd830_32 *)v74->f0xf8_64;
                        v75 = *(ptr_u *)(v74->f0x8_64 + 32);
                        if (v75->f0x10_8 == 6) {
                            v76 = *(uint16_u *)&local_d0[4];
                            if (v76 != 0xfffe) {
                                if (v75->f0x88_64 != 0) {
                                    v77 = (uint16_t)sub_1403dc2f0(v74, v76);
                                    if (v77 == 0xffff) {
                                        v78 = (void *)a2 + ((uint64_t)(v57 >> 5) << 2);
                                        *(uint32_u *)v78 = *(uint32_u *)v78 | ((uint32_t)1 << ((uint8_t)v57 & 0x1f));
                                        goto continue_b77;
                                    }
                                    rdi = (struct s_1401bd830_32 *)((uint64_t)rdi & *(uint64_u *)(v75->f0x88_64 + ((uint32_t)v77 << 4)));
                                }
                            }
                        }
                        if (((uint8_t)(uint64_t)rdi & 0x40) == 0) {
                            v79 = (void *)a2 + ((uint64_t)(v57 >> 5) << 2);
                            *(uint32_u *)v79 = *(uint32_u *)v79 | ((uint32_t)1 << ((uint8_t)v57 & 0x1f));
                        }
                    continue_b77:
                        v80 = v57 + 1;
                        *(uint16_u *)local_90 = v80;
                        v57 = v80;
                    } while (v56 != v57);
                    rbx = 0;
                    rbp = v56;
                }
            }
            v1 = *(ptr_u *)&local_90[32];
            a1 = *(ptr_u *)&local_c0[32];
            v6 = *(ptr_u *)&local_c0[24];
            if (v1 == NULL) {
                v42 = 1;
                goto L_b126;
            }
            rbx = (rbx & 0xffffffffffffff00) | v1->f0x30_8;
        L_b98:
            if ((uint8_t)rbx != 4) goto L_b113;
            v81 = (struct s_1401bd830_51 *)sub_144dd11e0(v1->f0x9c_32);
            if (v81 == NULL) goto L_b124;
            v82 = v81->f0x284_32;
            v83 = (uint64_t)v82 & 0x1ffff;
            if (v83 != 0x1ffff) {
                v84 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v82 >> 17) & 0x1f) << 3));
                if (v84 == NULL) {
                    v85 = 0;
                } else {
                    v86 = v84->f0x30_32;
                    v87 = *(uint32_u *)(v84->f0x28_64 + (v83 << 2));
                    v85 = (((v82 >> 22) ^ ((v87 >> 17) & 0x3ff)) | ((v87 & v86) ^ v86)) == 0 ? v84->f0x8_32 * (uint32_t)v83 + v84->f0x0_64 : 0;
                }
                a2 = *(ptr_u *)&local_c0[16];
            } else {
                v85 = 0;
            }
            if (v85 != (uint64_t)v6) goto L_b124;
            if (v81->f0x280_32 != 1) goto L_b124;
            if ((uint8_t)sub_1420612d0(v6->f0x9c_32, v1) != 0) {
                v42 = 0;
                goto L_b127;
            }
            local_98 = (uint64_t)a2;
            *(uint16_u *)local_90 = 0;
            sub_145082fe0(a2, local_c0);
            v88 = *(uint16_u *)&local_c0[8];
            if (v88 == 0) {
                rdi = (struct s_1401bd830_32 *)(uint64_t)v88;
            } else {
                v89 = 0;
                do {
                    sub_145082f00(&local_98, &local_60);
                    if ((uint8_t)sub_14388ab90(v6->f0x9c_32, local_60) != 0) {
                        v90 = (void *)a2 + ((uint64_t)(v89 >> 5) << 2);
                        *(uint32_u *)v90 = *(uint32_u *)v90 | ((uint32_t)1 << ((uint8_t)v89 & 0x1f));
                    }
                    v91 = v89 + 1;
                    *(uint16_u *)local_90 = v91;
                    v89 = v91;
                } while (v88 != v89);
                rbx = v91;
                rdi = (struct s_1401bd830_32 *)(uint64_t)v88;
                rbp = (uint64_t)&local_60;
            }
        }
    }
    if (v1 == NULL) {
        v42 = 1;
        goto L_b126;
    }
    rbx = (rbx & 0xffffffffffffff00) | v1->f0x30_8;
L_b113:
    if ((uint8_t)rbx != 3) {
        v42 = 0;
    } else {
        if (a1->f0x155_8 != 9) {
            v42 = 0;
            goto L_b126;
        }
        v92 = *(ptr_u *)(*(uint64_u *)a2->f0x80_64 + 136);
        if (v92->f0x155_8 != 9) {
            v93 = (struct s_1401bd830_52 *)sub_144e23bb0(v1->f0x9c_32);
            if (v93 != NULL && (v93->f0x10_8 & 3) != 0) {
                v94 = v92->f0x156_8;
                if (v94 == 3 || (v94 == 2 && (v92->f0x18_8 & 1) == 0)) {
                    sub_145082fe0(a2, &local_98);
                    v95 = *(uint16_u *)local_90;
                    if (v95 != 0) {
                        v96 = 0;
                        do {
                            v97 = v96 + 1;
                            v98 = (void *)a2 + ((uint64_t)(v96 >> 5) << 2);
                            *(uint32_u *)v98 = *(uint32_u *)v98 | ((uint32_t)1 << ((uint8_t)v96 & 0x1f));
                            v96 = v97;
                        } while (v95 != v96);
                    }
                }
            }
        }
    L_b124:
        v42 = 0;
    }
L_b126:
    if (v6 == NULL) {
        v99 = *(ptr_u *)(*(uint64_u *)a2->f0x80_64 + 136);
        v100 = (struct s_1401bd830_57 *)sub_1450bb7f0(v99);
        if (v100 != NULL) {
            v101 = (struct s_1401bd830_56 *)v100->f0x20_64;
            v102 = 1;
            goto L_b130;
        }
        v103 = 1;
        if (v42 == 0) {
            v102 = 1;
            goto L_b131;
        }
        v102 = 1;
        v104 = 0;
        goto L_b134;
    }
L_b127:
    v101 = *(ptr_u *)(*(uint64_u *)&local_90[40] + 32);
    v102 = v6->f0x30_8 == 4;
    v99 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&local_c0[16] + 128) + 136);
L_b130:
    v103 = v101->f0x9c_8 >> 7;
    if (v42 != 0) {
        v104 = 0;
        goto L_b134;
    }
L_b131:
    if (v1->f0x30_8 != 2) {
        v104 = 0;
    } else {
        v104 = (uint8_t)sub_145082f80(*(uint64_u *)*(uint64_u *)(v1->f0x20_64 + 248));
    }
L_b134:
    v41 = *(ptr_u *)&local_c0[16];
    if (v102 == 0 || v103 == 0) {
        return (uint64_t)v41;
    }
    v105 = *(ptr_u *)(*(uint64_u *)v41->f0x80_64 + 136);
    v106 = VCALL(v105, 22)(v105);
    v107 = (uint8_t)v106 ^ 1;
    if ((v104 | v107) != 0) {
        return (v106 & 0xffffffffffffff00) | v107;
    }
    v108 = (void *)v99->f0x0_64;
    *(ptr_u *)&local_c0[32] = a1;
    *(uint8_t *)&local_90[40] = ((uint8_t (*)(FD_ANYARGS))VTCALL(v108, 66))(v99, a1, 1);
    *(ptr_u *)&local_90[32] = v99;
    v41 = (struct s_1401bd830_59 *)sub_145351650(&local_98, v99);
    v109 = *(uint16_u *)local_90;
    if (v109 < *(int16_u *)&local_90[2]) {
        v110 = (struct s_1401bd830_61 *)local_98;
        v111 = (struct s_1401bd830_62 *)v110->f0x170_64;
        v112 = (uint16_t)v109;
        for (;;) {
            if (v111 != NULL) {
                v112 = *(uint16_u *)(v111->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v112 * 24 + 8);
            }
            v113 = (uint32_t)sub_1454e3ba0(v111, (uint16_t)v112) << 2;
            v114 = (int64_t)(int16_t)v112 * 112 + *(uint64_u *)(v110->f0x1a8_64 + 32);
            v115 = *(uint16_u *)(v114 + ((int64_t)*(int32_u *)(g_1466c7130 + v113) << 1) + 26);
            v116 = *(uint16_u *)(v114 + ((int64_t)*(int32_u *)(g_146161460 + v113) << 1) + 26);
            if (v115 >= v116) {
                v117 = v115;
            } else {
                v117 = v115;
                for (;;) {
                    if (((uint16_t (*)(FD_ANYARGS))VCALL(v110, 129))(v110, (uint32_t)v117)   != 0xffff) break;
                    v118 = (uint32_t)v117 + 1;
                    if (v116 == (uint16_t)v118) goto L_b199;
                    v117 = v118;
                }
            }
            if ((uint16_t)v117 < v116) {
                v119 = 0;
                v120 = 0;
                do {
                    sub_14032bdc0(v110->f0x10_32, local_c0, (uint16_t)v117);
                    v121 = *(uint32_u *)local_c0;
                    v122 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v121 << 4);
                    if (*(uint16_u *)(v122 + 8) != (uint16_t)(v121 >> 16)) {
                        v123 = 0;
                    } else {
                        v124 = *(ptr_u *)v122;
                        if (v124 == NULL) {
                            v123 = 0;
                        } else {
                            v123 = v124->f0xf8_64;
                            v125 = *(ptr_u *)(v124->f0x8_64 + 32);
                            if (v125->f0x10_8 == 6) {
                                v126 = *(uint16_u *)&local_c0[4];
                                if (v126 != 0xfffe) {
                                    if (v125->f0x88_64 != 0) {
                                        v127 = (uint16_t)sub_1403dc2f0(v124, v126);
                                        if (v127 == 0xffff) {
                                            v123 = 0;
                                        } else {
                                            v123 = v123 & *(uint64_u *)(v125->f0x88_64 + ((uint32_t)v127 << 4));
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v128 = v123 & 0x400000000000;
                    v129 = v119 | (v128 == 0);
                    v119 = v129;
                    v130 = v120 | (v128 != 0);
                    v120 = v130;
                    v131 = (uint32_t)v117 + 1;
                    for (;;) {
                        v117 = v131;
                        v132 = (uint16_t)v131 >= v116;
                        if (v132) break;
                        if (((uint16_t (*)(FD_ANYARGS))VCALL(v110, 129))(v110, v117)   == 0xffff) {
                            v131 = v131 + 1;
                        } else {
                            break;
                        }
                    }
                    v133 = v130 & v129;
                } while (!v132 && (v133 & 1) == 0);
                if ((v133 & 1) != 0) {
                    v134 = *(ptr_u *)&local_c0[32];
                    v135 = (struct s_1401bd830_69 *)local_98;
                    v136 = v134->f0x100_64;
                    v137 = (struct s_1401bd830_70 *)v135->f0x170_64;
                    v138 = *(uint8_t *)&local_90[40] == 0 ? v136 : (((uint32_t)v136 & 0x2000) == 0 ? v136 : v136 | 0x400000000000);
                    if (v137 == NULL) {
                        v139 = (uint64_t)local_90;
                    } else {
                        v139 = v137->f0x158_64 + (uint64_t)(uint32_t)*(int16_u *)local_90 * 24 + 8;
                    }
                    v140 = *(ptr_u *)&local_90[32];
                    v141 = *(uint16_u *)v139;
                    v142 = v134->f0xf8_64;
                    v143 = v140->f0xf8_64;
                    *(uint64_u *)&local_c0[24] = v140->f0x100_64;
                    v144 = (uint32_t)sub_1454e3ba0(v137, (uint16_t)v141) << 2;
                    v145 = (int64_t)v141 * 112 + *(uint64_u *)(v135->f0x1a8_64 + 32);
                    v146 = *(uint16_u *)(v145 + ((int64_t)*(int32_u *)(g_1466c7130 + v144) << 1) + 26);
                    v147 = *(uint16_u *)(v145 + ((int64_t)*(int32_u *)(g_146161460 + v144) << 1) + 26);
                    if (v146 >= v147) {
                        v148 = v146;
                    } else {
                        v148 = v146;
                        for (;;) {
                            if (((uint16_t (*)(FD_ANYARGS))VCALL(v135, 129))(v135, (uint32_t)v148)   != 0xffff) break;
                            v149 = (uint32_t)v148 + 1;
                            if (v147 == (uint16_t)v149) goto L_b199;
                            v148 = v149;
                        }
                    }
                    if ((uint16_t)v148 < v147) {
                        *(uint64_u *)&local_c0[24] = *(uint64_u *)&local_c0[24] & v142;
                        v150 = v138 & v143;
                        for (;;) {
                            sub_14032bdc0(v135->f0x10_32, local_c0, (uint16_t)v148);
                            v151 = *(uint32_u *)local_c0;
                            v152 = *(ptr_u *)&local_c0[16];
                            v153 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v151 << 4);
                            if (*(uint16_u *)(v153 + 8) == (uint16_t)(v151 >> 16)) {
                                v154 = *(ptr_u *)v153;
                                if (v154 != NULL) {
                                    v155 = v154->f0xf8_64;
                                    v156 = *(ptr_u *)(v154->f0x8_64 + 32);
                                    if (v156->f0x10_8 == 6) {
                                        v157 = *(uint16_u *)&local_c0[4];
                                        if (v157 != 0xfffe) {
                                            if (v156->f0x88_64 != 0) {
                                                *(uint64_u *)&local_d0[8] = v155;
                                                v158 = (uint16_t)sub_1403dc2f0(v154, v157);
                                                if (v158 == 0xffff) goto L_b180;
                                                v155 = *(uint64_u *)&local_d0[8] & *(uint64_u *)(v156->f0x88_64 + ((uint32_t)v158 << 4));
                                            }
                                        }
                                    }
                                    if (*(uint8_t *)&local_90[40] != (uint8_t)((v155 & 0x400000000000) == 0)) goto L_b182;
                                    goto L_b195;
                                }
                            }
                        L_b180:
                            if (*(uint8_t *)&local_90[40] == 0) {
                                v155 = 0;
                            L_b182:
                                v159 = v135->f0x10_32;
                                *(uint64_u *)&local_d0[8] = v155;
                                sub_14032bdc0(v159, local_c0, (uint16_t)v148);
                                v160 = *(uint32_u *)local_c0;
                                v161 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v160 << 4);
                                if (*(uint16_u *)(v161 + 8) != (uint16_t)(v160 >> 16)) {
                                    v162 = *(uint64_u *)&local_d0[8];
                                    v163 = 0;
                                } else {
                                    v164 = *(ptr_u *)v161;
                                    if (v164 == NULL) {
                                        v162 = *(uint64_u *)&local_d0[8];
                                        v163 = 0;
                                    } else {
                                        v165 = v164->f0x100_64;
                                        v166 = *(ptr_u *)(v164->f0x8_64 + 32);
                                        if (v166->f0x10_8 != 6) {
                                            v167 = 0xffffffffffffffff;
                                            v162 = *(uint64_u *)&local_d0[8];
                                            v163 = v167 & v165;
                                            v152 = *(ptr_u *)&local_c0[16];
                                        } else {
                                            v168 = *(uint16_u *)&local_c0[4];
                                            if (v168 == 0xfffe) {
                                                v169 = 0xffffffffffffffff;
                                                v162 = *(uint64_u *)&local_d0[8];
                                            } else if (v166->f0x88_64 == 0) {
                                                v169 = 0xffffffffffffffff;
                                                v162 = *(uint64_u *)&local_d0[8];
                                            } else {
                                                v170 = (uint16_t)sub_1403dc2f0(v164, v168);
                                                if (v170 == 0xffff) {
                                                    v169 = 0;
                                                    v162 = *(uint64_u *)&local_d0[8];
                                                } else {
                                                    v169 = *(uint64_u *)(v166->f0x88_64 + ((uint32_t)v170 << 4) + 8);
                                                    v162 = *(uint64_u *)&local_d0[8];
                                                }
                                            }
                                            v163 = v169 & v165;
                                            v152 = *(ptr_u *)&local_c0[16];
                                        }
                                    }
                                }
                                if ((v150 & v162) != 0 && (v163 & *(uint64_u *)&local_c0[24]) != 0) goto L_b196;
                            }
                        L_b195:
                            v171 = VCALL(v135, 129)(v135, (uint32_t)v148);
                            v172 = v152 + ((uint64_t)((uint32_t)(uint16_t)v171 >> 5) << 2);
                            *(uint32_u *)v172 = *(uint32_u *)v172 | ((uint32_t)1 << ((uint8_t)v171 & 0x1f));
                            do {
                            L_b196:
                                v173 = v148 + 1;
                                if ((uint16_t)v173 >= v147) goto L_b199;
                                v174 = VCALL(v135, 129)(v135, v173);
                                v148 = (uint32_t)v148 + 1;
                            } while ((uint16_t)v174 == 0xffff);
                        }
                    }
                }
            }
        L_b199:
            v175 = *(uint16_u *)local_90;
            v112 = (uint64_t)v175 + 1;
            *(uint16_u *)local_90 = v112;
            v110 = (struct s_1401bd830_61 *)local_98;
            v176 = *(uint16_u *)&local_90[2];
            v111 = (struct s_1401bd830_62 *)v110->f0x170_64;
            if ((((int16_t)v112 < v176) & (v111 != NULL)) != 1) goto continue_b205;
            v177 = (void *)v111->f0x158_64;
            v178 = 1 - (uint32_t)(uint16_t)v176;
            v112 = (int16_t)v112;
            v179 = (uint32_t)v175 + 2;
            for (;;) {
                v180 = *(uint16_u *)(v177 + (uint64_t)(uint32_t)v112 * 24 + 8);
                if (v180 != -1 && *(uint16_u *)(v111->f0x180_64 + ((uint64_t)(uint32_t)v180 << 1)) != 0xffff) break;
                *(uint16_u *)local_90 = v179;
                if ((uint16_t)(v178 + v179 + 1) == 2) {
                    v41 = (struct s_1401bd830_59 *)(uint64_t)(uint16_t)v176;
                    goto break_b206;
                }
                v112 = v112 + 1;
                v179 = (uint32_t)v179 + 1;
            }
        continue_b205:
            if ((int16_t)v112 >= v176) {
                v41 = (struct s_1401bd830_59 *)(uint64_t)(uint16_t)v176;
                break;
            }
        }
    }
break_b206:
    v181 = *(ptr_u *)&local_90[8];
    if (v181 == NULL) {
        return (uint64_t)v41;
    }
    v41 = *(ptr_u *)&local_90[16];
    v182 = *(uint16_u *)v41;
    *(uint16_u *)v41 = v182 - 1;
    if (v182 != 1) {
        return (uint64_t)v41;
    }
    v183 = v181->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v184 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v184->f0x1440_8 = 1;
        v41 = (struct s_1401bd830_59 *)sub_1400063f0();
        v184->f0x1438_64 = (uint64_t)v41;
    } else {
        v41 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if ((uint64_t)v41 == v183) {
        return (uint64_t)v41;
    }
    v41 = (struct s_1401bd830_59 *)sub_1402c59f0(v181);
    return (uint64_t)v41;
}
