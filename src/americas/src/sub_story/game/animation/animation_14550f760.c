#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14550f760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/audio/audio_141354aa0.h"
#include "americas/src/sub_story/game/audio/audio_141356870.h"
#include "americas/src/sub_story/game/renderer/renderer_14135a030.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/physics/physics_1455bf1c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14550f760(void)
{
    uint32_t v1, v26, v28, v33, v34, v36, v37, v40, v41, v42, v43, v44, v46, v48, v50, v53, v56, v57,
        v60, v61, v62, v63, v65, v66, v69, v73, v74, v77, v80, v81, v84, v86, v87, v88, v89, v90, v93,
        v96, v97, v100, v102, v103, v104, v105, v109, v110, v111, v113, v114, v121, v123, v126, v129,
        v130, v133, v135, v136, v137, v147, v149;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v30, *v38, *v47, *v54, *v58, *v64, *v68, *v70, *v71, *v78, *v82, *v85, *v94, *v98, *v101, *v106,
        *v115, *v119, *v120, *v127, *v131, *v134, *v139, *v140, *v142, *v148;
    uint64_t v3, v4, v25, v31, v32, v45, v49, v51, v52, v67, v72, v75, v76, v91, v92, v108, v112, v116,
        v117, v118, v122, v124, v125, v138, v150;
    struct s_14550f760_33 *v21, *v22, *v23, *v24;
    struct s_14550f760_34 *v27;
    bool v29;
    uint128_t v35, v39, v55, v59, v79, v83, v95, v99, v128, v132, v141, v143, v144;
    int64_t v107;
    float v145, v146;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[17];

    v1 = *(uint32_u *)&g_148562500;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148562508;
        v3 = (uint64_t)v1 * 272;
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v5)), 0)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v6)), 0)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v7)), 0)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v8)), 0)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v9)), 0)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v10)), 0)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v11)), 0)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v12)), 0)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v13)), 0)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v14)), 0)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v15)), 0)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v16)), 0)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v17)), 0)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v18)), 0)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v19)), 0)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v20)), 0)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_148562504 = 0;
    v21 = *(ptr_u *)&g_1485624c8;
    if (*(uint32_u *)&g_1485624c4 != 0) {
        v22 = v21;
        do {
            v23 = (void *)v21 + 64;
            v24 = v23;
            while ((uint64_t)v24 != ((uint64_t)*(uint32_u *)&g_1485624c4 << 6) + (uint64_t)v22) {
                if (v21->f0x8_64 == v24->f0x8_64) {
                    if ((uint8_t)sub_145510450(v24, v21) != 0) {
                        *(uint128_t *)v21 = *(uint128_t *)v24;
                        *(uint128_t *)((void *)v21 + 16) = *(uint128_t *)((void *)v24 + 16);
                        *(uint128_t *)((void *)v21 + 32) = *(uint128_t *)((void *)v24 + 32);
                        v21->f0x34_16 = v24->f0x34_16;
                        v21->f0x30_32 = v24->f0x30_32;
                    }
                    v22 = *(ptr_u *)&g_1485624c8;
                    v25 = ((uint64_t)(*(uint32_u *)&g_1485624c4 - 1) << 6) + (uint64_t)v22;
                    if (v25 != (uint64_t)v24) {
                        *(uint128_t *)v24 = *(uint128_t *)v25;
                        *(uint128_t *)((void *)v24 + 16) = *(uint128_t *)(v25 + 16);
                        *(uint128_t *)((void *)v24 + 32) = *(uint128_t *)(v25 + 32);
                        v24->f0x34_16 = *(uint16_u *)(v25 + 52);
                        v24->f0x30_32 = *(uint32_u *)(v25 + 48);
                        v22 = *(ptr_u *)&g_1485624c8;
                    }
                    v26 = atomic_add32((uint64_t)&g_1485624c4, 0xffffffff);
                } else {
                    v24 = (void *)v24 + 64;
                }
            }
            v27 = (struct s_14550f760_34 *)v21->f0x0_64;
            v28 = *(uint32_u *)&g_148562520;
            v29 = v28 == 0;
            if (__builtin_expect(!!(!v29), 0)) {
                v30 = *(ptr_u *)&g_148562528;
                v31 = (((uint64_t)v27 >> 33) ^ (uint64_t)v27) * 0xff51afd7ed558ccd;
                v32 = ((v31 >> 33) ^ v31) * 0xc4ceb9fe1a85ec53;
                v33 = (v32 >> 33) ^ v32;
                v34 = v28 - 1;
                v35 = (uint8_t)v33 & 0x7f;
                v36 = v33 >> 7;
                for (;;) {
                    v37 = v36 & v34;
                    v38 = v30 + (uint64_t)v37 * 272;
                    v39 = *(uint128_t *)v38;
                    v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v40 != 0) {
                        v41 = (uint16_t)v40;
                        for (;;) {
                            v42 = ctz32(v41);
                            if (*(uint64_u *)(v38 + (v42 << 4) + 16) == (uint64_t)v27) {
                                if ((v42 | (v37 << 4)) == -1) goto break_b46;
                                goto L_b52;
                            }
                            v43 = (v41 - 1) & v41;
                            if (v43 == 0) break;
                            v41 = v43;
                        }
                    }
                    if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
                    v36 = v37 + 1;
                }
            }
        break_b46:
            v44 = v27->f0x10_32;
            if (__builtin_expect(!!(v44 == (uint32_t)sub_144ee1290()), 1)) {
                v45 = v21->f0x8_64;
                local_b0 = v45;
                sub_145510250(&g_148562500, local_a8, &local_b0);
                v46 = *(uint32_u *)&local_a8[12];
                v48 = v46 & 0xf;
                v47 = *(ptr_u *)local_a8;
                v49 = v46 >> 4;
                if (*(uint8_t *)&local_a8[16] == 1) {
                    *(uint64_u *)(v47 + v49 * 272 + (v48 << 4) + 16) = v45;
                }
                *(uint32_u *)(v47 + v49 * 272 + (v48 << 4) + 24) = (uint32_t)(((uint64_t)v21 - (uint64_t)v22) >> 6);
                v21 = v23;
                goto continue_b50;
            }
        L_b52:
            if (v29) {
                v27->f0x129_8 = v27->f0x129_8 & 0x7f;
            } else {
                v50 = v28 - 1;
                v51 = (((uint64_t)v27 >> 33) ^ (uint64_t)v27) * 0xff51afd7ed558ccd;
                v52 = ((v51 >> 33) ^ v51) * 0xc4ceb9fe1a85ec53;
                v53 = (v52 >> 33) ^ v52;
                v54 = *(ptr_u *)&g_148562528;
                v55 = (uint8_t)v53 & 0x7f;
                v56 = v53 >> 7;
                for (;;) {
                    v57 = v56 & v50;
                    v58 = v54 + (uint64_t)v57 * 272;
                    v59 = *(uint128_t *)v58;
                    v60 = movemask8x16(v_eq8x16(v59, v_shuffle8x16(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v60 != 0) {
                        v61 = (uint16_t)v60;
                        for (;;) {
                            v62 = ctz32(v61);
                            if (*(uint64_u *)(v58 + (v62 << 4) + 16) == (uint64_t)v27) {
                                if ((v62 | (v57 << 4)) == -1) {
                                    v27->f0x129_8 = v27->f0x129_8 & 0x7f;
                                    goto L_b57;
                                }
                                goto L_b57;
                            }
                            v63 = (v61 - 1) & v61;
                            if (v63 == 0) break;
                            v61 = v63;
                        }
                    }
                    if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) break;
                    v56 = v57 + 1;
                }
                v27->f0x129_8 = v27->f0x129_8 & 0x7f;
            }
        L_b57:
            v64 = (void *)v22 + ((uint64_t)(*(uint32_u *)&g_1485624c4 - 1) << 6);
            if (v64 != v21) {
                *(uint128_t *)v21 = *(uint128_t *)v64;
                *(uint128_t *)((void *)v21 + 16) = *(uint128_t *)(v64 + 16);
                *(uint128_t *)((void *)v21 + 32) = *(uint128_t *)(v64 + 32);
                v21->f0x34_16 = *(uint16_u *)(v64 + 52);
                v21->f0x30_32 = *(uint32_u *)(v64 + 48);
            }
            v65 = atomic_add32((uint64_t)&g_1485624c4, 0xffffffff);
        continue_b50:
            v22 = *(ptr_u *)&g_1485624c8;
        } while ((uint64_t)v21 != ((uint64_t)*(uint32_u *)&g_1485624c4 << 6) + (uint64_t)v22);
    }
    v66 = *(uint32_u *)&g_148562594;
    if (v66 != 0) {
        v67 = 0;
        v68 = *(ptr_u *)&g_148562598;
        v69 = v66;
        do {
            v70 = v68 + v67 * 680;
            v71 = v70 + 136;
            v72 = *(uint64_u *)v71;
            if (v72 == -1) goto continue_b63;
            v73 = *(uint32_u *)&g_148562500;
            if (v73 != 0) {
                v74 = v73 - 1;
                v75 = ((v72 >> 33) ^ v72) * 0xff51afd7ed558ccd;
                v76 = ((v75 >> 33) ^ v75) * 0xc4ceb9fe1a85ec53;
                v77 = (v76 >> 33) ^ v76;
                v78 = *(ptr_u *)&g_148562508;
                v79 = (uint8_t)v77 & 0x7f;
                v80 = v77 >> 7;
                for (;;) {
                    v81 = v80 & v74;
                    v82 = v78 + (uint64_t)v81 * 272;
                    v83 = *(uint128_t *)v82;
                    v84 = movemask8x16(v_eq8x16(v83, v_shuffle8x16(v79, v79, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v84 != 0) {
                        v85 = v82 + 16;
                        v86 = (uint16_t)v84;
                        do {
                            v87 = ctz32(v86);
                            if (*(uint64_u *)(v85 + (v87 << 4)) != v72) goto continue_14550ff1a;
                            if ((v87 | (v81 << 4)) != -1) goto continue_b63;
                            goto break_b98;
                        continue_14550ff1a:
                            v88 = (v86 - 1) & v86;
                            v86 = v88;
                        } while (v86 != 0);
                    }
                    if (movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0)) != 0) break;
                    v80 = v81 + 1;
                }
            }
        break_b98:
            v89 = *(uint32_u *)&g_148562540;
            if (v89 != 0) {
                v90 = v89 - 1;
                v91 = ((v72 >> 33) ^ v72) * 0xff51afd7ed558ccd;
                v92 = ((v91 >> 33) ^ v91) * 0xc4ceb9fe1a85ec53;
                v93 = (v92 >> 33) ^ v92;
                v94 = *(ptr_u *)&g_148562548;
                v95 = (uint8_t)v93 & 0x7f;
                v96 = v93 >> 7;
                for (;;) {
                    v97 = v96 & v90;
                    v98 = v94 + (uint64_t)v97 * 272;
                    v99 = *(uint128_t *)v98;
                    v100 = movemask8x16(v_eq8x16(v99, v_shuffle8x16(v95, v95, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v100 != 0) {
                        v101 = v98 + 16;
                        v102 = (uint16_t)v100;
                        do {
                            v103 = ctz32(v102);
                            if (*(uint64_u *)(v101 + (v103 << 4)) != v72) goto continue_145510186;
                            v104 = v103 | (v97 << 4);
                            if (v104 == -1) goto L_b105;
                            sub_14135a030(v104);
                            v68 = *(ptr_u *)&g_148562598;
                            v69 = *(uint32_u *)&g_148562594;
                            goto L_b105;
                        continue_145510186:
                            v105 = (v102 - 1) & v102;
                            v102 = v105;
                        } while (v102 != 0);
                    }
                    if (movemask8x16(v_select8x16(v99, v_neg8x16(v99), v99) & v_ne8x16(v99, 0)) != 0) break;
                    v96 = v97 + 1;
                }
            }
        L_b105:
            *(uint64_u *)v71 = 0xffffffffffffffff;
            *(uint8_t *)(v70 + 672) = 0;
        continue_b63:
            v67 = v67 + 1;
        } while (v67 < v69);
    }
    *(uint32_u *)&g_1485624f4 = 0;
    v106 = *(ptr_u *)&g_1485624f8;
    if (__builtin_expect(!!(*(uint32_u *)&g_1485624c4 == 0), 0)) {
        v107 = 0;
    } else {
        v108 = 0;
        do {
            *(uint32_u *)(v106 + (v108 << 2)) = v108;
            v108 = v108 + 1;
        } while (*(uint32_u *)&g_1485624c4 > (uint32_t)v108);
        *(uint32_u *)&g_1485624f4 = v108;
        v107 = (uint32_t)v108;
    }
    sub_141356870(v106, v106 + (v107 << 2), v107);
    v109 = *(uint32_u *)&g_148562594;
    if (__builtin_expect(!!(v109 == 0), 1)) {
        return;
    }
    v110 = *(uint32_u *)&g_1485624f4;
    if (__builtin_expect(!!(v110 == 0), 0)) {
        return;
    }
    v111 = 0;
    v112 = 0;
    v113 = v110;
    v114 = v109;
    do {
        v115 = *(ptr_u *)&g_148562598;
        v116 = (uint64_t)*(uint32_u *)(*(uint64_u *)&g_1485624f8 + ((uint64_t)v111 << 2)) << 6;
        v117 = *(uint64_u *)&g_1485624c8 + v116;
        v118 = *(uint64_u *)(v117 + 8);
        local_b0 = v118;
        v119 = v115 + v112 * 680;
        v120 = v119 + 136;
        if (__builtin_expect(!!(*(uint64_u *)v120 == -1), 1)) {
            v121 = *(uint32_u *)&g_148562540;
            local_b4 = v111;
            if (v121 == 0) {
                v122 = v121;
            } else {
                v123 = v121 - 1;
                v124 = ((v118 >> 33) ^ v118) * 0xff51afd7ed558ccd;
                v125 = ((v124 >> 33) ^ v124) * 0xc4ceb9fe1a85ec53;
                v126 = (v125 >> 33) ^ v125;
                v127 = *(ptr_u *)&g_148562548;
                v128 = (uint8_t)v126 & 0x7f;
                v129 = v126 >> 7;
                for (;;) {
                    v130 = v129 & v123;
                    v131 = v127 + (uint64_t)v130 * 272;
                    v132 = *(uint128_t *)v131;
                    v133 = movemask8x16(v_eq8x16(v132, v_shuffle8x16(v128, v128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v133 != 0), 0)) {
                        v134 = v131 + 16;
                        v135 = (uint16_t)v133;
                        do {
                            v136 = ctz32(v135);
                            if (*(uint64_u *)(v134 + (v136 << 4)) != v118) goto continue_14551001b;
                            if ((v136 | (v130 << 4)) == -1) {
                                v122 = v123;
                                goto break_b108;
                            }
                            v111 = local_b4;
                            goto L_b80;
                        continue_14551001b:
                            v137 = (v135 - 1) & v135;
                            v135 = v137;
                        } while (v135 != 0);
                    }
                    if (__builtin_expect(!!(movemask8x16(v_select8x16(v132, v_neg8x16(v132), v132) & v_ne8x16(v132, 0)) != 0), 1)) {
                        v122 = v123;
                        break;
                    }
                    v129 = v130 + 1;
                }
            }
        break_b108:
            *(uint64_u *)v120 = v118;
            *(uint8_t *)(v119 + 672) = 0;
            *(uint32_u *)(v119 + 668) = 0;
            v138 = sub_144ee1290();
            v139 = *(ptr_u *)v117;
            VCALL(v139, 24)(v139, local_a8, v116, v122);
            v140 = *(ptr_u *)&g_149c3b740;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v141 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)(v140 + ((uint32_t)((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) << 4) + 32));
            v142 = v119 + 664;
            *(uint8_t *)v142 = *(uint8_t *)v142 & 0xfe;
            v143 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
            v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
            v145 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7)));
            v146 = as_f32(rsqrtss(as_u32(v145)));
            *(uint32_u *)(v119 + 656) = (uint32_t)-(int32_t)(1.1754944e-38f <= v145) & as_u32(f32_fma(f32_fma(-0.5f, v146 * v146 * v145, 0.5f), v146, v146) * v145);
            *(uint32_u *)(v119 + 660) = v138;
            sub_145510250(&g_148562540, local_a8, &local_b0);
            v147 = *(uint32_u *)&local_a8[12];
            v149 = v147 & 0xf;
            v148 = *(ptr_u *)local_a8;
            v150 = v147 >> 4;
            if (__builtin_expect(!!(*(uint8_t *)&local_a8[16] == 1), 1)) {
                *(uint64_u *)(v148 + v150 * 272 + (v149 << 4) + 16) = v118;
            }
            v111 = local_b4 + 1;
            *(uint32_u *)(v148 + v150 * 272 + (v149 << 4) + 24) = v112;
            v114 = *(uint32_u *)&g_148562594;
            v113 = *(uint32_u *)&g_1485624f4;
        }
    L_b80:
        v112 = v112 + 1;
        if (v112 >= v114) {
            return;
        }
    } while (v111 < v113);
    return;
}

void sub_145510250(struct s_145510250_0 *a1, struct s_145510250_1 *a2, void *a3)
{
    uint32_t v1, v3, v6, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28;
    uint64_t v2, v4, v5;
    void *v7, *v10, *v13, *v25;
    uint8_t v8;
    uint128_t v11;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint64_u *)a3;
    v3 = v1 - 1;
    v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (void *)a1->f0x8_64;
    v9 = (v6 >> 7) & v3;
    v8 = (uint8_t)v6 & 0x7f;
    for (;;) {
        v10 = v7 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v13 + (v15 << 4)) != v2) goto continue_14551035a;
                v16 = v1 << 4;
                v17 = v15 | (v9 << 4);
                if (v17 == v16) {
                    v18 = v16;
                } else {
                    v19 = v17;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                            v18 = v19;
                            goto L_b9;
                        }
                        v20 = v19 + 1;
                        v19 = v20;
                    } while (v16 != v19);
                    v18 = v16;
                }
            L_b9:
                a2->f0x8_32 = v16;
                a2->f0xc_32 = v18;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v7;
                return;
            continue_14551035a:
                v21 = (v14 - 1) & v14;
                v14 = v21;
            } while (v14 != 0);
        }
        v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v22 == 0) goto continue_1455103ea;
        if (a1->f0x4_32 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v23 = ctz32(v22);
        *(uint8_t *)(v10 + v23) = v8;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v24 = (v9 << 4) | v23;
        v26 = a1->f0x0_32 << 4;
        v25 = (void *)a1->f0x8_64;
        if (v24 == v26) {
            v27 = v24;
        } else {
            v27 = v24;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                v28 = v27 + 1;
                if (v26 == v28) {
                    v27 = v26;
                    break;
                }
                v27 = v28;
            }
        }
        a2->f0x0_64 = (uint64_t)v25;
        a2->f0x8_32 = v26;
        a2->f0xc_32 = v27;
        a2->f0x10_8 = 1;
        break;
    continue_1455103ea:
        v9 = (v9 + 1) & v3;
    }
    return;
}

int32_t sub_145510450(struct s_145510450_0 *a1, struct s_145510450_1 *a2)
{
    uint32_t v1, v3, v6, v8, v11, v12, v15, v17, v18, v19, v21, v25, v27, v28, v31, v33, v34, v35, v36,
        v40, v41, v42, v43, v45, v46, v69;
    uint64_t v2, v4, v5, v22, v23, v24, v37, v47, v51, v54;
    void *v7, *v13, *v16, *v29, *v32, *v38, *v50, *v61;
    uint128_t v9, v10, v14, v26, v30, v39, v48, v49, v52, v55, v56, v57, v58, v59, v60, v62, v63, v64,
        v65, v66;
    uint8_t v20;
    struct s_145510450_34 *v44;
    struct s_145510450_33 *v53;
    float v67, v68;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint32_u *)&g_1485624b0;
    if (v1 != 0) {
        v2 = a1->f0x8_64;
        v3 = v1 - 1;
        v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
        v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = *(ptr_u *)&g_1485624b8;
        v8 = v6 >> 7;
        v9 = (uint8_t)v6 & 0x7f;
        v10 = v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v11 = v8;
        for (;;) {
            v12 = v11 & v3;
            v13 = v7 + (uint64_t)v12 * 8720;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v10));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint64_u *)(v16 + (uint64_t)v18 * 544) == v2) {
                        v19 = v12 << 4;
                        v20 = (v18 | v19) != -1;
                        goto break_b9;
                    }
                    v21 = (v17 - 1) & v17;
                    v17 = v21;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v20 = 0;
                break;
            }
            v11 = v12 + 1;
        }
    break_b9:
        v22 = a2->f0x8_64;
        v23 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
        v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
        v25 = (v24 >> 33) ^ v24;
        v26 = (uint8_t)v25 & 0x7f;
        v27 = v25 >> 7;
        for (;;) {
            v28 = v27 & v3;
            v29 = v7 + (uint64_t)v28 * 8720;
            v30 = *(uint128_t *)v29;
            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v31 != 0) {
                v32 = v29 + 16;
                v33 = (uint16_t)v31;
                do {
                    v34 = ctz32(v33);
                    if (*(uint64_u *)(v32 + (uint64_t)v34 * 544) == v22) {
                        if (v20 != (uint8_t)((v34 | (v28 << 4)) != -1)) goto break_b34;
                        goto L_b18;
                    }
                    v35 = (v33 - 1) & v33;
                    v33 = v35;
                } while (v33 != 0);
            }
            if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) == 0) goto continue_1455107ee;
            if (v20 == 0) goto L_b18;
            break;
        continue_1455107ee:
            v27 = v28 + 1;
        }
        for (;;) {
        break_b34:
            v36 = v8 & v3;
            v37 = (uint64_t)v36 * 8720;
            v38 = v7 + v37;
            v39 = *(uint128_t *)v38;
            v40 = movemask8x16(v_eq8x16(v39, v10));
            if (__builtin_expect(!!(v40 != 0), 0)) {
                v37 = (uint64_t)v38 + 16;
                v41 = (uint16_t)v40;
                do {
                    v42 = ctz32(v41);
                    if (*(uint64_u *)(v37 + (uint64_t)v42 * 544) == v2) {
                        return (v37 & 0xffffffffffffff00) | (uint8_t)((v42 | (v36 << 4)) == -1);
                    }
                    v43 = (v41 - 1) & v41;
                    v41 = v43;
                } while (v41 != 0);
            }
            if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) {
                return (v37 & 0xffffffffffffff00) | 1;
            }
            v8 = v36 + 1;
        }
    }
L_b18:
    v44 = (struct s_145510450_34 *)a1->f0x0_64;
    v45 = *(uint32_u *)(a2->f0x0_64 + 16);
    v46 = v44->f0x10_32;
    if (v46 != v45) {
        return ((uint64_t)v44 & 0xffffffffffffff00) | (uint8_t)(v46 > v45);
    }
    v47 = *(uint64_u *)(v44->f0x0_64 + 192);
    if (v47 != (uint64_t)sub_1455bf1c0) {
        ((fn_t)v47)(v44, &local_88);
    } else {
        v48 = *(uint128_t *)((void *)v44 + 112);
        v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_88 = v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v48);
    }
    v50 = *(ptr_u *)&g_149c3b740;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v52 = v_fsub32x4(local_88, *(uint128_u *)(v50 + ((uint32_t)((*(uint8_t *)v51 & 6) != 0) << 4) + 32));
    v53 = (struct s_145510450_33 *)a2->f0x0_64;
    v54 = *(uint64_u *)(v53->f0x0_64 + 192);
    v55 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = rsqrtps(v57);
    if (v54 != (uint64_t)sub_1455bf1c0) {
        ((fn_t)v54)(v53, &local_98, &local_98);
    } else {
        v59 = *(uint128_t *)((void *)v53 + 112);
        v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_98 = v_fmuladd32x4(v_shuffle64x2(v60, v60, 1, 3), 0x4200000042000000, v59);
    }
    v61 = *(ptr_u *)&g_149c3b740;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v62 = v_fsub32x4(local_98, *(uint128_u *)(v61 + ((uint32_t)((*(uint8_t *)v51 & 6) != 0) << 4) + 32));
    v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = rsqrtps(v65);
    v67 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v65)));
    v68 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57));
    v69 = v67 > v68;
    return f32_unordered(v68, v67) ? v69 : (f32_lessgreater(v68, v67) ? v69 : (uint32_t)(a1->f0x30_32 < a2->f0x30_32));
}
