#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f2440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_14036d260.h"
#include "americas/src/sub_story/game/frontend/frontend_1406e1b50.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/scene/scene_141087240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410872a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141087410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141087520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141087670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410876c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141087720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141087810.h"
#include "americas/src/sub_story/game/scene/scene_141087960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141087e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_1454f3270.h"

uint64_t sub_1454f2440(struct s_1454f2440_0 *a1)
{
    struct s_1454f2440_32 *v1, *v143;
    uint32_t v2, v4, v5, v6, v10, v13, v15, v17, v18, v21, v23, v24, v25, v29, v32, v34, v35, v37, v38,
        v40, v41, v43, v46, v48, v49, v50, v51, v52, v54, v55, v56, v57, v58, v60, v61, v62, v65, v66,
        v72, v73, v78, v94, v95, v99, v100, v104, v106, v114, v116, v127, v128, v129, v130, v131, v133,
        v134, v135, v142, v144, v146, v148, v152, v155, v174, v175, v179, v181, v183, v184, v185, v192;
    void *v3, *v12, *v14, *v19, *v22, *v27, *v33, *v36, *v39, *v44, *v47, *v59, *v64, *v67, *v68, *v70,
        *v71, *v74, *v75, *v77, *v88, *v89, *v91, *v92, *v93, *v97, *v101, *v102, *v103, *v105, *v107,
        *v108, *v110, *v111, *v112, *v113, *v115, *v117, *v118, *v120, *v121, *v132, *v139, *v141, *v145,
        *v147, *v154, *v158, *v159, *v160, *v161, *v162, *v163, *v164, *v165, *v166, *v167, *v168, *v169,
        *v170, *v171, *v172, *v173, *v176, *v177, *v182, *v189, *v191;
    uint64_t v7, v8, v9, v11, v26, v28, v30, v31, v53, v63, v69, v76, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v90, v96, v109, v119, v122, v123, v124, v125, v126, v136, v137, v138, v140, v150, v153,
        v156, v157, v178, v180, v186, v187, v188, v190;
    uint128_t v16, v20, v45, v98;
    uint8_t v42, v151;
    struct s_1454f2440_33 *v149;
    uint32_t local_148;
    uint32_t local_140;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_114[20];
    uint8_t local_100[128];
    uint8_t local_80[17];

    v1 = (struct s_1454f2440_32 *)sub_14036d2a0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    a1->f0xe8_64 = (uint64_t)v1;
    v2 = v1->f0x18_32;
    v3 = (void *)v1->f0x20_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 656 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 656;
    *(uint64_u *)&local_114[4] = v7;
    v8 = (uint64_t)(v5 >> 4) * 656 + (v5 & 0xf) * 40;
    if (v8 != v7) {
        *(uint64_u *)&local_114[4] = *(uint64_u *)&local_114[4] + 16;
        *(ptr_u *)&local_100[112] = v1;
        local_128 = (uint64_t)v3;
        local_130 = v4;
        v9 = v8 + 16;
        do {
            v10 = v1->f0x28_32;
            local_12c = v5;
            if (v10 == 0) {
                v11 = *(uint32_u *)(v3 + v9);
            } else {
                v12 = v3 + v9;
                v13 = *(uint32_u *)v12;
                v14 = (void *)v1->f0x30_64;
                v15 = v10 - 1;
                v16 = (uint8_t)v13 & 0x7f;
                v17 = v13 >> 7;
                for (;;) {
                    v18 = v17 & v15;
                    v19 = v14 + (uint64_t)v18 * 912;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = v19 + 16;
                        v23 = (uint16_t)v21;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint32_u *)(v22 + (uint64_t)v24 * 56) != v13) goto continue_1454f259a;
                            v25 = (v18 << 4) | v24;
                            if (v25 == -1) {
                                v11 = v13;
                                goto break_b13;
                            }
                            v26 = (uint64_t)(v24 & 0xf) * 56 + ((uint64_t)v14 + (uint64_t)(v25 >> 4) * 912);
                            v27 = (void *)(v26 + 24);
                            v28 = sub_141087670(*(uint32_u *)(v26 + 40), *(uint32_u *)(v26 + 44));
                            v29 = *(uint32_u *)(v12 + 12);
                            v11 = *(uint32_u *)v12;
                            v30 = *(uint32_u *)(v12 + 8);
                            local_140 = v28;
                            local_148 = v29;
                            v31 = (uint64_t)local_100;
                            goto L_b14;
                        continue_1454f259a:
                            v32 = (v23 - 1) & v23;
                            v23 = v32;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                        v11 = v13;
                        break;
                    }
                    v17 = v18 + 1;
                }
            }
        break_b13:
            v33 = v3 + v9;
            v34 = *(uint32_u *)(v33 + 12);
            v30 = *(uint32_u *)(v33 + 8);
            local_140 = 0;
            local_148 = v34;
            v31 = (uint64_t)local_100;
            v27 = NULL;
        L_b14:
            sub_141087410(v31, v11, v27, v30, local_148, local_140);
            *(uint64_u *)&local_100[120] = v9;
            for (;;) {
                v35 = a1->f0x10_32;
                v36 = (void *)a1->f0x18_64;
                if (v35 == 0) {
                    v37 = 0;
                    v38 = 0;
                } else {
                    v39 = v3 + v9;
                    v40 = *(uint32_u *)v39;
                    v41 = v35 - 1;
                    v42 = (uint8_t)v40 & 0x7f;
                    v43 = (v40 >> 7) & v41;
                    for (;;) {
                        v44 = v36 + (uint64_t)v43 * 1552;
                        v45 = *(uint128_t *)v44;
                        v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16((uint128_t)v42, (uint128_t)v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v46 != 0) {
                            v47 = v44 + 16;
                            v48 = (uint16_t)v46;
                            do {
                                v49 = ctz32(v48);
                                if (*(uint32_u *)(v47 + v49 * 96) != v40) goto continue_1454f2652;
                                v50 = v35 << 4;
                                v51 = v49 | (v43 << 4);
                                if (v51 == v50) goto break_b47;
                                v52 = v50 - 1;
                                v53 = v51;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v36 + (uint64_t)((uint32_t)v53 >> 4) * 1552 + ((uint32_t)v53 & 0xf)))) goto break_b47;
                                    if (v52 == (uint32_t)v53) goto break_b47;
                                    v53 = (uint32_t)(v53 + 1);
                                }
                            continue_1454f2652:
                                v54 = (v48 - 1) & v48;
                                v48 = v54;
                            } while (v48 != 0);
                        }
                        v55 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                        if (v55 != 0) break;
                        v43 = (v43 + 1) & v41;
                    }
                    v56 = a1->f0x14_32;
                    if (v56 != v35 * 1392 / 100) {
                        v57 = ctz32(v55);
                        *(uint8_t *)(v44 + v57) = v42;
                        a1->f0x14_32 = a1->f0x14_32 + 1;
                        v58 = (v43 << 4) | v57;
                        v59 = (void *)a1->f0x18_64;
                        v60 = a1->f0x10_32 << 4;
                        if (v58 != v60) {
                            v61 = v58;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v59 + (uint64_t)(v61 >> 4) * 1552 + (v61 & 0xf)))) break;
                                v62 = v61 + 1;
                                if (v60 == v62) {
                                    v61 = v60;
                                    break;
                                }
                                v61 = v62;
                            }
                        } else {
                            v61 = v58;
                        }
                        v63 = (v61 & 0xf) * 96 + ((uint64_t)v59 + (uint64_t)(v61 >> 4) * 1552);
                        v64 = (void *)(v63 + 24);
                        *(uint32_u *)(v63 + 16) = *(uint32_u *)v39;
                        *(uint128_u *)v64 = 0;
                        v65 = *(uint32_u *)&local_100[4];
                        v66 = *(uint32_u *)local_100;
                        if (((v66 != 0) | (v65 == 0)) != 1) {
                            v67 = (void *)sub_144d9c140(4, (uint64_t)v65 << 2);
                            v68 = (void *)(v63 + 32);
                            *(ptr_u *)v68 = v67;
                            if (v67 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v64 = v65;
                            memcpy(v67, *(uint64_u *)&local_100[8], (uint64_t)*(uint32_u *)&local_100[4] << 2);
                            v69 = *(uint64_u *)v68;
                            v3 = (void *)local_128;
                            *(uint64_u *)v64 = *(uint64_u *)local_100;
                            *(uint64_u *)local_100 = 0;
                            if (v69 != 0) {
                                sub_144d9c130(v69);
                            }
                        } else {
                            *(uint32_u *)v64 = v66;
                            *(uint32_u *)(v63 + 28) = v65;
                            *(uint32_u *)&local_100[4] = 0;
                        }
                        v70 = (void *)(v63 + 32);
                        *(uint64_u *)v70 = 0;
                        *(uint64_u *)v70 = *(uint64_u *)&local_100[8];
                        *(uint64_u *)&local_100[8] = 0;
                        *(uint32_u *)local_100 = 0;
                        v71 = (void *)(v63 + 40);
                        *(uint128_u *)v71 = 0;
                        v72 = *(uint32_u *)&local_100[20];
                        v73 = *(uint32_u *)&local_100[16];
                        if (((v73 != 0) | (v72 == 0)) != 1) {
                            v74 = (void *)sub_144d9c140(4, (uint64_t)v72 << 2);
                            v75 = (void *)(v63 + 48);
                            *(ptr_u *)v75 = v74;
                            if (v74 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v71 = v72;
                            memcpy(v74, *(uint64_u *)&local_100[24], (uint64_t)*(uint32_u *)&local_100[20] << 2);
                            v76 = *(uint64_u *)v75;
                            v3 = (void *)local_128;
                            *(uint64_u *)v71 = *(uint64_u *)&local_100[16];
                            *(uint64_u *)&local_100[16] = 0;
                            if (v76 != 0) {
                                sub_144d9c130(v76);
                            }
                        } else {
                            *(uint32_u *)v71 = v73;
                            *(uint32_u *)(v63 + 44) = v72;
                        }
                        v77 = (void *)(v63 + 48);
                        *(uint64_u *)v77 = 0;
                        *(uint64_u *)v77 = *(uint64_u *)&local_100[24];
                        *(uint64_u *)&local_100[24] = 0;
                        *(uint32_u *)&local_100[16] = 0;
                        *(uint64_u *)(v63 + 72) = *(uint64_u *)&local_100[48];
                        *(uint128_u *)(v63 + 56) = *(uint128_u *)&local_100[32];
                        *(v256_u *)(v63 + 80) = v256(0, 0, 0, 0);
                        break;
                    }
                    v37 = v56;
                    v38 = v35;
                }
                v78 = v37 << 1;
                *(ptr_u *)&local_114[12] = v36;
                v79 = mulhi_u64((uint64_t)(v78 < 17 ? 16 : v78) * 100 + 86, 0x2f149902f149903) - 1;
                v80 = (v79 >> 1) | v79;
                v81 = (v80 >> 2) | v80;
                v82 = (v81 >> 4) | v81;
                v83 = (v82 >> 8) | v82;
                v84 = ((v83 >> 16) | v83) + 1;
                v85 = (v84 >> 4) * 1552;
                v86 = sub_144d9c140(16, v85);
                a1->f0x18_64 = v86;
                a1->f0x10_32 = (uint32_t)(v84 >> 4);
                v87 = 0;
                do {
                    *(uint64_u *)(v86 + v87) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v86 + v87) + 8) = 0x8080808080808080;
                    v87 = v87 + 1552;
                } while (v85 != v87);
                if (v38 != 0) {
                    v88 = *(ptr_u *)&local_114[12];
                    local_120 = (uint64_t)v38 * 1552 + (uint64_t)v88;
                    do {
                        v89 = v88 + 16;
                        v90 = 0;
                        do {
                            v91 = v88 + v90;
                            if (sub_overflow_s8(0, *(uint8_t *)v91)) goto continue_b29;
                            v92 = (void *)a1->f0x18_64;
                            v93 = v89 + v90 * 96;
                            v94 = *(uint32_u *)v93;
                            v95 = a1->f0x10_32 - 1;
                            v96 = (v94 >> 7) & v95;
                            for (;;) {
                                v97 = v92 + v96 * 1552;
                                v98 = *(uint128_t *)v97;
                                v99 = movemask8x16(v_select8x16(v98, v_neg8x16(v98), v98) & v_ne8x16(v98, 0));
                                if (v99 != 0) break;
                                v96 = ((uint32_t)v96 + 1) & v95;
                            }
                            v100 = ctz32(v99);
                            *(uint8_t *)(v97 + v100) = (uint8_t)v94 & 0x7f;
                            v101 = v97 + v100 * 96;
                            *(uint32_u *)(v101 + 16) = *(uint32_u *)v93;
                            v102 = v101 + 24;
                            *(uint128_u *)v102 = 0;
                            v103 = v93 + 12;
                            v104 = *(uint32_u *)v103;
                            v105 = v93 + 8;
                            v106 = *(uint32_u *)v105;
                            if (((v106 != 0) | (v104 == 0)) != 1) {
                                v107 = (void *)sub_144d9c140(4, (uint64_t)v104 << 2);
                                v108 = v101 + 32;
                                *(ptr_u *)v108 = v107;
                                if (v107 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v102 = v104;
                                memcpy(v107, *(uint64_u *)(v93 + 16), (uint64_t)*(uint32_u *)v103 << 2);
                                v109 = *(uint64_u *)v108;
                                *(uint64_u *)v102 = *(uint64_u *)v105;
                                *(uint64_u *)v105 = 0;
                                if (v109 != 0) {
                                    sub_144d9c130(v109);
                                }
                            } else {
                                *(uint32_u *)v102 = v106;
                                *(uint32_u *)(v101 + 28) = v104;
                                *(uint32_u *)v103 = 0;
                            }
                            v110 = v101 + 32;
                            *(uint64_u *)v110 = 0;
                            v111 = v93 + 16;
                            *(uint64_u *)v110 = *(uint64_u *)v111;
                            *(uint64_u *)v111 = 0;
                            *(uint32_u *)v105 = 0;
                            v112 = v101 + 40;
                            *(uint128_u *)v112 = 0;
                            v113 = v93 + 28;
                            v114 = *(uint32_u *)v113;
                            v115 = v93 + 24;
                            v116 = *(uint32_u *)v115;
                            if (((v116 != 0) | (v114 == 0)) != 1) {
                                v117 = (void *)sub_144d9c140(4, (uint64_t)v114 << 2);
                                v118 = v101 + 48;
                                *(ptr_u *)v118 = v117;
                                if (v117 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v112 = v114;
                                memcpy(v117, *(uint64_u *)(v93 + 32), (uint64_t)*(uint32_u *)v113 << 2);
                                v119 = *(uint64_u *)v118;
                                *(uint64_u *)v112 = *(uint64_u *)v115;
                                *(uint64_u *)v115 = 0;
                                if (v119 != 0) {
                                    sub_144d9c130(v119);
                                }
                            } else {
                                *(uint32_u *)v112 = v116;
                                *(uint32_u *)(v101 + 44) = v114;
                            }
                            v120 = v101 + 48;
                            *(uint64_u *)v120 = 0;
                            v121 = v93 + 32;
                            *(uint64_u *)v120 = *(uint64_u *)v121;
                            *(uint64_u *)v121 = 0;
                            *(uint32_u *)v115 = 0;
                            *(uint64_u *)(v101 + 72) = *(uint64_u *)(v93 + 56);
                            *(uint128_u *)(v101 + 56) = *(uint128_u *)(v93 + 40);
                            *(v256_u *)(v101 + 80) = v256(0, 0, 0, 0);
                            *(uint8_t *)v91 = 128;
                            *(uint32_u *)v113 = 0;
                            v122 = *(uint64_u *)v121;
                            if (v122 != 0) {
                                sub_144d9c130(v122);
                            }
                            *(uint32_u *)v115 = 0;
                            *(uint64_u *)v121 = 0;
                            *(uint32_u *)v103 = 0;
                            v123 = *(uint64_u *)v111;
                            if (v123 != 0) {
                                sub_144d9c130(v123);
                            }
                            *(uint32_u *)v105 = 0;
                            *(uint64_u *)v111 = 0;
                        continue_b29:
                            v90 = v90 + 1;
                        } while (v90 != 16);
                        v88 = v88 + 1552;
                    } while ((uint64_t)v88 != local_120);
                }
                v124 = *(uint64_u *)&local_114[12];
                v3 = (void *)local_128;
                v9 = *(uint64_u *)&local_100[120];
                if (v124 != 0) {
                    sub_144d9c130(v124);
                }
            }
        break_b47:
            *(uint32_u *)&local_100[20] = 0;
            v1 = *(ptr_u *)&local_100[112];
            v125 = *(uint64_u *)&local_100[24];
            if (v125 != 0) {
                sub_144d9c130(v125);
            }
            *(uint32_u *)&local_100[16] = 0;
            *(uint64_u *)&local_100[24] = 0;
            *(uint32_u *)&local_100[4] = 0;
            v126 = *(uint64_u *)&local_100[8];
            if (v126 != 0) {
                sub_144d9c130(v126);
                v127 = local_130;
                v128 = local_12c;
            } else {
                v127 = local_130;
                v128 = local_12c;
            }
            v129 = v127;
            if (v128 == v127) goto continue_b56;
            v130 = v128 + 1;
            for (;;) {
                if (v130 >= v127) {
                    if (v130 == v127) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v130 >> 4) * 656 + (v130 & 0xf)))) {
                    v129 = v130;
                    break;
                }
                v130 = v130 + 1;
            }
        continue_b56:
            v9 = (uint64_t)(v129 >> 4) * 656 + (v129 & 0xf) * 40 + 16;
            v5 = v129;
        } while (v9 != *(uint64_u *)&local_114[4]);
    }
    v131 = a1->f0x10_32;
    v132 = (void *)a1->f0x18_64;
    v133 = v131 << 4;
    if (v133 == 0) {
        v134 = 0;
    } else {
        v134 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v132 + (uint64_t)(v134 >> 4) * 1552 + (v134 & 0xf)))) break;
            v135 = v134 + 1;
            if (v133 == v135) {
                v134 = v133;
                break;
            }
            v134 = v135;
        }
    }
    v136 = (uint64_t)(v131 & 0xfffffff) * 1552;
    v137 = (uint64_t)(v134 >> 4) * 1552 + (v134 & 0xf) * 96;
    if (v137 != v136) {
        v138 = v136 + 16;
        v139 = (void *)a1 + 144;
        v140 = v137 + 16;
        do {
            v141 = v132 + v140;
            if (*(uint32_u *)(v141 + 56) != 0) {
                sub_141087520(v139, v141 + 8);
            }
            if (v134 == v133) {
                v142 = v133;
                goto continue_b88;
            }
            v142 = v134 + 1;
            for (;;) {
                if (v142 >= v133) {
                    if (v142 == v133) {
                        v142 = v133;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v132 + (uint64_t)(v142 >> 4) * 1552 + (v142 & 0xf)))) break;
                v142 = v142 + 1;
            }
        continue_b88:
            v140 = (uint64_t)(v142 >> 4) * 1552 + (v142 & 0xf) * 96 + 16;
            v134 = v142;
        } while (v140 != v138);
    }
    v143 = (struct s_1454f2440_32 *)a1->f0xe8_64;
    v144 = v143->f0xc_32;
    if (v144 != 0) {
        v145 = (void *)v143->f0x10_64;
        v146 = *(uint32_u *)&g_14abbef40;
        v147 = (void *)a1 + 32;
        local_120 = (uint64_t)v145 + ((uint64_t)v144 << 2);
        do {
            v148 = *(uint32_u *)v145;
            *(uint32_u *)local_114 = v148;
            v149 = (struct s_1454f2440_33 *)sub_141087720(v148);
            if (v149 == NULL) goto continue_b102;
            v150 = sub_1410876c0(v149->f0x10_32);
            sub_141087240(local_100, v148, v149, (uint32_t)v150);
            sub_141087e40(v147, local_80, local_114);
            v151 = *(uint8_t *)&local_80[16];
            if (v151 == 1) {
                v152 = *(uint32_u *)&local_80[12];
                v153 = (uint64_t)(v152 & 0xf) * 120 + ((uint64_t)(v152 >> 4) * 1936 + *(uint64_u *)local_80);
                *(uint32_u *)(v153 + 16) = v148;
                sub_1454f3270(v153 + 24, local_100);
            }
            v154 = *(ptr_u *)&local_100[8];
            v155 = *(uint32_u *)local_100;
            if (v155 != 0) {
                v156 = ((uint64_t)v155 << 4) + ((uint64_t)v155 << 7);
                v157 = 0;
                do {
                    v158 = v154 + v157;
                    if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                        *(uint8_t *)v158 = 128;
                    }
                    v159 = v158 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                        *(uint8_t *)v159 = 128;
                    }
                    v160 = v158 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                        *(uint8_t *)v160 = 128;
                    }
                    v161 = v158 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                        *(uint8_t *)v161 = 128;
                    }
                    v162 = v158 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                        *(uint8_t *)v162 = 128;
                    }
                    v163 = v158 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                        *(uint8_t *)v163 = 128;
                    }
                    v164 = v158 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                        *(uint8_t *)v164 = 128;
                    }
                    v165 = v158 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                        *(uint8_t *)v165 = 128;
                    }
                    v166 = v158 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                        *(uint8_t *)v166 = 128;
                    }
                    v167 = v158 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                        *(uint8_t *)v167 = 128;
                    }
                    v168 = v158 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                        *(uint8_t *)v168 = 128;
                    }
                    v169 = v158 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                        *(uint8_t *)v169 = 128;
                    }
                    v170 = v158 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                        *(uint8_t *)v170 = 128;
                    }
                    v171 = v158 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                        *(uint8_t *)v171 = 128;
                    }
                    v172 = v158 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                        *(uint8_t *)v172 = 128;
                    }
                    v173 = v158 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                        *(uint8_t *)v173 = 128;
                    }
                    v157 = v157 + 144;
                } while (v156 != v157);
                v154 = *(ptr_u *)&local_100[8];
            }
            *(uint32_u *)&local_100[4] = 0;
            if (v154 != NULL) {
                sub_144d9c130(v154);
            }
            if (v151 == 0) goto continue_b102;
            v174 = v149->f0x24_32;
            if (v174 == 0) goto continue_b102;
            v175 = *(uint32_u *)&local_80[12];
            v176 = (void *)((uint64_t)(v175 & 0xf) * 120 + ((uint64_t)(v175 >> 4) * 1936 + *(uint64_u *)local_80) + 24);
            v177 = (void *)v149->f0x28_64;
            v178 = (uint64_t)v174 * 56;
            do {
                sub_1410872a0(v176, local_100, v177);
                if (*(uint8_t *)&local_100[16] == 1) {
                    v179 = *(uint32_u *)&local_100[12];
                    v180 = (uint64_t)(v179 >> 4) * 144 + *(uint64_u *)local_100 + ((uint64_t)(v179 & 0xf) << 3);
                    *(uint32_u *)(v180 + 16) = *(uint32_u *)v177;
                    *(uint32_u *)(v180 + 20) = v146;
                }
                v177 = v177 + 56;
                v178 = v178 - 56;
            } while (v178 != 0);
        continue_b102:
            v145 = v145 + 4;
        } while ((uint64_t)v145 != local_120);
    }
    v181 = a1->f0x20_32;
    v182 = (void *)a1->f0x28_64;
    v183 = v181 << 4;
    if (v183 == 0) {
        v184 = 0;
    } else {
        v184 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v182 + (uint64_t)(v184 >> 4) * 1936 + (v184 & 0xf)))) break;
            v185 = v184 + 1;
            if (v183 == v185) {
                v184 = v183;
                break;
            }
            v184 = v185;
        }
    }
    v186 = (uint64_t)(v181 & 0xfffffff) * 1936;
    v187 = (uint64_t)(v184 >> 4) * 1936 + (v184 & 0xf) * 120;
    if (v187 == v186) {
        v1 = (struct s_1454f2440_32 *)sub_141087960(a1);
        return (uint64_t)v1;
    }
    v188 = v186 + 16;
    v189 = (void *)a1 + 72;
    v190 = v187 + 16;
    do {
        v191 = v182 + v190;
        if (*(uint32_u *)(v191 + 80) != 0) {
            sub_141087810(v189, v191 + 8);
        }
        if (v184 == v183) {
            v192 = v183;
            goto continue_b117;
        }
        v192 = v184 + 1;
        for (;;) {
            if (v192 >= v183) {
                if (v192 == v183) {
                    v192 = v183;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v182 + (uint64_t)(v192 >> 4) * 1936 + (v192 & 0xf)))) break;
            v192 = v192 + 1;
        }
    continue_b117:
        v190 = (uint64_t)(v192 >> 4) * 1936 + (v192 & 0xf) * 120 + 16;
        v184 = v192;
    } while (v190 != v188);
    v1 = (struct s_1454f2440_32 *)sub_141087960(a1);
    return (uint64_t)v1;
}
