#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143e30840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_143e30800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14655ba80 *class_14655ba80::vf3()
{
    uint128_t xmm9;
    struct class_14655ba80 *v1, *v4;
    uint32_t v2, v3, v15, v18, v22, v24, v28, v35, v36, v48, v49, v50, v52, v57, v59, v62, v114;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v20, v25, v29, v31, v37, v38, v39, v40,
        v41, v42, v43, v45, v46, v47, v54, v63, v71, v72, v73, v75, v76, v87, v88, v95, v96, v97, v99,
        v100, v111, v112, v116, v122, v123, v124, v126, v127, v136, v138, v143, v144, v145, v147, v148,
        v157, v159, v164, v165, v166, v168, v169, v178, v180;
    void *v17, *v19, *v21, *v23, *v26, *v30, *v32, *v33, *v34, *v44, *v51, *v53, *v55, *v56, *v60, *v64,
        *v65, *v66, *v68, *v77, *v86, *v89, *v90, *v92, *v101, *v110, *v115, *v117, *v119, *v128, *v137,
        *v140, *v149, *v158, *v161, *v170, *v179;
    uint128_t v27, v61, v83, v107, v134, v155, v176;
    uint8_t v58;
    uint16_t v67, v85, v91, v109, v118, v139, v160;
    v256_t v69, v70, v74, v78, v79, v80, v81, v82, v84, v93, v94, v98, v102, v103, v104, v105, v106, v108,
        v113, v120, v121, v125, v129, v130, v131, v132, v133, v135, v141, v142, v146, v150, v151, v152,
        v153, v154, v156, v162, v163, v167, v171, v172, v173, v174, v175, v177;
    uint8_t local_100[8];

    v1 = (struct class_14655ba80 *)sub_144f97130(104);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_14655ba80_vtbl *)((void *)&g_14655ba80));
    *(uint128_u *)&v1->f0x8_32 = 0;
    v2 = this->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        if (v2 < 14) {
            v5 = 1;
        } else {
            v6 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v7 = (v6 >> 1) | v6;
            v8 = (v7 >> 2) | v7;
            v9 = (v8 >> 4) | v8;
            v10 = (v9 >> 8) | v9;
            v11 = (v10 >> 16) | v10;
            v5 = (((v11 >> 32) | v11) + 1) >> 4;
        }
        v12 = sub_144d9c140(16, v5 * 976);
        v1->f0x10_64 = v12;
        if (v12 == 0) {
            __trap("bp");
        }
        v1->f0x8_32 = v5;
        v13 = (uint64_t)(uint32_t)v5 * 976;
        v14 = 0;
        do {
            *(uint64_u *)(v12 + v14) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v12 + v14))) + 8) = 0x8080808080808080;
            v14 = v14 + 976;
        } while (v13 != v14);
        v15 = this->f0xc_32;
        if (v15 == 0) {
            v3 = 0;
            v4 = v1;
        } else {
            *(ptr_u *)local_100 = v1;
            v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v17 = (void *)this->f0x10_64;
            v18 = v15;
            do {
                v19 = ((char *)(v17)) + 16;
                v20 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + v20))) goto continue_b27;
                    v21 = ((char *)(v19)) + v20 * 60;
                    v22 = *(uint32_u *)v21;
                    v23 = (void *)v1->f0x10_64;
                    v24 = v1->f0x8_32 - 1;
                    v25 = (v22 >> 7) & v24;
                    for (;;) {
                        v26 = ((char *)(v23)) + v25 * 976;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                        if (v28 != 0) break;
                        v25 = ((uint32_t)v25 + 1) & v24;
                    }
                    v29 = ctz32(v28);
                    *(uint8_t *)(((char *)(v26)) + v29) = (uint8_t)v22 & 0x7f;
                    v30 = ((char *)(v26)) + v29 * 60;
                    *(uint32_u *)(((char *)(v30)) + 16) = *(uint32_u *)v21;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v31 = *(uint64_u *)v16;
                    v32 = ((char *)(v30)) + 20;
                    if (v31 == 0) {
                        *(uint128_u *)v32 = 0;
                    }
                    *(uint128_u *)v32 = *(uint128_u *)(((char *)(v21)) + 4);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v31 = *(uint64_u *)v16;
                    }
                    v33 = ((char *)(v30)) + 36;
                    if (v31 == 0) {
                        *(uint128_u *)v33 = 0;
                    }
                    *(uint128_u *)v33 = *(uint128_u *)(((char *)(v21)) + 20);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v31 = *(uint64_u *)v16;
                    }
                    v34 = ((char *)(v30)) + 52;
                    if (v31 == 0) {
                        *(uint128_u *)v34 = 0;
                    }
                    *(uint128_u *)v34 = *(uint128_u *)(((char *)(v21)) + 36);
                    *(uint64_u *)(((char *)(v30)) + 68) = *(uint64_u *)(((char *)(v21)) + 52);
                    v18 = v18 - 1;
                continue_b27:
                    v20 = v20 + 1;
                } while (v20 != 16);
                v17 = ((char *)(v17)) + 976;
            } while (v18 != 0);
            v3 = this->f0xc_32;
            v4 = ((struct class_14655ba80 *)(*(ptr_u *)local_100));
        }
    }
    v1->f0xc_32 = v3;
    *(uint128_u *)&v1->f0x18_32 = 0;
    v35 = this->f0x1c_32;
    if (v35 == 0) {
        v36 = 0;
    } else {
        if (v35 < 14) {
            v37 = 1;
        } else {
            v38 = mulhi_u64((uint64_t)v35 * 100 + 86, 0x2f149902f149903) - 1;
            v39 = (v38 >> 1) | v38;
            v40 = (v39 >> 2) | v39;
            v41 = (v40 >> 4) | v40;
            v42 = (v41 >> 8) | v41;
            v43 = (v42 >> 16) | v42;
            v37 = (((v43 >> 32) | v43) + 1) >> 4;
        }
        v44 = ((char *)((void *)v4)) + 24;
        v45 = sub_144d9c140(16, v37 * 1808);
        v1->f0x20_64 = v45;
        if (v45 == 0) {
            __trap("bp");
        }
        *(uint32_u *)v44 = v37;
        v46 = (uint64_t)(uint32_t)v37 * 1808;
        v47 = 0;
        do {
            *(uint64_u *)(v45 + v47) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v45 + v47))) + 8) = 0x8080808080808080;
            v47 = v47 + 1808;
        } while (v46 != v47);
        v48 = this->f0x1c_32;
        if (v48 == 0) {
            v36 = 0;
        } else {
            v49 = v37 + 0x1ffffff;
            v50 = v37 - 1;
            v51 = (void *)this->f0x20_64;
            v52 = v48;
            do {
                v53 = ((char *)(v51)) + 16;
                v54 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v51)) + v54))) goto continue_b57;
                    v55 = ((char *)(v53)) + v54 * 112;
                    v56 = ((char *)(v55)) + 48;
                    v57 = *(uint32_u *)v55;
                    v58 = (uint8_t)v57 & 0x7f;
                    v59 = (v57 >> 7) & v49;
                    do {
                        v60 = (void *)(v45 + (uint64_t)v59 * 1808);
                        v61 = *(uint128_t *)v60;
                        v62 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                        if (v62 == 0) goto continue_b56;
                        v63 = ctz32(v62);
                        *(uint32_u *)local_100 = v52;
                        *(uint8_t *)(((char *)(v60)) + v63) = v58;
                        v64 = ((char *)(v60)) + v63 * 112;
                        *(uint32_u *)(((char *)(v64)) + 16) = *(uint32_u *)v55;
                        v65 = ((char *)(v64)) + 32;
                        *(uint64_u *)v65 = 0;
                        v66 = ((char *)(v64)) + 40;
                        *(uint32_u *)v66 = 0;
                        v67 = *(uint16_u *)(((char *)(v55)) + 24);
                        if (v67 != 0) {
                            *(uint16_u *)v66 = v67;
                            *(uint16_u *)(((char *)(v64)) + 42) = v67;
                            v68 = (void *)sub_144d9c140(4, (uint64_t)v67 << 2);
                            v69 = concat256_128(__clobbered_ymm9h, xmm9);
                            v70 = v_eq32x8(v69, v69);
                            v71 = (uint64_t)v67 + 0x3fffffffffffffff;
                            v72 = v71 & 0x3fffffffffffffff;
                            v73 = v72 - ((uint32_t)v71 & 7) + 8;
                            v74 = or256(v_shuffle64x4(zext256_64(v72), zext256_64(v72), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v75 = 0;
                            v76 = 0;
                            do {
                                v77 = ((char *)(v68)) + v75;
                                v75 = v75 + 32;
                                v78 = v_shuffle64x4(zext256_64(v76), zext256_64(v76), 0, 0, 0, 0);
                                v79 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v77 + 24), (uint128_t)((uint64_t)v77 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v77 + 16), (uint128_t)((uint64_t)v77 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v77 + 8), (uint128_t)((uint64_t)v77 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v77, (uint128_t)((uint64_t)v77 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                v80 = xor256(v70, v_shuffle64x4(v79, v79, 0, 2, 1, 3));
                                v81 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v78, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v74)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v78, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v74)));
                                v82 = xor256(v70, v_shuffle64x4(v81, v81, 0, 2, 1, 3));
                                v83 = (((uint128_t)v_truncsats32to16x4(extract128_256(v82, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v82))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v80, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v80)));
                                v84 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v83, v83, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=rw",   v68,   v76,   trunc128_256(v84),   0,   extract128_256(v84, 128),   0);
                                v76 = v76 + 8;
                            } while (v73 != v76);
                            *(ptr_u *)v65 = v68;
                            v85 = *(uint16_u *)v66;
                            if (v85 == 0) {
                                xmm9 = trunc128_256(v70);
                            } else {
                                v86 = *(ptr_u *)(((char *)(v55)) + 16);
                                v87 = (uint32_t)v85 << 2;
                                v88 = 0;
                                do {
                                    *(uint32_u *)(((char *)(v68)) + v88) = *(uint32_u *)(((char *)(v86)) + v88);
                                    v88 = v88 + 4;
                                } while (v87 != v88);
                                xmm9 = trunc128_256(v70);
                            }
                        }
                        v89 = ((char *)(v64)) + 48;
                        *(uint64_u *)v89 = 0;
                        v90 = ((char *)(v64)) + 56;
                        *(uint32_u *)v90 = 0;
                        v91 = *(uint16_u *)(((char *)(v55)) + 40);
                        if (v91 != 0) {
                            *(uint16_u *)v90 = v91;
                            *(uint16_u *)(((char *)(v64)) + 58) = v91;
                            v92 = (void *)sub_144d9c140(4, (uint64_t)v91 << 2);
                            v93 = concat256_128(__clobbered_ymm9h, xmm9);
                            v94 = v_eq32x8(v93, v93);
                            v95 = (uint64_t)v91 + 0x3fffffffffffffff;
                            v96 = v95 & 0x3fffffffffffffff;
                            v97 = v96 - ((uint32_t)v95 & 7) + 8;
                            v98 = or256(v_shuffle64x4(zext256_64(v96), zext256_64(v96), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v99 = 0;
                            v100 = 0;
                            do {
                                v101 = ((char *)(v92)) + v99;
                                v99 = v99 + 32;
                                v102 = v_shuffle64x4(zext256_64(v100), zext256_64(v100), 0, 0, 0, 0);
                                v103 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v101 + 24), (uint128_t)((uint64_t)v101 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v101 + 16), (uint128_t)((uint64_t)v101 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v101 + 8), (uint128_t)((uint64_t)v101 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v101, (uint128_t)((uint64_t)v101 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                v104 = xor256(v94, v_shuffle64x4(v103, v103, 0, 2, 1, 3));
                                v105 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v102, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v98)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v102, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v98)));
                                v106 = xor256(v94, v_shuffle64x4(v105, v105, 0, 2, 1, 3));
                                v107 = (((uint128_t)v_truncsats32to16x4(extract128_256(v106, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v106))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v104, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v104)));
                                v108 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v107, v107, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=rw",   v92,   v100,   trunc128_256(v108),   0,   extract128_256(v108, 128),   0);
                                v100 = v100 + 8;
                            } while (v97 != v100);
                            *(ptr_u *)v89 = v92;
                            v109 = *(uint16_u *)v90;
                            if (v109 == 0) {
                                xmm9 = trunc128_256(v94);
                            } else {
                                v110 = *(ptr_u *)(((char *)(v55)) + 32);
                                v111 = (uint32_t)v109 << 2;
                                v112 = 0;
                                do {
                                    *(uint32_u *)(((char *)(v92)) + v112) = *(uint32_u *)(((char *)(v110)) + v112);
                                    v112 = v112 + 4;
                                } while (v111 != v112);
                                xmm9 = trunc128_256(v94);
                            }
                        }
                        v113 = *(v256_u *)v56;
                        v52 = *(uint32_u *)local_100 - 1;
                        *(v256_u *)(((char *)(v64)) + 81) = *(v256_u *)(((char *)(v55)) + 65);
                        *(v256_u *)(((char *)(v64)) + 64) = v113;
                    continue_b56:
                        v59 = (v59 + 1) & v50;
                    } while ((uint16_t)v62 == 0);
                continue_b57:
                    v54 = v54 + 1;
                } while (v54 != 16);
                v51 = ((char *)(v51)) + 1808;
            } while (v52 != 0);
            v36 = this->f0x1c_32;
        }
    }
    v1->f0x1c_32 = v36;
    *(uint128_u *)&v1->f0x28_32 = 0;
    v114 = this->f0x2c_32;
    if (v114 != 0) {
        v115 = (void *)this->f0x30_64;
        v116 = (uint64_t)v114 << 2;
        v117 = (void *)sub_144d9c140(4, v116);
        v1->f0x30_64 = (uint64_t)v117;
        if (v117 == NULL) {
            __trap("bp");
        }
        v1->f0x28_32 = v114;
        memcpy(v117, v115, v116);
        v1->f0x2c_32 = v114;
    }
    v1->f0x38_64 = 0;
    v1->f0x40_32 = 0;
    v118 = this->f0x40_16;
    if (v118 != 0) {
        v1->f0x40_16 = v118;
        v1->f0x42_16 = v118;
        v119 = (void *)sub_144d9c140(4, (uint64_t)v118 << 2);
        v120 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v121 = v_eq32x8(v120, v120);
        v122 = (uint64_t)v118 + 0x3fffffffffffffff;
        v123 = v122 & 0x3fffffffffffffff;
        v124 = v123 - ((uint32_t)v122 & 7) + 8;
        v125 = or256(v_shuffle64x4(zext256_64(v123), zext256_64(v123), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v126 = 0;
        v127 = 0;
        do {
            v128 = ((char *)(v119)) + v126;
            v126 = v126 + 32;
            v129 = v_shuffle64x4(zext256_64(v127), zext256_64(v127), 0, 0, 0, 0);
            v130 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v128 + 24), (uint128_t)((uint64_t)v128 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v128 + 16), (uint128_t)((uint64_t)v128 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v128 + 8), (uint128_t)((uint64_t)v128 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v128, (uint128_t)((uint64_t)v128 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v131 = xor256(v_shuffle64x4(v130, v130, 0, 2, 1, 3), v121);
            v132 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v129, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v125)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v129, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v125)));
            v133 = xor256(v_shuffle64x4(v132, v132, 0, 2, 1, 3), v121);
            v134 = (((uint128_t)v_truncsats32to16x4(extract128_256(v133, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v133))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v131, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v131)));
            v135 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v134, v134, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v119,   v127,   0,   trunc128_256(v135),   0,   extract128_256(v135, 128));
            v127 = v127 + 8;
        } while (v124 != v127);
        v136 = (uint32_t)v118 << 2;
        v1->f0x38_64 = (uint64_t)v119;
        v137 = (void *)this->f0x38_64;
        v138 = 0;
        do {
            *(uint32_u *)(((char *)(v119)) + v138) = *(uint32_u *)(((char *)(v137)) + v138);
            v138 = v138 + 4;
        } while (v136 != v138);
    }
    v1->f0x48_64 = 0;
    v1->f0x50_32 = 0;
    v139 = this->f0x50_16;
    if (v139 != 0) {
        v1->f0x50_16 = v139;
        v1->f0x52_16 = v139;
        v140 = (void *)sub_144d9c140(4, (uint64_t)v139 << 2);
        v141 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v142 = v_eq32x8(v141, v141);
        v143 = (uint64_t)v139 + 0x3fffffffffffffff;
        v144 = v143 & 0x3fffffffffffffff;
        v145 = v144 - ((uint32_t)v143 & 7) + 8;
        v146 = or256(v_shuffle64x4(zext256_64(v144), zext256_64(v144), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v147 = 0;
        v148 = 0;
        do {
            v149 = ((char *)(v140)) + v147;
            v147 = v147 + 32;
            v150 = v_shuffle64x4(zext256_64(v148), zext256_64(v148), 0, 0, 0, 0);
            v151 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v149 + 24), (uint128_t)((uint64_t)v149 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v149 + 16), (uint128_t)((uint64_t)v149 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v149 + 8), (uint128_t)((uint64_t)v149 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v149, (uint128_t)((uint64_t)v149 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v152 = xor256(v_shuffle64x4(v151, v151, 0, 2, 1, 3), v142);
            v153 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v150, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v146)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v150, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v146)));
            v154 = xor256(v_shuffle64x4(v153, v153, 0, 2, 1, 3), v142);
            v155 = (((uint128_t)v_truncsats32to16x4(extract128_256(v154, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v154))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v152, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v152)));
            v156 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v155, v155, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v140,   v148,   0,   trunc128_256(v156),   0,   extract128_256(v156, 128));
            v148 = v148 + 8;
        } while (v145 != v148);
        v157 = (uint32_t)v139 << 2;
        v1->f0x48_64 = (uint64_t)v140;
        v158 = (void *)this->f0x48_64;
        v159 = 0;
        do {
            *(uint32_u *)(((char *)(v140)) + v159) = *(uint32_u *)(((char *)(v158)) + v159);
            v159 = v159 + 4;
        } while (v157 != v159);
    }
    v1->f0x58_64 = 0;
    v1->f0x60_32 = 0;
    v160 = this->f0x60_16;
    if (v160 == 0) {
        return v1;
    }
    v1->f0x60_16 = v160;
    v1->f0x62_16 = v160;
    v161 = (void *)sub_144d9c140(4, (uint64_t)v160 << 2);
    v162 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v163 = v_eq32x8(v162, v162);
    v164 = (uint64_t)v160 + 0x3fffffffffffffff;
    v165 = v164 & 0x3fffffffffffffff;
    v166 = v165 - ((uint32_t)v164 & 7) + 8;
    v167 = or256(v_shuffle64x4(zext256_64(v165), zext256_64(v165), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v168 = 0;
    v169 = 0;
    do {
        v170 = ((char *)(v161)) + v168;
        v168 = v168 + 32;
        v171 = v_shuffle64x4(zext256_64(v169), zext256_64(v169), 0, 0, 0, 0);
        v172 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v170 + 24), (uint128_t)((uint64_t)v170 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v170 + 16), (uint128_t)((uint64_t)v170 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v170 + 8), (uint128_t)((uint64_t)v170 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v170, (uint128_t)((uint64_t)v170 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v173 = xor256(v_shuffle64x4(v172, v172, 0, 2, 1, 3), v163);
        v174 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v171, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v167)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v171, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v167)));
        v175 = xor256(v_shuffle64x4(v174, v174, 0, 2, 1, 3), v163);
        v176 = (((uint128_t)v_truncsats32to16x4(extract128_256(v175, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v175))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v173, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v173)));
        v177 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v176, v176, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v161,   v169,   0,   trunc128_256(v177),   0,   extract128_256(v177, 128));
        v169 = v169 + 8;
    } while (v166 != v169);
    v178 = (uint32_t)v160 << 2;
    v1->f0x58_64 = (uint64_t)v161;
    v179 = (void *)this->f0x58_64;
    v180 = 0;
    do {
        *(uint32_u *)(((char *)(v161)) + v180) = *(uint32_u *)(((char *)(v179)) + v180);
        v180 = v180 + 4;
    } while (v178 != v180);
    return v1;
}
