#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba2d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c420.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8cf50.h"
#include "americas/src/sub_story/game/audio/audio_1412b75c0.h"
#include "americas/src/sub_story/game/network/network_141a8d750.h"
#include "americas/src/sub_story/game/physics/physics_14207fa80.h"
#include "americas/src/sub_story/game/physics/physics_14207fab0.h"
#include "americas/src/sub_story/game/animation/animation_142b7ec00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/task/ai_145da96c0.h"

void sub_143ba2d10(struct s_143ba2d10_0 *a1, struct s_143ba2d10_1 *a2, struct s_141a8d750_1 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint8_t a11, uint64_t a12)
{
    void *v1, *v33, *v37, *v40, *v51, *v73, *v77, *v80, *v91, *v119, *v123, *v126, *v137;
    uint128_t v2, v3, v4, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v22, v34, v38, v49, v53, v55,
        v56, v59, v74, v78, v89, v95, v96, v97, v98, v105, v120, v124, v135, v143, v144, v145, v146, v153;
    uint64_t v5, v26, v45, v48, v50, v52, v54, v58, v68, v85, v88, v90, v92, v104, v114, v131, v134, v136,
        v138, v139, v141, v152;
    uint8_t v7, v24, v25, v46, v63, v65, v66, v67, v86, v94, v99, v101, v111, v112, v113, v132, v140,
        v147, v149;
    v256_t v8;
    float v18, v19, v20, v21, v28, v57;
    uint16_t v23, v29, v61, v69, v107, v115;
    uint32_t v27, v30, v31, v32, v35, v36, v39, v41, v42, v43, v60, v62, v64, v70, v71, v72, v75, v76,
        v79, v81, v82, v83, v100, v102, v103, v106, v109, v110, v116, v117, v118, v121, v122, v125, v127,
        v128, v129, v148, v150, v151, v154;
    struct s_143ba2d10_32 *v44;
    struct s_143ba2d10_33 *v47;
    struct s_143ba2d10_34 *v84;
    struct s_143ba2d10_35 *v87;
    int32_t v93, v142;
    bool v108;
    struct s_143ba2d10_36 *v130;
    struct s_143ba2d10_37 *v133;
    uint8_t local_13c[4];
    uint8_t local_138[4];
    uint8_t local_134[4];
    uint8_t local_130[4];
    uint32_t local_12c;
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = (void *)a5;
    *(uint128_t *)&local_108[16] = 0;
    v2 = sub_141a8d750(a1->f0x34_32, a3);
    ((void (*)(FD_ANYARGS))sub_14207fa80)(a3,   &v3);
    ((void (*)(FD_ANYARGS))sub_14207fab0)(a3,   &v4);
    v5 = sub_144fa1050(a2->f0x9c_32);
    v6 = *(uint128_t *)v1;
    v7 = a11;
    *(uint64_u *)&local_128[24] = v5;
    local_e8 = v6;
    if (v7 != 0) {
        v8 = *(v256_u *)((void *)a2 + 64);
        *(v256_u *)&local_d8[16] = *(v256_u *)((void *)a2 + 80);
        *(v256_u *)local_d8 = v8;
        v9 = *(uint128_t *)((void *)a2 + 112);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
        sub_1412b75c0(a2, local_d8, local_108, local_128, 0);
        v11 = *(uint128_t *)a4;
        v12 = v_fsub32x4(*(uint128_t *)local_128, *(uint128_u *)local_108);
        v13 = v_fsub32x4(*(uint128_t *)a5, v11);
        v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        v19 = as_f32(rsqrtss(as_u32(v18)));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v21 = as_f32(rsqrtss(as_u32(v20)));
        v22 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(-0.5f, v21 * v21 * v20, 0.5f), v21, v21) * v20)) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * v18, 0.5f), v19, v19) * v18)));
        local_e8 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)a6, v11);
    }
    v23 = a1->f0x60_16;
    if (v23 != 0) {
        v24 = a12 != 0;
        if (*(uint32_u *)&g_14a9b1a88 != 0) {
            v25 = v24 & a11;
            *(uint32_u *)local_134 = 0;
            *(uint32_u *)local_13c = 0;
            v26 = 0;
            v27 = 0;
            v28 = -3.4028235e38f;
            v29 = v23;
            do {
                v30 = *(uint32_u *)&g_14a9b1a88;
                if (v30 == 0) goto L_b26;
                v31 = v30 - 1;
                v32 = *(uint32_u *)(a1->f0x58_64 + (v26 << 2));
                v33 = *(ptr_u *)&g_14a9b1a90;
                v34 = (uint8_t)v32 & 0x7f;
                v35 = v32 >> 7;
                for (;;) {
                    v36 = v35 & v31;
                    v37 = v33 + (uint64_t)v36 * 272;
                    v38 = *(uint128_t *)v37;
                    v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v39 != 0) {
                        v40 = v37 + 16;
                        v41 = (uint16_t)v39;
                        do {
                            v42 = ctz32(v41);
                            if (*(uint32_u *)(v40 + (v42 << 4)) != v32) goto continue_143ba2fb5;
                            v43 = (v36 << 4) | v42;
                            if (v43 == -1) goto L_b26;
                            v44 = *(ptr_u *)(v33 + (uint64_t)(v43 >> 4) * 272 + ((v42 & 0xf) << 4) + 24);
                            if (v44 == NULL) goto L_b26;
                            if (v44->f0x8_64 == 0) goto L_b26;
                            if (v25 == 0) {
                                v45 = a5;
                                v46 = 0;
                            } else {
                                v47 = (struct s_143ba2d10_33 *)a12;
                                v48 = sub_142b7ec00(v47->f0x4_32, v47->f0x8_64, v32);
                                v45 = (uint8_t)v48 != 0 ? (uint64_t)&local_e8 : a5;
                                v46 = v48;
                            }
                            v49 = *(uint128_t *)v45;
                            v50 = a10;
                            v51 = (void *)a6;
                            v52 = *(uint64_u *)&local_128[24];
                            *(uint128_t *)local_128 = 0;
                            *(uint128_t *)local_108 = v49;
                            if ((uint8_t)sub_143ba37a0(v44, a4, local_108, v51, (uint32_t)v2, v50, v52, local_d8, local_128) != 0) {
                                v53 = *(uint128_t *)a4;
                                v54 = v27;
                                v55 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v53, *(uint128_u *)a5), v_fsub32x4(*(uint128_t *)local_128, v53)), 0, 0, 1, 2, 7);
                                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                                v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
                                if ((v46 & (((uint8_t)v27 ^ 1) | (v57 > v28))) == 0) {
                                    if (!(v57 > v28) || ((uint8_t)v27 & 1) != 0) goto L_b25;
                                    if ((*(uint8_t *)local_13c & 1) != 0) {
                                        v57 = v28;
                                        goto L_b22;
                                    }
                                }
                                *(ptr_u *)a7 = v44;
                                v58 = a8;
                                *(uint32_u *)v58 = v32;
                                v59 = *(uint128_t *)local_128;
                                *(uint32_u *)local_13c = (v58 & 0xffffffffffffff00) | v44->f0x64_8;
                                *(uint32_u *)local_134 = (v58 & 0xffffffffffffff00) | 1;
                                *(uint128_t *)&local_108[16] = v59;
                                v54 = (v54 & 0xffffffffffffff00) | ((uint8_t)v27 | v46);
                            L_b22:
                                v27 = v54;
                                v28 = v57;
                            }
                        L_b25:
                            v29 = a1->f0x60_16;
                            goto L_b26;
                        continue_143ba2fb5:
                            v60 = (v41 - 1) & v41;
                            v41 = v60;
                        } while (v41 != 0);
                    }
                    if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
                    v35 = v36 + 1;
                }
            L_b26:
                v26 = v26 + 1;
            } while (v26 < v29);
            goto L_b31;
        }
    }
    *(uint32_u *)local_13c = 0;
    *(uint32_u *)local_134 = 0;
    v27 = 0;
    v28 = -3.4028235e38f;
L_b31:
    v61 = a1->f0x70_16;
    v62 = a9;
    *(uint32_u *)local_138 = v27;
    local_12c = v62;
    if (v61 != 0) {
        v63 = a12 != 0;
        if (*(uint32_u *)&g_14a9b1a88 != 0) {
            v64 = *(uint32_u *)local_134;
            v65 = v63 & a11;
            *(uint32_u *)local_130 = 0;
            v66 = (uint8_t)v64 ^ 1;
            v67 = v66;
            v68 = 0;
            v69 = v61;
            do {
                v70 = *(uint32_u *)&g_14a9b1a88;
                if (v70 == 0) goto L_b63;
                v71 = v70 - 1;
                v72 = *(uint32_u *)(a1->f0x68_64 + (v68 << 2));
                v73 = *(ptr_u *)&g_14a9b1a90;
                v74 = (uint8_t)v72 & 0x7f;
                v75 = v72 >> 7;
                for (;;) {
                    v76 = v75 & v71;
                    v77 = v73 + (uint64_t)v76 * 272;
                    v78 = *(uint128_t *)v77;
                    v79 = movemask8x16(v_eq8x16(v78, v_shuffle8x16(v74, v74, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v79 != 0) {
                        v80 = v77 + 16;
                        v81 = (uint16_t)v79;
                        do {
                            v82 = ctz32(v81);
                            if (*(uint32_u *)(v80 + (v82 << 4)) != v72) goto continue_143ba3247;
                            v83 = (v76 << 4) | v82;
                            if (v83 == -1) goto L_b63;
                            v84 = *(ptr_u *)(v73 + (uint64_t)(v83 >> 4) * 272 + ((v82 & 0xf) << 4) + 24);
                            if (v84 == NULL) goto L_b63;
                            if (v84->f0x8_64 == 0) goto L_b63;
                            if (v65 == 0) {
                                v85 = a5;
                                v86 = 0;
                            } else {
                                v87 = (struct s_143ba2d10_35 *)a12;
                                v88 = sub_142b7ec00(v87->f0x4_32, v87->f0x8_64, v72);
                                v85 = (uint8_t)v88 != 0 ? (uint64_t)&local_e8 : a5;
                                v86 = v88;
                            }
                            v89 = *(uint128_t *)v85;
                            v90 = a10;
                            v91 = (void *)a6;
                            v92 = *(uint64_u *)&local_128[24];
                            *(uint128_t *)local_128 = 0;
                            *(uint128_t *)local_108 = v89;
                            if (__builtin_expect(!!((uint8_t)sub_143ba37a0(v84, a4, local_108, v91, (uint32_t)v3, v90, v92, local_d8, local_128) != 0), 1)) {
                                if (__builtin_expect(!!((*(uint8_t *)local_134 & 1) != 0 && (v84->f0x64_8 & 2) == 0), 0)) {
                                    if ((uint8_t)sub_145da96c0(v84->f0x8_64) == 0) {
                                        v93 = local_12c;
                                        local_12c = v93 - (uint32_t)(v93 > 0);
                                        v94 = v93 < 1 ? 1 : (uint32_t)v66;
                                        goto L_b52;
                                    }
                                }
                                v94 = v67;
                            L_b52:
                                if ((v94 & 1) != 0) {
                                    v95 = *(uint128_t *)a4;
                                    v96 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v95, *(uint128_u *)a5), v_fsub32x4(*(uint128_t *)local_128, v95)), 0, 0, 1, 2, 7);
                                    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                                    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                                    if (__builtin_expect(!!(v86 == 0), 0)) {
                                        v99 = 0;
                                    } else {
                                        v100 = *(uint32_u *)local_138;
                                        v99 = ((uint8_t)v100 ^ 1) | (as_f32((uint32_t)v98) > v28);
                                    }
                                    if (__builtin_expect(!!(!(as_f32((uint32_t)v98) > v28) || (*(uint8_t *)local_138 & 1) != 0), 1)) {
                                        v101 = 0;
                                    } else {
                                        v102 = *(uint32_u *)local_13c;
                                        v101 = (uint8_t)v102 ^ 1;
                                    }
                                    if (((v99 | v101) & 1) != 0) {
                                        v103 = *(uint32_u *)local_138;
                                        *(ptr_u *)a7 = v84;
                                        *(uint32_u *)local_138 = ((uint64_t)v103 & 0xffffffffffffff00) | ((uint8_t)v103 | v86);
                                        v104 = a8;
                                        *(uint32_u *)v104 = v72;
                                        v105 = *(uint128_t *)local_128;
                                        *(uint32_u *)local_13c = (v104 & 0xffffffffffffff00) | v84->f0x64_8;
                                        *(uint32_u *)local_130 = (v104 & 0xffffffffffffff00) | 1;
                                        *(uint128_t *)&local_108[16] = v105;
                                        v28 = as_f32((uint32_t)v98);
                                    }
                                }
                            }
                            v69 = a1->f0x70_16;
                            goto L_b63;
                        continue_143ba3247:
                            v106 = (v81 - 1) & v81;
                            v81 = v106;
                        } while (v81 != 0);
                    }
                    if (movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0)) != 0) break;
                    v75 = v76 + 1;
                }
            L_b63:
                v68 = v68 + 1;
            } while (v68 < v69);
            goto L_b68;
        }
    }
    *(uint32_u *)local_130 = 0;
L_b68:
    v107 = a1->f0x80_16;
    if (v107 == 0) {
        return;
    }
    v108 = a12 != 0;
    if (*(uint32_u *)&g_14a9b1a88 == 0) {
        return;
    }
    v109 = *(uint32_u *)local_134;
    v110 = *(uint32_u *)local_130;
    v111 = v108 & a11;
    v112 = (uint8_t)v110 | (uint8_t)v109;
    *(uint32_u *)local_130 = ((uint64_t)v110 & 0xffffffffffffff00) | v112;
    *(uint32_u *)local_134 = ((uint64_t)v109 & 0xffffffffffffff00) | ((uint8_t)v109 ^ 1);
    v113 = v112 ^ 1;
    v114 = 0;
    v115 = v107;
    do {
        v116 = *(uint32_u *)&g_14a9b1a88;
        if (v116 == 0) goto L_b100;
        v117 = v116 - 1;
        v118 = *(uint32_u *)(a1->f0x78_64 + (v114 << 2));
        v119 = *(ptr_u *)&g_14a9b1a90;
        v120 = (uint8_t)v118 & 0x7f;
        v121 = v118 >> 7;
        for (;;) {
            v122 = v121 & v117;
            v123 = v119 + (uint64_t)v122 * 272;
            v124 = *(uint128_t *)v123;
            v125 = movemask8x16(v_eq8x16(v124, v_shuffle8x16(v120, v120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v125 != 0) {
                v126 = v123 + 16;
                v127 = (uint16_t)v125;
                do {
                    v128 = ctz32(v127);
                    if (*(uint32_u *)(v126 + (v128 << 4)) != v118) goto continue_143ba3537;
                    v129 = (v122 << 4) | v128;
                    if (v129 == -1) goto L_b100;
                    v130 = *(ptr_u *)(v119 + (uint64_t)(v129 >> 4) * 272 + ((v128 & 0xf) << 4) + 24);
                    if (v130 == NULL) goto L_b100;
                    if (v130->f0x8_64 == 0) goto L_b100;
                    if (v111 == 0) {
                        v131 = a5;
                        v132 = 0;
                    } else {
                        v133 = (struct s_143ba2d10_37 *)a12;
                        v134 = sub_142b7ec00(v133->f0x4_32, v133->f0x8_64, v118);
                        v131 = (uint8_t)v134 != 0 ? (uint64_t)&local_e8 : a5;
                        v132 = v134;
                    }
                    v135 = *(uint128_t *)v131;
                    v136 = a10;
                    v137 = (void *)a6;
                    v138 = *(uint64_u *)&local_128[24];
                    *(uint128_t *)local_128 = 0;
                    *(uint128_t *)local_108 = v135;
                    v139 = sub_143ba37a0(v130, a4, local_108, v137, (uint32_t)v4, v136, v138, local_d8, local_128);
                    if ((uint8_t)v139 != 0) {
                        if ((*(uint8_t *)local_130 & 1) == 0) {
                            v140 = 1;
                        } else {
                            if (__builtin_expect(!!((v130->f0x64_8 & 2) == 0), 0)) {
                                v141 = sub_145da96c0(v130->f0x8_64);
                                if ((uint8_t)v141 == 0) {
                                    v142 = local_12c;
                                    local_12c = v142 - (uint32_t)(v142 > 0);
                                    v140 = (v142 < 1) | v113;
                                    goto L_b89;
                                }
                            }
                            v140 = 0;
                        L_b89:
                            if (((v140 | *(uint8_t *)local_134) & 1) == 0) goto L_b99;
                        }
                        v143 = *(uint128_t *)a4;
                        v144 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v143, *(uint128_u *)a5), v_fsub32x4(*(uint128_t *)local_128, v143)), 0, 0, 1, 2, 7);
                        v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                        v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                        if (__builtin_expect(!!(v132 == 0), 0)) {
                            v147 = 0;
                        } else {
                            v148 = *(uint32_u *)local_138;
                            v147 = ((uint8_t)v148 ^ 1) | (as_f32((uint32_t)v146) > v28);
                        }
                        if ((v140 & (as_f32((uint32_t)v146) > v28)) != 1 || (*(uint8_t *)local_138 & 1) != 0) {
                            v149 = 0;
                        } else {
                            v150 = *(uint32_u *)local_13c;
                            v149 = (uint8_t)v150 ^ 1;
                        }
                        if (((v147 | v149) & 1) != 0) {
                            v151 = *(uint32_u *)local_138;
                            *(ptr_u *)a7 = v130;
                            *(uint32_u *)local_138 = ((uint64_t)v151 & 0xffffffffffffff00) | ((uint8_t)v151 | v132);
                            v152 = a8;
                            *(uint32_u *)v152 = v118;
                            v153 = *(uint128_t *)local_128;
                            *(uint32_u *)local_13c = (v152 & 0xffffffffffffff00) | v130->f0x64_8;
                            *(uint128_t *)&local_108[16] = v153;
                            v28 = as_f32((uint32_t)v146);
                        }
                    }
                L_b99:
                    v115 = a1->f0x80_16;
                    goto L_b100;
                continue_143ba3537:
                    v154 = (v127 - 1) & v127;
                    v127 = v154;
                } while (v127 != 0);
            }
            if (movemask8x16(v_select8x16(v124, v_neg8x16(v124), v124) & v_ne8x16(v124, 0)) != 0) break;
            v121 = v122 + 1;
        }
    L_b100:
        v114 = v114 + 1;
    } while (v114 < v115);
    return;
}

uint64_t sub_143ba37a0(struct s_143ba37a0_0 *a1, void *a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_140a8cf50_1 *v1;
    uint128_t v2, v3, v4;
    void *v5;
    uint64_t v6;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];

    if ((a1->f0x64_8 & 8) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_143ba3890(a1->f0x88_64, a1->f0x90_16, a6) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_140a8cf50_1 *)a8;
    if ((uint8_t)sub_140a8cf50(a1, v1, a7, local_68) != 0) {
        v2 = a1->f0x58_32;
        v3 = a1->f0x5c_32;
        v4 = *(uint128_t *)&local_68[16];
        local_78 = v4;
        local_88 = *(uint128_t *)a4;
        if ((uint8_t)sub_143ba38d0(&local_78, &local_88, v2, v3) != 0) {
            v5 = (void *)a1->f0x8_64;
            if (v5 != NULL) {
                v6 = VCALL(v5, 2)(v5, v1, a2, a3, a4, a5, a9);
                return v6;
            }
        }
    }
    return 0;
}

int8_t sub_143ba3890(void *a1, uint16_t a2, struct s_143ba3890_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return 0;
    }
    v1 = a3->f0x20_32;
    v2 = a1;
    v3 = (uint32_t)a2 << 2;
    while (*(uint32_u *)v2 != v1) {
        if (v3 == 4) {
            return 0;
        }
        v2 = v2 + 4;
        v3 = v3 - 4;
    }
    v4 = 1;
    if ((uint32_t)(~((uint64_t)v2 - (uint64_t)a1) >> 2) != 0) {
        return v4;
    }
    return 0;
}

uint64_t sub_143ba38d0(void *a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v2, v3;
    uint32_t v4;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fcmp_ole32x4(a3, v3) & v_fcmp_ole32x4(v3, a4);
    return ((uint64_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

uint64_t sub_143ba3900(struct s_143ba3900_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_58[72];

    if ((uint8_t)sub_140a8cf50(a1, local_58, sub_144fa1050(a2), local_98) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x58_32;
        v3 = a1->f0x5c_32;
        v4 = *(uint128_t *)&local_98[16];
        local_a8 = v4;
        local_b8 = *(uint128_t *)a3;
        v1 = sub_143ba38d0(&local_a8, &local_b8, v2, v3);
    }
    return v1;
}

uint64_t sub_143ba3970(struct s_143ba3970_0 *a1)
{
    int8_t v1;
    bool v2;
    void *v3;
    struct class_14651c7e0 *v4;
    uint64_t v5;

    v1 = a1->f0x77_8;
    v2 = v1 < 0;
    if (__builtin_expect(!!((v2 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a1->f0x70_16) != 0), 0)) {
        v3 = (void *)a1->f0x68_64;
        v4 = *(ptr_u *)&g_14a9b33c0;
        v5 = v4->vt->vf3__purecall(v4, v2 ? (uint64_t)&a1->f0x68_64 : (v3 != NULL ? (uint64_t)v3 : (uint64_t)&g_14678d1bb), v3);
        return v4->vt->vf9__purecall(v4, v5);
    }
    return 0xffffffffffffffff;
}

uint64_t sub_143ba39e0(struct s_143ba39e0_0 *a1, struct s_143ba39e0_1 *a2)
{
    uint64_t v1;
    uint8_t local_28[16];

    if ((a1->f0x64_8 & 0x10) != 0) {
        sub_1451fccf0(local_28);
        v1 = sub_143ba3900(a1, a2->f0x9c_32, local_28);
    } else {
        v1 = 0;
    }
    return v1;
}
