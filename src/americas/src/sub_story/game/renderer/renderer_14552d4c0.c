#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14552d4c0.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_1400751c0.h"
#include "americas/src/sub_story/game/audio/audio_140075230.h"
#include "americas/src/sub_story/game/renderer/renderer_140180d00.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/system/system_140bfb0b0.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/task/ai_141736b20.h"
#include "americas/src/sub_story/game/peds/peds_14200a540.h"
#include "americas/src/sub_story/game/peds/peds_14200ab10.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/audio/audio_144ee02d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee03d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee12f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee28e0.h"

void *sub_14552d4c0(uint64_t a1, struct s_14552d4c0_1 *a2)
{
    uint32_t v1, v3, v4, v7, v10, v11, v14, v16, v17, v18, v20, v22, v24, v25, v28, v29, v31, v32, v35,
        v37, v38, v39, v40, v41, v42, v57, v58, v60, v63, v64, v67, v69, v70, v72, v73, v74, v75, v76,
        v77, v78, v79, v81, v82, v83, v84, v85, v86, v91, v92, v94, v96, v97, v98, v105, v107, v113, v122,
        v123, v132, v136, v137, v149, v150, v151, v152, v153, v154, v155, v156, v157, v163, v166;
    uint64_t v2, v5, v6, v19, v21, v26, v27, v43, v47, v48, v49, v55, v56, v61, v71, v80, v87, v93, v95,
        v99, v100, v102, v106, v109, v110, v111, v112, v115, v120, v124, v130, v158, v159, v161, v164,
        v165;
    void *v8, *v12, *v15, *v23, *v33, *v36, *v44, *v45, *v46, *v50, *v54, *v62, *v65, *v68, *v101, *v103,
        *v108, *v114, *v116, *v125, *v129, *v131, *v160, *v162, *v167, *v168;
    uint128_t v9, v13, v30, v34, v66, v104, v121, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148;
    v256_t v51, v52, v53, v88, v89, v90, v117, v118, v119, v126, v127, v128;
    uint8_t v59;
    struct s_14552d4c0_32 *v133;
    struct s_14552d4c0_33 *v134;
    struct s_14552d4c0_34 *v135;
    uint8_t local_1a0[8];
    uint8_t local_198[8];
    uint8_t local_190[8];
    uint64_t local_188;
    uint32_t local_17c;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[112];
    uint8_t local_e8[64];
    uint64_t local_a0;

    v1 = *(uint32_u *)&g_14840d8a8;
    local_170 = (uint64_t)a2;
    v2 = (uint64_t)v1 << 4;
    v3 = *(uint32_u *)(g_14840d870 + v2);
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
        v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v7 = (v6 >> 33) ^ v6;
        v8 = *(ptr_u *)(g_14840d878 + v2);
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & v4;
            v12 = v8 + (uint64_t)v11 * 1936;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(v15 + (uint64_t)v17 * 120) != (uint64_t)a2) goto continue_14552d622;
                    v18 = (v11 << 4) | v17;
                    v19 = v18 != -1 ? (uint64_t)(v17 & 0xf) * 120 + ((uint64_t)v8 + (uint64_t)(v18 >> 4) * 1936) + 16 : 0;
                    if (v18 == -1) goto break_b10;
                    return (void *)(v19 + 8);
                continue_14552d622:
                    v20 = (v16 - 1) & v16;
                    v16 = v20;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b10:
    v21 = (1 - v1) << 4;
    v22 = *(uint32_u *)(g_14840d870 + v21);
    if (v22 == 0) {
        v23 = *(ptr_u *)(g_14840d878 + v21);
        v24 = v22 << 4;
        v25 = v24;
    } else {
        v23 = *(ptr_u *)(g_14840d878 + v21);
        v26 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
        v27 = ((v26 >> 33) ^ v26) * 0xc4ceb9fe1a85ec53;
        v28 = (v27 >> 33) ^ v27;
        v29 = v22 - 1;
        v30 = (uint8_t)v28 & 0x7f;
        v31 = v28 >> 7;
        for (;;) {
            v32 = v31 & v29;
            v33 = v23 + (uint64_t)v32 * 1936;
            v34 = *(uint128_t *)v33;
            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v35 != 0) {
                v36 = v33 + 16;
                v37 = (uint16_t)v35;
                do {
                    v38 = ctz32(v37);
                    if (*(uint64_u *)(v36 + (uint64_t)v38 * 120) != (uint64_t)a2) goto continue_14552db37;
                    v39 = v38 | (v32 << 4);
                    if (v39 == -1) {
                        v24 = v22 << 4;
                        v25 = v24;
                        goto L_b19;
                    }
                    v40 = v22 << 4;
                    if (v39 == v40) {
                        v25 = v39;
                        v24 = v39;
                        goto L_b19;
                    }
                    v25 = v39;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 1936 + (v25 & 0xf)))) {
                            v24 = v40;
                            goto L_b19;
                        }
                        v41 = v25 + 1;
                        if (v40 == v41) {
                            v24 = v40;
                            v25 = v24;
                            goto L_b19;
                        }
                        v25 = v41;
                    }
                continue_14552db37:
                    v42 = (v37 - 1) & v37;
                    v37 = v42;
                } while (v37 != 0);
            }
            if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
            v31 = v32 + 1;
        }
        v24 = v22 << 4;
        v25 = v24;
    }
L_b19:
    v43 = (v25 & 0xf) * 120 + (uint64_t)(v25 >> 4) * 1936;
    if (v43 != (uint64_t)(v22 & 0xfffffff) * 1936) {
        local_188 = a1;
        v44 = v23 + v43;
        *(ptr_u *)local_190 = a2;
        *(ptr_u *)local_198 = v23;
        v45 = v44 + 48;
        v46 = v44 + 72;
        if ((uint8_t)sub_144ee28e0(*(uint64_u *)v45, *(uint32_u *)v46) == 0) {
            return NULL;
        }
        a2 = *(ptr_u *)local_190;
        v47 = *(uint32_u *)v46;
        v48 = *(uint32_u *)&g_14840d8a8;
        *(uint32_u *)local_1a0 = v24;
        *(uint64_u *)&g_14840db10 = *(uint64_u *)&g_14840db10 + v47;
        v49 = v48 << 4;
        v50 = v44 + 56;
        v51 = *(v256_u *)v50;
        v52 = *(v256_u *)(v44 + 88);
        v53 = *(v256_u *)(v44 + 104);
        v54 = (void *)g_14840d870 + v49;
        v55 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
        *(v256_u *)local_168 = *(v256_u *)(v44 + 24);
        *(v256_u *)&local_168[80] = v53;
        *(v256_u *)&local_168[64] = v52;
        *(v256_u *)&local_168[32] = v51;
        v56 = ((v55 >> 33) ^ v55) * 0xc4ceb9fe1a85ec53;
        v57 = (v56 >> 33) ^ v56;
        v58 = v57 >> 7;
        v59 = (uint8_t)v57 & 0x7f;
        for (;;) {
            v60 = *(uint32_u *)v54;
            if (v60 != 0) {
                v61 = v49 + (uint64_t)g_14840d878;
                v62 = *(ptr_u *)v61;
                v63 = v60 - 1;
                v64 = v63 & v58;
                for (;;) {
                    v65 = v62 + (uint64_t)v64 * 1936;
                    v66 = *(uint128_t *)v65;
                    v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16((uint128_t)v59, (uint128_t)v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v67 != 0) {
                        v68 = v65 + 16;
                        v69 = (uint16_t)v67;
                        do {
                            v70 = ctz32(v69);
                            v71 = (uint64_t)v70 * 120;
                            if (*(uint64_u *)(v68 + v71) != (uint64_t)a2) goto continue_14552da41;
                            v72 = v60 << 4;
                            v73 = v70 | (v64 << 4);
                            if (v73 == v72) {
                                v74 = *(uint32_u *)local_1a0;
                            } else {
                                v74 = *(uint32_u *)local_1a0;
                                v75 = v73;
                                do {
                                    v71 = v75 & 0xf;
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v75 >> 4) * 1936 + v71))) {
                                        v76 = v75;
                                        goto break_b31;
                                    }
                                    v77 = v75 + 1;
                                    v75 = v77;
                                } while (v72 != v75);
                            }
                            v76 = v72;
                            goto break_b31;
                        continue_14552da41:
                            v78 = (v69 - 1) & v69;
                            v69 = v78;
                        } while (v69 != 0);
                    }
                    v79 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                    if (v79 != 0) break;
                    v64 = (v64 + 1) & v63;
                }
                v80 = v49 + (uint64_t)g_14840d874;
                v81 = *(uint32_u *)v80;
                if (v81 == v60 * 1392 / 100) {
                    v82 = v81;
                    goto continue_b91;
                }
                v83 = ctz32(v79);
                v74 = *(uint32_u *)local_1a0;
                *(uint8_t *)(v65 + v83) = v59;
                *(uint32_u *)v80 = *(uint32_u *)v80 + 1;
                v84 = (v64 << 4) | v83;
                v62 = *(ptr_u *)v61;
                v85 = *(uint32_u *)v54 << 4;
                if (v84 == v85) {
                    v76 = v84;
                } else {
                    v76 = v84;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v76 >> 4) * 1936 + (v76 & 0xf)))) break;
                        v86 = v76 + 1;
                        if (v85 == v86) {
                            v76 = v85;
                            break;
                        }
                        v76 = v86;
                    }
                }
                v71 = (uint64_t)(v76 >> 4) * 1936 + (uint64_t)v62;
                v87 = (uint64_t)(v76 & 0xf) * 120 + v71;
                *(ptr_u *)(v87 + 16) = a2;
                v88 = *(v256_u *)local_168;
                v89 = *(v256_u *)&local_168[32];
                v90 = *(v256_u *)&local_168[80];
                *(v256_u *)(v87 + 88) = *(v256_u *)&local_168[64];
                *(v256_u *)(v87 + 24) = v88;
                *(v256_u *)(v87 + 56) = v89;
                *(v256_u *)(v87 + 104) = v90;
                break;
            }
            v82 = 0;
        continue_b91:
            sub_14200ab10(v54, v82 << 1);
            a2 = *(ptr_u *)local_190;
        }
    break_b31:
        if (*(uint32_u *)(v44 + 76) == 0) {
            v91 = 0;
        } else if (*(uint64_u *)v45 != 0) {
            v91 = (v71 & 0xffffffffffffff00) | 1;
        } else {
            v91 = (v71 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)v50 != 0);
        }
        v92 = 1 - *(uint32_u *)&g_14840d8a8;
        *(uint32_u *)local_190 = v91;
        v93 = v92 << 4;
        while (v74 != v25) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v25 & 0xf) + ((uint64_t)(v25 >> 4) * 1936 + *(uint64_u *)local_198)))) {
                v74 = v25;
                goto L_b37;
            }
            v94 = v25 + 1;
            v25 = v94;
        }
    L_b37:
        v95 = v93 + (uint64_t)g_14840d870;
        v96 = v74 >> 4;
        v97 = v96;
        v98 = v74 & 0xf;
        for (;;) {
            v99 = v96;
            v100 = v93 + (uint64_t)g_14840d878;
            v101 = *(ptr_u *)v100;
            v102 = v99 * 1936;
            v103 = v101 + v102;
            v104 = *(uint128_t *)v103;
            v105 = movemask8x16(v_select8x16(v104, v_neg8x16(v104), v104) & v_ne8x16(v104, 0));
            if (v105 == 0) {
                v106 = 16;
            } else {
                v106 = ctz32(v105);
            }
            if (v96 != v97) {
                if ((uint32_t)v106 == 0) {
                    a1 = local_188;
                    break;
                }
                v107 = *(uint32_u *)v95;
                *(uint64_u *)local_198 = v107;
                local_17c = v107 - 1;
                local_178 = (uint32_t)v106;
                v108 = v103 + 16;
                v109 = 0;
                for (;;) {
                    *(ptr_u *)local_1a0 = v108;
                    v110 = *(uint64_u *)v108;
                    v111 = ((v110 >> 33) ^ v110) * 0xff51afd7ed558ccd;
                    v112 = ((v111 >> 33) ^ v111) * 0xc4ceb9fe1a85ec53;
                    v113 = (((uint32_t)(v112 >> 33) ^ (uint32_t)v112) >> 7) & local_17c;
                    if (v97 - v113 + (v97 < v113 ? *(uint32_u *)local_198 : 0) <= (v96 < v113 ? *(uint32_u *)local_198 : 0) + (v96 - v113)) break;
                    v109 = v109 + 1;
                    if (local_178 == v109) {
                        a1 = local_188;
                        goto L_b44;
                    }
                    v108 = (void *)(*(uint64_u *)local_1a0 + 120);
                }
                v114 = *(ptr_u *)local_1a0;
                v115 = v98;
                v116 = v101 + (uint64_t)v97 * 1936;
                *(uint8_t *)(v116 + v115) = *(uint8_t *)(v103 + v109);
                v117 = *(v256_u *)v114;
                v118 = *(v256_u *)(v114 + 32);
                v119 = *(v256_u *)(v114 + 64);
                v120 = v115 * 120 + (uint64_t)v116;
                *(v256_u *)(v120 + 104) = *(v256_u *)(v114 + 88);
                *(v256_u *)(v120 + 80) = v119;
                *(v256_u *)(v120 + 48) = v118;
                *(v256_u *)(v120 + 16) = v117;
                v103 = (void *)(*(uint64_u *)v100 + v102);
                v121 = *(uint128_t *)v103;
                v122 = movemask8x16(v_select8x16(v121, v_neg8x16(v121), v121) & v_ne8x16(v121, 0));
                v106 = v122 != 0 ? ctz32(v122) : 16;
            } else {
                v109 = v98;
            }
            a1 = local_188;
            v123 = v106 - 1;
            if (v123 != (uint32_t)v109) {
                v124 = (uint32_t)v109;
                *(uint8_t *)(v103 + v124) = *(uint8_t *)(v103 + v123);
                v125 = v103 + (uint64_t)v123 * 120;
                v126 = *(v256_u *)(v125 + 16);
                v127 = *(v256_u *)(v125 + 48);
                v128 = *(v256_u *)(v125 + 80);
                v129 = v103 + v124 * 120;
                *(v256_u *)(v129 + 104) = *(v256_u *)(v125 + 104);
                *(v256_u *)(v129 + 80) = v128;
                *(v256_u *)(v129 + 48) = v127;
                *(v256_u *)(v129 + 16) = v126;
                v97 = v99;
                v98 = v123;
            } else {
                v97 = v99;
                v98 = v109;
            }
        L_b44:
            if ((uint32_t)v106 != 16) {
                v101 = *(ptr_u *)v100;
                break;
            }
            v96 = (v96 + 1) & (*(uint32_u *)v95 - 1);
        }
        *(uint8_t *)(v101 + (uint64_t)v97 * 1936 + v98) = 128;
        v130 = v93 + (uint64_t)g_14840d874;
        *(uint32_u *)v130 = *(uint32_u *)v130 - 1;
        if (*(uint8_t *)local_190 != 0) {
            v131 = v62 + (uint64_t)(v76 >> 4) * 1936 + (uint64_t)(v76 & 0xf) * 120 + 24;
            if (*(uint8_t *)&g_14840d8b1 != 1) {
                return v131;
            }
            sub_140075240(v131);
            return v131;
        }
    }
    v132 = *(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)1024 : 384;
    if (a2 == NULL || *(uint32_u *)&g_14840d8ec >= v132) {
        return NULL;
    }
    sub_141736b20(&local_a0, a2->f0x8c_32);
    if (local_a0 == 0) {
        return NULL;
    }
    v133 = *(ptr_u *)&g_14840dc40;
    v134 = *(ptr_u *)&g_14840dc48;
    v135 = (struct s_14552d4c0_34 *)v133->f0x40_64;
    v136 = v134->f0x8_32;
    v137 = v135->f0x138_32;
    *(uint32_u *)&g_14840f4dc = 0;
    *(uint32_u *)&g_14840f8e4 = 0;
    *(uint32_u *)&g_14840fcec = 0;
    *(uint32_u *)&g_14840fef4 = 0;
    *(uint32_u *)&g_1484100fc = 0;
    *(uint32_u *)&g_148410504 = 0;
    *(uint32_u *)&g_148410914 = 0;
    *(uint32_u *)&g_148416924 = 0;
    *(uint32_u *)&g_148416d2c = 0;
    *(uint32_u *)&g_148416e34 = 0;
    *(uint32_u *)&g_14840dcd4 = 1;
    v138 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) & u128(0x200000002, 0x200000002), 0), u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3));
    v139 = v_shuffle32x4(u128(0x3f3504f3, 0x0), v138, 0, 1, 2, 7);
    v140 = v_shuffle32x4(v138, v138, 3, 3, 7, 7);
    v141 = v_fadd32x4(v139, v139);
    v142 = v_shuffle32x4(v139, v139, 1, 2, 4, 7);
    v143 = v_shuffle32x4(v139, v139, 2, 0, 5, 7);
    v144 = v_shuffle32x4(v141, v141, 1, 2, 4, 7);
    v145 = v_shuffle32x4(v141, v141, 2, 0, 5, 7);
    v146 = v_fmuladd32x4(v143, v141, v_fmul32x4(v144, v140));
    v147 = v_fmuladd32x4(v_fneg32x4(v140), v145, v_fmul32x4(v142, v141));
    v148 = v_fmuladd32x4(v_fneg32x4(v145), v143, v_fneg32x4(v_fmuladd32x4(v142, v144, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_e8 = v_shuffle32x4(v147, v_shuffle32x4(v148, v146, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_e8[16] = v_shuffle32x4(v146, v_shuffle32x4(v147, v148, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_e8[32] = v_shuffle32x4(v148, v_shuffle32x4(v146, v147, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_e8[48] = 0;
    v149 = v135->f0x138_32;
    if (((uint8_t)v149 & 1) == 0) {
        v150 = (uint32_t)v133->f0xc_16 & 0xfff;
    } else {
        v150 = v135->f0xd0_8;
    }
    v151 = v135->f0x0_32;
    *(uint8_t *)&g_14840dcd8 = (*(uint8_t *)&g_14840dcd8 & 0xf8) | 3;
    *(uint64_u *)&g_14840dce0 = v133->f0x18_64;
    *(uint8_t *)&g_14840dcf0 = 6;
    *(uint16_u *)&g_14840dcf2 = v150 > 12 ? v150 : 12;
    *(uint32_u *)&g_14840dcfc = v151;
    *(uint32_u *)&g_14840dcf4 = v149 >> 10;
    *(uint32_u *)&g_14840dcf8 = v136;
    *(uint64_u *)&g_14840dce8 = v134->f0x18_64;
    *(uint8_t *)&g_14840dcf1 = (v134->f0xc_16 & 0xfff) == 2 ? (uint32_t)57 : 42;
    *(uint64_u *)&g_14840dd00 = 0;
    *(uint32_u *)&g_14840f4dc = 1;
    *(ptr_u *)&g_14840f4e0 = v133;
    *(uint32_u *)&g_14840f8e4 = 1;
    *(uint64_u *)&g_14840f8e8 = 0;
    *(uint32_u *)&g_14840dcd4 = 2;
    v152 = v134->f0x8_32;
    v153 = v135->f0x138_32;
    if (((uint8_t)v153 & 1) == 0) {
        v154 = (uint32_t)v133->f0xc_16 & 0xfff;
    } else {
        v154 = v135->f0xd0_8;
    }
    v155 = v135->f0x0_32;
    *(uint8_t *)&g_14840dd08 = (*(uint8_t *)&g_14840dd08 & 0xf8) | 3;
    *(uint64_u *)&g_14840dd10 = v133->f0x18_64;
    *(uint8_t *)&g_14840dd20 = 6;
    *(uint16_u *)&g_14840dd22 = v154 > 12 ? v154 : 12;
    *(uint32_u *)&g_14840dd2c = v155;
    *(uint32_u *)&g_14840dd24 = v153 >> 10;
    *(uint32_u *)&g_14840dd28 = v152;
    *(uint64_u *)&g_14840dd18 = v134->f0x18_64;
    *(uint8_t *)&g_14840dd21 = (v134->f0xc_16 & 0xfff) == 2 ? (uint32_t)57 : 42;
    *(ptr_u *)&g_14840dd30 = local_e8;
    v156 = (v137 >> 9) & 0xfffffffe;
    *(uint32_u *)&g_14840f4dc = 2;
    *(ptr_u *)&g_14840f4e8 = v133;
    *(uint32_u *)&g_14840f8e4 = 2;
    *(uint64_u *)&g_14840f8f0 = 0;
    if ((uint8_t)sub_1400751c0(v156, 2) == 0) {
        return NULL;
    }
    sub_140180d00(g_14840d870 + ((uint64_t)*(uint32_u *)&g_14840d8a8 << 4), local_168, &local_170);
    v157 = *(uint32_u *)&local_168[12];
    if (*(uint8_t *)&local_168[16] == 0) {
        v158 = v157 >> 4;
        v159 = v157 & 0xf;
        v160 = *(ptr_u *)local_168;
    } else {
        v159 = v157 & 0xf;
        v160 = *(ptr_u *)local_168;
        v158 = v157 >> 4;
        v161 = v159 * 120 + (v158 * 1936 + (uint64_t)v160);
        *(ptr_u *)(v161 + 16) = a2;
        *(v256_u *)(v161 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(v161 + 48) = v256(0, 0, 0, 0);
        *(uint64_u *)(v161 + 80) = 0xffff000000000000;
        v162 = (void *)(v161 + 24);
        v163 = *(uint32_u *)v162 & 0x180;
        *(v256_u *)(v161 + 88) = v256(0, 0, 0, 0);
        *(v256_u *)(v161 + 104) = v256(0, 0, 0, 0);
        *(uint32_u *)v162 = v163 | 0xffff0000;
    }
    v164 = v159 * 120 + (v158 * 1936 + (uint64_t)v160);
    v131 = (void *)(v164 + 24);
    *(ptr_u *)(v164 + 32) = a2;
    v165 = sub_144ee03d0(v164 + 72, 0.0f, 0);
    *(uint32_u *)v131 = (*(uint32_u *)v131 & 0xfffffff0) | 0xa;
    *(uint64_u *)(v164 + 120) = 0;
    sub_144ee12f0(v131, &g_14840dcd8, *(uint32_u *)&g_14840dcd4, (uint32_t)v165, v156, v136 << 1, 0, 2);
    if ((*(uint64_u *)(v164 + 56) | *(uint64_u *)(v164 + 48)) == 0) {
        return v131;
    }
    v166 = *(uint32_u *)&g_14840dc54;
    v167 = (void *)((uint64_t)v166 * 72 + *(uint64_u *)&g_14840dc70);
    v168 = (void *)(v164 + 112);
    *(ptr_u *)v168 = v167;
    *(uint32_u *)&g_14840dc54 = v166 + 2;
    sub_144ee02d0(v167, 0, &g_14840dcd0, 0, 1, local_168, a1, 0);
    *(ptr_u *)(*(uint64_u *)v168 + 32) = a2;
    sub_144ee02d0(*(uint64_u *)v168 + 72, 1, &g_14840dcd0, 0, 1, local_168, a1, 0);
    *(ptr_u *)(*(uint64_u *)v168 + 104) = a2;
    return v131;
}
