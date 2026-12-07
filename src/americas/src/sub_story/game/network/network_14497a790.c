#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14497a790.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fddc0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/network/network_14497b560.h"

int8_t sub_14497a790(struct s_14497a790_0 *a1, void *a2)
{
    uint128_t xmm14;
    uint128_t xmm10;
    uint128_t xmm7;
    struct s_14497a790_32 *v1;
    uint128_t v2, v26, v35, v37, v38, v39, v40, v41, v42, v43, v49, v53, v56, v69, v73, v103, v105, v106,
        v107, v108, v109, v110, v111, v112, v119, v123, v126, v139, v143;
    uint32_t v3, v7, v10, v11, v12, v13, v14, v16, v87, v88, v101, v157;
    void *v4, *v6, *v29, *v30, *v31, *v96, *v97, *v98;
    int64_t v5, v90, v158;
    uint64_t v8, v9, v17, v18, v19, v20, v21, v22, v27, v28, v36, v44, v45, v46, v50, v51, v52, v54, v63,
        v64, v65, v66, v70, v71, v72, v74, v82, v89, v91, v92, v93, v94, v104, v113, v114, v115, v120,
        v121, v122, v124, v133, v134, v135, v136, v140, v141, v142, v144, v152;
    int32_t v15;
    v256_t v23, v24, v25, v33, v34, v47, v48, v55, v57, v58, v59, v60, v61, v62, v67, v68, v75, v76, v77,
        v78, v79, v80, v81, v83, v84, v85, v86, v95, v99, v100, v116, v117, v118, v125, v127, v128, v129,
        v130, v131, v132, v137, v138, v145, v146, v147, v148, v149, v150, v151, v153, v154, v155, v156;
    uint16_t v32, v102;
    uint64_t local_188;

    if ((int32_t)a1->f0x4c_32 < 1) {
        return sub_14497b300(a1);
    }
    v1 = (struct s_14497a790_32 *)a1->f0x1b8_64;
    v2 = v_eq32x4(xmm7, xmm7);
    v3 = a1->f0x130_32 - 1;
    v4 = (void *)a1->f0x58_64;
    v5 = 0;
    do {
        v6 = v4 + 12;
        v7 = *(uint32_u *)v6;
        v8 = v5 << 3;
        v9 = VCALL(&a1->f0x8_64, 8)(a1, *(uint64_u *)((void *)v1 + v8 + 112), v1->f0x10_32 * v7, v7, 1);
        if (v1->f0x10_32 >= v3) {
            v10 = *(uint32_u *)v6;
            v11 = *(uint32_u *)(v4 + 32) % v10;
            v12 = v11 == 0 ? v10 : v11;
        } else {
            v12 = *(uint32_u *)v6;
        }
        v13 = *(uint32_u *)(v4 + 28);
        v14 = *(uint32_u *)(v4 + 8);
        v15 = v13 % v14;
        v16 = v15 < 1 ? (uint32_t)v15 : v14 - v15;
        local_188 = v9;
        if ((int32_t)v12 >= 1) {
            v17 = v12;
            if (__builtin_expect(!!((int32_t)v16 < 1), 0)) {
                v18 = v17 << 3;
                v19 = 0;
                do {
                    VCALL(&a1->f0x1d8_64, 1)(a1, v4, *(uint64_u *)(a2 + v8), *(uint64_u *)(v9 + v19), (uint32_t)v19, 0, v13);
                    v19 = v19 + 8;
                } while (v18 != v19);
            } else {
                v21 = (uint64_t)v16 << 7;
                v20 = (uint64_t)v13 << 7;
                v22 = (uint64_t)((v16 + 15) >> 4) << 11;
                v23 = zext256_64((uint64_t)v16 - 1);
                v24 = v_shuffle64x4(v23, v23, 0, 0, 0, 0);
                v25 = xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v26 = trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000);
                v27 = 0;
                do {
                    v28 = v27 << 3;
                    v29 = *(ptr_u *)(v9 + v28);
                    VCALL(&a1->f0x1d8_64, 1)(a1, v4, *(uint64_u *)(a2 + v8), v29, (uint32_t)v28, 0, v13);
                    v30 = v29 + v20;
                    sub_14497b560(v30, v21);
                    v31 = v30 + 1920;
                    v32 = *(uint16_u *)(v30 - 128);
                    v33 = concat256_128(__clobbered_ymm10h, xmm10);
                    v34 = v_eq32x8(v33, v33);
                    v35 = u128(0x1, 0x0);
                    v36 = 0;
                    v37 = u128(0x3, 0x2);
                    v38 = u128(0x5, 0x4);
                    v39 = u128(0x7, 0x6);
                    v40 = u128(0x9, 0x8);
                    v41 = u128(0xb, 0xa);
                    v42 = u128(0xd, 0xc);
                    v43 = u128(0xf, 0xe);
                    do {
                        v44 = v_truncsats32to16x4(v_sgt64x2(v35 ^ u128(0x8000000000000000, 0x8000000000000000), v26));
                        v45 = v_truncsats32to16x4((((uint128_t)v44 << 64) | v44) ^ v2);
                        v46 = v_truncsats16to8x8(((uint128_t)v45 << 64) | v45);
                        if (((uint8_t)v46 & 1) != 0) {
                            *(uint16_u *)(v31 + v36 - 1920) = v32;
                        }
                        if (((uint8_t)(v46 >> 8) & 1) != 0) {
                            *(uint16_u *)(v31 + v36 - 1792) = v32;
                        }
                        v47 = concat256_128(v37, v35);
                        v48 = v_sgt64x4(xor256(v47, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25);
                        v49 = extract32_256(v_shuffle16x16(v48, v48, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                        v50 = v_truncsats32to16x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0) ^ v2);
                        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v50 << 64) | v50) >> 16) & 1) != 0) {
                            *(uint16_u *)(v31 + v36 - 1664) = v32;
                        }
                        v51 = v_truncsats32to16x4(extract128_256(v48, 128));
                        v52 = v_truncsats32to16x4((((uint128_t)v51 << 64) | v51) ^ v2);
                        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v52 << 64) | v52) >> 24) & 1) != 0) {
                            *(uint16_u *)(v31 + v36 - 1536) = v32;
                        }
                        v53 = v_sgt64x2(v38 ^ u128(0x8000000000000000, 0x8000000000000000), v26);
                        v54 = v_truncsats32to16x4(v53);
                        v55 = zext256_128((((uint128_t)v54 << 64) | v54) ^ v2);
                        v56 = v_truncsats32to16x8(v47);
                        v57 = concat256_128(v56, v_truncsats32to16x8(v_shuffle64x4(v55, v55, 1, 1, 1, 1)));
                        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), 128)) & 1) != 0) {
                            *(uint16_u *)(v31 + v36 - 1408) = v32;
                        }
                        v58 = zext256_128(v_shuffle16x8(v53, v53, 0, 1, 2, 3, 4, 5, 4, 6) ^ v2);
                        v59 = concat256_128(v56, v_truncsats32to16x8(v_shuffle64x4(v58, v58, 1, 1, 1, 1)));
                        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                            *(uint16_u *)(v31 + v36 - 1280) = v32;
                        }
                        v60 = concat256_128(v39, v38);
                        v61 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v60, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)), v56);
                        v62 = concat256_128(v56, v_truncsats32to16x8(xor256(v34, v_shuffle64x4(v61, v61, 0, 2, 1, 3))));
                        v63 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), 128));
                        if (((uint8_t)(v63 >> 16) & 1) != 0) {
                            *(uint16_u *)(v31 + v36 - 1152) = v32;
                        }
                        if (((uint8_t)(v63 >> 24) & 1) != 0) {
                            *(uint16_u *)(v31 + v36 - 1024) = v32;
                        }
                        v64 = v_truncsats32to16x4(v_sgt64x2(v40 ^ u128(0x8000000000000000, 0x8000000000000000), v26));
                        v65 = v_truncsats32to16x4((((uint128_t)v64 << 64) | v64) ^ v2);
                        v66 = v_truncsats16to8x8(((uint128_t)v65 << 64) | v65);
                        if (((uint8_t)(v66 >> 32) & 1) != 0) {
                            *(uint16_u *)(v31 + v36 - 896) = v32;
                        }
                        if (((uint8_t)(v66 >> 40) & 1) != 0) {
                            *(uint16_u *)(v31 + v36 - 768) = v32;
                        }
                        v67 = concat256_128(v41, v40);
                        v68 = v_sgt64x4(xor256(v67, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25);
                        v69 = extract32_256(v_shuffle16x16(v68, v68, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                        v70 = v_truncsats32to16x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0) ^ v2);
                        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v70 << 64) | v70) >> 48) & 1) != 0) {
                            *(uint16_u *)(v31 + v36 - 640) = v32;
                        }
                        v71 = v_truncsats32to16x4(extract128_256(v68, 128));
                        v72 = v_truncsats32to16x4((((uint128_t)v71 << 64) | v71) ^ v2);
                        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v72 << 64) | v72) >> 56) & 1) != 0) {
                            *(uint16_u *)(v31 + v36 - 512) = v32;
                        }
                        v73 = v_sgt64x2(v42 ^ u128(0x8000000000000000, 0x8000000000000000), v26);
                        v74 = v_truncsats32to16x4(v73);
                        v75 = zext256_128((((uint128_t)v74 << 64) | v74) ^ v2);
                        v76 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v75, v75, 1, 1, 1, 1)), v56);
                        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v76, v76, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                            *(uint16_u *)(v31 + v36 - 384) = v32;
                        }
                        v77 = zext256_128(v_shuffle16x8(v73, v73, 0, 1, 2, 3, 4, 5, 4, 6) ^ v2);
                        v78 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v77, v77, 1, 1, 1, 1)), v56);
                        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v78, v78, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                            *(uint16_u *)(v31 + v36 - 256) = v32;
                        }
                        v79 = concat256_128(v43, v42);
                        v80 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v79, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)), v56);
                        v81 = concat256_128(v_truncsats32to16x8(xor256(v34, v_shuffle64x4(v80, v80, 0, 2, 1, 3))), v56);
                        v82 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v81, v81, 0, 2, 1, 3), 128));
                        if (((uint8_t)(v82 >> 48) & 1) != 0) {
                            *(uint16_u *)(v31 + v36 - 128) = v32;
                        }
                        if (((uint8_t)(v82 >> 56) & 1) != 0) {
                            *(uint16_u *)(v31 + v36) = v32;
                        }
                        v36 = v36 + 2048;
                        v83 = v_add64x4(v47, v256(0x10, 0x10, 0x10, 0x10));
                        v84 = v_add64x4(v60, v256(0x10, 0x10, 0x10, 0x10));
                        v85 = v_add64x4(v67, v256(0x10, 0x10, 0x10, 0x10));
                        v86 = v_add64x4(v79, v256(0x10, 0x10, 0x10, 0x10));
                        v35 = trunc128_256(v83);
                        v37 = extract128_256(v83, 128);
                        v38 = trunc128_256(v84);
                        v39 = extract128_256(v84, 128);
                        v40 = trunc128_256(v85);
                        v41 = extract128_256(v85, 128);
                        v42 = trunc128_256(v86);
                        v43 = extract128_256(v86, 128);
                    } while (v22 != v36);
                    v27 = v27 + 1;
                    xmm10 = trunc128_256(v34);
                } while (v27 != v17);
                xmm10 = trunc128_256(v34);
            }
        }
        if (v1->f0x10_32 != v3) goto continue_b94;
        v87 = v16 + v13;
        v88 = v87 / v14;
        if ((int32_t)v12 >= *(int32_u *)v6) goto continue_b94;
        v89 = (uint64_t)v87 << 7;
        if (v14 <= v87) {
            v90 = (int32_t)v12;
            if ((int32_t)v14 < 1) {
                do {
                    sub_14497b560(*(uint64_u *)(v9 + (v90 << 3)), v89);
                    v90 = v90 + 1;
                } while (v90 < *(int32_u *)v6);
            } else {
                v91 = (int64_t)(int32_t)v14 - 1;
                v92 = (int64_t)(int32_t)v14 << 7;
                v93 = v91 << 7;
                v94 = (uint64_t)((v14 + 15) >> 4) << 11;
                v95 = v_shuffle64x4(zext256_64(v91), zext256_64(v91), 0, 0, 0, 0);
                do {
                    v96 = (void *)(v9 + (v90 << 3));
                    v97 = *(ptr_u *)v96;
                    v98 = *(ptr_u *)(v96 - 8);
                    sub_14497b560(v97, v89);
                    v99 = concat256_128(__clobbered_ymm14h, xmm14);
                    v100 = v_eq32x8(v99, v99);
                    v101 = 0;
                    do {
                        v102 = *(uint16_u *)(v98 + v93);
                        v103 = u128(0x1, 0x0);
                        v104 = 0;
                        v105 = u128(0x3, 0x2);
                        v106 = u128(0x5, 0x4);
                        v107 = u128(0x7, 0x6);
                        v108 = u128(0x9, 0x8);
                        v109 = u128(0xb, 0xa);
                        v110 = u128(0xd, 0xc);
                        v111 = u128(0xf, 0xe);
                        do {
                            v112 = trunc128_256(v95) ^ u128(0x8000000000000000, 0x8000000000000000);
                            v113 = v_truncsats32to16x4(v_sgt64x2(v103 ^ u128(0x8000000000000000, 0x8000000000000000), v112));
                            v114 = v_truncsats32to16x4((((uint128_t)v113 << 64) | v113) ^ v2);
                            v115 = v_truncsats16to8x8(((uint128_t)v114 << 64) | v114);
                            if (((uint8_t)v115 & 1) != 0) {
                                *(uint16_u *)(v97 + v104) = v102;
                            }
                            if (((uint8_t)(v115 >> 8) & 1) != 0) {
                                *(uint16_u *)(v97 + v104 + 128) = v102;
                            }
                            v116 = xor256(v95, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v117 = concat256_128(v105, v103);
                            v118 = v_sgt64x4(xor256(v117, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v116);
                            v119 = extract32_256(v_shuffle16x16(v118, v118, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                            v120 = v_truncsats32to16x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0) ^ v2);
                            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v120 << 64) | v120) >> 16) & 1) != 0) {
                                *(uint16_u *)(v97 + v104 + 256) = v102;
                            }
                            v121 = v_truncsats32to16x4(extract128_256(v118, 128));
                            v122 = v_truncsats32to16x4((((uint128_t)v121 << 64) | v121) ^ v2);
                            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v122 << 64) | v122) >> 24) & 1) != 0) {
                                *(uint16_u *)(v97 + v104 + 384) = v102;
                            }
                            v123 = v_sgt64x2(v106 ^ u128(0x8000000000000000, 0x8000000000000000), v112);
                            v124 = v_truncsats32to16x4(v123);
                            v125 = zext256_128((((uint128_t)v124 << 64) | v124) ^ v2);
                            v126 = v_truncsats32to16x8(v117);
                            v127 = concat256_128(v126, v_truncsats32to16x8(v_shuffle64x4(v125, v125, 1, 1, 1, 1)));
                            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v127, v127, 0, 2, 1, 3), 128)) & 1) != 0) {
                                *(uint16_u *)(v97 + v104 + 512) = v102;
                            }
                            v128 = zext256_128(v_shuffle16x8(v123, v123, 0, 1, 2, 3, 4, 5, 4, 6) ^ v2);
                            v129 = concat256_128(v126, v_truncsats32to16x8(v_shuffle64x4(v128, v128, 1, 1, 1, 1)));
                            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v129, v129, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                                *(uint16_u *)(v97 + v104 + 640) = v102;
                            }
                            v130 = concat256_128(v107, v106);
                            v131 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v130, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v116)), v126);
                            v132 = concat256_128(v126, v_truncsats32to16x8(xor256(v_shuffle64x4(v131, v131, 0, 2, 1, 3), v100)));
                            v133 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v132, v132, 0, 2, 1, 3), 128));
                            if (((uint8_t)(v133 >> 16) & 1) != 0) {
                                *(uint16_u *)(v97 + v104 + 768) = v102;
                            }
                            if (((uint8_t)(v133 >> 24) & 1) != 0) {
                                *(uint16_u *)(v97 + v104 + 896) = v102;
                            }
                            v134 = v_truncsats32to16x4(v_sgt64x2(v108 ^ u128(0x8000000000000000, 0x8000000000000000), v112));
                            v135 = v_truncsats32to16x4((((uint128_t)v134 << 64) | v134) ^ v2);
                            v136 = v_truncsats16to8x8(((uint128_t)v135 << 64) | v135);
                            if (((uint8_t)(v136 >> 32) & 1) != 0) {
                                *(uint16_u *)(v97 + v104 + 1024) = v102;
                            }
                            if (((uint8_t)(v136 >> 40) & 1) != 0) {
                                *(uint16_u *)(v97 + v104 + 1152) = v102;
                            }
                            v137 = concat256_128(v109, v108);
                            v138 = v_sgt64x4(xor256(v137, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v116);
                            v139 = extract32_256(v_shuffle16x16(v138, v138, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                            v140 = v_truncsats32to16x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0) ^ v2);
                            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v140 << 64) | v140) >> 48) & 1) != 0) {
                                *(uint16_u *)(v97 + v104 + 1280) = v102;
                            }
                            v141 = v_truncsats32to16x4(extract128_256(v138, 128));
                            v142 = v_truncsats32to16x4((((uint128_t)v141 << 64) | v141) ^ v2);
                            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v142 << 64) | v142) >> 56) & 1) != 0) {
                                *(uint16_u *)(v97 + v104 + 1408) = v102;
                            }
                            v143 = v_sgt64x2(v110 ^ u128(0x8000000000000000, 0x8000000000000000), v112);
                            v144 = v_truncsats32to16x4(v143);
                            v145 = zext256_128((((uint128_t)v144 << 64) | v144) ^ v2);
                            v146 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v145, v145, 1, 1, 1, 1)), v126);
                            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v146, v146, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                                *(uint16_u *)(v97 + v104 + 1536) = v102;
                            }
                            v147 = zext256_128(v_shuffle16x8(v143, v143, 0, 1, 2, 3, 4, 5, 4, 6) ^ v2);
                            v148 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v147, v147, 1, 1, 1, 1)), v126);
                            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v148, v148, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                                *(uint16_u *)(v97 + v104 + 1664) = v102;
                            }
                            v149 = concat256_128(v111, v110);
                            v150 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v149, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v116)), v126);
                            v151 = concat256_128(v_truncsats32to16x8(xor256(v100, v_shuffle64x4(v150, v150, 0, 2, 1, 3))), v126);
                            v152 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v151, v151, 0, 2, 1, 3), 128));
                            if (((uint8_t)(v152 >> 48) & 1) != 0) {
                                *(uint16_u *)(v97 + v104 + 1792) = v102;
                            }
                            if (((uint8_t)(v152 >> 56) & 1) != 0) {
                                *(uint16_u *)(v97 + v104 + 1920) = v102;
                            }
                            v104 = v104 + 2048;
                            v153 = v_add64x4(v117, v256(0x10, 0x10, 0x10, 0x10));
                            v154 = v_add64x4(v130, v256(0x10, 0x10, 0x10, 0x10));
                            v155 = v_add64x4(v137, v256(0x10, 0x10, 0x10, 0x10));
                            v156 = v_add64x4(v149, v256(0x10, 0x10, 0x10, 0x10));
                            v103 = trunc128_256(v153);
                            v105 = extract128_256(v153, 128);
                            v106 = trunc128_256(v154);
                            v107 = extract128_256(v154, 128);
                            v108 = trunc128_256(v155);
                            v109 = extract128_256(v155, 128);
                            v110 = trunc128_256(v156);
                            v111 = extract128_256(v156, 128);
                        } while (v94 != v104);
                        v157 = v101 + 1;
                        v98 = v98 + v92;
                        v97 = v97 + v92;
                        v101 = v157;
                    } while (v101 < v88);
                    v90 = v90 + 1;
                    xmm14 = trunc128_256(v100);
                } while (v90 < *(int32_u *)v6);
                xmm10 = u128(0x9, 0x8);
                xmm14 = trunc128_256(v100);
            }
        } else {
            v158 = (int32_t)v12;
            do {
                sub_14497b560(*(uint64_u *)(v9 + (v158 << 3)), v89);
                v158 = v158 + 1;
            } while (v158 < *(int32_u *)v6);
        }
    continue_b94:
        v5 = v5 + 1;
        v4 = v4 + 96;
    } while (v5 < (int32_t)a1->f0x4c_32);
    return sub_14497b300(a1);
}

int8_t sub_14497b300(struct s_14497b300_0 *a1)
{
    uint128_t xmm6;
    uint128_t ymm6h;
    uint64_t r8;
    struct s_14497b300_32 *v1;
    int64_t v2, v44;
    uint64_t v3, v19, v21, v25, v26, v28, v31, v33, v34, v35;
    struct s_14497b300_33 *v4;
    uint32_t v5, v8, v9, v40, v41;
    uint32_t v6, v7, v17, v18, v20, v23, v24;
    void *v10, *v32;
    v256_t v11, v12, v27, v29, v30, v36, v37, v39, v42, v43;
    uint128_t v13, v14, v15, v16;
    struct s_14497b300_34 *v22;
    struct s_14497b300_36 *v38;
    uint8_t local_d8[96];

    v1 = (struct s_14497b300_32 *)a1->f0x1b8_64;
    if ((int32_t)a1->f0x134_32 >= 1) {
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = *(ptr_u *)((void *)a1 + v3 + 312);
            v5 = v4->f0xc_32;
            *(uint64_u *)(local_d8 + v3 + 96) = VCALL(&a1->f0x8_64, 8)(a1, *(uint64_u *)((void *)v1 + ((int64_t)(int32_t)v4->f0x4_32 << 3) + 112), v1->f0x10_32 * v5, v5, 0);
            v2 = v2 + 1;
        } while (v2 < (int32_t)a1->f0x134_32);
        ymm6h = __clobbered_ymm6h;
        r8 = __clobbered_r8;
    }
    v6 = v1->f0x18_32;
    v7 = v1->f0x1c_32;
    *(uint64_u *)&local_d8[40] = v6;
    if (__builtin_expect(!!(v6 < v7), 0)) {
        v8 = v1->f0x14_32;
        v10 = (void *)v1 + 32;
        v9 = a1->f0x158_32;
        v11 = concat256_128(ymm6h, xmm6);
        v12 = v_eq32x8(v11, v11);
        *(ptr_u *)&local_d8[48] = v1;
        *(v256_u *)&local_d8[64] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v13 = u128(0x8000000000000000, 0x8000000000000000);
        v14 = u128(0x8000000000000000, 0x8000000000000000);
        v15 = trunc128_256(v12);
        v16 = extract128_256(v12, 128);
        v17 = v7;
        do {
            if (v8 >= v9) goto continue_b19;
            *(uint64_u *)&local_d8[56] = *(uint64_u *)&local_d8[40] << 3;
            do {
                v18 = a1->f0x134_32;
                if (v18 >= 1) {
                    v19 = 0;
                    v20 = 0;
                    do {
                        v21 = v19 << 3;
                        v22 = *(ptr_u *)((void *)a1 + v21 + 312);
                        v23 = v22->f0x38_32;
                        if (v23 < 1) goto continue_b15;
                        v24 = v22->f0x34_32;
                        if (v24 < 1) goto continue_b15;
                        v25 = *(uint64_u *)(local_d8 + v21 + 96) + *(uint64_u *)&local_d8[56];
                        v26 = (uint32_t)(v24 + 3) & 0xfffffffc;
                        v27 = zext256_64((uint64_t)(uint32_t)v24 - 1);
                        v28 = (uint64_t)(v24 * v8) << 7;
                        v29 = concat256_128(v14, v13);
                        v30 = xor256(v_shuffle64x4(v27, v27, 0, 0, 0, 0), v29);
                        v31 = 0;
                        do {
                            v32 = v10 + ((int64_t)v20 << 3);
                            v33 = 0;
                            v34 = *(uint64_u *)(v25 + (v31 << 3)) + v28;
                            do {
                                v35 = v34 + 512;
                                v36 = v_add64x4(v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0), v256(0x180, 0x100, 0x80, 0x0));
                                v37 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v29), v30), concat256_128(v16, v15));
                                __unknown("unlifted vpmaskmovq mem=rw",   v32,   v33,   trunc128_256(v36),   trunc128_256(v37),   extract128_256(v36, 128),   extract128_256(v37, 128));
                                v33 = v33 + 4;
                                v34 = v35;
                            } while (v26 != v33);
                            v20 = v20 + v24;
                            v31 = v31 + 1;
                        } while (v31 != (uint64_t)v23);
                    continue_b15:
                        v19 = v19 + 1;
                    } while (v19 != (uint64_t)v18);
                    r8 = v23;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x1e0_64, 1))(a1, v10, r8, u128(0x80, 0x0))   == 0) {
                    v38 = *(ptr_u *)&local_d8[48];
                    v38->f0x18_32 = *(uint64_u *)&local_d8[40];
                    v38->f0x14_32 = v8;
                    return 0;
                }
                v39 = *(v256_u *)&local_d8[64];
                v40 = a1->f0x158_32;
                v41 = v8 + 1;
                v42 = concat256_128(__clobbered_ymm6h, v15);
                v43 = v_eq32x8(v42, v42);
                v8 = v41;
                v13 = trunc128_256(v39);
                v14 = extract128_256(v39, 128);
                v15 = trunc128_256(v43);
                v16 = extract128_256(v43, 128);
                r8 = __clobbered_r8;
            } while (v8 < v40);
            v17 = *(uint32_u *)(*(uint64_u *)&local_d8[48] + 28);
            v9 = v40;
            v13 = trunc128_256(v39);
            v14 = extract128_256(v39, 128);
            v15 = trunc128_256(v43);
            v16 = extract128_256(v43, 128);
            r8 = __clobbered_r8;
        continue_b19:
            v1 = *(ptr_u *)&local_d8[48];
            v44 = *(uint64_u *)&local_d8[40] + 1;
            v1->f0x14_32 = 0;
            *(uint64_u *)&local_d8[40] = v44;
            v8 = 0;
        } while (v44 < v17);
    }
    v1->f0x10_32 = v1->f0x10_32 + 1;
    sub_1400fddc0(a1);
    return 1;
}
