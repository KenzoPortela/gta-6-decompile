#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1455865b0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/task/ai_14013edf0.h"
#include "americas/src/sub_story/game/system/system_1401efa40.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ffef50.h"

void sub_1455865b0(void *a1, void *a2, void *a3, uint128_t a4)
{
    uint128_t ymm3h;
    struct s_1455865b0_32 *v1;
    uint16_t v2, v53, v56, v63;
    v256_t v3, v4, v6, v7, v8, v18, v19, v20, v23, v24, v25, v28, v33, v39, v40, v41, v42, v43, v44, v45,
        v48, v49, v50, v69, v96, v97, v100, v102, v103, v104, v119, v120, v132, v133, v135, v138, v139,
        v142, v149, v150, v152, v154, v155, v156, v157, v158, v160, v161, v162, v163, v164, v165, v166,
        v167, v169;
    uint64_t v5, v17, v26, v31, v34, v36, v38, v62, v78, v80, v85, v88, v89, v94, v117, v128, v134, v136,
        v143, v145, v147;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v21, v22, v27, v29, v30, v32, v35, v37, v46, v47,
        v51, v54, v55, v90, v91, v92, v93, v95, v98, v99, v106, v107, v118, v122, v123, v124, v125, v126,
        v127, v129, v130, v131, v137, v140, v141, v144, v146, v148, v151, v153, v159, v170, v171;
    struct s_1455865b0_34 *v52;
    float v57, v58, v67, v68;
    uint32_t v59, v61, v65, v66, v70, v71, v72, v73, v74, v75, v76, v77, v79, v81, v82, v83, v86, v87,
        v101, v105, v110, v111, v112, v113, v114;
    struct s_1455865b0_35 *v60;
    void *v64, *v116, *v121, *v168;
    uint8_t v84, v109;
    bool v108;
    struct s_1455865b0_36 *v115;
    uint8_t local_239;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint128_t local_228;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint8_t local_1f4[68];
    uint32_t local_1b0;
    uint8_t local_1ac[164];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(ptr_u *)&g_1491884f8;
    v2 = *(uint16_u *)(v1->f0x318_64 + 8);
    if (v2 != 0) {
        v3 = concat256_128(ymm3h, a4);
        v4 = v_eq32x8(v3, v3);
        v5 = (uint32_t)((uint64_t)v2 + 7) & 0xfffffff8;
        v6 = zext256_64((uint64_t)v2 - 1);
        v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
        *(v256_u *)&local_1ac[4] = v7;
        local_228 = u128(0x8000000000000000, 0x8000000000000000);
        v8 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
        v10 = v_eq32x4(trunc128_256(v7), trunc128_256(v7));
        *(v256_u *)&local_1ac[100] = v256(0x8, 0x8, 0x8, 0x8);
        v11 = u128(0x1, 0x0);
        v12 = u128(0x3, 0x2);
        v13 = 0;
        v14 = 0;
        v15 = u128(0x5, 0x4);
        v16 = u128(0x7, 0x6);
        v17 = 0;
        do {
            v18 = concat256_128(v12, v11);
            v19 = concat256_128(v16, v15);
            v20 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
            v21 = v_truncsats32to16x8(v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8));
            v22 = v_truncsats32to16x8(v20);
            v23 = concat256_128(v22, v21);
            v24 = v_shuffle64x4(v23, v23, 0, 2, 1, 3);
            v25 = xor256(v24, v4);
            v26 = v_truncsats32to16x4(trunc128_256(v25));
            v27 = ((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v26;
            v28 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v1,   v17,   trunc128_256(v28),   extract128_256(v28, 128),   &v29,   &v30);
            if (((uint8_t)v26 & 1) != 0) {
                *(uint8_t *)(a2 + v17) = 0;
            }
            v31 = v_truncsats32to16x4(v_sgt64x2(v11 ^ local_228, v9));
            if (((uint8_t)(v_truncsats32to16x4((((uint128_t)v31 << 64) | v31) ^ v10) >> 16) & 1) != 0) {
                *(uint8_t *)(a2 + v17 + 1) = 0;
            }
            v32 = v_truncsats32to16x8(v19);
            v33 = concat256_128(v32, v21);
            v34 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128) ^ v10);
            if (((uint8_t)v34 & 1) != 0) {
                *(uint8_t *)(a2 + v17 + 2) = 0;
            }
            if (((uint8_t)(v34 >> 16) & 1) != 0) {
                *(uint8_t *)(a2 + v17 + 3) = 0;
            }
            v35 = local_228;
            v36 = v_truncsats32to16x4(v_sgt64x2(v35 ^ v15, v35 ^ *(uint128_u *)&local_1ac[4]));
            if (((uint8_t)(v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v10) >> 32) & 1) != 0) {
                *(uint8_t *)(a2 + v17 + 4) = 0;
            }
            v37 = local_228;
            v38 = v_truncsats32to16x4(v_sgt64x2(v37 ^ v15, v37 ^ *(uint128_u *)&local_1ac[4]));
            if (((uint8_t)(v_truncsats32to16x4((((uint128_t)v38 << 64) | v38) ^ v10) >> 48) & 1) != 0) {
                *(uint8_t *)(a2 + v17 + 5) = 0;
            }
            v39 = concat256_128(v22, v32);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128) ^ v10) >> 32) & 1) != 0) {
                *(uint8_t *)(a2 + v17 + 6) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v10) >> 48) & 1) != 0) {
                *(uint8_t *)(a2 + v17 + 7) = 0;
            }
            v40 = *(v256_u *)&local_1ac[100];
            v17 = v17 + 8;
            v41 = concat256_128(v14, v13);
            v42 = v_sub32x8(v_add32x8(v_eq32x8(concat256_128(v29, v30), v256(0, 0, 0, 0)), v41), v4);
            v43 = v_add64x4(v40, v18);
            v44 = v_add64x4(v40, v19);
            v11 = trunc128_256(v43);
            v12 = extract128_256(v43, 128);
            v13 = trunc128_256(v42);
            v14 = extract128_256(v42, 128);
            v15 = trunc128_256(v44);
            v16 = extract128_256(v44, 128);
        } while (v5 != v17);
        v45 = v_select32x8(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v41, v42);
        v46 = v_add32x4(v_shuffle32x4(extract128_256(v45, 128), trunc128_256(v45), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v45, 128), trunc128_256(v45), 1, 3, 5, 7));
        v47 = v_add32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        if ((uint32_t)v_add32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)) != 0) {
            if (v1->f0x0_8 == 0) {
                v48 = v_eq32x8(*(v256_u *)((void *)v1 + 184), v256(0, 0, 0, 0));
                v49 = concat256_128(v_truncsats32to16x8(v48), v_truncsats32to16x8(v_eq32x8(*(v256_u *)((void *)v1 + 152), v256(0, 0, 0, 0))));
                v50 = xor256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), v_eq32x8(v48, v48));
                v51 = ((uint128_t)v_truncsats16to8x8(extract128_256(v50, 128)) << 64) | v_truncsats16to8x8(trunc128_256(v50));
                *(uint128_u *)a2 = v_shuffle32x4(v51, v51, 0, 2, 1, 3) & u128(0x101010101010101, 0x101010101010101);
                *(uint32_u *)a3 = v1->f0x8_32;
                return;
            }
            *(uint32_u *)a3 = 0;
            *(ptr_u *)&local_1f4[28] = a2;
            *(v256_u *)&local_1ac[36] = v8;
            *(v256_u *)&local_1ac[68] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            local_f8 = *(uint128_t *)a1;
            sub_14013edf0(v1, &local_f8, local_1ac, &local_1b0);
            v52 = *(ptr_u *)&g_1491884f8;
            v53 = v52->f0x52_16;
            *(uint32_u *)a3 = *(uint32_u *)(v52->f0x40_64 + ((uint64_t)(*(uint32_u *)local_1ac * v53 + local_1b0) << 2));
            ((void (*)(FD_ANYARGS))sub_14022ef60)(2,   &v54);
            ((void (*)(FD_ANYARGS))sub_14022ef60)(0,   &v55);
            v56 = v52->f0x50_16;
            v57 = 1.0f / v52->f0x10_f32;
            v58 = 1.0f / v52->f0x14_f32;
            local_108 = v_fsub32x4(*(uint128_t *)((void *)v52 + 48), *(uint128_u *)((void *)v52 + 32));
            sub_14013edf0(v52, &local_108, local_1f4, &local_1f8);
            *(uint64_u *)&local_1f4[20] = v5;
            *(ptr_u *)&local_1f4[12] = a3;
            if (v56 == 0) {
                *(uint64_u *)&local_1f4[4] = *(uint64_u *)&g_1491884f8;
                v59 = 0;
            } else {
                v60 = *(ptr_u *)&g_1491884f8;
                *(ptr_u *)&local_1f4[4] = v60;
                if (v53 == 0) {
                    v59 = 0;
                } else {
                    v61 = *(uint32_u *)&g_149188514;
                    v62 = *(uint32_u *)local_1f4;
                    v63 = v60->f0x52_16;
                    v64 = (void *)v60->f0x40_64;
                    local_20c = v56;
                    v65 = (uint32_t)v56 >> 1;
                    v66 = (uint32_t)v53 >> 1;
                    local_22c = (uint32_t)v53 & 0xfffffff8;
                    local_1fc = v61;
                    v67 = as_f32((uint32_t)v54) * 0.5f;
                    v68 = as_f32((uint32_t)v55) * 0.5f;
                    v69 = v_eq32x8(zext256_128(v55), zext256_128(v55));
                    v70 = f32_to_i64_trunc(v58 * v68);
                    v71 = f32_to_i64_trunc(v57 * v68);
                    v72 = v66 - v71;
                    v73 = v71 + v66;
                    *(uint64_u *)&local_1f4[52] = v70 + v65;
                    local_204 = v65 - v70;
                    local_210 = v72;
                    *(uint64_u *)&local_1f4[36] = v73;
                    v74 = f32_to_i64_trunc(v57 * v67);
                    v75 = v66 + v74;
                    v76 = v66 - v74;
                    local_234 = v76;
                    local_230 = v75;
                    v77 = f32_to_i64_trunc(v58 * v67);
                    v78 = local_1f8;
                    local_200 = v65 + v77;
                    v79 = *(uint32_u *)&g_149188518;
                    local_208 = v65 - v77;
                    *(v256_u *)&local_1ac[132] = v_shuffle32x8(zext256_32(v76), zext256_32(v76), 0, 0, 0, 0, 0, 0, 0, 0);
                    *(uint64_u *)&local_1f4[44] = v78;
                    local_238 = v79;
                    v80 = 0;
                    v81 = v56;
                    v59 = 0;
                    do {
                        v82 = ((uint32_t)*(uint64_u *)&local_1f4[44] + (uint32_t)v80) % v81;
                        v83 = local_204;
                        *(uint64_u *)&local_1f4[60] = v80;
                        v84 = (uint32_t)v80 <= *(uint32_u *)&local_1f4[52];
                        local_239 = ((uint32_t)v80 <= local_200) & ((uint32_t)v80 >= local_208);
                        if ((((uint32_t)v80 >= v83) & v84) == 0) {
                            v85 = 0;
                            do {
                                v86 = *(uint32_u *)(v64 + ((uint64_t)((uint32_t)(v62 + v85) % v53 * v63 + v82) << 2)) & local_238;
                                v87 = (uint32_t)v85 + 1;
                                v59 = v59 | (v86 == 0 ? v86 : ((uint32_t)v85 < local_234 ? 0 : ((uint32_t)v85 > local_230 ? 0 : (local_239 != 0 ? v86 : 0))));
                                v85 = v87;
                            } while (v53 != v87);
                        } else {
                            if (v53 < 8) {
                                v88 = 0;
                            } else {
                                v89 = 0;
                                v90 = u128(0x300000002, 0x100000000);
                                v91 = u128(0x700000006, 0x500000004);
                                v92 = v59;
                                v93 = 0;
                                do {
                                    v94 = v62 + v89;
                                    v95 = insert128(insert128(insert128((uint128_t)*(uint32_u *)(v64 + ((uint64_t)((uint32_t)(v94 + 4) % v53 * v63 + v82) << 2)), *(uint32_u *)(v64 + ((uint64_t)((uint32_t)(v94 + 5) % v53 * v63 + v82) << 2)), 32, 32), *(uint32_u *)(v64 + ((uint64_t)((uint32_t)(v94 + 6) % v53 * v63 + v82) << 2)), 64, 32), *(uint32_u *)(v64 + ((uint64_t)((uint32_t)(v94 + 7) % v53 * v63 + v82) << 2)), 96, 32);
                                    v96 = concat256_128(v95, insert128(insert128(insert128((uint128_t)*(uint32_u *)(v64 + ((uint64_t)((uint32_t)v94 % v53 * v63 + v82) << 2)), *(uint32_u *)(v64 + ((uint64_t)((uint32_t)(v94 + 1) % v53 * v63 + v82) << 2)), 32, 32), *(uint32_u *)(v64 + ((uint64_t)((uint32_t)(v94 + 2) % v53 * v63 + v82) << 2)), 64, 32), *(uint32_u *)(v64 + ((uint64_t)((uint32_t)(v94 + 3) % v53 * v63 + v82) << 2)), 96, 32));
                                    v97 = and256(v96, v_shuffle32x8(zext256_32(v79), zext256_32(v79), 0, 0, 0, 0, 0, 0, 0, 0));
                                    if (local_239 != 0) {
                                        v98 = trunc128_256(v97);
                                        v99 = extract128_256(v97, 128);
                                    } else {
                                        v98 = 0;
                                        v99 = 0;
                                    }
                                    v100 = concat256_128(v91, v90);
                                    v101 = (uint32_t)v89 + 8;
                                    v102 = and256(v96, v_shuffle32x8(zext256_32(v61), zext256_32(v61), 0, 0, 0, 0, 0, 0, 0, 0));
                                    v103 = v_add32x8(v100, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                                    v104 = or256(and256(not256(or256(v_eq32x8(v97, v256(0, 0, 0, 0)), or256(xor256(v_eq32x8(v100, v_umin32x8(v100, v_shuffle32x8(zext256_32(v75), zext256_32(v75), 0, 0, 0, 0, 0, 0, 0, 0))), v69), xor256(v_eq32x8(v100, v_umax32x8(v100, *(v256_u *)&local_1ac[132])), v69)))), concat256_128(v99, v98)), or256(concat256_128(v93, v92), and256(not256(v_eq32x8(v102, v256(0, 0, 0, 0))), and256(v102, and256(v_eq32x8(v100, v_umax32x8(v100, v_shuffle32x8(zext256_32(v72), zext256_32(v72), 0, 0, 0, 0, 0, 0, 0, 0))), v_eq32x8(v100, v_umin32x8(v100, v_shuffle32x8(zext256_32(v73), zext256_32(v73), 0, 0, 0, 0, 0, 0, 0, 0))))))));
                                    v89 = v101;
                                    v90 = trunc128_256(v103);
                                    v91 = extract128_256(v103, 128);
                                    v92 = trunc128_256(v104);
                                    v93 = extract128_256(v104, 128);
                                } while (local_22c != v101);
                                v105 = local_22c;
                                v81 = local_20c;
                                v106 = trunc128_256(v104) | extract128_256(v104, 128);
                                v107 = v106 | v_shuffle32x4(v106, v106, 2, 3, 2, 3);
                                v54 = v_shuffle32x4(v107, v107, 1, 1, 1, 1);
                                v59 = (uint32_t)v107 | (uint32_t)v54;
                                if (v105 == v53) goto continue_b38;
                                v88 = v105;
                            }
                            v59 = v59;
                            do {
                                v108 = (uint32_t)v88 < local_234;
                                v109 = (uint32_t)v88 > local_230;
                                v110 = *(uint32_u *)(v64 + ((uint64_t)((uint32_t)(v62 + v88) % v53 * v63 + v82) << 2));
                                v111 = local_1fc & v110;
                                if (v111 != 0) {
                                    v59 = v59 | ((uint32_t)v88 < local_210 ? 0 : ((uint32_t)v88 > *(uint32_u *)&local_1f4[36] ? 0 : v111));
                                }
                                v112 = v110 & local_238;
                                v113 = (uint32_t)v88 + 1;
                                v59 = (v112 == 0 ? v112 : ((v108 | v109) != 0 ? 0 : (local_239 != 0 ? v112 : 0))) | v59;
                                v88 = v113;
                            } while (v53 != v113);
                        }
                    continue_b38:
                        v114 = (uint32_t)*(uint64_u *)&local_1f4[60] + 1;
                        v80 = v114;
                    } while (v114 != v81);
                }
            }
            v115 = *(ptr_u *)&local_1f4[4];
            v116 = *(ptr_u *)&local_1f4[28];
            v117 = *(uint64_u *)&local_1f4[20];
            v118 = v_eq32x4(v54, v54);
            v119 = zext256_32(v59);
            v120 = v_shuffle32x8(v119, v119, 0, 0, 0, 0, 0, 0, 0, 0);
            v121 = (void *)v115 + 152;
            v122 = trunc128_256(*(v256_u *)&local_1ac[4]) ^ local_228;
            v123 = u128(0x1, 0x0);
            v124 = u128(0x300000002, 0x100000000);
            v125 = u128(0x700000006, 0x500000004);
            v126 = 0;
            v127 = 0;
            v128 = 0;
            v129 = u128(0x3, 0x2);
            v130 = u128(0x5, 0x4);
            v131 = u128(0x7, 0x6);
            do {
                v132 = concat256_128(v125, v124);
                v133 = and256(v_shlv32x8(v256(0x100000001, 0x100000001, 0x100000001, 0x100000001), v132), v120);
                v134 = v_truncsats32to16x4(v_sgt64x2(v123 ^ local_228, v122));
                if (((uint8_t)v_truncsats32to16x4((((uint128_t)v134 << 64) | v134) ^ v118) & 1) != 0) {
                    *(uint8_t *)(v116 + v128) = (uint8_t)~(uint32_t)v_eq32x4(trunc128_256(v133), 0) & 1;
                }
                v135 = *(v256_u *)&local_1ac[68];
                v136 = v_truncsats32to16x4(v_sgt64x2(v123 ^ local_228, v122));
                if (((uint8_t)(v_truncsats32to16x4((((uint128_t)v136 << 64) | v136) ^ v118) >> 16) & 1) != 0) {
                    v137 = v_eq32x4(trunc128_256(v133), 0);
                    *(uint8_t *)(v116 + v128 + 1) = (uint8_t)((v_shuffle16x8(v137, v137, 2, 2, 2, 2, 4, 5, 6, 7) ^ v118) >> 16) & 1;
                }
                v138 = concat256_128(v129, v123);
                v139 = v_sgt64x4(xor256(v135, v138), *(v256_u *)&local_1ac[36]);
                v140 = v_truncsats32to16x8(v139);
                v141 = v_truncsats32to16x8(v120);
                v142 = concat256_128(v141, v140);
                v143 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v142, v142, 0, 2, 1, 3), 128) ^ v118);
                if (((uint8_t)v143 & 1) != 0) {
                    *(uint8_t *)(v116 + v128 + 2) = (uint8_t)((v_eq32x4(v_shuffle32x4(trunc128_256(v133), trunc128_256(v133), 2, 2, 2, 2), 0) ^ v118) >> 32) & 1;
                }
                if (((uint8_t)(v143 >> 16) & 1) != 0) {
                    v144 = v_eq32x4(trunc128_256(v133), 0);
                    *(uint8_t *)(v116 + v128 + 3) = (uint8_t)((v_shuffle8x16(v144, v144, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1) ^ v118) >> 48) & 1;
                }
                v145 = v_truncsats32to16x4(v_sgt64x2(v130 ^ local_228, v122));
                if (((uint8_t)(v_truncsats32to16x4((((uint128_t)v145 << 64) | v145) ^ v118) >> 32) & 1) != 0) {
                    v146 = extract64_256(v133, 128);
                    *(uint8_t *)(v116 + v128 + 4) = (uint8_t)((v_eq32x4(v_shuffle64x2(v146, v146, 0, 0), 0) ^ v118) >> 64) & 1;
                }
                v147 = v_truncsats32to16x4(v_sgt64x2(v130 ^ local_228, v122));
                if (((uint8_t)(v_truncsats32to16x4((((uint128_t)v147 << 64) | v147) ^ v118) >> 48) & 1) != 0) {
                    v148 = v_eq32x4(extract128_256(v133, 128), 0);
                    *(uint8_t *)(v116 + v128 + 5) = (uint8_t)((v_shuffle8x16(v148, v148, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9) ^ v118) >> 80) & 1;
                }
                v149 = concat256_128(v131, v130);
                v150 = v_sgt64x4(xor256(v149, *(v256_u *)&local_1ac[68]), *(v256_u *)&local_1ac[36]);
                v151 = v_truncsats32to16x8(v150);
                v152 = concat256_128(v151, v141);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v152, v152, 0, 2, 1, 3), 128) ^ v118) >> 32) & 1) != 0) {
                    *(uint8_t *)(v116 + v128 + 6) = (uint8_t)((v_eq32x4(v_shuffle32x4(extract128_256(v133, 128), extract128_256(v133, 128), 2, 2, 2, 2), 0) ^ v118) >> 96) & 1;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v150, v150, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v118) >> 48) & 1) != 0) {
                    v153 = v_eq32x4(extract128_256(v133, 128), 0);
                    *(uint8_t *)(v116 + v128 + 7) = (uint8_t)((v_shuffle16x8(v153, v153, 0, 1, 2, 3, 6, 6, 6, 6) ^ v118) >> 112) & 1;
                }
                v154 = concat256_128(v151, v140);
                v155 = v_shuffle64x4(v154, v154, 0, 2, 1, 3);
                v156 = v_eq32x8(v139, v139);
                v157 = v_add32x8(v132, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v158 = xor256(v156, v155);
                v159 = ((uint128_t)v_truncsats32to16x4(extract128_256(v158, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v158));
                v160 = v_eq32x8(v133, *(v256_u *)&g_145f437e0);
                v161 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v159, v159, 0, 2, 1, 3)), 31);
                v162 = and256(not256(v160), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                __unknown("unlifted vpmaskmovd mem=rw",   v121,   v128,   trunc128_256(v161),   trunc128_256(v162),   extract128_256(v161, 128),   extract128_256(v162, 128));
                v163 = concat256_128(v127, v126);
                v128 = v128 + 8;
                v164 = v_sub32x8(v_add32x8(v163, v160), v156);
                v165 = *(v256_u *)&local_1ac[100];
                v166 = v_add64x4(v165, v138);
                v167 = v_add64x4(v165, v149);
                v123 = trunc128_256(v166);
                v124 = trunc128_256(v157);
                v125 = extract128_256(v157, 128);
                v126 = trunc128_256(v164);
                v127 = extract128_256(v164, 128);
                v129 = extract128_256(v166, 128);
                v130 = trunc128_256(v167);
                v131 = extract128_256(v167, 128);
            } while (v117 != v128);
            v168 = *(ptr_u *)&local_1f4[12];
            v169 = v_select32x8(v_shuffle64x4(v155, v155, 0, 2, 1, 3), v163, v164);
            v170 = v_add32x4(v_shuffle32x4(extract128_256(v169, 128), trunc128_256(v169), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v169, 128), trunc128_256(v169), 1, 3, 5, 7));
            v171 = v_add32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
            v115->f0x4_32 = v_add32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
            v115->f0x8_32 = *(uint32_u *)v168;
            return;
        }
    }
    *(uint32_u *)a3 = 0;
    v1->f0x4_64 = 0;
    return;
}
