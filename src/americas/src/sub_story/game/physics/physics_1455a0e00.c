#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a0e00.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c250.h"

__regs_t sub_1455a0e00(uint64_t a1, struct s_1455a0e00_1 *a2, uint32_t a3, struct s_1455a0e00_3 *a4, uint32_t a5)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm0;
    uint128_t xmm1;
    uint128_t xmm11;
    uint64_t v1, v23, v35, v47, v59, v77, v84, v85, v98, v109, v110, v118, v128, v135, v136, v137, v141,
        v142, v167, v168, v169;
    int64_t v2, v3, v12, v16, v58, v60, v71, v78;
    uint32_t v4, v5, v6, v7, v14, v15, v17, v18, v21, v24, v26, v27, v29, v30, v31, v32, v41, v42, v45,
        v48, v49, v51, v52, v53, v54, v55, v57, v61, v62, v63, v64, v65, v66, v75, v76, v79, v80, v83,
        v86, v87, v89, v91, v92, v93, v94, v95, v104, v105, v108, v111, v112, v115, v116, v117, v119,
        v121, v122, v123, v125, v126, v130, v132, v133, v138, v139, v140, v146, v147, v148, v149, v150,
        v153, v155, v157, v161, v163, v165, v170, v171, v172, v174, v175;
    uint128_t v8, v9, v10, v11, v33, v34, v36, v37, v38, v39, v67, v68, v69, v70, v74, v96, v97, v99,
        v100, v101, v102;
    uint8_t v13, v22, v40, v46, v72, v103;
    bool v19, v20, v25, v28, v43, v44, v50, v56, v81, v82, v88, v90, v106, v107, v113, v114, v120;
    float v73, v127, v143, v144, v145, v151, v152, v154, v156, v158, v159, v160, v162, v164, v166;
    void *v124, *v129, *v131, *v134, *v173, *v176;
    uint8_t local_158[192];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = a2->f0x8_64;
    *(uint64_u *)&local_158[48] = a1;
    *(uint32_u *)&local_158[180] = a3;
    v2 = (uint32_t)(v1 >> 32);
    v3 = (uint32_t)v1;
    v4 = (uint32_t)(v1 >> 32) * (uint32_t)v1 - 1;
    v5 = v4 < a3 ? v4 : a3;
    v6 = v5 / (uint32_t)v1;
    v7 = v5 % (uint32_t)v1;
    v8 = a2->f0x0_64;
    v9 = a2->f0x10_64;
    *(uint32_u *)&local_158[44] = (uint32_t)(v1 >> 32);
    v10 = v_fdiv32x4(v_fmuladd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v_fround_rdn32x4(v_fmul32x4(v_fmuladd32x4(v9, v_fadd32x4(v_shuffle32x4(insert128(xmm1, as_u32((float)(int64_t)(uint64_t)(v4 >= v7 ? v7 : v4)), 0, 32), insert128(xmm0, as_u32((float)(int64_t)(uint64_t)(v4 < v6 ? v4 : v6)), 0, 32), 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8), u128(0x42c8000042c80000, 0x42c8000042c80000))), v8) ^ u128(0x8000000080000000, 0x8000000080000000), v9);
    v11 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
    v12 = f32_to_i64_trunc(as_f32((uint32_t)v10));
    v13 = (uint32_t)v_fcmp_ole32x4(0, v10) & (uint32_t)v_fcmp_ole32x4(0, v11);
    v14 = !(as_f32((uint32_t)v10) + -1.0f >= 0.0f) ? 0xffffffff : (uint32_t)(v12 - 1);
    v15 = !((float)v3 > as_f32((uint32_t)v10) + 1.0f) ? 0xffffffff : (uint32_t)(v12 + 1);
    v16 = ((uint64_t)0xffffffff & 0xffffffffffffff00) | (uint8_t)((uint32_t)v1 > (uint32_t)v12);
    if ((uint32_t)v1 > v14 && (uint32_t)v1 > v15 && (uint32_t)v1 > (uint32_t)v12) {
        if (__builtin_expect(!!((v13 & 1) != 0), 0)) {
            v16 = f32_to_i64_trunc(as_f32((uint32_t)v11));
            v17 = !(as_f32((uint32_t)v11) + -1.0f >= 0.0f) ? 0xffffffff : (uint32_t)(v16 - 1);
            v18 = !((float)v2 > as_f32((uint32_t)v11) + 1.0f) ? 0xffffffff : (uint32_t)(v16 + 1);
            v19 = v14 == -1;
            v20 = v17 == -1;
            if ((v20 | v19) != 0) {
                *(uint32_u *)&local_158[168] = 0xffffffff;
                if (v17 == -1) {
                    *(uint32_u *)&local_158[164] = 0xffffffff;
                    v21 = 0xffffffff;
                    v22 = v15 == -1;
                    goto L_b9;
                }
                v23 = v17 * (uint32_t)v1;
            } else {
                v24 = v17 * (uint32_t)v1;
                *(uint32_u *)&local_158[168] = (uint32_t)(v1 >> 32) > v17 ? v14 + v24 : 0xffffffff;
                v23 = v24;
            }
            v25 = v15 == -1;
            v22 = v25;
            *(uint32_u *)&local_158[164] = (uint32_t)(v1 >> 32) <= v17 ? 0xffffffff : (uint32_t)(v23 + v12);
            if (v20) {
                v21 = 0xffffffff;
                v2 = *(uint32_u *)&local_158[44];
            } else {
                v26 = *(uint32_u *)&local_158[44];
                if (v25) {
                    v21 = 0xffffffff;
                    v2 = v26;
                } else {
                    v21 = v26 > v17 ? (uint32_t)v23 + v15 : 0xffffffff;
                    v2 = v26;
                    v22 = 0;
                }
            }
        L_b9:
            *(uint32_u *)&local_158[160] = v21;
            v27 = (uint32_t)v1 * (uint32_t)v16;
            v28 = (uint32_t)v2 <= (uint32_t)v16;
            *(uint32_u *)&local_158[172] = v19 ? v14 : (v28 ? 0xffffffff : v14 + v27);
            *(uint32_u *)&local_158[156] = (v22 & 1) != 0 ? 0xffffffff : (v28 ? 0xffffffff : v27 + v15);
            if (__builtin_expect(!!(v19 || v18 == -1), 0)) {
                *(uint32_u *)&local_158[176] = 0xffffffff;
                if (v18 == -1) {
                    *(uint32_u *)&local_158[148] = 0xffffffff;
                    v29 = 0xffffffff;
                    *(uint32_u *)&local_158[152] = v29;
                    goto L_b15;
                }
                v16 = v18 * (uint32_t)v1;
            } else {
                v30 = v18 * (uint32_t)v1;
                *(uint32_u *)&local_158[176] = (uint32_t)v2 > v18 ? v14 + v30 : 0xffffffff;
                v16 = v30;
            }
            *(uint32_u *)&local_158[148] = (uint32_t)v2 <= v18 ? 0xffffffff : (uint32_t)v12 + (uint32_t)v16;
            if ((((v18 == -1) | v22) & 1) != 0) {
                v31 = 0xffffffff;
                *(uint32_u *)&local_158[152] = v31;
                goto L_b15;
            }
            v32 = (uint32_t)v2 > v18 ? v15 + (uint32_t)v16 : 0xffffffff;
            *(uint32_u *)&local_158[152] = v32;
            goto L_b15;
        }
    }
    if ((v13 & 1) != 0) {
        v33 = v_ftosi_rtz32x4(v10);
        v34 = v33 | (v_ashr32x4(v33, 31) & v_ftosi_rtz32x4(v_fsub32x4(v10, u128(0x4f0000004f000000, 0x4f0000004f000000))));
        v35 = (uint32_t)v34;
        v36 = v_fadd32x4(v10, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v37 = v_eq32x4(v36, v36);
        v38 = v_add32x4(v34, v37) | v_fcmp_ugt32x4(0, v36);
        v39 = v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v1) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
        v40 = movemask64x2(v_shuffle32x4(v39, v39, 0, 0, 5, 5));
        v41 = (v40 & 1) == 0 ? 0xffffffff : (uint32_t)v34 + 1;
        v42 = (v40 & 2) == 0 ? 0xffffffff : (uint32_t)(v34 >> 32) + 1;
        v43 = (uint32_t)v38 == -1;
        v44 = (uint32_t)(v38 >> 32) == -1;
        if ((v44 | v43) == 1) {
            *(uint32_u *)&local_158[168] = 0xffffffff;
            if ((uint32_t)(v38 >> 32) == -1) {
                *(uint32_u *)&local_158[164] = 0xffffffff;
                v45 = 0xffffffff;
                v46 = v41 == -1;
                goto L_b50;
            }
            v47 = (uint32_t)(v38 >> 32) * (uint32_t)v1;
        } else {
            v48 = (uint32_t)(v38 >> 32) * (uint32_t)v1;
            v49 = (~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v1, v_umin32x4((uint128_t)v1, v38)) ^ (uint64_t)v37) & v37 & u128(0x8000000000000000, 0x8000000000000000)) == 0 ? (uint32_t)v38 + v48 : 0xffffffff;
            *(uint32_u *)&local_158[168] = v49;
            v47 = v48;
        }
        v50 = v41 == -1;
        v46 = v50;
        *(uint32_u *)&local_158[164] = (uint32_t)v1 <= (uint32_t)v34 ? 0xffffffff : (*(uint32_u *)&local_158[44] <= (uint32_t)(v38 >> 32) ? 0xffffffff : (uint32_t)(v47 + v35));
        if (v44) {
            v45 = 0xffffffff;
            v2 = *(uint32_u *)&local_158[44];
        } else {
            v51 = *(uint32_u *)&local_158[44];
            if (__builtin_expect(!!(v50), 0)) {
                v45 = 0xffffffff;
                v2 = v51;
            } else {
                v45 = (uint32_t)v1 <= v41 ? 0xffffffff : (v51 <= (uint32_t)(v38 >> 32) ? 0xffffffff : (uint32_t)v47 + v41);
                v2 = v51;
                v46 = 0;
            }
        }
    L_b50:
        *(uint32_u *)&local_158[160] = v45;
        if (v43) {
            v52 = 0xffffffff;
        } else {
            v52 = (uint32_t)v1 <= (uint32_t)v38 ? 0xffffffff : ((uint32_t)v2 <= (uint32_t)(v34 >> 32) ? 0xffffffff : (uint32_t)v1 * (uint32_t)(v34 >> 32) + (uint32_t)v38);
        }
        *(uint32_u *)&local_158[172] = v52;
        if (v46 != 0) {
            v53 = 0xffffffff;
        } else {
            v53 = (uint32_t)v1 <= v41 ? 0xffffffff : ((uint32_t)v2 <= (uint32_t)(v34 >> 32) ? 0xffffffff : (uint32_t)v1 * (uint32_t)(v34 >> 32) + v41);
        }
        *(uint32_u *)&local_158[156] = v53;
        if (v43 || v42 == -1) {
            *(uint32_u *)&local_158[176] = 0xffffffff;
            if (v42 == -1) {
                v16 = (uint32_t)(v34 >> 32);
                xmm10 = u128(0x4330000000000000, 0x4330000000000000);
                *(uint32_u *)&local_158[148] = 0xffffffff;
                v54 = 0xffffffff;
                *(uint32_u *)&local_158[152] = v54;
                goto L_b15;
            }
            v16 = v42 * (uint32_t)v1;
        } else {
            v55 = v42 * (uint32_t)v1;
            *(uint32_u *)&local_158[176] = (uint32_t)v1 <= (uint32_t)v38 ? 0xffffffff : ((uint32_t)v2 <= v42 ? 0xffffffff : (uint32_t)v38 + v55);
            v16 = v55;
        }
        v56 = (uint32_t)v2 <= v42;
        *(uint32_u *)&local_158[148] = (uint32_t)v1 <= (uint32_t)v34 ? 0xffffffff : (v56 ? 0xffffffff : (uint32_t)(v16 + v35));
        if (__builtin_expect(!!(!(((v42 == -1) | v46) != 0)), 0)) {
            v58 = (uint32_t)v1 <= v41 ? 0xffffffff : (v56 ? 0xffffffff : (uint32_t)v16 + v41);
            v16 = v58;
            xmm10 = u128(0x4330000000000000, 0x4330000000000000);
            *(uint32_u *)&local_158[152] = v58;
        } else {
            v57 = 0xffffffff;
            xmm10 = u128(0x4330000000000000, 0x4330000000000000);
            *(uint32_u *)&local_158[152] = v57;
        }
    }
L_b15:
    v59 = a4->f0x8_64;
    *(uint64_u *)&local_158[184] = v3;
    v60 = (uint32_t)v59;
    v61 = (uint32_t)(v59 >> 32) * (uint32_t)v59;
    *(uint64_u *)&local_158[32] = v61;
    v62 = v61 - 1;
    v63 = a5;
    v64 = v62 < v63 ? v62 : v63;
    v65 = v64 / (uint32_t)v59;
    v66 = v64 % (uint32_t)v59;
    v67 = a4->f0x10_64;
    v68 = a4->f0x0_64;
    v69 = v_fdiv32x4(v_fmuladd32x4(v_fround_rdn32x4(v_fmul32x4(v_fmuladd32x4(v67, v_fadd32x4(v_shuffle32x4(insert128(xmm11, as_u32((float)(int64_t)(uint64_t)(v62 < v66 ? v62 : v66)), 0, 32), insert128(xmm11, as_u32((float)(int64_t)(uint64_t)(v62 < v65 ? v62 : v65)), 0, 32), 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68), u128(0x42c8000042c80000, 0x42c8000042c80000))), u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v68) ^ u128(0x8000000080000000, 0x8000000080000000), v67);
    v70 = v_shuffle32x4(v69, v69, 1, 1, 3, 3);
    v71 = f32_to_i64_trunc(as_f32((uint32_t)v69));
    v72 = v_fcmp_ole32x4(0, v69) & v_fcmp_ole32x4(0, v70);
    v73 = (float)v60;
    v74 = insert128(xmm11, as_u32(v73), 0, 32);
    v75 = !(as_f32((uint32_t)v69) + -1.0f >= 0.0f) ? 0xffffffff : (uint32_t)(v71 - 1);
    v76 = !(v73 > as_f32((uint32_t)v69) + 1.0f) ? 0xffffffff : (uint32_t)(v71 + 1);
    v77 = ((uint64_t)v16 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v59 > v76);
    if ((uint32_t)v59 > v75 && (uint32_t)v59 > v76 && (uint32_t)v59 > (uint32_t)v71) {
        if (__builtin_expect(!!((v72 & 1) != 0), 1)) {
            v78 = f32_to_i64_trunc(as_f32((uint32_t)v70));
            v79 = !(as_f32((uint32_t)v70) + -1.0f >= 0.0f) ? 0xffffffff : (uint32_t)(v78 - 1);
            v80 = !((float)(int64_t)(uint64_t)(uint32_t)(v59 >> 32) > as_f32((uint32_t)v70) + 1.0f) ? 0xffffffff : (uint32_t)(v78 + 1);
            v81 = v75 == -1;
            v82 = v79 == -1;
            if (__builtin_expect(!!((v82 | v81) != 0), 0)) {
                *(uint32_u *)&local_158[136] = 0xffffffff;
                if (v79 == -1) {
                    *(uint32_u *)&local_158[132] = 0xffffffff;
                    v83 = 0xffffffff;
                    v77 = ((uint64_t)0xffffffff & 0xffffffffffffff00) | (uint8_t)(v76 == -1);
                    goto L_b24;
                }
                v84 = v79 * (uint32_t)v59;
                v85 = 0xffffffff;
            } else {
                v86 = v79 * (uint32_t)v59;
                v87 = (uint32_t)(v59 >> 32) > v79 ? v75 + v86 : 0xffffffff;
                *(uint32_u *)&local_158[136] = v87;
                v84 = v86;
                v85 = v87;
            }
            v88 = v76 == -1;
            v77 = (v85 & 0xffffffffffffff00) | (uint8_t)v88;
            *(uint32_u *)&local_158[132] = (uint32_t)(v59 >> 32) <= v79 ? 0xffffffff : (uint32_t)(v84 + v71);
            if (v82 || v88) {
                v83 = 0xffffffff;
            } else {
                v83 = (uint32_t)(v59 >> 32) > v79 ? (uint32_t)v84 + v76 : 0xffffffff;
                v77 = 0;
            }
        L_b24:
            *(uint32_u *)&local_158[128] = v83;
            v89 = (uint32_t)v59 * (uint32_t)v78;
            v90 = (uint32_t)(v59 >> 32) <= (uint32_t)v78;
            *(uint32_u *)&local_158[140] = v81 ? v75 : (v90 ? 0xffffffff : v75 + v89);
            *(uint32_u *)&local_158[124] = ((uint8_t)v77 & 1) != 0 ? 0xffffffff : (v90 ? 0xffffffff : v89 + v76);
            if (v81 || v80 == -1) {
                *(uint32_u *)&local_158[144] = 0xffffffff;
                if (v80 == -1) {
                    *(uint32_u *)&local_158[116] = 0xffffffff;
                    v91 = 0xffffffff;
                    *(uint32_u *)&local_158[120] = v91;
                    goto L_b30;
                }
                v92 = v80 * (uint32_t)v59;
            } else {
                v93 = v80 * (uint32_t)v59;
                *(uint32_u *)&local_158[144] = (uint32_t)(v59 >> 32) > v80 ? v75 + v93 : 0xffffffff;
                v92 = v93;
            }
            *(uint32_u *)&local_158[116] = (uint32_t)(v59 >> 32) <= v80 ? 0xffffffff : (uint32_t)v71 + v92;
            if ((((v80 == -1) | (uint8_t)v77) & 1) != 0) {
                v94 = 0xffffffff;
                *(uint32_u *)&local_158[120] = v94;
                goto L_b30;
            }
            v95 = (uint32_t)(v59 >> 32) > v80 ? v76 + v92 : 0xffffffff;
            *(uint32_u *)&local_158[120] = v95;
            goto L_b30;
        }
    }
    if (__builtin_expect(!!((v72 & 1) != 0), 1)) {
        v96 = v_ftosi_rtz32x4(v69);
        v97 = v96 | (v_ftosi_rtz32x4(v_fsub32x4(v69, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v96, 31));
        v98 = (uint32_t)v97;
        v99 = v_fadd32x4(v69, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v100 = v_eq32x4(v99, v99);
        v101 = v_fcmp_ugt32x4(0, v99) | v_add32x4(v97, v100);
        v102 = v_fcmp_olt32x4(v_fadd32x4(v69, u128(0x3f8000003f800000, 0x3f8000003f800000)), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v59) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
        v103 = movemask64x2(v_shuffle32x4(v102, v102, 0, 0, 5, 5));
        v104 = (v103 & 1) == 0 ? 0xffffffff : (uint32_t)v97 + 1;
        v105 = (v103 & 2) == 0 ? 0xffffffff : (uint32_t)(v97 >> 32) + 1;
        v106 = (uint32_t)v101 == -1;
        v107 = (uint32_t)(v101 >> 32) == -1;
        if (__builtin_expect(!!((v107 | v106) == 1), 0)) {
            *(uint32_u *)&local_158[136] = 0xffffffff;
            if ((uint32_t)(v101 >> 32) == -1) {
                *(uint32_u *)&local_158[132] = 0xffffffff;
                v108 = 0xffffffff;
                v77 = ((uint64_t)0xffffffff & 0xffffffffffffff00) | (uint8_t)(v104 == -1);
                goto L_b65;
            }
            v109 = (uint32_t)(v101 >> 32) * (uint32_t)v59;
            v110 = 0xffffffff;
        } else {
            v111 = (uint32_t)(v101 >> 32) * (uint32_t)v59;
            v112 = (~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v59, v_umin32x4((uint128_t)v59, v101)) ^ (uint64_t)v100) & v100 & u128(0x8000000000000000, 0x8000000000000000)) == 0 ? (uint32_t)v101 + v111 : 0xffffffff;
            *(uint32_u *)&local_158[136] = v112;
            v109 = v111;
            v110 = v112;
        }
        v113 = (uint32_t)(v59 >> 32) <= (uint32_t)(v101 >> 32);
        v114 = v104 == -1;
        v77 = (v110 & 0xffffffffffffff00) | (uint8_t)v114;
        *(uint32_u *)&local_158[132] = (uint32_t)v59 <= (uint32_t)v97 ? 0xffffffff : (v113 ? 0xffffffff : (uint32_t)(v109 + v98));
        if (__builtin_expect(!!(v107 || v114), 1)) {
            v108 = 0xffffffff;
        } else {
            v108 = (uint32_t)v59 <= v104 ? 0xffffffff : (v113 ? 0xffffffff : (uint32_t)v109 + v104);
            v77 = 0;
        }
    L_b65:
        *(uint32_u *)&local_158[128] = v108;
        if (__builtin_expect(!!(v106), 1)) {
            v115 = 0xffffffff;
        } else {
            v115 = (uint32_t)v59 <= (uint32_t)v101 ? 0xffffffff : ((uint32_t)(v59 >> 32) <= (uint32_t)(v97 >> 32) ? 0xffffffff : (uint32_t)v59 * (uint32_t)(v97 >> 32) + (uint32_t)v101);
        }
        *(uint32_u *)&local_158[140] = v115;
        if ((uint8_t)v77 != 0) {
            v116 = 0xffffffff;
        } else {
            v116 = (uint32_t)v59 <= v104 ? 0xffffffff : ((uint32_t)(v59 >> 32) <= (uint32_t)(v97 >> 32) ? 0xffffffff : (uint32_t)v59 * (uint32_t)(v97 >> 32) + v104);
        }
        *(uint32_u *)&local_158[124] = v116;
        if (v106 || v105 == -1) {
            *(uint32_u *)&local_158[144] = 0xffffffff;
            if (v105 == -1) {
                *(uint32_u *)&local_158[116] = 0xffffffff;
                v117 = 0xffffffff;
                *(uint32_u *)&local_158[120] = v117;
                goto L_b30;
            }
            v118 = v105 * (uint32_t)v59;
        } else {
            v119 = v105 * (uint32_t)v59;
            *(uint32_u *)&local_158[144] = (uint32_t)v59 <= (uint32_t)v101 ? 0xffffffff : ((uint32_t)(v59 >> 32) <= v105 ? 0xffffffff : (uint32_t)v101 + v119);
            v118 = v119;
        }
        v120 = (uint32_t)(v59 >> 32) <= v105;
        *(uint32_u *)&local_158[116] = (uint32_t)v59 <= (uint32_t)v97 ? 0xffffffff : (v120 ? 0xffffffff : (uint32_t)(v118 + v98));
        if (((v105 == -1) | (uint8_t)v77) != 0) {
            v121 = 0xffffffff;
            *(uint32_u *)&local_158[120] = v121;
        } else {
            v122 = (uint32_t)v59 <= v104 ? 0xffffffff : (v120 ? 0xffffffff : (uint32_t)v118 + v104);
            *(uint32_u *)&local_158[120] = v122;
        }
    }
L_b30:
    v123 = a5;
    v124 = *(ptr_u *)&local_158[48];
    v125 = v62 >= v123 ? v123 : v62;
    v126 = (uint32_t)(v59 >> 32) - 1;
    *(uint32_u *)&local_158[60] = (uint32_t)v59 - 1;
    v127 = 1.0f / v73;
    v128 = 0;
    do {
        v129 = v124 + v128 * 24;
        v130 = *(uint32_u *)(local_158 + (v128 << 2) + 116);
        if (v130 != -1) {
            v131 = v129 + 4;
            v132 = *(uint32_u *)v131;
            v133 = *(uint32_u *)&local_158[180];
            *(uint32_u *)v131 = v132 + 1;
            v134 = v129 + ((uint64_t)v132 << 3);
            *(uint32_u *)(v134 + 8) = v133;
            *(uint32_u *)(v134 + 12) = v130;
            v135 = v130;
            goto continue_b86;
        }
        if (a5 == -1) {
            v136 = 0;
            v137 = 0;
        } else {
            v136 = v125 % (uint32_t)v59;
            v137 = v125 / (uint32_t)v59;
        }
        v138 = v128 - 1;
        if (v138 > 6) {
            v139 = v128;
        } else {
            switch ((uint64_t)v138) {
            case 0:
                if ((uint32_t)v136 != *(uint32_u *)&local_158[60]) {
                    v139 = 0;
                } else {
                    v139 = (uint64_t)((uint32_t)v137 != v126) + 1;
                }
                break;
            case 1: case 3: case 5:
                v139 = v128;
                break;
            case 2:
                v139 = (uint32_t)v136 != *(uint32_u *)&local_158[60] ? 4 : (uint64_t)((uint32_t)v137 == 0) + 2;
                break;
            case 4:
                v139 = ((uint32_t)v136 | (uint32_t)v137) == 0 ? 5 : ((uint64_t)((uint32_t)v136 == 0) << 1) + 4;
                break;
            case 6:
                if ((uint32_t)v136 != 0) {
                    v139 = 0;
                } else {
                    v139 = (uint64_t)((uint32_t)v137 == v126) | 6;
                }
                break;
            default:
                __unreachable();
            }
        }
        v135 = v139;
        v140 = *(uint32_u *)(local_158 + (v135 << 2) + 148);
        if (v140 == -1) goto continue_b86;
        v135 = sub_14504cb50(*(uint64_u *)&local_158[184], *(uint32_u *)&local_158[44], v140);
        v141 = (uint32_t)v128;
        v142 = *(int32_u *)(g_14676e010 + (v141 << 2)) + (uint64_t)g_14676e010;
        v143 = (float)(int32_t)v135 * v127;
        v74 = insert128(xmm10, as_u32(v143), 0, 32);
        switch (v141) {
        case 0: case 4:
            if (v128 == 0) {
                v144 = 0.0f;
            } else {
                v144 = (float)(int32_t)(v135 - 1);
            }
            *(float_u *)&local_158[84] = v144;
            v124 = *(ptr_u *)&local_158[48];
            v145 = f32_round_floor(v143 * (float)(int64_t)(uint64_t)(uint32_t)v136);
            *(float_u *)&local_158[80] = v145;
            if ((uint32_t)v135 * (uint32_t)v135 <= *(uint32_u *)&local_158[32]) {
                v146 = 1;
                v74 = insert128(xmm10, as_u32(v145), 0, 32);
                goto L_b117;
            }
            v74 = *(uint128_t *)&local_158[80];
            *(float_u *)&local_158[96] = as_f32((uint32_t)v74) + 1.0f;
            *(uint32_u *)&local_158[100] = (uint32_t)(v74 >> 32);
            v146 = 2;
            goto L_b117;
        case 1:
            if ((uint32_t)v136 != *(uint32_u *)&local_158[60]) {
                v124 = *(ptr_u *)&local_158[48];
                v147 = (uint32_t)v135 * (uint32_t)v135;
                if (((uint8_t)v136 & 1) == 0 && v147 < *(uint32_u *)&local_158[32]) goto continue_b86;
                *(uint32_u *)&local_158[84] = 0;
                v74 = insert128(xmm10, as_u32(f32_round_ceil(v143 * (float)(int64_t)(uint64_t)(uint32_t)v136)), 0, 32);
                v148 = v147;
                goto L_b133;
            }
            v124 = *(ptr_u *)&local_158[48];
            if ((uint32_t)v137 == v126) {
                *(uint64_u *)&local_158[80] = 0;
                v146 = 1;
                goto L_b117;
            }
            v149 = (uint32_t)v135 * (uint32_t)v135;
            if (((uint8_t)v137 & 1) == 0 && v149 < *(uint32_u *)&local_158[32]) goto continue_b86;
            *(uint32_u *)&local_158[80] = 0;
            v150 = v149;
            goto L_b136;
        case 2: case 6:
            if (v128 == 2) {
                v151 = 0.0f;
            } else {
                v151 = (float)(int32_t)(v135 - 1);
            }
            *(float_u *)&local_158[80] = v151;
            v124 = *(ptr_u *)&local_158[48];
            v152 = f32_round_floor(v143 * (float)(int64_t)(uint64_t)(uint32_t)v137);
            *(float_u *)&local_158[84] = v152;
            if ((uint32_t)v135 * (uint32_t)v135 <= *(uint32_u *)&local_158[32]) {
                v146 = 1;
                v74 = insert128(xmm10, as_u32(v152), 0, 32);
                goto L_b117;
            }
            v153 = *(uint32_u *)&local_158[80];
            v154 = *(float_u *)&local_158[84] + 1.0f;
            *(uint32_u *)&local_158[96] = v153;
            *(float_u *)&local_158[100] = v154;
            v146 = 2;
            v74 = v153;
            goto L_b117;
        case 3:
            if ((uint32_t)v137 == 0 && (uint32_t)v136 == *(uint32_u *)&local_158[60]) {
                *(uint32_u *)&local_158[80] = 0;
                v74 = insert128(xmm10, as_u32((float)(int32_t)(v135 - 1)), 0, 32);
                v124 = *(ptr_u *)&local_158[48];
                break;
            }
            v124 = *(ptr_u *)&local_158[48];
            v155 = (uint32_t)v135 * (uint32_t)v135;
            if ((uint32_t)v136 != *(uint32_u *)&local_158[60]) {
                if (((uint8_t)v136 & 1) == 0 && v155 < *(uint32_u *)&local_158[32]) goto continue_b86;
                *(float_u *)&local_158[84] = (float)(int32_t)(v135 - 1);
                v74 = insert128(xmm10, as_u32(f32_round_floor(v143 * (float)(int64_t)(uint64_t)(uint32_t)v136)), 0, 32);
                v148 = v155;
                goto L_b133;
            }
            if (((uint8_t)v137 & 1) != 0 && v155 < *(uint32_u *)&local_158[32]) goto continue_b86;
            *(uint32_u *)&local_158[80] = 0;
            v74 = insert128(0xbf800000, as_u32(-1.0f + f32_round_floor(v143 * (float)(int64_t)(uint64_t)(uint32_t)v137)), 0, 32);
            *(uint32_u *)&local_158[84] = v74;
            goto L_b192;
        case 5:
            if (((uint32_t)v136 | (uint32_t)v137) == 0) {
                v156 = (float)(int32_t)(v135 - 1);
                *(float_u *)&local_158[80] = v156;
                v74 = insert128(xmm10, as_u32(v156), 0, 32);
                v124 = *(ptr_u *)&local_158[48];
                break;
            }
            v124 = *(ptr_u *)&local_158[48];
            v157 = (uint32_t)v135 * (uint32_t)v135;
            if ((uint32_t)v136 == 0) {
                if (((uint8_t)v137 & 1) != 0 && v157 < *(uint32_u *)&local_158[32]) goto continue_b86;
                *(float_u *)&local_158[80] = (float)(int32_t)(v135 - 1);
                v74 = insert128(0xbf800000, as_u32(-1.0f + f32_round_floor(v143 * (float)(int64_t)(uint64_t)(uint32_t)v137)), 0, 32);
                *(uint32_u *)&local_158[84] = v74;
                goto L_b192;
            }
            if (((uint8_t)v136 & 1) != 0 && v157 < *(uint32_u *)&local_158[32]) goto continue_b86;
            *(float_u *)&local_158[84] = (float)(int32_t)(v135 - 1);
            v158 = f32_round_floor(v143 * (float)(int64_t)(uint64_t)(uint32_t)v136);
            v74 = insert128(0xbf800000, as_u32(-1.0f + v158), 0, 32);
            *(uint32_u *)&local_158[80] = v74;
            v146 = 1;
            goto L_b117;
        case 7:
            if ((uint32_t)v136 != 0) {
                v124 = *(ptr_u *)&local_158[48];
                if (((uint8_t)v136 & 1) != 0 && (uint32_t)v135 * (uint32_t)v135 < *(uint32_u *)&local_158[32]) goto continue_b86;
                *(uint32_u *)&local_158[84] = 0;
                v159 = f32_round_ceil(v143 * (float)(int64_t)(uint64_t)(uint32_t)v136);
                v74 = insert128(0xbf800000, as_u32(-1.0f + v159), 0, 32);
                *(uint32_u *)&local_158[80] = v74;
                goto L_b186;
            }
            v124 = *(ptr_u *)&local_158[48];
            if ((uint32_t)v137 == v126) {
                v160 = (float)(int32_t)(v135 - 1);
                *(float_u *)&local_158[80] = v160;
                *(uint32_u *)&local_158[84] = 0;
                v74 = insert128(xmm10, as_u32(v160), 0, 32);
                v146 = 1;
                goto L_b117;
            }
            v161 = (uint32_t)v135 * (uint32_t)v135;
            if (((uint8_t)v137 & 1) == 0 && v161 < *(uint32_u *)&local_158[32]) goto continue_b86;
            *(float_u *)&local_158[80] = (float)(int32_t)(v135 - 1);
            v150 = v161;
            goto L_b136;
        default:
            __indirect_jump(__undef64(),   v135,   v142,   g_14676e010,   v129,   v128,   v60,   v126,   v77,   v124,   v137,   v136,   v125,   v140);
        }
        *(uint32_u *)&local_158[84] = v74;
        v146 = 1;
        goto L_b117;
    L_b192:
        v146 = 1;
        goto L_b117;
    L_b136:
        v162 = f32_round_ceil(v143 * (float)(int64_t)(uint64_t)(uint32_t)v137);
        v74 = insert128(xmm10, as_u32(v162), 0, 32);
        *(float_u *)&local_158[84] = v162;
        v163 = *(uint32_u *)&local_158[32];
        if (v150 <= v163) {
            if (v150 != v163) {
                v146 = 1;
                goto L_b117;
            }
            v164 = v162 + 1.0f;
            *(float_u *)&local_158[84] = v164;
            v146 = 1;
            v74 = insert128(xmm10, as_u32(v164), 0, 32);
            goto L_b117;
        }
        v74 = insert128(0x40000000, as_u32(2.0f + v162), 0, 32);
        *(uint32_u *)&local_158[84] = v74;
        v146 = 1;
        goto L_b117;
    L_b133:
        *(uint32_u *)&local_158[80] = v74;
        v165 = *(uint32_u *)&local_158[32];
        if (v148 <= v165) {
            if (v148 != v165) {
                v146 = 1;
                goto L_b117;
            }
            v166 = as_f32((uint32_t)v74) + 1.0f;
            *(float_u *)&local_158[80] = v166;
            v146 = 1;
            v74 = insert128(v74, as_u32(v166), 0, 32);
            goto L_b117;
        }
        v74 = insert128(0x40000000, as_u32(2.0f + as_f32((uint32_t)v74)), 0, 32);
        *(uint32_u *)&local_158[80] = v74;
    L_b186:
        v146 = 1;
    L_b117:
        v167 = v146 << 4;
        v168 = 0;
        for (;;) {
            v169 = (uint64_t)local_158 + v168;
            v170 = f32_to_i64_trunc(*(float_u *)(v169 + 80));
            if ((uint32_t)v135 > v170) {
                v171 = f32_to_i64_trunc(*(float_u *)(v169 + 84));
                if ((uint32_t)v135 > v171) {
                    v172 = v171 * (uint32_t)v135 + v170;
                    if (v172 != -1) {
                        v173 = v129 + 4;
                        v174 = *(uint32_u *)v173;
                        v175 = v174 + 1;
                        *(uint32_u *)v173 = v175;
                        v176 = v129 + ((uint64_t)v174 << 3);
                        *(uint32_u *)(v176 + 8) = v140;
                        *(uint32_u *)(v176 + 12) = v172;
                        v77 = v175;
                    }
                }
            }
            v168 = v168 + 16;
            if (v167 == v168) break;
        }
    continue_b86:
        v128 = v128 + 1;
    } while (v128 != 8);
    return __regs(  v135,   v74);
}
