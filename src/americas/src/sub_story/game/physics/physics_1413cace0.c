#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413cace0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/physics/physics_1416c2c10.h"
#include "americas/src/sub_story/game/audio/audio_141fbe210.h"
#include "americas/src/sub_story/game/audio/audio_142a56aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

uint64_t sub_1413cace0(struct s_1413cace0_0 *a1, void *a2, uint8_t a3)
{
    void *v1, *v9, *v15, *v18, *v30, *v64, *v66, *v71, *v72, *v73, *v74, *v79, *v80, *v81, *v88, *v95,
        *v96, *v99, *v100, *v103, *v104, *v107, *v109, *v113, *v114, *v117, *v118, *v123, *v124, *v127,
        *v130, *v131, *v134;
    uint32_t v2, v3, v4, v5, v6, v8, v10, v11, v12, v13, v14, v17, v19, v20, v21, v22, v23, v25, v26,
        v27, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v59, v60, v61,
        v62, v63, v68, v70, v82, v83, v86, v92, v94, v111, v116, v119, v121, v126, v128, v133;
    uint8_t v7, v85, v105, v120;
    uint128_t v16, v67, v101;
    uint64_t v24, v28, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v65, v69,
        v75, v76, v77, v78, v87, v89, v90, v91, v93, v97, v98, v102, v106, v108, v110, v112, v115, v122,
        v125, v129, v132;
    bool v84;
    uint8_t local_ad;
    uint8_t local_ac[4];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[24];

    v1 = *(ptr_u *)a2;
    local_ad = a3;
    v2 = ((uint32_t (*)(FD_ANYARGS))VTCALL(v1, 4))(a2);
    *(uint32_u *)local_ac = v2;
    v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    for (;;) {
        v8 = a1->f0x0_32;
        v9 = (void *)a1->f0x8_64;
        if (v8 == 0) {
            v10 = 0;
            v11 = 0;
        } else {
            v12 = v8 - 1;
            v13 = v6;
            for (;;) {
                v14 = v13 & v12;
                v15 = v9 + (uint64_t)v14 * 528;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = v15 + 16;
                    v19 = (uint16_t)v17;
                    for (;;) {
                        v20 = ctz32(v19);
                        v21 = *(uint32_u *)local_ac;
                        local_a0 = (uint64_t)v9;
                        if (*(uint32_u *)(v18 + (v20 << 5)) == v21) {
                            v22 = v8 << 4;
                            v23 = v20 | (v14 << 4);
                            if (v23 == v22) {
                                v24 = v12;
                                v25 = v22;
                            } else {
                                v26 = v23;
                                do {
                                    v15 = (void *)((uint64_t)(v26 >> 4) * 528 + local_a0);
                                    if (sub_overflow_s8(0, *(uint8_t *)(v15 + (v26 & 0xf)))) goto continue_1413cb105;
                                    v27 = v26;
                                    v24 = 0;
                                    v28 = v27 >> 4;
                                    v29 = v27 & 0xf;
                                    v30 = (void *)local_a0;
                                    v31 = 0;
                                    goto break_b41;
                                continue_1413cb105:
                                    v32 = v26 + 1;
                                    v26 = v32;
                                } while (v22 != v26);
                                v24 = 0;
                                v25 = v22;
                            }
                            v28 = v25 >> 4;
                            v29 = v25 & 0xf;
                            v30 = (void *)local_a0;
                            v31 = 0;
                            goto break_b41;
                        }
                        v9 = (void *)local_a0;
                        v33 = (v19 - 1) & v19;
                        if (v33 == 0) break;
                        v19 = v33;
                    }
                }
                v34 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                if (v34 != 0) break;
                v13 = v14 + 1;
            }
            v35 = a1->f0x4_32;
            v36 = v8 * 1392 / 100;
            if (v35 != v36) {
                v37 = ctz32(v34);
                *(uint8_t *)(v15 + v37) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v38 = (v14 << 4) | v37;
                v30 = (void *)a1->f0x8_64;
                v39 = a1->f0x0_32 << 4;
                if (v38 == v39) {
                    v40 = v38;
                    v41 = *(uint32_u *)local_ac;
                } else {
                    v41 = *(uint32_u *)local_ac;
                    v40 = v38;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v30 + (uint64_t)(v40 >> 4) * 528 + (v40 & 0xf)))) break;
                        v42 = v40 + 1;
                        if (v39 == v42) {
                            v40 = v39;
                            v41 = *(uint32_u *)local_ac;
                            break;
                        }
                        v40 = v42;
                    }
                }
                v43 = v40 & 0xf;
                v28 = v40 >> 4;
                v24 = v43 << 5;
                v15 = v30 + v28 * 528;
                v44 = v24 + (uint64_t)v15;
                *(uint32_u *)(v44 + 16) = v41;
                *(uint128_u *)(v44 + 24) = 0;
                *(uint16_u *)(v44 + 40) = 0;
                v29 = v43;
                v31 = ((uint64_t)v36 & 0xffffffffffffff00) | 1;
                break;
            }
            v10 = v35;
            v11 = v8;
        }
        v45 = v10 << 1;
        local_a8 = v11;
        v46 = mulhi_u64((uint64_t)(v45 < 17 ? 16 : v45) * 100 + 86, 0x2f149902f149903) - 1;
        v47 = (v46 >> 1) | v46;
        v48 = (v47 >> 2) | v47;
        v49 = (v48 >> 4) | v48;
        v50 = (v49 >> 8) | v49;
        v51 = ((v50 >> 16) | v50) + 1;
        v52 = (v51 >> 4) * 528;
        sub_144fc9930(&local_98, 0);
        v53 = sub_144d9c140(16, v52);
        sub_144fd9d80(local_98);
        a1->f0x8_64 = v53;
        a1->f0x0_32 = (uint32_t)(v51 >> 4);
        v54 = 0;
        do {
            *(uint64_u *)(v53 + v54) = 0x8080808080808080;
            *(uint64_u *)((void *)(v53 + v54) + 8) = 0x8080808080808080;
            v54 = v54 + 528;
        } while (v52 != v54);
        v55 = local_a8;
        if (v55 != 0) {
            local_a8 = (uint64_t)v9;
            *(ptr_u *)&local_90[16] = v9 + v55 * 528;
            for (;;) {
                v56 = local_a8;
                local_a0 = (uint64_t)v9;
                *(uint64_u *)&local_90[8] = v56 + 16;
                v57 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(local_a8 + v57))) goto continue_b24;
                    v58 = v57 << 5;
                    v59 = *(uint32_u *)(*(uint64_u *)&local_90[8] + v58);
                    v60 = a1->f0x0_32 - 1;
                    v61 = ((v59 >> 16) ^ v59) * 0x85ebca6b;
                    v62 = ((v61 >> 13) ^ v61) * 0xc2b2ae35;
                    v63 = (v62 >> 16) ^ v62;
                    v64 = (void *)a1->f0x8_64;
                    v65 = (v63 >> 7) & v60;
                    for (;;) {
                        v66 = v64 + v65 * 528;
                        v67 = *(uint128_t *)v66;
                        v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                        if (v68 != 0) break;
                        v65 = ((uint32_t)v65 + 1) & v60;
                    }
                    v69 = v58 + *(uint64_u *)&local_90[8];
                    v70 = ctz32(v68);
                    *(uint8_t *)(v66 + v70) = (uint8_t)v63 & 0x7f;
                    v71 = v66 + (v70 << 5);
                    v72 = v71 + 24;
                    v73 = (void *)(v69 + 8);
                    *(uint32_u *)(v71 + 16) = *(uint32_u *)v69;
                    *(uint128_u *)v72 = 0;
                    sub_142a56cb0(v72, v73);
                    v74 = (void *)local_a8;
                    *(uint16_u *)(v71 + 40) = *(uint16_u *)(v69 + 24);
                    *(uint8_t *)(v74 + v57) = 128;
                    sub_1416c30c0(v73);
                continue_b24:
                    v57 = v57 + 1;
                } while (v57 != 16);
                v9 = (void *)local_a0;
                v75 = local_a8 + 528;
                local_a8 = v75;
                if (v75 == *(uint64_u *)&local_90[16]) break;
            }
        }
        sub_144fc9930(&local_98, 0);
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
        sub_144fd9d80(local_98);
    }
break_b41:
    v76 = (v29 << 5) + (v28 * 528 + (uint64_t)v30);
    v77 = v76 + 24;
    v78 = VCALL(a2, 20)(a2, v28, v15, v24);
    v79 = (void *)(v76 + 32);
    v80 = *(ptr_u *)v79;
    v81 = (void *)(v76 + 28);
    v82 = (uint32_t)sub_142a56c70(*(uint32_u *)v81, v80, a2);
    if (v82 == -1) {
        *(uint64_u *)local_90 = 0;
        VCALL(a2, 6)(a2, a1->f0x50_64, local_90);
        v83 = *(uint32_u *)v81;
        v84 = v83 == 0;
        v85 = v84 | (uint8_t)v31;
        v86 = ((uint64_t)v80 & 0xffffffffffffff00) | v85;
        if (v84) {
            VCALL(a2, 7)(a2, a1->f0x50_64, local_90, v86);
            v87 = *(uint32_u *)v81;
        } else {
            v88 = *(ptr_u *)v79;
            v89 = ((uint64_t)v83 << 3) + ((uint64_t)v83 << 4);
            v90 = 0;
            for (;;) {
                if (*(uint8_t *)(v88 + v90 + 20) != 0) {
                    v87 = v83;
                    break;
                }
                v90 = v90 + 24;
                if (v89 == v90) {
                    VCALL(a2, 7)(a2, a1->f0x50_64, local_90, v86);
                    v87 = *(uint32_u *)v81;
                    break;
                }
            }
        }
        if ((uint32_t)v87 != *(uint32_u *)v77) {
            v91 = *(uint64_u *)v79;
        } else {
            v92 = ((uint32_t)v87 > 1 ? (uint32_t)v87 >> 1 : 1) + (uint32_t)v87;
            v93 = ((uint64_t)v92 << 3) + ((uint64_t)v92 << 4);
            sub_144fc9930(&local_98, 0);
            v91 = sub_144d9c140(8, v93);
            sub_144fd9d80(local_98);
            v94 = *(uint32_u *)v81;
            v95 = *(ptr_u *)v79;
            if (v94 != 0) {
                v96 = v95 + 16;
                v97 = ((uint64_t)v94 << 3) + ((uint64_t)v94 << 4);
                v98 = 0;
                do {
                    v99 = (void *)(v91 + v98);
                    if (v99 != NULL) {
                        v100 = v96 + v98;
                        v101 = *(uint128_u *)(v100 - 16);
                        *(uint64_u *)(v100 - 8) = 0;
                        *(uint128_u *)v99 = v101;
                        *(uint32_u *)(v99 + 16) = *(uint32_u *)v100;
                        *(uint8_t *)(v99 + 20) = *(uint8_t *)(v100 + 4);
                    }
                    v98 = v98 + 24;
                } while (v97 != v98);
                *(uint8_t *)local_ac = v85;
                v102 = 0;
                for (;;) {
                    v103 = *(ptr_u *)(v95 + v102 + 8);
                    if (v103 != NULL) {
                        v104 = *(ptr_u *)v103;
                        local_a0 = v97;
                        VTCALL(v104, 4)(v103, 1, v97);
                        v97 = local_a0;
                    }
                    v102 = v102 + 24;
                    if (v97 == v102) break;
                }
                v95 = *(ptr_u *)v79;
                v86 = (v102 & 0xffffffffffffff00) | *(uint8_t *)local_ac;
            }
            sub_144fc9930(&local_98, 0);
            if (v95 != NULL) {
                sub_144d9c130(v95);
            }
            sub_144fd9d80(local_98);
            *(uint64_u *)v79 = v91;
            *(uint32_u *)v77 = v92;
            v87 = *(uint32_u *)v81;
        }
        v105 = local_ad;
        *(uint32_u *)v81 = v87 + 1;
        if (v91 != 0) {
            v106 = (uint32_t)v87;
            v107 = (void *)(v91 + v106 * 24);
            *(ptr_u *)v107 = a2;
            v108 = *(uint64_u *)local_90;
            *(uint64_u *)local_90 = 0;
            *(uint64_u *)(v107 + 8) = v108;
            *(uint32_u *)(v107 + 16) = 1;
            *(uint8_t *)(v107 + 20) = v105;
            v87 = v106 * 3;
        }
        if (v105 != 0) {
            *(uint8_t *)(v76 + 41) = 1;
        }
        v109 = *(ptr_u *)local_90;
        if (v109 != NULL) {
            v87 = VCALL(v109, 4)(v109, 1);
        }
    } else {
        v110 = (uint64_t)v80 + (uint64_t)v82 * 24 + 16;
        *(uint32_u *)v110 = *(uint32_u *)v110 + 1;
        v86 = v31;
        v87 = (uint64_t)v82 * 3;
    }
    if (((uint8_t)v78 & 1) != 0) {
        v111 = a1->f0x14_32;
        if ((uint8_t)v86 != 0) {
            v112 = v111;
        } else if (v111 == 0) {
            v112 = 0;
        } else {
            v113 = (void *)a1->f0x18_64;
            v114 = v113;
            v115 = (uint64_t)v111 << 3;
            while (*(uint64_u *)v114 != v77) {
                if (v115 == 8) {
                    v112 = v111;
                    goto L_b78;
                }
                v114 = v114 + 8;
                v115 = v115 - 8;
            }
            if ((uint32_t)(~((uint64_t)v114 - (uint64_t)v113) >> 3) != 0) {
                v87 = v111;
                goto L_b81;
            }
            v112 = v111;
        }
    L_b78:
        if ((uint32_t)v112 == a1->f0x10_32) {
            v116 = (uint32_t)v112 >> 1;
            sub_141fbe210((void *)a1 + 16, ((uint32_t)v112 > 1 ? v116 : 1) + (uint32_t)v112, (uint8_t)v116);
            v112 = a1->f0x14_32;
        }
        v117 = (void *)a1->f0x18_64;
        v87 = (uint32_t)v112;
        a1->f0x14_32 = v112 + 1;
        *(uint64_u *)(v117 + (v87 << 3)) = v77;
    }
L_b81:
    if (((uint8_t)v78 & 2) != 0) {
        v118 = (void *)(v76 + 40);
        v119 = *(uint32_u *)v118;
        v120 = 2 - (*(uint8_t *)(a1->f0x50_64 + 331) == 2);
        *(uint8_t *)v118 = (uint8_t)v119 > v120 ? v119 : (uint32_t)v120;
        if ((uint8_t)v119 == 0) {
            a1->f0xa8_8 = a1->f0xa8_8 + 1;
        }
        v121 = a1->f0x24_32;
        if ((uint8_t)v86 != 0) {
            v122 = v121;
        } else if (v121 == 0) {
            v122 = 0;
        } else {
            v123 = (void *)a1->f0x28_64;
            v124 = v123;
            v125 = (uint64_t)v121 << 3;
            while (*(uint64_u *)v124 != v77) {
                if (v125 == 8) {
                    v122 = v121;
                    goto L_b92;
                }
                v124 = v124 + 8;
                v125 = v125 - 8;
            }
            if ((uint32_t)(~((uint64_t)v124 - (uint64_t)v123) >> 3) != 0) {
                v87 = v121;
                goto L_b95;
            }
            v122 = v121;
        }
    L_b92:
        if ((uint32_t)v122 == a1->f0x20_32) {
            v126 = (uint32_t)v122 >> 1;
            sub_141fbe210((void *)a1 + 32, ((uint32_t)v122 > 1 ? v126 : 1) + (uint32_t)v122, (uint8_t)v126);
            v122 = a1->f0x24_32;
        }
        v127 = (void *)a1->f0x28_64;
        v87 = (uint32_t)v122;
        a1->f0x24_32 = v122 + 1;
        *(uint64_u *)(v127 + (v87 << 3)) = v77;
    }
L_b95:
    if (((uint8_t)v78 & 8) == 0) {
        return v87;
    }
    v128 = a1->f0x34_32;
    if ((uint8_t)v86 != 0) {
        v129 = v128;
    } else if (v128 == 0) {
        v129 = 0;
    } else {
        v130 = (void *)a1->f0x38_64;
        v131 = v130;
        v132 = (uint64_t)v128 << 3;
        while (*(uint64_u *)v131 != v77) {
            if (v132 == 8) {
                v129 = v128;
                goto L_b104;
            }
            v131 = v131 + 8;
            v132 = v132 - 8;
        }
        if ((uint32_t)(~((uint64_t)v131 - (uint64_t)v130) >> 3) != 0) {
            return v128;
        }
        v129 = v128;
    }
L_b104:
    if ((uint32_t)v129 == a1->f0x30_32) {
        v133 = (uint32_t)v129 >> 1;
        sub_141fbe210((void *)a1 + 48, ((uint32_t)v129 > 1 ? v133 : 1) + (uint32_t)v129, (uint8_t)v133);
        v129 = a1->f0x34_32;
    }
    v134 = (void *)a1->f0x38_64;
    v87 = (uint32_t)v129;
    a1->f0x34_32 = v129 + 1;
    *(uint64_u *)(v134 + (v87 << 3)) = v77;
    return v87;
}
