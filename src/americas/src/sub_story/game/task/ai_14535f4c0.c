#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14535f4c0.h"
#include "americas/src/sub_story/game/physics/physics_140764590.h"
#include "americas/src/sub_story/game/network/network_1420a22b0.h"
#include "americas/src/sub_story/game/network/network_143ed7b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14535f4c0(struct s_14535f4c0_0 *a1, struct s_14535f4c0_1 *a2, void *a3)
{
    uint128_t xmm7;
    void *v1, *v10, *v30, *v32, *v33, *v34, *v52, *v55, *v58, *v61, *v64, *v67, *v70, *v73, *v83, *v97,
        *v100, *v101, *v102, *v108, *v111, *v112, *v117, *v120, *v122, *v125, *v126, *v128, *v129, *v132,
        *v133, *v137, *v142, *v145, *v152;
    uint32_t v2, v5, v16, v17, v19, v20, v21, v22, v23, v44, v48, v49, v82, v84, v87, v99, v103, v118,
        v119, v121, v134, v143, v144, v148, v149;
    struct s_14535f4c0_32 *v3, *v24, *v38, *v41;
    uint64_t v4, v6, v7, v8, v9, v11, v12, v13, v14, v15, v27, v31, v36, v37, v40, v42, v43, v45, v46,
        v50, v51, v76, v77, v78, v79, v80, v81, v91, v92, v95, v96, v104, v105, v106, v107, v123, v124,
        v127, v135, v136, v150, v151;
    uint8_t v18;
    v256_t v25, v26, v28, v29, v35, v53, v54, v56, v57, v59, v60, v62, v63, v65, v66, v68, v69, v71, v72,
        v74, v75, v85, v86, v89, v90, v93, v94, v98, v109, v110, v113, v114, v115, v116, v130, v131, v138,
        v139, v140, v141, v146, v147, v153, v154, v155, v156, v159, v160;
    uint128_t v39, v88;
    struct s_14535f4c0_33 *v47;
    struct s_14535f4c0_34 *v157;
    uint16_t v158;
    uint64_t local_b0;

    v1 = (void *)a1 + 16;
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (struct s_14535f4c0_32 *)a1->f0x8_64;
        if (v2 != 0) {
            v4 = *(uint64_u *)a3;
            v5 = v2 - 1;
            v6 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
            v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = v5 & (uint32_t)v8;
            v10 = (void *)v3 + (v9 << 7);
            v11 = *(uint64_u *)v10;
            v12 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
            v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
            if (((v13 >> 33) ^ v13) != v8) {
                while (v11 != 0) {
                    v9 = (uint32_t)(((uint64_t)v10 - (uint64_t)v3 + 128) >> 7) & v5;
                    v10 = (void *)v3 + (v9 << 7);
                    v11 = *(uint64_u *)v10;
                    v14 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
                    v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
                    if (((v15 >> 33) ^ v15) == v8) goto L_b72;
                }
                v16 = a1->f0x4_32;
                if (v16 == v2 * 75 / 100) {
                    v17 = v2;
                    goto L_b70;
                }
                *(uint64_u *)v10 = v4;
                v18 = 1;
                *(uint64_u *)a3 = 0;
                a1->f0x4_32 = v16 + 1;
                v19 = (uint32_t)(((uint64_t)v10 - (uint64_t)v3) >> 7);
                if (v2 == v19) {
                    v9 = v2;
                    break;
                }
                v9 = v19;
                for (;;) {
                    if (*(uint64_u *)((void *)v3 + ((uint64_t)(uint32_t)v9 << 7)) != 0) goto break_b69;
                    v20 = (uint32_t)v9 + 1;
                    if (v2 == v20) {
                        v9 = v2;
                        goto break_b69;
                    }
                    v9 = v20;
                }
            }
        L_b72:
            if (v2 == (uint32_t)v9) {
                v18 = 0;
                v9 = v2;
                break;
            }
            do {
                if (*(uint64_u *)((void *)v3 + ((uint64_t)(uint32_t)v9 << 7)) != 0) {
                    v18 = 0;
                    goto break_b69;
                }
                v21 = (uint32_t)v9 + 1;
                v9 = v21;
            } while (v2 != v21);
            v18 = 0;
            v9 = v2;
            break;
        }
        v17 = 0;
    L_b70:
        v22 = v2 << 1;
        v23 = v22 < 33 ? 32 : v22;
        v24 = (struct s_14535f4c0_32 *)sub_144d9c140(8, (uint64_t)v23 << 7);
        a1->f0x8_64 = (uint64_t)v24;
        v25 = concat256_128(__clobbered_ymm7h, xmm7);
        v26 = v_eq32x8(v25, v25);
        a1->f0x0_32 = v23;
        v27 = ((uint64_t)v23 + 3) & 0xfffffffffffffffc;
        v28 = zext256_64((uint64_t)v23 - 1);
        v29 = xor256(v_shuffle64x4(v28, v28, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v30 = (void *)v24 + 256;
        v31 = 0;
        do {
            v32 = v30 + 128;
            v33 = v30 - 256;
            v34 = v30 - 128;
            v35 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v30, (uint128_t)(uint64_t)v32, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v33, (uint128_t)(uint64_t)v34, 0, 2)), v256(0, 0, 0, 0))), v26);
            if ((trunc8_256(v35) & 1) != 0) {
                *(uint64_u *)v33 = 0;
            }
            v36 = v_truncsats32to16x4(extract128_256(v35, 128));
            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v35)) >> 32) & 1) != 0) {
                *(uint64_u *)v34 = 0;
            }
            if (((uint8_t)v36 & 1) != 0) {
                *(uint64_u *)v30 = 0;
            }
            if (((uint8_t)(v36 >> 32) & 1) != 0) {
                *(uint64_u *)v32 = 0;
            }
            v31 = v31 + 4;
            v30 = v30 + 512;
        } while (v27 != v31);
        if (v17 == 0) {
            xmm7 = trunc128_256(v26);
        } else {
            v37 = ((uint64_t)v17 << 7) + (uint64_t)v3;
            v38 = v3;
            xmm7 = trunc128_256(v26);
            v39 = extract128_256(v26, 128);
            do {
                v40 = v38->f0x0_64;
                if (v40 == 0) goto continue_b63;
                v41 = (struct s_14535f4c0_32 *)a1->f0x8_64;
                v42 = ((v40 >> 33) ^ v40) * 0xff51afd7ed558ccd;
                v43 = ((v42 >> 33) ^ v42) * 0xc4ceb9fe1a85ec53;
                v44 = a1->f0x0_32 - 1;
                v45 = ((uint32_t)(v43 >> 33) ^ (uint32_t)v43) & v44;
                v46 = v45 << 7;
                v47 = (void *)v41 + v46;
                if (v47->f0x0_64 != 0) {
                    v46 = (uint64_t)v41 + 128;
                    for (;;) {
                        v45 = (uint32_t)(((v45 << 7) + v46 - (uint64_t)v41) >> 7) & v44;
                        v47 = (void *)v41 + (v45 << 7);
                        if (v47->f0x0_64 == 0) break;
                    }
                }
                v47->f0x0_64 = v40;
                v38->f0x0_64 = 0;
                v47->f0x10_64 = (uint64_t)&v47->f0x18_64;
                v47->f0x8_64 = 8;
                *(v256_u *)&v47->f0x18_64 = v256(0, 0, 0, 0);
                *(v256_u *)&v47->f0x38_64 = v256(0, 0, 0, 0);
                v48 = v38->f0x8_32;
                v49 = v38->f0xc_32;
                if (v49 != 0) {
                    if (v48 == 8) {
                        v50 = (uint64_t)v49 * 100 + 74;
                        v51 = mulhi_u64(v50, 0x369d0369d0369d1);
                        v52 = (void *)v47->f0x18_64;
                        if (v52 != NULL) {
                            VCALL(v52, 2)(v52, v50, v44, v46);
                            v53 = concat256_128(__clobbered_ymm7h, xmm7);
                            v54 = v_eq32x8(v53, v53);
                            xmm7 = trunc128_256(v54);
                            v39 = extract128_256(v54, 128);
                        }
                        v55 = (void *)v47->f0x20_64;
                        if (v55 != NULL) {
                            VCALL(v55, 2)(v55);
                            v56 = concat256_128(__clobbered_ymm7h, xmm7);
                            v57 = v_eq32x8(v56, v56);
                            xmm7 = trunc128_256(v57);
                            v39 = extract128_256(v57, 128);
                        }
                        v58 = (void *)v47->f0x28_64;
                        if (v58 != NULL) {
                            VCALL(v58, 2)(v58);
                            v59 = concat256_128(__clobbered_ymm7h, xmm7);
                            v60 = v_eq32x8(v59, v59);
                            xmm7 = trunc128_256(v60);
                            v39 = extract128_256(v60, 128);
                        }
                        v61 = (void *)v47->f0x30_64;
                        if (v61 != NULL) {
                            VCALL(v61, 2)(v61);
                            v62 = concat256_128(__clobbered_ymm7h, xmm7);
                            v63 = v_eq32x8(v62, v62);
                            xmm7 = trunc128_256(v63);
                            v39 = extract128_256(v63, 128);
                        }
                        v64 = (void *)v47->f0x38_64;
                        if (v64 != NULL) {
                            VCALL(v64, 2)(v64);
                            v65 = concat256_128(__clobbered_ymm7h, xmm7);
                            v66 = v_eq32x8(v65, v65);
                            xmm7 = trunc128_256(v66);
                            v39 = extract128_256(v66, 128);
                        }
                        v67 = (void *)v47->f0x40_64;
                        if (v67 != NULL) {
                            VCALL(v67, 2)(v67);
                            v68 = concat256_128(__clobbered_ymm7h, xmm7);
                            v69 = v_eq32x8(v68, v68);
                            xmm7 = trunc128_256(v69);
                            v39 = extract128_256(v69, 128);
                        }
                        v70 = (void *)v47->f0x48_64;
                        if (v70 != NULL) {
                            VCALL(v70, 2)(v70);
                            v71 = concat256_128(__clobbered_ymm7h, xmm7);
                            v72 = v_eq32x8(v71, v71);
                            xmm7 = trunc128_256(v72);
                            v39 = extract128_256(v72, 128);
                        }
                        v73 = (void *)v47->f0x50_64;
                        if (v73 != NULL) {
                            VCALL(v73, 2)(v73);
                            v74 = concat256_128(__clobbered_ymm7h, xmm7);
                            v75 = v_eq32x8(v74, v74);
                            xmm7 = trunc128_256(v75);
                            v39 = extract128_256(v75, 128);
                        }
                        v76 = v51 - 1;
                        v77 = (v76 >> 1) | v76;
                        v78 = (v77 >> 2) | v77;
                        v79 = (v78 >> 4) | v78;
                        v80 = (v79 >> 8) | v79;
                        v81 = (v80 >> 16) | v80;
                        v82 = v47->f0x8_32;
                        v83 = (void *)v47->f0x10_64;
                        v84 = ((uint32_t)(v81 >> 32) | (uint32_t)v81) + 1;
                        if (v82 < v84) {
                            if (((v83 == NULL) | ((void *)&v47->f0x18_64 == v83)) == 0) {
                                sub_144d9c130(v83);
                                v39 = __clobbered_ymm7h;
                            }
                            v47->f0x10_64 = (uint64_t)&v47->f0x18_64;
                            v47->f0x8_32 = 8;
                            if (v84 < 9) {
                                v83 = (void *)v47 + 24;
                                v47->f0x8_32 = v84;
                                v85 = concat256_128(v39, xmm7);
                                v86 = v_eq32x8(v85, v85);
                                v87 = v84;
                                xmm7 = trunc128_256(v86);
                                v39 = extract128_256(v86, 128);
                            } else {
                                v83 = (void *)sub_144d9c140(8, (uint64_t)v84 << 3);
                                v47->f0x10_64 = (uint64_t)v83;
                                if (v83 != NULL) {
                                    v88 = __clobbered_ymm7h;
                                } else {
                                    v47->f0x10_64 = (uint64_t)&v47->f0x18_64;
                                    v88 = __clobbered_ymm7h;
                                    v83 = (void *)v47 + 24;
                                }
                                v47->f0x8_32 = v84;
                                v89 = concat256_128(v88, xmm7);
                                v90 = v_eq32x8(v89, v89);
                                v87 = v84;
                                xmm7 = trunc128_256(v90);
                                v39 = extract128_256(v90, 128);
                            }
                        } else {
                            if (v82 == 0) goto L_b36;
                            v87 = v82;
                        }
                        v91 = v87;
                        v92 = (v91 + 3) & 0x1fffffffc;
                        v93 = zext256_64(v91 - 1);
                        v94 = xor256(v_shuffle64x4(v93, v93, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v95 = 0;
                        v96 = 0;
                        do {
                            v97 = v83 + v95;
                            v95 = v95 + 32;
                            v98 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v96), zext256_64(v96), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v94), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v97 + 16), (uint128_t)((uint64_t)v97 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v97, (uint128_t)((uint64_t)v97 + 8), 0, 2)), v256(0, 0, 0, 0))), concat256_128(v39, xmm7));
                            __unknown("unlifted vpmaskmovq mem=rw",   v83,   v96,   trunc128_256(v98),   0,   extract128_256(v98, 128),   0);
                            v96 = v96 + 4;
                        } while (v92 != v96);
                    L_b36:
                        v99 = v38->f0x8_32;
                        if (v99 != 0) {
                            v100 = (void *)v38->f0x10_64;
                            v101 = (void *)v47->f0x10_64;
                            v102 = v100 + ((uint64_t)v99 << 3);
                            v103 = v47->f0x8_32 - 1;
                            do {
                                v104 = *(uint64_u *)v100;
                                if (v104 == 0) goto continue_b39;
                                v105 = ((v104 >> 33) ^ v104) * 0xff51afd7ed558ccd;
                                v106 = ((v105 >> 33) ^ v105) * 0xc4ceb9fe1a85ec53;
                                v107 = v103 & ((uint32_t)(v106 >> 33) ^ (uint32_t)v106);
                                v108 = v101 + (v107 << 3);
                                if (*(uint64_u *)v108 != 0) {
                                    do {
                                        v107 = (uint32_t)(((v107 << 3) + 8) >> 3) & v103;
                                        v108 = v101 + (v107 << 3);
                                    } while (*(uint64_u *)v108 != 0);
                                    v109 = concat256_128(v39, xmm7);
                                    v110 = v_eq32x8(v109, v109);
                                    xmm7 = trunc128_256(v110);
                                    v39 = extract128_256(v110, 128);
                                }
                                *(uint64_u *)v108 = v104;
                                *(uint64_u *)v100 = 0;
                            continue_b39:
                                v100 = v100 + 8;
                            } while (v100 != v102);
                        }
                        v47->f0xc_32 = v38->f0xc_32;
                        v38->f0xc_32 = 0;
                        goto L_b45;
                    }
                }
                v47->f0x8_32 = v48;
                v47->f0xc_32 = v49;
                v38->f0xc_32 = 0;
                v47->f0x10_64 = (uint64_t)&v47->f0x18_64;
                v111 = (void *)v38 + 24;
                v112 = (void *)v38->f0x10_64;
                if (v111 == v112) {
                    v113 = concat256_128(v39, xmm7);
                    v114 = v_eq32x8(v113, v113);
                    v38->f0x8_32 = 8;
                    xmm7 = trunc128_256(v114);
                    v39 = extract128_256(v114, 128);
                } else {
                    v47->f0x10_64 = (uint64_t)v112;
                    v38->f0x10_64 = (uint64_t)v111;
                    v115 = concat256_128(v39, xmm7);
                    v116 = v_eq32x8(v115, v115);
                    v38->f0x8_32 = 8;
                    xmm7 = trunc128_256(v116);
                    v39 = extract128_256(v116, 128);
                }
            L_b45:
                v117 = (void *)v47 + 104;
                v47->f0x60_64 = (uint64_t)v117;
                v47->f0x58_64 = 2;
                v118 = v38->f0x5c_32;
                if (v118 != 0) {
                    if (v38->f0x58_32 < 3) {
                        sub_143ed7b60((void *)v47 + 88, v118);
                        v119 = v38->f0x5c_32;
                        v120 = (void *)v47->f0x60_64;
                        local_b0 = v119;
                        if (v119 == 0) {
                            v121 = 0;
                        } else {
                            v122 = (void *)v38->f0x60_64;
                            v123 = (uint64_t)v119 << 3;
                            local_b0 = v123;
                            v124 = 0;
                            do {
                                v125 = v120 + v124;
                                if (v125 != NULL) {
                                    v126 = v122 + v124;
                                    *(uint64_u *)v125 = *(uint64_u *)v126;
                                    *(uint64_u *)v126 = 0;
                                }
                                v124 = v124 + 8;
                            } while (v123 != v124);
                            v127 = 0;
                            do {
                                v128 = *(ptr_u *)(v122 + v127);
                                if (v128 != NULL) {
                                    VCALL(v128, 2)(v128);
                                }
                                v127 = v127 + 8;
                            } while (v123 != v127);
                            v120 = (void *)v47->f0x60_64;
                            v121 = v38->f0x5c_32;
                        }
                        v129 = (void *)v38 + 96;
                        v47->f0x58_32 = v38->f0x58_32;
                        v38->f0x58_32 = 0;
                        v47->f0x5c_32 = v121;
                        v38->f0x5c_32 = 0;
                        if (((v120 == NULL) | (v117 == v120)) == 0) {
                            sub_144d9c130(v120);
                        }
                        v130 = concat256_128(__clobbered_ymm7h, xmm7);
                        v131 = v_eq32x8(v130, v130);
                        xmm7 = trunc128_256(v131);
                        v39 = extract128_256(v131, 128);
                        goto L_b48;
                    }
                }
                v47->f0x58_32 = v38->f0x58_32;
                v38->f0x58_32 = 0;
                v47->f0x5c_32 = v118;
                v38->f0x5c_32 = 0;
                v129 = (void *)v38 + 96;
            L_b48:
                v47->f0x60_64 = (uint64_t)v117;
                v132 = (void *)v38 + 104;
                v133 = (void *)v38->f0x60_64;
                if (v132 != v133) {
                    v47->f0x60_64 = (uint64_t)v133;
                    *(ptr_u *)v129 = v132;
                    v133 = v132;
                }
                v38->f0x58_32 = 2;
                v47->f0x78_8 = v38->f0x78_8;
                v134 = v38->f0x5c_32;
                if (v134 != 0) {
                    v135 = (uint64_t)v134 << 3;
                    v136 = 0;
                    do {
                        v137 = *(ptr_u *)(v133 + v136);
                        if (v137 != NULL) {
                            VCALL(v137, 2)(v137);
                            v39 = __clobbered_ymm7h;
                        }
                        v136 = v136 + 8;
                        local_b0 = v136;
                    } while (v135 != v136);
                    v138 = concat256_128(v39, xmm7);
                    v139 = v_eq32x8(v138, v138);
                    v133 = *(ptr_u *)v129;
                    xmm7 = trunc128_256(v139);
                    v39 = extract128_256(v139, 128);
                }
                v38->f0x5c_32 = 0;
                if (v132 != v133 && v133 != NULL) {
                    sub_144d9c130(v133);
                    v140 = concat256_128(__clobbered_ymm7h, xmm7);
                    v141 = v_eq32x8(v140, v140);
                    xmm7 = trunc128_256(v141);
                    v39 = extract128_256(v141, 128);
                }
                v38->f0x58_32 = 2;
                v38->f0x60_64 = 0;
                v142 = (void *)v38->f0x10_64;
                v143 = v38->f0xc_32;
                if (v143 != 0) {
                    v144 = v143;
                    do {
                        v145 = *(ptr_u *)v142;
                        if (v145 != NULL) {
                            VCALL(v145, 2)(v145);
                            *(uint64_u *)v142 = 0;
                            v146 = concat256_128(__clobbered_ymm7h, xmm7);
                            v147 = v_eq32x8(v146, v146);
                            v148 = v38->f0xc_32 - 1;
                            v38->f0xc_32 = v148;
                            v144 = v148;
                            xmm7 = trunc128_256(v147);
                            v39 = extract128_256(v147, 128);
                        }
                        v142 = v142 + 8;
                    } while (v144 != 0);
                    v142 = (void *)v38->f0x10_64;
                }
                v149 = v38->f0x8_32;
                if (v149 != 0) {
                    v150 = (uint64_t)v149 << 3;
                    v151 = 0;
                    do {
                        v152 = *(ptr_u *)(v142 + v151);
                        if (v152 != NULL) {
                            VCALL(v152, 2)(v152);
                            v153 = concat256_128(__clobbered_ymm7h, xmm7);
                            v154 = v_eq32x8(v153, v153);
                            xmm7 = trunc128_256(v154);
                            v39 = extract128_256(v154, 128);
                        }
                        v151 = v151 + 8;
                    } while (v150 != v151);
                    v142 = (void *)v38->f0x10_64;
                }
                if ((uint64_t)v38 + 24 != (uint64_t)v142 && v142 != NULL) {
                    sub_144d9c130(v142);
                    v155 = concat256_128(__clobbered_ymm7h, xmm7);
                    v156 = v_eq32x8(v155, v155);
                    xmm7 = trunc128_256(v156);
                    v39 = extract128_256(v156, 128);
                }
                v38->f0x8_32 = 8;
                v38->f0x10_64 = 0;
                v157 = (struct s_14535f4c0_34 *)v38->f0x0_64;
                if (v157 == NULL) goto continue_b63;
                v158 = atomic_add16((uint64_t)&v157->f0x38_16, 0xffff);
                if (v158 == 1) {
                    VCALL(v157, 0)(v157, 1);
                    v39 = __clobbered_ymm7h;
                }
                v159 = concat256_128(v39, xmm7);
                v160 = v_eq32x8(v159, v159);
                v38->f0x0_64 = 0;
                xmm7 = trunc128_256(v160);
                v39 = extract128_256(v160, 128);
            continue_b63:
                v38 = (void *)v38 + 128;
            } while ((uint64_t)v38 != v37);
        }
        if (((v3 == NULL) | (v1 == v3)) == 0) {
            sub_144d9c130(v3);
        }
    }
break_b69:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v2;
    a2->f0xc_32 = v9;
    a2->f0x10_8 = v18;
    return;
}
