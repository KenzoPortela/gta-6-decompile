#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffbe80.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a79b30.h"

void sub_144ffbe80(struct s_144ffbe80_0 *a1, float a2, struct s_144ffbe80_2 *a3)
{
    struct s_144ffbe80_32 *v1;
    struct s_144ffbe80_33 *v2;
    uint64_t v3, v12, v13, v16, v17, v103, v104, v111, v113, v179, v180, v181, v183, v184, v187, v188;
    uint32_t v4, v5, v97;
    uint128_t v6, v7, v21, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v87, v88, v89, v90, v91, v92, v93, v94, v98, v99, v101, v102, v114, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v152, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v171, v172, v173, v174, v175, v176, v177;
    uint32_t v8, v11, v19, v95, v96;
    struct s_144ffbe80_34 *v9, *v100;
    struct s_144ffbe80_35 *v10, *v15, *v106;
    void *v14, *v20, *v22, *v23, *v24, *v25, *v26, *v71, *v86, *v105, *v107, *v110, *v153, *v170, *v178,
        *v182, *v185, *v186, *v189, *v190;
    uint8_t v18, v108;
    bool v28, v112, v115;
    uint16_t v109;

    v1 = (struct s_144ffbe80_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_144ffbe80_33 *)a3->f0x8_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    if (1e-6f > f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2)) {
        return;
    }
    v3 = a1->f0x28_64;
    if (__builtin_expect(!!(v3 == 0 || v3 != a3->f0x28_64), 1)) {
        v4 = v2->f0x30_32;
        if (v4 < 1) {
            return;
        }
        v5 = v1->f0x30_32;
        if (v5 < 1) {
            return;
        }
        v6 = (uint128_t)as_u32(a2);
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = 0;
        v10 = (struct s_144ffbe80_35 *)v2->f0x0_64;
        v9 = (struct s_144ffbe80_34 *)v1->f0x0_64;
        v11 = 0;
        do {
            if ((int32_t)v8 >= v4) goto continue_b26;
            v12 = v9->f0x0_64;
            for (;;) {
                v13 = v10->f0x0_64;
                if (__builtin_expect(!!(v13 == v12), 0)) {
                    v14 = (void *)a3->f0x0_64;
                    v15 = *(ptr_u *)a3->f0x8_64;
                    if (*(uint32_u *)(v14 + ((uint64_t)*(uint16_u *)((void *)v15 + (uint64_t)v8 * 12 + 10) << 2)) != -1) {
                        v16 = v10->f0xa_16;
                        v17 = v9->f0xa_16;
                        v18 = v9->f0x8_8;
                        if (__builtin_expect(!!(v18 != 0), 0)) {
                            v19 = (uint32_t)v18 - 1;
                            if (v19 <= 3) {
                                switch ((uint64_t)v19) {
                                case 0: case 1:
                                    v20 = (void *)a1->f0x0_64;
                                    if (*(uint32_u *)(v20 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + (uint64_t)(uint16_t)v11 * 12 + 10) << 2)) != -1 && *(uint32_u *)(v14 + ((uint64_t)*(uint16_u *)((void *)v15 + (uint64_t)(uint16_t)v8 * 12 + 10) << 2)) != -1) {
                                        v21 = v_fmuladd32x4(v7, *(uint128_t *)(v14 + (v16 << 2)), *(uint128_u *)(v20 + (v17 << 2)));
                                        *(uint128_t *)(v20 + (v17 << 2)) = v21;
                                    }
                                    break;
                                case 2:
                                    v22 = (void *)a1->f0x0_64;
                                    if (*(uint32_u *)(v22 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + (uint64_t)(uint16_t)v11 * 12 + 10) << 2)) != -1 && *(uint32_u *)(v14 + ((uint64_t)*(uint16_u *)((void *)v15 + (uint64_t)(uint16_t)v8 * 12 + 10) << 2)) != -1) {
                                        v23 = v22 + (v17 << 2);
                                        *(uint64_u *)v23 = v_fmuladd32x4(v7, (uint128_t)*(uint64_u *)(v14 + (v16 << 2)), (uint128_t)*(uint64_u *)v23);
                                    }
                                    break;
                                case 3:
                                    v24 = (void *)a1->f0x0_64;
                                    if (__builtin_expect(!!(*(uint32_u *)(v24 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + (uint64_t)(uint16_t)v11 * 12 + 10) << 2)) != -1 && *(uint32_u *)(v14 + ((uint64_t)*(uint16_u *)((void *)v15 + (uint64_t)(uint16_t)v8 * 12 + 10) << 2)) != -1), 0)) {
                                        v25 = v24 + (v17 << 2);
                                        *(float_u *)v25 = f32_fma(a2, *(float_u *)(v14 + (v16 << 2)), *(float_u *)v25);
                                    }
                                    break;
                                default:
                                    __unreachable();
                                }
                            }
                        } else {
                            v26 = (void *)a1->f0x0_64;
                            if (*(uint32_u *)(v26 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + (uint64_t)(uint16_t)v11 * 12 + 10) << 2)) != -1 && *(uint32_u *)(v14 + ((uint64_t)*(uint16_u *)((void *)v15 + (uint64_t)(uint16_t)v8 * 12 + 10) << 2)) != -1) {
                                v27 = *(uint128_t *)(v14 + (v16 << 2));
                                if (__builtin_expect(!!(a2 != 1.0f), 1)) {
                                    v28 = f32_unordered(a2, -1.0f);
                                    if (__builtin_expect(!!(f32_lessgreater(a2, -1.0f) || v28), 1)) {
                                        v29 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
                                        v30 = v_fmul32x4(v27, v_fcmp_une32x4(v29, v7) & ((v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)));
                                        v31 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                        v32 = v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                        v33 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32);
                                        v34 = rsqrtps(v33);
                                        v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33);
                                        v36 = v_fmul32x4(v31, v31);
                                        v37 = v_fmuladd32x4(v_fmul32x4(v36, v36), v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                                        v38 = v_select32x4(v31, v_fmuladd32x4(v_fneg32x4(v37), v35, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v37, v35));
                                        v39 = v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v38), v38, v_fadd32x4(v38, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                                        v40 = v_fmul32x4(v29, v_select32x4(v_fcmp_uge32x4(v7, u128(0xbf800000bf800000, 0xbf800000bf800000)), v39, v38));
                                        v41 = v_fmul32x4(v40, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                                        v42 = v_ftosi_rtz32x4(v_fadd32x4(v41, (v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                                        v43 = v_sitof32x4(v42);
                                        v44 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v43, v_fmuladd32x4(v43, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v40));
                                        v45 = v_fmul32x4(v44, v44);
                                        v46 = v_fmuladd32x4(v_fmul32x4(v45, v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v44);
                                        v47 = v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                        v48 = v42 & u128(0x100000001, 0x100000001);
                                        v49 = v_select32x4(v_eq32x4(v48, 0), v46, v47);
                                        v50 = v_select32x4(v_sub32x4(0, v48), v46, v47);
                                        v51 = v_select32x4(v_eq32x4(v42 & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000));
                                        v52 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7), v39, v38), v7);
                                        v53 = v_fmul32x4(v52, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                                        v54 = v_ftosi_rtz32x4(v_fadd32x4(v53, (v53 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                                        v55 = v_sitof32x4(v54);
                                        v56 = v_fmuladd32x4(v55, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v55, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v52));
                                        v57 = v_fmul32x4(v56, v56);
                                        v58 = v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                        v59 = v_fmuladd32x4(v_fmul32x4(v57, v56), v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v56);
                                        v60 = v54 & u128(0x100000001, 0x100000001);
                                        v61 = v_select32x4(v_eq32x4(v60, 0), v59, v58);
                                        v62 = v_select32x4(v_sub32x4(0, v60), v59, v58);
                                        v63 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                                        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                                        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                                        v66 = rsqrtps(v65);
                                        v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v30);
                                        v68 = v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v65);
                                        v69 = v_select32x4(v68, v_shuffle32x4(v_fmul32x4(v67, v51), v_select32x4(v_eq32x4(v_sub32x4(v42, v_eq32x4(v51, v51)) & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v30);
                                        v70 = v_select32x4(v68, v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v54 & u128(0x200000002, 0x200000002), 0), v61, v61 ^ u128(0x8000000080000000, 0x8000000080000000)), v67), v_select32x4(v_eq32x4(v_sub32x4(v54, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v30);
                                        v71 = v26 + (v17 << 2);
                                        v72 = *(uint32_u *)(v71 + 12);
                                        v73 = v_shuffle32x4(v69 ^ u128(0x8000000080000000, 0x8000000080000000), v69, 0, 1, 2, 7);
                                        v74 = *(uint32_u *)v71;
                                        v75 = *(uint128_t *)v71;
                                        v76 = v73 ^ u128(0x8000000080000000, 0x8000000080000000);
                                        v77 = v_shuffle32x4(v76, v73, 0, 5, 2, 7);
                                        v78 = *(uint32_u *)(v71 + 4);
                                        v79 = v_shuffle32x4(v76, v73, 4, 1, 2, 7);
                                        v80 = v75 ^ u128(0x8000000080000000, 0x8000000080000000);
                                        v81 = *(uint32_u *)(v71 + 8);
                                        v82 = v_shuffle32x4(v80, v75, 0, 5, 2, 7);
                                        v83 = (uint32_t)v70;
                                        v84 = v_shuffle32x4(v80, v75, 4, 1, 2, 7);
                                        v85 = v_select32x4(v_fcmp_olt32x4(v7, v29), v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_shuffle32x4(v79, v79, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle64x2(v73, v76, 1, 2), v_fmuladd32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v77, v77, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v73)))), v_fmuladd32x4(v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_shuffle32x4(v84, v84, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_shuffle64x2(v75, v80, 1, 2), v_fmuladd32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_shuffle32x4(v82, v82, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v70, v70, 3, 3, 7, 7), v75)))));
                                        *(uint128_t *)(v26 + (v17 << 2)) = v85;
                                        goto L_144ffc08d;
                                    }
                                    v27 = v_shuffle32x4(v27 ^ u128(0x8000000080000000, 0x8000000080000000), v27, 0, 1, 2, 7);
                                }
                                v86 = v26 + (v17 << 2);
                                v87 = *(uint32_u *)(v86 + 12);
                                v88 = *(uint32_u *)v86;
                                v89 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v90 = *(uint32_u *)(v86 + 4);
                                v91 = *(uint32_u *)(v86 + 8);
                                v92 = v_shuffle32x4(v89, v27, 0, 5, 2, 7);
                                v93 = v_shuffle32x4(v89, v27, 4, 1, 2, 7);
                                v94 = v_fmuladd32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_shuffle32x4(v93, v93, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_shuffle64x2(v27, v89, 1, 2), v_fmuladd32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_shuffle32x4(v92, v92, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v27))));
                                *(uint128_t *)(v26 + (v17 << 2)) = v94;
                            }
                        }
                    }
                L_144ffc08d:
                    v8 = v8 + 1;
                    v10 = (void *)v10 + 12;
                    break;
                }
                if (v13 > v12) break;
                v95 = v8 + 1;
                v10 = (void *)v10 + 12;
                if ((uint32_t)v4 == v95) {
                    v8 = v4;
                    break;
                }
                v8 = v95;
            }
        continue_b26:
            v96 = v11 + 1;
            v9 = (void *)v9 + 12;
            v11 = v96;
        } while (v11 != (uint32_t)v5);
    } else {
        v97 = v1->f0x30_32;
        if (v97 < 1) {
            return;
        }
        v98 = (uint128_t)as_u32(a2);
        v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
        v100 = (struct s_144ffbe80_34 *)v1->f0x0_64;
        v101 = v99 ^ u128(0x8000000080000000, 0x8000000080000000);
        v102 = v_fcmp_une32x4(v99, v101) & ((v99 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
        v103 = 10;
        v104 = 0;
        do {
            v105 = (void *)a3->f0x0_64;
            v106 = *(ptr_u *)a3->f0x8_64;
            if (*(uint32_u *)(v105 + ((uint64_t)*(uint16_u *)((void *)v106 + v103) << 2)) == -1) goto continue_144ffc7ff;
            v107 = (void *)v100 + v103;
            v108 = *(uint8_t *)(v107 - 2);
            if (v108 > 4) goto continue_144ffc7ff;
            v109 = *(uint16_u *)v107;
            switch ((uint64_t)v108) {
            case 0:
                v110 = (void *)a1->f0x0_64;
                v111 = (uint64_t)(uint16_t)v104 * 12;
                if (*(uint32_u *)(v110 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + v111 + 10) << 2)) == -1 || *(uint32_u *)(v105 + ((uint64_t)*(uint16_u *)((void *)v106 + v111 + 10) << 2)) == -1) goto continue_144ffc7ff;
                v112 = f32_unordered(a2, 1.0f);
                v113 = (uint64_t)v109 << 2;
                v114 = *(uint128_t *)(v105 + v113);
                if (f32_lessgreater(a2, 1.0f) || v112) {
                    v115 = f32_unordered(a2, -1.0f);
                    if (f32_lessgreater(a2, -1.0f) || v115) {
                        v116 = v_fmul32x4(v114, v102);
                        v117 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v116, v116, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v118 = v117 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v119 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v118);
                        v120 = rsqrtps(v119);
                        v121 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v119) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v119);
                        v122 = v_fmul32x4(v117, v117);
                        v123 = v_fmuladd32x4(v_fmul32x4(v122, v122), v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v124 = v_select32x4(v117, v_fmuladd32x4(v_fneg32x4(v123), v121, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v123, v121));
                        v125 = v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v124), v124, v_fadd32x4(v124, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v126 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(v99, u128(0xbf800000bf800000, 0xbf800000bf800000)), v125, v124), v101);
                        v127 = v_fmul32x4(v126, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                        v128 = v_ftosi_rtz32x4(v_fadd32x4((v127 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v127));
                        v129 = v_sitof32x4(v128);
                        v130 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v129, v_fmuladd32x4(v129, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v126));
                        v131 = v_fmul32x4(v130, v130);
                        v132 = v_fmuladd32x4(v_fmul32x4(v131, v130), v_fmuladd32x4(v131, v_fmuladd32x4(v131, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v130);
                        v133 = v128 & u128(0x100000001, 0x100000001);
                        v134 = v_fmuladd32x4(v131, v_fmuladd32x4(v131, v_fmuladd32x4(v131, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v135 = v_select32x4(v_eq32x4(v133, 0), v132, v134);
                        v136 = v_select32x4(v_sub32x4(0, v133), v132, v134);
                        v137 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v99), v125, v124), v99);
                        v138 = v_fmul32x4(v137, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                        v139 = v_ftosi_rtz32x4(v_fadd32x4((v138 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v138));
                        v140 = v_sitof32x4(v139);
                        v141 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v140, v_fmuladd32x4(v140, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v137));
                        v142 = v_fmul32x4(v141, v141);
                        v143 = v_fmuladd32x4(v_fmul32x4(v142, v141), v_fmuladd32x4(v142, v_fmuladd32x4(v142, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v141);
                        v144 = v_fmuladd32x4(v142, v_fmuladd32x4(v142, v_fmuladd32x4(v142, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v145 = v139 & u128(0x100000001, 0x100000001);
                        v146 = v_select32x4(v_eq32x4(v145, 0), v143, v144);
                        v147 = v_select32x4(v_sub32x4(0, v145), v143, v144);
                        v148 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
                        v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                        v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
                        v151 = rsqrtps(v150);
                        v152 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v151, v151), v150), u128(0x3f0000003f000000, 0x3f0000003f000000)), v151, v151), v116);
                        v153 = v110 + v113;
                        v154 = *(uint32_u *)(v153 + 12);
                        v155 = v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v150);
                        v156 = *(uint32_u *)v153;
                        v157 = v_select32x4(v155, v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v128 & u128(0x200000002, 0x200000002), 0), v135, v135 ^ u128(0x8000000080000000, 0x8000000080000000)), v152), v_select32x4(v_eq32x4(v_sub32x4(v128, v_eq32x4(v135, v135)) & u128(0x200000002, 0x200000002), 0), v136, v136 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v116);
                        v158 = v_select32x4(v155, v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v139 & u128(0x200000002, 0x200000002), 0), v146, v146 ^ u128(0x8000000080000000, 0x8000000080000000)), v152), v_select32x4(v_eq32x4(v_sub32x4(v139, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v147, v147 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v116);
                        v159 = v_shuffle32x4(v157 ^ u128(0x8000000080000000, 0x8000000080000000), v157, 0, 1, 2, 7);
                        v160 = *(uint128_t *)v153;
                        v161 = v159 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v162 = v_shuffle32x4(v161, v159, 0, 5, 2, 7);
                        v163 = *(uint32_u *)(v153 + 4);
                        v164 = v_shuffle32x4(v161, v159, 4, 1, 2, 7);
                        v165 = v160 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v166 = *(uint32_u *)(v153 + 8);
                        v167 = v_shuffle32x4(v165, v160, 0, 5, 2, 7);
                        v168 = (uint32_t)v158;
                        v169 = v_shuffle32x4(v165, v160, 4, 1, 2, 7);
                        *(uint128_t *)v153 = v_select32x4(v_fcmp_olt32x4(v99, v101), v_fmuladd32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_shuffle32x4(v164, v164, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v_shuffle64x2(v159, v161, 1, 2), v_fmuladd32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), v_shuffle32x4(v162, v162, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v154, v154, 0, 0, 0, 0), v159)))), v_fmuladd32x4(v_shuffle32x4(v158, v158, 2, 2, 6, 6), v_shuffle32x4(v169, v169, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v158, v158, 1, 1, 5, 5), v_shuffle64x2(v160, v165, 1, 2), v_fmuladd32x4(v_shuffle32x4(v168, v168, 0, 0, 0, 0), v_shuffle32x4(v167, v167, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v158, v158, 3, 3, 7, 7), v160)))));
                        goto continue_144ffc7ff;
                    }
                    v114 = v_shuffle32x4(v114 ^ u128(0x8000000080000000, 0x8000000080000000), v114, 0, 1, 2, 7);
                }
                v170 = v110 + v113;
                v171 = *(uint32_u *)(v170 + 12);
                v172 = *(uint32_u *)v170;
                v173 = v114 ^ u128(0x8000000080000000, 0x8000000080000000);
                v174 = *(uint32_u *)(v170 + 4);
                v175 = *(uint32_u *)(v170 + 8);
                v176 = v_shuffle32x4(v173, v114, 0, 5, 2, 7);
                v177 = v_shuffle32x4(v173, v114, 4, 1, 2, 7);
                *(uint128_t *)v170 = v_fmuladd32x4(v_shuffle32x4(v175, v175, 0, 0, 0, 0), v_shuffle32x4(v177, v177, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0), v_shuffle64x2(v114, v173, 1, 2), v_fmuladd32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0), v_shuffle32x4(v176, v176, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v114))));
                goto continue_144ffc7ff;
            case 1:
                v178 = (void *)a1->f0x0_64;
                v179 = (uint64_t)(uint16_t)v104 * 12;
                if (*(uint32_u *)(v178 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + v179 + 10) << 2)) == -1 || *(uint32_u *)(v105 + ((uint64_t)*(uint16_u *)((void *)v106 + v179 + 10) << 2)) == -1) goto continue_144ffc7ff;
                v180 = (uint64_t)v109 << 2;
                break;
            case 2:
                v178 = (void *)a1->f0x0_64;
                v181 = (uint64_t)(uint16_t)v104 * 12;
                if (*(uint32_u *)(v178 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + v181 + 10) << 2)) == -1 || *(uint32_u *)(v105 + ((uint64_t)*(uint16_u *)((void *)v106 + v181 + 10) << 2)) == -1) goto continue_144ffc7ff;
                v180 = (uint32_t)v109 << 2;
                break;
            case 3:
                v182 = (void *)a1->f0x0_64;
                v183 = (uint64_t)(uint16_t)v104 * 12;
                if (*(uint32_u *)(v182 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + v183 + 10) << 2)) == -1 || *(uint32_u *)(v105 + ((uint64_t)*(uint16_u *)((void *)v106 + v183 + 10) << 2)) == -1) goto continue_144ffc7ff;
                v184 = (uint64_t)v109 << 2;
                v185 = v182 + v184;
                *(uint64_u *)v185 = v_fmuladd32x4(v99, (uint128_t)*(uint64_u *)(v105 + v184), (uint128_t)*(uint64_u *)v185);
                goto continue_144ffc7ff;
            case 4:
                v186 = (void *)a1->f0x0_64;
                v187 = (uint64_t)(uint16_t)v104 * 12;
                if (*(uint32_u *)(v186 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + v187 + 10) << 2)) == -1 || *(uint32_u *)(v105 + ((uint64_t)*(uint16_u *)((void *)v106 + v187 + 10) << 2)) == -1) goto continue_144ffc7ff;
                v188 = (uint64_t)v109 << 2;
                v189 = v186 + v188;
                *(float_u *)v189 = f32_fma(a2, *(float_u *)(v105 + v188), *(float_u *)v189);
                goto continue_144ffc7ff;
            default:
                __unreachable();
            }
            v190 = v178 + v180;
            *(uint128_t *)v190 = v_fmuladd32x4(v99, *(uint128_t *)(v105 + v180), *(uint128_u *)v190);
        continue_144ffc7ff:
            v104 = v104 + 1;
            v103 = v103 + 12;
        } while ((uint64_t)v97 != v104);
    }
    return;
}
