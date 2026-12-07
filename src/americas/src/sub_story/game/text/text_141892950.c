#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141892950.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/network/network_140266500.h"
#include "americas/src/sub_story/game/audio/audio_140930920.h"
#include "americas/src/sub_story/game/peds/peds_140c7caa0.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"

int32_t sub_141892950(struct s_141892950_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v2, *v5, *v12, *v15, *v22, *v24, *v27, *v30, *v33, *v39, *v104, *v155, *v157;
    uint64_t v3, v19, v20, v21, v23, v38;
    uint32_t v4, v6, v7, v10, v11, v14, v16, v17, v18, v26, v28, v29, v32, v34, v35, v37, v69, v70, v71,
        v161;
    uint128_t v8, v9, v13, v31, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v156, v158, v159, v160;
    struct s_140266500_0 *v25;
    struct s_141892950_32 *v36;
    struct s_141892950_33 *v40;
    struct s_141892950_34 *v72;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint8_t local_128[12];
    uint8_t local_118[64];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(ptr_u *)(v1 + 32);
    v3 = VCALL(v1, 21)(v1);
    if (((a3 == 0) | (v2 == NULL) | (v3 == 0)) != 0) {
        return 0;
    }
    v4 = a1->f0x18_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)a1->f0x20_64;
    v6 = v4 - 1;
    v7 = a3 >> 7;
    v8 = (uint8_t)a3 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v6;
        v12 = v5 + (uint64_t)v11 * 1808;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v15 + (uint64_t)v17 * 112) != a3) goto continue_141892a5a;
                if ((int32_t)a4 < 0) {
                    return 0;
                }
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    return 0;
                }
                v19 = (uint64_t)(v17 & 0xf) * 112 + ((uint64_t)v5 + (uint64_t)(v18 >> 4) * 1808);
                if (*(uint16_u *)(v19 + 48) <= a4) {
                    return 0;
                }
                v20 = a4;
                local_150 = v3;
                local_140 = v20;
                v21 = v20 * 80 + *(uint64_u *)(v19 + 40);
                v22 = (void *)sub_144e258f0(v1);
                if (v22 == NULL) {
                    v23 = 0;
                } else {
                    v24 = *(ptr_u *)v22;
                    v23 = VTCALL(v24, 53)(v22, v24);
                }
                v25 = (struct s_140266500_0 *)local_150;
                v26 = a1->f0x1c8_32;
                if (v26 != 0) {
                    v27 = (void *)a1->f0x1d0_64;
                    local_148 = v23;
                    v28 = v26 - 1;
                    for (;;) {
                        v29 = v7 & v28;
                        v30 = v27 + (uint64_t)v29 * 400;
                        v31 = *(uint128_t *)v30;
                        v32 = movemask8x16(v_eq8x16(v31, v9));
                        if (v32 != 0) {
                            v33 = v30 + 16;
                            v34 = (uint16_t)v32;
                            do {
                                v35 = ctz32(v34);
                                if (*(uint32_u *)(v33 + (uint64_t)v35 * 24) != a3) goto continue_141892b4f;
                                v36 = (struct s_141892950_32 *)local_148;
                                if (v36 == NULL) goto break_b30;
                                v37 = (v29 << 4) | v35;
                                if (v37 == -1) goto break_b30;
                                if (v36->f0x98_16 == 0xffff) goto break_b30;
                                v38 = (uint64_t)v27 + (uint64_t)(v37 >> 4) * 400 + (uint64_t)(v35 & 0xf) * 24;
                                if (*(uint32_u *)(v38 + 28) == 0) goto break_b30;
                                v39 = (void *)(*(uint64_u *)(v38 + 32) + (local_140 << 6));
                                if (*(uint16_u *)(v39 + 60) == 0xffff || *(uint16_u *)(v39 + 62) == 0xffff) goto break_b30;
                                v40 = (struct s_141892950_33 *)v36->f0x78_64;
                                sub_144e76940(v40->f0x30_64, v40->f0x60_64, v36->f0x140_64, v39, 1, local_118);
                                v41 = *(uint128_t *)local_118;
                                v42 = *(uint128_t *)(v1 + 80);
                                v43 = *(uint128_t *)(v1 + 96);
                                v44 = *(uint128_t *)(v1 + 64);
                                v45 = *(uint128_t *)&local_118[16];
                                v46 = *(uint128_t *)(v1 + 112);
                                v47 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v42, v_shuffle32x4(v43, v42, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_118[48]);
                                v48 = *(uint128_t *)&local_118[32];
                                v49 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                                v52 = rsqrtps(v51);
                                v53 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v51);
                                v54 = rcpps(v53);
                                v55 = v_select32x4(v_fcmp_oeq32x4(v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54));
                                v56 = v_fmul32x4(v55, v41);
                                v57 = v_fmul32x4(v55, v45);
                                v58 = v_fmul32x4(v55, v48);
                                v59 = (uint32_t)v56;
                                v60 = (uint32_t)v57;
                                *(uint128_t *)a2 = v_fmuladd32x4(v43, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v44)));
                                v61 = (uint32_t)v58;
                                v62 = (uint32_t)v47;
                                v63 = v_fmuladd32x4(v43, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmuladd32x4(v44, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v46)));
                                v64 = v_shuffle32x4(v63, v46, 0, 1, 2, 7);
                                v65 = v_fadd32x4(v53, u128(0xbf800000bf800000, 0xbf800000bf800000));
                                *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_fmuladd32x4(v43, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v44))), v65, 0, 1, 2, 4);
                                *(uint128_t *)(a2 + 32) = v_shuffle32x4(v_fmuladd32x4(v43, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v44))), v65, 0, 1, 2, 6);
                                v66 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v67 = v_fround_rtz32x4(v_fmul32x4(v64, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v66, v66)));
                                v68 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v67));
                                *(uint128_t *)(a2 + 48) = v_shuffle32x4(v_shuffle32x4(v63, v_fmuladd32x4(v_fneg32x4(v67), u128(0x4200000042000000, 0x4200000042000000), v64), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v46), 0, 1, 2, 7);
                                goto L_b34;
                            continue_141892b4f:
                                v69 = (v34 - 1) & v34;
                                v34 = v69;
                            } while (v34 != 0);
                        }
                        if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                        v7 = v29 + 1;
                    }
                }
            break_b30:
                v70 = *(uint32_u *)v21;
                if (v70 == 0) {
                    v71 = 0;
                } else {
                    v72 = (struct s_141892950_34 *)sub_140266500(v25, v70);
                    if (v72 == NULL) {
                        v71 = 0;
                    } else {
                        v71 = v72->f0x48_16;
                    }
                }
                sub_140c7caa0(a1->f0x18_32, a1->f0x20_64, v2, local_128, a3, a4);
                sub_144ec0a70(local_150, v71, local_118);
                v73 = *(uint128_t *)local_118;
                v74 = *(uint128_t *)(v1 + 80);
                v75 = *(uint128_t *)(v1 + 96);
                v76 = *(uint128_t *)(v1 + 64);
                v45 = *(uint128_t *)&local_118[16];
                v77 = *(uint128_t *)(v1 + 112);
                v48 = *(uint128_t *)&local_118[32];
                v78 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v81 = rsqrtps(v80);
                v82 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v80) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v80);
                v83 = rcpps(v82);
                v84 = v_select32x4(v_fcmp_oeq32x4(v82, v82 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83));
                v85 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v74, v_shuffle32x4(v75, v74, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_118[48]);
                v86 = v_fmul32x4(v84, v73);
                v87 = v_fmul32x4(v84, v45);
                v88 = v_fmul32x4(v84, v48);
                v89 = (uint32_t)v86;
                v90 = v_fmuladd32x4(v75, v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v74, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v76)));
                v91 = (uint32_t)v87;
                *(uint128_t *)a2 = v90;
                v92 = (uint32_t)v88;
                v93 = (uint32_t)v85;
                v94 = v_fmuladd32x4(v75, v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fmuladd32x4(v74, v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmuladd32x4(v76, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v77)));
                v95 = v_fadd32x4(v82, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v96 = v_shuffle32x4(v94, v77, 0, 1, 2, 7);
                v97 = v_shuffle32x4(v_fmuladd32x4(v75, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v74, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v76))), v95, 0, 1, 2, 4);
                v98 = v_shuffle32x4(v_fmuladd32x4(v75, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v74, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v76))), v95, 0, 1, 2, 6);
                *(uint128_t *)(a2 + 16) = v97;
                *(uint128_t *)(a2 + 32) = v98;
                v99 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v100 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v99), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v99, v99);
                v101 = v_fround_rtz32x4(v_fmul32x4(v96, v100));
                v102 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v101));
                v103 = v_shuffle32x4(v_shuffle32x4(v94, v_fmuladd32x4(v_fneg32x4(v101), u128(0x4200000042000000, 0x4200000042000000), v96), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v77), 0, 1, 2, 7);
                v104 = a2 + 48;
                *(uint128_t *)v104 = v103;
                v105 = *(uint32_u *)local_128;
                v106 = *(uint32_u *)&local_128[4];
                v107 = *(uint32_u *)&local_128[8];
                local_138 = v103;
                v108 = v_shuffle32x4(v_fmuladd32x4(v98, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmuladd32x4(v97, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmuladd32x4(v90, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v103))), local_138, 0, 1, 2, 7);
                v109 = v_fround_rtz32x4(v_fmul32x4(v108, v100));
                v110 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v109));
                *(uint128_t *)v104 = v_shuffle32x4(v_shuffle32x4(v108, v_fmuladd32x4(v_fneg32x4(v109), u128(0x4200000042000000, 0x4200000042000000), v108), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v108), 0, 1, 2, 7);
                v41 = *(uint128_t *)local_118;
            L_b34:
                v111 = *(uint128_t *)(v21 + 32);
                v112 = v_fmul32x4(v111, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
                v113 = (v112 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v114 = v_ftosi_rtz32x4(v_fadd32x4(v112, v113));
                v115 = v_sitof32x4(v114);
                v116 = v114 & u128(0x100000001, 0x100000001);
                v117 = v_fmuladd32x4(v115, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v115, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v111, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
                v118 = v_fmul32x4(v117, v117);
                v119 = v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v120 = v_fmuladd32x4(v_fmul32x4(v118, v117), v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v117);
                v121 = v_select32x4(v_eq32x4(v116, 0), v120, v119);
                v122 = v_select32x4(v_sub32x4(0, v116), v120, v119);
                v123 = v_select32x4(v_eq32x4(v_sub32x4(v114, v_eq32x4(v113, v113)) & u128(0x200000002, 0x200000002), 0), v122, v122 ^ u128(0x8000000080000000, 0x8000000080000000));
                v124 = v_select32x4(v_eq32x4(v114 & u128(0x200000002, 0x200000002), 0), v121, v121 ^ u128(0x8000000080000000, 0x8000000080000000));
                v125 = (uint32_t)v123;
                v126 = (uint32_t)v124;
                v127 = v_shuffle32x4(v124, v123, 2, 2, 6, 6);
                v128 = v_shuffle32x4(v123, v124, 2, 2, 6, 6);
                v129 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v127, v127, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v124, v123, 1, 1, 5, 5), v_shuffle32x4(v125, v125, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v123, v124, 1, 1, 5, 5), v_shuffle32x4(v126, v126, 0, 0, 0, 0)), v_shuffle32x4(v128, v128, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                v130 = v_fadd32x4(v129, v129);
                v131 = v_shuffle32x4(v129, v129, 3, 3, 7, 7);
                v132 = v_shuffle32x4(v129, v129, 1, 2, 4, 7);
                v133 = v_shuffle32x4(v129, v129, 2, 0, 5, 7);
                v134 = v_shuffle32x4(v130, v130, 1, 2, 4, 7);
                v135 = v_shuffle32x4(v130, v130, 2, 0, 5, 7);
                v136 = v_fmuladd32x4(v133, v130, v_fmul32x4(v134, v131));
                v137 = v_fmuladd32x4(v_fneg32x4(v131), v135, v_fmul32x4(v132, v130));
                v138 = v_fmuladd32x4(v_fneg32x4(v135), v133, v_fneg32x4(v_fmuladd32x4(v132, v134, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v139 = v_shuffle32x4(v137, v_shuffle32x4(v138, v136, 0, 5, 2, 3), 4, 5, 2, 3);
                v140 = v_shuffle32x4(v136, v_shuffle32x4(v137, v138, 0, 5, 2, 3), 4, 5, 2, 3);
                v141 = v_shuffle32x4(v138, v_shuffle32x4(v136, v137, 0, 5, 2, 3), 4, 5, 2, 3);
                v142 = (uint32_t)v41;
                v143 = v_fmuladd32x4(v141, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v140, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v139, v_shuffle32x4(v142, v142, 0, 0, 0, 0))));
                v144 = (uint32_t)v45;
                v145 = v_fmuladd32x4(v141, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v140, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v139, v_shuffle32x4(v144, v144, 0, 0, 0, 0))));
                v146 = (uint32_t)v48;
                v147 = *(uint128_t *)(v1 + 64);
                v148 = *(uint128_t *)(v1 + 80);
                v149 = v_fmuladd32x4(v141, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v140, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v139, v_shuffle32x4(v146, v146, 0, 0, 0, 0))));
                v150 = (uint32_t)v143;
                v151 = *(uint128_t *)(v1 + 96);
                v152 = v_fmuladd32x4(v151, v_shuffle32x4(v143, v143, 2, 2, 6, 6), v_fmuladd32x4(v148, v_shuffle32x4(v143, v143, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v150, v150, 0, 0, 0, 0), v147)));
                v153 = (uint32_t)v145;
                *(uint128_t *)a2 = v152;
                v154 = (uint32_t)v149;
                v155 = a2 + 16;
                v156 = v_shuffle32x4(v_fmuladd32x4(v151, v_shuffle32x4(v145, v145, 2, 2, 6, 6), v_fmuladd32x4(v148, v_shuffle32x4(v145, v145, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v153, v153, 0, 0, 0, 0), v147))), *(uint128_u *)v155, 0, 1, 2, 7);
                *(uint128_t *)v155 = v156;
                v157 = a2 + 32;
                v158 = v_shuffle32x4(v_fmuladd32x4(v151, v_shuffle32x4(v149, v149, 2, 2, 6, 6), v_fmuladd32x4(v148, v_shuffle32x4(v149, v149, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v154, v154, 0, 0, 0, 0), v147))), *(uint128_u *)v157, 0, 1, 2, 7);
                *(uint128_t *)v157 = v158;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v152 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v156 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v158 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (v159 = *(uint128_t *)(a2 + 48), v160 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v159, v159, 4, 12, 5, 13, 6, 14, 7, 15), 16)), (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v160, v160, 1, 3), 0x4200000042000000, v159) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0)) {
                    return 0;
                }
                return (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v152, 0)) & 7) != 0);
            continue_141892a5a:
                v161 = (v16 - 1) & v16;
                v16 = v161;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return 0;
}
