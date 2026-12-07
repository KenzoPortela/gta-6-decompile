#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14529ac80.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/frontend/frontend_14047b1b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047b2c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047b740.h"
#include "americas/src/sub_story/game/network/network_1408aedb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14529ac80(struct s_14529ac80_0 *a1)
{
    uint128_t xmm8;
    uint64_t v1, v6, v11, v15, v24, v25, v45, v46, v60, v61, v62, v63, v66, v68, v75, v78, v80, v82, v88,
        v91, v93, v94, v95, v99, v105, v113, v116, v117, v141, v142, v143, v162, v167, v168;
    uint32_t v2, v4, v5, v8, v9, v10, v12, v13, v14, v26, v29, v30, v31, v33, v34, v37, v39, v40, v42,
        v43, v44, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v67, v69, v72, v79, v81,
        v87, v96, v97, v98, v102, v103, v108, v109, v110, v112, v114, v118, v120, v121, v122, v124, v125,
        v128, v130, v132, v133, v134, v135, v136, v138, v139, v140, v146, v148, v149, v150, v154, v156,
        v157, v159, v160, v163, v164, v166;
    float v3, v7, v74, v77;
    struct s_14529ac80_32 *v16;
    struct s_14529ac80_33 *v17;
    struct s_14529ac80_34 *v18;
    int32_t v19, v20, v23, v106, v107;
    uint128_t v21, v27, v36, v104, v127, v153;
    uint8_t v22, v28, v119;
    void *v32, *v35, *v38, *v65, *v70, *v71, *v76, *v83, *v84, *v85, *v86, *v89, *v123, *v126, *v129,
        *v131, *v137, *v144, *v145, *v147, *v152, *v155, *v158, *v161, *v165, *v169, *v170, *v171, *v172,
        *v173, *v174, *v175, *v176, *v177, *v178, *v179, *v180, *v181, *v182, *v183, *v184;
    bool v41, v111, v115;
    uint16_t v47, v92, v151;
    struct s_14529ac80_35 *v64;
    struct s_14529ac80_36 *v73;
    struct s_14529ac80_37 *v90;
    struct s_14529ac80_38 *v100;
    struct s_14529ac80_39 *v101;
    uint8_t local_108[48];
    uint8_t local_d8[96];

    *(uint128_t *)local_108 = 0;
    sub_14047b740(local_108, 512);
    *(uint64_u *)local_d8 = 256;
    v1 = sub_144f97130(6168);
    *(uint64_u *)&local_d8[8] = v1;
    v2 = *(uint32_u *)&g_1476d5b30;
    v3 = *(float_u *)&g_1476d5af4;
    v4 = v2 - 1;
    v5 = f32_to_i64_trunc(f32_round_floor((a1->f0x0_f32 - *(float_u *)&g_1476d5af0) / *(float_u *)&g_1476d5b10));
    v6 = sub_144db6ef0(v5 < v4 ? v5 : v4);
    v7 = a1->f0x4_f32;
    v8 = *(uint32_u *)&g_1476d5b34;
    *(ptr_u *)&local_d8[24] = a1;
    v9 = v8 - 1;
    v10 = f32_to_i64_trunc(f32_round_floor((v7 - v3) / *(float_u *)&g_1476d5b14));
    v11 = sub_144db6ef0(v10 < v9 ? v10 : v9);
    v12 = (uint16_t)v6;
    if (v2 > v12) {
        v13 = (uint16_t)v11;
        if (v8 > v13) {
            v14 = *(uint32_u *)(*(uint64_u *)&g_1476d5b48 + ((uint64_t)(v2 * v13 + v12) << 2));
            if ((~v14 & 0x3fffff) != 0) {
                v15 = sub_144da24a0(&g_148002788, v14);
                if (v15 != 0) {
                    v16 = *(ptr_u *)v15;
                    if (v16 != NULL) {
                        v17 = (struct s_14529ac80_33 *)v16->f0x10_64;
                        if (v17 != NULL) {
                            v18 = *(ptr_u *)&local_d8[24];
                            v19 = v17->f0x0_32;
                            v20 = v17->f0x4_32;
                            v21 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_fsub32x4((uint128_t)v18->f0x0_64, (uint128_t)v17->f0x10_64), (uint128_t)v17->f0x40_64)));
                            v22 = movemask64x2(v_sext32to64x2((uint64_t)v21));
                            v23 = (v22 & 1) != 0 ? 0 : ((int32_t)v21 < v19 ? (uint32_t)v21 : (uint32_t)v19);
                            v24 = sub_144db6ef0((v22 & 2) != 0 ? 0 : ((int32_t)(uint32_t)(v21 >> 32) < v20 ? (uint32_t)(v21 >> 32) : (uint32_t)v20));
                            v25 = sub_144db6ef0((uint32_t)v23);
                            v18->f0x18_16 = v6;
                            v18->f0x1a_16 = v11;
                            *(uint32_u *)&local_108[16] = v24;
                            v18->f0x1c_16 = v25;
                            v18->f0x1e_16 = v24;
                            v26 = ((uint32_t)(uint16_t)v11 << 16) | (uint16_t)v6;
                            v27 = insert128((uint128_t)(uint32_t)v25, (uint16_t)v24, 16, 16);
                            sub_14047b1b0(local_d8, 0.0f, v26 + ((uint64_t)(uint32_t)v27 << 32));
                            v28 = (uint8_t)v6 & 0x7f;
                            v29 = v26 >> 7;
                            for (;;) {
                                v30 = *(uint32_u *)local_108;
                                if (v30 == 0) {
                                    v31 = 0;
                                    goto continue_b133;
                                }
                                v32 = *(ptr_u *)&local_108[8];
                                v33 = v30 - 1;
                                v34 = v29 & v33;
                                for (;;) {
                                    v35 = v32 + (uint64_t)v34 * 720;
                                    v36 = *(uint128_t *)v35;
                                    v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16((uint128_t)v28, (uint128_t)v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v37 != 0) {
                                        v38 = v35 + 16;
                                        v39 = (uint16_t)v37;
                                        do {
                                            v40 = ctz32(v39);
                                            v41 = (~v_sext16to64x2((uint32_t)v_eq16x8((uint128_t)*(uint32_u *)(v38 + (uint64_t)v40 * 44 + 4), v27)) & v_eq32x4(xmm8, xmm8) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
                                            if (!v41) goto continue_14529b0c5;
                                            v42 = v30 << 4;
                                            v43 = v40 | (v34 << 4);
                                            if (v43 == v42) {
                                                v44 = v42;
                                                v45 = v44 >> 4;
                                                v46 = v44 & 0xf;
                                                v47 = *(uint32_u *)&local_108[16];
                                                goto break_b66;
                                            }
                                            v48 = v43;
                                            do {
                                                if (sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v48 >> 4) * 720 + (v48 & 0xf)))) goto continue_14529b8c0;
                                                v49 = v48;
                                                v45 = v49 >> 4;
                                                v46 = v49 & 0xf;
                                                v47 = *(uint32_u *)&local_108[16];
                                                goto break_b66;
                                            continue_14529b8c0:
                                                v50 = v48 + 1;
                                                v48 = v50;
                                            } while (v42 != v48);
                                            v51 = v42;
                                            v45 = v51 >> 4;
                                            v46 = v51 & 0xf;
                                            v47 = *(uint32_u *)&local_108[16];
                                            goto break_b66;
                                        continue_14529b0c5:
                                            v52 = (v39 - 1) & v39;
                                            v39 = v52;
                                        } while (v39 != 0);
                                    }
                                    v53 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                                    if (v53 != 0) break;
                                    v34 = (v34 + 1) & v33;
                                }
                                v54 = *(uint32_u *)&local_108[4];
                                if (v54 == v30 * 1392 / 100) {
                                    v31 = v54;
                                    goto continue_b133;
                                }
                                v55 = ctz32(v53);
                                *(uint8_t *)(v35 + v55) = v28;
                                *(uint32_u *)&local_108[4] = *(uint32_u *)&local_108[4] + 1;
                                v56 = (v34 << 4) | v55;
                                v32 = *(ptr_u *)&local_108[8];
                                v57 = *(uint32_u *)local_108 << 4;
                                if (v56 == v57) {
                                    v58 = v56;
                                } else {
                                    v58 = v56;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v58 >> 4) * 720 + (v58 & 0xf)))) break;
                                        v59 = v58 + 1;
                                        if (v57 == v59) {
                                            v58 = v57;
                                            break;
                                        }
                                        v58 = v59;
                                    }
                                }
                                v46 = v58 & 0xf;
                                v45 = v58 >> 4;
                                v60 = v46 * 44 + (v45 * 720 + (uint64_t)v32);
                                *(uint32_u *)(v60 + 16) = v26;
                                *(uint32_u *)(v60 + 20) = v27;
                                *(uint64_u *)(v60 + 48) = 0;
                                *(uint32_u *)(v60 + 56) = 0;
                                v47 = *(uint32_u *)&local_108[16];
                                break;
                            continue_b133:
                                sub_14047b740(local_108, v31 << 1);
                            }
                        break_b66:
                            v61 = v46 * 44 + (v45 * 720 + (uint64_t)v32);
                            *(uint16_u *)(v61 + 40) = v6;
                            *(uint16_u *)(v61 + 42) = v11;
                            *(uint16_u *)(v61 + 44) = v25;
                            *(uint16_u *)(v61 + 46) = v47;
                            v62 = *(uint32_u *)&local_d8[4];
                            *(ptr_u *)&local_108[16] = local_d8;
                            *(ptr_u *)&local_108[40] = local_d8;
                            *(ptr_u *)&local_108[24] = local_d8;
                            *(ptr_u *)&local_108[32] = local_d8;
                            do {
                                if ((uint32_t)v62 == 0) {
                                    v63 = *(uint64_u *)&local_108[40];
                                } else {
                                    v64 = *(ptr_u *)&local_d8[8];
                                    v65 = (void *)v64 + (uint64_t)(uint32_t)v62 * 24;
                                    v66 = v64->f0x1c_64;
                                    v67 = v64->f0x18_32;
                                    v68 = v64->f0x28_64;
                                    v69 = *(uint32_u *)v65;
                                    *(uint64_u *)&local_108[32] = v66;
                                    v63 = v66 >> 32;
                                    *(uint64_u *)&local_108[24] = (uint32_t)v66 >> 16;
                                    *(uint64_u *)&local_108[16] = v66 >> 48;
                                    v64->f0x18_32 = v69;
                                    v70 = v65 + 4;
                                    v64->f0x1c_64 = *(uint64_u *)v70;
                                    v71 = v65 + 16;
                                    v64->f0x28_64 = *(uint64_u *)v71;
                                    *(uint32_u *)v65 = v67;
                                    *(uint16_u *)v70 = v66;
                                    *(uint16_u *)(v65 + 6) = (uint16_t)(v66 >> 16);
                                    *(uint16_u *)(v65 + 8) = (uint16_t)(v66 >> 32);
                                    *(uint16_u *)(v65 + 10) = (uint16_t)(v66 >> 48);
                                    *(uint64_u *)v71 = v68;
                                    *(ptr_u *)v64->f0x28_64 = (void *)v64 + 24;
                                    *(ptr_u *)*(uint64_u *)v71 = v65;
                                    v72 = v62 - 1;
                                    *(uint32_u *)&local_d8[4] = v72;
                                    if ((uint32_t)v62 >= 3) {
                                        v73 = *(ptr_u *)&local_d8[8];
                                        v74 = v73->f0x18_f32;
                                        v75 = v73->f0x1c_64;
                                        v76 = (void *)v73->f0x28_64;
                                        v77 = v73->f0x30_f32;
                                        v78 = (uint32_t)(v74 > v77) + 1;
                                        if (v72 >= 3) {
                                            if (*(float_u *)((void *)v73 + v78 * 24) > v73->f0x48_f32) {
                                                v78 = 3;
                                                goto L_b72;
                                            }
                                        }
                                        if (!(v74 > v77)) goto L_b83;
                                    L_b72:
                                        v79 = 1;
                                        for (;;) {
                                            v80 = (uint32_t)v78;
                                            v81 = (uint32_t)v78 << 1;
                                            v82 = (v80 << 3) + (v80 << 4);
                                            v83 = (void *)v73 + (uint64_t)v79 * 24;
                                            v84 = (void *)v73 + v82;
                                            *(uint32_u *)v83 = *(uint32_u *)v84;
                                            *(uint64_u *)(v83 + 4) = *(uint64_u *)(v84 + 4);
                                            v85 = *(ptr_u *)(v84 + 16);
                                            *(ptr_u *)(v83 + 16) = v85;
                                            *(ptr_u *)v85 = v83;
                                            v73 = *(ptr_u *)&local_d8[8];
                                            v86 = (void *)v73 + v82;
                                            *(float_u *)v86 = v74;
                                            if (v81 > v72 || !(v74 > *(float_u *)((void *)v73 + (uint64_t)v81 * 24))) {
                                                v87 = v80;
                                            } else {
                                                v87 = v81;
                                            }
                                            if (v81 < v72) {
                                                v88 = (uint32_t)((v80 << 1) + 1);
                                                if (*(float_u *)((void *)v73 + (uint64_t)v87 * 24) > *(float_u *)((void *)v73 + v88 * 24)) {
                                                    v87 = v88;
                                                }
                                            }
                                            if (v87 == (uint32_t)v78) break;
                                            v78 = v87;
                                            v79 = v80;
                                        }
                                        if ((uint32_t)v78 != 1) {
                                            v89 = (void *)v73 + v80 * 24;
                                            *(uint16_u *)(v89 + 4) = v75;
                                            *(uint16_u *)(v89 + 6) = (uint16_t)(v75 >> 16);
                                            *(uint16_u *)(v89 + 8) = (uint16_t)(v75 >> 32);
                                            *(uint16_u *)(v89 + 10) = (uint16_t)(v75 >> 48);
                                            *(ptr_u *)(v89 + 16) = v76;
                                            *(ptr_u *)v76 = v86;
                                        }
                                    }
                                }
                            L_b83:
                                v90 = *(ptr_u *)&local_d8[24];
                                v91 = *(uint16_u *)&local_108[16];
                                v92 = *(uint16_u *)&local_108[32];
                                v93 = (uint16_t)v63;
                                *(uint64_u *)&local_108[40] = v63;
                                *(uint64_u *)&local_d8[80] = v93;
                                *(uint64_u *)&local_d8[88] = v91;
                                v94 = v90->f0x30_64;
                                v95 = v92 + (uint64_t)((uint32_t)*(uint64_u *)&local_108[24] << 16);
                                *(uint64_u *)&local_d8[32] = v95;
                                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v90->f0x20_64))((v93 << 32) | (v91 << 48) | v95, v94, v90, v95)   == 0) {
                                    v1 = *(uint64_u *)&local_d8[8];
                                    goto L_b5;
                                }
                                v96 = *(uint32_u *)&g_1476d5b30;
                                if (v96 <= v92) goto continue_b124;
                                v97 = *(uint16_u *)&local_108[24];
                                if (*(uint32_u *)&g_1476d5b34 <= v97) goto continue_b124;
                                v98 = *(uint32_u *)(*(uint64_u *)&g_1476d5b48 + ((uint64_t)(v96 * v97 + v92) << 2));
                                if ((~v98 & 0x3fffff) == 0) goto continue_b124;
                                v99 = sub_144da24a0(&g_148002788, v98);
                                if (v99 == 0) goto continue_b124;
                                v100 = *(ptr_u *)v99;
                                if (v100 == NULL) goto continue_b124;
                                v101 = (struct s_14529ac80_39 *)v100->f0x10_64;
                                if (v101 == NULL) goto continue_b124;
                                v102 = *(uint64_u *)&local_108[32];
                                v103 = *(uint64_u *)&local_d8[32];
                                *(ptr_u *)&local_d8[72] = v101;
                                *(uint64_u *)&local_d8[32] = v103 >> 7;
                                *(uint32_u *)&local_d8[48] = v102 - 1;
                                v104 = (uint8_t)v102 & 0x7f;
                                *(uint32_u *)&local_d8[44] = (uint32_t)*(uint64_u *)&local_108[24] - 1;
                                v105 = 0;
                                do {
                                    v106 = *(uint32_u *)(g_146206944 + v105) + *(uint32_u *)&local_d8[88];
                                    v107 = *(uint32_u *)(g_146206940 + v105) + *(uint32_u *)&local_d8[80];
                                    v108 = v101->f0x0_32;
                                    if (v107 < 0) {
                                        v109 = (uint32_t)(uint16_t)sub_144db6ef0(v108) - 1;
                                        v110 = *(uint32_u *)&local_d8[48];
                                    } else {
                                        v111 = v107 >= (int32_t)(v108 - 1);
                                        v109 = v111 ? 0 : v107;
                                        v110 = v111 + *(uint32_u *)&local_108[32];
                                    }
                                    v112 = v101->f0x4_32;
                                    if (v106 < 0) {
                                        v113 = (uint32_t)(uint16_t)sub_144db6ef0(v112) - 1;
                                        v114 = *(uint32_u *)&local_d8[44];
                                    } else {
                                        v115 = v106 >= (int32_t)(v112 - 1);
                                        v113 = (uint32_t)(v115 ? 0 : v106);
                                        v114 = v115 + *(uint32_u *)&local_108[24];
                                    }
                                    v116 = sub_144db6ef0(v113);
                                    v117 = sub_144db6ef0(v109);
                                    *(uint32_u *)&local_d8[52] = v110;
                                    v118 = (v114 << 16) | (uint16_t)v110;
                                    v119 = (uint8_t)v110 & 0x7f;
                                    v120 = v118 >> 7;
                                    for (;;) {
                                        v121 = *(uint32_u *)local_108;
                                        if (v121 == 0) {
                                            v122 = 0;
                                        } else {
                                            v123 = *(ptr_u *)&local_108[8];
                                            v124 = v121 - 1;
                                            v125 = v124 & v120;
                                            for (;;) {
                                                v126 = v123 + (uint64_t)v125 * 720;
                                                v127 = *(uint128_t *)v126;
                                                v128 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v119, (uint128_t)v119, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v127));
                                                if (v128 != 0) {
                                                    v129 = v126 + 16;
                                                    v130 = (uint16_t)v128;
                                                    do {
                                                        v131 = v129 + (uint64_t)ctz32(v130) * 44;
                                                        if (*(uint16_u *)(v131 + 4) == (uint16_t)v117 && *(uint16_u *)(v131 + 6) == (uint16_t)v116) goto break_b121;
                                                        v132 = (v130 - 1) & v130;
                                                        v130 = v132;
                                                    } while (v130 != 0);
                                                }
                                                v133 = movemask8x16(v_select8x16(v127, v_neg8x16(v127), v127) & v_ne8x16(v127, 0));
                                                if (v133 != 0) break;
                                                v125 = (v125 + 1) & v124;
                                            }
                                            v134 = *(uint32_u *)&local_108[4];
                                            if (v134 == v121 * 1392 / 100) {
                                                v122 = v134;
                                                goto continue_b130;
                                            }
                                            v135 = ctz32(v133);
                                            *(uint8_t *)(v126 + v135) = v119;
                                            *(uint32_u *)&local_108[4] = *(uint32_u *)&local_108[4] + 1;
                                            v136 = (v125 << 4) | v135;
                                            v137 = *(ptr_u *)&local_108[8];
                                            v138 = *(uint32_u *)local_108 << 4;
                                            if (v136 == v138) {
                                                v139 = v136;
                                            } else {
                                                v139 = v136;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v137 + (uint64_t)(v139 >> 4) * 720 + (v139 & 0xf)))) break;
                                                    v140 = v139 + 1;
                                                    if (v138 == v140) {
                                                        v139 = v138;
                                                        break;
                                                    }
                                                    v139 = v140;
                                                }
                                            }
                                            v141 = (uint64_t)(uint16_t)v116 << 48;
                                            *(uint64_u *)&local_d8[56] = v118;
                                            v142 = (uint64_t)(uint16_t)v117 << 32;
                                            *(uint64_u *)&local_d8[64] = v142;
                                            v143 = (uint64_t)(v139 & 0xf) * 44 + ((uint64_t)v137 + (uint64_t)(v139 >> 4) * 720);
                                            *(uint64_u *)(v143 + 16) = (v142 + v141) | v118;
                                            v144 = (void *)(v143 + 48);
                                            *(uint64_u *)v144 = 0;
                                            v145 = (void *)(v143 + 56);
                                            *(uint32_u *)v145 = 0;
                                            v146 = *(uint32_u *)local_108;
                                            if (v146 == 0) {
                                                v1 = *(uint64_u *)&local_d8[8];
                                                goto L_b5;
                                            }
                                            v147 = *(ptr_u *)&local_108[8];
                                            v148 = v146 - 1;
                                            v149 = *(uint64_u *)&local_d8[32];
                                            for (;;) {
                                                v150 = v149 & v148;
                                                v151 = *(uint64_u *)&local_108[40];
                                                v152 = v147 + (uint64_t)v150 * 720;
                                                v153 = *(uint128_t *)v152;
                                                v154 = movemask8x16(v_eq8x16(v153, v_shuffle8x16(v104, v104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v154 != 0) {
                                                    v155 = v152 + 16;
                                                    v156 = (uint16_t)v154;
                                                    do {
                                                        v157 = ctz32(v156);
                                                        v158 = v155 + (uint64_t)v157 * 44;
                                                        if (*(uint16_u *)(v158 + 4) != v151 || *(uint16_u *)(v158 + 6) != (uint16_t)*(uint64_u *)&local_108[16]) goto continue_14529b724;
                                                        v159 = (v150 << 4) | v157;
                                                        if (v159 == -1) {
                                                            v1 = *(uint64_u *)&local_d8[8];
                                                            goto L_b5;
                                                        }
                                                        *(uint16_u *)(v143 + 32) = *(uint64_u *)&local_108[32];
                                                        *(uint16_u *)(v143 + 34) = *(uint64_u *)&local_108[24];
                                                        *(uint16_u *)(v143 + 36) = *(uint64_u *)&local_108[40];
                                                        *(uint16_u *)(v143 + 38) = *(uint64_u *)&local_108[16];
                                                        v160 = *(uint32_u *)&local_d8[52];
                                                        *(uint16_u *)(v143 + 40) = v160;
                                                        *(uint16_u *)(v143 + 42) = v114;
                                                        *(uint16_u *)(v143 + 44) = v117;
                                                        *(uint16_u *)(v143 + 46) = v116;
                                                        v161 = *(ptr_u *)&local_d8[24];
                                                        v162 = (uint64_t)(v157 & 0xf) * 44 + ((uint64_t)v147 + (uint64_t)(v159 >> 4) * 720);
                                                        *(float_u *)v145 = 1.0f + *(float_u *)(v162 + 56);
                                                        *(uint32_u *)v144 = *(uint32_u *)(v162 + 52);
                                                        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v161, 5))(local_108, v143 + 24, *(uint64_u *)(v161 + 48), v160)   == 0) goto break_b121;
                                                        sub_14047b1b0(local_d8, *(uint32_u *)v145, v141 | *(uint64_u *)&local_d8[56] | *(uint64_u *)&local_d8[64]);
                                                        if (*(uint32_u *)&local_d8[4] < *(uint32_u *)local_d8) goto break_b121;
                                                        v1 = *(uint64_u *)&local_d8[8];
                                                        goto L_b5;
                                                    continue_14529b724:
                                                        v163 = (v156 - 1) & v156;
                                                        v156 = v163;
                                                    } while (v156 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v153, v_neg8x16(v153), v153) & v_ne8x16(v153, 0)) != 0) {
                                                    v1 = *(uint64_u *)&local_d8[8];
                                                    goto L_b5;
                                                }
                                                v149 = v150 + 1;
                                            }
                                        }
                                    continue_b130:
                                        sub_14047b740(local_108, v122 << 1);
                                        v117 = (uint32_t)v117;
                                    }
                                break_b121:
                                    v105 = v105 + 8;
                                    v101 = *(ptr_u *)&local_d8[72];
                                } while (v105 != 64);
                            continue_b124:
                                v164 = *(uint32_u *)&local_d8[4];
                                v62 = v164;
                            } while (v164 != 0);
                            v1 = *(uint64_u *)&local_d8[8];
                        }
                    }
                }
            }
        }
    }
L_b5:
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v165 = *(ptr_u *)&local_108[8];
    v166 = *(uint32_u *)local_108;
    if (v166 != 0) {
        v167 = (uint64_t)v166 * 720;
        v168 = 0;
        do {
            v169 = v165 + v168;
            if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                *(uint8_t *)v169 = 128;
            }
            v170 = v169 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                *(uint8_t *)v170 = 128;
            }
            v171 = v169 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
            }
            v172 = v169 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                *(uint8_t *)v172 = 128;
            }
            v173 = v169 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
            }
            v174 = v169 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
            }
            v175 = v169 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                *(uint8_t *)v175 = 128;
            }
            v176 = v169 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
            }
            v177 = v169 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
            }
            v178 = v169 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                *(uint8_t *)v178 = 128;
            }
            v179 = v169 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                *(uint8_t *)v179 = 128;
            }
            v180 = v169 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                *(uint8_t *)v180 = 128;
            }
            v181 = v169 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                *(uint8_t *)v181 = 128;
            }
            v182 = v169 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
            }
            v183 = v169 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
            }
            v184 = v169 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
            }
            v168 = v168 + 720;
        } while (v167 != v168);
        v165 = *(ptr_u *)&local_108[8];
    }
    *(uint32_u *)&local_108[4] = 0;
    if (v165 != NULL) {
        sub_144d9c130(v165);
    }
    return;
}
