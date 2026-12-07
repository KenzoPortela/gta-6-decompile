#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142f52550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/scene/scene_140128b90.h"
#include "americas/src/sub_story/game/scene/scene_140128c60.h"
#include "americas/src/sub_story/game/task/ai_1401337d0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/system/system_14131ae90.h"
#include "americas/src/sub_story/game/peds/peds_141c89ea0.h"
#include "americas/src/sub_story/game/audio/audio_141dd72b0.h"
#include "americas/src/sub_story/game/audio/audio_141feeeb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2d70.h"
#include "americas/src/sub_story/game/scene/scene_145bdc390.h"
#include "americas/src/sub_story/game/peds/peds_145cb85f0.h"
#include "americas/src/sub_story/game/task/ai_145d27480.h"

void sub_142f52550(uint64_t a1, struct s_142f52550_1 *a2)
{
    uint64_t rbp;
    struct s_142f52550_33 *v1;
    uint32_t v2, v6, v8, v9, v16, v17, v19, v28, v29, v32, v39, v40, v42, v43, v51, v52, v71, v80, v90,
        v98, v99, v102, v104, v106, v117, v121, v122, v132, v133, v135, v138, v145, v146, v148, v149,
        v157, v158, v178, v187, v197, v205, v206, v209, v211, v213;
    struct s_140128c60_0 *v3;
    uint64_t v4, v5, v10, v11, v20, v21, v22, v24, v25, v26, v27, v31, v34, v46, v55, v60, v63, v64, v65,
        v66, v67, v76, v79, v81, v82, v83, v85, v86, v87, v88, v92, v95, v96, v101, v113, v114, v118,
        v120, v125, v129, v130, v131, v137, v140, v152, v161, v167, v170, v171, v172, v173, v174, v183,
        v186, v188, v189, v190, v192, v193, v194, v195, v199, v202, v203, v208, v220;
    struct s_142f52550_34 *v7;
    uint8_t v12, v15, v49, v50, v56, v57, v69, v70, v74, v75, v124, v155, v156, v162, v163, v166, v176,
        v177, v181, v182;
    struct s_142f52550_37 *v13;
    bool v14, v33, v35, v38, v41, v48, v54, v59, v68, v73, v78, v84, v89, v94, v100, v103, v108, v112,
        v134, v139, v141, v144, v147, v154, v160, v165, v175, v180, v185, v191, v196, v201, v207, v210,
        v215, v219;
    uint16_t v18, v53, v58, v61, v62, v72, v77, v91, v93, v159, v164, v168, v169, v179, v184, v198, v200;
    struct s_142f52550_36 *v23, *v123;
    void *v30, *v44, *v97, *v115, *v116, *v126, *v127, *v128, *v136, *v150, *v204;
    int64_t v36, v37, v45, v47, v105, v107, v109, v110, v111, v142, v143, v151, v153, v212, v214, v216,
        v217, v218;
    struct s_142f52550_38 *v119;
    uint8_t local_358[24];
    uint32_t local_33c;
    uint8_t local_338[16];
    uint8_t local_328[96];
    uint8_t local_2c8[238];
    uint8_t local_1b8[376];

    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 55))(a2, 0)   - 1 < 106) {
        return;
    }
    v1 = (struct s_142f52550_33 *)sub_1451ad2b0(*(uint32_u *)(a1 + 0x2a78));
    if (v1 == NULL) {
        return;
    }
    ((struct class_1463b7370 *)((struct class_1463b7370 *)local_1b8))->ctor();
    sub_140886360(((struct class_1463b7370 *)(local_1b8)), a2, 0, v1);
    ((struct class_1463b7340 *)((struct class_1463b7340 *)local_338))->ctor_3(((struct s_140083b20_1 *)(local_1b8)));
    sub_141c89ea0(&local_33c, *(uint32_u *)&local_2c8[72], *(uint32_u *)&local_2c8[144]);
    v2 = local_33c;
    if (v2 != 0) {
        if ((uint8_t)sub_1401337d0(v2, *(uint32_u *)(a1 + 0x2b50)) == 0) {
            return;
        }
    }
    v3 = (struct s_140128c60_0 *)sub_1405e46f0(*(uint32_u *)&local_2c8[168]);
    if (v3 != NULL) {
        if ((uint8_t)sub_144ef6160(v3) != 0) {
            sub_140128b90(((struct s_140128cb0_0 *)(local_328)), v1, v3);
            sub_141feeeb0(((struct s_140086070_2 *)(local_2c8)), v1, v3, __noarg);
            v4 = sub_145d27480(v3, v1, ((struct s_1400b6b80_33 *)(local_328)));
            v5 = *(uint64_u *)&local_2c8[112];
            a1 = (uint64_t)local_328;
            goto L_b8;
        }
    }
    v6 = *(uint32_u *)(a1 + 0xac24);
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
            a1 = v7->f0x0_64;
            if (a1 != 0) {
                a1 = a1 + v8 * v7->f0x8_32;
                sub_140128b90(((struct s_140128cb0_0 *)(local_328)), v1, ((struct s_1400016d0_33 *)(a1)));
                sub_141feeeb0(((struct s_140086070_2 *)(local_2c8)), v1, ((struct s_1400016d0_33 *)(a1)), __noarg);
                v4 = sub_145d27480(((struct s_1400016d0_33 *)(a1)), v1, ((struct s_1400b6b80_33 *)(local_328)));
                v5 = *(uint64_u *)&local_2c8[112];
                goto L_b8;
            }
        }
    }
    sub_144fd5630(((struct s_140128cb0_0 *)(local_328)), v1, 1, 1, 1);
    sub_145bb3250(((struct s_140086070_2 *)(local_2c8)), v1, 1, __noarg);
    goto L_b17;
L_b8:
    if ((uint8_t)v4 == 0) {
        v10 = v5 & 0xffffffffffffffbf;
        *(uint64_u *)&local_2c8[112] = v10;
    } else {
        v11 = v5 | 0x40;
        *(uint64_u *)&local_2c8[112] = v11;
    }
L_b17:
    *(uint16_u *)&local_2c8[236] = 772;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v13 = (struct s_142f52550_37 *)sub_140d01e10(v1->f0x9c_32);
    v14 = v13 != NULL;
    v15 = v14 & v12;
    v16 = (rbp & 0xffffffffffffff00) | v15;
    if (v15 != 1) {
        v17 = 0;
    } else {
        v18 = v13->f0xccd0_16;
        v19 = (a1 & 0xffffffffffffff00) | 1;
        v20 = (uint64_t)v18 & 0xff;
        if (v20 != 255) {
            v21 = (uint64_t)((uint32_t)v20 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v21 + 5008) >> ((uint64_t)v18 & 0x3f)) & 1) {
                v16 = 0;
                v17 = 0;
                goto L_b73;
            }
            v22 = (uint64_t)1 << ((uint8_t)v18 & 0x3f);
            v23 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v24 = *(uint64_u *)(((char *)((void *)v23)) + v21 + 5016);
            if ((v24 & v22) != 0) {
                *(uint32_u *)&local_358[8] = v16;
                *(ptr_u *)&local_358[16] = v3;
                *(uint64_u *)(((char *)((void *)v23)) + 5016 + v21) = ~v22 & v24;
                v25 = (uint8_t)v13->f0xccd0_16;
                v26 = v25 * 24;
                v27 = v26 + (uint64_t)g_14a9b3708;
                v28 = atomic_add32(v27, 0xffffffff);
                v29 = v28 - 1;
                if ((uint8_t)v29 == 0) {
                    if ((v29 & 0xff0000) != 0) {
                        v30 = ((char *)((void *)g_14a9b3718)) + v26;
                        v31 = v29;
                        do {
                            if (((uint32_t)v31 & 0xff0000) == 0) break;
                            v32 = atomic_cas32(v27, (uint32_t)v31, (uint32_t)(v31 - 0x10000));
                            v33 = (uint32_t)v31 == v32;
                            v34 = v33 ? (uint64_t)(uint32_t)v31 : (uint64_t)v32;
                            v35 = (uint32_t)v31 != v32;
                            if (v35) {
                                v31 = v34;
                            } else {
                                v36 = *(uint64_u *)v30;
                                for (;;) {
                                    *(uint64_u *)local_358 = v36;
                                    for (;;) {
                                        if (v36 > -1) {
                                            v37 = atomic_cas64((uint64_t)v30, (uint64_t)v36, (uint64_t)(v36 + 4294967296));
                                            v38 = v36 == v37;
                                            v36 = v38 ? v36 : v37;
                                            if (*(uint64_u *)local_358 == (uint64_t)v36) goto break_b157;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v30, 1, local_358) != 0) goto break_b157;
                                        v36 = *(uint64_u *)local_358;
                                    }
                                }
                            }
                        break_b157:;
                        } while (v35);
                    } else if ((v29 & 0xff00) != 0) {
                        v39 = *(uint32_u *)v27;
                        for (;;) {
                            v40 = atomic_cas32(v27, v39, v39 & 0xffff00ff);
                            v41 = v39 == v40;
                            v42 = v41 ? (uint64_t)v39 : (uint64_t)v40;
                            if (v39 != v40) {
                                v39 = v42;
                            } else {
                                break;
                            }
                        }
                        v43 = (v42 >> 8) & 0xff;
                        if (v43 != 0) {
                            v44 = ((char *)((void *)g_14a9b3710)) + v26;
                            v45 = *(uint64_u *)v44;
                            v46 = (uint64_t)v43 << 32;
                            *(uint64_u *)local_358 = v45;
                            for (;;) {
                                if (v45 < 0) {
                                    if ((uint8_t)sub_1400062d0(v44, v43, local_358) != 0) break;
                                    v45 = *(uint64_u *)local_358;
                                } else {
                                    v47 = atomic_cas64((uint64_t)v44, (uint64_t)v45, v45 + v46);
                                    v48 = v45 == v47;
                                    v45 = v48 ? v45 : v47;
                                    if (*(uint64_u *)local_358 == (uint64_t)v45) break;
                                    *(uint64_u *)local_358 = v45;
                                }
                            }
                        }
                    }
                }
                v49 = v13->f0xccd1_8;
                v50 = v13->f0xccd0_8;
                v51 = (uint64_t)v49 - 1;
                v52 = ((uint32_t)v49 << 8) | v50;
                v53 = atomic_cas16((uint64_t)&v13->f0xccd0_8, (uint16_t)v52, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v51 == 0) | v50) | ((uint32_t)(uint8_t)v51 << 8)));
                v54 = (uint16_t)v52 == v53;
                v55 = v54 ? (uint64_t)v52 : ((uint64_t)v52 & 0xffffffffffff0000) | v53;
                if (v54) {
                    v56 = v51;
                } else {
                    for (;;) {
                        v57 = (uint8_t)(v55 >> 8) - 1;
                        v58 = atomic_cas16((uint64_t)&v13->f0xccd0_8, (uint16_t)v55, (uint16_t)(((uint8_t)(v55 >> 8) == 1 ? 255 : (uint32_t)v55 & 0xff) | ((uint32_t)v57 << 8)));
                        v59 = (uint16_t)v55 == v58;
                        if ((uint16_t)v55 != v58) {
                            v55 = v59 ? v55 : (v55 & 0xffffffffffff0000) | v58;
                        } else {
                            v56 = v57;
                            break;
                        }
                    }
                }
                v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_358[16]));
                if (v56 == 0) {
                    v60 = v25 << 32;
                    v61 = *(uint16_u *)&g_14a9b3dac;
                    v62 = *(uint16_u *)&g_14a9b3dae;
                    v63 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v64 = v61;
                        *(uint16_u *)(g_14a9b3d20 + (v25 << 1)) = v61;
                        v65 = (uint32_t)v63;
                        v66 = (v64 << 32) | ((uint64_t)v62 << 48) | v65;
                        v67 = atomic_cas64((uint64_t)&g_14a9b3da8, v66, (v64 << 48) | v60 | v65);
                        v68 = v66 == v67;
                        v63 = v68 ? v66 : v67;
                        v61 = v63 >> 32;
                        v62 = v63 >> 48;
                    } while (v66 != v67);
                }
                v19 = 0;
                v16 = *(uint32_u *)&local_358[8];
            }
        }
        v69 = v13->f0xccd1_8;
        v70 = v13->f0xccd0_8;
        v71 = ((uint32_t)v69 << 8) | v70;
        v72 = atomic_cas16((uint64_t)&v13->f0xccd0_8, (uint16_t)v71, (uint16_t)(((uint32_t)(uint8_t)(v69 + 1) << 8) | v70));
        v73 = (uint16_t)v71 == v72;
        if (v73) {
            v74 = v69;
            v75 = v70;
        } else {
            v76 = v73 ? (uint64_t)v71 : ((uint64_t)v71 & 0xffffffffffff0000) | v72;
            for (;;) {
                v77 = atomic_cas16((uint64_t)&v13->f0xccd0_8, (uint16_t)v76, (uint16_t)((uint32_t)v76 + 256));
                v78 = (uint16_t)v76 == v77;
                if ((uint16_t)v76 != v77) {
                    v76 = v78 ? v76 : (v76 & 0xffffffffffff0000) | v77;
                } else {
                    break;
                }
            }
            v74 = (uint32_t)v76 >> 8;
            v75 = v76;
        }
        *(ptr_u *)&local_358[16] = v3;
        *(uint32_u *)&local_358[12] = v19;
        *(uint32_u *)&local_358[8] = v16;
        if (v74 != 0) {
            for (; v75 == 255; v75 = v13->f0xccd0_16) {
            }
        } else {
            for (;;) {
            continue_142f527de:
                v79 = *(uint64_u *)&g_14a9b3da8;
                v80 = v79 >> 32;
                if ((uint16_t)(v79 >> 32) == 64) continue;
                v81 = v79 >> 48;
                v82 = (uint32_t)(v79 + 1) | ((v81 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v81 << 1)) << 48));
                v83 = atomic_cas64((uint64_t)&g_14a9b3da8, v79, v82);
                v84 = v79 == v83;
                if (!v84) {
                    v85 = v84 ? v79 : v83;
                    for (;;) {
                        v80 = v85 >> 32;
                        if ((uint16_t)(v85 >> 32) == 64) goto continue_142f527de;
                        v86 = v85 >> 48;
                        v87 = (uint32_t)(v85 + 1) | ((v86 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v86 << 1)) << 48));
                        v88 = atomic_cas64((uint64_t)&g_14a9b3da8, v85, v87);
                        v89 = v85 == v88;
                        if (v85 != v88) {
                            v85 = v89 ? v85 : v88;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v80 <= 63) break;
            }
            v90 = (uint8_t)v80;
            v91 = v90 | 0x100;
            v92 = (uint32_t)v75 | 0x100;
            for (;;) {
                v93 = atomic_cas16((uint64_t)&v13->f0xccd0_8, (uint16_t)v92, v91);
                v94 = (uint16_t)v92 == v93;
                v92 = v94 ? v92 : (v92 & 0xffffffffffff0000) | v93;
                if (v94) break;
                v91 = ((uint32_t)v92 & 0xffffff00) | v90;
            }
            v75 = v80;
        }
        v95 = (uint64_t)v75 * 24;
        v96 = v95 + (uint64_t)g_14a9b3708;
        v97 = ((char *)((void *)g_14a9b3718)) + v95;
        v98 = *(uint32_u *)v96;
        for (;;) {
        continue_b53:
            if ((v98 & 0x10000ff) == 0) {
                v99 = atomic_cas32(v96, v98, v98 | 0x1000000);
                v100 = v98 == v99;
                if (v98 == v99) break;
                v98 = v100 ? (uint64_t)v98 : (uint64_t)v99;
            } else {
                v101 = v98;
                v102 = atomic_cas32(v96, v98, v98 + 0x10000);
                v103 = v98 == v102;
                if (v98 != v102) {
                    v98 = v103 ? v101 : (uint64_t)v102;
                    continue;
                }
                v104 = ((uint32_t)*(uint64_u *)v97 >> 7) & 0xffffff;
                v105 = *(uint64_u *)v97;
                v106 = v104;
                while (v106 != 0) {
                    if (v105 < 4294967296) {
                        pause();
                        v105 = *(uint64_u *)v97;
                    } else {
                        v107 = atomic_cas64((uint64_t)v97, (uint64_t)v105, (uint64_t)(v105 + -4294967296));
                        v108 = v105 == v107;
                        v109 = v108 ? v105 : v107;
                        if (v105 == v109) {
                            v98 = v101;
                            goto continue_b53;
                        }
                        v105 = v109;
                    }
                    v106 = v106 - 1;
                }
                v110 = *(uint64_u *)v97;
                do {
                    *(uint64_u *)local_358 = v110;
                    for (; v110 <= 4294967295; v110 = *(uint64_u *)local_358) {
                        if ((uint8_t)sub_140006180(v97, 1, local_358) != 0) {
                            v98 = v101;
                            goto continue_b53;
                        }
                    }
                    v111 = atomic_cas64((uint64_t)v97, (uint64_t)v110, (uint64_t)(v110 + -4294967296));
                    v112 = v110 == v111;
                    v110 = v112 ? v110 : v111;
                } while (*(uint64_u *)local_358 != (uint64_t)v110);
                v98 = v101;
            }
        }
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_358[16]));
        v17 = *(uint32_u *)&local_358[12];
        v16 = *(uint32_u *)&local_358[8];
        v113 = (uint64_t)1 << (v75 & 0x3f);
        v114 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v75 >> 6 << 3);
        v115 = (void *)(v114 + 5016);
        *(uint64_u *)v115 = *(uint64_u *)v115 | v113;
        v116 = (void *)(v114 + 5008);
        *(uint64_u *)v116 = *(uint64_u *)v116 | v113;
    }
    if (!v14) goto L_b144;
L_b73:
    sub_142dc3540(v13, *(uint32_u *)&local_2c8[80], v3);
    v117 = *(uint32_u *)&local_2c8[192];
    v118 = (uint64_t)v117 & 0x1ffff;
    if (v118 != 0x1ffff) {
        v119 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v117 >> 17) & 0x1f) << 3))));
        if (v119 == NULL) {
            v120 = 0;
        } else {
            v121 = v119->f0x30_32;
            v122 = *(uint32_u *)(v119->f0x28_64 + (v118 << 2));
            v120 = (((v117 >> 22) ^ ((v122 >> 17) & 0x3ff)) | ((v122 & v121) ^ v121)) == 0 ? v119->f0x8_32 * (uint32_t)v118 + v119->f0x0_64 : 0;
        }
    } else {
        v120 = 0;
    }
    sub_142dc3590(v13, *(uint32_u *)&local_2c8[80], (uint8_t)((*(uint32_u *)&local_2c8[112] >> 17) & 1), v3, *(uint32_u *)&local_2c8[92], v120, 4);
    if ((uint8_t)v16 != 0) {
        *(uint32_u *)&local_358[12] = v17;
        v123 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v124 = v13->f0xccd0_16;
        v125 = rol64(0xfffffffffffffffe, v124 & 0x3f);
        v126 = ((char *)((void *)v123)) + ((uint32_t)v124 >> 6 << 3);
        v127 = ((char *)(v126)) + 5016;
        *(uint64_u *)v127 = *(uint64_u *)v127 & v125;
        v128 = ((char *)(v126)) + 5008;
        *(uint64_u *)v128 = *(uint64_u *)v128 & v125;
        *(ptr_u *)&local_358[16] = ((char *)((void *)v123)) + 5016;
        v129 = (uint8_t)v13->f0xccd0_16;
        v130 = v129 * 24;
        v131 = v130 + (uint64_t)g_14a9b3708;
        v132 = *(uint32_u *)v131;
        for (;;) {
            v133 = atomic_cas32(v131, v132, v132 & 0xfeffffff);
            v134 = v132 == v133;
            v135 = v134 ? (uint64_t)v132 : (uint64_t)v133;
            if (v132 != v133) {
                v132 = v135;
            } else {
                break;
            }
        }
        if ((v135 & 0xff0000) != 0) {
            v136 = ((char *)((void *)g_14a9b3718)) + v130;
            v137 = v135 & 0xfeffffff;
            do {
                if (((uint32_t)v137 & 0xff0000) == 0) break;
                v138 = atomic_cas32(v131, (uint32_t)v137, (uint32_t)(v137 - 0x10000));
                v139 = (uint32_t)v137 == v138;
                v140 = v139 ? (uint64_t)(uint32_t)v137 : (uint64_t)v138;
                v141 = (uint32_t)v137 != v138;
                if (v141) {
                    v137 = v140;
                } else {
                    v142 = *(uint64_u *)v136;
                    for (;;) {
                        *(uint64_u *)local_358 = v142;
                        for (;;) {
                            if (v142 > -1) {
                                v143 = atomic_cas64((uint64_t)v136, (uint64_t)v142, (uint64_t)(v142 + 4294967296));
                                v144 = v142 == v143;
                                v142 = v144 ? v142 : v143;
                                if (*(uint64_u *)local_358 == (uint64_t)v142) goto break_b102;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v136, 1, local_358) != 0) goto break_b102;
                            v142 = *(uint64_u *)local_358;
                        }
                    }
                }
            break_b102:;
            } while (v141);
        } else if ((v135 & 0xff00) != 0) {
            v145 = *(uint32_u *)v131;
            for (;;) {
                v146 = atomic_cas32(v131, v145, v145 & 0xffff00ff);
                v147 = v145 == v146;
                v148 = v147 ? (uint64_t)v145 : (uint64_t)v146;
                if (v145 != v146) {
                    v145 = v148;
                } else {
                    break;
                }
            }
            v149 = (v148 >> 8) & 0xff;
            if (v149 != 0) {
                v150 = ((char *)((void *)g_14a9b3710)) + v130;
                v151 = *(uint64_u *)v150;
                v152 = (uint64_t)v149 << 32;
                *(uint64_u *)local_358 = v151;
                for (;;) {
                    if (v151 < 0) {
                        if ((uint8_t)sub_1400062d0(v150, v149, local_358) != 0) break;
                        v151 = *(uint64_u *)local_358;
                    } else {
                        v153 = atomic_cas64((uint64_t)v150, (uint64_t)v151, v151 + v152);
                        v154 = v151 == v153;
                        v151 = v154 ? v151 : v153;
                        if (*(uint64_u *)local_358 == (uint64_t)v151) break;
                        *(uint64_u *)local_358 = v151;
                    }
                }
            }
        }
        v155 = v13->f0xccd1_8;
        v156 = v13->f0xccd0_8;
        v157 = (uint64_t)v155 - 1;
        v158 = ((uint32_t)v155 << 8) | v156;
        v159 = atomic_cas16((uint64_t)&v13->f0xccd0_8, (uint16_t)v158, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v157 == 0) | v156) | ((uint32_t)(uint8_t)v157 << 8)));
        v160 = (uint16_t)v158 == v159;
        v161 = v160 ? (uint64_t)v158 : ((uint64_t)v158 & 0xffffffffffff0000) | v159;
        if (v160) {
            v162 = v157;
        } else {
            for (;;) {
                v163 = (uint8_t)(v161 >> 8) - 1;
                v164 = atomic_cas16((uint64_t)&v13->f0xccd0_8, (uint16_t)v161, (uint16_t)(((uint8_t)(v161 >> 8) == 1 ? 255 : (uint32_t)v161 & 0xff) | ((uint32_t)v163 << 8)));
                v165 = (uint16_t)v161 == v164;
                if ((uint16_t)v161 != v164) {
                    v161 = v165 ? v161 : (v161 & 0xffffffffffff0000) | v164;
                } else {
                    v162 = v163;
                    break;
                }
            }
        }
        v166 = *(uint32_u *)&local_358[12];
        if (v162 == 0) {
            v167 = v129 << 32;
            v168 = *(uint16_u *)&g_14a9b3dac;
            v169 = *(uint16_u *)&g_14a9b3dae;
            v170 = *(uint32_u *)&g_14a9b3da8;
            do {
                v171 = v168;
                *(uint16_u *)(g_14a9b3d20 + (v129 << 1)) = v168;
                v172 = (uint32_t)v170;
                v173 = (v171 << 32) | ((uint64_t)v169 << 48) | v172;
                v174 = atomic_cas64((uint64_t)&g_14a9b3da8, v173, (v171 << 48) | v167 | v172);
                v175 = v173 == v174;
                v170 = v175 ? v173 : v174;
                v168 = v170 >> 32;
                v169 = v170 >> 48;
            } while (v173 != v174);
        }
        if (v166 == 0) {
            v176 = v13->f0xccd1_8;
            v177 = v13->f0xccd0_8;
            v178 = ((uint32_t)v176 << 8) | v177;
            v179 = atomic_cas16((uint64_t)&v13->f0xccd0_8, (uint16_t)v178, (uint16_t)(((uint32_t)(uint8_t)(v176 + 1) << 8) | v177));
            v180 = (uint16_t)v178 == v179;
            if (v180) {
                v181 = v176;
                v182 = v177;
            } else {
                v183 = v180 ? (uint64_t)v178 : ((uint64_t)v178 & 0xffffffffffff0000) | v179;
                for (;;) {
                    v184 = atomic_cas16((uint64_t)&v13->f0xccd0_8, (uint16_t)v183, (uint16_t)((uint32_t)v183 + 256));
                    v185 = (uint16_t)v183 == v184;
                    if ((uint16_t)v183 != v184) {
                        v183 = v185 ? v183 : (v183 & 0xffffffffffff0000) | v184;
                    } else {
                        break;
                    }
                }
                v181 = (uint32_t)v183 >> 8;
                v182 = v183;
            }
            if (v181 != 0) {
                for (; v182 == 255; v182 = v13->f0xccd0_16) {
                }
            } else {
                for (;;) {
                continue_142f52e75:
                    v186 = *(uint64_u *)&g_14a9b3da8;
                    v187 = v186 >> 32;
                    if ((uint16_t)(v186 >> 32) == 64) continue;
                    v188 = v186 >> 48;
                    v189 = (uint32_t)(v186 + 1) | ((v188 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v188 << 1)) << 48));
                    v190 = atomic_cas64((uint64_t)&g_14a9b3da8, v186, v189);
                    v191 = v186 == v190;
                    if (!v191) {
                        v192 = v191 ? v186 : v190;
                        for (;;) {
                            v187 = v192 >> 32;
                            if ((uint16_t)(v192 >> 32) == 64) goto continue_142f52e75;
                            v193 = v192 >> 48;
                            v194 = (uint32_t)(v192 + 1) | ((v193 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v193 << 1)) << 48));
                            v195 = atomic_cas64((uint64_t)&g_14a9b3da8, v192, v194);
                            v196 = v192 == v195;
                            if (v192 != v195) {
                                v192 = v196 ? v192 : v195;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v187 <= 63) break;
                }
                v197 = (uint8_t)v187;
                v198 = v197 | 0x100;
                v199 = (uint32_t)v182 | 0x100;
                for (;;) {
                    v200 = atomic_cas16((uint64_t)&v13->f0xccd0_8, (uint16_t)v199, v198);
                    v201 = (uint16_t)v199 == v200;
                    v199 = v201 ? v199 : (v199 & 0xffffffffffff0000) | v200;
                    if (v201) break;
                    v198 = ((uint32_t)v199 & 0xffffff00) | v197;
                }
                v182 = v187;
            }
            v202 = (uint64_t)v182 * 24;
            v203 = v202 + (uint64_t)g_14a9b3708;
            v204 = ((char *)((void *)g_14a9b3710)) + v202;
            v205 = *(uint32_u *)v203;
            for (;;) {
            continue_b127:
                if ((v205 & 0x1ff0000) == 0) {
                    v206 = atomic_cas32(v203, v205, v205 + 1);
                    v207 = v205 == v206;
                    if (v205 == v206) break;
                    v205 = v207 ? (uint64_t)v205 : (uint64_t)v206;
                } else {
                    v208 = v205;
                    v209 = atomic_cas32(v203, v205, v205 + 256);
                    v210 = v205 == v209;
                    if (v205 != v209) {
                        v205 = v210 ? v208 : (uint64_t)v209;
                        continue;
                    }
                    v211 = ((uint32_t)*(uint64_u *)v204 >> 7) & 0xffffff;
                    v212 = *(uint64_u *)v204;
                    v213 = v211;
                    while (v213 != 0) {
                        if (v212 < 4294967296) {
                            pause();
                            v212 = *(uint64_u *)v204;
                        } else {
                            v214 = atomic_cas64((uint64_t)v204, (uint64_t)v212, (uint64_t)(v212 + -4294967296));
                            v215 = v212 == v214;
                            v216 = v215 ? v212 : v214;
                            if (v212 == v216) {
                                v205 = v208;
                                goto continue_b127;
                            }
                            v212 = v216;
                        }
                        v213 = v213 - 1;
                    }
                    v217 = *(uint64_u *)v204;
                    do {
                        *(uint64_u *)local_358 = v217;
                        for (; v217 <= 4294967295; v217 = *(uint64_u *)local_358) {
                            if ((uint8_t)sub_140006180(v204, 1, local_358) != 0) {
                                v205 = v208;
                                goto continue_b127;
                            }
                        }
                        v218 = atomic_cas64((uint64_t)v204, (uint64_t)v217, (uint64_t)(v217 + -4294967296));
                        v219 = v217 == v218;
                        v217 = v219 ? v217 : v218;
                    } while (*(uint64_u *)local_358 != (uint64_t)v217);
                    v205 = v208;
                }
            }
            v220 = *(uint64_u *)&local_358[16] + ((uint64_t)((uint32_t)v182 >> 6) << 3);
            *(uint64_u *)v220 = *(uint64_u *)v220 | ((uint64_t)1 << (v182 & 0x3f));
        }
    }
L_b144:
    sub_145cb85f0(((struct class_1463b7340 *)(local_338)));
    sub_141dd72b0(((struct class_1463b7340 *)(local_338)), 0);
    return;
}
