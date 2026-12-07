#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de7530.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_140982620.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/peds/peds_141a7b710.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1a200.h"
#include "americas/src/sub_story/game/network/network_141fcf220.h"
#include "americas/src/sub_story/game/network/network_141fcf430.h"
#include "americas/src/sub_story/game/network/network_141fcf4d0.h"
#include "americas/src/sub_story/game/network/network_142bebe50.h"
#include "americas/src/sub_story/game/network/network_142c0eb00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145b25410.h"
#include "americas/src/sub_story/game/network/network_145b6e820.h"
#include "americas/src/sub_story/game/network/network_145cf4890.h"
#include "americas/src/sub_story/game/network/network_145cf4a40.h"

uint64_t sub_141de7530(void)
{
    uint128_t xmm12;
    struct s_141de7530_32 *v1;
    uint32_t v2, v4, v16, v17, v18, v20, v37, v39, v52, v57, v58, v59, v67, v69, v82, v87, v88, v89, v97,
        v99, v113, v118, v119, v120, v127, v131, v138, v140, v145, v147, v148, v152, v156, v160, v162,
        v163, v164, v165, v183;
    uint64_t v3, v7, v12, v13, v19, v21, v22, v24, v36, v38, v40, v41, v43, v45, v48, v51, v53, v54, v56,
        v61, v66, v68, v70, v71, v73, v75, v78, v81, v83, v84, v86, v91, v96, v98, v100, v101, v103, v106,
        v109, v112, v114, v115, v117, v122, v128, v129, v132, v133, v134, v135, v136, v139, v141, v143,
        v144, v146, v155, v158, v159, v161, v166, v168, v172, v179, v181, v182, v184;
    struct s_141de7530_33 *v5;
    void *v6, *v9, *v14, *v15, *v29, *v44, *v47, *v49, *v50, *v55, *v60, *v62, *v64, *v65, *v74, *v77,
        *v79, *v80, *v85, *v90, *v92, *v94, *v95, *v105, *v108, *v110, *v111, *v116, *v121, *v123, *v125,
        *v126, *v142, *v150, *v151, *v153, *v157, *v173, *v180, *v185, *v190;
    struct s_141de7530_34 *v8;
    struct s_142bebe50_0 *v10;
    uint16_t v11, v23, v28, v31, v46, v63, v76, v93, v107, v124, v149;
    uint128_t v25, v32, v33, v35, v171, v176, v178, v186, v187, v188, v189;
    struct s_141de7530_35 *v26;
    struct s_141de7530_36 *v27;
    struct s_141de7530_37 *v30;
    struct s_141de7530_38 *v34;
    struct s_141de7530_39 *v42;
    struct s_141de7530_40 *v72;
    struct s_141de7530_41 *v102;
    uint8_t v104;
    struct s_141de7530_42 *v130;
    struct s_141de7530_43 *v137;
    bool v154;
    v256_t v167, v169, v170, v174, v175, v177;
    uint8_t local_1f4[4];
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[64];

    sub_145b6e820();
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_128, 0, 0);
    *(uint64_u *)&local_128[29] = 0;
    *(uint64_u *)&local_128[24] = 0;
    *(uint32_u *)&local_128[37] = 1;
    *(uint8_t *)&local_128[41] = 1;
    *(uint64_u *)&local_128[44] = 0;
    *(uint64_u *)&local_128[56] = 0;
    *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_188 = v256(0, 0, 0, 0);
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_128[16] = 0xffffffff000001d9;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 473) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_128,   &v8);
    v9 = (void *)v5 + 148;
    while (v5->f0x94_32 != -1) {
        if (v5->f0xa1_8 == 0) {
            v10 = (struct s_142bebe50_0 *)sub_144f97130(80);
            *(v256_u *)((void *)v10 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v10 = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v10 + 48) = v256(0, 0, 0, 0);
            if ((uint8_t)sub_145b25410(v5, v10) == 0) {
                sub_142bebe50(v10);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 80);
            } else {
                v11 = *(uint16_u *)&g_149eddcb8;
                v12 = v5->f0xb8_64;
                if (v11 != *(uint16_u *)&g_149eddcba) {
                    v13 = v11;
                } else {
                    sub_145cf4890((uint64_t)v11 + 16, v11);
                    v13 = *(uint16_u *)&g_149eddcb8;
                }
                v14 = *(ptr_u *)&g_149eddcb0;
                *(uint16_u *)&g_149eddcb8 = v13 + 1;
                v15 = v14 + ((uint32_t)(uint16_t)v13 << 4);
                *(ptr_u *)v15 = v10;
                *(uint64_u *)(v15 + 8) = v12;
            }
        }
        v8 = *(ptr_u *)&g_14abcd238;
        v16 = *(uint32_u *)v9;
        v17 = v8->f0x4_32;
        v18 = v16;
        v19 = (uint64_t)(v16 + 1) * 192 - 192;
        for (;;) {
            v20 = v18 + 1;
            if (v20 >= v17) {
                v5 = (void *)v8 + 96;
                v8 = (struct s_141de7530_34 *)v5;
                break;
            }
            v21 = v8->f0x8_64;
            v22 = v19 + 192;
            if (*(uint32_u *)(v21 + v19 + 336) == v5->f0x90_32) {
                v5 = (struct s_141de7530_33 *)(v21 + v22);
                break;
            }
            v18 = v20;
            v19 = v22;
        }
        v9 = (void *)v5 + 148;
    }
    v23 = *(uint16_u *)&g_149eddcb8;
    if (v23 == 0) {
        return (uint64_t)v8;
    }
    v24 = *(uint64_u *)&g_149eddcb0;
    v25 = v_eq32x4(xmm12, xmm12);
    local_1f0 = ((uint32_t)v23 << 4) + v24;
    *(v256_u *)local_1c8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v26 = (struct s_141de7530_35 *)__clobbered_r11;
    do {
        local_1e8 = v24;
        v27 = *(ptr_u *)v24;
        v28 = v27->f0x48_16;
        if (v28 == 0) {
            v8 = (struct s_141de7530_34 *)(uint64_t)v28;
            goto continue_b212;
        }
        v29 = (void *)v27->f0x40_64;
        local_1e0 = (uint64_t)v29 + ((uint64_t)v28 << 3);
        do {
            v30 = *(ptr_u *)v29;
            local_1d8 = (uint64_t)v29;
            v31 = v30->f0x70_16;
            *(uint32_u *)local_1f4 = v31;
            if (v31 == 0) {
                v32 = u128(0x4974240049742400, 0x4974240049742400);
                v33 = u128(0xc9742400c9742400, 0xc9742400c9742400);
            } else {
                v34 = (struct s_141de7530_38 *)v30->f0x68_64;
                local_1d0 = (*(uint32_u *)local_1f4 << 7) + (uint64_t)v34;
                v32 = u128(0x4974240049742400, 0x4974240049742400);
                v33 = u128(0xc9742400c9742400, 0xc9742400c9742400);
                do {
                    v35 = *(uint128_t *)v34;
                    v36 = v34->f0x48_64;
                    if (v36 != 0) {
                        v37 = *(uint32_u *)&g_149eddcc0;
                        if (v37 == 0) {
                            v38 = v37;
                        } else {
                            v39 = v37 - 1;
                            v40 = *(uint64_u *)&g_149eddcc8;
                            v41 = v39 & (uint32_t)v36;
                            v42 = (struct s_141de7530_39 *)(v40 + v41 * 24);
                            v43 = *(uint64_u *)v42;
                            v26 = (struct s_141de7530_35 *)(((uint64_t)v26 & 0xffffffffffffff00) | (uint8_t)(v43 != 0));
                            if (v43 != 0 && v43 != v36) {
                                v44 = (void *)(v40 + 24);
                                do {
                                    v41 = ((uint32_t)(((uint64_t)v44 + v41 * 24 - v40) >> 3) * 0xaaaaaaab) & v39;
                                    v42 = (struct s_141de7530_39 *)(v40 + v41 * 24);
                                    v45 = *(uint64_u *)v42;
                                    v26 = (struct s_141de7530_35 *)(((v41 * 3) & 0xffffffffffffff00) | (uint8_t)(v45 != 0));
                                } while (v45 != 0 && v45 != v36);
                            }
                            if ((uint8_t)(uint64_t)v26 != 0) {
                                v46 = v42->f0x10_16;
                                v47 = (void *)v42->f0x8_64;
                                if (v46 != v42->f0x12_16) {
                                    v48 = v46;
                                    v49 = (void *)v42 + 16;
                                    goto L_b56;
                                }
                                v50 = (void *)sub_144d9c140(8, ((uint64_t)v46 << 3) + 128);
                                if (v46 != 0) {
                                    memcpy(v50, v47, (uint32_t)v46 << 3);
                                }
                                if (v47 != NULL) {
                                    sub_144d9c130(v47);
                                }
                                v42->f0x12_16 = v46 + 16;
                                v42->f0x8_64 = (uint64_t)v50;
                                v49 = (void *)v42 + 16;
                                goto L_b55;
                            }
                            v38 = v37;
                        }
                        for (;;) {
                            if ((uint32_t)v38 == 0) goto continue_b38;
                            v51 = v34->f0x48_64;
                            v52 = v38 - 1;
                            v53 = *(uint64_u *)&g_149eddcc8;
                            v54 = v52 & (uint32_t)v51;
                            v55 = (void *)(v53 + v54 * 24);
                            v56 = *(uint64_u *)v55;
                            if (v56 != v51) {
                                while (v56 != 0) {
                                    v54 = ((uint32_t)(((uint64_t)v55 - v53 + 24) >> 3) * 0xaaaaaaab) & v52;
                                    v55 = (void *)(v53 + v54 * 24);
                                    v56 = *(uint64_u *)v55;
                                    if (v56 == v51) goto L_b134;
                                }
                                if (*(uint32_u *)&g_149eddcc4 == (uint32_t)v38 * 75 / 100) goto continue_b38;
                                *(uint64_u *)v55 = v51;
                                *(uint32_u *)&g_149eddcc4 = *(uint32_u *)&g_149eddcc4 + 1;
                                v53 = *(uint64_u *)&g_149eddcc8;
                                v57 = *(uint32_u *)&g_149eddcc0;
                                v58 = (uint32_t)(((uint64_t)v55 - v53) >> 3) * 0xaaaaaaab;
                                if (v57 == v58) {
                                    v38 = v58;
                                } else {
                                    v38 = v58;
                                    for (;;) {
                                        if (*(uint64_u *)(v53 + (uint64_t)(uint32_t)v38 * 24) != 0) break;
                                        v59 = (uint32_t)v38 + 1;
                                        if (v57 == v59) {
                                            v38 = v57;
                                            break;
                                        }
                                        v38 = v59;
                                    }
                                }
                                v60 = (void *)(v53 + (uint64_t)(uint32_t)v38 * 24);
                                *(uint64_u *)(v60 + 8) = 0;
                                *(uint32_u *)(v60 + 16) = 0;
                                break;
                            }
                            for (;;) {
                            L_b134:
                                if ((uint32_t)v38 == (uint32_t)v54) goto break_b51;
                                v61 = (uint32_t)v54;
                                if (*(uint64_u *)(v53 + v61 * 24) != 0) {
                                    v38 = v61;
                                    goto break_b51;
                                }
                                v54 = (uint32_t)v54 + 1;
                            }
                        continue_b38:
                            sub_141fcf220(&g_149eddcc0, (uint32_t)v38 << 1);
                            v38 = *(uint32_u *)&g_149eddcc0;
                            v26 = (struct s_141de7530_35 *)__clobbered_r11;
                        }
                    break_b51:
                        v62 = (void *)(v53 + (uint64_t)(uint32_t)v38 * 24);
                        v49 = v62 + 16;
                        v63 = *(uint16_u *)v49;
                        v64 = v62 + 8;
                        v47 = *(ptr_u *)v64;
                        v65 = v62 + 18;
                        if (v63 != *(uint16_u *)v65) {
                            v48 = v63;
                        } else {
                            v50 = (void *)sub_144d9c140(8, ((uint64_t)v63 << 3) + 128);
                            if (v63 != 0) {
                                memcpy(v50, v47, (uint32_t)v63 << 3);
                            }
                            if (v47 != NULL) {
                                sub_144d9c130(v47);
                            }
                            *(uint16_u *)v65 = (uint64_t)v63 + 16;
                            *(ptr_u *)v64 = v50;
                        L_b55:
                            v48 = *(uint16_u *)v49;
                            v47 = v50;
                            v26 = (struct s_141de7530_35 *)__clobbered_r11;
                        }
                    L_b56:
                        *(uint16_u *)v49 = v48 + 1;
                        *(ptr_u *)(v47 + ((uint64_t)(uint16_t)v48 << 3)) = v30;
                    }
                    v66 = v34->f0x50_64;
                    if (v66 != 0) {
                        v67 = *(uint32_u *)&g_149eddcc0;
                        if (v67 == 0) {
                            v68 = v67;
                        } else {
                            v69 = v67 - 1;
                            v70 = *(uint64_u *)&g_149eddcc8;
                            v71 = v69 & (uint32_t)v66;
                            v72 = (struct s_141de7530_40 *)(v70 + v71 * 24);
                            v73 = *(uint64_u *)v72;
                            v26 = (struct s_141de7530_35 *)(((uint64_t)v26 & 0xffffffffffffff00) | (uint8_t)(v73 != 0));
                            if (v73 != 0 && v73 != v66) {
                                v74 = (void *)(v70 + 24);
                                do {
                                    v71 = ((uint32_t)(((uint64_t)v74 + v71 * 24 - v70) >> 3) * 0xaaaaaaab) & v69;
                                    v72 = (struct s_141de7530_40 *)(v70 + v71 * 24);
                                    v75 = *(uint64_u *)v72;
                                    v26 = (struct s_141de7530_35 *)(((v71 * 3) & 0xffffffffffffff00) | (uint8_t)(v75 != 0));
                                } while (v75 != 0 && v75 != v66);
                            }
                            if ((uint8_t)(uint64_t)v26 != 0) {
                                v76 = v72->f0x10_16;
                                v77 = (void *)v72->f0x8_64;
                                if (v76 != v72->f0x12_16) {
                                    v78 = v76;
                                    v79 = (void *)v72 + 16;
                                    goto L_b87;
                                }
                                v80 = (void *)sub_144d9c140(8, ((uint64_t)v76 << 3) + 128);
                                if (v76 != 0) {
                                    memcpy(v80, v77, (uint32_t)v76 << 3);
                                }
                                if (v77 != NULL) {
                                    sub_144d9c130(v77);
                                }
                                v72->f0x12_16 = v76 + 16;
                                v72->f0x8_64 = (uint64_t)v80;
                                v79 = (void *)v72 + 16;
                                goto L_b86;
                            }
                            v68 = v67;
                        }
                        for (;;) {
                            if ((uint32_t)v68 == 0) goto continue_b69;
                            v81 = v34->f0x50_64;
                            v82 = v68 - 1;
                            v83 = *(uint64_u *)&g_149eddcc8;
                            v84 = v82 & (uint32_t)v81;
                            v85 = (void *)(v83 + v84 * 24);
                            v86 = *(uint64_u *)v85;
                            if (v86 != v81) {
                                while (v86 != 0) {
                                    v84 = ((uint32_t)(((uint64_t)v85 - v83 + 24) >> 3) * 0xaaaaaaab) & v82;
                                    v85 = (void *)(v83 + v84 * 24);
                                    v86 = *(uint64_u *)v85;
                                    if (v86 == v81) goto L_b138;
                                }
                                if (*(uint32_u *)&g_149eddcc4 == (uint32_t)v68 * 75 / 100) goto continue_b69;
                                *(uint64_u *)v85 = v81;
                                *(uint32_u *)&g_149eddcc4 = *(uint32_u *)&g_149eddcc4 + 1;
                                v83 = *(uint64_u *)&g_149eddcc8;
                                v87 = *(uint32_u *)&g_149eddcc0;
                                v88 = (uint32_t)(((uint64_t)v85 - v83) >> 3) * 0xaaaaaaab;
                                if (v87 == v88) {
                                    v68 = v88;
                                } else {
                                    v68 = v88;
                                    for (;;) {
                                        if (*(uint64_u *)(v83 + (uint64_t)(uint32_t)v68 * 24) != 0) break;
                                        v89 = (uint32_t)v68 + 1;
                                        if (v87 == v89) {
                                            v68 = v87;
                                            break;
                                        }
                                        v68 = v89;
                                    }
                                }
                                v90 = (void *)(v83 + (uint64_t)(uint32_t)v68 * 24);
                                *(uint64_u *)(v90 + 8) = 0;
                                *(uint32_u *)(v90 + 16) = 0;
                                break;
                            }
                            for (;;) {
                            L_b138:
                                if ((uint32_t)v68 == (uint32_t)v84) goto break_b82;
                                v91 = (uint32_t)v84;
                                if (*(uint64_u *)(v83 + v91 * 24) != 0) {
                                    v68 = v91;
                                    goto break_b82;
                                }
                                v84 = (uint32_t)v84 + 1;
                            }
                        continue_b69:
                            sub_141fcf220(&g_149eddcc0, (uint32_t)v68 << 1);
                            v68 = *(uint32_u *)&g_149eddcc0;
                            v26 = (struct s_141de7530_35 *)__clobbered_r11;
                        }
                    break_b82:
                        v92 = (void *)(v83 + (uint64_t)(uint32_t)v68 * 24);
                        v79 = v92 + 16;
                        v93 = *(uint16_u *)v79;
                        v94 = v92 + 8;
                        v77 = *(ptr_u *)v94;
                        v95 = v92 + 18;
                        if (v93 != *(uint16_u *)v95) {
                            v78 = v93;
                        } else {
                            v80 = (void *)sub_144d9c140(8, ((uint64_t)v93 << 3) + 128);
                            if (v93 != 0) {
                                memcpy(v80, v77, (uint32_t)v93 << 3);
                            }
                            if (v77 != NULL) {
                                sub_144d9c130(v77);
                            }
                            *(uint16_u *)v95 = (uint64_t)v93 + 16;
                            *(ptr_u *)v94 = v80;
                        L_b86:
                            v78 = *(uint16_u *)v79;
                            v77 = v80;
                            v26 = (struct s_141de7530_35 *)__clobbered_r11;
                        }
                    L_b87:
                        *(uint16_u *)v79 = v78 + 1;
                        *(ptr_u *)(v77 + ((uint64_t)(uint16_t)v78 << 3)) = v30;
                    }
                    v96 = v34->f0x40_64;
                    if (v96 == 0) goto continue_b130;
                    v97 = *(uint32_u *)&g_149eddcd0;
                    if (v97 == 0) {
                        v98 = v97;
                    } else {
                        v99 = v97 - 1;
                        v100 = *(uint64_u *)&g_149eddcd8;
                        v101 = v99 & (uint32_t)v96;
                        v102 = (struct s_141de7530_41 *)(v100 + v101 * 24);
                        v103 = *(uint64_u *)v102;
                        v104 = v103 != 0;
                        if (v103 != 0 && v103 != v96) {
                            v105 = (void *)(v100 + 24);
                            do {
                                v101 = ((uint32_t)(((uint64_t)v105 + v101 * 24 - v100) >> 3) * 0xaaaaaaab) & v99;
                                v102 = (struct s_141de7530_41 *)(v100 + v101 * 24);
                                v106 = *(uint64_u *)v102;
                                v104 = v106 != 0;
                            } while (v106 != 0 && v106 != v96);
                        }
                        if (v104 != 0) {
                            v107 = v102->f0x10_16;
                            v108 = (void *)v102->f0x8_64;
                            if (v107 != v102->f0x12_16) {
                                v109 = v107;
                                v110 = (void *)v102 + 16;
                                goto L_b118;
                            }
                            v111 = (void *)sub_144d9c140(8, ((uint64_t)v107 << 3) + 128);
                            if (v107 != 0) {
                                memcpy(v111, v108, (uint32_t)v107 << 3);
                            }
                            if (v108 != NULL) {
                                sub_144d9c130(v108);
                            }
                            v102->f0x12_16 = v107 + 16;
                            v102->f0x8_64 = (uint64_t)v111;
                            v110 = (void *)v102 + 16;
                            goto L_b117;
                        }
                        v98 = v97;
                    }
                    for (;;) {
                        if ((uint32_t)v98 == 0) goto continue_b100;
                        v112 = v34->f0x40_64;
                        v113 = v98 - 1;
                        v114 = *(uint64_u *)&g_149eddcd8;
                        v115 = v113 & (uint32_t)v112;
                        v116 = (void *)(v114 + v115 * 24);
                        v117 = *(uint64_u *)v116;
                        if (v117 != v112) {
                            while (v117 != 0) {
                                v115 = ((uint32_t)(((uint64_t)v116 - v114 + 24) >> 3) * 0xaaaaaaab) & v113;
                                v116 = (void *)(v114 + v115 * 24);
                                v117 = *(uint64_u *)v116;
                                if (v117 == v112) goto L_b142;
                            }
                            if (*(uint32_u *)&g_149eddcd4 == (uint32_t)v98 * 75 / 100) goto continue_b100;
                            *(uint64_u *)v116 = v112;
                            *(uint32_u *)&g_149eddcd4 = *(uint32_u *)&g_149eddcd4 + 1;
                            v114 = *(uint64_u *)&g_149eddcd8;
                            v118 = *(uint32_u *)&g_149eddcd0;
                            v119 = (uint32_t)(((uint64_t)v116 - v114) >> 3) * 0xaaaaaaab;
                            if (v118 == v119) {
                                v98 = v119;
                            } else {
                                v98 = v119;
                                for (;;) {
                                    if (*(uint64_u *)(v114 + (uint64_t)(uint32_t)v98 * 24) != 0) break;
                                    v120 = (uint32_t)v98 + 1;
                                    if (v118 == v120) {
                                        v98 = v118;
                                        break;
                                    }
                                    v98 = v120;
                                }
                            }
                            v121 = (void *)(v114 + (uint64_t)(uint32_t)v98 * 24);
                            *(uint64_u *)(v121 + 8) = 0;
                            *(uint32_u *)(v121 + 16) = 0;
                            break;
                        }
                        for (;;) {
                        L_b142:
                            if ((uint32_t)v98 == (uint32_t)v115) goto break_b113;
                            v122 = (uint32_t)v115;
                            if (*(uint64_u *)(v114 + v122 * 24) != 0) {
                                v98 = v122;
                                goto break_b113;
                            }
                            v115 = (uint32_t)v115 + 1;
                        }
                    continue_b100:
                        sub_141fcf220(&g_149eddcd0, (uint32_t)v98 << 1);
                        v98 = *(uint32_u *)&g_149eddcd0;
                    }
                break_b113:
                    v123 = (void *)(v114 + (uint64_t)(uint32_t)v98 * 24);
                    v110 = v123 + 16;
                    v124 = *(uint16_u *)v110;
                    v125 = v123 + 8;
                    v108 = *(ptr_u *)v125;
                    v126 = v123 + 18;
                    if (v124 != *(uint16_u *)v126) {
                        v109 = v124;
                    } else {
                        v111 = (void *)sub_144d9c140(8, ((uint64_t)v124 << 3) + 128);
                        if (v124 != 0) {
                            memcpy(v111, v108, (uint32_t)v124 << 3);
                        }
                        if (v108 != NULL) {
                            sub_144d9c130(v108);
                        }
                        *(uint16_u *)v126 = (uint64_t)v124 + 16;
                        *(ptr_u *)v125 = v111;
                    L_b117:
                        v109 = *(uint16_u *)v110;
                        v108 = v111;
                    }
                L_b118:
                    *(uint16_u *)v110 = v109 + 1;
                    *(ptr_u *)(v108 + ((uint64_t)(uint16_t)v109 << 3)) = v30;
                    if ((v34->f0x34_8 & 2) != 0) goto continue_b130;
                    v127 = *(uint32_u *)&g_149eddd08;
                    if (v127 == 0) {
                        sub_145cf4a40();
                        v128 = *(uint32_u *)&g_149eddd08;
                    } else {
                        v129 = v34->f0x40_64;
                        v130 = *(ptr_u *)(*(uint64_u *)&g_149eddd00 + ((v129 % v127) << 3));
                        for (; v130 != NULL; v130 = v130->f0x10_64) {
                            if (v129 == v130->f0x0_64) goto continue_b130;
                        }
                        v128 = v127;
                    }
                    v131 = *(uint32_u *)&g_149eddd10 + 1;
                    *(uint32_u *)&g_149eddd10 = v131;
                    if (v131 == (uint32_t)v128 && *(uint8_t *)&g_149eddd17 != 0) {
                        v132 = sub_1400f6200(v128);
                        sub_141fcf430((uint32_t)v132);
                        v128 = *(uint32_u *)&g_149eddd08;
                    }
                    v133 = v34->f0x40_64;
                    v134 = (v133 % (uint32_t)v128) << 3;
                    v135 = *(uint64_u *)&g_149eddd00 + v134;
                    v136 = *(uint64_u *)v135;
                    v137 = (struct s_141de7530_43 *)sub_144f97130(24);
                    if (v137 != NULL) {
                        v137->f0x0_64 = v133;
                        v137->f0x8_8 = 0;
                        v137->f0x10_64 = v136;
                    }
                    *(ptr_u *)v135 = v137;
                    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&g_149eddd00 + v134) + 8) = 1;
                continue_b130:
                    v32 = v_fmin_x86_32x4(v32, v35);
                    v33 = v_fmax_x86_32x4(v33, v35);
                    v34->f0x70_64 = sub_142c0eb00(v34->f0x38_32);
                    v34 = (void *)v34 + 128;
                    v26 = (struct s_141de7530_35 *)__clobbered_r11;
                } while ((uint64_t)v34 != local_1d0);
                v26 = (struct s_141de7530_35 *)__clobbered_r11;
            }
            if (v30->f0x30_64 != 0) {
                for (;;) {
                    v138 = *(uint32_u *)&g_149eddce0;
                    if (v138 == 0) goto continue_b165;
                    v139 = v30->f0x30_64;
                    v140 = v138 - 1;
                    v141 = *(uint64_u *)&g_149eddce8;
                    v142 = (void *)(v141 + ((uint64_t)(v140 & (uint32_t)v139) << 4));
                    v143 = *(uint64_u *)v142;
                    if (v143 == v139) break;
                    while (v143 != 0) {
                        v142 = (void *)(v141 + ((uint64_t)((uint32_t)(((uint64_t)v142 - v141 + 16) >> 4) & v140) << 4));
                        v143 = *(uint64_u *)v142;
                        if (v143 == v139) goto break_b171;
                    }
                    if (*(uint32_u *)&g_149eddce4 == v138 * 75 / 100) goto continue_b165;
                    *(uint64_u *)v142 = v139;
                    *(uint32_u *)&g_149eddce4 = *(uint32_u *)&g_149eddce4 + 1;
                    v144 = *(uint64_u *)&g_149eddce8;
                    v145 = *(uint32_u *)&g_149eddce0;
                    v146 = (uint64_t)v142 - v144;
                    v147 = v146 >> 4;
                    if (v145 != (uint32_t)(v146 >> 4)) {
                        for (;;) {
                            if (*(uint64_u *)(v144 + ((uint64_t)v147 << 4)) != 0) break;
                            v148 = v147 + 1;
                            if (v145 == v148) {
                                v147 = v145;
                                break;
                            }
                            v147 = v148;
                        }
                    }
                    *(ptr_u *)(v144 + ((uint64_t)v147 << 4) + 8) = v30;
                    break;
                continue_b165:
                    sub_141fcf4d0(v138 << 1);
                    v26 = (struct s_141de7530_35 *)__clobbered_r11;
                }
            }
        break_b171:
            v149 = v30->f0x28_16;
            if (v149 == 0) {
                v8 = (struct s_141de7530_34 *)(uint64_t)v149;
            } else {
                v150 = (void *)v30->f0x20_64;
                v151 = v150 + ((uint64_t)v149 << 3);
                for (;;) {
                    v152 = *(uint32_u *)&g_149eddcf0;
                    v153 = *(ptr_u *)&g_149eddcf8;
                    v154 = v152 == 0;
                    if (!v154) {
                        v155 = *(uint64_u *)v150;
                        v156 = v152 - 1;
                        v8 = (struct s_141de7530_34 *)((uint64_t)(v156 & (uint32_t)v155) << 4);
                        v157 = v153 + (uint64_t)v8;
                        v158 = *(uint64_u *)v157;
                        if (v158 != v155) {
                            while (v158 != 0) {
                                v157 = v153 + ((uint64_t)((uint32_t)(((uint64_t)v157 - (uint64_t)v153 + 16) >> 4) & v156) << 4);
                                v158 = *(uint64_u *)v157;
                                if (v158 == v155) {
                                    v8 = (struct s_141de7530_34 *)v157;
                                    goto L_b185;
                                }
                            }
                            if (*(uint32_u *)&g_149eddcf4 == v152 * 75 / 100) goto L_b187;
                            *(uint64_u *)v157 = v155;
                            *(uint32_u *)&g_149eddcf4 = *(uint32_u *)&g_149eddcf4 + 1;
                            v159 = *(uint64_u *)&g_149eddcf8;
                            v160 = *(uint32_u *)&g_149eddcf0;
                            v161 = (uint64_t)v157 - v159;
                            v162 = v161 >> 4;
                            if (v160 != (uint32_t)(v161 >> 4)) {
                                for (;;) {
                                    if (*(uint64_u *)(v159 + ((uint64_t)v162 << 4)) != 0) break;
                                    v163 = v162 + 1;
                                    if (v160 == v163) {
                                        v162 = v160;
                                        break;
                                    }
                                    v162 = v163;
                                }
                            }
                            v8 = (struct s_141de7530_34 *)((uint64_t)v162 << 4);
                            *(ptr_u *)((void *)v8 + v159 + 8) = v30;
                        }
                    L_b185:
                        v150 = v150 + 8;
                        if (v150 != v151) continue;
                        break;
                    }
                L_b187:
                    v164 = v152 << 1;
                    v165 = v164 < 33 ? 32 : v164;
                    v166 = sub_144d9c140(8, (uint64_t)v165 << 4);
                    v167 = *(v256_u *)local_1c8;
                    *(uint64_u *)&g_149eddcf8 = v166;
                    *(uint32_u *)&g_149eddcf0 = v165;
                    v168 = ((uint64_t)v165 + 3) & 0xfffffffffffffffc;
                    v169 = zext256_64((uint64_t)v165 - 1);
                    v170 = v_shuffle64x4(v169, v169, 0, 0, 0, 0);
                    v171 = trunc128_256(v170) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v172 = 0;
                    v173 = (void *)(v166 + 48);
                    do {
                        v174 = v_shuffle64x4(zext256_64(v172), zext256_64(v172), 0, 0, 0, 0);
                        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v174) ^ u128(0x8000000000000000, 0x8000000000000000), v171) & 1) != 0) {
                            *(uint64_u *)(v173 - 48) = 0;
                        }
                        v175 = or256(v174, v256(0x3, 0x2, 0x1, 0x0));
                        v176 = v_sgt64x2(trunc128_256(v175) ^ u128(0x8000000000000000, 0x8000000000000000), v171);
                        if (((uint8_t)((v25 ^ v_shuffle32x4(v176, v176, 2, 2, 2, 2)) >> 32) & 1) != 0) {
                            *(uint64_u *)(v173 - 32) = 0;
                        }
                        v177 = v_sgt64x4(xor256(v175, v167), xor256(v170, v167));
                        v178 = extract64_256(v177, 128);
                        if (((uint8_t)((v25 ^ v_shuffle64x2(v178, v178, 0, 0)) >> 64) & 1) != 0) {
                            *(uint64_u *)(v173 - 16) = 0;
                        }
                        if (((uint8_t)((v25 ^ v_shuffle32x4(extract128_256(v177, 128), extract128_256(v177, 128), 2, 2, 2, 2)) >> 96) & 1) != 0) {
                            *(uint64_u *)v173 = 0;
                        }
                        v172 = v172 + 4;
                        v173 = v173 + 64;
                    } while (v168 != v172);
                    if (v154) {
                        v26 = (struct s_141de7530_35 *)__clobbered_r11;
                    } else {
                        v179 = ((uint64_t)v152 << 4) + (uint64_t)v153;
                        v180 = v153;
                        v26 = (struct s_141de7530_35 *)__clobbered_r11;
                        do {
                            v181 = *(uint64_u *)v180;
                            if (v181 == 0) goto continue_b205;
                            v182 = *(uint64_u *)&g_149eddcf8;
                            v183 = *(uint32_u *)&g_149eddcf0 - 1;
                            v184 = (uint32_t)v181 & v183;
                            v26 = (struct s_141de7530_35 *)(v182 + (v184 << 4));
                            if (v26->f0x0_64 != 0) {
                                v185 = (void *)(v182 + 16);
                                do {
                                    v184 = (uint32_t)(((v184 << 4) + (uint64_t)v185 - v182) >> 4) & v183;
                                    v26 = (struct s_141de7530_35 *)(v182 + (v184 << 4));
                                } while (v26->f0x0_64 != 0);
                            }
                            v26->f0x0_64 = v181;
                            v26->f0x8_64 = *(uint64_u *)(v180 + 8);
                            *(uint64_u *)v180 = 0;
                        continue_b205:
                            v180 = v180 + 16;
                        } while ((uint64_t)v180 != v179);
                    }
                    if (v153 != NULL) {
                        sub_144d9c130(v153);
                        v26 = (struct s_141de7530_35 *)__clobbered_r11;
                    }
                }
            }
            if (*(uint16_u *)local_1f4 == 0) {
                v186 = 0;
                v187 = 0;
            } else {
                v188 = v_fadd32x4(v32, u128(0xc1200000c0000000, 0xc1200000c1200000));
                v189 = v_fadd32x4(v33, u128(0x4120000040000000, 0x4120000041200000));
                v186 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v188, v189));
                v187 = v_fsub32x4(v189, v188);
            }
            v190 = (void *)local_1d8;
            *(uint128_t *)((void *)v30 + 128) = v186;
            *(uint128_t *)((void *)v30 + 144) = v187;
            v29 = v190 + 8;
        } while ((uint64_t)v29 != local_1e0);
    continue_b212:
        v24 = local_1e8 + 16;
    } while (v24 != local_1f0);
    return (uint64_t)v8;
}
